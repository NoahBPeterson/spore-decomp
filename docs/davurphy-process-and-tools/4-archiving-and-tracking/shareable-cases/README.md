# Shareable Spore matching cases

These curated historical cases describe source corrections, compiler context, controls and limits. Each links public source material. They contain no private diagnostic attachments or archive provenance records.

| Case | Issue | Record |
| --- | --- | --- |
| [String comparison intrinsic](strcmp-intrinsic/README.md) | compiler_intrinsic | [JSON](strcmp-intrinsic/case.json) |
| [Aligned contact-point local](aligned-contact-local/README.md) | type_layout | [JSON](aligned-contact-local/case.json) |
| [Destructor ordering and ownership guard](destructor-order-and-guard/README.md) | scheduling; control_flow | [JSON](destructor-order-and-guard/case.json) |

Read the applicability and limitations before reusing a source shape. Unknown target builds remain unknown; these are historical check reports, not a fresh reproduction or current ownership claim. Recheck public claims, source, compiler profile and native ABI.

Each bundle has exactly `case.json`, `README.md` and `SHA256SUMS`. Share the bundle and these format documents. Private curation drafts and diagnostic evidence stay outside this collection.

The [JSON Schema](case-v1.schema.json) supports independent readers. With the companion spore-match tools available, validate and search without private data:

```bash
python tools/spore-match case validate --bundle shareable-cases/aligned-contact-local
python tools/spore-match case list --directory shareable-cases --compiler vc71 --issue scheduling
python tools/spore-match case list --directory shareable-cases --search aligned-local
```

The companion CLI adds semantic and privacy checks beyond JSON Schema. Checksums establish file integrity, not authorship or independent proof. Public references and controlled comparisons provide the route to reproduction. Search does not import or count these cases as new local matching resolutions.
