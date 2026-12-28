// src/game/SPTerrain/_at_00fa0000.cpp -- migrated from slice(s) s00faf4e0, s00fae800, s00fadc20, s00fad550, s00fac5c0 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00fa0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cTerrainSphereDecal.h"

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
#include <math.h>
#include <xmmintrin.h>
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/Mesh.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include <string.h>
#include <intrin.h>
#include <float.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/graphics/CompiledState.h"
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
namespace rw { namespace graphics { class Raster; } }
namespace SP {
struct cTextureInstance {  // defined in SPBake/SPEditorExportUtilities.cpp
    rw::graphics::Raster* GetRasterForRender();  // 0x0046f260
}; }
struct BoxElem;
BoxElem* CopyBoxElems(BoxElem const*, BoxElem const*, BoxElem*);  // 0x00fad0a0
extern "C" void* CreateMesh(int) throw(...);  // 0x00761840
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
extern "C" void DestroyIndexBufferEntry(void*) throw(...);  // 0x00762a30
void DestroyVertexBufferEntry(void*);  // 0x00762a00
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s00fac5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00fb2ac0 { struct FaceQuad { void remove(int); }; }
struct FaceQuad {
    void AddDecal(void* pOwner);                // 0x00fb4a50
    __forceinline void remove(int pOwner) { ((s00fb2ac0::FaceQuad*)this)->remove(pOwner); }   // 0x00fb3660
};
struct QuadMesh {
    char pad[0x118];
    FaceQuad* mFaces[6];                        // +0x118
};
struct DecalHost {
    char pad0[0x78];                            // +0x0
    QuadMesh* mpMesh;                           // +0x78
    char pad1[0xb8 - 0x7c];                     // +0x7c
    uint32_t mFlags;                            // +0xb8

    void AttachDecal();                         // 0x00facfc0
    void DetachDecal();                         // 0x00fad000
};
struct BoxElem {
    uint32_t mKey;                              // +0x0
    float mVal[4];                              // +0x4
};
extern "C" BoxElem* CopyBoxElemsChecked(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst) throw(...);
BoxElem* CopyBoxElems(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst);
extern "C" BoxElem* CopyBoxElemsBackward(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDstEnd) throw(...);
// ---- items of slice s00fac5c0 end

// ---- items of slice s00fae800 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace graphics {
class VertexDescriptor_s00fa_e800 {
public:
    VertexDescriptor_s00fa_e800* m_nextParent;       // +0x00
    VertexDescriptor_s00fa_e800* m_nextSibling;      // +0x04
    void*             m_vertexDeclaration;// +0x08
    unsigned short    m_numElements;      // +0x0c
    unsigned char     m_lockFlags;        // +0x0e
    unsigned char     m_stride;           // +0x0f
    unsigned int      m_elementsUsed;     // +0x10
    unsigned int      m_elementHash;      // +0x14
};
}
}
namespace rw {
namespace graphics {
}} using namespace ::rw::graphics; class VertexBufferRaw {
public:
    VertexDescriptor_s00fa_e800* m_desc;             // +0x00
    void*             m_d3dVB;            // +0x04
    unsigned int      m_base;             // +0x08
    unsigned int      m_numVertices;      // +0x0c
    unsigned int      m_usage;            // +0x10
    unsigned char     m_stride;           // +0x14
    unsigned char     m_lockFlags;        // +0x15
    unsigned short    m_pad0;             // +0x16
    void*             m_disposableBuffer; // +0x18

    unsigned int FUN_011f3620(unsigned int usage, unsigned int size1, unsigned int size2);   // RenderWare/rwgdrvvertexbuffer.cpp
    __forceinline unsigned int D3D9Lock(unsigned int usage, unsigned int size1, unsigned int size2) { return FUN_011f3620(usage, size1, size2); } // 0x011f3620
    VertexBufferRaw* Unlock();                                                     // 0x011f36a0
}; namespace rw { namespace graphics { using ::VertexBufferRaw;
}
}
namespace rw {
namespace graphics {
}} class IBuf {
public:
    struct Locked { void* mpData; unsigned int mField4; unsigned int mField8; };

    void*         m_d3dIB;            // +0x00
    unsigned int  m_base;             // +0x04
    unsigned int  m_numIndices;       // +0x08
    unsigned int  m_usage;            // +0x0c
    unsigned int  m_fmt;              // +0x10
    unsigned int  m_primType;         // +0x14
    void*         m_disposableBuffer; // +0x18

    unsigned int Lock(unsigned int flags, void* out);   // 0x011f4f20
    void* Unlock(void** data);                          // 0x011f4fd0
    __forceinline void D3D9Lock(unsigned int count, Locked& out) { Lock(count, &out); }
    __forceinline void Unlock(Locked& out) { Unlock(&out.mpData); }
}; namespace rw { namespace graphics { using ::IBuf;
}
}
namespace rw {
namespace graphics {
class Mesh_s00fa_e800 {
public:
    unsigned int  m_instancedSize;    // +0x00
    unsigned int  m_primTypeCache;    // +0x04
    IBuf*  m_indexBuffer;      // +0x08
    unsigned int  m_primCount;        // +0x0c
    unsigned int  m_numVertexBuffers; // +0x10
    unsigned int  m_start;            // +0x14
    unsigned int  m_numIndices;       // +0x18
    unsigned int  m_minVertex;        // +0x1c
    unsigned int  m_vertexRange;      // +0x20
    VertexBufferRaw* m_vertexBuffer[1];  // +0x24

    void SetVertexBuffer(unsigned int index, VertexBufferRaw* vb); // 0x011f9670
    void SetVertexRange(unsigned int mn, unsigned int range) { m_minVertex = mn; m_vertexRange = range; }
    void SetIndexBuffer(IBuf* ib);                       // 0x011f96e0
    __forceinline void SetNumIndices(unsigned int n) { ((rw::graphics::Mesh*)this)->SetNumIndices(n); }   // 0x011f96b0
    void D3D9RecalculatePrimCount();                            // 0x011f9710
};
}
}
namespace EA {
template <class T>
struct RectT_s00fa_e800 {
    T x0;
    T y0;
    T x1;
    T y1;
};  // namespace EA
}
namespace SP {
using rw::graphics::IBuf;
}
namespace SP {
using rw::graphics::Mesh_s00fa_e800;
}
namespace SP {
using rw::graphics::VertexBufferRaw;
}
namespace SP {
struct cSPVector2 { float x; float y; };
}
namespace SP {
struct cCubeMapCoord_s00fa_e800 {
    float mU;      // +0x0
    float mV;      // +0x4
    int   mFace;   // +0x8
};
}
namespace SP {
class cTerrainMapSet_s00fa_e800 {
public:
    unsigned char mPad00[0x34];
    float mRadius;      // +0x34
    float mMaxHeight;   // +0x38
    float mWaterHeight; // +0x3c
    float mWaterDelta;  // +0x40
    float mBeachHeight; // +0x44
};
}
namespace SP {
class cTerrainSphere_s00fa_e800 {
public:
    virtual void vtable00();
    virtual void vtable04();
    virtual void vtable08();
    virtual cTerrainMapSet_s00fa_e800* GetMapSet();   // +0x0c
    virtual void* GetInfo();               // +0x10

    void MergeFaceBox(unsigned int face, EA::RectT_s00fa_e800<float> box);  // 0x00f98620
};
}
namespace SP {
class cTerrainSphereQuad_s00fa_a5c0 {
public:
    cTerrainSphere_s00fa_e800*     mSphere;             // +0x00
    cTerrainSphereQuad_s00fa_a5c0* mParent;             // +0x04
    cTerrainSphereQuad_s00fa_a5c0* mChildren[4];        // +0x08
    int                 mChunkRes;           // +0x18
    int                 mFace;               // +0x1c
    cSPVector2          mFaceMin;            // +0x20
    cSPVector2          mFaceMax;            // +0x28
    float               mFaceScale;          // +0x30
    unsigned char       mPad34[0x24];
    float               mAtmoU0;             // +0x58
    float               mAtmoV0;             // +0x5c
    float               mAtmoStep;           // +0x60
    unsigned char       mPad64[0x08];
    bool                mAtmoSkip;           // +0x6c
    unsigned char       mPad6D[0x23];
    bool                mDirtyVertices;      // +0x90
    bool                mDirtyIndices;       // +0x91
    unsigned char       mPad92[0x02];
    VertexBufferRaw**      mAtmoVertexBuffer;   // +0x94
    unsigned char       mPad98[0xd8];
    unsigned int*       mAboveBelowMap;      // +0x170
    int                 mAboveBelowMapSize;  // +0x174
    int                 mAboveBelowMapStride;// +0x178

    void MarkVerticesDirty(int face, const float* box);    // 0x00faf140
    void MarkIndicesDirty(int face, const float* box);     // 0x00faf400
    bool BuildAtmosphereVertices();                        // 0x00faf220
    void ClearAboveBelowRange(int row, int col, int res);  // 0x00faf070
};
}
namespace SP {
struct TerrainMeshSlot {
    VertexBufferRaw*    mpVertexBuffer;  // +0x00
    IBuf*     mpIndexBuffer;   // +0x04
    TerrainMeshSlot* mpNext;          // +0x08
    TerrainMeshSlot* mpPrev;          // +0x0c
};
}
namespace SP {
struct cQuadBuffersPool {
    TerrainMeshSlot* mpHeadA;  // +0x00  (&gTerrainMeshSlots[0])
    TerrainMeshSlot* mpHeadB;  // +0x04  (&gTerrainMeshSlots[0xBFF])
    int              mField8;  // +0x08
    int              mFieldC;  // +0x0c

    cQuadBuffersPool();            // 0x00faed90
    void Create(void* device, int res);  // 0x00faeda0
    void Destroy();                      // 0x00faeec0
};
}
namespace SP {
extern int  gIndexBufferDesc;                     // 0x015d07b0
}
namespace SP {
extern void* gTerrainDeviceA;                     // 0x016c9e74
}
namespace SP {
extern void* gTerrainDeviceB;                     // 0x016c9e6c
}
namespace SP {
void* gTerrainDeviceC = 0;                     // 0x016c9e3c
}
namespace SP {
extern TerrainMeshSlot gTerrainMeshSlots[0xC00];  // 0x016ca640
}
namespace SP {
IBuf* gTerrainAtmosphereIB = 0;        // 0x016d6640
}
namespace SP {
VertexBufferRaw* gTerrainAtmosphereVB = 0;        // 0x016d6644
}
namespace SP {
Mesh_s00fa_e800* gTerrainAtmosphereMesh = 0;      // 0x016d6648
}
namespace SP {
}
namespace SP {
extern "C" VertexBufferRaw* FUN_00762b70(void* device, unsigned int numVertices,
                                 unsigned int a, unsigned int b) throw(...);  // 0x00762b70
}
namespace SP {
extern "C" IBuf* FUN_00762c60(void* desc, unsigned int numIndices,
                               unsigned int maxIndex, unsigned int a,
                               unsigned int b, unsigned int c) throw(...);    // 0x00762c60
}
namespace SP {
}
namespace SP {
}
namespace SP {
void MapCubeFaceUV(int* face, float* u, float* v, int a, int b, int c);
}
namespace SP {
void __stdcall SetupTerrainMesh(VertexBufferRaw* vb, IBuf* ib,
                                unsigned int start, unsigned int numIndices);
}
namespace SP {
void InitTerrainAtmosphereMesh();
}
namespace SP {
void* ShiftTerrainRecords(void* srcBegin, void* srcEnd, void* dstEnd);
}
// ---- items of slice s00fae800 end

// ---- items of slice s00faf4e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_lastFace = -1;                          // 0x015b1538
int g_lastKey = -1;                           // 0x015b153c
namespace rw {
namespace graphics {
}
}
namespace rw { namespace graphics { class EmbeddedState_s00fc_2080; } }
class RasterState {   // the methods are defined in SPTerrain/_at_00fc0000.cpp
public:
    void Assign(rw::graphics::EmbeddedState_s00fc_2080* state, unsigned int stage, unsigned int value);   // 0x00fc27e0
};
namespace rw {
namespace graphics {
class RasterState
{
public:
    __forceinline void Assign(rw::graphics::CompiledState* state, int index, int value) {   // 0x00fc27e0
        ((::RasterState*)this)->Assign((rw::graphics::EmbeddedState_s00fc_2080*)state, index, value);
    }
    rw::graphics::CompiledState* mpState;     // +0x00
    int            mIndex;      // +0x04
    int            mValue;      // +0x08
    int            mCached;     // +0x0c
};
}
}
using rw::graphics::CompiledState;
struct RibbonPoint
{
    float x;
    float y;
    RibbonPoint() {}
    RibbonPoint& operator=(const RibbonPoint& o) { x = o.x; y = o.y; return *this; }
};
inline RibbonPoint operator*(const RibbonPoint& v, float s) { RibbonPoint r; r.x = v.x * s; r.y = v.y * s; return r; }
inline RibbonPoint operator+(const RibbonPoint& a, const RibbonPoint& b) { RibbonPoint r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
struct cRibbonFaceVertex           // 0x14
{
    RibbonPoint mPos;              // +0x00
    RibbonPoint mTC;               // +0x08
    float      mAlpha;             // +0x10

    cRibbonFaceVertex() {}
    // the vertex between a (t = 0) and b (t = 1)
    cRibbonFaceVertex(const cRibbonFaceVertex& a, const cRibbonFaceVertex& b, float t)
    {
        mPos = b.mPos * t + a.mPos * (1.0f - t);
        mTC = b.mTC * t + a.mTC * (1.0f - t);
        mAlpha = b.mAlpha * t + a.mAlpha * (1.0f - t);
    }
};
namespace SP {
struct cRibbonFacePoly
{
    cRibbonFaceVertex* mpBegin;     // +0x00
    cRibbonFaceVertex* mpEnd;       // +0x04
    uint32_t           mPad08[39];  // +0x08 .. +0xa3
    float              mTopV;       // +0xa4
    float              mLengthV;    // +0xa8
    int                mRibbonID;   // +0xac
    float              mMinX;       // +0xb0
    float              mMinY;       // +0xb4
    float              mMaxX;       // +0xb8
    float              mMaxY;       // +0xbc
    cRibbonFaceVertex  mPatch[4];   // +0xc0 .. +0x10f

    void ComputeBounds();           // 0x00fafda0
    void BuildPatch();              // 0x00faff10
};
}
using SP::cRibbonFacePoly;
template <class T> const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T> const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
class cTextureInstance
{
public:
    int  mFirst;                    // +0x00
};
extern cTextureInstance* g_pTextureInstance;    // 0x016c9f58
struct cTerrainSphere_s00f9_77c0 { unsigned int GetQuadKeyA(int); unsigned int GetQuadKeyB(int); unsigned int GetQuadKeyC(int); };   // SPTerrain/SPTerrainSphere.cpp
class cTerrainSphere
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* GetMapSet();      // +0x0c
    virtual void* GetInfo();        // +0x10

    __forceinline int GetQuadKeyA(int face) { return ((cTerrainSphere_s00f9_77c0*)this)->GetQuadKeyA(face); }   // 0x00f98260
    __forceinline int GetQuadKeyB(int face) { return ((cTerrainSphere_s00f9_77c0*)this)->GetQuadKeyB(face); }   // 0x00f98270
    __forceinline int GetQuadKeyC(int face) { return ((cTerrainSphere_s00f9_77c0*)this)->GetQuadKeyC(face); }   // 0x00f98280
    int GetKeyD(int face);          // 0x00f96910
    int GetKeyE();                  // 0x00f96a00
};
class cTerrainSphereQuad
{
public:
    cTerrainSphere* mSphere;            // +0x00
    uint32_t        mPad04[5];          // +0x04 .. +0x17
    int             mChunkRes;          // +0x18
    int             mFace;              // +0x1c
    uint32_t        mPad20[84];         // +0x20 .. +0x16f
    void*           mAboveBelowMap;     // +0x170
    uint32_t        mAboveBelowCount;   // +0x174
    int             mAboveBelowStride;  // +0x178

    void FUN_00faf890();                                        // 0x00faf890
    void FUN_00faf4e0(int key, rw::graphics::RasterState* states, int flag);  // 0x00faf4e0
};
unsigned int* Memset32(unsigned int* dst, unsigned int value, int count);
extern "C" int* CubemapState() throw(...);                                                    // 0x00f48a60
cRibbonFaceVertex InterpolateRibbonPoly(const cRibbonFacePoly& poly,
                                        const Vector2& facePos);      // 0x00fafb50
char FUN_00faf920(cRibbonFacePoly* poly, float* pOut1, float* pOut2,
                  float v);                                             // 0x00faf920
// ---- items of slice s00faf4e0 end

// @ 0x00fad000
void DecalHost::DetachDecal()
{
    for (int i = 0; i < 6; ++i) {
        if (mpMesh->mFaces[i])
            mpMesh->mFaces[i]->remove((int)this);
    }
    mFlags &= ~0x10u;
}

// @ 0x00fad040
extern "C" BoxElem* CopyBoxElemsChecked(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst) throw(...)
{
    if (pFirst != pLast) {
        float* dstF = &pDst->mVal[2];
        const float* srcF = &pFirst->mVal[2];
        do {
            if (pDst != 0) {
                pDst->mKey = pFirst->mKey;
                dstF[-2] = srcF[-2];
                dstF[-1] = srcF[-1];
                dstF[0] = srcF[0];
                dstF[1] = srcF[1];
            }
            ++pFirst;
            srcF += 5;
            ++pDst;
            dstF += 5;
        } while (pFirst != pLast);
    }
    return pDst;
}

// @ 0x00fad0a0
BoxElem* CopyBoxElems(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst)
{    if (pFirst != pLast) {
        float* dstF = &pDst->mVal[2];
        const float* srcF = &pFirst->mVal[2];
        do {
            pDst->mKey = pFirst->mKey;
            dstF[-2] = srcF[-2];
            dstF[-1] = srcF[-1];
            dstF[0] = srcF[0];
            dstF[1] = srcF[1];
            ++pFirst;
            ++pDst;
            dstF += 5;
            srcF += 5;
        } while (pFirst != pLast);
    }
    return pDst;}

// @ 0x00fad0f0
extern "C" BoxElem* CopyBoxElemsBackward(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDstEnd) throw(...)
{
    if (pLast != pFirst) {
        const float* srcF;
        float* dstF = &pDstEnd->mVal[2];
        srcF = &pLast->mVal[2];
        do {
            --pLast;
            --pDstEnd;
            srcF -= 5;
            dstF -= 5;
            pDstEnd->mKey = pLast->mKey;
            dstF[-2] = srcF[-2];
            dstF[-1] = srcF[-1];
            dstF[0] = srcF[0];
            dstF[1] = srcF[1];
        } while (pLast != pFirst);
    }
    return pDstEnd;
}

// @ 0x00faed90
SP::cQuadBuffersPool::cQuadBuffersPool()
{
    mpHeadA = 0;
    mpHeadB = 0;
    mField8 = 0;
    mFieldC = 0;
}

// @ 0x00faeda0
void SP::cQuadBuffersPool::Create(void* device, int res)
{
    const int numIndices = (res + 2) * (res + 2) * 6;
    const int numVertices = (res + 3) * (res + 3);
    const int numPrimitives = numIndices / 3;

    mpHeadA = &SP::gTerrainMeshSlots[0];
    SP::gTerrainMeshSlots[0].mpPrev = 0;
    mpHeadA->mpNext = &SP::gTerrainMeshSlots[1];
    SP::gTerrainMeshSlots[0].mpVertexBuffer = FUN_00762b70(device, numVertices, 0, 0);
    SP::gTerrainMeshSlots[0].mpIndexBuffer = FUN_00762c60(&SP::gIndexBufferDesc, numPrimitives, numIndices, 8, 4, 0);

    mpHeadB = &SP::gTerrainMeshSlots[0xbff];
    SP::gTerrainMeshSlots[0xbff].mpPrev = &SP::gTerrainMeshSlots[0xbfe];
    mpHeadB->mpNext = 0;
    SP::gTerrainMeshSlots[0xbff].mpVertexBuffer = FUN_00762b70(device, numVertices, 0, 0);
    SP::gTerrainMeshSlots[0xbff].mpIndexBuffer = FUN_00762c60(&SP::gIndexBufferDesc, numPrimitives, numIndices, 8, 4, 0);

    for (int i = 1; i < 0xbff; ++i) {
        SP::gTerrainMeshSlots[i].mpVertexBuffer = FUN_00762b70(device, numVertices, 0, 0);
        SP::gTerrainMeshSlots[i].mpIndexBuffer = FUN_00762c60(&SP::gIndexBufferDesc, numPrimitives, numIndices, 8, 4, 0);
        SP::gTerrainMeshSlots[i].mpPrev = &SP::gTerrainMeshSlots[i - 1];
        SP::gTerrainMeshSlots[i].mpNext = &SP::gTerrainMeshSlots[i + 1];
    }

    mField8 = 0;
    mFieldC = 0;
}

// @ 0x00faeec0
void SP::cQuadBuffersPool::Destroy()
{
    IBuf** pp = &SP::gTerrainMeshSlots[0].mpIndexBuffer;
    do {
        if (pp[-1])
            DestroyVertexBufferEntry((VertexBufferRaw*)pp[-1]);
        pp[-1] = 0;
        if (*pp)
            DestroyIndexBufferEntry(*pp);
        *pp = 0;
        pp += 4;
    } while ((int)pp < (int)&SP::gTerrainMeshSlots[0xC00].mpIndexBuffer);

    mpHeadA = 0;
    mpHeadB = 0;
    mField8 = 0;
    mFieldC = 0;
}

// @ 0x00faef10
void __stdcall SP::SetupTerrainMesh(VertexBufferRaw* vb, IBuf* ib, unsigned int start, unsigned int numIndices)
{
    SP::gTerrainAtmosphereMesh->SetIndexBuffer(ib);
    SP::gTerrainAtmosphereMesh->SetVertexRange(0, vb->m_numVertices);
    SP::gTerrainAtmosphereMesh->SetVertexBuffer(0, vb);
    SP::gTerrainAtmosphereMesh->SetVertexBuffer(1, (VertexBufferRaw*)SP::gTerrainDeviceC);
    SP::gTerrainAtmosphereMesh->SetNumIndices(numIndices);
    SP::gTerrainAtmosphereMesh->m_start = start;
    SP::gTerrainAtmosphereMesh->D3D9RecalculatePrimCount();
}

// @ 0x00faef90
void SP::InitTerrainAtmosphereMesh()
{    if (SP::gTerrainAtmosphereMesh != 0)
        return;

    SP::gTerrainAtmosphereMesh = (Mesh_s00fa_e800*)CreateMesh(2);

    VertexBufferRaw* secondVB = (VertexBufferRaw*)SP::gTerrainDeviceB;
    SP::gTerrainAtmosphereVB = FUN_00762b70(SP::gTerrainDeviceA, 3, 0, 0);
    SP::gTerrainAtmosphereIB = FUN_00762c60(&SP::gIndexBufferDesc, 1, 3, 8, 4, 0);

    IBuf::Locked locked;
    SP::gTerrainAtmosphereIB->D3D9Lock(2, locked);
    unsigned short* indices = (unsigned short*)locked.mpData;
    indices[0] = 0;
    indices[1] = 1;
    indices[2] = 2;
    SP::gTerrainAtmosphereIB->Unlock(locked);

    struct LocalVB {
        char pad[0x0c];
        unsigned int m_numVertices;
        unsigned int GetNumVertices() const { return m_numVertices; }
    };
    struct LocalMesh {
        char pad[0x1c];
        unsigned int m_minVertex;
        unsigned int m_vertexRange;
        void SetMinAndMaxVertexIndex(unsigned int minVertex, unsigned int vertexRange) {
            m_minVertex = minVertex;
            m_vertexRange = vertexRange;
        }
    };
    ((LocalMesh*)SP::gTerrainAtmosphereMesh)->SetMinAndMaxVertexIndex(
        0, ((LocalVB*)SP::gTerrainAtmosphereVB)->GetNumVertices());
    SP::gTerrainAtmosphereMesh->SetVertexBuffer(0, SP::gTerrainAtmosphereVB);
    SP::gTerrainAtmosphereMesh->SetVertexBuffer(1, secondVB);
    SP::gTerrainAtmosphereMesh->SetIndexBuffer(SP::gTerrainAtmosphereIB);
}

// @ 0x00faf070
void SP::cTerrainSphereQuad_s00fa_a5c0::ClearAboveBelowRange(int row, int col, int res)
{
    int size = (1 << res) - 1;
    int first = col * res + 1;
    for (int i = first; i < first + res; ++i) {
        int column = row * res + 1;
        int index = mAboveBelowMapStride * i + column / 32;
        mAboveBelowMap[index] &= mAboveBelowMap[mAboveBelowMapSize / 2 + index] | ~(size << (column % 32));
    }
}

// @ 0x00faf100
void* SP::ShiftTerrainRecords(void* srcBegin, void* srcEnd, void* dstEnd)
{
    while (srcEnd != srcBegin) {
        srcEnd = (char*)srcEnd - 200;
        dstEnd = (char*)dstEnd - 200;
        memcpy(dstEnd, srcEnd, 200);
    }
    return dstEnd;
}

namespace SP {
struct QuadPoint_faf140 {
    float x;
    float y;
    __forceinline QuadPoint_faf140() {}
    __forceinline QuadPoint_faf140(float px, float py) : x(px), y(py) {}
};
__forceinline QuadPoint_faf140 operator+(const QuadPoint_faf140& a, const QuadPoint_faf140& b) { return QuadPoint_faf140(a.x + b.x, a.y + b.y); }
__forceinline QuadPoint_faf140 operator*(const QuadPoint_faf140& a, float s) { return QuadPoint_faf140(a.x * s, a.y * s); }
}
// @ 0x00faf140
void SP::cTerrainSphereQuad_s00fa_a5c0::MarkVerticesDirty(int face, const float* box)
{
    if (face != mFace)
        return;

    const QuadPoint_faf140 c = (*(const QuadPoint_faf140*)&mFaceMin + *(const QuadPoint_faf140*)&mFaceMax) * 0.5f;
    if (c.x > box[0]) {
        if (c.y > box[1] && mChildren[0])
            mChildren[0]->MarkVerticesDirty(face, box);
        if (box[3] >= c.y && mChildren[2])
            mChildren[2]->MarkVerticesDirty(face, box);
    }
    if (box[2] >= c.x) {
        if (c.y > box[1] && mChildren[1])
            mChildren[1]->MarkVerticesDirty(face, box);
        if (box[3] >= c.y && mChildren[3])
            mChildren[3]->MarkVerticesDirty(face, box);
    }
    mDirtyVertices = true;
}

inline unsigned short PackShort(float f) { return (unsigned short)Max(0, SseRoundToInt(f) + 0x8000); }
inline unsigned char StrideOf(const rw::graphics::VertexDescriptor_s00fa_e800* desc) { return desc->m_stride; }
// a count of 0 locks the whole buffer
inline unsigned char* LockVertices(VertexBufferRaw* buffer, unsigned int flags, unsigned int startVertex, unsigned int numVertices)
{
    if (numVertices == 0)
        numVertices = buffer->m_numVertices;
    return (unsigned char*)buffer->FUN_011f3620(flags, (buffer->m_base + startVertex) * StrideOf(buffer->m_desc),
                                                numVertices * StrideOf(buffer->m_desc));
}

// @ 0x00faf220
bool SP::cTerrainSphereQuad_s00fa_a5c0::BuildAtmosphereVertices()
{
    VertexBufferRaw* vb = *mAtmoVertexBuffer;
    void* locked = LockVertices(vb, 10, 0, 0);
    if (!locked)
        return false;

    int n = mChunkRes + 3;
    unsigned int* data = (unsigned int*)locked;
    unsigned int stride = StrideOf(vb->m_desc);

    mSphere->GetMapSet();
    mSphere->GetMapSet();
    mSphere->GetInfo();

    float step = 1.0f / (float)mChunkRes;
    float start = -step;
    float v = start;
    for (int j = 0; j < n; j++) {
        float u = start;
        for (int i = 0; i < n; i++) {
            cCubeMapCoord_s00fa_e800 coord;
            coord.mU = mAtmoStep * u + mAtmoU0;
            coord.mV = mAtmoStep * v + mAtmoV0;
            coord.mFace = mFace;
            if (coord.mU < 0.0f || coord.mV < 0.0f || coord.mU > 1.0f || coord.mV > 1.0f)
                MapCubeFaceUV(&coord.mFace, &coord.mU, &coord.mV, 0, 0, 0);

            // the second packed value is computed and not used
            unsigned short packed = PackShort(0.0f);
            unsigned short unused = PackShort(0.0f);
            *data = ((unsigned int)packed << 16) | packed;
            data = (unsigned int*)((char*)data + stride);
            u += step;
        }
        v += step;
    }

    (*mAtmoVertexBuffer)->Unlock();
    return true;
}

namespace SP {
struct QuadPoint_faf400 {
    float x;
    float y;
    __forceinline QuadPoint_faf400() {}
    __forceinline QuadPoint_faf400(float px, float py) : x(px), y(py) {}
};
__forceinline QuadPoint_faf400 operator+(const QuadPoint_faf400& a, const QuadPoint_faf400& b) { return QuadPoint_faf400(a.x + b.x, a.y + b.y); }
__forceinline QuadPoint_faf400 operator*(const QuadPoint_faf400& a, float s) { return QuadPoint_faf400(a.x * s, a.y * s); }
}
// @ 0x00faf400
void SP::cTerrainSphereQuad_s00fa_a5c0::MarkIndicesDirty(int face, const float* box)
{
    if (face != mFace)
        return;
    if (mAtmoSkip != 0)
        return;

    const QuadPoint_faf400 c = (*(const QuadPoint_faf400*)&mFaceMin + *(const QuadPoint_faf400*)&mFaceMax) * 0.5f;

    if (c.x > box[0]) {
        if (c.y > box[1] && mChildren[0])
            mChildren[0]->MarkIndicesDirty(face, box);
        if (box[3] >= c.y && mChildren[2])
            mChildren[2]->MarkIndicesDirty(face, box);
    }
    if (box[2] >= c.x) {
        if (c.y > box[1] && mChildren[1])
            mChildren[1]->MarkIndicesDirty(face, box);
        if (box[3] >= c.y && mChildren[3])
            mChildren[3]->MarkIndicesDirty(face, box);
    }
    mDirtyIndices = true;
}

// @ 0x00faf4e0
void cTerrainSphereQuad::FUN_00faf4e0(int key, rw::graphics::RasterState* states, int flag)
{
    if (g_lastFace == key && mFace == g_lastKey && flag == 0)
        return;

    cTerrainSphereQuad* __restrict self = this;
    g_lastFace = key;
    g_lastKey = self->mFace;

    int* table = CubemapState();
    int entry = *(int*)((char*)table + 0x5c + key * 4);
    if (entry == 0)
        return;
    rw::graphics::CompiledState* pState = *(rw::graphics::CompiledState**)(entry + 4);
    if (pState == 0)
        return;

    int** base = (int**)((char*)mSphere->GetInfo() + 0x2f4);

    switch (key)
    {
    case 0:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
        states[1].Assign(pState, 1, *base[3]);
        states[2].Assign(pState, 2, mSphere->GetKeyD(mFace));
        states[3].Assign(pState, 3, g_pTextureInstance->mFirst);
        break;
    case 2:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
        states[1].Assign(pState, 1, *base[1]);
        states[2].Assign(pState, 2, *base[0]);
        states[3].Assign(pState, 3, *base[2]);
        states[4].Assign(pState, 4, g_pTextureInstance->mFirst);
        states[5].Assign(pState, 5, mSphere->GetKeyE());
        break;
    case 4:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
        states[1].Assign(pState, 1, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
        states[2].Assign(pState, 2, *base[4]);
        states[3].Assign(pState, 3, *base[7]);
        states[4].Assign(pState, 4, *base[9]);
        states[5].Assign(pState, 5, *base[8]);
        states[6].Assign(pState, 6, g_pTextureInstance->mFirst);
        break;
    case 3:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
        states[1].Assign(pState, 1, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
        states[2].Assign(pState, 2, *base[6]);
        states[3].Assign(pState, 3, *base[4]);
        states[4].Assign(pState, 4, *base[1]);
        states[5].Assign(pState, 5, *base[5]);
        states[6].Assign(pState, 6, *base[2]);
        states[7].Assign(pState, 7, g_pTextureInstance->mFirst);
        break;
    case 1:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
        states[1].Assign(pState, 1, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace));
        states[2].Assign(pState, 2, mSphere->GetKeyD(mFace));
        break;
    case 5:
        states[0].Assign(pState, 0, g_pTextureInstance->mFirst);
        states[1].Assign(pState, 1, *base[12]);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        states[0].Assign(pState, 0, ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace));
        states[1].Assign(pState, 1, flag);
        states[2].Assign(pState, 2, ((int)((SP::cTextureInstance*)g_pTextureInstance)->GetRasterForRender()));
        break;
    case 10:
        {
            int arr[5];
            arr[0] = 0;
            arr[1] = ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyA(mFace);
            arr[2] = ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyB(mFace);
            arr[3] = ((cTerrainSphere_s00f9_77c0*)mSphere)->GetQuadKeyC(mFace);
            arr[4] = mSphere->GetKeyD(mFace);
            int* t = CubemapState();
            states[0].Assign(pState, 0, arr[*(int*)((char*)t + 8)]);
        }
        break;
    default:
        break;
    }

    pState->Dispatch();
}

// @ 0x00faf890
void cTerrainSphereQuad::FUN_00faf890()
{
    if (mAboveBelowMap != 0)
    {
        operator delete(mAboveBelowMap);
        mAboveBelowMap = 0;
    }
    int raw = mChunkRes;
    _ReadWriteBarrier();
    int n = raw + 2;
    int q = n / 32 + 1;
    mAboveBelowStride = q;
    unsigned int count = q * n * 2;
    mAboveBelowCount = count;
    mAboveBelowMap = new("Terrain/SphereQuad/mAboveBelowMap", 0, 0, 0, 0) unsigned int[count];
    if (mAboveBelowMap != 0)
        Memset32((unsigned int*)mAboveBelowMap, 0, mAboveBelowCount);
}

// @ 0x00faf920
char FUN_00faf920(cRibbonFacePoly* poly, float* pOut1, float* pOut2, float v)
{
    cRibbonFaceVertex* begin = poly->mpBegin;
    cRibbonFaceVertex* end = poly->mpEnd;
    unsigned int count = (unsigned int)(end - begin);
    if (count < 3)
        return 0;

    bool keepSecond = true;
    bool useFirst = true;
    for (cRibbonFaceVertex* p = begin; p != end; p++)
    {
        float y = p->mPos.y;
        if (v - 1.52587890625e-05f <= y)
        {
            if (v + 1.52587890625e-05f < y)
            {
                keepSecond = false;
                useFirst = false;
            }
        }
        else
        {
            keepSecond = true;
            useFirst = true;
        }
    }

    char found = 0;
    char foundValue = 0;
    cRibbonFaceVertex* prev = end - 1;
    for (cRibbonFaceVertex* cur = begin; cur != end; cur++)
    {
        float y = cur->mPos.y;
        bool hit;
        if (useFirst)
            hit = (v + 1.0e-08f < y);
        else
            hit = (y < v - 1.0e-08f);
        if (hit)
        {
            float f9 = (v - prev->mPos.y) / (y - prev->mPos.y);
            union { float f; unsigned int u; } fb;
            fb.f = f9;
            if ((fb.u & 0x7fffffffu) > 0x7f800000u)
                f9 = 0.5f;
            float f10 = 1.0f - f9;
            float f14 = y * f9 + prev->mPos.y * f10;
            float f11 = cur->mPos.x * f9 + f10 * prev->mPos.x;
            float f12 = cur->mTC.x * f9 + prev->mTC.x * f10;
            float f13 = cur->mTC.y * f9 + prev->mTC.y * f10;
            float f9b = prev->mAlpha * f10 + cur->mAlpha * f9;
            if (found == 0 || f11 < pOut1[0])
            {
                pOut1[0] = f11;
                pOut1[1] = f14;
                pOut1[2] = f12;
                pOut1[3] = f13;
                pOut1[4] = f9b;
                found = foundValue;
            }
            if (found == 0 || (pOut2[0] <= f11 && f11 != pOut2[0]))
            {
                pOut2[0] = f11;
                pOut2[1] = f14;
                pOut2[2] = f12;
                pOut2[3] = f13;
                pOut2[4] = f9b;
            }
            useFirst = !keepSecond;
            found = 1;
            foundValue = 1;
            keepSecond = useFirst;
        }
        prev = cur;
    }
    return found;
}

// @ 0x00fafb50
cRibbonFaceVertex InterpolateRibbonPoly(const cRibbonFacePoly& poly, const Vector2& facePos)
{
    const cRibbonFaceVertex& v0 = poly.mPatch[0];
    const cRibbonFaceVertex& v1 = poly.mPatch[1];
    const cRibbonFaceVertex& v2 = poly.mPatch[2];
    const cRibbonFaceVertex& v3 = poly.mPatch[3];

    cRibbonFaceVertex low(v0, v1, (facePos.x - poly.mPatch[0].mPos.x) / (v1.mPos.x - poly.mPatch[0].mPos.x));
    cRibbonFaceVertex high(v2, v3, (facePos.x - poly.mPatch[2].mPos.x) / (v3.mPos.x - poly.mPatch[2].mPos.x));
    return cRibbonFaceVertex(low, high, (facePos.y - low.mPos.y) / (high.mPos.y - low.mPos.y));
}

// @ 0x00fafda0
void SP::cRibbonFacePoly::ComputeBounds()
{
    float minX = FLT_MAX;
    float maxX = -FLT_MAX;
    float minY = FLT_MAX;
    float maxY = FLT_MAX;

    int n = (int)(mpEnd - mpBegin);
    const cRibbonFaceVertex* base = mpBegin;
    for (unsigned i = 0; i < (unsigned)n; i++)
    {
        float v = base[i].mPos.x;
        if (!(v > minX)) minX = v;
        if (!(maxX > v)) maxX = v;
        v = base[i].mPos.y;
        if (!(v > minY)) minY = v;
        if (!(maxY > v)) maxY = v;
    }

    mMinX = minX;
    mMinY = minY;
    mMaxX = maxX;
    mMaxY = maxY;
}

// @ 0x00faff10
void SP::cRibbonFacePoly::BuildPatch()
{
    float lowest = FLT_MAX;
    float highest = -1.0f;
    int count = (int)(mpEnd - mpBegin);

    for (int i = 0; i < count; i++)
    {
        lowest = Min(lowest, mpBegin[i].mPos.y);
        highest = Max(highest, mpBegin[i].mPos.y);
    }

    float range = highest - lowest;
    FUN_00faf920(this, &mPatch[0].mPos.x, &mPatch[1].mPos.x, range * 0.3f + lowest);
    FUN_00faf920(this, &mPatch[2].mPos.x, &mPatch[3].mPos.x, range * 0.6f + lowest);
}

// globals this file uses, with the values the game starts with
namespace SP { TerrainMeshSlot gTerrainMeshSlots[3072]; }  // 0x016ca640

// Globals this file owns
cTextureInstance* g_pTextureInstance;   // 0x016c9f58
namespace SP {
void* gTerrainDeviceB;   // 0x016c9e6c
void* gTerrainDeviceA;   // 0x016c9e74
}
