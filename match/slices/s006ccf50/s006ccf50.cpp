// Slice s006ccf50: texture coordinates of skinned vertices, projected around an axis.
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006ccf50 ??$Project@U?$Cylinder@UAxisZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisZ>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd2a0 ??$Project@U?$Cylinder@UAxisZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisZ>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd620 ??$Project@U?$Cylinder@UAxisZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisZ>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd980 ??$Project@U?$Cylinder@UAxisZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisZ>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
