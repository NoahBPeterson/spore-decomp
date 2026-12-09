"""Overlay: integrate.py record runs check.py with the audit spec's flags.

Without it the production check compiles with whatever check.py chooses, which can differ from the flags the
worker's PASS was built with (big5-c2scope-20261128 needed this for its rows). The spec's flags come from the
worker's compiler record (audit_intake.py).
"""
FILE = "integrate.py"
TESTED = "used for all 4 accepted rows of big5-c2scope-20261128 (run-local copy, same text)"
EDITS = [
    ("        dry = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, '--dry-run', '--no-quick'],\n",
     "        # add-on overlay integrate_flags: build with the flags the worker's PASS used\n"
     "        flag_args = ['--flags', ' '.join(spec['flags'])] if spec.get('flags') else []\n"
     "        dry = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, *flag_args, '--dry-run', '--no-quick'],\n"),
    ("            code = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, '--no-quick'],\n",
     "            code = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, *flag_args, '--no-quick'],\n"),
]
