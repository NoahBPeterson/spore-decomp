// Slice s006c8d80: texture coordinates of skinned vertices, projected around an axis.
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006c8d80 ??$Project@U?$Cylinder@UAxisY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c90d0 ??$Project@U?$Cylinder@UAxisY@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisY>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9430 ??$Project@U?$Cylinder@UAxisY@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisY>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9750 ??$Project@U?$Cylinder@UAxisY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
