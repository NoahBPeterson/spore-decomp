// Slice s006d61e0: bake evaluators (dot), and projections around a point.
// Uses a local copy of the s006ccf50 bake macro so the SSE math helpers are
// compiled from this slice's own directory (the shared header is edited by
// other slices concurrently and is not part of this TU's build cache key).
#include "bake.h"
#include "vertex_projection.h"

DEFINE_BAKE(Bake_6d61e0, 0, 4, 1, 1, 1)   // @ 0x006d61e0 Bake_6d61e0  uv4u16 / colour4f / dot

namespace VertexProjection {

// @ 0x006d64f0 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d6820 ??$Project@UDisc@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d6b10 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
