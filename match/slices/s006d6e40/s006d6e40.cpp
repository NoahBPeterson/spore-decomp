// Slice s006d6e40: texture coordinates of skinned vertices, projected around a point.
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006d6e40 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7190 ??$Project@UDisc@VertexProjection@@UShortBones2@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d74b0 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7800 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
