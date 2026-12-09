# Header fixes in `src/game/include/`

Read this before you fix a layout in, or add, a shared header under `src/game/include/` in a spore-decomp checkout.
Upstream's own rules come first. The checkout's `AGENTS.md` ("Phase 2" and "Everything else is fair game") allows
header edits as long as every matched function still matches and the pull request says what changed and why.

**Why this needs care.** A header fix moves every function that includes the header. `tools/ci/gate.py` only checks
exact and equivalent rows (`manifest.txt`, `equivalent.txt`). Unmatched functions (`nonmatching.txt`, `partial.txt`,
no row) can change meaning without any check failing. Some unmatched code reads the wrong member because it sat at the
right retail offset. In #878, two functions read `cMesh::mUserData_V` at +0x190, where retail has `mUserData_T`
(0x00531510, 0x00523900). Fixing the header moved `mUserData_V` to +0x1a4 and broke both silently.

## Steps

1. **Check ownership.** Find any open PR or claim on the header and on each file that includes it, as for any other
   change (zero file overlap, `AGENTS.md` in this folder). Read the header's entry in
   [tools/known_header_gotchas.json](/home/d/Documents/spore/tools/known_header_gotchas.json), if there is one.
2. **Fix the header.** Correct the members and keep the `// 0xOFF (dev 0xOFF)` notes. Add a size check after the
   class: `typedef char cMesh_size_check[(sizeof(cMesh) == 0x1d0) ? 1 : -1];`. The comment above the class
   says what retail shows and which matched rows show it.
3. **Run the check script**, from the checkout:

   ```bash
   python3 /home/d/Documents/spore/tools/header_fix_check.py --base upstream/main --cite <pr-body.md>
   ```

   It lists moved, removed and retyped members, and every use of them per `// @ 0xVA` function, with the
   function's row status. For each unmatched function it reads the retail disassembly and compares the old and new
   offsets. **REVIEW** means retail reads the old offset, so the code needs a different member now. Fix those uses
   in the same PR. Read the disassembly yourself for every REVIEW and unclear line: the script counts
   displacements, it does not understand them. `--head <branch>` checks a committed branch without checking it out.
   It also lists virtuals whose `// slot N` moved, and calls of them in unmatched code, by counting retail
   indirect calls at `old slot * 4` and `new slot * 4`. Its limits: calls are matched to the class by name and
   declared receiver, so a derived class calling through its own vtable can read as REVIEW (tagged), and derived
   classes whose own virtuals shift are only named, not checked.
   **Touching a function means taking its gotos out** (upstream `AGENTS.md`, "No `goto`"; `tools/ci/goto_check.py
   <base> <head>` fails any changed function that keeps one). So every unmatched function you fix here loses its
   gotos in the same PR, and its retail check (step 3b) covers the rewritten control flow too.
3b. **Run the unmatched-bytes check before the PR is marked ready** (added 2026-12-02 after the Phase 2 waves
   #876/#879/#880/#882 broke about 165 unmatched functions that no check saw):

   ```bash
   python3 /home/d/Documents/spore/tools/unmatched_bytes_check.py --repo . --base upstream/main --head HEAD \
     --tmp-dir /mnt/mslug-hdd/spore/tmp
   ```

   It builds every changed or affected unmatched function at both revisions and compares offsets, call targets and
   bytes with retail. Read the disassembly for every function it rates further or can't tell. It covers `src/game`
   only, not `match/slices`. The same check applies to any PR that rewrites unmatched function bodies, not only to
   header changes.
4. **Drop local copies the fix makes redundant** (for example, `cRetailVisualEffect` in #877), but only where
   every member use then resolves to the header's member at the same offset.
5. **Keep every matched function matching.** Find the affected manifests with
   `.venv/bin/python tools/ci/affected.py <changed paths>` and run `.venv/bin/python tools/ci/gate.py` on them.
   When a signature change renames a symbol, `tools/contrib/phase2_manifest_sync.py --repo . <manifest> --apply`
   fixes the manifest rows (one command, then rerun the gate).
6. **Write the PR body** with:
   - the evidence (matched rows only, see the rules below);
   - the unmatched functions you checked and what you changed in them;
   - which overrides file the PR adds or changes (see "Keeping the fix"), and any method address bindings the
     overrides can't express;
   - the CI result for a PR with no new match. It passes CI's last step only if a counter falls: the gotos in its
     changed files fall with no changed function keeping one (`goto_check.py`), or the readability counters fall with
     no function rising (`readability.py`). A header fix usually lowers neither, so say so and ask a maintainer for
     `cleanup-approved` (upstream `AGENTS.md`: "For a cleanup the counter cannot see ... a maintainer adds
     `cleanup-approved`").
7. **After it merges**, delete the header's entry from `known_header_gotchas.json` in the workspace `tools/`, or mark
   it fixed.

## Rules

- **Say what each cited address proves.** A claim that matched code confirms the layout ("byte-exact 0x00507c70
  copies 0x1d0 bytes") must cite exact or equivalent rows. An unmatched function can back only a statement about
  the retail disassembly ("retail ors +0x2c as a dword in 0x00a71410"). The unmatched functions you checked go in
  their own "checked" list. In #878 the first draft called two nonmatching functions (0x0050aac0, 0x0050c6c0)
  byte-exact. The script's `--cite` section shows each address's row status.
- **Check unmatched users, not just the gate.** Step 3 is not optional for a layout change.
- **No stand-in names or filler in `include/`.** Upstream's burndown counts `pad`/`unk` filler and placeholder
  names as work left to do. Unnamed `slot_N` virtuals also shift derived classes' vtables (many `unnamed-slots`
  entries in the gotchas file). If a member's real name is unknown, keep the class local to the `.cpp` rather than
  putting a stand-in in a shared header. (Generated `relaid` blobs with a type comment, such as cMesh's
  `mNeighborEdgeHash[0x28]`, are the generator's own output and fine.)
- **Generate new headers rather than writing them by hand.** For classes in the dev PDB, use
  `tools/migrate/headers.py`. For PDB-less classes, use `tools/migrate/retail_class_header.py`. The generator
  writes `src/game/include/<Namespace>/<Class>.h` with the guard `GAME_<NAMESPACE>_<CLASS>_H`. Before adding one,
  check that no other header defines the class (two headers for one class collide in any file that includes both).
- **Interface headers can have wrong slot names.** The generator names an interface's pure slots from the first
  derived class whose dev vtable has the same qualifier. When the interface is a secondary base, that picks the
  derived class's primary vtable. That bug gave `cIComponent.h` cIVisualEffect's slots (fixed by hand in #867), and
  `IDrawable.h` probably has it too. Before editing an interface header, compare its slot names with a matched
  caller or a retail vtable.

## Keeping the fix through a regenerate

A header with the banner "generated by tools/migrate/headers.py" is rewritten from the dev PDB plus its override
entries, so a hand fix is lost unless the overrides get it too. **Since upstream #890 (2026-12-02) the entry goes in
the same PR**, as `src/game/include/overrides/<the header's path>.json` (for `nSPSkinner/cMesh.h`,
`src/game/include/overrides/nSPSkinner/cMesh.json`), keyed by the qualified class name:

```json
{"nSPSkinner::cMesh": {"retype": [{"name": "mNeighborEdgeHash", "type": "blob:40:", "size": 40}],
                       "evidence": "..."}}
```

CI's `tools/ci/override_check.py <base> <head>` fails a PR that changes a generated header's code without that file
and an entry for the header's class. Comment-only changes need no entry. A pure regenerate after a generator fix gets
a maintainer's `header-regenerated` label instead (#892). A class's entry in the folder replaces its
`tools/migrate/layout_overrides.json` entry, so copy any existing entry for the class into the new file before
adding to it. The 32 files already in `src/game/include/overrides/` are examples. (Before #890 we put the entry in
the PR body; that is no longer enough.)

The keys the generator reads are `remove`, `retype`, `insert`, `append`, `extra_methods`, `decl_overrides`,
`retail_vtable`, `vtable_insert`, `mutable` and `evidence`. The types are typedescs (`prim:uint`, `arr:N:ES:inner`,
`struct:X`, `blob:N:`), not C text. Read `tools/migrate/headers.py` for the exact forms. We can't regenerate
locally (no `types.json`), so call the entry unverified; the size check catches a mismatch if it is wrong.

## Where to work

Do header and repair work in a checkout on the external SSD, under `/mnt/mslug-hdd/spore/` (the btrfs image on the
T7), not on the internal drive (user, 2026-12-02: "work should happen on the external ssd"). Pass `--tmp-dir
/mnt/mslug-hdd/spore/tmp` (or set `TMPDIR`) so build trees go there too. `/mnt/mslug-hdd` is mounted by hand
(`noauto` in fstab), so after a reboot or an unplug it must be mounted again before any of this works.

## Gotchas

- `tools/matching/disasm.py EXE 0xVA LENGTH` takes the length in **decimal**. A hex length prints nothing and
  gives no error. Function sizes are in `tools/ci/fingerprints.jsonl` (`"size"`, decimal).
- `tools/matching/cmpdis.py <obj> <symbol substring> <va>` diffs a built function against retail (objects are in
  `work/ci/obj` after a gate run).
- Optimized functions may keep `this` in `ebp` (`mov ebp, ecx`). A method reached through a secondary base sees every
  offset shifted by that base's position. Both show up as false REVIEW or unclear lines, so read the disassembly.
- A header fix earns no burndown credit by itself: burndown counts classes and stand-ins, and readability counters
  usually show no change.
