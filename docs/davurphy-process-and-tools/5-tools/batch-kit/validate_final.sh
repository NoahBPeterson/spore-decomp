#!/usr/bin/env bash
set -euo pipefail
run=$(dirname "$(realpath "$0")")
repo=/mnt/mslug-hdd/spore/spore-BATCHNAME
cd "$repo"
review="$repo/work/scratch/runs/${run##*/}/coordinator"
# The publish base (the branch base, not live main). Nothing in the kit writes publish-base-sha.txt; fresh92m, big20,
# big20b and fresh100 each wrote the ledger base there by hand after checking it. If the file is missing, do the same
# checks here and write it; otherwise stop with a message that says what to check (2026-11-30, fresh100 kit gap).
if ! test -e "$run/publish-base-sha.txt"; then
  test -s "$run/claim-sha.txt" || { echo "STOPPED: $run/publish-base-sha.txt is missing and there is no claim-sha.txt to check the ledger base against. Write the branch base there by hand." >&2; exit 1; }
  ledger_base=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["base"])' "$run/ledger/ledger.json")
  expected=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["expected_base_sha"])' "$run/run-contract.json")
  recorded=$(cat "$run/base-sha.txt")
  claim_parent=$(git rev-parse --verify "$(cat "$run/claim-sha.txt")^")
  if [[ "$ledger_base" =~ ^[0-9a-f]{40}$ ]] && [ "$ledger_base" = "$expected" ] && [ "$ledger_base" = "$recorded" ] && [ "$ledger_base" = "$claim_parent" ]; then
    echo "$ledger_base" > "$run/.publish-base-sha.tmp"
    mv "$run/.publish-base-sha.tmp" "$run/publish-base-sha.txt"
    echo "publish-base-sha.txt was missing: wrote the ledger base $ledger_base (equal to base-sha.txt, run-contract.json expected_base_sha and the claim commit's parent)"
  else
    echo "STOPPED: $run/publish-base-sha.txt is missing and the ledger base does not agree with the other records:" >&2
    echo "  ledger base $ledger_base; base-sha.txt $recorded; expected_base_sha $expected; claim commit's parent $claim_parent" >&2
    echo "  Write the branch base (the commit the claim commit was made on) to publish-base-sha.txt by hand, then rerun." >&2
    exit 1
  fi
fi
base=$(cat "$run/publish-base-sha.txt")
if ! test -e "$run/outgoing-sha.txt"; then
  .venv/bin/python "$run/closeout.py" prepare
  count=$(wc -l < "$run/accepted-addresses.txt")
  git diff --cached --check
  git commit -m "Match $count existing C++ functions"
  git rev-parse HEAD > "$run/outgoing-sha.txt"
fi
head=$(cat "$run/outgoing-sha.txt")
test "$(git rev-parse HEAD)" = "$head"
test -z "$(git status --porcelain)"
.venv/bin/python tools/ci/asm_check.py "$base" "$head" > "$review/final-asm-check.txt"
git diff --check "$base" "$head"
while read -r va; do
  file="$review/${va#0x}-final-production.txt"
  PYTHONPATH="$run/toolkit" .venv/bin/python -c 'import subprocess,sys; from pathlib import Path
from validation_lock import validation_lock
with validation_lock(Path.cwd()):
    sys.exit(subprocess.run([sys.executable,"tools/contrib/check.py",sys.argv[1],"--dry-run","--no-quick"]).returncode)' "$va" | tee "$file"
  grep -q "^MATCH  $va  " "$file"
done < "$run/accepted-addresses.txt"
.venv/bin/python "$run/toolkit/audit_matches.py" --repo . --spec "$review/final-audit-spec.json" --output "$review/final-audit"
.venv/bin/python "$run/toolkit/batch_gate.py" --repo . --base "$base" --expect-file "$run/accepted-addresses.txt" --require-matches "$(wc -l < "$run/accepted-addresses.txt")" --output "$review/final-gate" --jobs 4
.venv/bin/python "$run/closeout.py" record
# What the outgoing commit does to unmatched functions; holds the publish until each flagged one is read (2026-12-03).
bash "$run/unmatched_final.sh"
