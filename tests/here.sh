# For the other scripts here, and nothing by itself: where a folder is, in a name Heartwood knows too. Under Git's sh on Windows, pwd says /c/Users and only pwd -W says C:/Users
here() { ( cd "$1" && { pwd -W 2>/dev/null || pwd -P; } ); }
export MSYS2_ENV_CONV_EXCL=HEARTWOOD_KEYS	# else it's taken for a list of folders there, and changed
serve() { # a machine to ask, only for this one: server.lisp, or where there's no SBCL, server.ps1. Its files are in the folder
  if command -v sbcl >/dev/null; then exec sbcl --script "$H/tests/server.lisp" "$1"; else exec powershell -NoProfile -ExecutionPolicy Bypass -File "$H/tests/server.ps1" "$1"; fi
}
