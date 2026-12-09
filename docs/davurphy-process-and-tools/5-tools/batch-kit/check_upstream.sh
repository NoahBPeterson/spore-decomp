#!/usr/bin/env bash
# Upstream gate. Exit 0 when upstream/main is still the recorded base; otherwise print what landed and exit 1.
# Run it before the first network step, before the baselines and immediately before freeze.sh.
set -euo pipefail
run=$(dirname "$(realpath "$0")")
repo=$run/../../../..
cd "$repo"
git fetch -q upstream main
live=$(git rev-parse upstream/main)
base=$(cat "$run/base-sha.txt")
if [ "$live" = "$base" ]; then
  echo "UPSTREAM_UNCHANGED $live"
  exit 0
fi
echo "UPSTREAM_MOVED recorded base $base, upstream/main now $live"
git log --oneline "$base..$live" | head -20
exit 1
