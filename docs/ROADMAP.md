# Roadmap: compile, link and run

Written 2026-12-18; the name bucket and link sections were corrected the same day after measuring. This replaces the plan in `docs/PLAN.md` (2026-11-01, built around the hybrid binary) for the
question "what is the shortest path to a `SporeApp.exe` we link ourselves, and that runs?". Numbers come from the
nightly link report (`link-report` branch, `tools/site/link_report.py`) and `docs/progress_history.json`.

## The three goals

| Goal | Meaning | Where we are (2026-12-18) |
|---|---|---|
| Compile | every `.cpp` in `src/game` builds with the original compiler | **Done**: 1,674 files, 0 that do not compile |
| Link | `link.exe` takes all objects (plus the C runtime and the open-source libraries) and reports no unresolved or duplicate symbol | **62,582 unresolved references**, 0 duplicates |
| Run | the linked program starts, reaches the menu, loads a save, plays | Not attempted since the hybrid was shelved (2026-11-01); the hybrid reached the main menu |

A *reference* is one file using one name that nothing in `src/game` or a system library defines. One missing function
used by 40 files is 40 references, so the count overstates the number of distinct things to fix, but it is the number
the report tracks.

## What the 62,582 are made of

| Bucket | Refs | What it is | How it closes |
|---|---:|---|---|
| name | 35,035 | `src/game` already defines the function, under another name or with other types (`FUN_00abcdef` in the caller, `Foo::Bar` at the definer) | **Mostly a type problem, not a rename** (see "What the name bucket is"). Link-time aliases close the name part; the type part is the stand-in and copies cleanup |
| unknown | 12,651 | no evidence says which retail address the name stands for | Find the address (callers' fingerprints, Ghidra, the development build's symbols), then it falls into another bucket |
| missing | 8,316 | the function is not in `src/game` yet (in `match/slices`, or unwritten) | Migrate it into `src/game`; 1,324 functions with source are still only slices |
| data | 5,976 | the address holds a global that nothing defines | Define it once, in its owner file, with retail's initial value (`data.txt` row; policy in memory `data-globals-policy`) |
| library | 604 | open-source or C runtime code | Link the published library builds (`THIRD_PARTY.md`); no decompiling |
| differs | 444 | the report's counter for names shared across files whose definitions disagree (not triaged yet) | Read them, pick one definition |

Since 2026-12-17 the name bucket fell 36,984 to 35,035 (five integration PRs, #1615, #1616, #1626 to #1628), while
unresolved fell 64,557 to 62,582. Matching new functions raises the count (more files, more references), so the total
is a moving target until `missing` is closed.

## What the name bucket is (measured 2026-12-18)

The first version of this roadmap said the name bucket closes by renaming each use to the definer's spelling. Reading
the 35,037 name rows of the report's `unresolved.tsv` showed that is true for only a sliver:

| Rows | What differs between the caller's name and the definer's |
|---:|---|
| 10,521 | the report has no definer name at all (no manifest row names the address) |
| about 17,700 | the **signature**: the caller and the definer spell the argument or return types differently, mostly stand-in types (`cWidget_s00a7_a580*` against the real class) |
| about 2,800 | a member with identical arguments but a different class name |
| about 490 | a free function where only the name differs (1.4%): the only plain rename |
| about 3,500 | C names and others |

The 4,326 rows with a different class span 3,693 distinct (caller class, definer class) pairs, so the tail does not
compress into a short rename table. Renaming by swarm cannot close this bucket cheaply: it is the same type-unification
problem as the stand-ins and copies of real classes (the Burndown page's Types section).

## Measured whole-program link (2026-12-18)

Compile every file of `src/game` with `run_all.compile_one` (flags from the link report), read each object's COFF
symbols, and link with the VC9 `link.exe` under wine (`/DLL /NOENTRY /FORCE:MULTIPLE`, with `msvcrt.lib kernel32.lib
user32.lib oldnames.lib`). Local prototype, not in the repository yet.

| | Result |
|---|---|
| Compile | 1,674 of 1,674 files in 606 s (a busy Mac, load about 11); cached objects make a rebuild much shorter |
| Link, no aliases | 57,290 distinct unresolved symbols (the linker's `LNK1120` count), 62,643 references. The report said 62,582: the report's count is the linker's count within 0.1% |
| Duplicate definitions | none (52 LNK4006 warnings, no LNK2005) |
| Link, with link-time aliases | 22,036 generated aliases (`/ALTERNATENAME:caller_name=definer_name`, built by voting from the name rows) leave 35,233 distinct symbols and 37,993 references, **39% fewer** |

The aliases map the caller's decorated name onto the definer's. That is a hack (it papers over the stand-in types
instead of removing them), and it is plausibly safe only where the caller's bytes are exact, since the calling
convention is baked into them. Where a caller is only "equivalent", the types or calling convention could disagree, and
only a run would show it. A link of one closed subset (`cmn`, `mix`, `plugins`, `SPAudio`) closed only 17%, because
most definers sit outside it: whole-program is the useful unit.

What stays unresolved after the aliases (about 38,000 references):

| Group | About | What it needs |
|---|---:|---|
| functions not in `src/game` (Havok virtuals and others), names with no address evidence | 26,100 | migrate them into `src/game` (the `missing` and `unknown` buckets) |
| `FUN_` names with no definer | 3,980 | a naming pass: find which function each address is |
| `g_` data globals | 3,850 | define them. Idea: generate the definitions from retail's initial bytes locally on the Mac and never commit them; commit only names and types |
| imports | 28 | import libraries |

## Written down for later (not started)

These are the follow-ups the alias test exposed. None has started; each is its own PR.

1. **Link step in `tools/site/link_report.py`**, with the alias generator, so the report shows the linker's own
   unresolved count. It already compiles every file. Also runnable on demand locally (about 10 minutes), not per pull
   request.
2. **Naming pass for the `FUN_` names** (about 4,000) and the 10,521 name rows with no definer name.
3. **Data globals** (about 3,850 `g_`): definitions generated from retail's initial values, kept out of the repository.
4. **Migration of the functions not yet in `src/game`** (about 26,100 symbols), starting with the 1,324 that have
   source in slices.
5. **Type cleanup** (stand-ins and copies of real classes), which is what actually removes the need for aliases.

## The min-max order (no side quests)

The rule: work only on what moves a bucket of the table above, cheapest-per-reference first. Byte-exact matching,
copies of header classes, readability counters and proof work are **not on this path**: a stand-in type used inside one
file links fine (measured 2026-12-17: two vector stand-in PRs moved unresolved by 14), and "equivalent" source links as
well as byte-exact source does.

1. **Close `name` (35,035) with link-time aliases first.** One generated alias file closes about 39% of all
   references at once (measured above), for the cost of one script and a link step in the report. The type part of the
   bucket (stand-ins in signatures) then closes through the type cleanup, not by renaming. The earlier plan was a swarm
   of cheap sessions renaming uses file by file: the first pass kept 679 of 693 sessions' edits and fixed about 2,460
   references for $13.84 (about $5.6 per 1,000), but the name data above shows most of the rest are not renames, so
   that pass is on hold.
2. **Close `data` (5,976).** Same swarm, different prompt: define each global once at its owner, name from usage.
3. **Close `missing` (8,316).** Finish the migration into `src/game` (by size 51% of the code is migrated, by count
   32%): the 1,324 functions that have source in slices come first, since they need no new decompilation.
4. **Close `unknown` (12,651).** After 1 to 3, re-run the report: many of these move into the other buckets once their
   neighbours are named. What remains needs new address evidence.
5. **Close `library` (604) and `differs` (444).**
6. **Link early and often (not last).** Link whole-program from now on, not a subset: a closed subset closed only 17%
   because most definers are elsewhere. A link exposes problems the report cannot: two compilers in one link (cl 13.10
   for Havok/RenderWare, cl 15.00 for the rest), COMDAT folding, static-initializer order, the anonymous-namespace
   hashes (`?A0x...`, unchanged by renames). The first whole-program link ran clean of duplicates (above).
7. **Full link.** Everything, then fix the linker's own list until it is empty.

## From linked to running

The retail executable's entry point sits on the SteamStub DRM stub; its real start is `0x011E11A0` (a plain VC9 CRT
start). Our link has no stub, so the entry is the CRT start. What a bare link still lacks:

- resources (`.rsrc`), manifest binding `Microsoft.VC90.CRT`, import libraries for the Windows DLLs;
- data with retail's initial values (vtables and strings come from our own source), the global-initializer order,
  and anything the game reads from fixed addresses;
- the open-source libraries linked from their published sources.

**The real risk is behaviour, not linking.** By size 49% of the code is byte-exact, 94% has compilable source, and the
rest is "equivalent but not exact": only 1% of functions are proven and 1.2% tested, so the first boot will hit wrong
code that no gate has seen. The tool for that is the hybrid (retail image with our functions spliced in, one function
at a time, `docs/hybrid.md`, coverage build and `hookbisect.py`): when the linked program crashes, bisect which
function or module is wrong by swapping halves back to retail. Keep that tooling alive; it is not on the critical
path until step 7 is done.

## Checkpoints (what to read off the nightly report)

| Done when | Measure |
|---|---|
| name closed | `name` = 0 |
| names and data closed | `name` + `data` = 0 |
| all source in `src/game` | `missing` = 0, `incomplete` = 0 |
| linkable | `unresolved` = 0 and `dup` = 0, then `link.exe` exits 0 |
| boots | reaches the main menu; first crash bisected |
| runs | load a save, open each editor, play one stage |

I have no measured estimate for the last two rows: nothing has been run since 2026-11-01, so the size of the
behaviour-bug backlog is unknown. The linking rows are priced by the swarm's measured cost per reference.
