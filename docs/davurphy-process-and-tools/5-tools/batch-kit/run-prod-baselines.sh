#!/usr/bin/env bash
set -u
run=/mnt/mslug-hdd/spore/spore-BATCHNAME/work/scratch/runs/BATCHNAME
cd /mnt/mslug-hdd/spore/spore-BATCHNAME
for va in $(cut -f2 "$run/hypotheses.tsv"); do
  out="$run/readiness/$va.check.txt"
  test -e "$out" && continue
  PYTHONPATH="$run/toolkit" .venv/bin/python -c 'import subprocess,sys; from pathlib import Path
from validation_lock import validation_lock
with validation_lock(Path.cwd()):
    sys.exit(subprocess.run([sys.executable,"tools/contrib/check.py",sys.argv[1],"--dry-run","--no-quick"]).returncode)' "0x$va" > "$out" 2>&1
  echo "0x$va rc=$?"
done
