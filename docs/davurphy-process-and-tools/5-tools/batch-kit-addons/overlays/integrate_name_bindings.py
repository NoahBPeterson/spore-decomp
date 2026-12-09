"""Overlay: integrate.py record needs a current name-binding report (policy P1).

Before the production record, coordinator/<va>-name-bindings.json must exist, be for this address and for the
production source as it is now, and have verdict "agree", or "reordered-allowed" when the ABI note records why
the swap stays. Make it after `integrate.py review` with:
  RUN/addons/name_bindings.py --production 0x<va> --flags "<the spec's flags>" --json RUN/coordinator/<va>-name-bindings.json
"""
FILE = "integrate.py"
TESTED = "self-check on a copy of the kit only (big5-c2scope-20261128 ran the same check by hand)"
EDITS = [
    ("        out = REVIEW / f'{va}-production.txt'\n        assert not out.exists(), 'production record already exists'\n",
     "        # add-on overlay integrate_name_bindings (KIT-ADDON-POLICIES.md P1)\n"
     "        import hashlib\n"
     "        nb_path = REVIEW / f'{va}-name-bindings.json'\n"
     "        assert nb_path.is_file(), (f'no {nb_path}: run addons/name_bindings.py --production 0x{va} '\n"
     "                                   f'--flags \"{\" \".join(spec.get(\"flags\") or [])}\" --json {nb_path}')\n"
     "        nb = json.loads(nb_path.read_text())\n"
     "        assert nb['address'] == '0x' + va, nb['address']\n"
     "        assert nb['source_sha256'] == hashlib.sha256((REPO / row['source']).read_bytes()).hexdigest(), \\\n"
     "            'the name-binding report is for another version of the source: run it again'\n"
     "        assert nb['verdict'] in ('agree', 'reordered-allowed'), f\"name bindings: {nb['verdict']} {nb['not_agreeing']}\"\n"
     "        if nb['verdict'] == 'reordered-allowed':\n"
     "            assert 'reordered' in abi.read_text().lower(), 'a kept swap must be explained in the ABI note'\n"
     "        out = REVIEW / f'{va}-production.txt'\n        assert not out.exists(), 'production record already exists'\n"),
]
