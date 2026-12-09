#!/usr/bin/env bash
# Generate pr-initial-<N>.json for the protected list before the first publish
# (B8-NEXT-SESSION.md finishing rule 3), for every pull request from #440 to the newest one upstream.
#
#   make_pr_initials.sh              fetch the records that are missing
#   make_pr_initials.sh --refresh    also re-fetch every record that was OPEN when written (a PR that has since
#                                    merged or closed), replacing it in place
#
# Each record is written under a temporary name and renamed only when gh succeeds, so nothing is ever deleted.
set -euo pipefail
run=$(dirname "$(realpath "$0")")
refresh=0
test "${1:-}" = "--refresh" && refresh=1
newest=$(gh pr list --repo NoahBPeterson/spore-decomp --state all --limit 1 --json number --jq '.[0].number')
test -n "$newest" && test "$newest" -ge 440
echo "pull requests 440 to $newest"
tmp="$run/.pr-initial.tmp"
for n in $(seq 440 "$newest"); do
  f="$run/pr-initial-$n.json"
  if test -e "$f"; then
    test "$refresh" = 1 && jq -e '.state == "OPEN"' "$f" > /dev/null || continue
  fi
  if gh pr view "$n" --repo NoahBPeterson/spore-decomp \
       --json number,state,isDraft,headRefOid,headRefName,baseRefName,title > "$tmp" 2>/dev/null; then
    mv "$tmp" "$f"
  else
    echo "skip #$n (not found)"
  fi
done
echo "PR_INITIALS $(ls "$run"/pr-initial-*.json | wc -l) records, newest #$newest"
