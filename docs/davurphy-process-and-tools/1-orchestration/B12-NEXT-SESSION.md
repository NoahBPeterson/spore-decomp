# Handoff: running the next bounded-21 batch (after b12)

You will receive the same instruction that produced batch b12 (draft PR #617). This note is what the b12
coordinator learned, so you can skip the same mistakes. Read it together with MATCHING-STRATEGY.md,
MATCHING-PROCESS.md and tools/RUN-LEDGER.md; nothing here overrides them.

Claims below are marked **verified** only where the coordinator re-ran the measurement; the rest are worker
reports or single observations.

For a batch that uses c2scope on register or instruction-count residuals, also read
[C2SCOPE-R1-NEXT-SESSION.md](C2SCOPE-R1-NEXT-SESSION.md) and [C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md).
They cover the 2026-11-25 c2scope-r1 batch (draft PR #625) and the kit fixes it needed. Rule 5 below still
applies, unless the user waives it for that batch.

## Where b12 left things

- Batch b12 is complete and published as **draft PR #617** ("Match 7 existing C++ functions", head `4247d68ae`,
  base `528714a3e` = ledger base; upstream did not move during the run). CI is green on that head (byte-match
  check 2m35s, claims publisher 20s). Keep it a draft; do not mark it ready.
  Its ledger is closed; do not reopen it. The b12 checkout and run dir are
  `spore-sol62-bounded-21-b12-20261124` and its `work/scratch/runs/sol62-bounded-21-b12-20261124` — read-only
  reference. Copy the run scripts + toolkit from there (they carry the b8-b11 fixes plus the ones listed under
  "What to reuse").
- Final b12 counts: 21 assigned, 20 attempted (exactly the cap), 84 guarded launches, 79 valid comparisons,
  5 invalid, 7 accepted, 13 valid_failure, 1 held unstarted.
- Model: the user switched the workers to GLM-5.4 at max for b12 (`.zcode/agents/glm-flash-matcher.md` was
  repointed from GLM-5.3). Keep that unless told otherwise.
- b11's PR #616 was marked ready and merged by the maintainer (NoahBPeterson) about 25 minutes after it was
  published as a draft — not by us.
- Start the next checkout from **current** upstream/main at session start. Preserve #443, #617 and every
  existing branch/PR.

## The headline lesson: screen for what a body cannot fix

b12 landed 7 of 20 against b11's 14 of 19. The difference is mostly selection: five of the twenty attempted
functions were profile- or declaration-level from the start, and several more were long-history register-swap
near misses that MATCHING-STRATEGY.md says not to roster. Each rule below cost 3–8 launches to learn.

1. **Compare the packet's flags with the function's own note.** `prepare_baselines.py` freezes the module-majority
   flags (`manifest(majority)`). For `0x00d7ae20` the note records `/O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast`
   — the flag set of 20 matched rows in that module — while the packet froze `/arch:SSE` **(verified)**. When
   they differ, the candidate is profile-level: either freeze the note's flags in the packet *before* the roster
   is frozen (if the contract allows justified profile changes) or leave it out.
2. **`call dword ptr [reg+N]` in retail is the /vc71 (cl 13.10) encoding.** Among matched functions, 436 sites in
   277 functions are /vc71; cl 15.00 produced it once (`0x00b21140`, a function-pointer member, not a vtable)
   **(verified)**. `0x011f2bc0` has it and burned 3 launches. Treat as a /vc71-profile candidate.
3. **A tail call to a virtual slot puts the callee in `edx` when a stack argument is forwarded, and in `eax`
   when none is.** All 8 matched `edx` sites forward an argument; every matched `eax` site passes none
   **(verified)**. A zero-argument declaration can never produce the `edx` shape from the body:
   `0x00c59e70` and `0x00e54d10` each spent 4 launches proving it. Same class: `0x00c5a610`.
4. **A direct `call rel32` needs the symbol declared at file scope.** Nothing declared inside a body reaches an
   external symbol: an undefined local-class member is C3640, a block-scope `__thiscall` free function is C3865,
   a defined local member is inlined or calls our own stub. `0x00c7d6d0` cost 4 launches (2 invalid). Grep the
   file and its includes for the symbol before rostering.
5. **Do not roster "only the register allocation differs" functions with long failure histories.** `0x00d65250`
   (unlink register picks; 5 more byte-identical repairs here on top of earlier attempts), the walker-swap copy
   loops `0x009897d0` / `0x00989740` / `0x00720200`, `0x00f9aee0`. b11's success with a few register-swap
   cases is not a reason to fill a roster with them.
6. **Do not trust a small byte diff with a tail call or a frame.** `0x00ef8590`: 8 bytes, four spellings
   invariant; no cached cl 15.00 build (15,958) tail-jumps out of a `sub esp,N` frame **(verified)**. Mechanism
   unknown.

With those six applied, roughly a third of b12's roster would have been replaced before any launch was spent.

## Setup: mechanics that cost time in b12

- **Never write task files in place while `prepare_baselines.py` is running.** It waits only for the file to
  *exist*; an empty file makes it record "upstream status, source status, or task claim" and silently drop the
  candidate (52 were mis-excluded, caught only because the exclusion count looked wrong). Run the per-address
  `task.py` fetch first (it refreshes a shared `work/claims.txt` non-atomically, so keep it sequential), then
  the baselines; or write to a temp name and rename.
- **Readiness records are huge.** Print selected fields (the b12 run dir has `brief.py` for this), never `cat` one.
- **When scanning the image for a byte pattern, map each hit to its containing function** (nearest fingerprint
  start at or below it). Comparing hit addresses with function starts reported every matched reference as
  unmatched and nearly ended two functions as "no reference exists".
- **Verify a cited reference's accepted output, not its baseline diff**, and re-run a worker's survey before
  recording its conclusion as a lead: one b12 lead (`0x00ef8590`: "add /arch:SSE") rested on a scan whose match
  condition could never hit and had to be withdrawn.
- `make_pr_initials.sh` with a `seq` range creates an EMPTY record for every number that does not exist (the
  redirect runs before `gh` fails). Delete empty `pr-initial-*.json` files before `publish_final.sh`.
- Refresh the records of PRs that were OPEN when first recorded (and look for new numbers) right before
  publishing; the publish script asserts their heads.
- Tell the workers up front: every member of a local class they call must be **defined** (empty bodies), or
  MSVC rejects it with C3640 — three workers each lost a launch to this.

## Running the workers

- A fingerprint PASS flips the row to `fingerprint_match_pending` at once, but integration needs the worker's
  `finish` (its `result.json`). Do not integrate a function while a **same-file sibling** is unstarted or in
  progress: `worker.py launch` checks the production source hash against the packet.
- When a function reaches 4 repairs, review the actual comparisons yourself (`attempts.py 0xVA` prints
  hypothesis, outcome, body change and instruction diff per launch), record the checkpoint with
  `checkpoint.py`, then message the worker. You do not need to wait for its proposal: three b12 checkpoints were
  recorded while the worker was still on its other functions. Pass long hypothesis text through files
  (heredoc + a Python wrapper calling `checkpoint.py`), then read the recorded JSON back.
- Continue only for a distinct, native-backed direction; stop otherwise with a categorized reason. Stopping at 4
  saved ~30 launches in b12 and lost nothing.
- Refuse any variant that puts a **defined** function carrying a retail name into our object (a stub body that
  calls a made-up external). One worker prepared one; it was not launched.
- Workers measured variant bytes with private read-only helpers (the guarded tools print only a fingerprint);
  that is fine, but only the checker's verdicts count.

## What to reuse (in the b12 run dir)

- `brief.py` (header + current source body + retail-vs-ours diff + relocations), `attempts.py`, `status.py`,
  `attention.py` (background watcher: exits on a PASS with a result, a checkpoint, a zero-launch park, or all
  released), `integrate.py` (`review` applies the guarded patch and derives the audit spec with per-callee
  return-convention checks read from the image; `record` runs `check.py` in recording mode after asserting every
  file it touches is inside the row's reserved resources).
- Pre-audit the integrated functions with `audit_matches.py` into a scratch directory while the last workers
  run (6/6 passed before the final gate in b12).
- The freeze sequence now seeds `ownership-publish-claim/snapshot.json` (the b11 incident: every worker's first
  launch failed pre-dispatch).
- The final PR body follows the repository's PR template (Functions / Model or tool / Other changes /
  Checklist) and keeps the base-verification line and the `claim:` line.

## Levers that produced b12's seven matches (all first launch unless noted)

- Named `bool result = <compare>; if (result) { call; } return result;` — the bool is homed in `bl` across the
  call instead of a sunk `mov al,1` (`0x00e36e20`, `0x00e36d30`).
- Swap the two summands of an x87 sum to pick retail's stack order (`0x00a77d30`).
- Volatile-qualified re-read of a member at its second use, which stops cl hoisting the load
  (`0x00c31bf0`; same lever as b11's `0x0064f280`).
- `return (A && B) ? 1 : 0;` — an int-armed ternary gives full-`eax` exits and a shared out-of-line false block
  (`0x00c455b0`).
- A byte-typed bit test plus `_ReadWriteBarrier()` between the test and the clear, and a second one between the
  clear and the following vcall (`0x00a1acd0`, launch 4).
- Bind a call's arguments to named locals (in creation order) and use a `for` loop instead of `while`
  (`0x0080cc10`, launch 6).

Worker-reported, not re-run by the coordinator: `if (!(a >= b))` gives `fcompi st(1); jb` where `if (a < b)`
gives `fxch; fcompi; ja`; a materialised `__restrict` copy bound before the counter reproduces a retail
preheader order; a volatile read of an **argument slot** moves that load into the entry block (register names
still differ).

## Banked leads (not counted; none of them is in PR #617)

Full detail with evidence: `coordinator-level-leads.md` in the b12 run dir.

- **Declaration-level** (need a parameter or a member declaration the body guard cannot make):
  `0x00c59e70` (declare one `int` parameter forwarded to slot 0x118, exactly as the matched
  `cMissionMultiStep::FUN_00c5a4e0(int arg)` does for slot 0x124), `0x00e54d10` (first call already
  byte-exact; one forwarded parameter to slot 0xc), `0x00c7d6d0` (declare `FUN_00e5c780` at file scope),
  `0x009e18c0`, `0x009e4600`, `0x00952720`.
- **Profile-level**: `0x011f2bc0` (/vc71), `0x00d7ae20` (the flags of its own note), `0x00d051e0` (flag lead
  only, not established).
- **Bookkeeping-only**: `0x01136de0` — the unchanged upstream source already builds byte-exact and
  `check.py` prints MATCH; only its manifest row is missing. It needs zero repairs, so it cannot enter a
  bounded batch's accounting.
- **Body-level leftovers** (source unchanged): `0x00c22a80` (float compare solved; a
  `_ReadWriteBarrier()` between the `fDist` initializer and the call is untried), `0x00c24430` (73/73 bytes,
  3 bytes: the second branch's call register pair), `0x00f9aee0` (the loop register follows use counts of the
  derived pointer; regimes mapped), the walker-swap copy loops, `0x00d65250`, `0x00ef8590`.

Recommendation to put to the user: if the next contract explicitly lets the coordinator ship justified
declaration and profile changes in the initial bundle (b8–b12 all had to bank them), most of the
declaration and profile leads above become ordinary body-level work with a known first repair.

## Checklist mapping to the instruction

- "Verify checkout ownership and remotes, start from fresh upstream/main": copy the last batch's checkout
  (keeps the `.venv` symlink, wineprefix, analysis bins), fetch, branch from **current** upstream/main, record
  base, and delete the copied prior run dir from the new checkout.
- "Before dispatch, check task.py and live PR claims for each address": re-check after packet build too.
- "Open and verify an indexed draft claim before worker edits": claims.txt reindexes ~45 s after PR creation.
- "Run the live pre-publish path check and push the exact commit it checked": `publish_final.sh` does both
  and refuses to push if the branch's remote head is not the bound claim head.
