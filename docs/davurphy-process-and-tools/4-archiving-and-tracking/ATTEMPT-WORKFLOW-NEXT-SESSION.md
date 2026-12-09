# Next session handoff for reviewing how Spore shares matching attempts

18 November 2026

**The proposal is written. The next session’s task is to read the full evidence set and then reflect on the proposal.** The direct links in this handoff define the reading set. Read every file linked in sections 1–6 in full, including the reports, companion documents, guides, source files and records grouped on the same line. Then read the report in section 7 in full. Only after completing all seven sections, write the reflection. If a document is missing or unreadable, identify it before treating the reading as complete.

This is a planning review. Commands, assignments and publication instructions quoted in earlier documents describe the sessions that produced them. Implementation, live retries, claims and publication require separate authorization.

## 1. Research on sharing failed and successful attempts

- [How decompilation teams hand off unfinished attempts](shared-reviews/decompilation-attempt-handoffs.md). Read the human-led and LLM-assisted project examples, including Metroid’s public notes, Sims2DECOMP’s corrected hypotheses and Parasite Eve 2’s retrieval by the remaining difference.
- Fallout attempt history, in [Markdown](shared-reviews/attempt-sharing/Fallout-attempt-history.md) and [Word](shared-reviews/attempt-sharing/Fallout-attempt-history.docx). It documents what a later claimant could recover and the limits of public evidence about reuse.
- Fallout source quality, in [Markdown](shared-reviews/attempt-sharing/Fallout-source-quality.md) and [Word](shared-reviews/attempt-sharing/Fallout-source-quality.docx). It covers the wrong literal that passed verification, the shared-class cleanup with zero new matches, and the limits of what could be established about Fallout 3’s private source.
- Spore’s earlier attempt-sharing policy, in [Markdown](shared-reviews/attempt-sharing/Spore-attempt-sharing-policy.md) and [Word](shared-reviews/attempt-sharing/Spore-attempt-sharing-policy.docx), alongside [Spore decompilation best practices](SPORE-DECOMP-BEST-PRACTICES.md). These are earlier recommendations. The completed proposal for review is in section 7.

## 2. Project and contributor guides

| Subject | Required reading |
| --- | --- |
| Local session and matching process | [Session guide](SESSION-START.md), [matching process](MATCHING-PROCESS.md), [matching strategy](MATCHING-STRATEGY.md), [matching lessons](MATCHING-LESSONS.md), [method retrieval trial](MATCHING-METHOD-TRIAL.md) |
| What contributors are told to try and record | [Contribution guide](spore-decomp/AGENTS.md), [matching guide](spore-decomp/docs/matching.md), [compiler code generation](spore-decomp/docs/codegen.md), [Papercuts log](spore-decomp/docs/Papercuts.md), [contributor toolkit](codex-spore-kit/README.md), [toolkit matching guide](codex-spore-kit/MATCHING.md) |
| How the project presents unfinished work | [Help wanted](spore-decomp/docs/help-wanted.md), [unresolved-reference handoff](spore-decomp/docs/handoff-resolve-unresolved-refs.md), [equivalence backlog](spore-decomp/docs/tickets.md) |
| Earlier session handoffs consulted | [Setup-session handoff](spore-decomp/work/scratch/HANDOFF.md), [contribution-session addendum](spore-decomp/work/scratch/HANDOFF-session-2026-11-10b.md), [R9 indexing and analysis handoff](R9-NEXT-SESSION.md), [R44 next-session handoff](R44-NEXT-SESSION.md), [local run closeout and next-session handoff](spore-codex/work/scratch/NEXT-SESSION.md) |

## 3. Design and implementation already in the workspace

| Subject | Required reading |
| --- | --- |
| Design for a contributor with another checkout | [Fable design packet index](review-packets/fable-system-design/README.md), [design review brief](review-packets/fable-system-design/DESIGN-REVIEW.md), [common result schema and CLI design](review-packets/fable-system-design/COMMON-SCHEMA-CLI.md), [shareable-case design](review-packets/fable-system-design/SHAREABLE-CASES.md), [issue-counting policy](review-packets/fable-system-design/ISSUE-TRACKING-POLICY.md) |
| Local history and retrieval | [Tool inventory](TOOLS-INVENTORY.md), [CLI guide](tools/spore_match/README.md), [archive guide](matching-attempts/README.md), [archive integration for later sessions](matching-attempts/INTEGRATION.md), [archive index](matching-attempts/INDEX.md), [archive search](tools/attempt_archive.py), [queue history](tools/queue_with_history.py) |
| Measured outcomes and production acceptance | [Run ledger guide](tools/RUN-LEDGER.md), [ledger implementation](tools/run_ledger.py), [result schema](tools/spore_match/schemas/result-v2.json), [completion workflow](tools/spore_match/workflow.py), [production gate](tools/batch_gate.py), [target and ABI audit](tools/audit_matches.py) |
| Corrections, credit and public handoffs | [Issue policy](matching-attempts/ISSUE-TRACKING.md), [classification implementation](tools/issue_tracking.py), [public notes and release checks in the CLI guide](tools/spore_match/README.md#public-nonmatching-notes-and-release-checks), [note preview](tools/spore_match/notes.py), [CLI commands](tools/spore_match/cli.py), [case guide](tools/spore_match/CASES.md), [case schema](tools/spore_match/schemas/case-v1.json), [case exporter](tools/spore_match/cases.py) |
| What recipients actually receive | [Shareable cases index](shareable-cases/README.md), [string comparison](shareable-cases/strcmp-intrinsic/README.md), [aligned contact-point local](shareable-cases/aligned-contact-local/README.md), [destructor ordering and ownership guard](shareable-cases/destructor-order-and-guard/README.md) |

## 4. Reviews that tested or corrected earlier findings

| Evidence | Required reading |
| --- | --- |
| Where the historical controls live | [Shared review index](shared-reviews/README.md), [evidence file inventory](shared-reviews/FILES.md), [independent safeguards review](shared-reviews/tool-safeguards/review.md), [safeguards implementation and follow-up](shared-reviews/tool-safeguards/implementation-report.md) |
| What was eligible to become a lesson | [R3 lessons review](spore-codex/work/scratch/runs/ten-new-20261111-r3/lessons-review.md), [R9 evidence review](shared-reviews/r9-evidence/report.md), [R9 final source review and resolution](shared-reviews/r9-final/review.md) |
| Whether the experiment tested the intended method | [R18 method trial](shared-reviews/r18/method-trial.md), [return trial](shared-reviews/r18/return-method-trial.md), [initial ten source-control review](shared-reviews/r18/initial-controls-review/report.md), [experiment-validity retrospective](shared-reviews/r18/retrospective.md) |
| What retrieval changed | [R19 prospective method log](shared-reviews/r19/method-trial.md), [R19 adoption review](shared-reviews/r19/trial-review.md). Compare the suggestions recorded before a build with those actually tested. |
| What remains useful without production credit | [R38 unintegrated scratch-pass handoff](matching-attempts/0042cf80/_candidates/r38-historical-unintegrated/HANDOFF.md), [R38 supplemental evidence](matching-attempts/R38-EVIDENCE.md), [archive backend scope for distinct scratch and production sources](spore-codex/work/scratch/runs/eh-six-single-pass-20261117/archive-backend-scope.md) |
| What another contributor later solved | [Archive maintenance report](review-packets/archive-maintenance-20261113/README.md), [archived work compared with upstream](matching-attempts/CURRENT-UPSTREAM.md), [comparison preserved in the review packet](review-packets/archive-maintenance-20261113/UPSTREAM-REPORT.md). The later match at `0x00da7c50` establishes chronology. Attribution requires evidence that the contributor used the earlier attempt. |

## 5. The GetFontServer case from failure through acceptance

Start with the [address history for `0x00885a60`](matching-attempts/00885a60/SUMMARY.md). R3 and R9 are different attempts at the same address. Keep each observation attached to its own source and compiler flags.

- **R3.** Read the [experiment report](matching-attempts/00885a60/2026-11-11-r3-agent_5-00885a60-1/artifacts/report.md), [attempt metadata](matching-attempts/00885a60/2026-11-11-r3-agent_5-00885a60-1/attempt.json), [frozen baseline source](matching-attempts/00885a60/2026-11-11-r3-agent_5-00885a60-1/baseline/src/game/UTFSpore_Win32/EAText.cpp) and [reviewed hypothesis](matching-attempts/issues/classifications/00885a60/2026-11-11-r3-agent_5-00885a60-1/2026-11-11-r3-issue-review-v1.json).
- **R9.** Read the [resolution report](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/artifacts/report.md), [attempt metadata](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/attempt.json), [variant measurements](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/artifacts/measurements.json), [placement new/delete controls](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/artifacts/new-delete-controls.json) and [confirmed classification](matching-attempts/issues/classifications/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/2026-11-11-r9-r9_agent_3-review-v1.json).
- **Source available to the next reader.** Compare the [R9 baseline](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/baseline/src/game/UTFSpore_Win32/EAText.cpp), [frozen R9 result](matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/result/src/game/UTFSpore_Win32/EAText.cpp), [integrated checkout source](spore-decomp/src/game/UTFSpore_Win32/EAText.cpp), [EAText manifest](spore-decomp/src/game/UTFSpore_Win32/EAText/manifest.txt) and [EATextLayout callers](spore-decomp/src/game/UTFSpore_Win32/EATextLayout.cpp). The proposal links the integrated source at its public commit for readers without the archive.
- **Compiler settings in the portable case.** For R9, the exporter sets `compiler.profile` to `null` because the archived attempt has no structured compiler profile. It sets `compiler.flags` to `null` because the recorded include path `/Isrc/game/include` falls outside the allowed options, so it withholds the entire flag list. A contributor can recover the exact target flags from the pinned manifest. The `GetFontServer` row at `0x00885a60` omits `/EHsc`, while the neighboring float comparison uses it. [Pinned R9 manifest row](https://github.com/NoahBPeterson/spore-decomp/blob/a2b9896b49ebdde68f24ba17c00d8d495ec9d58e/src/game/UTFSpore_Win32/EAText/manifest.txt#L3) · [Case exporter](tools/spore_match/cases.py)

## 6. Read-only findings from the planning session

From the workspace root, this lookup returned R3 first and R9 as its later verified match.

```bash
python3 tools/spore-match archive --archive matching-attempts similar \
  --residual 'global before vtable load' --limit 1
```

Same-day archive timestamps supply the ordering. R9’s report confirms that its contributor read R3’s failed variants. With allocator cleanup preserved, the R9 control produced 183 bytes under `/EHsc` and the verified 110 bytes under the target’s no-exceptions profile.

On 18 November 2026, a read-only count of the 778 archived `attempt.json` records found 758 without a v2 process state, 16 tagged `valid_failure`, four tagged `accepted_match` and zero tagged `rejected_match`. A whole-attempt state and a discarded variant answer different questions. R9’s accepted report records why it discarded the no-delete shortcut. The earlier tooling check recorded 259 passing tests and 11 skips and exercised release checks with a GitHub fixture. Those results belong to that earlier snapshot.

## 7. Read the completed proposal last

Read the [revised proposal for sharing Spore matching attempts](shared-reviews/attempt-sharing/Spore-attempt-handoff-proposal.md) in full. It uses R3 to show what a 193-character public note could tell another contributor. Its proposed R9 case pairs the integrated source with the rejected variant and the allocator contract that explains the rejection. The report recommends crediting an earlier finding when a later contributor identifies the decision it changed. It leaves acceptance of code-only repairs that add zero matches or equivalences to maintainers.

## Reflection after all reading is complete

Write a short evidence-based review. Say what you would retain, revise or defer and cite the records that changed your judgment. Address these questions.

1. What can the next local session retrieve from R3 and R9? What could someone with a different checkout infer from the note or portable case, and what would they have to verify independently?
2. Who checks that the intended experiment ran, the source is readable and the production result passed? How should a later reader see a rejected shortcut, a superseded explanation or a scratch pass awaiting production checks?
3. What evidence earns credit for a useful negative result or a zero-match shared-type repair? Which parts are supported by the tools today, and which require a maintainer decision?
4. End with the smallest future evaluation you would recommend. On one separately authorized retry, the contributor records the fresh difference in `extensions.residual` and writes down the intended source or flag change and its predicted effect **before opening any search results**. They then search other addresses with the known compiler and flags, excluding the current address. Before compiling, they cite any comparable rejection reason and record whether it prevented a repeat, suggested a testable change or left the plan unchanged. If the search yields no comparable evidence, they record that outcome.
