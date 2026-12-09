#!/usr/bin/env bash
set -euo pipefail
run=$(dirname "$(realpath "$0")")
repo=/mnt/mslug-hdd/spore/spore-BATCHNAME
cd "$repo"
review="$repo/work/scratch/runs/${run##*/}/coordinator"
branch=codex/BATCHNAME
number=$(cat "$run/draft-number.txt")
head=$(cat "$run/outgoing-sha.txt")
base=$(cat "$run/publish-base-sha.txt")
claim=$(cat "$run/claim-sha.txt")
test "$(git branch --show-current)" = "$branch"
test "$(git rev-parse HEAD)" = "$head"
test "$(git remote get-url --push origin)" = https://github.com/davurphy/spore-decomp.git
test -z "$(git status --porcelain)"
jq -e --arg head "$head" --arg base "$base" '.passed and .head==$head and .base==$base' "$review/final-gate/summary.json" > /dev/null
# The unmatched check passed for this base and head, its sign-offs are unchanged and the body holds its section.
.venv/bin/python "$run/unmatched_gate.py" verify --out "$review/final-unmatched" --base "$base" --head "$head" \
  --signoff "$run/unmatched-signoff.tsv" --draft "$run/draft-update.json"
export PYTHONPATH="$run/toolkit"
stamp=$(date -u '+%Y%m%dT%H%M%S%NZ')
ownership="$run/ownership-publish-$stamp"
.venv/bin/python - "$run" "$ownership" <<'PY'
from pathlib import Path
import json, sys
import eh_scan, run_ledger
r, out = map(Path, sys.argv[1:])
prior = sorted((r/'worker-ownership').glob('*/snapshot.json'))
snapshot = eh_scan.snapshot_ownership('NoahBPeterson/spore-decomp', 'main', out,
                                    previous=prior[-1] if prior else r/'ownership-bound')
state = json.loads((r/'ledger/ledger.json').read_text())
own = state['approved_pr']
# every PR recorded at/before this run, except this batch's own claim
protected = {int(p.stem.rsplit('-', 1)[1]): json.loads(p.read_text())
             for p in sorted(r.glob('pr-initial-*.json')) if int(p.stem.rsplit('-', 1)[1]) != own}
live = {pr['number']: pr for pr in snapshot['pull_requests']}
for n, recorded in protected.items():
    if n in live:
        assert live[n]['head'] == recorded['headRefOid'] or not recorded['isDraft'] or not live[n]['draft'], n
    else:
        assert recorded.get('state') in ('MERGED', 'CLOSED'), f"protected PR {n} vanished while still open"
for n in live:
    assert n in protected or n == state['approved_pr'], f"unexpected new open PR {n}" 
rows = [row for row in state['rows'] if row['state']=='accepted_match']
assert rows
run_ledger.snapshot(out/'snapshot.json', state, rows, approved_pr=state['approved_pr'])
PY
live=$(jq -r .remote_head "$ownership/snapshot.json")
# upstream may have moved since the batch began: fetch it so the merge-base check can see the live commit
git fetch -q upstream main
git cat-file -e "$live^{commit}"
test "$(git merge-base "$live" "$head")" = "$base"
git merge-base --is-ancestor "$base" "$live"
current=$(git ls-remote --exit-code --heads origin "refs/heads/$branch" | cut -f1)
if test "$current" != "$head"; then
  test "$current" = "$claim"
  .venv/bin/python "$run/toolkit/prepublish_paths.py" --repo . --base main --head "$head" | tee "$run/prepublish-final.txt"
  grep -Fq "passed for $head" "$run/prepublish-final.txt"
  grep -Fq "main at $live" "$run/prepublish-final.txt"
  git merge-tree --write-tree --name-only "$live" "$head" > "$run/prepublish-merge-tree.txt"
  git -c "credential.https://github.com.helper=!gh auth git-credential" push --force-with-lease origin "$head:refs/heads/$branch"
fi
test "$(git ls-remote --exit-code --heads origin "refs/heads/$branch" | cut -f1)" = "$head"
for attempt in $(seq 1 12); do
  gh pr view "$number" --repo NoahBPeterson/spore-decomp --json number,state,isDraft,headRefOid,url > "$run/draft-postpush.json"
  if jq -e --arg head "$head" '.state=="OPEN" and .isDraft and .headRefOid==$head' "$run/draft-postpush.json" > /dev/null; then break; fi
  sleep 5
done
jq -e --arg head "$head" '.state=="OPEN" and .isDraft and .headRefOid==$head' "$run/draft-postpush.json" > /dev/null
gh api --method PATCH "repos/NoahBPeterson/spore-decomp/pulls/$number" --input "$run/draft-update.json" \
  --jq '{number,draft,state,sha:.head.sha,url:.html_url}' | tee "$run/draft-final-update.json"
jq -e --arg head "$head" '.state=="open" and .draft and .sha==$head' "$run/draft-final-update.json" > /dev/null
