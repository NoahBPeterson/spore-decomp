# Best practices for the Spore decompilation

Spore should keep byte matching, while making readable source, correct structure, and integration independent acceptance requirements. The concern in [FNV issue #41](https://github.com/momusdigital/fnv_decomp/issues/41) is valid: a matching function can still be a poor reconstruction.

Looking through the local Spore checkout, several safeguards already exist—but some contribution incentives pull in the opposite direction. These are the recommended priorities.

## 1. Allow useful contributions that add zero matches

[AGENTS.md currently requires code changes to add a byte-exact or proven-equivalent function](/home/d/Documents/spore/spore-codex/AGENTS.md). That discourages work such as consolidating types, correcting names, reconstructing translation units, and fixing the build.

Give those changes their own acceptance paths: demonstrated structural improvement, appropriate validation, and no unexplained regressions. Contributors should be able to improve the reconstruction without attaching an unrelated matching function.

## 2. Make shared types the foundation of accepted source

Require one canonical declaration for each class, enum, interface, and global across the production build. Functions should use named members, actual virtual methods, and established ownership types.

Unknown padding is reasonable during investigation. Multiple incompatible local versions of the same class should remain explicitly unfinished. Validate sizes, supported member offsets, inheritance adjustments, and emitted vtables—not merely whether member accesses generate matching instructions.

Spore’s [rule against raw-offset casts](/home/d/Documents/spore/spore-codex/docs/matching.md) is the goal when writing a body: prefer named members. A match that still needs one is published with the `readability.py` warning stated in the PR body, not held (user decision 2026-11-30, "Stop holding functions. Make them ready to merge"; upstream had merged #787, which added such casts).

## 3. Recover names systematically, with evidence and uncertainty attached

Continue mining the PDB and mapping functions between builds, but record where each name and type came from. Distinguish direct symbol evidence, corroborated cross-build mappings, and analyst hypotheses.

Spore already documents exactly the danger behind the `GetHitSound()` example: a dev-build enum offset corresponds to a creature pointer in retail. Blindly importing the old member name would make the source misleading. [That warning should guide naming review.](/home/d/Documents/spore/spore-codex/docs/matching.md)

An honest provisional name is preferable to a confident, incorrect original-looking name.

## 4. Require matches to coexist in one production build

Each translation unit should have a documented compiler profile and one production definition of each function. All claimed matches must survive that same build.

Per-function experiments are useful, but compiling the same file under different flags and selecting whichever object matches each function does not establish that the reconstructed program exists.

For LTCG code, verification eventually needs the real reconstructed callers and callees together. Stub-linked experiments provide narrower evidence: Microsoft’s contemporary documentation explains that LTCG can change inlining and calling conventions using information across function boundaries. [Microsoft’s LTCG explanation](https://learn.microsoft.com/en-us/archive/msdn-magazine/2002/may/under-the-hood-link-time-code-generation)

## 5. Optimization-steering tricks are allowed; name them in the PR

Spore’s [codegen guide explicitly recommends barriers and selective volatile accesses to obtain matches](/home/d/Documents/spore/spore-codex/docs/codegen.md), and other contributors' merged PRs use them freely. A match that needs one is publishable in the batch's one PR. Its PR body names the construct in one line. There is no separate steering PR and no per-function question to the user (user decision 2026-11-29, "Yes, simplify"; see [KIT-ADDON-POLICIES.md](KIT-ADDON-POLICIES.md) P5).

As a matching method, not a gate: such a trick can hide missing source context. When a residual looks like one, first check the actual types, aliasing, inline definitions, translation-unit boundaries, compiler version and optimization settings. A real type or layout fix is better source than a trick. The same goes for duplicated inline bodies, artificial locals, forced inlining and `__restrict`.

## 6. Make address, ABI, and emitted-data audits mandatory

This is especially important for Spore: [the fingerprint checker masks external call targets and address operands](/home/d/Documents/spore/spore-codex/tools/ci/fingerprint.py). Consequently, its pass alone cannot prove that a call reaches the right function or a reference identifies the right global.

The existing [target-audit tooling](/home/d/Documents/spore/TOOLS-INVENTORY.md) already addresses much of this. Make it a required companion to new matches, covering every masked operand and relevant calling contract. Expected values must come from independently checked binary evidence.

Also audit complete emitted vtables and associated data. The [R9 review caught and subsequently resolved an RTTI-prefix problem that constructor fingerprints missed](/home/d/Documents/spore/shared-reviews/r9-final/review.md)—a concrete demonstration of why this matters.

## 7. Make integration an ongoing deliverable, and report progress separately

The [current CMake project builds the resource library and tools](/home/d/Documents/spore/spore-codex/CMakeLists.txt), rather than the reconstructed game. Establish incremental link milestones: coherent subsystems, linked executable coverage, and ultimately a source-built `SporeApp.exe` exercised through representative game scenarios. Explicitly account for remaining stubs and original-binary dependencies.

Publish separate measures for byte matching, canonical-type adoption, behavioral verification, linked coverage, and runtime validation. Show function counts and code size, with compiler-generated functions separated. Avoid one percentage that implies all these claims have been established.

## Qualifications

Several absolutes in the quoted critique should be softened. Real projects can legitimately use different compiler settings across files and libraries. Inline assembly and barriers can have authentic uses. Full PDBs contain substantial type and variable information, while public symbol files contain much less; neither makes cross-build recovery automatic. [Microsoft’s symbol documentation](https://learn.microsoft.com/en-us/windows-hardware/drivers/debugger/public-and-private-symbols)

## First changes to prioritize

For Spore, the first three practical changes are:

1. Accept structural-only PRs.
2. Require the existing target/ABI audits.
3. Establish one integrated build configuration against which matching claims must survive.

---

Based on a read-only review of the local Spore checkout on November 16, 2026. Local source links refer to the workspace at `/home/d/Documents/spore`.
