"""Overlay: apply_bundle.py may apply a bundle between launches of a row (policy P3). UNTESTED END TO END.

The kit refuses any bundle once a row has a launch ("Bundle must precede every launch of its row"). In
big5-c2scope-20261128 the 0x00eff790 helper became a body-local workaround because a file-scope declaration
could not be added after launch 8. With this overlay a started row takes a bundle when:
  - the row is in_progress and none of its repairs is in flight (every attempt has an evaluation), and
  - bundle_pretest.py passed for these exact edits on the files as they are now (siblings unchanged).
Then, before the row's next launch: RUN/addons/refresh_packets.py 0x<va> [--flags ...], a new control, and a
re-recorded checkpoint (the old checkpoint pins the old source, so worker.py refuses until then). Those steps
are written in KIT-ADDON-POLICIES.md P3; this overlay checks only the two conditions above.
"""
FILE = "apply_bundle.py"
TESTED = "NO: the guard is self-checked on a copy of the kit; no run has yet applied a bundle mid-row"
EDITS = [
    ("        run_ledger.require(row['state'] == 'unstarted' and not row['attempts'], 'Bundle must precede every launch of its row')\n",
     "        if row['state'] != 'unstarted' or row['attempts']:\n"
     "            # add-on overlay apply_bundle_mid_row (KIT-ADDON-POLICIES.md P3)\n"
     "            run_ledger.require(row['state'] == 'in_progress', 'A mid-row bundle needs an in_progress row')\n"
     "            run_ledger.require(all(a['evaluation'] is not None for a in row['attempts']),\n"
     "                               'A repair of this row is in flight: wait for its evaluation')\n"
     "            sys.path.insert(0, str(RUN / 'addons'))\n"
     "            import bundle_pretest\n"
     "            bundle_pretest.require_passed(RUN, va, bundle['edits'], REPO)\n"
     "            print('mid-row bundle: next run addons/refresh_packets.py, a new control and a re-recorded checkpoint')\n"),
]
