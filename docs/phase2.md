# Phase 2 by hand: making matched source readable

Phase 2 makes `src/game` read like the original C++ while every matched function stays byte-exact. AGENTS.md
("Phase 2" and "Rules") sets the rules; this is the working loop, the commands, and the mistakes that get a cleanup
reverted.

## Is my change good? One command

Run this from your checkout. It covers staged, unstaged and uncommitted changes; nothing needs committing first:

```sh
.venv/bin/python tools/contrib/phase2_verify.py --repo . --base origin/main --strict-unmatched --check-overlap
```

It runs the pull request check's own steps on what you changed and ends with `OVERALL: PASS` or `FAIL`:

1. **Changed files:** only `src/game/`, `match/slices/` and `match/include/` may change.
2. **Whitespace:** `git diff --check` must be clean.
3. **Readability:** the total must go down, and no function or file may count higher. That is what lets a pull
   request with no new match pass, as a cleanup.
4. **Goto check:** no changed function may contain a goto.
5. **Inline assembly and license notices:** none may be added.
6. **Gate:** every matched and equivalent function in the affected files must still build to retail's bytes. It
   also checks every name that claims an address (`tools/ci/targets.py`).
7. **Open pull request overlap** (`--check-overlap`): warns if an open pull request touches the same files.
8. **Unmatched functions:** none may move away from retail (`tools/contrib/unmatched_check.py`).
   `--strict-unmatched` makes this a failure instead of a warning.

At the end it prints the before and after totals in the Burndown page's categories, which is what the leaderboard
credits.

**Speed:** steps 1 to 7 take about 30 seconds for two files. Step 8 compiles every unmatched function before and
after, about 4 minutes per file. While editing, add `--skip-unmatched`, and run the full command before opening the
pull request. Add `--files src/game/X.cpp` to check one file.

## The loop

### 1. Pick a file

```sh
.venv/bin/python tools/contrib/task.py --phase2                     # files by remaining work, claimed files hidden
.venv/bin/python tools/contrib/task.py --phase2 src/game/SPGonzago/SPPlanet.cpp   # its stand-ins; functions ranked by count
python3 tools/ci/readability.py --count src/game/SPGonzago/SPPlanet.cpp
```

Most of the counts are in the large files; do not skip them. Claim the file with a draft pull request titled with its
path.

### 2. Know which functions you are in

Each function starts at its marker comment (`// @ 0x...`). Its row in the file's folder (`SPPlanet/manifest.txt`,
`nonmatching.txt` and so on) says what you may do:

| Row is in | You may |
|---|---|
| `manifest.txt` (matched) | Rewrite anything, as long as the gate still passes. |
| `equivalent.txt` | Nothing. Its proof is tied to its exact bytes. |
| `nonmatching.txt`, `partial.txt`, or no row | Only edits that do not change the compiled code (below). |
| Any function with a goto | Nothing, unless you take every goto out. |

### 3. Edit in chunks of 10 to 25 functions

In any function you may:

- Replace `*(T*)((char*)p + 0x14)` with a member of type `T` at `+0x14` in the right struct. Add the member if the
  struct lacks it.
- Remove casts by giving variables, parameters and members their real types.
- Rename `iVar1` / `param_2` to what the value holds, read from how the code uses it.
- Merge duplicate copies of one stand-in type into one, or replace a stand-in with the real class from
  `src/game/include` where the layout agrees.

In functions that do not match yet, only rename locals and swap an offset for a member of the same type at the same
offset. Rename a `FUN_` callee only to a name that a top-level `symbols/*.txt` file gives for that exact address.

### 4. After each chunk, check the file

```sh
.venv/bin/python tools/ci/gate.py src/game/SPGonzago/SPPlanet/manifest.txt src/game/SPGonzago/SPPlanet/equivalent.txt
```

Every row must pass. If one fails, find the instruction your edit changed, then undo or fix the edit:

```sh
.venv/bin/python tools/contrib/check.py 0x00b019d0 --fast --dry-run
```

`--dry-run` stops `check.py` from editing the manifest. `--fast` compiles only what the function needs.

To show that an edit to an unmatched function changed nothing, save the same output before and after and `diff` the
two files.

### 5. Renamed a matched function, or changed its parameter types?

Its mangled name changed, so update its manifest row:

```sh
.venv/bin/python tools/contrib/phase2_manifest_sync.py --apply src/game/SPGonzago/SPPlanet.cpp
```

### 6. Before opening the pull request

Run the one command above, commit, and open the pull request. Say in the description what you replaced.

## What gets reverted

These all came up in review of the December 2026 whole-file cleanups (#1041, #1045, #1049).

- **Respellings that only lower a counter:**
  - `padNN` renamed to `mReservedNN`;
  - a struct named after an address (`T5820`);
  - numbered locals (`elem3`, `tmp7`);
  - invented names for constants that clash with a real enum;
  - casts added to hide an offset, or a helper macro that hides one.

  If you cannot tell what a value is, leave its name.
- **Moving a goto function's text:** merging or renaming a type that a goto function uses changes that function.
  Keep the old name for it as a `typedef` in the file's preamble.
- **Renaming a class that an unmatched function belongs to:** CI then cannot find the function ("missing at head").
  That includes a stand-in whose inline operators unmatched code calls: a merge renames them.
- **Callee names CI cannot place:** names found only under `symbols/slices/`, and header methods marked "dev only",
  have no address CI knows, so an unmatched caller fails as "unplaced name".
- **Stray files:** BSD `sed -i -e` leaves a `file.cpp-e` backup behind. Check `git status` before committing.

## When a layout looks wrong

Settle it from retail's code, not from comments. `check.py 0x<va> --dry-run` shows retail's instructions (`-`
lines) beside yours (`+`). Its `stores:` line lists the offsets that only one side writes to. #1050 found two
layout errors that way:

- a pad 1 byte long where retail needs 0xf;
- base-class members placed at whole-object offsets.

If the unmatched check still flags a change that you have shown moves toward retail, explain it in the pull request;
a maintainer adds `unmatched-further-ok`.
