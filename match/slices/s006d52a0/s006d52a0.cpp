// Slice s006d52a0: bake evaluators (dot tail).
#include "../s006ccf50/s006ccf50.h"
#include "vertex_projection.h"

// shared evaluator macro lives in ../s006ccf50/s006ccf50.h
// Tail reads res[1] (o0) and res[2] (o1); see docs/matching.md.

DEFINE_BAKE(Bake_6d5f10, 0, 2, 1, 1, 1)   // @ 0x006d5f10  uv2u16 / colour4f  / dot

namespace VertexProjection {

// @ 0x006d52a0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d55d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d58d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d5c00 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
