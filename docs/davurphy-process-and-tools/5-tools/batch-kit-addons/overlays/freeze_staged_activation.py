"""Overlay: freeze.sh step 9 activates workers only up to max_active_workers.

The kit's step 9 activates every worker (except one that owns only the held row), and the ledger refuses an
activation past max_active_workers ("Concurrency limit reached"), so a run with more workers than active slots
stopped at step 9 before the briefs were made. With this overlay step 9 activates workers in owner order until
max_active_workers are active and leaves the rest reserved. The coordinator then runs
addons/activate_next.py each time release_worker.py frees a slot. A run with max_active_workers equal to
worker_count behaves exactly as before.
"""
FILE = "freeze.sh"
TESTED = "step 9 run on a copy of the kit with a 20-worker ledger, max_active_workers 5 (SELF-CHECK.md)"
EDITS = [
    ('  elif [ "$only_held" = 1 ]; then\n'
     '    echo "$w holds only the held row $held: left reserved until the coordinator releases that row"\n'
     '  else\n'
     '    ledger activate "$w"\n'
     '  fi\n',
     '  elif [ "$only_held" = 1 ]; then\n'
     '    echo "$w holds only the held row $held: left reserved until the coordinator releases that row"\n'
     '  elif [ "$($PY -c \'import json,sys; s=json.load(open(sys.argv[1])); '
     'print(int(sum(v == "active" for v in s["workers"].values()) >= s["contract"]["max_active_workers"]))\' '
     '"$RUN/ledger/ledger.json")" = 1 ]; then\n'
     '    # add-on overlay freeze_staged_activation: the rest wait for addons/activate_next.py\n'
     '    echo "$w left reserved: max_active_workers are active; addons/activate_next.py activates it when a slot frees"\n'
     '  else\n'
     '    ledger activate "$w"\n'
     '  fi\n'),
]
