#!/bin/sh
# Run the VS2008 SP1 x86 linker (link.exe 9.00.30729.01) under wine, with the same toolchain, libraries and wine prefix
# as cl.sh. Used by tools/site/link_report.py --link. Pass a response file as "@Z:\path\to\file.rsp" for long lists.
root=$(cd "$(dirname "$0")/../.." && pwd)
tc="$root/work/toolchain/vc9sp1"
bin="${CL_VC9_BIN:-$tc/VC/bin}"
winpath() { printf 'Z:%s' "$1" | tr '/' '\\'; }
export WINEPREFIX="${CL_WINEPREFIX:-$root/work/toolchain/wineprefix}" WINEDEBUG=-all
export LIB="$(winpath "$tc/VC/lib");$(winpath "$tc/WinSDK/Lib")"
export WINEPATH="$(winpath "$bin")"
# Output goes through a temp file, never our caller's pipes: the services wine starts keep them open (see cl.sh).
tmp=$(mktemp "${TMPDIR:-/tmp}/lnk.XXXXXX")
wine "$bin/link.exe" "$@" </dev/null >"$tmp" 2>&1; rc=$?
cat "$tmp"; rm -f "$tmp"; exit $rc
