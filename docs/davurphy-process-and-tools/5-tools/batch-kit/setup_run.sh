#!/usr/bin/env bash
# Steps 1 and 2 of the GLM routine in one command: copy the previous batch's checkout without its run folders,
# branch from upstream main, copy the kit into the new run folder, and fill the contract's numbers.
#
# The copy also leaves out the compile caches (work/difftest/obj, work/ci/obj), which the tools rebuild on first
# use, and the previous checkout's c2scope Wine prefix and its backups. The new checkout gets a fresh
# work/c2scope-wineprefix copied from the c2scope master instead, which saves about 3 GB per batch.
#
# usage: bash /home/d/Documents/spore/tools/batch-kit/setup_run.sh <previous NAME> <NAME> [limits]
#   limits (defaults in brackets): --functions [21] --workers [7] --per-worker [3] --launch-cap [20]
#                                  --worker-launches [25] --function-launches [8] --checkpoint [4]
#
# It never deletes anything, and it refuses to start if the new checkout already exists.
# Last line: SETUP_OK <run folder>, then the contract placeholders that are still yours to fill.
set -euo pipefail
KIT=$(dirname "$(realpath "$0")")
# shellcheck source=kit_lib.sh
source "$KIT/kit_lib.sh"
ROOT=${SPORE_ROOT:-/mnt/mslug-hdd/spore}   # SPORE_ROOT is for testing the kit on a throwaway tree; the default is the external SSD (2026-12-06)
case "$ROOT" in /mnt/mslug-hdd*) mountpoint -q /mnt/mslug-hdd || die "/mnt/mslug-hdd is not mounted; ROOT=$ROOT would land on the internal disk" ;; esac

test $# -ge 2 || die "usage: setup_run.sh <previous NAME> <NAME> [--functions N ...]"
PREVNAME=$1 NAME=$2; shift 2
functions=21 workers=7 per_worker=3 launch_cap=20 worker_launches=25 function_launches=8 checkpoint=4
while [ $# -gt 0 ]; do
  test $# -ge 2 || die "$1 needs a number"
  case "$1" in
    --functions) functions=$2 ;;
    --workers) workers=$2 ;;
    --per-worker) per_worker=$2 ;;
    --launch-cap) launch_cap=$2 ;;
    --worker-launches) worker_launches=$2 ;;
    --function-launches) function_launches=$2 ;;
    --checkpoint) checkpoint=$2 ;;
    *) die "unknown option $1" ;;
  esac
  [[ $2 =~ ^[0-9]+$ ]] || die "$1 needs a number, got $2"
  shift 2
done
[ $((workers * per_worker)) = "$functions" ] || die "workers x per-worker ($workers x $per_worker) is not --functions $functions"
[ "$launch_cap" -le "$functions" ] || die "--launch-cap $launch_cap is above --functions $functions"
[ "$checkpoint" -lt "$function_launches" ] || die "--checkpoint must be below --function-launches"

PREV=$ROOT/spore-$PREVNAME
RUNPREV=$PREV/work/scratch/runs/$PREVNAME
NEW=$ROOT/spore-$NAME
RUN=$NEW/work/scratch/runs/$NAME
test -d "$RUNPREV" || die "no previous run folder $RUNPREV"
test ! -e "$NEW" || die "$NEW already exists; pick another NAME or ask the user"

step "1" "copy $PREV without its run folders"
# -a keeps the virtualenv and toolchain links, -H keeps hard links; the run folders stay in the old checkout.
# The caches and the old c2scope prefix (with its .lock, .keeper and backup copies) are left out; see the header.
rsync -aH --exclude='/work/scratch/runs/*' --exclude='/work/difftest/obj' --exclude='/work/ci/obj' \
      --exclude='/work/c2scope-wineprefix*' "$PREV/" "$NEW/"
test -d "$NEW/.git" || die "the copy has no .git"
# Batch runners pass VS8_PREFIX=<checkout>/work/c2scope-wineprefix and stop if it is missing. Copy the master under
# c2scope's own prefix lock (msvc.py takes it while it boots Wine); fall back to the previous checkout's prefix.
C2MASTER=$ROOT/c2scope/work/toolchain/wineprefix   # the master prefix stays on the internal disk when ROOT is the SSD
[ -d "$C2MASTER" ] || C2MASTER=/home/d/Documents/spore/c2scope/work/toolchain/wineprefix
mkdir -p "$NEW/work"
if [ -d "$C2MASTER" ]; then
  flock "$C2MASTER.lock" cp -a "$C2MASTER" "$NEW/work/c2scope-wineprefix"
  echo "c2scope prefix: copied from $C2MASTER"
elif [ -d "$PREV/work/c2scope-wineprefix" ]; then
  cp -a "$PREV/work/c2scope-wineprefix" "$NEW/work/c2scope-wineprefix"
  echo "c2scope prefix: no master at $C2MASTER; copied from $PREV"
else
  echo "c2scope prefix: none (no master at $C2MASTER and none in $PREV); c2scope runs need work/c2scope-wineprefix"
fi
cd "$NEW"
git fetch upstream main
git fetch origin --quiet
git switch --no-track -c "codex/$NAME" upstream/main
mkdir -p "$RUN/readiness" "$RUN/readiness-pool" "$RUN/tasks"
cp -a "$KIT/toolkit" "$RUN/toolkit"
for f in "$KIT"/*.*; do
  case "${f##*/}" in setup_run.sh) continue ;; esac
  cp "$f" "$RUN/"
done
sed -i "s/BATCHNAME/$NAME/g" "$RUN"/*.py "$RUN"/*.sh "$RUN"/*.json "$RUN"/*.md
left=$(grep -l BATCHNAME "$RUN"/*.* || true)
test -z "$left" || die "BATCHNAME left in: $left"
git rev-parse upstream/main > "$RUN/base-sha.txt"
echo "$RUNPREV" > "$RUN/prior-run.txt"

step "2" "contract numbers"
python3 - "$RUN" "$functions" "$launch_cap" "$per_worker" "$workers" "$worker_launches" "$function_launches" "$checkpoint" <<'PY'
from pathlib import Path
import sys
run = Path(sys.argv[1])
keys = ['<FUNCTIONS>', '<LAUNCH_CAP>', '<PER_WORKER>', '<WORKERS>', '<LAUNCHES_PER_WORKER>', '<REPAIRS_PER_FUNCTION>',
        '<CHECKPOINT_AFTER>']
t = (run / 'run-contract.template.json').read_text()
for key, value in zip(keys, sys.argv[2:]):
    t = t.replace(key, value)
t = t.replace('<BASE>', (run / 'base-sha.txt').read_text().strip())
(run / 'run-contract.json').write_text(t)
PY

step "gate" "clean branch at the base"
test -z "$(git status --short)" || die "git status is not clean"
test "$(git rev-parse HEAD)" = "$(cat "$RUN/base-sha.txt")" || die "HEAD is not the base"
echo "SETUP_OK $RUN"
echo "base $(cat "$RUN/base-sha.txt") | functions $functions, workers $workers x $per_worker, launch cap $launch_cap," \
     "launches $function_launches per function / $worker_launches per worker, checkpoint after $checkpoint"
echo "Fill these in run-contract.json (Step 2), then run contract_check.py:"
grep -o '<[A-Z _]*>' "$RUN/run-contract.json" | sort -u | tr '\n' ' '
echo
