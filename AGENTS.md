# Contributing: rebuild Spore one function at a time

This project rebuilds Spore's `SporeApp.exe` (the 2008 PC game) as readable C++ that compiles to exactly the same
machine code as the shipped game. A function counts when its compiled bytes are identical to the retail function's.
"Almost" counts as zero.

This guide is for people and for AI agents. You need your own copy of Spore (Steam) for the instruction
diffs that show what still differs; everything else runs from the repo.

## How a match is checked

Every pull request is checked by the **Byte-match check** (`.github/workflows/byte-match.yml`). It compiles the files
your change can affect with the original compilers and compares every function listed in a `manifest.txt` with a
**retail fingerprint** (`tools/ci/fingerprints.jsonl`): the function's size, which byte positions hold addresses,
the addresses retail uses there, and a SHA-256 of the rest. Fingerprints contain no instructions and no names; the
check never sees the game. Because addresses are masked, the bytes match whatever your names point at, so the check
also compares each name that claims an address (`g_15b7458`, `FUN_00abcdef`, or a mangled name `symbols/` records)
with the address retail uses at that spot, and fails a new match whose name points elsewhere (`tools/ci/targets.py`). It
also fails a plain number where retail has an address (the fingerprint lists retail's relocated offsets): name it.
It also compares the strings, floats and tables a function uses with hashes of retail's (`tools/ci/literals.py`), and
fails one that differs: the bytes match with any text or number there. `check.py` shows what retail has. The wrong ones
that were on `main` when this landed are in `tools/ci/known_literals.txt`; fixing them is welcome.
A function that has objects to destroy when an exception passes through it also has a **cleanup fragment**: a small
piece of code that the compiler puts elsewhere in the game. It must match retail too (`tools/ci/eh_fragments.py`): when
it differs, an object's type, destructor or order of construction is not the original's, even though the function's own
bytes match. 53 functions that counted before this check have a `nonmatching.txt` note that says so; fixing them is welcome.

`symbols/` maps retail addresses to names. The addresses come from functions that matched retail's bytes, but the
names, and the types and signatures inside them, are our reconstruction: our tools wrote them from our own source at
the time (some come from the development build's debug data). The retail game has no names or types. Treat them as a
strong hint, not ground truth: when retail's bytes show a different signature (`test al` for a `bool` return, `jge`
for a signed one), the bytes win. Fix the source, and say in the pull request that the `symbols/` row is stale so a
maintainer updates it.

Functions that do not match yet are checked too: none may move away from retail. The check builds every unmatched
function your change can reach (in a file you changed, or one whose `#include`s reach a header you changed) before and
after your change (`tools/contrib/unmatched_check.py`), and fails one that now uses a member offset, constant or call
target that neither the old build nor retail uses, stops using one retail uses, calls a name with no known address,
or no longer builds (retail's numbers come from the fingerprints and `tools/ci/operands.jsonl`, numbers only). Run it
yourself first: `.venv/bin/python tools/contrib/unmatched_check.py --base origin/main` (with your analysis image it
also compares float constants). If a change is right and still flagged, say why in the pull request; a maintainer adds
`unmatched-further-ok`.

The check passes when every affected function matches its fingerprint (apart from the long-standing ones in
`tools/ci/known_failures.txt`), no function that matched before has been dropped, and **at least one function is
byte-exact, or newly proven equivalent or c2force-equivalent (step 6), that was not before** (a pull request that changes only `nonmatching.txt` / `partial.txt` notes needs
no match; one that brings unmatched functions closer to retail passes with a maintainer's `closer-verified`, step 7). You
can run the same check locally (below) before you open the pull request.

## Setup (once)

1. Python 3.10+:
   `python3 -m venv .venv && .venv/bin/pip install pefile capstone pycryptodome`
2. Wine (any recent version) and `msitools` (`msiextract`), on macOS or Linux. On Windows, use WSL.
3. The compilers, from Microsoft's own installers (about 120 MB, nothing is installed, every file is hash-checked):
   `sh tools/ci/setup_toolchain.sh`
   This gives Visual C++ 2008 SP1 (cl 15.00.30729.01) for most of the game and the Visual C++ Toolkit 2003 1.01
   (cl 13.10.3077) for Havok and RenderWare code (rows with the `/vc71` flag). Then
   `sh tools/ci/setup_oss.sh` fetches the open-source libraries some functions are compiled from (libjpeg, libpng,
   zlib, OpenSSL, EA's EAWebKit packages; about 19 MB, hash-checked) into `work/`.
4. Your own copy of Spore (Steam). Build the analysis image from it, so `check.py` can show an instruction diff
   (without it you only learn that bytes differ, not which):
   `.venv/bin/python tools/contrib/make_image.py "<Spore>/SporeBin/SporeApp.exe"` (must print `IMAGE OK`).
   The image is game code. It stays in `work/`, which git ignores. Never commit, upload or share it.
5. [c2scope](https://github.com/NoahBPeterson/c2scope), our tools for seeing why the compiler chose what it chose
   (Python 3.11+): `git clone https://github.com/NoahBPeterson/c2scope work/c2scope`. **Update it every day you work**,
   before you start: `git -C work/c2scope pull`. It changes most days, and its fixes come from near misses like yours.
   Part of it is a Rust engine (install [Rust](https://rustup.rs) once); build it after the clone and after each pull:
   `cargo build --release --manifest-path work/c2scope/tools/c2rs/Cargo.toml`. Without it `check.py` still checks
   your function, but not every c2scope tool runs, and `neartriage` cannot give its verdict.

## The loop

1. **Pick a function.** `.venv/bin/python tools/contrib/task.py --list` offers every open function (complete C++
   source whose bytes still differ, or no source yet) in **your own order**: a shuffle of the whole list seeded by your
   git name and email (or `--seed`), so that people do not all start on the same functions. Work from the top of your
   own list. Functions already in an open pull request are hidden (see step 3). Each row shows the level, the size, the
   tries (how often the function's note was rewritten, from git history) and the note left by whoever worked on it last.
   Narrow it with `--level moderate` or `--max-size 512`, which keep your own order. `--by tries`, `--by diff` and
   `--by size` sort the easiest first instead, but they show everybody nearly the same functions, so expect company.
   For a function with "no source yet", `task.py <address>` names the new file to create.
   Rows marked "same shape as 0x..." are functions whose bytes a generated match reproduced with another function's
   source that calls or reads other addresses (`match/shape_only.txt`): copy that function, point its calls and
   globals at what retail uses here, and `check.py` records it. These count as byte-exact once written, and the site
   credits them in a separate "names fixed" column, not as new functions.
2. **Read its context.** `.venv/bin/python tools/contrib/task.py 0x00529690` prints its source file, status, compiler
   flags, retail size, includes and current source. For a function that others have tried, it also prints every
   earlier version of its note (what each person tried and how many bytes differed) and links any closed pull
   request for it: an attempt that was not merged still has its source there, so start from the closest one
   instead of from scratch.
3. **Say you are on it.** Open a draft pull request early, titled with the address (`0x00529690: ...`). That is your
   claim: within minutes the function is listed in
   [`claims.txt`](https://raw.githubusercontent.com/NoahBPeterson/spore-decomp/claims/claims.txt) and drops out of
   everybody else's `task.py --list`, and `task.py <address>` warns anyone who looks it up. A claim lasts while the
   pull request is open. **A draft with no push for 6 hours is closed** (`tools/site/stale_drafts.py`, hourly; editing
   the description is not a push), which releases its claims: push to the branch and reopen it when there is more. **Before starting each function**
   (every one in a batch, and each replacement), run `task.py <address>`: it checks claims live, including draft pull
   requests opened minutes ago, and says whose they are. If someone else has it, pick another function unless they
   agree to hand it over. A local queue or reservation is not a claim; only an open pull request is.
   **Put your matches together in one pull request**, not one pull request per function: every pull request is reviewed
   and merged by hand, so ten functions in one land much sooner than ten pull requests. One draft claims them all: list
   the addresses in its description on `claim:` lines (`claim: 0x00529690 0x005296c0`, one or more per line), and edit
   the description when you add or drop one. **A named function counts only when the pull request changes its source
   file or its note** (for one with no source yet: any file under `src/game` or `match`), so a draft with no commit
   of work claims nothing; and **one person can hold at most a tenth of the open functions**, rounded up (their oldest
   pull requests first). `claims.txt` lists what was left out, at its top (`tools/site/claims.py`). About 10 to 50 functions, or a day's work, is a good size; stay under 300
   changed files, where GitHub stops showing the diff. Each function is credited the same either way. Proven-equivalent
   functions and notes can go in the same pull request. Before marking it ready, take out any function that does not
   pass, so it does not hold up the rest; it can go in your next one.
4. **Write, build, compare.** Edit the source, then `.venv/bin/python tools/contrib/check.py 0x00529690`. In a big file,
   `check.py 0x00529690 --fast` compiles only what the function needs (checked once against the whole file; a MATCH is
   always confirmed on the whole file). It prints
   `MATCH`, the compiler errors, or an instruction diff against the original, followed by a **quick check** (seconds):
   `DIFFERS` means the source computes something else (it says what: a return value, a call, a write, with inputs
   that show it), so fix the logic; `EQUIVALENT` means it only compiles differently, so try a lever or record the
   proof (step 6); `LIKELY DIFFERS` and "could not decide" are hints. On a function
   that differs, `check.py` also runs c2scope's **`neartriage.py`** (setup, step 5). Start from its answer: it names the
   kind of difference (a wrong value, a missing call, a register, the instruction order, ...) and prints the c2scope
   command to run next, so you do not have to guess which tool fits. Run that command inside `work/c2scope`;
   `check.py` leaves the original's listing and your object in `work/scratch/orig/<address>.s` and `.obj` for it. `structure` or `calls` means the source is not the
   original's yet: fix that before any codegen lever. Before inventing source shapes, look
   up the difference in `docs/codegen.md`: most residual diffs are a known lever (`__restrict`, a single-expression
   virtual call, `_ReadWriteBarrier()`, declaration order, ...).
5. **On MATCH**, `check.py` records it for you: it adds the function's `manifest.txt` line and removes its
   `nonmatching.txt` (or `partial.txt`) line. When the batch is done, mark the pull request ready and fill in the template, including the
   model or tool that wrote the code. (`--dry-run` prints those changes instead of making them.) **A pull request
   is merged only when it is open and marked ready: drafts are never merged**, however long they wait. Each time you
   open a new pull request, check that none of your earlier finished ones was left in draft by mistake
   (`gh pr list --author @me --draft`) and mark any that are done ready. Once a pull request
   is marked ready, do not add commits to it; put new work in a new pull request (resolving a conflict is the
   exception). When another merge leaves your pull request in conflict with `main`, run `git fetch origin` and
   `git rebase origin/main`; if it stops on `manifest.txt`, `equivalent.txt`, `nonmatching.txt` or `partial.txt`,
   run `.venv/bin/python tools/contrib/resolve_rows.py`. It keeps both sides' rows, drops the note of any function
   that is now byte-exact, names anything it cannot decide (an address listed twice), and runs the gate on those
   directories. Then `git rebase --continue` and `git push --force-with-lease`. A conflict in a `.cpp` or header is
   yours to resolve by hand; never leave a matched function's note behind to dodge a conflict.
6. **No match? Prove it equivalent.** A function whose bytes still differ can still count, as **proven
   equivalent**: `.venv/bin/python tools/contrib/prove.py 0x00529690` checks, with the game image, that your build
   behaves exactly like the original (same results, same memory writes, same calls with the same arguments, same
   registers a caller can see), not just on test inputs but for every input. On `EQUIVALENT`, `--record` writes the
   function's line into `equivalent.txt` beside its manifest and a small proof file into `equivalent/<address>.json`;
   commit both. The pull request check confirms your source still builds to the bytes that were proved, and a
   maintainer re-runs the proof before merging (the `equiv-verified` label). Equivalent functions are counted
   separately from byte-exact ones (the site stacks them) and stay open: making one byte-exact later still counts. When
   it does, `check.py` also removes its `equivalent.txt` line and proof file (the proof is about bytes your source no
   longer builds).
   `REFUTED` means the source computes something different from the original: fix the source, not the proof.
   `UNKNOWN` means no layer could decide; that is not a verdict on your code. Layers that need extra installs
   (angr, Docker for DDEC) are skipped with a message when missing; see `tools/equiv/LAYERS.md`.
   **c2force-equivalent** (cl 15.00 only) is the third kind. When the only differences left are c2's choices
   (which register a value gets, a scratch-register pick, the order of independent instructions, a stack slot or
   the frame's colour order, whether a value is spilled to memory, an operand swap, a cross-block merge),
   c2force (vs2005-cpp's `tools/c2force.py`, doc `docs/c2/c2force.md`; derivation is not in the public c2scope release
   yet) names those choices in a short directive file: a compile with a patched c2.dll that takes them builds retail's exact bytes. Every directive is
   checked where c2 makes the choice (a register the value's live range may hold, a slot no live element uses, an
   order the dependence graph allows), so the forced code is code c2 itself emits for that source. It is **never a
   byte-exact match**: it counts as equivalent, beside proven ones. The evidence is the source plus the directive file,
   and the pull request check rebuilds it in full (no game, no maintainer re-check):
   `.venv/bin/python tools/c2force/c2force.py try SRC SYM VA FLAGS.. --directives F.c2force -v` (SRC relative to
   `match/`, as manifest rows write it) builds it forced and stock and compares both with the fingerprint; `EQUIV`
   means the forced build matches and the stock one does not. `--minimize OUT` first drops every directive (and
   order-chain node) the match does not need. `record` (same arguments) then writes the `equivalent.txt` row,
   `equivalent/<va>.json` (kind `c2force`) and `equivalent/<va>.c2force` beside SRC; `check [VA..]` re-runs
   recorded rows, as CI does. A directive c2 refuses fails the check (drop it). Before recording, try the source
   levers the oracle points at (c2force's directives say exactly what differs: `schedwant` for an issue order often
   names a store to pin, e.g. `int n = 0; p[n] = v;`); a real byte-exact match always counts more, and when one is
   found later the check marks the equivalent row stale: delete it with its two `equivalent/` files.
7. **Stuck?** After six to eight levers from `docs/codegen.md` without a match or a proof, stop and move on to another
   function. **Code changes are merged when they add at least one new byte-exact or proven-equivalent function, or
   when they bring unmatched functions closer to retail**; the check fails any other. `check.py` prints a
   **closeness** figure for a function that still differs (the share of instructions yours and the original have in
   common, order, registers and numbers ignored; `tools/contrib/closeness.py`). It needs the game, so CI cannot
   compute it: if your source raises it for the functions you changed and lowers it for none, say so in the pull
   request (`unmatched_check.py --base origin/main` prints every changed function's figure, before and after) and a
   maintainer re-runs it and adds `closer-verified`. Without that, a closer attempt that still differs stays on your
   machine. What you learned is welcome as a **notes-only** pull request:
   update the function's `nonmatching.txt` line with the C++ you tried, what worked and what still differs, and change
   nothing else. It has to help the next person write the C++: a note that an assembly copy has the same bytes, or
   that a function was verified, says nothing new and is not merged. Close your draft for the function (that releases the claim); its source stays readable in the closed
   pull request, and `task.py <address>` points the next person to it.
   **Start the note with one word for why it still differs**, then a colon, so that functions stuck on the same
   cause can be counted and solved together (a cause that many share becomes a lever in `docs/codegen.md`):
   `regalloc:` a value is in a different register; `schedule:` the same instructions in a different order;
   `frame:` stack slots or frame size differ; `inline:` something is inlined (or not) differently;
   `layout:` a class, member offset or type in the headers looks wrong; `data:` the size, flags or fingerprint
   the check uses look wrong (open an issue too); `other:` none of these. `task.py --list --category regalloc`
   lists one group. `task.py --list` shows functions
   that are already equivalent as a group of their own (`--category equivalent` lists them all): an exact match still counts.
   Functions whose original is hand-written assembly are only counted there (`--category assembly` lists them). An
   assembly copy never counts, so leave them for last.

Keep experiments (test files, notes, listings) in `work/scratch/`: `work/` is ignored by git, so nothing there ends
up in your pull request by accident.

## Phase 2: source that reads like the original

A byte-exact function can still read like machine code. The site's
[Burndown](https://noahbpeterson.github.io/spore-decomp/burndown.html) page counts what is left in `src/game`: local
copies of real classes, stand-in types (`cWidget_s00a7_a580`, structs with `pad` / `unk` filler) and the casts that
reach them, raw byte offsets, placeholder names, machine variable names, functions in `_at_<address>.cpp` placeholder
files, and functions whose source is still only in `match/slices`. Its leaderboard credits what each merged pull
request lowers. `match/slices` is where any source that matches counts first; phase 2 work happens in `src/game`.

1. **Pick a file.** `.venv/bin/python tools/contrib/task.py --phase2` lists the files in `src/game` with the least
   work first, in your own order, with files that hold a claimed function hidden. `--focus copies` (or `address`,
   `partial`, `vcasts`, `offsets`, `names`, `locals`, `at`) lists one kind. Claim the file as for a function: a draft
   pull request titled with the file's path.
2. **Read it.** `task.py --phase2 src/game/<dir>/<file>.cpp` names its stand-in types and ranks its functions by
   raw offsets, placeholder names and machine variable names.
3. **Fix it, in this order** (each step makes the next cheaper): delete each local copy of a real class and
   `#include` its header from `src/game/include`; replace stand-ins with the real class (its vtable, its callers and
   the development build's types say which), adding members the header lacks; then write members for byte offsets,
   and real names for placeholder and machine names (`symbols/` holds the names recovered so far).
4. **Keep every function byte-exact.** `.venv/bin/python tools/ci/gate.py <the file's manifest.txt>
   [equivalent.txt]` must still pass. When removing a copy changes the bytes, the copy and the header disagree on a
   layout: the header is the one to fix (see "Everything else is fair game"), and the pull request says what changed.
5. **Open the pull request.** `python3 tools/ci/readability.py origin/main HEAD` shows what it lowers, stand-in types
   included; a pull request that lowers that total and raises no function or file passes as a cleanup, without a new
   match. Say in the description what you replaced.

## Everything else is fair game

To match your function you may change **any other function, source file, header, constructor, class layout, struct
member, global declaration or include** in the contribution paths (`src/game/`, `match/slices/`, `match/include/`).
Fix a wrong member offset, add a missing field, replace a local stand-in struct (`Foo_s0052_88f0`) with the real class
header, reorder declarations, split or merge files: all welcome. The only condition is the check itself: every
function that matched before must still match.

Headers under `src/game/include/` were generated from the developers' debug database and say "do not hand-edit". You
may still edit them, but a regenerate would undo the fix, so the same pull request adds the generator's entry for it:
`src/game/include/overrides/<the header's path>.json` (for `nSPSkinner/cMesh.h`, `overrides/nSPSkinner/cMesh.json`),
holding `{"<class>": {entry}}` in the format of `tools/migrate/layout_overrides.json` (`remove`, `retype`, `insert`,
`vtable_insert`, `decl_overrides`, with the `evidence`; the existing files are examples). The check fails a change to a
generated header's code without it (`tools/ci/override_check.py`); comment-only changes need none, and a
pure regenerate after a generator fix gets a maintainer's `header-regenerated` label instead.

## Rules

- Write real, readable C++ that compiles to the original bytes, with the class and member names the headers give you.
  Use members, not byte offsets: `mpOSData = new (mem) Win32Clipboard(this);`, not
  `*(void**)((char*)this + 8) = ...`. If the struct lacks the member, add it to the struct. A pull request that only
  makes matched code readable this way (no new match) is welcome. The check counts what still reads like machine
  code: byte offsets (`*(T*)(p + N)`, `((T*)p)[N]`, `(char*)this`), casts to built-in and pointer types, placeholder
  names by address or by tool (`FUN_00abcdef`, `DAT_0141b654`, `C_0083eb00`, `VObject`, `Foo_s0052_88f0`), machine
  variable names (`t1001`, `param_1`, `iVar1`), declarations without parameter types (`f(...)`) and `extern "C"`
  declarations of functions and globals the development build has as C++ (declare the real function from its header,
  or in its namespace and class). A new match matters more than these, so the check only warns when a function's count rises; run
  `python3 tools/ci/readability.py origin/main HEAD` to see them (`--count <file>` for one file). A pull request that
  lowers the total and raises no function passes without a new match, as a cleanup, and the site's
  Burndown page credits everything it removed. Byte-exact C++ lifted by a tool (`match/slices/*` files that say so in their first
  line) is the main place to do this: give it the real class, members and names, or make the hand-written version of
  the same function match and delete the lifted file. For a cleanup
  the counter cannot see (a rename, a wrong type), say so in the description and a maintainer adds `cleanup-approved`.
- A class a header in `src/game/include` defines has one definition, that header: never define it again in a source file.
  `tools/ci/no_copies.txt` lists them, and the check fails a pull request that adds a copy of one to `src/game`
  (`tools/ci/copy_check.py`); a renamed copy (`cCity_s00be_6310` of `cCity`) counts too. Include the header; if it lacks a member you need, add the member to the header (with
  its `overrides` entry, below).
- Call a function by the name `src/game` defines it by, or the game cannot link: declare it from its header, or exactly
  as its definition is written (class, parameter types, calling convention), not as a stand-in (`FUN_00abcdef`,
  `Foo_s0052_88f0::Bar`). The check fails a pull request that adds a wrong name for a function `src/game` already
  defines (`tools/ci/name_check.py`); wrong names that are already there may stay. Run it first:
  `.venv/bin/python tools/ci/name_check.py` lists each one with the file and line of the definition. If a caller only
  matches retail with another signature, say so in the pull request and a maintainer adds `wrong-name-ok`.
- A function's note goes in `nonmatching.txt` only when its body is a real decompilation of the whole function. A
  placeholder (`{}`, `{ return a; }`, a stub that skips calls the original makes) goes in `partial.txt`: it needs
  source, not codegen levers. `check.py` prints `STUB:` when it sees one.
- **No `goto`.** Write control flow as blocks: an early `return`, `break` / `continue`, a loop, `if` / `else`. The
  check fails any pull request that adds a goto: a new function with one, or a function that ends up with more gotos
  than it had, whatever wrote it, a lifter included, and no label overrides it. Editing a function that already has
  gotos is fine as long as none is added; taking them out is welcome. If no goto-free source
  matches, the function stays non-matching: remove its manifest row and write its note, and the check lets a match
  go when every source that matched it on `main` has a goto. Functions a pull request does not change are not
  affected, and one that only removes gotos is a cleanup.
- **No inline assembly** without a maintainer's approval: no `__asm` / `_asm`, `_emit`, `__declspec(naked)` or raw
  bytes. The check fails any pull request that adds such a line. The exception is the reviewed float helpers in
  `match/include/sse_helpers.h` (`SseRoundToInt`, `SseTruncToInt`, `SseFloorToInt`, `SseCeilToInt`, `SseClamp`,
  `SseMax`, `SseMaxZero`, `SseSaturate`, `SseClamp01`, and the x87 64-bit rounding `X87RoundToInt64`) and the x87
  rounding helpers in `match/include/x87_helpers.h` (`X87RoundToInt`, `X87RoundToInt64FromDouble`):
  `#include "sse_helpers.h"` / `"x87_helpers.h"` and call them. A function that
  uses only those counts as byte-exact; do not write your own copies. If you are sure a short helper is the only faithful
  spelling (for example retail inlines `fld; fistp` where C++ calls `_ftol2`), add a line
  `asm-override: <why the original needs it, which function>` to the pull request body. A maintainer looks at it and
  either approves it (the `asm-approved` label, which reruns the check) or asks for C++. Without that label the
  check stays red.
- Do not write a constant as the address of a made-up global (`&g_Table2458018` for `0x2458018`): the check sees the
  relocation and fails it.
- The reverse holds too: where retail has an address (a relocation), name it; never write the number. A vtable, a
  global, a string or a callback is `extern "C" char g_13eb938[];` / `extern "C" void FUN_00abcdef();` (or the real
  declaration), used as `(void*)g_13eb938`. The check fails "a number at offset N where retail has an address". Two
  addresses in one object (fields of one global, a table and its end) are one name, not two (cl compiles two names
  as unrelated objects): declare the global with its type and use its members, `g_Foo.mBar` or `&g_Table[n]`. That
  compiles to the same relocation as a byte offset from the global (`(char*)&g_1483f74 + 0x126c`), which the check
  counts like any other byte offset.
- A global the source names for what it is (`gSwayEnabled` for what was `g_1582784`) gets a row
  `01582784 gSwayEnabled` in `data.txt` beside the file's `manifest.txt` (a scoped name as written:
  `SP::cFoo::sInstance`). The row tells the checks where the name points: `targets.py` fails any use whose retail
  address differs, and the unmatched check compares the functions that read it with retail. Without the row, every
  unmatched function that uses the new name is flagged as moving away from retail.
- Only `src/game/`, `match/slices/` and `match/include/` can change in a contribution. Changes to `tools/`, `.github/`
  or the fingerprints need a maintainer; put them in a separate pull request.
- Never commit game files, the analysis image, disassembly or dumps of game code.
- The open-source libraries the game links (jpeg, libpng, OpenSSL, EA's EABase/EASTL/EAText/EAWebKit) are out of scope:
  they are rebuilt from their published sources, not decompiled. `symbols/lib_names.txt` lists their functions; the check
  fails our own version of an OpenSSL, libpng, zlib, libjpeg or expat one, even a byte-exact one: take it out. Never copy their source into the repository: a wrapper
  `#include`s the published file from `work/` (`tools/ci/setup_oss.sh`), and the check fails a line with a third-party
  copyright or license notice. Matches of these functions need a maintainer's `oss-reviewed` label and are counted
  apart from Spore's own code (`THIRD_PARTY.md`).

## Where to read more

- `docs/codegen.md`: how the 2008 and 2003 compilers turn source into the shapes you see in a diff, and which source
  choices move them. Read it once; it saves many builds.
- `docs/matching.md`: matching workflow, flags, and the `/vc71` code.
- `docs/phase2.md`: the phase 2 cleanup loop by hand, the one command that checks a change the way CI does
  (`tools/contrib/phase2_verify.py`), and the edits that get a cleanup reverted.
- `tools/ci/fingerprint.py`: exactly what the check compares.
