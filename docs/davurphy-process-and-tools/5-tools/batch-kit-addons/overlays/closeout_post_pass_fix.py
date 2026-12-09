"""Overlay: closeout.py accepts a coordinator fix made after the worker's PASS, when a record of it exists.

closeout.py requires the production body to hash to the worker's after_body_sha256. A post-PASS fix (the user's
per-function decision; big5-c2scope-20261128: 0x00eff790, "Fix and include, flagged (Recommended)") changes the
body, so the row would never close. With this overlay a row closes with a different body only when
coordinator/<va>-post-pass-fix.json exists and holds: the address, the user's decision in their words
(user_decision), the worker's body hash and the fixed body hash equal to production now. The record is pinned
into the accepted result. Rows without a record are checked exactly as before.
"""
FILE = "closeout.py"
TESTED = "generalised from the one-row exception big5-c2scope-20261128 used for 0x00eff790"
EDITS = [
    ('        assert assertions["after_body_sha256"]==method["body_sha256"]\n',
     '        fix=REVIEW/(va+"-post-pass-fix.json")\n'
     '        if fix.is_file():\n'
     '            # add-on overlay closeout_post_pass_fix (KIT-ADDON-POLICIES.md): a fix after the PASS, by user decision\n'
     '            fixed=json.loads(fix.read_text())\n'
     '            assert fixed["address"]==address, fix\n'
     '            assert isinstance(fixed.get("user_decision"),str) and fixed["user_decision"].strip(), \\\n'
     '                f"{fix}: a post-PASS fix needs the user\'s decision in their words (user_decision)"\n'
     '            assert fixed["worker_body_sha256"]==assertions["after_body_sha256"], f"{fix} is not for the worker\'s PASS body"\n'
     '            assert fixed["fixed_body_sha256"]==method["body_sha256"], f"production body differs from {fix}"\n'
     '            result["extensions"]["post_pass_fix"]=run_ledger.pin(fix)\n'
     '        else:\n'
     '            assert assertions["after_body_sha256"]==method["body_sha256"]\n'),
]
