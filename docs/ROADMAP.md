# Roadmap: compile, link and run

Written 2026-12-18. This replaces the plan in `docs/PLAN.md` (2026-11-01, built around the hybrid binary) for the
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
| name | 35,035 | `src/game` already defines the function, under another name or with other types (`FUN_00abcdef` in the caller, `Foo::Bar` at the definer) | Rename the use to the definer's spelling. Mechanical; the swarm does it |
| unknown | 12,651 | no evidence says which retail address the name stands for | Find the address (callers' fingerprints, Ghidra, the development build's symbols), then it falls into another bucket |
| missing | 8,316 | the function is not in `src/game` yet (in `match/slices`, or unwritten) | Migrate it into `src/game`; 1,324 functions with source are still only slices |
| data | 5,976 | the address holds a global that nothing defines | Define it once, in its owner file, with retail's initial value (`data.txt` row; policy in memory `data-globals-policy`) |
| library | 604 | open-source or C runtime code | Link the published library builds (`THIRD_PARTY.md`); no decompiling |
| differs | 444 | the report's counter for names shared across files whose definitions disagree (not triaged yet) | Read them, pick one definition |

Since 2026-12-17 the name bucket fell 36,984 to 35,035 (five integration PRs, #1615, #1616, #1626 to #1628), while
unresolved fell 64,557 to 62,582. Matching new functions raises the count (more files, more references), so the total
is a moving target until `missing` is closed.

## The min-max order (no side quests)

The rule: work only on what moves a bucket of the table above, cheapest-per-reference first. Byte-exact matching,
copies of header classes, readability counters and proof work are **not on this path**: a stand-in type used inside one
file links fine (measured 2026-12-17: two vector stand-in PRs moved unresolved by 14), and "equivalent" source links as
well as byte-exact source does.

1. **Close `name` (35,035).** Swarm of cheap sessions, one file each, edits verified by the gate and the unmatched
   check (`work/integ/`). First pass: 679 of 693 sessions kept their edits, about 2,460 references fixed for $13.84,
   so roughly $5.6 per 1,000 references; the rest of the bucket extrapolates to about $200, more for the large files
   (>150 references each) and for the stand-in-in-signature group, which needs a type-swap tool first. Second pass
   = skipped references plus the large files.
2. **Close `data` (5,976).** Same swarm, different prompt: define each global once at its owner, name from usage.
3. **Close `missing` (8,316).** Finish the migration into `src/game` (by size 51% of the code is migrated, by count
   32%): the 1,324 functions that have source in slices come first, since they need no new decompilation.
4. **Close `unknown` (12,651).** After 1 to 3, re-run the report: many of these move into the other buckets once their
   neighbours are named. What remains needs new address evidence.
5. **Close `library` (604) and `differs` (444).**
6. **Link smoke test, early (not last).** Link one closed subset (for example `cmn`, `mix`, `plugins`, `SPAudio`)
   against the runtime as soon as its names are closed. It exposes problems the report cannot: two compilers in one
   link (cl 13.10 for Havok/RenderWare, cl 15.00 for the rest), COMDAT folding, static-initializer order, the
   anonymous-namespace hashes (`?A0x...`, unchanged by renames). Better to find them with 6 modules than with 40.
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
