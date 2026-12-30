# server.lisp's part on Windows, where there's no SBCL: a machine to ask, only for this one. The Nth request goes into FOLDER\asked-N as it came, and FOLDER\answer-N is what it gives, in small pieces, then it hangs up. FOLDER\port says where it listens
param([string]$folder)
$l=New-Object Net.Sockets.TcpListener([Net.IPAddress]::Loopback,0); $l.Start()
[IO.File]::WriteAllText("$folder\new","$($l.LocalEndpoint.Port)"); [IO.File]::Move("$folder\new","$folder\port"); $n=0; $latin=[Text.Encoding]::GetEncoding(28591)
while ($true) {
  $c=$l.AcceptTcpClient(); $c.NoDelay=$true; $s=$c.GetStream(); $all=New-Object IO.MemoryStream; $b=New-Object byte[] 65536; $want=-1
  try {
    while ($true) { $k=$s.Read($b,0,$b.Length); if ($k -le 0) {break}; $all.Write($b,0,$k); $t=$latin.GetString($all.ToArray()); $e=$t.IndexOf("`r`n`r`n"); if ($e -ge 0) { $want=$e+4; if ($t.Substring(0,$e) -match '(?im)^content-length: *(\d+)') {$want+=[int]$Matches[1]}; if ($all.Length -ge $want) {break} } }
    if ($all.Length -eq 0) { $c.Close(); continue }; $n++
    [IO.File]::WriteAllBytes("$folder\new",$all.ToArray()); [IO.File]::Move("$folder\new","$folder\asked-$n")
    if (Test-Path "$folder\answer-$n") { $a=[IO.File]::ReadAllBytes("$folder\answer-$n"); for ($i=0;$i -lt $a.Length;$i+=700) { $s.Write($a,$i,[Math]::Min(700,$a.Length-$i)); $s.Flush() }; $c.Client.Shutdown(1); $c.Close() } else { $held=@($held)+$c }
  } catch { $c.Close() }
}
