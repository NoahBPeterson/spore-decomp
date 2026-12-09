# c2scope for orchestrators

This page is for the coordinator (orchestrator) of a Spore matching run, whichever model runs it: Claude,
GPT/Codex or GLM. Workers do not run c2scope. They read what the coordinator gives them.

The install facts and the readiness command are in
[TOOLS-INVENTORY.md](TOOLS-INVENTORY.md#c2scope-readiness-evidence). The rules for readiness packets are in
[MATCHING-PROCESS.md](MATCHING-PROCESS.md#c2scope-register-evidence). This page adds what a coordinator needs on
top: who can run it, what is decided, how c2scope-r1 briefed its workers, and what went wrong. The handoff from
that run is [C2SCOPE-R1-NEXT-SESSION.md](C2SCOPE-R1-NEXT-SESSION.md).

## What it is

[c2scope](https://github.com/NoahBPeterson/c2scope) is the upstream maintainer's tool. It traces MSVC's back end
(c2.dll) during a compile. For register and instruction-count near misses on cl 15.00 code, it shows which
variable got which register and why. Its register model, rasim, names an abstract source edit that would give
each variable the original's register.

Trust order, from c2scope's own `AGENTS.md`: a byte comparison against the original, then a traced compile,
then a model answer, then a doc rule marked `[I]`. Its output never replaces the guarded compile or `check.py`.

## Can any agent use it?

Yes. Nothing in it is specific to Claude.

- It is an ordinary folder, `/home/d/Documents/spore/c2scope`, owned by user `d`. It has its own `.venv`, wine
  prefix, compiler copy, `c2.pdb` and llvm tools.
- On 2026-11-25, `c2scope_readiness.py` built a full packet for `0x00924bd0` in 3.8 s from a shell started with
  `env -i` (only `HOME`, `PATH=/usr/bin:/bin` and `LANG`). No session environment, alias or shell function is
  needed. The test packet is `spore-c2scope-r1-20261125/work/c2scope-envtest-00924bd0`.

An agent needs:
- to run as user `d` on this machine;
- write access to `/home/d/Documents/spore/c2scope/work` (traces and the wine prefix) and to the checkout's
  `work/` (packet output);
- no network. Remote compiles stay off: keep `~/.config/c2trace-remote` absent.

Sandboxes:
- Codex trusts `/home/d/Documents/spore` in `~/.codex/config.toml`, so a Codex session started there can
  write to `c2scope/work`.
- A sandboxed session started inside one checkout needs `c2scope/work` added as a writable root.
- Neither a Codex nor a zcode (GLM) sandbox has been tested yet.

## What is decided

Ask the user before any use marked "once" or "not decided".

| Use | Status | User's words |
|---|---|---|
| Coordinator readiness packets (`c2scope_readiness.py`) before the claim | Adopted 2026-11-25 | "Yes, add them" |
| Packet and per-block readings in each worker's brief | Used in one batch, c2scope-r1 | "Yes, run it" (that run's proposal) |
| Coordinator reading of a worker's unscored variant at the checkpoint | Allowed once, for `0x00629b30` | "Allow it this once (Recommended)" |
| Steering constructs (equal arms) in a pull request | Allowed in the batch's one PR, named in the PR body (2026-11-29; earlier decided per function: `0x011e4d70`, `0x00629b30`) | "Yes, simplify" |
| Workers running c2scope themselves | Not allowed so far; the r1 worker prompt forbids it | — |
| Sweep and realisation tools (`rwsweep`, `tsweep`, `helpersweep`, `realize`, `effectmine`) | Not decided | — |
| `/vc71` (cl 13.10, Havok) | Not set up | — |

A c2scope batch selects old register-allocation near misses. MATCHING-STRATEGY.md section 1 says not to fill a
roster with them, and rule 5 of [B12-NEXT-SESSION.md](B12-NEXT-SESSION.md) says the same. c2scope-r1's contract
waived that for that run only. The next batch needs the user to waive it again.

## Workflow, as used in c2scope-r1

1. **Choose rows.** c2scope helps when the residual is register assignment, scratch registers or instruction
   count on cl 15.00 code, and `rasim-check.txt` shows that the model reproduces the compile. Check upstream
   `main` first: 39 of the 230 archived unresolved rows were already matched there. r1's `rank.py` sorted rows:
   tier 1 is icount 0 with an edit marked "no other register changes".
2. **Build the packet** for each function, from the checkout, on unchanged committed source. The command and
   the output files are in TOOLS-INVENTORY.md.
3. **Check the per-block reading.** The packet includes it (since tool version 2, 2026-11-25):
   - `il-spillcosts.txt` is the IL at `@Spillcosts@12`.
   - `rasim-blocks.txt` is rasim's block table for each `regmap.txt` row marked WANTS or mixed.
   - `readiness.md` names the variables asked about and the definition line. IL line numbers count from that
     line, the one below the `// @ 0xVA` marker: file line = definition line + IL line.
   - Scratch temporaries ("not costed in any Spillcosts pass") are left out and named; `rasim-scratch.txt`
     covers them.
   - A variable whose range is split is asked about by piece (`t#f64688`).
   - Packets built before version 2, including r1's own, lack these files. r1 used its `c2scope_blocks.py`.
4. **Write the lead.** Use one sentence per function, naming the WANTS rows and the edits rasim marks "no
   other register changes". r1 kept these in `triage-notes.tsv`.
5. **Brief the workers.** Give paths, not copies:
   - the packet: `readiness.md`, `regmap.txt`, `rasim-want.txt`, `icount.txt`;
   - the per-block files: `il-spillcosts.txt`, `rasim-blocks.txt`;
   - the notation: copy the "Notation" paragraph of r1's `dispatch-prompt.md`;
   - the c2scope docs workers cited: `AGENTS.md`, `docs/c2/regalloc_cost.md`, `realize.md`, `immcand.md`,
     `isel.md` and `icount.md`;
   - only the matching local lesson guide(s) under `/home/d/Documents/spore/lessons/` (for example
     `lessons/c2scope-and-scheduling.md` for `cl 15.00 /O2` register/scheduling residuals, `lessons/od-frames.md`
     for `/Od`, and `lessons/stop-early-and-retries.md` for retries) — never tell workers to read all files in
     `lessons/`;
   - the function's archive history: `SUMMARY.md`, then each attempt's `FILES.md`;
   - the rules: these are model readings, not evidence, and workers do not run c2scope.

   r1's `dispatch-prompt.md` and `make_dispatch.py` rendered one prompt per worker. Its `make_briefs.py`
   replaced the kit's register-swap stopping rule with c2scope guidance.
6. **Checkpoint.** Sometimes a worker stalls after 2 launches, and its next idea depends on how the compiler
   treats its own variant. For `0x00629b30`, a coordinator reading of that variant unblocked it: r1's
   `variant_reading.py` runs regs, regmap, want, blocks, order and scratch on the variant. This is not a
   standing permission, so ask the user each time until a rule is adopted. The reading is not a launch or a
   measurement.
7. **Review.** Acceptance is unchanged: a guarded fingerprint PASS, then production `check.py` MATCH, the
   operand and ABI audits, and the affected-build gate.
8. **Steering constructs.** A match may rely on code that has no effect on the output and only changes the
   allocation order. Examples are equal arms (`if ((int)x & k) S; else S;`, c2scope `realize.md` rule 8) and
   dummy `goto` arms. Under SPORE-DECOMP-BEST-PRACTICES.md section 5 they are allowed:
   - say what the construct does in the ABI note;
   - name it in one line of the batch PR's body.
   There is no per-function question and no separate PR (user decision 2026-11-29, "Yes, simplify").

## What worked in c2scope-r1

All 5 launched rows matched, in 10 guarded launches, in draft PR #625.

| Function | Launches | Lever |
|---|---|---|
| `0x0080a0f0` | 1 | Two `vi0()` wrapper calls became direct vtable calls. Removing the wrappers' return locals lowered P in two loop blocks. |
| `0x007632f0` | 1 | The device fetch moved into each branch. The compiler merges the identical arm heads after allocation. |
| `0x00d7ae20` | 2 | A static helper whose result local adds no instruction but raises P, plus a `__restrict` temporary. |
| `0x011e4d70` | 2 | Equal arms (steering construct). |
| `0x00629b30` | 4 | Five flat `goto` arms (steering construct). Nested equal arms collapse before allocation and do nothing; flat arms survive. |

Workers said the per-block terms helped most: they explained why every earlier spelling failed. rasim's
suggested edits were rarely the literal fix. worker_01 found regmap's WANTS row "right but not sufficient".

## Pitfalls

- **`WINE_KEEP=0` always.** Otherwise wine opens a "regedit: the file '/dev/null' was not found" dialog. The
  readiness runner sets it; set it yourself for manual commands.
- **`judge.py` MISMATCH refutes nothing.** It misreads `x | -1`, and symbol pairings with no project map entry
  (for example a vtable symbol) read as MISMATCH.
- **Use the full `regmap` before choosing an edit.** `rasim need` on one constraint can move other values.
- **Running `rasim blocks` by hand**, scratch temporaries make it fail with "not costed". A split variable
  makes it fail with "has 2 pieces here". Leave the temporaries out, and ask for each piece. The readiness
  script does both.
- **The readiness runner refuses** untracked or modified source, and an output folder that exists or is
  outside `work/`.
- **`rg` in scripts.** In Claude Code and in zcode (GLM), `rg` is a session shell function, not a binary, so a
  script started with `bash` has none. Use `grep` in run scripts; the batch kit does since 2026-11-25.
- **zcode (GLM) only:** never put `rm` in a command GLM types. zcode held each such command for approval, which
  cost the b13 setup about 106 minutes. The kit's scripts move old outputs aside instead.

## Reference run c2scope-r1

The folder, read-only reference:
`/home/d/Documents/spore/spore-c2scope-r1-20261125/work/scratch/runs/c2scope-r1-20261125`.

| File | Purpose |
|---|---|
| `PROPOSAL.md` | The plan the user approved |
| `RUN-STATUS.md` | Timeline, with the user's decisions verbatim |
| `rank.py`, `rank.md` | Candidate ranking from the c2scope readings and the archive |
| `c2scope_blocks.py` | Per-block reading (step 3). Superseded by `c2scope_readiness.py` version 2, which also handles split variables |
| `dispatch-prompt.md`, `make_dispatch.py` | Worker prompt, including the notation |
| `make_briefs.py` | Briefs with c2scope guidance (the kit original is `make_briefs.py.kit`) |
| `variant_reading.py` | The once-allowed checkpoint reading |
| `closeout.py` | Pull request text, including the steering flag paragraphs |
| `archive_batch.py` | Import of the outcomes into `matching-attempts` |

The archived attempts are `matching-attempts/<va>/c2scope-r1-20261125-<va>`.
