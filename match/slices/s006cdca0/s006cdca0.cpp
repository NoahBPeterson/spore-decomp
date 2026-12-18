// Slice s006cdca0: second group of bake evaluators.
// Bake_6ce860 is hand-written at the end (the shared macro's dot tail is x87, retail is SSE).
#include "../s006ccf50/s006ccf50.h"
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006cdca0 ??$Project@U?$Cylinder@UAxisZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisZ>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce000 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce2e0 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce580 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

// uv4u8  / colour2f  / dot
// The dot tail must do every multiply/add/subtract in SSE singles like the retail
// (mulss/addss/subss); the shared macro's plain C++ arithmetic keeps x87 excess
// precision and yields 0 where the retail yields -Inf on float-special inputs.
// @ 0x006ce860
bool Bake_6ce860(float* out, int count, ElemTable* table, BakeEntry* entries, StreamDesc* pos,
                 float* axis, ScaleInfo* scaleInfo, int index, int handleIndex, int param10)
{
    Elem32* base = table->mBegin;
    Handle hA = base[index].handle;
    Handle hB;
    if (handleIndex >= 0)
        hB.Assign(&base[handleIndex].handle);
    if (count != 0)
    {
        float axisDir[3] = { 1.0f, 0.0f, 0.0f };
        float* o = out;
        BakeEntry* e = entries;
        int n = count;
        do
        {
            uint32_t u[4];
            uint8_t* s = (uint8_t*)(hA.b + hA.d * e->fc);
            u[0] = s[0] / 3; u[1] = s[1] / 3; u[2] = s[2] / 3; u[3] = s[3] / 3;
            float color[4];
            float* c = (float*)(hB.b + hB.d * e->f8);
            color[0] = c[0]; color[1] = c[1]; color[2] = 0.0f; color[3] = 0.0f;
            float* ps = (float*)(pos->base + pos->stride * e->f0);
            float p3[3];
            p3[0] = ps[0]; p3[1] = ps[1]; p3[2] = ps[2];
            float res[3];
            float scratch[3];
            FUN_006c3780(res, scratch, p3, axisDir, color, u, param10);
            float scale = scaleInfo->scale;
            o[0] = BakeMulSS(BakeAddSS(BakeMulSS(axis[0], res[0]), axis[2]), scale);
            o[1] = BakeMulSS(BakeSubSS(1.0f, BakeAddSS(BakeMulSS(res[1], axis[1]), axis[3])), scale);
            o += 2;
            e += 1;
        } while (--n);
    }
    return true;
}
