#!/usr/bin/env bash
# Step 3 in one command: contract gate, upstream gate, ownership snapshot, widened task list, screen,
# triage baselines (into readiness-pool/, reusing prior-run caches with no task.py calls), and classify.
#
# usage: bash "$RUN/pool.sh"           widened default (--level any --max-size 300 --by diff, cap 400, 10/source)
#        bash "$RUN/pool.sh" --narrow  legacy easy/moderate band (--max-size 256, min 200, cap 260, 4/source)
# Override any limit via POOL_MIN, POOL_CAP, POOL_PER_SOURCE, POOL_MAX_DIFF, POOL_MAX_SIZE.
# Last line: POOL_OK <shortlisted> shortlisted, or STOPPED with what to do.
set -euo pipefail
RUN=$(dirname "$(realpath "$0")")
REPO=$(realpath "$RUN/../../../..")
# shellcheck source=kit_lib.sh
source "$RUN/kit_lib.sh"
cd "$REPO"
export PYTHONPATH="$RUN/toolkit"
export WINE_KEEP=${WINE_KEEP:-0}
export CCACHE=${CCACHE:-0}

mode=wide
if [ "${1:-}" = "--narrow" ]; then
  mode=narrow
elif [ -n "${1:-}" ]; then
  die "unknown option $1 (supported: --narrow)"
fi

if [ "$mode" = "narrow" ]; then
  MIN=${POOL_MIN:-200}
  export POOL_CAP=${POOL_CAP:-260}
  export POOL_PER_SOURCE=${POOL_PER_SOURCE:-4}
  export POOL_MAX_DIFF=${POOL_MAX_DIFF:-34}
  export POOL_MAX_SIZE=${POOL_MAX_SIZE:-256}
  list_args=(--list --max-size "$POOL_MAX_SIZE")
else
  # Policy (2026-12-08, after b18/b19): easy/moderate had <20 rows left, so widen directly and screen once.
  # --by diff orders fewest differing bytes first, so allow diff up to max-size (b19 matched rows at diff 49-75).
  MIN=${POOL_MIN:-60}
  export POOL_CAP=${POOL_CAP:-400}
  export POOL_PER_SOURCE=${POOL_PER_SOURCE:-10}
  export POOL_MAX_DIFF=${POOL_MAX_DIFF:-300}
  export POOL_MAX_SIZE=${POOL_MAX_SIZE:-300}
  list_args=(--list --level any --max-size "$POOL_MAX_SIZE" --by diff)
fi

step "1" "contract and upstream gates"
python3 "$RUN/contract_check.py" || die "fill run-contract.json first (Step 2)"
bash "$RUN/check_upstream.sh" || die "upstream moved: run follow_upstream.sh, then pool.sh again"

step "2" "ownership snapshot"
set_aside "$RUN/ownership-initial"
.venv/bin/python "$RUN/snapshot.py" "$RUN/ownership-initial"

step "3" "task list ($mode, max-size $POOL_MAX_SIZE)"
.venv/bin/python tools/contrib/task.py "${list_args[@]}" > "$RUN/.task-list.tmp" 2> "$RUN/task-list.err"
mv "$RUN/.task-list.tmp" "$RUN/task-list.txt"
echo "$(wc -l < "$RUN/task-list.txt") task-list lines"

step "4" "screen (cap $POOL_CAP, up to $POOL_PER_SOURCE per source)"
.venv/bin/python "$RUN/screen.py" | tee "$RUN/screen.log"
count=$(grep -o '^[0-9]* shortlisted addresses' "$RUN/screen.log" | tail -n 1 | cut -d' ' -f1 || true)
test -n "$count" || die "screen.py printed no shortlist count"
[ "$count" -ge "$MIN" ] || die "only $count shortlisted addresses (at least $MIN expected); report to the user"

step "5" "triage baselines into readiness-pool/ (cached from prior run, no task.py)"
mkdir -p "$RUN/readiness-pool"
.venv/bin/python "$RUN/prepare_baselines.py" --triage "$RUN" "$RUN/readiness-pool" \
  "$RUN/ownership-initial/snapshot.json" "$RUN/proposed-addresses.txt" \
  > "$RUN/pool-baselines.log" 2>&1
tail -n 5 "$RUN/pool-baselines.log"

step "6" "classify"
.venv/bin/python "$RUN/classify.py"   # needs the checkout venv (pefile); system python3 classified 257/260 as norecord (b15)
echo "POOL_OK $count shortlisted; next: Step 4 from classify.tsv"
