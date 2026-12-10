# tools/link: link SporeApp.exe from our source

    .venv/bin/python tools/link/emit.py --jobs 16    # compile every function and find what each reference points at
    .venv/bin/python tools/link/align.py             # place more names by the order of references
    .venv/bin/python tools/link/link.py              # work/link/SporeApp.exe, SporeApp.map and report.json

Needs the toolchain, the open-source libraries (`tools/ci/setup_oss.sh`, which also makes `work/match`) and your own
analysis image (`tools/contrib/make_image.py`); nothing it reads from the game is written to the repository.

Source files still disagree about names (a caller's `FUN_00c4a0c0` is another file's `cSPMission::PickRewards`), so the
linker cannot be given their objects directly. `emit.py` finds the retail address behind every reference: for a
byte-exact function its fingerprint says, for any other `tools/difftest`'s resolver does. `link.py` then names every
function `f_<address>`, so the two ends meet, and gives the result to Microsoft's linker. No /FORCE: a duplicate or an
undefined symbol is an error.

What is not ours yet, and listed in `work/link/report.json`:
- `missing_functions`: called, and no source builds them. Each is a stub that writes its address to
  `SporeApp.trap.txt` and exits.
- `unresolved_calls`: names nothing gives an address to; stubs as well.
- global data: starting values are read from your copy of the game when linking.

`trap.c` also reports crashes (`SporeApp.crash1.txt`); `where.py SporeApp.map SporeApp.crash1.txt` names the addresses.
