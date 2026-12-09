#!/usr/bin/env bash
# Step 7 in one command: upstream gate, the draft body, the held row's note file, and the reserve edit (this
# batch's lead appended to the held row's note line), with its gate.
#
# usage: bash "$RUN/reserve_edit.sh"   after writing claim-lead.txt: one line, "<batch tag> lead: <hypothesis>"
# Safe to rerun: an edit already made is checked, not made twice.
# Last line: RESERVE_EDIT_OK <note file>, or STOPPED with what to do.
set -euo pipefail
RUN=$(dirname "$(realpath "$0")")
REPO=$(realpath "$RUN/../../../..")
# shellcheck source=kit_lib.sh
source "$RUN/kit_lib.sh"
cd "$REPO"

base=$(cat "$RUN/base-sha.txt")
[ "$(git rev-list --count "$base..HEAD")" = 0 ] || die "the claim commit already exists; go on to freeze.sh"
step "1" "upstream gate"
bash "$RUN/check_upstream.sh" || die "upstream moved: run follow_upstream.sh, claim_checks.sh --refresh, then this again"
python3 "$RUN/contract_check.py" || die "run-contract.json is not complete"

step "2" "draft body from the contract"
python3 - "$RUN" <<'PY'
from pathlib import Path
import json, sys
run = Path(sys.argv[1])
c = json.loads((run / 'run-contract.json').read_text())
t = (run / 'draft-body-template.md').read_text()
for key, value in {'<FUNCTIONS>': c['function_count'], '<WORKERS>': c['worker_count'],
                   '<LAUNCH_CAP>': c['max_distinct_launches'], '<BASE>': (run / 'base-sha.txt').read_text().strip()}.items():
    t = t.replace(key, str(value))
(run / 'draft-body.md').write_text(t)
PY
cat "$RUN/draft-body.md"

step "3" "held row's note file"
python3 "$RUN/held_note.py" > "$RUN/.claim-file.tmp"
mv "$RUN/.claim-file.tmp" "$RUN/claim-file.txt"
claim_file=$(cat "$RUN/claim-file.txt")
echo "note file: $claim_file"

step "4" "reserve edit"
test -s "$RUN/claim-lead.txt" || die "write claim-lead.txt first: one line, \"<batch tag> lead: <the held row's hypothesis>\""
changed=$(git status --short)
if [ -z "$changed" ]; then
  python3 "$RUN/make_claim_edit.py" --check
  python3 "$RUN/make_claim_edit.py"
else
  [ "$changed" = " M $claim_file" ] || die "the checkout has other changes: $changed"
  lead=$(tr -s ' \t\n' ' ' < "$RUN/claim-lead.txt" | sed -e 's/^ //' -e 's/ $//')
  git diff -- "$claim_file" | grep -Fq -- "$lead" || die "$claim_file is changed, but not with claim-lead.txt's text"
  echo "reserve edit already made"
fi

step "gate" "exactly the one note file changed"
changed=$(git status --short)
[ "$changed" = " M $claim_file" ] || die "expected only $claim_file to change, found: $changed"
git diff --stat
echo "RESERVE_EDIT_OK $claim_file"
