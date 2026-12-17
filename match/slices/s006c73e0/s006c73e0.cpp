// Slice s006c73e0: texture coordinates of skinned vertices, projected around an axis.
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006c73e0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7740 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7a60 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7dc0 ??$Project@U?$Cylinder@UAxisY@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisY>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
