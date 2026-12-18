// Slice s006d0940: bake evaluators (dot tail).
#include "../s006ccf50/s006ccf50.h"
#include "vertex_projection.h"

DEFINE_BAKE(Bake_6d14c0, 3, 4, 0, 2, 1)   // @ 0x006d14c0  uv4u8  / colour2f / dot

namespace VertexProjection {

// @ 0x006d0940 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0c50 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0f40 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d11e0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
