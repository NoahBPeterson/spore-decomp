#!/usr/bin/env bash
# Step 6 in one command: upstream gate, task.py claim checks, production baselines, packets, and every gate.
#
# usage: bash "$RUN/claim_checks.sh"            first run, or after replacing a roster row (only new addresses run)
#        bash "$RUN/claim_checks.sh" --refresh  after upstream moved: sets the old task and readiness records aside
#
# Reads roster-draft.txt (build_roster.py) and alternates.txt. Writes proposed-A.txt, tasks/, readiness/,
# prepare-baselines.log, then packets/ and roster.json through prepare_roster.py.
# Last line: CLAIM_CHECKS_OK, or STOPPED with what to do.
set -euo pipefail
RUN=$(dirname "$(realpath "$0")")
REPO=$(realpath "$RUN/../../../..")
# shellcheck source=kit_lib.sh
source "$RUN/kit_lib.sh"
cd "$REPO"
export PYTHONPATH="$RUN/toolkit"

step "1" "upstream gate"
bash "$RUN/check_upstream.sh" || die "upstream moved: run follow_upstream.sh, then claim_checks.sh --refresh"

base=$(cat "$RUN/base-sha.txt")
if [ "${1:-}" != "--refresh" ] && test -f "$RUN/tasks/.base" && [ "$(cat "$RUN/tasks/.base")" != "$base" ]; then
  die "the task records were made at base $(cut -c1-9 "$RUN/tasks/.base"), and the base is now ${base:0:9}: run claim_checks.sh --refresh"
fi
if [ "${1:-}" = "--refresh" ]; then
  step "1b" "set the old records aside"
  set_aside "$RUN/tasks"
  set_aside "$RUN/readiness"
  set_aside "$RUN/prepare-baselines.log"
  mkdir -p "$RUN/tasks" "$RUN/readiness"
fi

step "2" "proposed addresses: roster, then alternates"
test -s "$RUN/roster-draft.txt" || die "roster-draft.txt is missing (run build_roster.py)"
{ cat "$RUN/roster-draft.txt"; if [ -f "$RUN/alternates.txt" ]; then cat "$RUN/alternates.txt"; fi; } \
  | tr -s ' \t' '\n\n' | tr 'A-FX' 'a-fx' | sed -e 's/^0x//' | awk 'NF && !seen[$1]++ {print $1}' > "$RUN/.proposed-A.tmp"
mv "$RUN/.proposed-A.tmp" "$RUN/proposed-A.txt"
echo "$(wc -l < "$RUN/proposed-A.txt") proposed addresses"

step "3" "task.py claim checks (one at a time)"
bash "$RUN/fetch_tasks.sh"
echo "$base" > "$RUN/tasks/.base"
tasks_ok=1
python3 "$RUN/gate_claims.py" tasks || tasks_ok=0

step "4" "production baselines (all proposed addresses; existing records are kept)"
rc=0
SPORE_BATCH_PRODUCTION_BASELINES=1 .venv/bin/python "$RUN/prepare_baselines.py" "$RUN" "$RUN/readiness" \
  "$RUN/ownership-initial/snapshot.json" "$RUN/proposed-A.txt" > "$RUN/prepare-baselines.log" 2>&1 || rc=$?
echo "prepare_baselines rc=$rc; last lines of prepare-baselines.log:"
tail -n 5 "$RUN/prepare-baselines.log"
baselines_ok=1
python3 "$RUN/gate_claims.py" baselines || baselines_ok=0
[ "$tasks_ok" = 1 ] && [ "$baselines_ok" = 1 ] || die "a roster row failed a gate above; replace it with a usable alternate (Step 5), then run claim_checks.sh again"

step "5" "packets and roster.json"
.venv/bin/python "$RUN/prepare_roster.py"
echo "CLAIM_CHECKS_OK $(wc -l < "$RUN/roster-draft.txt") roster rows"
