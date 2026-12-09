"""Overlay: apply_bundle.py never overwrites an earlier bundle's evidence.

The kit writes coordinator/bundles/<va>.json and .diff each time, so a second bundle on a row (a reverted form,
a mid-row change) replaces the first one's record. With this overlay the first keeps <va>.json/.diff and later
ones get <va>.2.json, <va>.3.json, ... (big5-c2scope-20261128 had to rename the forwarder form's record by hand).
"""
FILE = "apply_bundle.py"
TESTED = "self-check on a copy of the kit only"
EDITS = [
    ("    (OUT / f'{va}.diff').write_text(diff)\n    evidence = OUT / f'{va}.json'\n",
     "    # add-on overlay apply_bundle_keep_evidence: the first bundle keeps <va>.json, later ones <va>.<n>.json\n"
     "    n = 1\n"
     "    while any((OUT / (f'{va}{ext}' if n == 1 else f'{va}.{n}{ext}')).exists() for ext in ('.json', '.diff')):\n"
     "        n += 1\n"
     "    stem = va if n == 1 else f'{va}.{n}'\n"
     "    (OUT / f'{stem}.diff').write_text(diff)\n"
     "    evidence = OUT / f'{stem}.json'\n"),
]
