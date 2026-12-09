#!/usr/bin/env bash
# Check what this batch's outgoing commit does to unmatched functions, and put the result in the PR body
# (SESSION-START.md section 1; user decisions 2026-12-03, "Yes, add the rule" and "Yes, wire it in").
#   unmatched_final.sh          validate_final.sh runs it last: publish base -> outgoing-sha.txt, into draft-update.json
#   unmatched_final.sh GROUP    a publish_split.py group: publish base -> RUN/addons/split/GROUP-sha.txt (the commit
#                               that group's PR pushes), into RUN/pr-body-GROUP.md; run it after `build`
# After reading flagged functions, add sign-offs to $run/unmatched-signoff.tsv (`0x<address><TAB><why it is not a
# break>`) and run this script again by itself. publish_final.sh and publish_split.py refuse to push until it has
# passed for that base, head and sign-off file. UNMATCHED_RECHECK=1 sets the old check aside and runs it again.
set -euo pipefail
run=$(dirname "$(realpath "$0")")
# shellcheck source=kit_lib.sh
source "$run/kit_lib.sh"
repo=/mnt/mslug-hdd/spore/spore-BATCHNAME
cd "$repo"
review="$repo/work/scratch/runs/${run##*/}/coordinator"
tool=/home/d/Documents/spore/tools/unmatched_bytes_check.py
base=$(cat "$run/publish-base-sha.txt")
group=${1:-}
if test -z "$group"; then
  head=$(cat "$run/outgoing-sha.txt")
  out="$review/final-unmatched"
  body=(--draft "$run/draft-update.json")
  test "$(git rev-parse HEAD)" = "$head" || die "HEAD is not outgoing-sha.txt ($head)"
  test -s "$run/draft-update.json" || die "$run/draft-update.json is missing: run validate_final.sh first"
else
  [[ "$group" =~ ^[A-Za-z0-9_-]+$ ]] || die "bad group name: $group"
  test -s "$run/addons/split/$group-sha.txt" || die "no $run/addons/split/$group-sha.txt: run publish_split.py build first"
  head=$(cat "$run/addons/split/$group-sha.txt")
  out="$review/final-unmatched-$group"
  body=(--md "$run/pr-body-$group.md")
  test -s "$run/pr-body-$group.md" || die "write $run/pr-body-$group.md first; the check's section goes into it"
fi
[[ "$base" =~ ^[0-9a-f]{40}$ && "$head" =~ ^[0-9a-f]{40}$ ]] || die "base or head is not a full commit id"
# Without third_party, its files fail to compile at both sides and their functions go unchecked. Its setup script
# deletes and rebuilds trees and needs the network, so a person runs it.
test -d work/third_party || die "$repo/work/third_party is missing. Run, in $repo: sh tools/ci/setup_oss.sh  then rerun $run/unmatched_final.sh $group"
if mountpoint -q /mnt/mslug-hdd; then tmp=/mnt/mslug-hdd/spore/tmp; else tmp="$repo/work/tmp-unmatched"; fi
mkdir -p "$tmp" "$out"
# The check exits 0 even when it fails and writes its JSON only at the end, so an old JSON must never be read as
# new: reuse one only for the same base, head, tool version and third_party.
inputs="tool $(sha256sum "$tool" | cut -c1-64); third_party $(realpath work/third_party)"
if test -z "${UNMATCHED_RECHECK:-}" && test "$(cat "$out/check-inputs.txt" 2> /dev/null || true)" = "$inputs" \
   && jq -e --arg b "$base" --arg h "$head" '.base==$b and .head==$h' "$out/check.json" > /dev/null 2>&1; then
  step unmatched "reusing the check of ${base:0:10}..${head:0:10} in $out/check.json"
else
  for f in check.json report.txt check-log.txt check-inputs.txt dumps; do set_aside "$out/$f"; done
  step unmatched "checking unmatched functions from ${base:0:10} to ${head:0:10} (tmp: $tmp)"
  rc=0
  .venv/bin/python "$tool" --repo . --base "$base" --head "$head" --tmp-dir "$tmp" --json "$out/check.json" \
    --dump-dir "$out/dumps" > "$out/report.txt" 2> "$out/check-log.txt" || rc=$?
  test "$rc" = 0 || echo "the check exited with status $rc (see $out/check-log.txt)"
  echo "$inputs" > "$out/check-inputs.txt"
fi
.venv/bin/python "$run/unmatched_gate.py" gate --json "$out/check.json" --out "$out" --base "$base" --head "$head" \
  --signoff "$run/unmatched-signoff.tsv" --dumps "$out/dumps" --rerun "bash $run/unmatched_final.sh $group" \
  || die "the unmatched check holds the publish (details above; the check's report is $out/report.txt)"
.venv/bin/python "$run/unmatched_gate.py" body --out "$out" "${body[@]}"
echo "UNMATCHED_FINAL_OK $head"
