#!/usr/bin/env bash
# Make the batch's combined commit from a message file that carries the Co-Authored-By trailer.
#
# validate_final.sh commits with `git commit -m "Match N existing C++ functions"` (no trailer) whenever
# outgoing-sha.txt is absent. Run this first and validate_final.sh finds outgoing-sha.txt and checks this commit
# instead. Same steps as the kit's: closeout.py prepare, git diff --cached --check, commit, record the SHA.
#
# usage (installed): RUN/addons/commit_with_trailer.sh [MESSAGE_FILE]   (default RUN/commit-message-combined.txt)
# The message file lives in the run folder (durable), subject line first, then a blank line, body, trailer.
set -euo pipefail
refuse() { echo "REFUSED: $*" >&2; exit 3; }
here=$(dirname "$(realpath "$0")")
run=$(dirname "$here")
repo=$(realpath "$run/../../../..")
msg=$(realpath "${1:-$run/commit-message-combined.txt}")
test -f "$run/ledger/ledger.json" || refuse "$run is not a batch run (install the add-ons into one)"
test -f "$repo/tools/contrib/check.py" || refuse "$repo is not a spore-decomp checkout"
test -f "$msg" || refuse "no message file $msg"
test ! -e "$run/outgoing-sha.txt" || refuse "$run/outgoing-sha.txt exists: the combined commit was made already"
grep -Eq '^Co-Authored-By: [^<>]+ <[^<>]+>$' "$msg" || refuse "$msg has no Co-Authored-By trailer line"
test -n "$(head -1 "$msg")" || refuse "$msg: the first line (subject) is empty"
test -z "$(sed -n 2p "$msg")" || refuse "$msg: the second line must be blank"
cd "$repo"
test -z "$(git diff --cached --name-only)" || refuse "the index already has staged changes; closeout prepare stages the batch"
count=$(jq '[.rows[] | select(.state=="fingerprint_match_pending")] | length' "$run/ledger/ledger.json")
# rows in RUN/held-matches.txt are held out of the closeout (overlay closeout_held_matches; fresh92m-c2scope-20261128)
if test -f "$run/held-matches.txt"; then
  held=$(grep -Ecv '^(#|[[:space:]]*$)' "$run/held-matches.txt" || true)
  count=$((count - held))
fi
head -1 "$msg" | grep -Eq "(^|[^0-9])$count([^0-9]|$)" || refuse "subject '$(head -1 "$msg")' does not give the $count accepted functions"
.venv/bin/python "$run/closeout.py" prepare
test "$(wc -l < "$run/accepted-addresses.txt")" -eq "$count" || refuse "closeout prepare staged a different number of functions than the ledger's $count"
git diff --cached --check
git commit -q -F "$msg"
git rev-parse HEAD > "$run/outgoing-sha.txt"
test -z "$(git status --porcelain)" || refuse "tree not clean after the commit"
git log -1 --format='committed %H%n  %s%n  author %an, %aI' HEAD
git log -1 --format=%B HEAD | grep -q '^Co-Authored-By:' || refuse "the commit lost its trailer"
echo "outgoing-sha.txt written; now run validate_final.sh (it checks this commit and makes none)"
