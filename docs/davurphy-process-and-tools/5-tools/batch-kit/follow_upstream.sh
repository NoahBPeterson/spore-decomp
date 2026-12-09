#!/usr/bin/env bash
# "Upstream moved" (Step 7) in one command, for any time before the claim commit: fast-forward the branch to
# upstream main, record the new base in base-sha.txt and run-contract.json, list the chosen candidates the new
# commits touched, and take a fresh ownership-initial snapshot (the old one is set aside).
#
# usage: bash "$RUN/follow_upstream.sh"
# Then: re-triage each STALE row (Step 4.3), and run claim_checks.sh --refresh. Run pool.sh again as well when the
# move added or removed more than a handful of matches.
# Last line: UPSTREAM_FOLLOWED <new base> STALE <none | addresses>, or STOPPED.
set -euo pipefail
RUN=$(dirname "$(realpath "$0")")
REPO=$(realpath "$RUN/../../../..")
# shellcheck source=kit_lib.sh
source "$RUN/kit_lib.sh"
cd "$REPO"
export PYTHONPATH="$RUN/toolkit"

OLD=$(cat "$RUN/base-sha.txt")
[ "$(git rev-list --count "$OLD..HEAD")" = 0 ] || die "the claim commit exists; upstream moving now is normal, do not follow it"
test -z "$(git status --short)" || die "the checkout has changes (the reserve edit?): undo them with git checkout -- <file>, then rerun"
git fetch upstream main
NEWBASE=$(git rev-parse upstream/main)
[ "$NEWBASE" != "$OLD" ] || { echo "UPSTREAM_FOLLOWED $NEWBASE STALE none (upstream had not moved)"; exit 0; }

step "1" "fast-forward to upstream main"
# the log goes to a file first: under pipefail, `git log | head` dies of SIGPIPE when more than 20 commits
# arrived and the script stops before the fast-forward (b23, upstream's integration waves)
git log --oneline "$OLD..$NEWBASE" > "$RUN/upstream-moved-log.txt"
head -n 20 "$RUN/upstream-moved-log.txt"
git merge --ff-only upstream/main
echo "$NEWBASE" > "$RUN/.base-sha.tmp"
mv "$RUN/.base-sha.tmp" "$RUN/base-sha.txt"
python3 - "$RUN/run-contract.json" "$OLD" "$NEWBASE" <<'PY'
from pathlib import Path
import sys
path, old, new = Path(sys.argv[1]), sys.argv[2], sys.argv[3]
text = path.read_text()
assert text.count(f'"expected_base_sha": "{old}"') == 1, 'expected_base_sha is not the old base'
path.write_text(text.replace(f'"expected_base_sha": "{old}"', f'"expected_base_sha": "{new}"'))
PY

step "2" "chosen candidates the new commits touched"
stale=none
python3 "$RUN/chosen_sources_changed.py" "$OLD" | tee "$RUN/stale-$NEWBASE.txt" || \
  stale=$(grep -o '^STALE 0x[0-9a-f]*' "$RUN/stale-$NEWBASE.txt" | cut -d' ' -f2 | tr '\n' ' ' || true)
stale=${stale:-"unknown: chosen_sources_changed.py failed, see stale-$NEWBASE.txt"}

step "3" "fresh ownership-initial snapshot"
set_aside "$RUN/ownership-initial"
.venv/bin/python "$RUN/snapshot.py" "$RUN/ownership-initial"
echo "UPSTREAM_FOLLOWED $NEWBASE STALE $stale"
