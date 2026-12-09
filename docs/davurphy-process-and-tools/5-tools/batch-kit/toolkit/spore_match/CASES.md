# Shareable matching cases

Public cases are a small, curated knowledge base alongside the private attempt archive.
The archive's local-only policy is unchanged. Existing attempts, classifications and source
snapshots are never migrated, edited or published by these commands.

## What a case contains

The [v1 JSON Schema](schemas/case-v1.json) defines a separate record type, matching_case.
It contains:

- a stable public case ID, title, function address and curated function name;
- known target identity, repository-relative source path and source commits;
- the recorded compiler profile and a complete safe flag list, or an explicit unknown;
- a curated symptom, source correction or unresolved finding, small optional C++ snippets;
- applicability, limitations, searchable pattern tags and source-specific comparison outcomes;
- reviewed issue labels and recorded verification booleans, keeping hypotheses unresolved;
- explicit public source, PR or documentation links.

Unknown historical build IDs, hashes, profiles and checks remain null. No fresh match, current
ownership or gameplay result is implied. Controls distinguish fingerprint matches, partial
improvements, nonmatches, invalid transformations and untested ideas.
Case previews preserve `skipped` and `incomplete` outcomes when they are available in the
embedded v2 result. The outcome filter in `case list` accepts both.

Private reports, disassembly, raw image bytes, logs, COFF objects, patch files, compiler receipts,
absolute paths, original legacy objects, reviewer evidence quotes and archive identifiers are
not copied into a case. Optional source snippets are written explicitly during curation and
require a public source/PR reference; source/patch attachments are never copied automatically.
Only selected identity, compiler, source and classification metadata is seeded.

Each exported bundle contains exactly:

- case.json — the canonical public record;
- README.md — deterministic documentation generated from that record;
- SHA256SUMS — integrity checks for those two files.

Local provenance bindings, source hashes of private evidence and review files stay elsewhere.
Never share the private review or the tooling evidence directory with the bundle.

## Curate and inspect a case

Use the companion CLI with the standard-library Python environment or the prepared matching
interpreter. These commands do not run compilers, access the network or publish anything.

```bash
python tools/spore-match case init \
  --archive /path/to/private-archive --address 0x01000000 \
  --attempt EXISTING_IMMUTABLE_ATTEMPT --case-id meaningful-public-case-id \
  --output /path/to/private-reviews/case.json
```

The new file is a **private draft**, not an export. Edit only public_case:

1. Give it a useful title and function name.
2. Summarize the measured symptom and actual correction, or what remains unresolved.
3. Add precise conditions and limits. Keep compiler/profile context attached to negative results.
4. Record controlled source changes and their actual outcomes. A partial improvement is not a match.
5. Add public references. Links are syntax-checked, not fetched; check their public availability.
6. Optionally name a public fix group only when it identifies the same actual correction across cases.

The private source binding pins the attempt metadata and latest reviewed classification. Edits
to measured compiler context, verification status, source identity or cause are rejected. To
correct a classification, use the existing append-only issue workflow and create a fresh draft.

Preview the **exact public payload**:

```bash
python tools/spore-match case preview \
  --archive /path/to/private-archive --review /path/to/private-reviews/case.json
```

Preview returns public_case and public_payload_sha256. Review every public field. Then pass
that exact hash to export:

```bash
python tools/spore-match case export \
  --archive /path/to/private-archive --review /path/to/private-reviews/case.json \
  --reviewed-payload-sha256 HASH_FROM_PREVIEW \
  --output /path/to/shareable-cases/meaningful-public-case-id
```

A changed payload or source classification requires a fresh review. Output must be a new directory
outside the archive and Git metadata. Cooperating exports to the same directory are serialized;
existing bundles are never replaced. Publication of the three public files happens together.

The closed schema rejects arbitrary extra fields and attachments. Additional checks reject common
private paths, credentials, diagnostic/binary dumps, unsafe URLs, hidden control characters and
markup. These checks supplement explicit review; they cannot recognize every possible sensitive
phrase. Curate facts for sharing instead of pasting private diagnostics and relying on redaction.

Flags with unsupported options, paths or defines are withheld as a whole list, not partially
filtered into a misleading reproduction profile. Historical unknowns remain readable. This
first version recognizes the existing Spore compiler contexts and plain GitHub project source,
PR and documentation references. Link to public source when a larger or unsupported snippet
cannot fit the deliberately small case format.

## Consume cases without the private archive

```bash
python tools/spore-match case validate --bundle /path/to/exported-case
python tools/spore-match case validate --input /path/to/exported-case/case.json
python tools/spore-match case schema --output /tmp/new-case-schema.json

python tools/spore-match case list --directory /path/to/shareable-cases \
  --compiler vc71 --issue scheduling --search ownership-bit
```

Validation/search need no private archive, game image, matching checkout or native toolchain.
Bundle validation checks the exact file set, schema, text checks, deterministic rendering and
checksums. An extra diagnostic attachment or symlink makes bundle validation fail.

JSON Schema is provided for other consumers. CLI validation adds semantic/privacy checks that
JSON Schema alone does not express. Public JSON can support future indexes without giving them
access to local provenance or binary artifacts.

Identical duplicate case IDs are deduplicated during search; conflicting records under one ID
are rejected. Use a new public ID for a materially different case/context. Public fix-group
labels are explicit curation, not private group IDs copied from the archive. An omitted group
means no cross-case grouping claim. Reading/exporting cases never changes local issue statistics.

Checksums detect changes, not authorship or truth. The published source references, applicability
and controls let another contributor independently reproduce the finding. Recheck the current
baseline and public claims before starting work from any historical case.

## Examples and tests

The portable shareable-cases collection contains three curated R30 examples: strcmp intrinsic
lowering, local contact-point alignment, and independently controlled destructor ordering/guards.
Each links the public source correction and the compiler field guide.

```bash
python3 -m unittest discover -s tools/tests -p test_cases.py -v
```

Tests include private canaries throughout archive records and attachments, credential/path/dump
checks, changed classifications, false promotion, old unknowns, common v2 records, exact-payload
review, concurrent exports, bundle tampering and use after deleting the private test archive.
