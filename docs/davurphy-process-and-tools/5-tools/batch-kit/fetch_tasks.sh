#!/usr/bin/env bash
# Sequential per-address task.py evidence for the proposed roster (task.py rewrites work/claims.txt, so never in
# parallel). Each record is written under a temp name and renamed, so prepare_baselines.py never sees an empty file.
# An address that already has a record is skipped; claim_checks.sh --refresh sets the old records aside first.
set -uo pipefail
run=$(dirname "$(realpath "$0")")
repo=$run/../../../..
cd "$repo"
test -s "$run/proposed-A.txt" || { echo "STOPPED: proposed-A.txt is missing or empty (claim_checks.sh writes it)" >&2; exit 1; }
mkdir -p "$run/tasks"
for va in $(cat "$run/proposed-A.txt"); do
  out="$run/tasks/$va.txt"
  test -e "$out" && continue
  .venv/bin/python tools/contrib/task.py "0x$va" > "$run/tasks/.$va.tmp" 2> "$run/tasks/$va.err"
  rc=$?
  echo "$rc" > "$run/tasks/$va.rc"
  mv "$run/tasks/.$va.tmp" "$out"
  printf '0x%s rc=%s status=[%s] claimed=%s\n' "$va" "$rc" "$(grep -m1 '^status' "$out" | cut -c1-60)" "$(grep -c '^claimed' "$out")"
done
echo "TASKS_DONE $(ls "$run/tasks" | grep -c '\.txt$') files"
