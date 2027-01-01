// src/game/SPTerrain/SPTerrainSphereQuad.cpp -- migrated from slice(s) s00fb39b0, s00fb0100 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSphereQuad.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainSphereQuad.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, SP::cRenderStats* param);
void FUN_006ddee0();
#include <math.h>
#include <string.h>
#include "SP/cTerrainSphereDecal.h"
#include "rw/math/vpu/Vector3.h"
#include "rw/graphics/IndexBuffer.h"

// ---- items of slice s00fb0100 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
typedef unsigned int   uint32;
struct QuadRange;            // result of vtable slot 3
struct QuadDrawState;        // result of vtable slot 4
struct QuadScene {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual QuadRange*     GetRange();
    virtual QuadDrawState* GetDrawState();
};
struct QuadRange {
    char  pad00[0x34];
    float mBase0;            // +0x34
    float mBase1;            // +0x38
    float mMinSpan;          // +0x3c
    void ComputeSpan(int level, int id, int x0, int y0, float* outA, float* outB);
};
struct QuadDrawState {
    float ComputeBias();
};
typedef cSPVector3 Vector3;
struct RibbonVec3 { float x, y, z; };
struct RibbonVec2 { float x, y; };
struct RibbonUnmorphedVertex {                 // SP::cRibbonUnmorphedVert, 0x30
    RibbonVec3 mPos[2];                        // +0x00, at morph value 0 and 1
    RibbonVec3 mNorm;                          // +0x18
    uint32     mColor;                         // +0x24
    RibbonVec2 mTex;                           // +0x28
};
struct RibbonVertex {                          // the drawn vertex, 0x24
    RibbonVec3 mPos;                           // +0x00
    RibbonVec3 mNorm;                          // +0x0c
    uint32     mColor;                         // +0x18
    RibbonVec2 mTex;                           // +0x1c
};
struct RibbonVertexVector {
    RibbonUnmorphedVertex* mpBegin;
    RibbonUnmorphedVertex* mpEnd;
    __forceinline RibbonUnmorphedVertex* begin() { return mpBegin; }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct RibbonQuadView {                        // the members the ribbon drawing reads, at retail's offsets
    char  mPad00[0x64];
    float mMorphValue;                         // +0x64
    char  mPad68[0x138];
    RibbonVertexVector mRibbonVerts;           // +0x1a0
    __forceinline RibbonUnmorphedVertex* FirstVertex() { return mRibbonVerts.begin(); }
    __forceinline int CountVertices() const { return mRibbonVerts.size(); }
};
static __forceinline RibbonVec3 operator-(const RibbonVec3& a, const RibbonVec3& b)
{
    RibbonVec3 r = { a.x - b.x, a.y - b.y, a.z - b.z };
    return r;
}
static __forceinline RibbonVec3 operator*(const RibbonVec3& v, float s)
{
    RibbonVec3 r = { v.x * s, v.y * s, v.z * s };
    return r;
}
static __forceinline RibbonVec3 operator+(const RibbonVec3& a, const RibbonVec3& b)
{
    const float x = a.x + b.x;
    const float y = a.y + b.y;
    const float z = a.z + b.z;
    RibbonVec3 r;
    r.z = z;
    r.y = y;
    r.x = x;
    return r;
}
static __forceinline RibbonVec3 Lerp(const RibbonVec3& from, const RibbonVec3& to, float t)
{
    return from + (to - from) * t;
}
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, SP::cRenderStats* param);
void FUN_006ddee0();
// ---- items of slice s00fb0100 end

// ---- items of slice s00fb39b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl   DestroyIndexBufferEntry(int) throw(...);                       // 0x00762a30
extern "C" int   __cdecl FUN_00762c60(void* pool, unsigned a, unsigned b, int c, int d, int e); // 0x00762c60
void operator delete[](void* p);                                                                // 0x00f47380
extern "C" char g_15d07b0[];               // 0x015d07b0  index-buffer pool
struct cVecU16 {  // defined in SPEngine/SPGraphicsFilterChain.cpp
    void Insert(unsigned short* pos, const unsigned short& val);       // 0x006f5bc0
};
struct IBuf {  // defined in RenderWare
    unsigned int Lock(unsigned int level, void* locked);               // 0x011f4f20
    void* Unlock(void** locked);                                       // 0x011f4fd0
};
// vector<uint16_t> with the members this file uses inline.
struct cIndexVector : eastl::VectorBase<uint16_t> {
    cIndexVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cIndexVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint16_t* erase(uint16_t* first, uint16_t* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const uint16_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint16_t* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((cVecU16*)this)->Insert(mpEnd, value);
        }
    }
};
// The [left, right) x [top, bottom) cell of the face that starts at (left, top).
inline EA::RectT<float> MakeCell(float left, float top, float size)
{
    EA::RectT<float> cell;
    cell.mLeft = left;
    cell.mTop = top;
    cell.mRight = left + size;
    cell.mBottom = top + size;
    return cell;
}
inline bool Overlap(const EA::RectT<float>& a, const EA::RectT<float>& b)
{
    return a.mRight > b.mLeft && b.mRight > a.mLeft && a.mBottom > b.mTop && b.mBottom > a.mTop;
}
// What a quad keeps per decal, as this function reads it: decal at +0, its index buffer at +4.
struct QuadDecalEntry {
    SP::cTerrainSphereDecal* mDecal;
    rw::graphics::IndexBuffer* mIndexBuffer;
};
namespace SP {
struct cTerrainSphereQuad_s00fb_39b0 {
    char  pad0[0x18];
    int   mChunkRes;                                               // 0x18
    int   mFace;                                                   // 0x1c
    char  pad1[0x38];                                              // 0x20..0x57
    float mFaceU;                                                  // 0x58  face coordinates of the quad's corner
    float mFaceV;                                                  // 0x5c
    float mFaceSize;                                               // 0x60

    float PerChunk(float value) const { return value / mChunkRes; }
    unsigned char RebuildDecalIndices(unsigned int* param_2);  // 0x00fb3f10 (SP::cTerrainSphereQuad::RebuildDecalIndices)
};
}
// ---- items of slice s00fb39b0 end

// Copies the ribbon vertices into the shared vertex buffer in batches, blended to this quad's morph value.
// @ 0x00fb0100
void SP::cTerrainSphereQuad::BufferDrawRibbonGeometry(SP::cRenderStats* stats)
{
    RibbonQuadView* const quad = (RibbonQuadView*)this;
    const RibbonUnmorphedVertex* src = quad->FirstVertex();
    int remaining = quad->CountVertices();
    RibbonVertex* buffer = 0;
    int offset = 0;
    while (remaining > 0) {
        const int count = FUN_006dde90(remaining, (void**)&buffer, &offset, stats);
        for (int i = 0; i < count; ++i) {
            buffer[i].mPos = Lerp(src[i].mPos[0], src[i].mPos[1], quad->mMorphValue);
            buffer[i].mNorm = src[i].mNorm;
            buffer[i].mColor = src[i].mColor;
            buffer[i].mTex = src[i].mTex;
        }
        FUN_006ddee0();
        src += count;
        remaining -= count;
    }
}

// @ 0x00fb3f10
// Rebuilds the index buffer of one decal on this quad: two triangles for every chunk cell that the decal's box on this
// face touches. The vertex grid has a border column and row on each side, hence the stride of mChunkRes + 3.
unsigned char __thiscall SP::cTerrainSphereQuad_s00fb_39b0::RebuildDecalIndices(unsigned int* param_2)
{
    QuadDecalEntry* const entry = (QuadDecalEntry*)param_2;
    const int stride = mChunkRes + 3;
    EA::RectT<float> bounds;
    if (!entry->mDecal->GetBBoxForFace(mFace, bounds))
        return false;

    static cIndexVector sIndices;
    sIndices.clear();
    for (int y = 1; y < stride - 2; ++y) {
        for (int x = 1; x < stride - 2; ++x) {
            float u = PerChunk((float)(x - 1)), v = PerChunk((float)(y - 1));
            u *= mFaceSize;
            v *= mFaceSize;
            u += mFaceU;
            v += mFaceV;
            const EA::RectT<float> cell = MakeCell(u, v, PerChunk(mFaceSize));
            if (Overlap(cell, bounds)) {
                const int vertex = y * stride + x;
                sIndices.push_back((uint16_t)(vertex + 1));
                sIndices.push_back((uint16_t)(vertex + stride + 1));
                sIndices.push_back((uint16_t)(vertex + stride));
                sIndices.push_back((uint16_t)(vertex + stride));
                sIndices.push_back((uint16_t)vertex);
                sIndices.push_back((uint16_t)(vertex + 1));
            }
        }
    }

    if (!sIndices.empty()) {
        if (entry->mIndexBuffer && entry->mIndexBuffer->m_numIndices != sIndices.size()) {
            DestroyIndexBufferEntry((int)entry->mIndexBuffer);
            entry->mIndexBuffer = 0;
        }
        if (!entry->mIndexBuffer) {
            entry->mIndexBuffer =
                (rw::graphics::IndexBuffer*)FUN_00762c60(g_15d07b0, sIndices.size() / 3, sIndices.size(), 8, 4, 0);
        }
        void* locked[3];
        if (!((IBuf*)entry->mIndexBuffer)->Lock(2, locked))
            return false;
        memcpy(locked[0], sIndices.mpBegin, sIndices.size() * sizeof(uint16_t));
        ((IBuf*)entry->mIndexBuffer)->Unlock(locked);
        return true;
    }

    if (entry->mIndexBuffer) {
        DestroyIndexBufferEntry((int)entry->mIndexBuffer);
        entry->mIndexBuffer = 0;
    }
    return true;
}
