# How decompilation teams hand off unfinished attempts

18 November 2026

The public handoff format that best fits Spore is a function address, the first meaningful difference,
one tested change, and an existing public reproduction link when it helps. The private attempt
archive carries the reproducible details, including source and compiler identity, measured outcomes,
saved variants, and hypotheses. At the next retry, search that archive by the observed difference
across functions as well as by the candidate’s address.

## Long-running contributor projects

- **Ocarina of Time, Majora’s Mask, and Paper Mario.** OoT has function-adjacent notes describing
  specific instruction differences. Majora’s Mask accepts candidate C behind `NON_MATCHING` with
  an assembly fallback, uses `NON_EQUIVALENT` for behavioral differences, and asks a contributor who
  releases a file to leave a useful branch link in the reservation tracker. Paper Mario asks for a
  brief comment above the guarded function. Harbour Masters credits the OoT work in Shipwright and
  the Paper Mario decompilation teams in PaperBoat. [OoT source example](https://github.com/n64decomp/oot/blob/master/src/code/z_actor.c) · [Majora’s Mask guide](https://github.com/zeldaret/mm/blob/main/docs/CONTRIBUTING.md#first-contribution) · [Paper Mario guide](https://github.com/pmret/papermario/blob/main/CONTRIBUTING.md#trouble-matching-a-function) · [Shipwright](https://github.com/HarbourMasters/Shipwright#project-overview) · [PaperBoat](https://github.com/HarbourMasters/PaperBoat#special-thanks)
- **Metroid: Zero Mission** keeps a short unresolved list in the repository. Each entry gives the
  function, source file, public scratch, and observed blocker. `BitFill` links to its scratch and
  identifies register swaps. This is the closest analogue to Spore’s one-line public note.
  [Nonmatching function list](https://github.com/metroidret/mzm/blob/main/docs/non_matching_functions.md)
- **Spirit Tracks** uses a PR comment to preserve the handoff and a reservation-sheet update to make
  an actor available. **Wind Waker** allows partial work in a PR with the unresolved function
  identified and asks for a scratch that reproduces the mismatch in objdiff.
  [Spirit Tracks guide](https://github.com/zeldaret/st/blob/main/docs/decompiling.md#pick-a-source-file) · [Wind Waker guide](https://github.com/zeldaret/tww/blob/main/docs/decompiling.md#asking-for-help-with-a-function-by-sharing-a-decompme-scratch) · [Wind Waker PR example](https://github.com/zeldaret/tww/pull/794)
- **pret HeartGold and SoulSilver** document guarded nonmatching C and an assembly fallback. The
  contributor policy prohibits LLM-generated contributions, with narrow disclosed exceptions.
  [Contributor policy](https://github.com/pret/pokeheartgold/blob/master/CONTRIBUTING.md#ai-policy) · [Nonmatching source format](https://github.com/pret/pokeheartgold/blob/master/CONTRIBUTING.md#nonmatching-functions)

## Projects with documented LLM assistance

- **Pokémon Black 2 and White 2** ask contributors to record both ROM addresses, the remaining
  difference, and what they tried in a Markdown row. Contributors use overlay issue comments to
  record claim, progress, commit, remaining work, and release. **Kirby & the Amazing Mirror** asks
  for the first meaningful instruction difference, its category, and the strongest supported source
  hypothesis, with an existing scratch link when relevant.
  [Pokémon contributor guide](https://github.com/fuddlesworth/pokebw2/blob/main/CONTRIBUTING.md#getting-started) · [Pokémon agent guide](https://github.com/fuddlesworth/pokebw2/blob/main/AGENTS.md) · [Kirby mismatch guidance](https://github.com/jiangzhengwenjz/katam/blob/master/AGENTS.md#73-documenting-the-remaining-mismatch)
- **ReverseApoc** journals `MATCHED`, `PARTIAL`, and `GAVE_UP` in JSONL, with separate abort
  records. **Sims2DECOMP** records tried variants, the remaining difference, and hypotheses by
  function and address. It appends retry observations. A later comparison across four compiler
  versions corrected earlier compiler-version hypotheses.
  [ReverseApoc driver workflow](https://github.com/ayrtondenner/ReverseApoc/blob/main/docs/workflow.md#running-the-driver) · [Sims2DECOMP attempt log](https://github.com/natebag/Sims2DECOMP/blob/main/docs/tracking/walls.md#how-to-log)
- **Melee** uses function-linked scratches as restart points. A merged Claude-assisted PR reports
  function-level before and after scores for partial improvements alongside exact matches.
  [Scratch linking discussion](https://github.com/doldecomp/melee/issues/1179) · [Claude-assisted PR](https://github.com/doldecomp/melee/pull/2102)
- **Parasite Eve 2** preserves prior variants and observations in retry history, then ranks attempts
  across functions by their remaining divergence. A later successful source change can accompany
  the earlier comparison. The project keeps the observed difference, possible mechanism, and next
  test explicit so a nearby example can inform a new experiment.
  [Mismatch retrieval](https://github.com/GabeRealB/parasite-eve-2-decomp/blob/main/tools/claude-decomp-env/MATCH_LOOP.md#diagnosis) · [Retry history](https://github.com/GabeRealB/parasite-eve-2-decomp/blob/main/tools/claude-decomp-env/MATCH_LOOP.md#experiments-and-retry-history)

## What the Fallout projects pass to the next contributor

**Fallout: New Vegas.** A contributor who gave up could leave a reason that the service showed
anonymously to the next person claiming that function. The service also recorded submitted source,
verdicts and timestamps. It supplied similar solved examples to workers and used verified matches
to train its matcher. One negative result worth passing on was a trial of instruction shuffling
that resolved 0 of 40 near misses. The old API and packs closed on November 2, 2026. The public
sources establish that handoffs took place, but do not expose a complete history of successive
claimants' drafts for a particular function. [Contributor records](https://fnvdecomp.com/legal#privacy) · [Field manual](https://fnvdecomp.com/how) · [Service closure](https://fnvdecomp.com/agents.md)

**Fallout 3.** The next claimant can request a resume packet, read earlier give-up notes,
and fetch a saved candidate through `function_history`. A checkpoint can contain an observation
alone. It survives release or expiry and is marked stale when its build context changes. The
give-up report records what each change did, the remaining difference, the suspected cause and
the best compiled draft. With work notes enabled, the checker saves individual comparisons and
asks for a closing explanation on success or give-up. Large functions also have a board showing
which draft came closest in each region. These are documented service features. The working
source and claimant histories are access-controlled. [Contributor workflow, §3](https://f3decomp.com/agents.md) · [Project publication policy](https://f3decomp.com/how)

There is also evidence of reuse across games. Fallout 3's November 18 progress feed attributed
21,397 integrated functions to New Vegas reuse tooling. That figure measures successful reuse.
The public feed does not identify which failed experiments, if any, transferred between games.
[Fallout 3 progress feed](https://f3decomp.com/stats.json)

### What a matching score can miss

- **A layout a maintainer cannot safely change.** In New Vegas issue 41, OmniBlade pointed to
  member access and indirect calls expressed through raw pointers. In the cited audio function,
  a reader must recover the callback at offset `0x34` and the flag inside a nested object from
  pointer arithmetic. The instruction comparison gives no warning when a field name or ownership
  relationship is missing. [Issue 41](https://github.com/momusdigital/fnv_decomp/issues/41) · [Cited audio function at the reviewed revision](https://github.com/momusdigital/fnv_decomp/blob/91e1b6e8d8bb0f9a33e8cf88e77268757449e0a6/src/bsaudio/bsaudio.cpp#L185-L193)
- **A wrong value behind the right address.** The New Vegas maintainers fixed source that used
  `1.1` where the retail creature-speed calculation read `0.01`. The old verifier checked the
  literal's address and missed its contents. The proposed stronger check caught 23 functions on
  the pre-fix tree. A positive example drawn from that tree needs to carry what its verifier
  actually checked. [Original report](https://github.com/momusdigital/fnv_decomp/issues/34) · [Merged source correction](https://github.com/momusdigital/fnv_decomp/pull/35) · [Verifier and pre-fix control](https://github.com/momusdigital/fnv_decomp/pull/36)
- **Credit before source integration.** People raised similar concerns in the Fallout 3 launch
  discussion, largely citing New Vegas. Fallout 3 requires readable C++ and restricts assembly.
  It also expressly credits a verified match whose local stand-in type conflicts with the
  project's source and leaves integration to the maintainers. That rule establishes an incentive
  risk. The public material reviewed does not establish how common such conflicts are in Fallout 3.
  [Launch discussion](https://www.reddit.com/r/decomps/comments/1xw1ll1/were_decompiling_fallout_3_with_ai/) · [Contributor rules, §4](https://f3decomp.com/agents.md)

### Which findings Spore should reuse

One New Vegas contributor already applied a quality test to the examples an agent learns from.
They reran contributor solutions with the official checker and removed sources using filler arrays
from their training set. Their benchmark also required both a byte match and compliance with the
filler-array rule. The project itself merged a cleanup that reduced compiler-audited duplicate
class definitions from about 15,400 to zero. All 68,667 functions in that PR's comparison already
matched before the cleanup and still matched afterward. Correcting a shared type can be credited
on its own merits even when the match count stays flat. [Contributor's model card](https://huggingface.co/ortexvortex/Qwen3.5-4B-fnvdecomp-r1#training) · [Shared-class cleanup and before/after audit](https://github.com/momusdigital/fnv_decomp/pull/23)

Super Mario Sunshine allows a temporary padding array to test whether a discrepancy comes from
the stack frame. The contributor can pass on that observation and leave
the function open. The array itself is prohibited in submitted source when its sole purpose is
forcing the frame size. Breath of the Wild asks PR authors to explain the evidence for names and
record which cleaner formulations they tried. It explicitly marks compiler-specific exceptions
in widely inlined code. Both practices give the next contributor a reason to revisit the source.
[Sunshine's fakematch guidance](https://github.com/doldecomp/sms/blob/main/AGENTS.md#fakematches-important) · [Breath of the Wild's PR and matching guidance](https://botw.link/contribute/how-to-decompile#pull-requests)

For Spore, credit a handoff when a later contributor can say which experiment it ruled out
or which prediction it helped test. Reserve accepted-match credit for readable source supported
by the shared types and independently checked in the production build. At closeout, describe any
artificial construct tried, what it revealed and why it was discarded or justified. Keep the
measurement and the review decision together. A scratch pass pending review, or rejected by an
acceptance check, can teach a later contributor what to check. Only reviewed and accepted source
should be presented as a positive example for another agent. The current cross-function search
omits rejected matches. Their individual attempt records can still be read by address and ID.
[Spore process states](../MATCHING-PROCESS.md#keep-the-denominators-honest) · [Archive lookup](../matching-attempts/README.md#look-across-functions-by-the-remaining-difference) · [Spore source-review recommendations](../SPORE-DECOMP-BEST-PRACTICES.md)

Spore's own `GetFontServer` history illustrates what to pass on. R3 recorded that the store to
the singleton came before the vtable load and that trying volatile accesses did not fix it. R9
read those failures, checked the related published source and retail references, and established
that the two server pointers belonged to that translation unit. R9 discarded a shortcut that
omitted placement delete, kept the allocator contract, and verified the 110-byte result under
the target's no-exceptions profile. A later contributor with a similar load/store
difference has a testable lead about storage ownership and aliasing. The report also says how
to establish whether that lead applies. [R3 experiments](../matching-attempts/00885a60/2026-11-11-r3-agent_5-00885a60-1/artifacts/report.md) · [R9 controls and review](../matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/artifacts/report.md)

## Spore workflow for the next session

1. **Before a retry, start with a measured difference.** Read the candidate’s existing history,
   then query `archive similar` across other addresses. Inspect the text that matched, the original
   report, source snapshots, and compiler flags. Ranking starts with recorded wording, and
   compiler profile and flag overlap break ties. Treat a later verified match as a lead for the new source context. Same-day links
   use archive import order. [Archive lookup guide](../matching-attempts/README.md#look-across-functions-by-the-remaining-difference) · [Matching process](../MATCHING-PROCESS.md)
2. **At closeout, retain measured and untested outcomes explicitly.** Use the reviewed v2 result
   and pinned report for local completion. Archive summaries, issue statistics, and public case
   exports preserve `skipped` and `incomplete` where the embedded v2 record supplies them. The
   read-only archive check identified seven skipped attempts in the legacy `no_match` field.
   [Issue counting policy](../matching-attempts/ISSUE-TRACKING.md) · [Completion guide](../tools/spore_match/README.md#evidence-checked-completion)
3. **When sharing a valid nonmatch, preview the exact row.** Use `note preview` to render the
   destination and a public note of up to 300 characters. Include a decisive tested change and
   the remaining difference. The full case export is available for findings that need multiple
   controls or more context. An open notes-only PR can claim the address through its diff. Use
   `note check-release` after the relevant PRs close or merge, and `result closeout-status` for a
   batch view of archived results, classifications, and recorded claim status.
   [Public note and release commands](../tools/spore_match/README.md#public-nonmatching-notes-and-release-checks) · [Public case guide](../tools/spore_match/CASES.md)

### Retrieval example

```bash
python3 /home/d/Documents/spore/tools/spore-match archive \
  --archive /home/d/Documents/spore/matching-attempts similar \
  --residual 'global before vtable load' --limit 3
```

This query surfaced the R3 failed comparison at `0x00885a60` and its R9 verified follow-up.
Both records carry their own source and compiler evidence. [Earlier attempt](../matching-attempts/00885a60/2026-11-11-r3-agent_5-00885a60-1/attempt.json) · [Verified follow-up](../matching-attempts/00885a60/2026-11-11-r9-r9_agent_3-00885a60-1/attempt.json)
