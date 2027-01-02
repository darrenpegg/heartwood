# What Makefile and build.sh do, for Windows: make.bat calls it. MAKE by itself says what there is. Everything's built into build\, or into OUT=FOLDER
# What's there is moved aside, not written over: a Heartwood that's running has its files open. It's taken away at the next build
$ErrorActionPreference = "Stop"; Set-Location $PSScriptRoot
$out = "build"; $what = @(); foreach ($a in $args) { if ($a -match '^OUT=(.+)$') { $out = $Matches[1] } else { $what += $a } }
if (-not [IO.Path]::IsPathRooted($out)) { $out = Join-Path $PSScriptRoot $out }
$out = [IO.Path]::GetFullPath($out).TrimEnd('\'); $here = $PSScriptRoot -replace '\\', '/'; $there = $out -replace '\\', '/'

function Say($text) { Write-Host $text }
function Fail($text) { Write-Host $text; exit 1 }
function Aside($file) { # out of the way of a new one
  if (-not (Test-Path -LiteralPath $file)) { return }
  try { Remove-Item -LiteralPath $file -Force } catch { Move-Item -LiteralPath $file "$file.$([DateTime]::Now.Ticks).old" }
}
function Put($from, $to) { Aside $to; Move-Item -LiteralPath $from $to }
function Newest($folders, $kinds) { # when the last of them was changed
  $t = [DateTime]::MinValue; foreach ($f in Get-ChildItem -Path $folders -Recurse -File -Include $kinds) { if ($f.LastWriteTimeUtc -gt $t) { $t = $f.LastWriteTimeUtc } }; $t
}
function Old($file, $than) { -not (Test-Path -LiteralPath $file) -or (Get-Item -LiteralPath $file).LastWriteTimeUtc -lt $than }
function When($file) { (Get-Item -LiteralPath $file).LastWriteTimeUtc }
function Later($a, $b) { if ($a -gt $b) { $a } else { $b } }

function Clang {
  $c = Get-Command clang.exe -ErrorAction SilentlyContinue; if ($c) { return $c.Source }
  foreach ($p in "$env:ProgramFiles\LLVM\bin\clang.exe", "$env:LOCALAPPDATA\Programs\LLVM\bin\clang.exe") { if (Test-Path $p) { return $p } }
  Fail "There's no clang. It's in LLVM (winget install LLVM.LLVM), and wants the libraries of Visual Studio's build tools"
}
function Sdl {
  if ($env:SDL3_DIR) { if (Test-Path "$env:SDL3_DIR\include\SDL3\SDL.h") { return $env:SDL3_DIR }; Fail "SDL3_DIR is $env:SDL3_DIR, but there's no include\SDL3\SDL.h in it" }
  $l = @(Get-ChildItem "sdl" -Directory -Filter "SDL3-*" -ErrorAction SilentlyContinue | Where-Object { Test-Path "$($_.FullName)\include\SDL3\SDL.h" })
  if ($l) { return $l[-1].FullName }
  Fail "SDL 3 isn't here. MAKE SDL fetches it into sdl\; or let SDL3_DIR say where it is"
}
function Quote($l) { ($l | ForEach-Object { if ($_ -match '\s') { "`"$_`"" } else { $_ } }) -join ' ' }
function Compile($clang, $list) { # several at once: each is what one clang is told
  $all = foreach ($a in $list) { $p = Start-Process $clang -ArgumentList (Quote $a) -NoNewWindow -PassThru; $null = $p.Handle; $p }
  foreach ($p in $all) { $p.WaitForExit() }; foreach ($p in $all) { if ($p.ExitCode) { Fail "The C compiler couldn't do it" } }
}
function Tell($program, $arguments, $form, $log, $minutes) { # PROGRAM reads FORM, and says what it has to say into LOG
  [IO.File]::WriteAllText("$out\form", $form, (New-Object Text.UTF8Encoding $false))
  $given = @{}; if ($arguments) { $given.ArgumentList = Quote $arguments }
  $p = Start-Process $program @given -NoNewWindow -PassThru -RedirectStandardInput "$out\form" -RedirectStandardOutput $log -RedirectStandardError "$log.errors"; $null = $p.Handle
  if (-not $p.WaitForExit(60000 * $minutes)) { $p.Kill(); $p.WaitForExit(); Say "It took more than $minutes minutes, and was ended" }
  $wrong = [IO.File]::ReadAllText("$log.errors"); if ($wrong) { [IO.File]::AppendAllText($log, $wrong) }; Remove-Item "$out\form", "$log.errors"
  $done = Select-String -LiteralPath $log -Pattern ' 0 forms not compiled' | Select-Object -Last 1
  if ($done) { Say ($done.Line -replace '^[> ]*', ''); return $true }
  Get-Content -LiteralPath $log -Tail 20 | Write-Host; $false
}
function Again { "(defvar *for* :x86-64) (defvar *traps* t) (defvar *hw* `"$here/`") (defvar *out* `"$there/new.world`") (defvar *date* `"$([DateTime]::Now.ToString('yyyy-MM-dd HH:mm'))`")`n(load `"$here/bootstrap/again.lisp`")`n(quit)`n" }

function Machine {
  $new = Newest @("hal") @("*.c", "*.h"); if (-not (Old "$out\heartwood.exe" $new)) { return }
  Say "The machine layer, with the C compiler"; $clang = Clang; $sdl = Sdl
  $flags = "-O2", "-Wall", "-Wno-unused-function", "-D_CRT_SECURE_NO_WARNINGS", "-D_CRT_NONSTDC_NO_WARNINGS", "-I$sdl\include", "-o", "$out\heartwood.new.exe"
  $files = "hal\start.c", "hal\bytes.c", "hal\windows\map.c", "hal\windows\block.c", "hal\windows\program.c", "hal\windows\net.c", "hal\sound\sdl.c", "hal\gpu\sdl\screen.c", "hal\gpu\sdl\gpu.c", "hal\gpu\sdl\compute.c", "$sdl\lib\x64\SDL3.lib"
  Compile $clang @(, ($flags + $files + ("psapi", "shell32", "winmm", "advapi32", "user32", "ws2_32", "secur32", "crypt32" | ForEach-Object { "-l$_" })))
  if (Old "$out\SDL3.dll" (When "$sdl\lib\x64\SDL3.dll")) { Aside "$out\SDL3.dll"; Copy-Item "$sdl\lib\x64\SDL3.dll" "$out\SDL3.dll" }
  Put "$out\heartwood.new.exe" "$out\heartwood.exe"
}
function Files { # fonts, languages, templates, and the pages for the examiner where the sources aren't
  $pages = @(Get-ChildItem -Path "*.md") + @(Get-ChildItem -Path assets, docs, apps, tools, system, tests, hal, ebony, kernel, lisp, graphics, clim, formats, bootstrap -Recurse -File -Filter "*.md" | Where-Object { $_.FullName -notlike "*\assets\templates\*" })
  $new = Newest @("assets", "docs") @("*"); foreach ($f in $pages) { $new = Later $new $f.LastWriteTimeUtc }; if (-not (Old "$out\files.done" $new)) { return }
  foreach ($d in "fonts", "languages") { New-Item -ItemType Directory -Force "$out\$d" | Out-Null }
  Copy-Item assets\fonts\*\*.ttf, assets\fonts\*\*.otf "$out\fonts\" -Force; Copy-Item assets\fonts\dejavu\LICENSE "$out\fonts\LICENSE" -Force; foreach ($f in "cascadia", "selawik", "inter", "noto") { Copy-Item "assets\fonts\$f\LICENSE" "$out\fonts\LICENSE.$f" -Force }
  New-Item -ItemType Directory -Force "$out\words" | Out-Null; Copy-Item assets\words\* "$out\words\" -Force
  Copy-Item assets\languages\* "$out\languages\" -Force
  if (Test-Path "$out\templates") { Remove-Item "$out\templates" -Recurse -Force }; Copy-Item assets\templates "$out\templates" -Recurse
  foreach ($f in $pages) { $to = Join-Path "$out\pages" $f.FullName.Substring($PSScriptRoot.TrimEnd('\').Length + 1); New-Item -ItemType Directory -Force (Split-Path $to) | Out-Null; Copy-Item -LiteralPath $f.FullName $to -Force }
  if (Test-Path docs\reference\names.txt) { Copy-Item docs\reference\names.txt "$out\pages\docs\reference\" -Force }
  Set-Content "$out\files.done" ""
}
function Sources { Newest @("ebony", "kernel", "lisp", "system", "graphics", "clim", "formats", "tools", "apps", "bootstrap") @("*.lisp", "*.c") }
function Seed {
  if (-not (Old "$out\seed.exe" (Newest @("bootstrap\seed", "hal\c") @("*.c", "*.h")))) { return }
  $clang = Clang; $parts = "$out\seed.parts"; if (Test-Path $parts) { Remove-Item $parts -Recurse -Force }; New-Item -ItemType Directory $parts | Out-Null
  $c = @(Get-ChildItem bootstrap\seed\*.c) + @(Get-ChildItem hal\c\*.c)
  Compile $clang @($c | ForEach-Object { , @("-O2", "-w", "-fno-strict-aliasing", "-Ihal\c", "-c", $_.FullName, "-o", "$parts\$($_.BaseName).o") })
  Compile $clang @(, (@("-o", "$out\seed.new.exe") + @(Get-ChildItem "$parts\*.o" | ForEach-Object { $_.FullName }))); Remove-Item $parts -Recurse -Force; Put "$out\seed.new.exe" "$out\seed.exe"
}
function Put-World($name) { Put "$out\new.world" "$out\$name.world"; Put "$out\new.world.names" "$out\$name.world.names" }
function Boot {
  Machine; if (-not (Old "$out\boot.world" (Sources))) { return }
  Say "The seed, with the C compiler, and a first world by it"; Seed
  if (-not (Tell "$out\seed.exe" @() (Again) "$out\log" 10)) { Fail "The seed couldn't compile all of it. If Ebony's to be used in a way that's new since the seed was made: docs/building.md, `"The seed`"" }
  Put-World "boot"
}
function World {
  Boot; Files; if (-not (Old "$out\heartwood.world" (Later (When "$out\boot.world") (When "$out\heartwood.exe")))) { return }
  Say "The world, by itself"; if (-not (Tell "$out\heartwood.exe" @("-t", "$there/boot.world") (Again) "$out\world.log" 10)) { exit 1 }
  Put-World "heartwood"
}
function Run($arguments) { World; $env:HEARTWOOD_SOURCE = $here; & "$out\heartwood.exe" @arguments; exit $LASTEXITCODE }
function New-Seed {
  World; $to = "$out\seed.c"; if (Test-Path $to) { Remove-Item $to -Recurse -Force }; New-Item -ItemType Directory $to | Out-Null
  if (-not (Tell "$out\heartwood.exe" @("-t", "$there/heartwood.world") "(defvar *hw* `"$here/`") (defvar *seed* `"$there/seed.c/`")`n(load `"$here/bootstrap/seed.lisp`")`n(quit)`n" "$out\seed.log" 10)) { exit 1 }
  Remove-Item bootstrap\seed\*.c; Move-Item "$to\*.c" bootstrap\seed\; Remove-Item $to
}
function Fetch-Sdl { # the one this was tried with, and only that one
  $name = "SDL3-devel-3.4.20-VC.zip"; $sum = "1ec3009655ee37b1f73e52b3b120acc5afd8abaf9532f3303b1bf1dfe91b5969"
  if (Test-Path "sdl\SDL3-3.4.20\include\SDL3\SDL.h") { Say "It's there: sdl\SDL3-3.4.20"; return }
  New-Item -ItemType Directory -Force sdl | Out-Null; curl.exe -sSfL -o "sdl\$name" "https://github.com/libsdl-org/SDL/releases/download/release-3.4.20/$name"; if ($LASTEXITCODE) { Fail "It can't be fetched" }
  if ((Get-FileHash "sdl\$name" -Algorithm SHA256).Hash -ne $sum) { Remove-Item "sdl\$name"; Fail "What came isn't what was expected, so it isn't used" }
  Expand-Archive "sdl\$name" sdl -Force; Remove-Item "sdl\$name"; Say "SDL 3.4.20 is in sdl\"
}
function Clean { # only what building leaves there, as OUT may be any folder
  if (-not ((Test-Path "$out\heartwood.exe") -or (Test-Path "$out\heartwood.world") -or (Test-Path "$out\boot.world") -or (Test-Path "$out\seed.exe"))) { Say "Nothing's built in $out"; return }
  $l = "heartwood.exe", "heartwood.new.exe", "seed.exe", "seed.new.exe", "SDL3.dll", "seed.log", "seed.parts", "seed.c", "files.done", "form", "log", "log.errors", "world.log", "world.log.errors", "fonts", "languages", "pages", "templates"
  foreach ($w in "new", "boot", "heartwood", "second", "third") { $l += "$w.world", "$w.world.names", "$w.world.host" }
  $kept = 0; foreach ($f in @($l | ForEach-Object { "$out\$_" }) + @(Get-ChildItem "$out\*.old" -File | Where-Object { $_.Name -match '\.\d{18}\.old$' } | ForEach-Object { $_.FullName })) { if (Test-Path -LiteralPath $f) { try { Remove-Item -LiteralPath $f -Recurse -Force } catch { Say "In use, so it's still there: $f"; $kept = 1 } } }
  $left = @(Get-ChildItem $out -Force); if ($left) { if (-not $kept) { Say "Cleaned. Not from the build, so still in ${out}:"; $left | ForEach-Object { Say $_.Name } } } else { Remove-Item $out; Say "$out is gone" }
}
function Help {
  Say @"
Heartwood

  make boot       builds the seed (Ebony, the compiler, as C), and with it a first world
  make world      that world builds the one to use, with its own Ebony
  make run        starts it in a window
  make terminal   starts it here, in the terminal; (quit) leaves it
  make seed       makes the seed's C anew, for when Ebony has learned something the old one can't do
  make clean      takes away what was built
  make sdl        fetches SDL 3, which draws the window, into sdl\

Each does what has to be done before it, and only if something has changed.
It all goes into build\; make run OUT=FOLDER takes another folder.
Needed: Windows 10 or later on x86-64, clang with Visual Studio's build tools, SDL 3.
More: docs/starting.md, docs/building.md
"@
}
if (-not $what) { Help; exit 0 }
foreach ($w in $what) { if ("boot", "world", "run", "terminal", "seed", "clean", "sdl", "help" -notcontains $w) { Fail "There's no `"$w`" to make. MAKE by itself says what there is" } }
foreach ($w in $what) {
  if ("boot", "world", "run", "terminal", "seed" -contains $w) { New-Item -ItemType Directory -Force $out | Out-Null; Get-ChildItem "$out\*.old" -File | Where-Object { $_.Name -match '\.\d{18}\.old$' } | ForEach-Object { try { Remove-Item -LiteralPath $_.FullName -Force } catch { } } }
  switch ($w) { "boot" { Boot } "world" { World } "run" { Run @("$there/heartwood.world") } "terminal" { Run @("-t", "$there/heartwood.world") } "seed" { New-Seed } "clean" { Clean } "sdl" { Fetch-Sdl } "help" { Help } }
}
