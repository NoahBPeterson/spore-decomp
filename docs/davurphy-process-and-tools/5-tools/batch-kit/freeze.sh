#!/usr/bin/env bash
# Freeze sequence: ownership snapshot -> ledger init -> claim commit -> push -> draft PR -> verify indexed claims
# -> fresh snapshot -> bind -> activate workers -> briefs -> gates.
#
# Safe to rerun after any failure. Each step checks whether it already happened and skips it, so a rerun never makes
# a second commit, push or pull request and never replaces a ledger once the claim commit exists. Before the claim
# commit, an old ledger and snapshot are set aside (moved, not deleted) and made again from the current roster.
# Run it from anywhere: bash "$RUN/freeze.sh" > "$RUN/freeze.log" 2>&1; echo "rc=$?"; tail -n 30 "$RUN/freeze.log"
set -euo pipefail
RUN=$(dirname "$(realpath "$0")")
REPO=$(realpath "$RUN/../../../..")
TOOLKIT=$RUN/toolkit
PY=$REPO/.venv/bin/python
GH_REPO=NoahBPeterson/spore-decomp
branch=codex/BATCHNAME
# shellcheck source=kit_lib.sh
source "$RUN/kit_lib.sh"
cd "$REPO"
ledger() { $PY "$TOOLKIT/run_ledger.py" --repo "$REPO" --run "$RUN/ledger" "$@"; }
ledger_field() {   # ledger_field approved_pr | workers.<owner>
  $PY - "$RUN/ledger/ledger.json" "$1" <<'PY'
import json, sys
value = json.load(open(sys.argv[1]))
for key in sys.argv[2].split('.'):
    value = value.get(key) if isinstance(value, dict) else None
print('' if value is None else value)
PY
}
test "$(git branch --show-current)" = "$branch" || die "not on $branch"
base=$(cat "$RUN/base-sha.txt")
claim_file=$(cat "$RUN/claim-file.txt")
test -n "$claim_file" && test -f "$claim_file" || die "claim-file.txt does not name a file (run reserve_edit.sh)"
python3 "$RUN/contract_check.py" || die "run-contract.json is not complete"

step "1" "fresh upstream fetch + PR check"
git fetch upstream main
live=$(git rev-parse upstream/main)
echo "live upstream main: $live"
if [ "$live" != "$base" ]; then
  echo "WARNING: upstream moved since session start; record it and re-check the roster before continuing." >&2
fi
open_prs=$(gh pr list --repo "$GH_REPO" --state open --json number --jq 'length')
echo "open PRs upstream: $open_prs"

ahead=$(git rev-list --count "$base..HEAD")
case "$ahead" in
  0) committed=0 ;;
  1) committed=1 ;;
  *) die "HEAD is $ahead commits past the base; expected 0 or 1" ;;
esac

step "2-3" "ownership snapshot + ledger init"
if [ "$committed" = 1 ]; then
  test -f "$RUN/ledger/ledger.json" || die "the claim commit exists but ledger/ledger.json does not"
  $PY - "$RUN/ledger/ledger.json" "$RUN/roster.json" <<'PY' || die "the roster changed after the claim commit; ask the user"
import json, sys
ledger = sorted(r['address'] for r in json.load(open(sys.argv[1]))['rows'])
roster = sorted(r['address'] for r in json.load(open(sys.argv[2])))
sys.exit(0 if ledger == roster else 1)
PY
  echo "claim commit exists: keeping the ledger and ownership-freeze2"
else
  set_aside "$RUN/ownership-freeze2"
  set_aside "$RUN/ledger"
  $PY "$RUN/snapshot.py" "$RUN/ownership-freeze2"
  ledger init \
    --base "$base" \
    --contract "$RUN/run-contract.json" \
    --roster "$RUN/roster.json" \
    --snapshot "$RUN/ownership-freeze2/snapshot.json"
fi

step "4" "claim commit"
if [ "$committed" = 0 ]; then
  git add -- "$claim_file"
  staged=$(git diff --cached --name-only)
  echo "staged: $staged"
  test "$staged" = "$claim_file" || die "staged set differs from the claim file"
  git commit -m "Reserve bounded Spore matching batch"
else
  test "$(git diff --name-only "$base" HEAD)" = "$claim_file" || die "the commit after the base is not the claim commit"
  echo "claim commit already made: $(git rev-parse HEAD)"
fi
git rev-parse HEAD > "$RUN/claim-sha.txt"
head=$(cat "$RUN/claim-sha.txt")

step "5" "prepublish path check + push claim head"
remote=$(git ls-remote --heads origin "refs/heads/$branch" | cut -f1)
if [ "$remote" = "$head" ]; then
  echo "fork branch already at $head"
else
  $PY "$TOOLKIT/prepublish_paths.py" --repo . --base main --head "$head" | tee "$RUN/prepublish-claim.txt"
  grep -Fq "passed for $head" "$RUN/prepublish-claim.txt" || die "prepublish path check did not pass"
  git -c "credential.https://github.com.helper=!gh auth git-credential" push origin "$head:refs/heads/$branch"
fi

step "6" "open the indexed draft claim"
pr=$(cat "$RUN/draft-number.txt" 2>/dev/null || true)
if [ -z "$pr" ]; then
  pr=$(gh pr list --repo "$GH_REPO" --head "$branch" --state open --json number --jq '.[0].number // empty')
  test -n "$pr" && echo "a draft for $branch is already open: #$pr"
fi
if [ -z "$pr" ]; then
  claim_addrs=$($PY -c 'import json,sys; print(" ".join(r["address"] for r in json.load(open(sys.argv[1]))))' "$RUN/roster.json")
  $PY - "$RUN/draft-body.md" "$claim_addrs" <<'PY'
import sys
body_path, addrs = sys.argv[1], sys.argv[2]
text = open(body_path).read().replace('<ADDRESSES>', addrs)
open(body_path, 'w').write(text)
PY
  ! grep -q '<[A-Z_]*>' "$RUN/draft-body.md" || die "draft-body.md still has placeholders (run reserve_edit.sh)"
  gh pr create --repo "$GH_REPO" \
    --head "davurphy:$branch" --base main --draft \
    --title "Reserve bounded Spore matching batch" \
    --body-file "$RUN/draft-body.md" | tee "$RUN/draft-open.txt"
  pr=$(grep -o '[0-9]*$' "$RUN/draft-open.txt" | tail -1)
fi
test -n "$pr" || die "no draft pull request number"
echo "$pr" > "$RUN/draft-number.txt"
echo "draft PR #$pr"

$PY -c 'import json,sys; open(sys.argv[2],"w").write("".join(r["address"][2:]+"\n" for r in json.load(open(sys.argv[1]))))' \
  "$RUN/roster.json" "$RUN/roster-addresses.txt"
bound=$(ledger_field approved_pr)
if [ -n "$bound" ]; then
  test "$bound" = "$pr" || die "the ledger is bound to #$bound, not #$pr"
  step "7-8" "ledger already bound to #$pr"
else
  step "7" "wait for the claim index, then verify every roster address (up to 6 tries, a minute apart)"
  verified=0
  for try in 1 2 3 4 5 6; do
    sleep "${FREEZE_WAIT_SECONDS:-60}"
    if python3 "$RUN/verify_claims.py" "$pr" > "$RUN/verify-claims.txt"; then verified=1; break; fi
    echo "try $try: $(tail -n 1 "$RUN/verify-claims.txt")"
  done
  cat "$RUN/verify-claims.txt"
  [ "$verified" = 1 ] || die "the claim index has not caught up; rerun freeze.sh in a few minutes"

  step "8" "fresh post-claim snapshot + bind-claim"
  set_aside "$RUN/ownership-freeze3"
  $PY "$RUN/snapshot.py" "$RUN/ownership-freeze3"
  ledger bind-claim --pr "$pr" --snapshot "$RUN/ownership-freeze3/snapshot.json"
fi

# worker.py's fresh_ownership() seeds its snapshot pool from this complete post-claim
# snapshot; without it every worker's first launch fails pre-dispatch (b11 incident).
if ! test -f "$RUN/ownership-publish-claim/snapshot.json"; then
  mkdir -p "$RUN/ownership-publish-claim"
  cp "$RUN/ownership-freeze3/snapshot.json" "$RUN/ownership-publish-claim/snapshot.json"
fi

step "9" "activate the workers"
held=$(cat "$RUN/held-address.txt")
for w in $($PY -c 'import json,sys; print(" ".join(sorted({r["owner"] for r in json.load(open(sys.argv[1]))})))' "$RUN/roster.json"); do
  state=$(ledger_field "workers.$w")
  only_held=$($PY -c 'import json,sys; rows=[r["address"] for r in json.load(open(sys.argv[1])) if r["owner"]==sys.argv[2]]; print(int(rows==[sys.argv[3]]))' \
    "$RUN/roster.json" "$w" "$held")
  if [ "$state" = active ]; then
    echo "$w already active"
  elif [ "$only_held" = 1 ]; then
    echo "$w holds only the held row $held: left reserved until the coordinator releases that row"
  else
    ledger activate "$w"
  fi
done
ledger status

step "10" "render worker instructions and briefs"
$PY "$RUN/make_briefs.py"

step "gates" "commit count, claim index, pull request state"
ahead=$(git rev-list --count upstream/main..HEAD)
verified_line=$(grep "verified," "$RUN/verify-claims.txt" 2>/dev/null | tail -n 1 || true)
gh pr view "$pr" --repo "$GH_REPO" --json state,isDraft > "$RUN/draft-state.json"
jq -e '.state == "OPEN" and .isDraft' "$RUN/draft-state.json" > /dev/null || die "#$pr is not an open draft: $(cat "$RUN/draft-state.json")"
echo "commits past upstream/main: $ahead | claim index: ${verified_line:-verified before this rerun} | #$pr: $(jq -c . "$RUN/draft-state.json")"
echo "FREEZE_COMPLETE pr=$pr"
