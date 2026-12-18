// Slice s006d35a0: bake evaluators (dot tail).
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006d35a0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d38b0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d3b90 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d3e30 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d4110 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
