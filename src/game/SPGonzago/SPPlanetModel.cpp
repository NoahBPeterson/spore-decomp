// src/game/SPGonzago/SPPlanetModel.cpp -- migrated from slice(s) s00b8bb70, s00b87dc0, s00b84270, s00b832d0, s00b815a0, s00b7ea80, s00472b80, s00b8d190, s00b8aea0, s00b8a760, s00b89a30, s00b894a0, s00b85380, s00b80630, s00b7f920 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlanetModel.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebb38[];
extern "C" char g_13ef094[];
extern "C" char g_13f1ab0[];
extern "C" char g_146545c[];
extern "C" char g_1465470[];
extern "C" char g_1465474[];
extern "C" char g_13eb384[];    // 0x013eb384  cListenerBase vtable (GB1)
extern "C" char g_1465488[];    // 0x01465488
extern "C" char g_1667bae[];    // 0x01667bae  empty wstring terminator
extern "C" char g_1667bac[];    // 0x01667bac  empty wstring
extern float g_013eb1bc;        // 0x013eb1bc  0.0f

#include "assign_vector_range.h"
#include <string.h>
#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "cSPTransform.h"
#include "SP/cITerrainSphere.h"
#include "SP/cInterCityRoad.h"
#include "SP/cTerrainDecalSegListInfo.h"
#include "SP/cPlanetModel.h"
#include "SP/cStaticBuffer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "rw/graphics/ImmediateMode.h"
#include <new>
#include "SP/cGameNounManager.h"
#include "SP/cTerrainMapSet.h"
#include <math.h>
#include <intrin.h>
#include <stdarg.h>
#include "SP/cTerrainSphere.h"
#include "EA/Text/AnalysisInfo.h"
#include <xmmintrin.h>
#include "SP/cPoliticalZone.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
struct cStaticBufferDraw;
extern cStaticBufferDraw* gStaticBufferDraw;                  // 0x015ddc84
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cPlanet.h"
#include "SP/cRenderer.h"
#include "eastl/allocator.h"
#include "SP/EastlStandIns.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "EA/Messaging/Server.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cIModelManager.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using eastl::random_access_iterator_tag;
void operator delete[](void*);  // 0x00f47380
void FUN_00761cf0(int);  // 0x00761cf0
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
using eastl::sp_vector_allocator;
using SP::cPlanet;
using SP::cCivilization;
using SP::cCity;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(memcpy, memset, sqrt)

// ---- items of slice s00b7f920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" double __cdecl sqrt(double);
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vector3 Normalized() const {
        float f = 1.0f / Length();
        return Vector3(x * f, y * f, z * f);
    }
    Vector3 Cross(const Vector3& v) const {
        return Vector3(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
};
struct Vector2 {
    float x, y;
    Vector2() {}
    Vector2(float x_, float y_) : x(x_), y(y_) {}
};
inline Vector3 Hermite(const Vector3& p0, const Vector3& p1, const Vector3& m0, const Vector3& m1, float t)
{
    float t2 = t * t;
    float t3 = t2 * t;
    float h00 = 2.0f * t3 - 3.0f * t2 + 1.0f;
    float h01 = 3.0f * t2 - 2.0f * t3;
    float h10 = t3 - 2.0f * t2 + t;
    float h11 = t3 - t2;
    return p0 * h00 + p1 * h01 + m0 * h10 + m1 * h11;
}
struct RibbonVertex {
    Vector3 pos;      // +0x00
    Vector3 normal;   // +0x0c
    uint32_t color;   // +0x18
    Vector2 uv;       // +0x1c
};
namespace SP {
class cStaticBuffer_s00b7_f920 {
public:
    int GetVertexBuffer(int count, RibbonVertex** ppVertices, int* pStride);   // 0x007a47c0
    void Unlock();                                                              // 0x007a4650
};
}
namespace SP {
class cStaticBufferDraw_s00b7_f920 { public:
    cStaticBuffer_s00b7_f920* mpBuffer;
};
}
namespace SP {
struct cGridInfo { uint32_t pad[0x38 / 4]; float mHeightOffset; };   // +0x38
}
namespace SP {
struct IGrid { virtual void v00(); virtual void v04(); virtual void v08(); virtual cGridInfo* GetInfo(); };
}
namespace SP {
class cTerrainSphere; cTerrainSphere* ActiveTerrainSphere();
__forceinline IGrid* DebugDrawGrid() { return (IGrid*)ActiveTerrainSphere(); }   // 0x00f48aa0
}
namespace SP {
struct cPlanetInfo { uint32_t pad[0x34 / 4]; float mRadius; };      // +0x34
}
namespace SP {
struct IPlanet { virtual void v00(); virtual void v04(); virtual void v08(); virtual cPlanetInfo* GetInfo(); };
}
namespace SP {
class cPlanetModel_s00b7_f920 { public: uint32_t pad[0x24 / 4]; IPlanet* mpPlanet; };  // +0x24
}
namespace SP {
cPlanetModel* PlanetModel();   // 0x00b3d350
}
class cArcRibbon {
public:
    void DrawArc(const Vector3& a, const Vector3& b, uint32_t color);
};
// ---- items of slice s00b7f920 end

// ---- items of slice s00b80630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long *, long);
extern "C" long __cdecl _InterlockedExchange(volatile long *, long);
extern "C" float sqrtf(float);
void* operator new[](unsigned int, const char*, int, unsigned int, const char*, int);   // 0x00f473a0
static __forceinline void operator_delete_array(void* p) { ::operator delete[](p); }   // 0x00f47380
namespace SP { void *Renderer(); }                    // 0x0067dd50
namespace SP { class cTerrainSphere; cTerrainSphere* ActiveTerrainSphere(); }   // 0x00f48aa0
int GetUniverseContext();           // 0x01021080
static __forceinline void *SP_PlanetModel() { return (void *)SP::PlanetModel(); }   // 0x00b3d350
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
typedef unsigned int   u32;
typedef unsigned char  u8;
#define FORCEINLINE __forceinline
static __forceinline void* operator_new(u32 n, const char* pFile, int a, int b, int c, int d) { return ::operator new[](n, pFile, a, b, (const char*)c, d); }   // 0x00f473a0
extern const unsigned char g_cubeFaceAxes[];   // 0x014653b8 face-permutation table
struct Mode;
struct Layer;
struct RefObj {
    void         **m_vtbl;  // +0x00
    volatile long  m_ref;   // +0x04
    void          *m_data;  // +0x08
};
struct RangeEntry {
    const void *Begin() const { return m_begin; }
    int Count() const { return ((const char *)m_end - (const char *)m_begin) / 12; }
    const void *m_begin;   // +0x00
    const void *m_end;     // +0x04
    u8          m_pad08[0x0c];
};
struct RangeSecondEntry {
    const void *m_ptr;     // +0x00
    u8          m_pad04[0x10];
};
struct Mode {
    void         **m_vtbl;          // +0x00
    volatile long  m_ref;           // +0x04
    void          *m_buffer;        // +0x08  cStaticBuffer*
    RangeSecondEntry *m_rangeSecond;// +0x0c  per-range second vertex pointer
    u8             m_pad10[0x10];   // +0x10
    RangeEntry    *m_ranges;        // +0x20  per-range span table, stride 0x14
    u8             m_pad24[0x10];   // +0x24
    u32           *m_idBegin;       // +0x34  planet-id vector begin
    u32           *m_idEnd;         // +0x38  planet-id vector end

    void Submit();                                   // 0x00b80b40
    void DrawMaterial(void *pMaterial, void *pParam); // 0x00b80a50
    void SetMaterialA(void *pParam);                 // 0x00b80a80
    void SetMaterialB(void *pParam);                 // 0x00b80ac0
    void SetMaterialC(void *pParam);                 // 0x00b80b00
    Mode *DeleteInstance(u32 flags);                 // 0x00b80ff0
    void BuildRibbon(const void *pVerts, const void *pOther, int count, u32 color); // 0x00b807e0
};
FORCEINLINE void DestroyMode(Mode *p)
{
    if (p != 0) {
        long n = _InterlockedDecrement(&p->m_ref);
        if (n == 0) {
            _InterlockedExchange(&p->m_ref, 1);
            if (p != 0) {
                ((void (__thiscall *)(Mode *, int))((RefObj *)p)->m_vtbl[0])(p, 1);
            }
        }
    }
}
FORCEINLINE void AssignMode(Mode **ppField, Mode *pNew)
{
    Mode *pOld = *ppField;
    if (pNew != pOld) {
        if (pNew != 0)
            _InterlockedExchangeAdd(&pNew->m_ref, 1);
        *ppField = pNew;
        if (pOld != 0) {
            long n = _InterlockedDecrement(&pOld->m_ref);
            if (n == 0) {
                _InterlockedExchange(&pOld->m_ref, 1);
                ((void (__thiscall *)(Mode *, int))((RefObj *)pOld)->m_vtbl[0])(pOld, 1);
            }
        }
    }
}
FORCEINLINE Mode *NewModifier()
{
    Mode *p = (Mode *)operator_new(0xc, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
        p->m_vtbl = (void **)&g_13ef094;
        _InterlockedExchange(&p->m_ref, 0);
        p->m_vtbl = (void **)g_146545c;
        ((RefObj *)p)->m_data = 0;
    } else {
        p = 0;
    }
    return p;
}
struct RefArray {
    void         **m_vtbl;   // +0x00
    u32            m_flags;  // +0x04
    u8             m_pad08[0x38];
    int            m_ref;    // +0x40
};
struct Layer {
    void     **m_vtbl;       // +0x00
    void     **m_vtbl2;      // +0x04
    volatile long m_lock8;   // +0x08
    u8         m_flag0c;     // +0x0c
    u8         m_pad0d[3];
    void      *m_p10;        // +0x10
    void      *m_p14;        // +0x14
    void      *m_p18;        // +0x18
    void      *m_p1c;        // +0x1c
    RefArray  *m_pRanges;    // +0x20
    Mode      *m_pMode;      // +0x24
    u8         m_flag28;     // +0x28
    u8         m_pad29[3];
    Mode      *m_pMod0;      // +0x2c
    Mode      *m_pMod1;      // +0x30
    Mode      *m_pMod2;      // +0x34

    __declspec(noinline) void   StopAudio();                         // 0x00b80e40
    void   DispatchEvent(void *p2, int event, void *pViewer, void *pMaterial); // 0x00b80ea0
};
struct cStaticBuffer {
    void Dispatch(void *a, void *b);   // 0x007a3e60
    void Flush();                      // 0x007a4710
    u32  GetVertexBuffer(u32 numVertices, u32 *outCount, u32 *outStride);  // 0x007a47c0
    void SnapshotPending();            // 0x007a4650
};
__forceinline void SP::cStaticBuffer_s00b7_f920::Unlock() { ((::cStaticBuffer*)this)->SnapshotPending(); }
__forceinline int SP::cStaticBuffer_s00b7_f920::GetVertexBuffer(int count, RibbonVertex** ppVertices, int* pStride) { return ((::cStaticBuffer*)this)->GetVertexBuffer(count, (u32*)ppVertices, (u32*)pStride); }
struct Vertex {
    float x, y, z;
};
struct RibbonUV {
    float u, v;
    RibbonUV(float u, float v) : u(u), v(v) {}
};
struct RibbonVertex_s00b8_0630 {
    Vertex pos;    // +0x00
    u32   color;      // +0x0c
    RibbonUV uv;      // +0x10
};
struct MaterialRef {
    void *m_unknown0;   // +0x00
    void *m_material;   // +0x04
};
struct MaterialManager {
    void *m_vtbl;       // +0x00
};
typedef MaterialRef *(__thiscall *FindMaterialFn)(MaterialManager *, u32);
extern "C" MaterialManager *SP_MaterialManager();   // 0x0067dd70
struct EffectsDispatch_t {
    float m[4][4];
};
extern "C" void EffectsDispatch(EffectsDispatch_t *m, u32 n); // 0x005291f0
struct Viewer {
    bool Update();   // 0x007c4fd0
    void Finish();   // 0x007c3c10
};
struct ViewerHandle {
    Viewer *m_viewer;  // +0x00
};
struct PlanetRecord {
    int  m_noun;       // +0x00
    u8   m_pad04[0x0d];
    u8   m_flag11;     // +0x11
    u8   m_pad12[6];
};
struct PlanetModel_s00b8_0630 {
    u8            m_pad00[0x80];
    PlanetRecord *m_records;   // +0x80
};
namespace SP { cGameNounManager* NounManager(); }  // 0x00b3d300
struct DrawHolder {
    void *m_draw;   // +0x00
    void Begin(u32 a, u32 b, u32 c, u32 d);   // 0x007a4420
};
static __forceinline DrawHolder* DrawHolderInstance() { return (DrawHolder*)gStaticBufferDraw; }   // 0x015ddc84
struct Draw {
    __forceinline void Flush() { ((cStaticBuffer *)this)->Flush(); }   // 0x007a4710
    __forceinline int GetVertexBuffer(int a, void *b, void *c) { return ((cStaticBuffer *)this)->GetVertexBuffer(a, (u32 *)b, (u32 *)c); }   // 0x007a47c0
    __forceinline void SnapshotPending() { ((cStaticBuffer *)this)->SnapshotPending(); }   // 0x007a4650
};
struct StampState {
    u8    m_pad00[0x4c];
    u32  *m_bits;   // +0x4c
    u8    m_pad50[0x2c];
    u8   *m_mask;   // +0x7c

    void Stamp(const float *pDir, float radius, u32 planeMask);   // 0x00b81020
};
struct SearchCoord {
    int m_a;   // +0x00
    int m_b;   // +0x04
    int m_c;   // +0x08
};
struct StampSpan {
    u32 m_plane;   // +0x00
    int m_minB;    // +0x04
    int m_minC;    // +0x08
    int m_maxB;    // +0x0c
    int m_maxC;    // +0x10
};
void FUN_00685450(int, int*, int, void*);  // 0x00685450
extern "C" float acosf(float);
extern const float kHalf;     // 0x1471064 = 0.5f
extern const float kNegOne;   // 0x13eb1bc = -1.0f
// ---- items of slice s00b80630 end

// ---- items of slice s00b85380 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00b7f780(void *a, void *b, void *c, void *d, void *e); // 0x00b7f780
extern "C" void  FUN_00b7f800(void *a, void *b, void *c, void *d);      // 0x00b7f800
extern "C" void  FUN_00b7f6a0(void *a, void *b, void *c);               // 0x00b7f6a0
extern "C" void *FUN_00b7f8b0(void *a, void *b, void *c);               // 0x00b7f8b0
extern "C" void  FUN_00b85090(void *a, void *b, void *c);               // 0x00b85090
static inline bool BlockIsOurs(const void *p)
{
    return p != 0 && ((const u32 *)p)[-1] != 0;
}
extern "C" void *memmove(void *d, const void *s, u32 n);                // via [0x13cc480]
struct Vec20B {
    u32 m0; u32 m4; u32 m8; u32 mc; u32 m10;
    void Assign(const Vec20B &src);       // 0x00473500
    __declspec(noalias) Vec20B &operator=(const Vec20B &);    // 0x00473500
};
#define Vec20BAssign(pDst, pSrc) ((pDst)->Assign(*(pSrc)))
struct Vertex3D {
    float x, y, z, w;   // +0x00..0x0c
    u32   m10;          // +0x10
    float m14, m18, m1c; // +0x14..0x1c
    u32   m20;          // +0x20
};
Vertex3D* CopyBackwardVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);   // 0x00cc8b50
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);   // 0x00720250
static __forceinline void FUN_720250_CopyVertex3D(const void *first, const void *last, void *dst) { CopyVertex3D((Vertex3D *)first, (Vertex3D *)last, (Vertex3D *)dst); } // 0x00720250
struct Vec3f { float x, y, z; };
struct SpVector3 {
    Vec3f *mpBegin;   // +0x00
    Vec3f *mpEnd;     // +0x04
    Vec3f *mpCap;     // +0x08
    void  *mpGuard;   // +0x0c
    Vec3f *insert(Vec3f *pos, const Vec3f *pVal);   // 0x00b85d40
    __declspec(noalias) void   DoInsertValue(Vec3f *pos, const Vec3f *pVal); // 0x004b5ad0
    Vec3f *end() const { return mpEnd; }
};
struct Vertex3DVec {
    Vertex3D *mpBegin;   // +0x00
    Vertex3D *mpEnd;     // +0x04
    Vertex3D *mpCap;     // +0x08
    void  *mpGuard;      // +0x0c
    void push_back(const Vertex3D *pVal);   // 0x00b85db0
    void GrowAndInsert(Vertex3D *pos, const Vertex3D *pVal); // 0x00b85380
    Vertex3D *CopyUninit(Vertex3D *pSrc, Vertex3D *pDst);    // 0x00b85500
    void InsertFillN(Vertex3D *pos, u32 n, const Vertex3D *pVal); // 0x00b85710
};
struct Vertex2D { float x, y, z, w; u32 m10; u32 m14; };  // 0x18
typedef VectorCopy::CopyIterator<Vertex2D> Vertex2DIter;
struct Vertex2DVec {
    Vertex2D *mpBegin;   // +0x00
    Vertex2D *mpEnd;     // +0x04
    Vertex2D *mpCapacity; // +0x08
    Vertex2DVec& Assign(const Vertex2DVec& src);        // 0x00b855e0
    Vertex2D *ReallocAssign(u32 n, Vertex2D *pSrc, Vertex2D *pSrcEnd); // 0x00b83be0
    void      FUN_00b84e90(Vertex2D *pos, u32 n, const Vertex2D *pValue);        // 0x00b84e90 insert n copies
    void      Resize(u32 n);                                                     // 0x00b85f30
};
struct TileMapLookup {
    u8   mPad00[0x0c];
    Vec20B *mpData;   // +0x0c
    u8   mPad10[0x24];
    u32 *mpKeys;      // +0x34
    u32 *mpKeysEnd;   // +0x38
    char LookupAssign(u32 key, Vec20B *pOut);   // 0x00b859c0
};
struct FixedPool {
    void init(unsigned char *pBegin, unsigned int nBytes, unsigned int nElem, unsigned int nAlign, unsigned int nFlags);   // 0x00921260
    u32   mPad00;         // +0x00
    void *mpBegin;        // +0x04  (+0xf8 in the object)
    u32   mCount;         // +0x08  (+0xfc)
    u32   mSize;          // +0x0c  (+0x100)
    u8    mPad10[0x0c];   // +0x10..0x1b
    void *mpFree;         // +0x1c  (+0x110) free-list head
    u8    mPad20[0x04];   // +0x20..0x23
    void *mpLow;          // +0x24  (+0x118) allocator range start
    void *mpHigh;         // +0x28  (+0x11c) allocator range end
    u8    mPad2c[0x04];   // +0x2c..0x2f
    void *mpSentinel;     // +0x30  (+0x124)
};
struct PaintSystem {
    void *mpVtbl;         // +0x00 (cListenerBase vtable)
    void *mpSubVtbl;      // +0x04 (cGonzagoSubsystem vtable)
    void *mpSubVtbl08;    // +0x08
    u32  *mpVec0c;        // +0x0c
    u8    mPad10[0x10];   // +0x10..0x1f
    void *mpField20;      // +0x20
    u8    mPad24[0x14];   // +0x24..0x37
    u32  *mpBits38;       // +0x38 bitvector begin
    u8    mPad3c[0x04];   // +0x3c
    u32  *mpBits40;       // +0x40 bitvector end
    u8    mPad44[0x0c];   // +0x44..0x4f
    u32  *mpVec50;        // +0x50
    u8    mPad54[0x10];   // +0x54..0x63
    u32  *mpVec64;        // +0x64
    u8    mPad68[0x18];   // +0x68..0x7f
    u32  *mpVec80;        // +0x80
    u8    mPad84[0x10];   // +0x84..0x93
    u32  *mpVec94;        // +0x94
    u8    mPad98[0x14];   // +0x98..0xab
    u32  *mpVecAc;        // +0xac
    u8    mPadB0[0x10];   // +0xb0..0xbf
    u32  *mpVecC0;        // +0xc0
    u8    mPadC4[0x10];   // +0xc4..0xd3
    u32  *mpVecD4;        // +0xd4
    u32  *mpVecD8;        // +0xd8
    u8    mPadDc[0x18];   // +0xdc..0xf3
    FixedPool mPool;      // +0xf4

    void Dtor();                             // 0x00b85a30
};
typedef void (__thiscall *PoolFreeNodesFn)(void *self, void *begin, void *count);
typedef void (__thiscall *PoolFreeVecFn)(void *self, void *begin, void *end);
typedef void (__thiscall *SubsystemDtorFn)(void *self);
typedef void (__thiscall *SubsystemCtorFn)(void *self);
// eastl::fixed_hash_map storage of the paint system (0x200 buckets, 0x12000 bytes of 0x24-byte nodes).
struct FixedPoolBase {
    void *mpHead;       // +0x00
    void *mpReserved;   // +0x04
    void *mpNext;       // +0x08
    void *mpCapacity;   // +0x0c
    u32  mnNodeSize;    // +0x10

    __forceinline void init(void *pBegin, u32 nBytes, u32 nElem, u32 nAlign, u32 nFlags) { ((FixedPool *)this)->init((unsigned char *)pBegin, nBytes, nElem, nAlign, nFlags); }   // 0x00921260
};
struct PoolRehashPolicy {
    float mMaxLoad;     // +0x00
    float mGrowth;      // +0x04
    u32   mNextResize;  // +0x08

    PoolRehashPolicy() {}
    PoolRehashPolicy(float fMaxLoad) : mMaxLoad(fMaxLoad), mGrowth(2.0f), mNextResize(0) {}
    int GetBucketCount(int nCount);             // 0x009213c0
    int GetNextBucketCount(u32 nCount);         // 0x00921360
    void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int elementAdd);  // 0x00921440
};
struct PaintSystemPool {
    struct HashTag { HashTag() {} };            // empty hash / equality policy objects
    typedef HashTag EqTag;
    struct EmptyFunctor { EmptyFunctor() {} };
    struct PoolDesc {
        FixedPoolBase mPool;        // +0x00 .. +0x13
        void *mpInlineBuckets;      // +0x14
        PoolDesc(void *pNodes, void *pBuckets) {
            mPool.mpHead = 0;
            mPool.init(pNodes, 0x12000, 0x24, 4, 0);
            mPool.mpNext = pNodes;
            mPool.mpCapacity = (u8 *)pNodes + 0x12000;
            mPool.mnNodeSize = 0x24;
            mpInlineBuckets = pBuckets;
        }
        PoolDesc(const PoolDesc &x) {
            u8 *p = (u8 *)x.mPool.mpHead;
            mPool.mpHead = 0;
            mPool.init(p, 0x12000, 0x24, 4, 0);
            mPool.mpNext = p;
            mPool.mpCapacity = p + 0x12000;
            mPool.mnNodeSize = 0x24;
            mpInlineBuckets = x.mpInlineBuckets;
        }
    };

    u8   mPad00[0x04];      // +0x00
    void **mpBuckets;       // +0x04
    u32  mSize;             // +0x08 bucket count
    u32  mCount;            // +0x0c element count
    PoolRehashPolicy mRehash;   // +0x10: max load 10000.0f, growth 2.0f, next resize
    PoolDesc mAllocator;    // +0x1c..0x33 node pool and the pointer to the inline buckets
    u8   mField34[0x04];    // +0x34
    u8   mPad38[0x800];     // +0x38..0x837
    u8   mNodes[0x12000];   // +0x838 fixed-block pool
    u8   mTail[0x04];       // +0x12838

    void *InitPool(const HashTag &h, const EqTag &e = HashTag());   // 0x00b85bc0 (thiscall)
    PaintSystemPool *InitNodes(u32 nCount, const HashTag &, const EmptyFunctor &, const EmptyFunctor &, const EqTag &,
                               const EmptyFunctor &, const PoolDesc &pool);   // 0x00b83a40
    void **AllocBuckets(u32 nCount);   // 0x00b7f4a0
    void Grow(u32 nCount);   // 0x00b7f510
};
struct TileMapIndex {
    u8      mPad00[0x04];   // +0x00
    void  **mpTable;        // +0x04 indexed record table
    u32     mIndex;         // +0x08

    void *IndexLookup(void *pKey);   // 0x00b85ca0 (thiscall)
};
struct TileMapKey {
    u32 m0;                 // +0x00
    u32 m4;                 // +0x04
    u32 m8;                 // +0x08
    u32 mC;                 // +0x0c
    u32 m10;                // +0x10
    u32 m14;                // +0x14
};
typedef void (__thiscall *MapInsertFn)(void *self, void *pRec, const void *pKey, void *pArg);
struct LookupBuffer {
    u32        mRec[5];     // +0x00..0x13 located/inserted record
    TileMapKey key;         // +0x14..0x2b (overlaps the buffer tail)
    u32        mTail0;      // +0x2c
    u32        mTail1;      // +0x30
};
struct Vec20BElem { u32 m[5]; void Construct(void *pDefault); };  // 0x00b84ba0
struct SpVector20B {
    u32 *mpBegin;   // +0x00
    u32 *mpEnd;     // +0x04
    u32 *mpCap;     // +0x08
    void *AssignN(u32 n, u32 unused);       // 0x00b85e10
};
struct ByteVec {
    u8 *mpBegin;   // +0x00
    u8 *mpEnd;     // +0x04
    u8 *mpCap;     // +0x08
    u8 *begin() { return mpBegin; }
    const u8 *begin() const { return mpBegin; }
    u8 *end() { return mpEnd; }
    const u8 *end() const { return mpEnd; }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    u32 capacity() const { return (u32)(mpCap - mpBegin); }
    static void DoFree(u8 *p) { if (BlockIsOurs(p)) operator_delete_array(p); }
    u8 *AllocAndCopy(u32 n, const u8 *pSrc, const u8 *pSrcEnd);   // 0x00b85930
    void *CopyCtor(const ByteVec *pSrc);   // 0x00b85fb0
    void *AssignFrom(const ByteVec *pSrc); // 0x00b86010
    void *InsertFill(u8 *pos, u32 n, const u8 *pVal);  // 0x00b860d0
};
struct cGonzagoListener {
    u32 m00;                    // +0x00 vtable (cListenerBase)
    u32 mSubVtbl;               // +0x04 cGonzagoSubsystem vtable
    u32 mSubVtbl08;             // +0x08
    u8  mSysRest[0x14];         // +0x0c..0x1f
    u32 m20, m24;               // +0x20,+0x24
    float m28;                  // +0x28
    u32 m2c, m30, m34;          // +0x2c..0x34
    u32 m38, m3c;               // +0x38,+0x3c (wstring begin/end)
    u32 m40;                    // +0x40 (wstring cap)
    u8  mPad44[4];              // +0x44..0x47
    u8  m48;                    // +0x48
    u8  mPad49[3];              // +0x49..0x4b
    u32 m4c, m50, m54, m58;     // +0x4c..0x58
    u8  mPad5c[8];              // +0x5c..0x63
    u32 m64, m68, m6c;          // +0x64..0x6c
    u8  mPad70[8];              // +0x70..0x77
    u8  m78;                    // +0x78
    u8  mPad79[3];              // +0x79..0x7b
    u32 m7c, m80, m84, m88;     // +0x7c..0x88
    u8  mPad8c[8];              // +0x8c..0x93
    u32 m94, m98, m9c;          // +0x94..0x9c
    u8  mPada0[12];             // +0xa0..0xab
    u32 mac, mb0, mb4;          // +0xac..0xb4
    u8  mPadb8[8];              // +0xb8..0xbf
    u32 mc0, mc4, mc8;          // +0xc0..0xc8
    u8  mPadcc[8];              // +0xcc..0xd3
    u32 md4, md8, mdc;          // +0xd4..0xdc
    u8  mPade0[12];             // +0xe0..0xeb
    u32 mec;                    // +0xec
    u8  mf0;                    // +0xf0
    u8  mPadf1[3];              // +0xf1..0xf3
    u8  mpPool[4];              // +0xf4 fixed pool (thiscall member target)

    cGonzagoListener *Ctor();   // 0x00b863e0 (returns this)
};
// the cGonzagoSubsystem constructor embedded at cGonzagoListener +0x04 (thiscall)
struct cGonzagoSubsystemBase {
    void Ctor();   // 0x00b5b960
};
// ---- items of slice s00b85380 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s00b894a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
extern const float kZero;   // 0x01485378  (0.0f)
extern char DAT_018c43e8;  // 0x018c43e8
#pragma intrinsic(fabs)
inline float Abs(float x) { return (float)fabs(x); }
#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define TCS(ret, params, name) ((ret(__thiscall*)params) name)
static __forceinline void* FUN_00f473a0(unsigned int n, const char* name, int flags, int debugFlags, const char* file, int fileLine) { return ::operator new[](n, name, flags, debugFlags, file, fileLine); }   // 0x00f473a0
void  FUN_00f47380(void*);                                                  // 0x00f47380 operator delete[]
void  FUN_00b7f6d0(void*, void*, void*);                                    // 0x00b7f6d0 destroy-after-move
struct SpVectorV { __declspec(noalias) SpVectorV(const SpVectorV&); };  // 0x00473460
struct Vec3VecOps {
    __forceinline void CopyConstruct(void* pSrc) { ((SpVectorV*)this)->SpVectorV::SpVectorV(*(const SpVectorV*)pSrc); }  // 0x00473460
};
struct CityOps {
    void* GetWallsCenter(void* pOut);  // 0x00bd9480 (ecx=city, ret 4)
};
struct NounMgrOps {
    void* GetGameDataVector(void*, void*, void*, void*, void*);  // 0x00b21340 (ecx=noun manager, ret 0x14)
};
void* FUN_00b3d300(void);                                                   // 0x00b3d300 SP::NounManager
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector(void);   // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420(SP::cGameNounManager::tGameDataVector* pVector);   // 0x00d3d420
struct Owner; struct Src;
void __cdecl FUN_00acdff0(Owner*, Src*);   // 0x00acdff0
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData* pData, unsigned int nType);   // 0x00b1e500
struct Vec3 {
    float x, y, z;  // 0x0c
};
class Vec3Vec {
 public:
    Vec3* mpBegin;        // +0x00
    Vec3* mpEnd;          // +0x04
    Vec3* mpCapacity;     // +0x08
    int   mAllocator[2];  // +0x0c

    Vec3Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Vec3Vec(const Vec3Vec&) throw();          // 0x00473460
    __forceinline Vec3Vec& operator=(const Vec3Vec& o) throw() { return *(Vec3Vec*)&(((Vec20B*)this)->operator=(*(const Vec20B*)&o)); }  // 0x00473500
    void assignRange(const Vec3*, const Vec3*, uint32_t);  // 0x00b86270
    void Free() {
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            FUN_00f47380(mpBegin);
    }
};
class OuterVec {
 public:
    Vec3Vec* mpBegin;     // +0x00
    Vec3Vec* mpEnd;       // +0x04
    Vec3Vec* mpCapacity;  // +0x08
    int      mAllocator[2];

    void DoInsertValue(Vec3Vec*, const Vec3Vec&);  // 0x00b88430
    void PushDefault();                            // 0x00b89770
};
struct Elem1c {
    uint32_t mA;      // +0x00
    uint32_t mB;      // +0x04
    Vec3Vec  mVec;    // +0x08
};
class Vec1c {
 public:
    Elem1c* mpBegin;     // +0x00
    Elem1c* mpEnd;       // +0x04
    Elem1c* mpCapacity;  // +0x08

    void DoInsertValue28(Elem1c*, const Elem1c&);  // 0x00b89830

    // Trivial accessors: spelling the container through these (instead of the raw
    // members) is what picks the original's register assignment.
    int32_t Count() const { return (int32_t)(mpEnd - mpBegin); }
    Elem1c& At(int32_t i) { return mpBegin[i]; }
    Elem1c* End() const { return mpEnd; }
    void SetEnd(Elem1c* p) { mpEnd = p; }
    Elem1c* Capacity() const { return mpCapacity; }
    Elem1c& Back() { return mpEnd[-1]; }
};
class cMap_s00b8d190 {
  public:
     char   _pad00[0xd4];
     Vec1c  mElems;     // +0xd4
     char   _pad0e[0x0a];
     bool   mChanged;   // +0xea

     void FUN_00b8d190(uint32_t a, uint32_t b, const Vec3Vec& v);
};
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };
class SPVectorI {
 public:
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;

    __forceinline void DoInsertValueI(uint32_t* p, const uint32_t& v) { ((SpUIntVector*)this)->DoInsertValue((unsigned int*)p, (const unsigned int&)v); }  // 0x004558a0
    void push_back(const uint32_t& value) {
        uint32_t* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e)
                *e = value;
        } else {
            DoInsertValueI(e, value);
        }
    }
};
class cNatlBounds {
 public:
    char      _p00[0x0c];
    OuterVec  mVec0c;   // +0x0c
    OuterVec  mVec20;   // +0x20
    SPVectorI mVec34;   // +0x34

    void AddBoundary(const Vec3*, const Vec3*, uint32_t, uint32_t);  // 0x00b899b0
};
struct CellRec {                       // 0x18
    char    _p00[0x14];
    int32_t mId;                       // +0x14
};
class cCellGrid {
 public:
    char        _p00[0x80];
    CellRec*    mpCells;    // +0x80
    char        _p84[0x10];
    int8_t*     mpGrid;     // +0x94

    int32_t CellFromDirection(float* dir);   // 0x00b894a0
};
// ---- items of slice s00b894a0 end

// ---- items of slice s00b89a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const signed char gDirX[4];   // 0x1465420 {-1, 0, 1, 0}
extern const signed char gDirY[4];   // 0x1465424 { 0,-1, 0, 1}
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);                         // 0xf473a0
static __forceinline void operator_delete__(void* p) { ::operator delete[](p); }   // 0x00f47380
struct Vec3_s00b8_9a30 {
    float x, y, z;
    Vec3_s00b8_9a30() {}
    Vec3_s00b8_9a30(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3_s00b8_9a30(const Vec3_s00b8_9a30& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_s00b8_9a30 operator+(const Vec3_s00b8_9a30& b) const { return Vec3_s00b8_9a30(x + b.x, y + b.y, z + b.z); }
    Vec3_s00b8_9a30 operator-(const Vec3_s00b8_9a30& b) const { return Vec3_s00b8_9a30(x - b.x, y - b.y, z - b.z); }
    Vec3_s00b8_9a30 operator*(float f) const { return Vec3_s00b8_9a30(x * f, y * f, z * f); }
    float Dot(const Vec3_s00b8_9a30& b) const { return x * b.x + y * b.y + z * b.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3_s00b8_9a30 Normalized() const { float inv = 1.0f / Length(); return Vec3_s00b8_9a30(x * inv, y * inv, z * inv); }
};
inline Vec3_s00b8_9a30 Cross(const Vec3_s00b8_9a30& a, const Vec3_s00b8_9a30& b)
{
    return Vec3_s00b8_9a30(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp(float value, float minValue, float maxValue)
{
    __asm {
        movss xmm0, value
        maxss xmm0, minValue
        minss xmm0, maxValue
        movss value, xmm0
    }
    return value;
}
inline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
template <typename T>
struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;
    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    T* begin() { return mpBegin; }
    T& front() { return *mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);                                            // 0x473890
    void DoInsertValue(T* position, const T& value);                     // 0x4b5ad0
    T* erase(T* first, T* last)
    {
        T* position = first;
        for (T* p = last; p != mpEnd; ++p, ++position)
            *position = *p;
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cTerrainMapSet {
    char  pad00[0x34];
    float mRadius;      // +0x34
    float mMaxHeight;   // +0x38
    float mWaterHeight; // +0x3c
    __forceinline float GetHeightAt(const Vec3_s00b8_9a30* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct ISphere {
virtual void a();
virtual void b();
virtual void c();
    virtual cTerrainMapSet* GetMap();                                    // slot 0xc
};
struct cPlanetModel {
    void Shutdown();   // 0x00b8c0f0
    char     pad00[0x20];
    void*    mpSphere;     // +0x20
    ISphere* mpISphere;    // +0x24

    float GetWaterHeight()                                               // 0xb7e390
    {
        if (mpISphere != 0) {
            cTerrainMapSet* t = mpISphere->GetMap();
            return t->mWaterHeight * t->mMaxHeight + t->mRadius;
        }
        return 0.0f;
    }
    cTerrainMapSet* GetTerrain()
    {
        if (mpISphere != 0 && mpISphere->GetMap() != 0)
            return mpISphere->GetMap();
        return 0;
    }
    float GetRadius()                                                    // 0xb7e4d0
    {
        if (mpISphere != 0) {
            if (mpISphere->GetMap() != 0)
                return mpISphere->GetMap()->mRadius;
        }
        return 500.0f;
    }
    float GetHeightAt(const Vec3_s00b8_9a30& p)
    {
        if (mpSphere != 0)
            return mpISphere->GetMap()->GetHeightAt(&p);
        return GetRadius();
    }
};
static __forceinline cPlanetModel* SP_PlanetModel_s00b8_9a30() { return (cPlanetModel*)SP::PlanetModel(); }   // 0xb3d350
SP::cGameNounManager* __cdecl SP_NounManager();                              // 0xb3d300
struct TileKey {
    int x, y, z;                                   // z: cube face, +/- pairs of one axis
    bool operator==(const TileKey& b) const { return x == b.x && y == b.y && z == b.z; }
    int X() const { return x; }
    int Y() const { return y; }
    int& operator[](int axis) { return (&x)[axis]; }
};
struct TileNode {
    TileKey     mKey;        // +0x00
    Vec3_s00b8_9a30        mPos;        // +0x0c
    signed char mLevel[4];   // +0x18 owner level per edge
    bool        mDone[4];    // +0x1c edge already traced
    TileNode*   mpNext;      // +0x20
};
struct TileIterator {
    TileNode*  mpNode;
    TileNode** mpBucket;
    TileIterator() {}
    TileIterator(const TileIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    explicit TileIterator(TileNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket)
    {
        if (!mpNode)
            increment_bucket();
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct TileMap {
    uint32_t   mUnk0;
    TileNode** mpBucketArray;   // +4
    uint32_t   mnBucketCount;   // +8
    TileIterator find(const TileKey& k);                                 // 0xb83af0
    TileNode* end_node() const { return mpBucketArray[mnBucketCount]; }
};

// Steps a cube-map cell that left its face onto the neighbouring face, as often as needed; the
// direction (dx, dy), when given, turns with it.
// @ 0x00b7e220
void __cdecl FUN_00b7e220(uint32_t size, TileKey* key, int* dx, int* dy)
{
  const int even = (key->z & 1) - 1;
  const int odd = ~even;
  const int sign = (odd & 2) - 1;
  const int pair = key->z >> 1;
  const int edgeX = pair >> 1;
  int x, y, step;

  if (key->X() < edgeX) {
    (*key)[2] = g_cubeFaceAxes[pair * 4 + 1] * 2 + (even & 1);
    x = key->X() + size;
    y = key->Y();
    key->x = y * sign + (even & size);
    (*key)[1] = (odd & size) - x * sign;
    if (dx) {
      step = *dx;
      *dx = *dy * sign;
      *dy = -(step * sign);
    }
    FUN_00b7e220(size, key, dx, dy);
  } else if (key->X() > (int)(size - edgeX)) {
    (*key)[2] = g_cubeFaceAxes[pair * 4 + 1] * 2 + (odd & 1);
    x = key->X() - size;
    y = key->Y();
    key->x = (odd & size) - y * sign;
    (*key)[1] = x * sign + (even & size);
    if (dx) {
      step = *dx;
      *dx = -(*dy * sign);
      *dy = step * sign;
    }
    FUN_00b7e220(size, key, dx, dy);
  } else {
    const int edgeY = (pair + 1) >> 1;
    if (key->Y() < edgeY) {
      (*key)[2] = g_cubeFaceAxes[pair * 4 + 2] * 2 + 1;
      x = key->X();
      y = key->Y() + size;
      key->x = y * sign + (even & size);
      (*key)[1] = (odd & size) - x * sign;
      if (dx) {
        step = *dx;
        *dx = *dy * sign;
        *dy = -(step * sign);
      }
      FUN_00b7e220(size, key, dx, dy);
    } else if (key->Y() > (int)(size - edgeY)) {
      (*key)[2] = g_cubeFaceAxes[pair * 4 + 2] * 2;
      x = key->X();
      y = key->Y() - size;
      key->x = y * sign + (even & size);
      (*key)[1] = (odd & size) - x * sign;
      if (dx) {
        step = *dx;
        *dx = *dy * sign;
        *dy = -(step * sign);
      }
      FUN_00b7e220(size, key, dx, dy);
    }
  }
}

struct cRefCounted {
    int mnRefCount;
    cRefCounted() { _InterlockedExchange((long*)&mnRefCount, 0); }
    virtual ~cRefCounted() {}
    void Release()
    {
        if (_InterlockedExchangeAdd((long*)&mnRefCount, -1) - 1 == 0) {
            _InterlockedExchange((long*)&mnRefCount, 1);
            delete this;
        }
    }
};
struct BoundsVec { void* mpBegin; void* mpEnd; void* mpCapacity; sp_vector_allocator mAllocator;
                   BoundsVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
struct cNatlBounds_s00b8_9a30 : public cRefCounted {
    uint32_t  mUnk8;      // +0x08
    BoundsVec mStrips0;   // +0x0c
    BoundsVec mStrips1;   // +0x20
    BoundsVec mLevels;    // +0x34
    uint32_t  mUnk44;     // +0x44
    cNatlBounds_s00b8_9a30() : mUnk8(0) {}
    ~cNatlBounds_s00b8_9a30();
    __forceinline void AddBoundary(const Vec3_s00b8_9a30* a, const Vec3_s00b8_9a30* b, int c, int d) { ((cNatlBounds*)this)->AddBoundary((const Vec3*)a, (const Vec3*)b, c, d); }   // 0x00b899b0
};
template <typename T>
struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr& operator=(T* pObject);                                // 0x8fd240
    T* operator->() const { return mpObject; }
    void reset0()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
};
struct cNatlBoundsBuilder {
    char  pad00[0xc];
    bool  mbBuilt;                         // +0x0c
    char  pad0d[0x24 - 0x0d];
    intrusive_ptr<cNatlBounds_s00b8_9a30> mpBounds;   // +0x24
    bool  mbEnabled;                       // +0x28

    void Build(TileMap* tiles);
};
// ---- items of slice s00b89a30 end

// ---- items of slice s00b8a760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned char g_cubeFaceAxes[];   // 0x014653b8: 4 bytes per face pair
struct TileValue {              // node + 0x0c
    Vec3        mPos;           // +0x00
    signed char mLevel[4];      // +0x0c zone id per texel around the vertex
    bool        mDone[4];       // +0x10 edge is not a border
};
struct TileNode_s00b8_a760 {
    TileKey     mKey;           // +0x00
    TileValue   mValue;         // +0x0c
    TileNode_s00b8_a760*   mpNext;         // +0x20
};
struct TileIterator_s00b8_a760 {
    TileNode_s00b8_a760*  mpNode;
    TileNode_s00b8_a760** mpBucket;
    TileIterator_s00b8_a760() {}
    explicit TileIterator_s00b8_a760(TileNode_s00b8_a760** pBucket) : mpNode(*pBucket), mpBucket(pBucket)
    {
        if (!mpNode)
            increment_bucket();
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct TileMap_s00b8_a760 {
    uint32_t   mUnk0;
    TileNode_s00b8_a760** mpBucketArray;   // +4
    uint32_t   mnBucketCount;   // +8
    uint32_t   mnElementCount;  // +0xc
    TileValue& operator[](const TileKey& k);                              // 0xb85ca0
    void DoFreeNodes(TileNode_s00b8_a760** pBuckets, uint32_t n);                    // 0xb7f430
    TileNode_s00b8_a760* end_node() const { return mpBucketArray[mnBucketCount]; }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
namespace SP {
 int __cdecl WrapCubeFace(int size, int* face, int* x, int* y, int a, int b);   // 0x684ca0
}
struct CubeCell {
    int x, y, face;
    __forceinline void Set(int cellX, int cellY, int cellFace) { y = cellY; face = cellFace; x = cellX; }
};
// The unit direction of a corner of the 64 x 64 cells of a cube face.
static __forceinline void VertexDirection(int face, int x, int y, float* direction)
{
    const unsigned char* const axes = &g_cubeFaceAxes[(face >> 1) * 4];
    const float u = (float)x * 0.03125f - 1.0f;
    const float v = (float)y * 0.03125f - 1.0f;
    const float inverse = 1.0f / sqrtf(v * v + u * u + 1.0f);
    const float w = (face & 1) ? -inverse : inverse;
    direction[axes[0]] = w * u;
    direction[axes[1]] = inverse * v;
    direction[axes[2]] = w;
}
static __forceinline void AddInPlace(float& sum, const float& value) { sum += value; }
struct cTerrainMapSet_s00b8_a760 {
    char  pad00[0x34];
    float mRadius;      // +0x34
};
struct ISphere_s00b8_a760 {
virtual void a();
virtual void b();
virtual void c();
    virtual cTerrainMapSet_s00b8_a760* GetMap();           // slot 0xc
};
struct cNatlBoundsBuilder_s00b8_a760 {
    void Build(TileMap_s00b8_a760* tiles);                 // 0xb89a30
};
namespace SP {
class cPlanetModel_s00b8_a760 {
public:
    char     pad00[0x24];
    ISphere_s00b8_a760* mpISphere;                         // +0x24
    char     pad28[0x94 - 0x28];
    uint8_t* mPoliticalZoneIdxMap;              // +0x94
    char     pad98[0xa8 - 0x98];
    cNatlBoundsBuilder_s00b8_a760* mpNatlBoundsBuilder;    // +0xa8
    char     pada8[0xf4 - 0xac];
    TileMap_s00b8_a760  mTileMap;                          // +0xf4

    float GetRadius()
    {
        if (mpISphere != 0) {
            if (mpISphere->GetMap() != 0)
                return mpISphere->GetMap()->mRadius;
        }
        return 500.0f;
    }

    void RebuildPoliticalZones();               // 0x00b8a760
};  // namespace SP
}
// ---- items of slice s00b8a760 end

// ---- items of slice s00b8aea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_PoliticalZoneUpdateCount = 0;      // 0x016881e4
static int g_PoliticalZoneUpdateBusy = 0;      // 0x016881e8
static int g_PoliticalZoneUpdatePending = 0;      // 0x016881ec
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
inline void EASTLFree(void* p)
{
    if (p && ((int*)p)[-1] != 0)
        operator delete[](p);
}
// eastl::copy of cells, inlined into erase below.
__forceinline CubeCell* CopyCells(CubeCell* first, CubeCell* last, CubeCell* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
struct CubeCellVector {
    CubeCell* mpBegin;
    CubeCell* mpEnd;
    CubeCell* mpCapacity;
    uint32_t mAllocator[2];
    ~CubeCellVector() { EASTLFree(mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    CubeCell& operator[](int i) { return mpBegin[i]; }
    CubeCellVector& operator=(const CubeCellVector& x);                // 0x00b375f0
    void swap(CubeCellVector& x);                                      // 0x00b85190
    void reserve(uint32_t n);                                          // 0x00b84a60
    __declspec(noalias)                                                // it writes only the vector's own cells
    void DoInsertValue(CubeCell* position, const CubeCell& value);     // 0x00b535d0
    void DoInsertFromIterator(CubeCell* position, CubeCell* first, CubeCell* last,
                              random_access_iterator_tag);             // 0x00b84cb0
    void push_back(const CubeCell& value)
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) CubeCell(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    void insert(CubeCell* position, CubeCell* first, CubeCell* last)
    {
        random_access_iterator_tag tag;
        DoInsertFromIterator(position, first, last, tag);
    }
    CubeCell* erase(CubeCell* first, CubeCell* last)
    {
        CubeCell* position = CopyCells(last, mpEnd, first);
        for (CubeCell* const end = mpEnd; position != end; ++position)
            position->~CubeCell();
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct CubeCellVectorVector {
    CubeCellVector* mpBegin;
    CubeCellVector* mpEnd;
    CubeCellVector* mpCapacity;
    uint32_t mAllocator[2];
    __declspec(noalias)                                                // it writes only the new vector
    CubeCellVectorVector(uint32_t n, const char& allocator);           // 0x00b85e10
    ~CubeCellVectorVector()
    {
        for (CubeCellVector* p = mpBegin; p < mpEnd; ++p)
            p->~CubeCellVector();
        EASTLFree(mpBegin);
    }
    CubeCellVector& operator[](int i) { return mpBegin[i]; }
};
struct FixedIDVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mOverflowAllocator;
    uint32_t* mpPoolBegin;
    uint32_t pad;
    uint32_t mBuffer[64];
    __forceinline FixedIDVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 64;
    }
    ~FixedIDVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(uint32_t* position, const uint32_t& value);     // 0x004281d0
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) uint32_t(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct FixedVector3Vector {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mOverflowAllocator;
    cSPVector3* mpPoolBegin;
    uint32_t pad;
    float mBuffer[64 * 3];
    __forceinline FixedVector3Vector()
    {
        mpPoolBegin = (cSPVector3*)mBuffer;
        mpBegin = (cSPVector3*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 64;
    }
    ~FixedVector3Vector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(cSPVector3* position, const cSPVector3& value);       // 0x00ac4720
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) cSPVector3(value.x, value.y, value.z);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
__forceinline void FillN(uint32_t* first, uint32_t count, uint32_t value)
{
    for (; count != 0; --count)
        *first++ = value;
}
struct MaskVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t* Allocate(uint32_t count, const char* name, int flags)
    {
        return (uint32_t*)new (name, flags, 0, kAllocatorFile, 0xd1) char[count * sizeof(uint32_t)];
    }
    uint32_t* DoAllocate(uint32_t count) { return Allocate(count, "Simulator", 0); }
    __forceinline void Init(uint32_t n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
        FillN(mpBegin, n, 0);
        mpEnd = mpBegin + n;
    }
    explicit MaskVector(uint32_t n) { Init(n); }
    ~MaskVector() { EASTLFree(mpBegin); }
};
namespace SP {
int WrapCubeFace(int size, int* face, int* x, int* y, int* rot, int* flip);   // 0x00684ca0
}
inline float TexelCoord(int i) { return ((float)i + 0.5f) * 0.03125f - 1.0f; }
__forceinline void CubeTexelDirection(int face, float fx, float fy, float* v)
{
    const unsigned char* axes = &g_cubeFaceAxes[(face >> 1) * 4];
    float inv = 1.0f / sqrtf(fx * fx + fy * fy + 1.0f);
    float s = (face & 1) ? -inv : inv;
    v[axes[0]] = s * fx;
    v[axes[1]] = inv * fy;
    v[axes[2]] = s;
}
// size: cells along one edge of a face (always 64 here, which TexelCoord has folded in).
__forceinline void CubeCellDirection(int face, int x, int y, int size, float* v)
{
    const float fx = TexelCoord(x);
    const float fy = TexelCoord(y);
    float inv = 1.0f / sqrtf(fx * fx + fy * fy + 1.0f);
    const unsigned char* axes = &g_cubeFaceAxes[(face >> 1) * 4];
    float s = (face & 1) ? -inv : inv;
    v[axes[0]] = s * fx;
    v[axes[1]] = inv * fy;
    v[axes[2]] = s;
}
extern float g_0156b5e8;      // 0x0156b5e8  pi
namespace SP {
struct cPoliticalZone_s00b8_aea0 {
    uint32_t mPoliticalID;      // 0x00
    cSPVector3 mCenter;            // 0x04
    bool mCityZone;             // 0x10
    bool mVisible;              // 0x11
    uint32_t mpCity;            // 0x14
};
}
namespace SP {
struct ContinentAreaVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
class cPlanetModel_s00b8_aea0 {
public:
    uint32_t pad00[0x50 / 4];
    ContinentAreaVector mContinentAreas;   // 0x50
    uint32_t pad5c[(0x64 - 0x5c) / 4];
    bool* mContinentFlags;              // 0x64
    uint32_t pad68[(0x80 - 0x68) / 4];
    cPoliticalZone_s00b8_aea0* mPoliticalZonesBegin;   // 0x80
    cPoliticalZone_s00b8_aea0* mPoliticalZonesEnd;     // 0x84
    uint32_t pad88[(0x94 - 0x88) / 4];
    uint8_t* mPoliticalZoneIdxMap;      // 0x94

    uint32_t GetContinentArea(int continent)
    {
        if (continent >= 0 && continent < mContinentAreas.size())
            return mContinentAreas[continent];
        return 0;
    }
    int GetContinent(const cSPVector3* pos);   // 0x00b88590
    void RebuildPoliticalZones();           // 0x00b8a760
    void BuildPoliticalZoneMap();
};
}
// ---- items of slice s00b8aea0 end

// ---- items of slice s00b8d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct cHandlerHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42)
    virtual void v43();                                   // +0xac
};
struct cCursorHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void v35(uint32_t value);                     // +0x8c
};
struct cKey3 {                                            // three-word property key
    uint32_t m0;                                          // +0x00
    uint32_t m4;                                          // +0x04
    uint32_t m8;                                          // +0x08
    cKey3() : m0(0), m4(0), m8(0) {}
};
struct cPlanetModel_s00b8_d190 {
    uint8_t  mPad00[0x20];                                // +0x000
    cHandlerHost* mField20;                               // +0x020
    cCursorHost*  mField24;                               // +0x024
    int32_t  mField28;                                    // +0x028
    uint32_t mField2C;                                    // +0x02c
    uint8_t  mPad30[0x48];                                // +0x030
    uint8_t  mField78;                                    // +0x078
    uint8_t  mPad79[0x5b];                                // +0x079
    char*    mFieldD4;                                    // +0x0d4
    char*    mFieldD8;                                    // +0x0d8
    char*    mFieldDC;                                    // +0x0dc
    uint8_t  mPadE0[0x0a];                                // +0x0e0
    uint8_t  mFieldEA;                                    // +0x0ea
    uint8_t  mPadEB;                                      // +0x0eb
    int32_t  mFieldEC;                                    // +0x0ec
    uint8_t  mPadF0[0x44];                                // +0x0f0
    char*    mField134;                                   // +0x134
    char*    mField138;                                   // +0x138
    uint8_t  mPad13C[0x20];                               // +0x13c
    char*    mField15C;                                   // +0x15c
    char*    mField160;                                   // +0x160
    uint8_t  mPad164[0x0c];                               // +0x164
    char*    mField170;                                   // +0x170
    char*    mField174;                                   // +0x174
    uint8_t  mPad178[0x0c];                               // +0x178
    uint32_t mField184;                                   // +0x184
    uint8_t  mPad188[0x0c];                               // +0x188
    int32_t  mField194;                                   // +0x194
    uint8_t  mPad198[0x0c];                               // +0x198
    uint32_t mField1A4;                                   // +0x1a4
    uint32_t mField1A8;                                   // +0x1a8
    uint32_t mField1AC;                                   // +0x1ac

    void  UpdateMinimap(int32_t a, int32_t b, int32_t c);  // 0x00b8c330
    __forceinline void FUN_00b8c0f0() { ((::cPlanetModel*)this)->Shutdown(); }   // 0x00b8c0f0
    bool  HandleMessage(uint32_t id, void* msg);           // 0x00b8d2a0
    void  FUN_00b8d2f0();                                  // 0x00b8d2f0
    bool  FUN_00b8d750(uint32_t a, uint32_t b);            // 0x00b8d750
    bool  FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c); // 0x00b8d8a0
    uint32_t FUN_00b8d8f0();                               // 0x00b8d8f0
    void  FUN_00b8d910();                                  // 0x00b8d910
    void  FUN_00b8d920(bool flag);                         // 0x00b8d920
    void  FUN_00b8d950(bool flag);                         // 0x00b8d950
    void  FUN_00b8d980(bool flag);                         // 0x00b8d980
    int32_t FUN_00b8d9b0();                                // 0x00b8d9b0
    bool  FUN_00b8d9f0();                                  // 0x00b8d9f0
    int32_t FUN_00b8da70();                                // 0x00b8da70
    cKey3* FUN_00b8dd60(cKey3* out);                       // 0x00b8dd60
    void  FUN_00b8dde0(cKey3* key, int32_t unused);        // 0x00b8dde0
    void  FUN_00b8de60();                                  // 0x00b8de60
    int32_t FUN_00b8dec0(int32_t index);                   // 0x00b8dec0
    int32_t FUN_00b8def0(int32_t index);                   // 0x00b8def0
    void  FUN_00b8df20();                                  // 0x00b8df20
    void  FUN_00b8df80(int32_t index);                     // 0x00b8df80
    void  FUN_00b8dfe0(int32_t index);                     // 0x00b8dfe0
    bool  FUN_00b8e040(uint32_t id);                       // 0x00b8e040
    cKey3* FUN_00b8e090();                                 // 0x00b8e090
};
// ---- items of slice s00b8d190 end

// ---- items of slice s00472b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char* p);                          // inlined (intrinsic)
#pragma intrinsic(strlen)
void* EASTL_Allocate(void* alloc, uint32_t n, uint32_t align, uint32_t flags); // @ 0x0042dee0
inline void EASTL_allocator_deallocate(void* p) { ::operator delete[](p); }   // @ 0x00f47380
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct sp_vector_allocator_s0047_2b80 {
    uint32_t mDummy;
    void deallocate(void* p, uint32_t) { void* q = p; EASTL_allocator_deallocate(q); }
};
struct Counted {
    void Release();  // 0x40f360
};
struct AutoRefCount {
    Counted* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
struct Pod12 { float x, y, z; };                                     // 12-byte POD
template<class T> struct ResizeHoles { enum { N = 6 }; };
template<> struct ResizeHoles<AutoRefCount> { enum { N = 15 }; };
template<class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest);   // out of line
template<class T> inline void destruct(T* first, T* last)
{ for (; first < last; ++first) first->~T(); }
template<class T> inline T* CopyRef(T* first, T* last, T* dest)
{
    const bool from = false, left = false, pos = false;
    { uint32_t unused[2]; }
    T* pSource = first;
    T* pDest = dest;
    for (; pSource != last; ++pSource, ++pDest) *pDest = *pSource;
    return pDest;
}
template<class T, int A>
struct vector_s0047_2b80 {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator_s0047_2b80 mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void erase(T* first, T* last);                         // out of line 0x00621f50
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector_s0047_2b80& operator=(const vector_s0047_2b80& x);
    T* DoRealloc(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
};
template<class T, int A>
vector_s0047_2b80<T,A>& vector_s0047_2b80<T,A>::operator=(const vector_s0047_2b80& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<8>();
        } else {
            T* const position = CopyRef(x.mpBegin, x.mpEnd, mpBegin);
            destruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector_s0047_2b80<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector_s0047_2b80<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
// ---- items of slice s00472b80 end

// ---- items of slice s00b7ea80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VTC(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct S18V { float x, y, z; S18V(const S18V& o) : x(o.x), y(o.y), z(o.z) {} };
struct S18 { int a; S18V v; char e; char f; int g; };  // +0x12..+0x13 implicit padding
struct S24a { float a, b, c, d; int e; float f, g, h; int i; };
struct S24b { float a, b, c, d, e, f; int g; float h, i; };
struct cTerrainMapSet_s00b7_ea80 {
    float GetFloat(float* uv);                                   // SP::cTerrainMap<unsigned>::GetFloat 0x00f88650
    float GetHeightAt();                                         // cTerrainMapSet::GetHeightAt 0x00f927c0
};
struct cTerrainData {
    __forceinline cSPVector3 GetNormalAt(const Vec3* dir) { return ((const ::SP::cTerrainMapSet*)this)->GetNormalAt(*(const cSPVector3*)dir); }   // 0x00f92c20
};
struct cPlanetModel_s00b7_ea80 {
    char  pad0[0x1c];
    int   f1c;           // +0x1c
    void* mpSphere;      // +0x20
    void* mpISphere;     // +0x24
    float f28;           // +0x28
    char  pad1[0x94 - 0x2c];
    const char* f94;     // +0x94 one byte for each texel of the six 64x64 cube faces
    char  pad2[0xec - 0x98];
    int   fec;           // +0xec

    int   FUN_ea80(const Vec3* v);                    // 0x00b7ea80
    float FUN_ec50();                                 // 0x00b7ec50
    float FUN_ecc0(const Vec3* v);                    // 0x00b7ecc0
    void  FUN_ee70(Vec3* out, Vec3* in);              // 0x00b7ee70
    __declspec(noinline) float GetRadiusAt(unsigned coords);               // 0x00b7ef70
    float FUN_efe0(float p);                          // 0x00b7efe0
    void  FUN_f060(Vec3* out, const Vec3* v, float* frac); // 0x00b7f060
    char  FUN_00b7e3e0(const Vec3* v);                // 0x00b7e3e0
    int   FUN_00b7f4a0(unsigned n);                   // 0x00b7f4a0
    void  FUN_f390(int v);                            // 0x00b7f390
    void  FUN_f510(unsigned n);                       // 0x00b7f510

    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vec3* a);                     // 0x00b7f190
    Quaternion* BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b);    // 0x00b7f1f0
    Quaternion* BuildSurfaceOrientation2(Quaternion* out, const Vec3* a, const Vec3* b);     // 0x00b7f250
    Quaternion* BuildPitchedSurfaceOrientation(Quaternion* out, const Vec3* a, const Vec3* b, float c); // 0x00b7f2b0
    Quaternion* BuildSurfaceNormalOrientation(Quaternion* out, const Vec3* a, const Vec3* b, float c);  // 0x00b7f320
};
// ---- items of slice s00b7ea80 end

// ---- items of slice s00b815a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* DAT_0167ecd0;
typedef unsigned int uint;
__declspec(align(16)) struct RadialRay {
    float pos[4];                          // +0x00
    float h0, h1;                          // +0x10, +0x14
};
struct RayHitResult {
    int   status;                          // +0x00
    int   pad04[3];                        // +0x04
    float pos[4];                          // +0x10
    void* normalOut;                       // +0x20
    void* distOut;                         // +0x24
    void* userData;                        // +0x28
    void* entity;                          // +0x2c
};
float* FUN_0059aed0(float* out, const float* a, const float* b);    // 0x0059aed0
namespace SP { class cGonzagoPhysics; cGonzagoPhysics* GonzagoPhysics(); }   // 0x00b3d310
void  FUN_00b65b10(const RadialRay* ray, void* world, void* obj, bool useWorld, unsigned int filterInfo, RayHitResult* out); // 0x00b65b10
struct cPlanetModel_s00b8_15a0 {
    char  pad0[0x20];
    void* mpSphere;      // +0x20
    void* mpISphere;     // +0x24
    float f28;           // +0x28
    char  pad1[0xf0 - 0x2c];
    char  f0;            // +0xf0

    __forceinline long double GetRadiusAt(uint coords) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt(coords); }   // 0x00b7ef70
    void  DirectionToSurfacePosition(Vec3* out, const Vec3* dir);    // 0x00b815a0
    void  FUN_00b81630(Vec3* out, const Vec3* dir);                  // 0x00b81630
    Vec3* FUN_00b816f0(Vec3* out, const Vec3* dir);                  // 0x00b816f0
    void  FUN_00b81720(Vec3* out);                                   // 0x00b81720
    void  MakeRandomWorldPosition(Vec3* out, const Vec3* dir, float a, float b); // 0x00b81780
    cSPVector3 FUN_00b81a40(const cSPVector3& center, float distance, float angle);   // 0x00b81a40
    void  FUN_00b81c80(Vec3* out, const Vec3* a, const Vec3* b, float s);        // 0x00b81c80
    int   IsPositionBelowSurface(const Vec3* dir);                   // 0x00b81f90
    Vec3* FUN_00b82060(Vec3* out, int a, int b);                     // 0x00b82060
    long double FUN_00b82310(void* param);                           // 0x00b82310
};
// ---- items of slice s00b815a0 end

// ---- items of slice s00b832d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kSpiralMaxAngle;             // 0x01688274
extern const float kBasis9[9];                  // 0x01688284
extern const float kNoTerrain;                  // 0x0156b624
namespace TE { extern const float kHeightUnit; }    // 0x0140d4f8
#pragma warning(disable: 4100)
struct Vec3POD { float x, y, z; };
struct cTerrainMapSet_s00b8_32d0 {
    char pad0[0x34];
    float f34;                                  // mRadius
    float f38;                                  // mMaxHeight
    float f3c;                                  // mWaterHeight
    __forceinline float GetHeightAt(const Vec3POD* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct cITerrainSphere {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual cTerrainMapSet_s00b8_32d0* s3();               // +0xC
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int GetModelsInfo(const EA::ResourceMan::Key**, const cSPTransform**);  // +0xb4 in retail
};
struct cPlanetModel_s00b8_32d0 {
    char pad0[0x20];
    void* mpSphere;                             // +0x20
    cITerrainSphere* mpISphere;                 // +0x24
    char pad1[0x4c - 0x28];
    void* mpContinentMap;                       // +0x4c
    char pad2[0x7c - 0x50];
    void* mpBitmap;                             // +0x7c
    char pad3[0xf0 - 0x80];
    char mFlagF0;                               // +0xf0

    bool FUN_00b832d0(const float* dir, float step);  // 0x00b832d0 (cPlanetModel::FUN_00b832d0)
    float FUN_00b83620(int a, float b);  // 0x00b83620 (cPlanetModel::FUN_00b83620)
    bool FUN_00b83870(const cSPVector3& position);  // 0x00b83870 (cPlanetModel::FUN_00b83870)
    void FUN_00b83c40(const float* dir, float radius, uint flags, char (*cb)(float*));
    void MakeRandomWorldPosition(Vec3POD* out, int a, float b, float c);  // 0x00b81780 (cPlanetModel::MakeRandomWorldPosition)
    void FUN_00b81630(Vec3POD* out, const Vec3POD* in);  // 0x00b81630 ProjectToWaterSurface
};
static __forceinline cPlanetModel_s00b8_32d0* PlanetModel_s00b8_32d0() { return (cPlanetModel_s00b8_32d0*)SP::PlanetModel(); }   // 0x00b3d350
struct cSPQuaternion;
namespace SP { cSPQuaternion QuaternionFromDirections(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&); }   // 0x698180
static __forceinline void QuaternionFromDirections(float* out, const float* a, const float* b) { ((void (*)(float*, const float*, const float*))SP::QuaternionFromDirections)(out, a, b); }
__declspec(noalias) void __cdecl FUN_00ac1510(uint32_t face, int x, int y, float* out);   // 0x00ac1510
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }   // 0x0067dcc0
extern const Vec3POD kQuatRef;                  // 0x01688278
struct HashTableA {
    char pad0[4];
    int* table;      // +4
    uint size;       // +8
    int** Find(int** out, int* key);
};
struct MessageBasicRC5 {
    void* vftable;          // +0
    int mRefCount;          // +4
    int mId;                // +8
    int mFieldC;            // +0xc
    int mField10;           // +0x10
    int mField14;           // +0x14
    int mField18;           // +0x18
    int mField1c;           // +0x1c
};
struct ColorVector {
    char pad0[0x80];
    int mBegin;             // +0x80
    int mEnd;               // +0x84
    char pad2[0xa8 - 0x88];
    void* mOwner;           // +0xa8
    void DoInsertValue(uint index, uint value, int param4);
};
// ---- items of slice s00b832d0 end

// ---- items of slice s00b84270 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char kEventModifierVtbl;   // 0x013ef094
void* __cdecl operator_new_eastl(unsigned int size, const char* name, int flags, int align,
                                 const char* file, int line);   // 0x00f473a0
static __forceinline void operator_delete_eastl(void* p) { ::operator delete[](p); }   // 0x00f47380
void* __cdecl MemCpy(void* dst, const void* src, unsigned int n);  // 0x011e0744
struct U16Vec {
    uint16_t* mpBegin;      // +0x00
    uint16_t* mpEnd;        // +0x04
    uint16_t* mpCapacity;   // +0x08
    int mAllocator[2];      // +0x0c

    void Reserve(unsigned int n);
};
struct Vec14 {
    void* mpBegin;     // +0x00
    void* mpEnd;       // +0x04
    void* mpCapacity;  // +0x08
    int   mAllocator[2];

    __forceinline void Copy(const Vec14& other) { ((SpVectorV*)this)->SpVectorV::SpVectorV(*(const SpVectorV*)&other); }   // 0x00473460
};
struct Elem1C {
    uint32_t mA;    // +0x00
    uint32_t mB;    // +0x04
    Vec14    mVec;  // +0x08
};
struct IntVector {
    uint32_t* mpBegin;      // +0x00
    uint32_t* mpEnd;        // +0x04
    uint32_t* mpCapacity;   // +0x08
    int mAllocator[2];      // +0x0c

    void Free()
    {
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
    }

    ~IntVector() { Free(); }
};
struct IntVectorVec {
    IntVector* mpBegin;      // +0x00
    IntVector* mpEnd;        // +0x04
    IntVector* mpCapacity;   // +0x08
    int mAllocator[2];       // +0x0c

    void DestroyRange(void* first, void* last);   // 0x01023030

    ~IntVectorVec()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
    }
};
struct EventModifier {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct ScalarList {
    void* mpVtbl;            // +0x00
    int   m04;               // +0x04
    EventModifier* mp08;     // +0x08
    IntVectorVec mVec0c;     // +0x0c
    IntVectorVec mVec20;     // +0x20
    IntVector mVec34;        // +0x34

    void Dtor();
};
// ---- items of slice s00b84270 end

// ---- items of slice s00b87dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl MemMove(void* dst, const void* src, unsigned int n);   // 0x011e0744 (memcpy thunk)
namespace SP {
uint16_t __cdecl FloatToHeight16(float v);                                       // 0x00b7e680
}
namespace SP {
struct UnionFind {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  int mAllocator[2];
  UnionFind() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~UnionFind()
  {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator_delete__(mpBegin);
  }
  // noalias: the compiler keeps the vector's own fields in registers across these calls.
  __declspec(noalias) void reserve(unsigned int n);             // 0x00b849e0, ret 4
  __declspec(noalias) uint16_t Union(uint32_t a, uint32_t b);   // 0x00b7e6f0, ret 8
  __declspec(noalias) int Flatten(int limit, uint32_t seed);    // 0x00b7e790, ret 8
};
}
namespace SP {
struct ByteVector {
  uint8_t* mpBegin;
  uint8_t* mpEnd;
  uint8_t* mpCapacity;
  __declspec(noalias) void DoInsertValues(uint8_t* pos, unsigned int n, const uint8_t* value);   // 0x005151b0, ret 0xc
  __forceinline uint8_t* erase(uint8_t* first, uint8_t* last)
  {
    MemMove(first, last, (unsigned int)(mpEnd - last));
    mpEnd -= (last - first);
    return first;
  }
  __forceinline void resize(unsigned int n)
  {
    if (n > (unsigned int)(mpEnd - mpBegin))
      DoInsertValues(mpEnd, n - (unsigned int)(mpEnd - mpBegin), &(const uint8_t&)uint8_t());
    else
      erase(mpBegin + n, mpEnd);
  }
};
}
namespace SP {
struct UIntVector {
  uint32_t* mpBegin;
  uint32_t* mpEnd;
  uint32_t* mpCapacity;
  __declspec(noalias) void DoInsertValues(uint32_t* pos, unsigned int n, const uint32_t* value);   // 0x004cea40, ret 0xc
  __forceinline uint32_t* erase(uint32_t* first, uint32_t* last)
  {
    MemMove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  __forceinline void clear() { erase(mpBegin, mpEnd); }
  __forceinline void resize(unsigned int n, const uint32_t& value)
  {
    if (n > (unsigned int)(mpEnd - mpBegin))
      DoInsertValues(mpEnd, n - (unsigned int)(mpEnd - mpBegin), &value);
    else
      erase(mpBegin + n, mpEnd);
  }
};
}
namespace SP {
struct cTerrainHeights {
  char pad[0x10];
  uint8_t* mpData;          // +0x10: 4 uint16 samples per cell quad, 0x1000 bytes per cell row
};
}
namespace SP {
class cTerrainMap { public:
  char pad[8];
  cTerrainHeights* mpHeights;   // +8
  float GetWaterLevel();        // 0x00b7e0a0: fld [this+0x3c]
};
}
namespace SP {
class cTerrainSphere_s00b8_7dc0 { public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual cTerrainMap* GetMap();   // slot 3
};
}
namespace SP {
}
namespace SP {
struct Element20 {
  uint32_t mData[5];
  Element20(const Element20& o);                  // 0x473460 (eastl::vector<cSPVector3> copy ctor)
  Element20& operator=(const Element20& o);       // 0x473500
};
}
namespace SP {
void FUN_00b85980(Element20* first, Element20* last, Element20* dest);   // 0x00b85980
}
namespace SP {
struct Vector20 {
  Element20* mpBegin;
  Element20* mpEnd;
  Element20* mpCapacity;
  void insert(Element20* pos, const Element20* value);   // 0x00b88430, ret 8
};
}
namespace SP {
void* operator new[](unsigned int size, const char* name, int flags,
                     unsigned int debugFlags, const char* file, int line); // 0x00f473a0
}
namespace SP {
class cPlanetModel_s00b8_7dc0 {
 public:
  void ComputeContinents();
  void Refresh();                                       // 0x00b88420
  uint32_t GetCellValue(const RwVector3* dir);            // 0x00b88590

  char pad00[0x24];
  cTerrainSphere_s00b8_7dc0* mpISphere;              // +0x24
  char pad28[0x4c - 0x28];
  uint32_t* mContinentMap;                // +0x4c  (6 * 128 * 128 cells)
  UIntVector mContinentAreas;             // +0x50
  char pad5c[0x64 - 0x5c];
  ByteVector mContinentAboveWater;        // +0x64
  char pad70[0x78 - 0x70];
  bool mContinentMapDirty;                // +0x78
  char pad79[3];
  uint8_t* mCellNibbles;                  // +0x7c  (one nibble per cell)
};
}
// ---- items of slice s00b87dc0 end

// ---- items of slice s00b8bb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SVector3 {
    float x, y, z;
};
class RCSub {
public:
    virtual void Del(int);
    volatile long mnRefCount;                  // +0x04
    long Release()
    {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            if (this)
                Del(1);
        }
        return n;
    }
};
class cMinimapGfx {
public:
    char     pad00[0x0c];
    bool     mbDirty;                          // +0x0c
    char     pad0d[0x24 - 0x0d];
    RCSub*   mpRefObject;                      // +0x24
    bool     mbActive;                         // +0x28
};
class IWorldEditor {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual cPlanet* v10();                    // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
virtual void vEC();
virtual void vF0();
virtual void vF4();
virtual void vF8();
virtual void vFC();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10C();
    virtual void ShutdownScene();              // +0x110
};
class IPlanetSphere {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void SetInputManager(void* pManager);        // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
    virtual void vA0();
    virtual void vA4();                        // +0xa4
    virtual void vA8();
    virtual void vAC();                        // +0xac
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
    virtual void vEC();                        // +0xec
virtual void vF0();
virtual void vF4();
    virtual void vF8();                        // +0xf8
};
struct CityPair {
    void* mpFirst;
    void* mpSecond;
};
struct LandRoute {
    uint8_t mData[0x1c];
};
class CityPairVector {
public:
    CityPair* mpBegin;                         // +0x00
    CityPair* mpEnd;                           // +0x04
    CityPair* mpCapacity;                      // +0x08
    uint32_t  mAllocator;                      // +0x0c
    void EraseRange(CityPair* pFirst, CityPair* pLast);        // 0x00d018d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class LandRouteVector {
public:
    LandRoute* mpBegin;                        // +0x00
    LandRoute* mpEnd;                          // +0x04
    LandRoute* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
    void EraseRange(LandRoute* pFirst, LandRoute* pLast);      // 0x00b897d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class IPositionSource {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const SVector3* GetPosition();     // +0x2c
};
struct GraphNodeValue {
    uint32_t mValue[3];
};
struct GraphNode {
    int32_t         mnID;                      // +0x00
    GraphNodeValue  mValue;                    // +0x04
    bool            mbResourceNode;            // +0x10
    bool            mbDirty;                   // +0x11
    uint16_t        pad12;
    cCity*          mpCity;                    // +0x14
};
class GraphNodeVector {
public:
    GraphNode* mpBegin;                        // +0x00
    GraphNode* mpEnd;                          // +0x04
    GraphNode* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
};
struct IVec3U {
    uint32_t mX, mY, mZ;
    IVec3U() {}
    IVec3U(uint32_t x, uint32_t y, uint32_t z) : mX(x), mY(y), mZ(z) {}
};
class cPlanetModel_s00b8_bb70 {
public:
    char            pad00[0x20];
    IWorldEditor*   mpWorldEditor;             // +0x20
    IPlanetSphere*  mpISphere;                 // +0x24
    char            pad28[0x2c - 0x28];
    IVec3U          mField2C;                  // +0x2c
    uint16_t*       mpIndexBegin;              // +0x38
    uint16_t*       mpIndexEnd;                // +0x3c
    char            pad40[0x48 - 0x40];
    bool            mbRegistered;              // +0x48
    char            pad49[0x4c - 0x49];
    uint32_t*       mContinentMap;             // +0x4c
    char            pad50[0x64 - 0x50];
    uint8_t*        mContinentAboveWater;      // +0x64
    char            pad68[0x7c - 0x68];
    uint32_t*       mpCellNibbles;             // +0x7c
    GraphNodeVector mNodes;                    // +0x80
    char            pad90[0x94 - 0x90];
    uint8_t*        mpZoneMap;                 // +0x94
    uint8_t*        mpZoneMapEnd;              // +0x98
    char            pad9c[0xa8 - 0x9c];
    cMinimapGfx*    mpMinimapGfx;              // +0xa8
    CityPairVector  mSeaTradeRoutes;           // +0xac
    char            padBC[0xc0 - 0xbc];
    CityPairVector  mLandTradeRoutes;          // +0xc0
    char            padD0[0xd4 - 0xd0];
    LandRouteVector mPathRoutes;               // +0xd4
    char            padE4[0xe8 - 0xe4];
    bool            mbSeaRoutesDirty;          // +0xe8
    bool            mbLandRoutesDirty;         // +0xe9
    bool            mbPathRoutesDirty;         // +0xea

    bool RayCast(const SVector3* pOrigin, float fDirection, SVector3* pOut,
                 float fRadius, bool bLayer, uint32_t nMask);          // 0x00b88770
    bool FindClosestWater(const SVector3* pOrigin, float fDirection,
                          SVector3* pOut);                             // 0x00b8bb70
    void Reset();                                                      // 0x00b87bb0
    int  AddNode(const SVector3* pValue, bool bResourceNode);          // 0x00b86500
    void SetNodeFlag(int nIndex, bool bValue);                         // 0x00b7ea30
    void SetNodeID(int nIndex, int nValue);                            // 0x00b841a0
    int  GetContinent(const SVector3* pPosition);                      // 0x00b88590
    void BuildPoliticalZoneMap();                                      // 0x00b8aea0
    void Shutdown();                                                   // 0x00b8c0f0
    void AddResourceNodes();                                           // 0x00b8bba0
};
// ---- items of slice s00b8bb70 end

// ---- items of slice s00b84270_g8 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTerrainMapSet_s00b8_4270__g8 {
    char  pad00[0x34];
    float mRadius;          // +0x34
    float mMaxHeight;       // +0x38
    float mWaterHeight;     // +0x3c
    __forceinline float GetHeightAt(const RwVector3& p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)&p); }   // 0x00f927c0
};
struct ISphere_s00b8_4270__g8 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual cTerrainMapSet_s00b8_4270__g8* GetMap();                       // slot +0x0c
};
struct cPlanetModel_s00b8_4270__g8 {
    char      pad00[0x20];
    void*     mpSphere;     // +0x20
    ISphere_s00b8_4270__g8*  mpISphere;    // +0x24
    __forceinline float GetRadiusAt(const RwVector3& p) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned)&p); }   // 0x00b7ef70
    void  FindSurfacePosition(RwVector3* out);                // 0x00b84730
};
RwVector3* RandomDirection3(RwVector3* out);                 // 0x00b7e560 (returns out)
RwVector3 gNoSurfacePosition;                                 // position returned when there is no surface hit
// ---- items of slice s00b84270_g8 end

// ---- items of slice s00b815a0_match begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kVectorEpsilon;
namespace SP {
}
namespace SP {
struct cTerrainSphere_s00b8_15a0__match {
  // retail returns cSPQuaternion by value; the hidden return pointer is spelled
  // out here so the call site keeps that shape.
  void BuildSurfaceOrientation(Quaternion * out, cSPVector3 const & dir,
                               Quaternion const & ref) const;  // 0x00f9c960
};
}
namespace SP {
class cPlanetModel_s00b8_15a0__match {
 public:
  char pad0[0x20];
  cTerrainSphere_s00b8_15a0__match * mpSphere;  // +0x20
  int mpISphere;              // +0x24

  __forceinline float GetRadiusAt(cSPVector3 const & p) const { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned)&p); }  // 0x00b7ef70 (SP::cPlanetModel::GetRadiusAt)
  __forceinline float GetRadiusAt(cSPVector3 const * dir) const { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned)dir); }  // 0x00b7ef70 (SP::cPlanetModel::GetRadiusAt)
  cSPVector3 * DirectionToSurfacePosition(cSPVector3 *, cSPVector3 const *) const;  // 0x00b815a0 (SP::cPlanetModel::DirectionToSurfacePosition)
  int IsPositionBelowSurface(cSPVector3 const * dir) const;  // 0x00b81f90 (SP::cPlanetModel::IsPositionBelowSurface)
  void FUN_00b81a40(cSPVector3 * out, cSPVector3 const * dir, float a, float b);
};
}
// ---- items of slice s00b815a0_match end

// 0x00473500: not byte-exact; the byte-exact version is the lifted one in match/slices/s00473500/s00473500.cpp
template vector_s0047_2b80<Pod12, 4>& vector_s0047_2b80<Pod12, 4>::operator=(const vector_s0047_2b80<Pod12, 4>&)
;

// 0x00473890: not byte-exact; the byte-exact version is the lifted one in match/slices/s00473890/s00473890.cpp
template void vector_s0047_2b80<Pod12, 4>::reserve(uint32_t)
;

// Texel coordinates on a cube face, clamped at the face edge.
struct CubeTexel_00b7ea80 { int x, y, face; };
static __forceinline CubeTexel_00b7ea80 DirectionToCubeTexel_00b7ea80(const Vec3& dir, int size, float half)
{
  const float ax = fabsf(dir.x);
  const float ay = fabsf(dir.y);
  const float az = fabsf(dir.z);
  CubeTexel_00b7ea80 texel;
  if (az >= ax && az >= ay) {
    texel.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
    texel.y = SseTruncToInt((dir.y / az + 1.0f) * half);
    texel.face = (dir.z >= 0.0f) ? 0 : 1;
  } else if (ay >= ax) {
    texel.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
    texel.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
    texel.face = (dir.y >= 0.0f) ? 4 : 5;
  } else {
    texel.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
    texel.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
    texel.face = (dir.x >= 0.0f) ? 2 : 3;
  }
  if (texel.x == size) texel.x = size - 1;
  if (texel.y == size) texel.y = size - 1;
  return texel;
}
// @ 0x00b7ea80
int cPlanetModel_s00b7_ea80::FUN_ea80(const Vec3* v)
{
    const CubeTexel_00b7ea80 texel = DirectionToCubeTexel_00b7ea80(*v, 64, 32.0f);
    return f94[(texel.face * 64 + texel.y) * 64 + texel.x];
}

// @ 0x00b7ecc0
float cPlanetModel_s00b7_ea80::FUN_ecc0(const Vec3* v)
{
    int m0 = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
    void* map = *(void**)(m0 + 0xc);
    float f1 = v->x, f2 = v->y, f3 = v->z;
    float a1 = fabsf(f1), a2 = fabsf(f2), a3 = fabsf(f3);
    // cube-face UV sample: u, v and the face index live in one 12-byte record
    struct CubeUV { float u, v; int face; } uv;
    if (a3 >= a1 && a3 >= a2) {
        uv.u = (f1 / f3 + 1.0f) * 0.5f;
        uv.v = (f2 / a3 + 1.0f) * 0.5f;
        uv.face = (f3 >= 0.0f) ? 0 : 1;
    } else if (a2 >= a1) {
        uv.u = (f3 / f2 + 1.0f) * 0.5f;
        uv.v = (f1 / a2 + 1.0f) * 0.5f;
        uv.face = (f2 >= 0.0f) ? 4 : 5;
    } else {
        uv.u = (f2 / f1 + 1.0f) * 0.5f;
        uv.v = (f3 / a1 + 1.0f) * 0.5f;
        uv.face = (f1 >= 0.0f) ? 2 : 3;
    }
    int m1 = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
    float h = *(float*)(m1 + 0x38);
    float r = ((cTerrainMapSet_s00b7_ea80*)map)->GetFloat((float*)&uv);
    return r * h;
}

// The rw::math::fpu helpers return the base template; the caller's cSPVector3 is built from it.
inline RwVector3 NormalizeDirection(const RwVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    RwVector3 unit;
    unit.x = v.x * inverse;
    unit.y = v.y * inverse;
    unit.z = v.z * inverse;
    return unit;
}
inline RwVector3 CrossProduct(const RwVector3& a, const RwVector3& b)
{
    RwVector3 cross;
    cross.x = a.y * b.z - a.z * b.y;
    cross.y = a.z * b.x - a.x * b.z;
    cross.z = a.x * b.y - a.y * b.x;
    return cross;
}

// @ 0x00b7ee70
void cPlanetModel_s00b7_ea80::FUN_ee70(Vec3* out, Vec3* in)
{
    const cSPVector3 normal = static_cast<SP::cITerrainSphere*>(mpISphere)->GetMapSet()->GetNormalAt(*(const cSPVector3*)in);
    const cSPVector3 up = NormalizeDirection(*(const cSPVector3*)in);
    const cSPVector3 side = CrossProduct(normal, up);
    const cSPVector3 slope = CrossProduct(side, normal);
    out->x = slope.x;
    out->y = slope.y;
    out->z = slope.z;
}

struct TerrainSphereMap_s00b7ef70 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual SP::cTerrainMapSet* GetMap();
};

// @ 0x00b7ef70
float cPlanetModel_s00b7_ea80::GetRadiusAt(unsigned coords)
{
    if (mpSphere)
        return static_cast<TerrainSphereMap_s00b7ef70*>(mpISphere)->GetMap()->GetHeightAt(*reinterpret_cast<const cSPVector3*>(coords));

    float radius;
    if (mpISphere && static_cast<TerrainSphereMap_s00b7ef70*>(mpISphere)->GetMap())
        radius = static_cast<TerrainSphereMap_s00b7ef70*>(mpISphere)->GetMap()->mRadius;
    else
        radius = 500.0f;
    return radius;
}

// @ 0x00b7f060
void cPlanetModel_s00b7_ea80::FUN_f060(Vec3* out, const Vec3* v, float* frac)
{
    void* s = mpISphere;
    int m = ((int(__thiscall*)(void*))VTC(s, 0xc))(s);
    float lo = *(float*)(m + 0x48);
    float hi = *(float*)(m + 0x4c);
    float r = FUN_ecc0(v);
    if (lo < r && !FUN_00b7e3e0(v)) {
        *frac = (r - lo) / (hi - lo);
        Vec3 n;
        FUN_ee70(&n, (Vec3*)v);
        float inv = 1.0f / sqrtf(n.x * n.x + n.z * n.z + n.y * n.y + 1e-08f);
        out->x = -(inv * n.x);
        out->y = -(inv * n.y);
        out->z = -(inv * n.z);
        return;
    }
    out->x = gNoSurfacePosition.x;
    out->y = gNoSurfacePosition.y;
    out->z = gNoSurfacePosition.z;
}

struct HTNode_00b7f510;
struct HTView_00b7f510 {
    unsigned int m00;
    HTNode_00b7f510** mpBucketArray;     // +0x04
    unsigned int mnBucketCount;      // +0x08
    unsigned int mnElementCount;     // +0x0c
    unsigned int mRehashPolicy[3];   // +0x10
    void* mpFreeList;                // +0x1c
    unsigned int m20;
    void* mpPoolBegin;               // +0x24
    void* mpPoolEnd;                 // +0x28
    unsigned int mnNodeSize;         // +0x2c
    void* mpInlineBuckets;           // +0x30
};
struct PoolLink_00b7f510 { PoolLink_00b7f510* mpNext; };
struct Pool_00b7f510 {
    PoolLink_00b7f510* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_00b7f510*)p)->mpNext = mpHead;
        mpHead = (PoolLink_00b7f510*)p;
    }
};
// @ 0x00b7f510
void cPlanetModel_s00b7_ea80::FUN_f510(unsigned n)
{
    // eastl hashtable::DoRehash over the fixed hashtable layout.
    HTView_00b7f510* const h = (HTView_00b7f510*)this;
    HTNode_00b7f510** const pNewBucketArray = (HTNode_00b7f510**)(FUN_00b7f4a0(n));
    for (unsigned int i = 0; i < h->mnBucketCount; ++i) {
        HTNode_00b7f510* pNode;
        while ((pNode = h->mpBucketArray[i]) != 0) {
            const int* const k = (const int*)pNode;
            const unsigned int nNewBucketIndex = (unsigned int)(k[2] * 0xfd + k[0] * 0x25 + k[1]) % n;
            h->mpBucketArray[i] = *(HTNode_00b7f510**)((char*)pNode + 0x20);
            *(HTNode_00b7f510**)((char*)pNode + 0x20) = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    void* const pOld = h->mpBucketArray;
    if (h->mnBucketCount > 1 && pOld != h->mpInlineBuckets) {
        if ((const char*)pOld >= (const char*)h->mpPoolBegin && (const char*)pOld < (const char*)h->mpPoolEnd)
            reinterpret_cast<Pool_00b7f510*>(&h->mpFreeList)->deallocate(pOld);
        else
            operator_delete__(pOld);
    }
    h->mnBucketCount = n;
    h->mpBucketArray = pNewBucketArray;
}

struct PlaceTag_7f5c0 {};
inline void* operator new(size_t, void* p, PlaceTag_7f5c0) { return p; }
struct Elem_7f5c0 { int a; S18V v; unsigned char e; unsigned char f; int g; };
struct Iter_7f5c0 { Elem_7f5c0* mIterator; explicit Iter_7f5c0(Elem_7f5c0* p) : mIterator(p) {} Elem_7f5c0& operator*() const { return *mIterator; } Iter_7f5c0& operator++() { ++mIterator; return *this; } };
// @ 0x00b7f5c0
Iter_7f5c0 FUN_00b7f5c0(Iter_7f5c0 first, Iter_7f5c0 last, Iter_7f5c0 dst)
{
    Iter_7f5c0 cur(dst);
    for (; first.mIterator != last.mIterator; ++first, ++cur)
        new (&*cur, PlaceTag_7f5c0()) Elem_7f5c0(*first);
    return cur;
}

// @ 0x00b7f630
S18* FUN_00b7f630(const S18* first, const S18* last, S18* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((void*)dst) S18(*first);
    return dst;
}

// @ 0x00b7f710
S24a* FUN_00b7f710(const S24a* first, const S24a* last, S24a* dst)
{
    if (first != last) {
        float* destination = &dst->h;
        const float* source = &first->h;
        do {
            if (dst) {
                dst->a = first->a;
                destination[-6] = source[-6];
                destination[-5] = source[-5];
                destination[-4] = source[-4];
                reinterpret_cast<int*>(destination)[-3] = reinterpret_cast<const int*>(source)[-3];
                destination[-2] = source[-2];
                destination[-1] = source[-1];
                destination[0] = source[0];
                reinterpret_cast<int*>(destination)[1] = reinterpret_cast<const int*>(source)[1];
            }
            ++first;
            source += sizeof(S24a) / sizeof(*source);
            ++dst;
            destination += sizeof(S24a) / sizeof(*destination);
        } while (first != last);
    }
    return dst;
}

struct V3_00b7f800 {
    float x, y, z;
    V3_00b7f800(const V3_00b7f800& o) : x(o.x), y(o.y), z(o.z) {}
};
struct S24b_00b7f800 {
    float a, b, c;
    V3_00b7f800 n;
    int g;
    float h, i;
};

namespace port_00b7f780 { struct Face28V; }
inline void* operator new(unsigned int, port_00b7f780::Face28V* p) { return p; }
namespace port_00b7f780 {
struct V3 {
    float x, y, z;
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Face28V {
    V3 mSumAreaPoint;
    V3 mSumAreaNormal;
    int mIndex;
    float mArea;
    float mWeight;
};
struct Face28Iter {
    Face28V* mIterator;
    explicit Face28Iter(Face28V* p) : mIterator(p) {}
    Face28Iter(const Face28Iter& x) : mIterator(x.mIterator) {}
    Face28V& operator*() const { return *mIterator; }
    Face28Iter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const Face28Iter& a, const Face28Iter& b) { return a.mIterator != b.mIterator; }
struct Face28NotTrivialTag {};
}  // namespace port_00b7f780

// @ 0x00b7f780
port_00b7f780::Face28Iter FUN_00b7f780(port_00b7f780::Face28Iter first, port_00b7f780::Face28Iter last, port_00b7f780::Face28Iter dst, port_00b7f780::Face28NotTrivialTag)
{
    port_00b7f780::Face28Iter currentDest(dst);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) port_00b7f780::Face28V(*first);
    return currentDest;
}

// @ 0x00b7f800
void FUN_00b7f800(S24b* dst, unsigned count, const S24b* src)
{
    const S24b_00b7f800* s = (const S24b_00b7f800*)src;
    if (count > 0) {
        unsigned i = 0;
        do {
            ::new ((void*)(dst + i)) S24b_00b7f800(*s);
            --count;
            ++i;
        } while (count > 0);
    }
}

// @ 0x00b7f860
void FUN_00b7f860(S18* dst, unsigned count, const S18* src)
{    if (count > 0) {
        S18* d = dst;
        do {
            ::new ((void*)d) S18(*src);
            --count;
            ++d;
        } while (count > 0);
    }}

// @ 0x00b7f8b0
S24b* FUN_00b7f8b0(const S24b* first, const S24b* last, S24b* dst)
{
    if (first != last) {
        float* d = &dst->f;
        const float* s = &first->f;
        do {
            if (dst) {
                dst->a = first->a;
                d[-4] = s[-4]; d[-3] = s[-3]; d[-2] = s[-2]; d[-1] = s[-1];
                d[0] = s[0];
                ((int*)d)[1] = ((const int*)s)[1];
                d[2] = s[2]; d[3] = s[3];
            }
            first++;
            s += 9;
            dst++;
            d += 9;
        } while (first != last);
    }
    return dst;
}

// @ 0x00b7f920
void cArcRibbon::DrawArc(const Vector3& a, const Vector3& b, uint32_t color)
{
    RibbonVertex buffer[0x80];
    RibbonVertex* pVertex = buffer;
    SP::cStaticBufferDraw_s00b7_f920* pDraw = (SP::cStaticBufferDraw_s00b7_f920*)::gStaticBufferDraw;

    Vector3 startTangent = a.Normalized() * 90.0f;
    Vector3 endTangent = -b.Normalized() * 90.0f;

    float gridOffset = SP::DebugDrawGrid()->GetInfo()->mHeightOffset;
    SP::cPlanetModel_s00b7_f920* pPlanetModel = (SP::cPlanetModel_s00b7_f920*)SP::PlanetModel();
    float radius;
    if (pPlanetModel->mpPlanet && pPlanetModel->mpPlanet->GetInfo())
        radius = pPlanetModel->mpPlanet->GetInfo()->mRadius;
    else
        radius = 500.0f;
    radius = radius + gridOffset + 5.0f;

    Vector3 middle = (b + a).Normalized() * radius;
    Vector3 dir = (b - a) * 1.2f;
    Vector3 dirN = dir.Normalized();
    Vector3 tangentA = dirN * 50.0f + startTangent;
    Vector3 tangentB = dirN * 50.0f + endTangent;
    Vector3 side = a.Cross(b).Normalized();

    Vector3 prev = Hermite(a, middle, tangentA, dir, 0.1f);
    uint32_t prevColor = color;
    float dist = 0.0f;

    for (int i = 1; i <= 16; i++) {
        Vector3 cur = Hermite(a, middle, tangentA, dir, i * 0.05625f + 0.1f);
        uint32_t curColor = (i < 4) ? (uint32_t)(i << 30) : 0xff000000;
        curColor |= color;

        pVertex->pos = prev - side;
        pVertex->normal = side;
        pVertex->color = prevColor;
        pVertex->uv = Vector2(0.0f, dist);
        pVertex++;
        pVertex->pos = prev + side;
        pVertex->normal = side;
        pVertex->color = prevColor;
        pVertex->uv = Vector2(1.0f, dist);
        pVertex++;
        dist += (cur - prev).Length();
        pVertex->pos = cur + side;
        pVertex->normal = side;
        pVertex->color = curColor;
        pVertex->uv = Vector2(1.0f, dist);
        pVertex++;
        pVertex->pos = cur - side;
        pVertex->normal = side;
        pVertex->color = curColor;
        pVertex->uv = Vector2(0.0f, dist);
        pVertex++;

        prev = cur;
        prevColor = curColor;
    }

    for (int i = 0; i < 16; i++) {
        Vector3 cur = Hermite(middle, b, dir, tangentB, (i + 1) * 0.05625f);
        uint32_t curColor = (i < 12) ? 0xff000000 : (uint32_t)((15 - i) << 30);
        curColor |= color;

        pVertex->pos = prev - side;
        pVertex->normal = side;
        pVertex->color = prevColor;
        pVertex->uv = Vector2(0.0f, dist);
        pVertex++;
        pVertex->pos = prev + side;
        pVertex->normal = side;
        pVertex->color = prevColor;
        pVertex->uv = Vector2(1.0f, dist);
        pVertex++;
        dist += (cur - prev).Length();
        pVertex->pos = cur + side;
        pVertex->normal = side;
        pVertex->color = curColor;
        pVertex->uv = Vector2(1.0f, dist);
        pVertex++;
        pVertex->pos = cur - side;
        pVertex->normal = side;
        pVertex->color = curColor;
        pVertex->uv = Vector2(0.0f, dist);
        pVertex++;

        prev = cur;
        prevColor = curColor;
    }

    int stride;
    int count = pDraw->mpBuffer->GetVertexBuffer(0x80, &pVertex, &stride);
    if (stride == sizeof(RibbonVertex) && count == 0x80)
        memcpy(pVertex, buffer, sizeof(buffer));
    else
        memset(pVertex, 0, stride * count);
    pDraw->mpBuffer->Unlock();
}

// Layer (0x38 bytes): the constructor/destructor pair 0x00b80630 / 0x00b80d30.
struct RefCounted_80d30 {                   // vtable 0x013ef094
    volatile long mnRefCount;
    RefCounted_80d30() { _InterlockedExchange(&mnRefCount, 0); }
    virtual ~RefCounted_80d30() {}
    __forceinline int AddRef()
    {
        return _InterlockedIncrement(&mnRefCount);
    }
    __forceinline int Release()
    {
        int n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            delete this;
        }
        return n;
    }
};
template <class T> struct RefPtr_80d30 {
    T* mpObject;
    RefPtr_80d30() : mpObject(0) {}
    ~RefPtr_80d30() { if (mpObject) mpObject->Release(); }
    __forceinline RefPtr_80d30& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Modifier_80d30 : RefCounted_80d30 {  // vtable 0x0146545c
    void* mpData;
    Modifier_80d30() : mpData(0) {}
    virtual ~Modifier_80d30();
};
struct IRef_80d30 { virtual int AddRef(); virtual int Release(); };
struct RangeArray_80d30 {
    struct IDevice {
        virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
        virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
        virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
        virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
        virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
        virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
        virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
        virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
        virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
        virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
        virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
        virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
        virtual void Free(RangeArray_80d30* p, bool owned);     // +0x170
    };
    IDevice* mpDevice;
    unsigned mnFlags;                       // +0x04
    char pad08[0x38];
    int mnRefCount;                         // +0x40
    bool IsOwned() const { return ((mnFlags >> 31) & 1) != 0; }
    void Release() { if (mnRefCount > 1) --mnRefCount; else mpDevice->Free(this, IsOwned()); }
};
struct Vector_80d30 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    Vector_80d30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct ILayer_80d30 { virtual ~ILayer_80d30() {} };                 // vtable 0x013eb938
struct LayerBase_80d30 : ILayer_80d30 { virtual ~LayerBase_80d30() {} };   // vtable 0x013f1ab0
struct Layer_80d30 : LayerBase_80d30, RefCounted_80d30 {    // vtables 0x01465474, 0x01465470
    bool mbDirty;                           // +0x0c
    Vector_80d30 mVec;                      // +0x10
    RefPtr_80d30<IRef_80d30> mp1c;          // +0x1c
    RefPtr_80d30<RangeArray_80d30> mpRanges;    // +0x20
    RefPtr_80d30<Modifier_80d30> mpMode;    // +0x24
    bool mb28;
    RefPtr_80d30<Modifier_80d30> mpMod0;    // +0x2c
    RefPtr_80d30<Modifier_80d30> mpMod1;    // +0x30
    RefPtr_80d30<Modifier_80d30> mpMod2;    // +0x34
    Layer_80d30();
    virtual ~Layer_80d30();
};

// @ 0x00b80630
Layer_80d30::Layer_80d30()
    : mbDirty(false), mb28(false)
{
    mpMod0 = new ("Simulator", 0, 0, 0, 0) Modifier_80d30;
    mpMod1 = new ("Simulator", 0, 0, 0, 0) Modifier_80d30;
    mpMod2 = new ("Simulator", 0, 0, 0, 0) Modifier_80d30;
}

// @ 0x00b807e0
void Mode::BuildRibbon(const void *pVerts, const void *pOther, int count, u32 color)
{
    DrawHolder *holder = DrawHolderInstance();
    const Vertex *left = (const Vertex *)pVerts;
    const Vertex *right = (const Vertex *)pOther;
    float distance = 0.0f;
    int i = 1;
    int remaining = count * 2 - 2;
    RibbonVertex_s00b8_0630 *out;
    while (i < count) {
        int stride;
        int got = ((cStaticBuffer *)holder->m_draw)->GetVertexBuffer(remaining + 4, (u32 *)&out, (u32 *)&stride);
        remaining += 4 - got;
        --i;
        out->pos = left[i];
        out->color = color;
        out->uv = RibbonUV(1.0f, distance);
        ++out;
        Vertex prev;
        const float &startX = left[i].x;
        prev.x = startX;
        prev.y = left[i].y;
        prev.z = left[i].z;
        --got;
        while (got > 1) {
            float dx = left[i].x - prev.x;
            float dy = left[i].y - prev.y;
            float dz = left[i].z - prev.z;
            distance += (float)sqrt(dx * dx + dy * dy + dz * dz);
            out->pos = left[i];
            out->color = color;
            out->uv = RibbonUV(1.0f, distance);
            ++out;
            out->pos = right[i];
            out->color = color;
            out->uv = RibbonUV(0.0f, distance);
            ++out;
            prev = left[i];
            ++i;
            got -= 2;
        }
        out->pos = right[i - 1];
        out->color = color;
        out->uv = RibbonUV(0.0f, distance);
        ((Draw *)holder->m_draw)->SnapshotPending();
    }
}

// @ 0x00b80a50
void Mode::DrawMaterial(void *pMaterial, void *pParam)
{
    if (m_buffer != 0) {
        FUN_00761cf0(200);
        ((cStaticBuffer *)m_buffer)->Dispatch(pParam, ((MaterialRef *)pMaterial)->m_material);
    }
}

// @ 0x00b80a80
void Mode::SetMaterialA(void *pParam)
{
    MaterialManager *mm = SP_MaterialManager();
    MaterialRef *pMaterial = ((FindMaterialFn)((void **)mm->m_vtbl)[0x28 / 4])(mm, 0x9276314a);
    if (pMaterial != 0 && m_buffer != 0) {
        ((cStaticBuffer *)m_buffer)->Dispatch(pParam, pMaterial->m_material);
    }
}

// @ 0x00b80ac0
void Mode::SetMaterialB(void *pParam)
{
    MaterialManager *mm = SP_MaterialManager();
    MaterialRef *pMaterial = ((FindMaterialFn)((void **)mm->m_vtbl)[0x28 / 4])(mm, 0x32fb723);
    if (pMaterial != 0 && m_buffer != 0) {
        ((cStaticBuffer *)m_buffer)->Dispatch(pParam, pMaterial->m_material);
    }
}

// @ 0x00b80b00
void Mode::SetMaterialC(void *pParam)
{
    MaterialManager *mm = SP_MaterialManager();
    MaterialRef *pMaterial = ((FindMaterialFn)((void **)mm->m_vtbl)[0x28 / 4])(mm, 0xc13ad5ef);
    if (pMaterial != 0 && m_buffer != 0) {
        ((cStaticBuffer *)m_buffer)->Dispatch(pParam, pMaterial->m_material);
    }
}

// @ 0x00b80b40
void Mode::Submit()
{
    if (m_buffer != 0) {
        void *pOld = m_buffer;
        m_buffer = 0;
        ((void (__thiscall *)(void *))((RefObj *)pOld)->m_vtbl[2])(pOld);
    }
    if (m_idBegin == m_idEnd)
        return;

    DrawHolder *holder = DrawHolderInstance();
    holder->Begin(0, 4, 2, 0x1000);

    int i = 0;
    int n = (int)(m_idEnd - m_idBegin);
    if (n > 0) {
        do {
            PlanetModel_s00b8_0630 *pModel = (PlanetModel_s00b8_0630 *)SP_PlanetModel();
            u32 id = m_idBegin[i];
            PlanetRecord *pRec = &pModel->m_records[id];
            if (pRec->m_flag11 != 0) {
                cSPColorRGB rgb;
                rgb.x = 0.5f;
                rgb.y = 0.5f;
                rgb.z = 0.5f;
                int noun = pRec->m_noun;
                if (noun != -1) {
                    SP::cCivilization *pCivilization = SP::NounManager()->GetCivilizationById(noun);
                    if (pCivilization != 0) {
                        rgb = pCivilization->mPrimaryColor;
                    }
                }
                u8 r = SseSaturate255ToByte(rgb.x);
                u8 g = SseSaturate255ToByte(rgb.y);
                u8 b = SseSaturate255ToByte(rgb.z);
                u32 color = (((r | 0xffffff00u) << 8) | g) << 8 | b;

                BuildRibbon(m_ranges[i].Begin(), m_rangeSecond[i].m_ptr, m_ranges[i].Count(), color);
            }
            i++;
        } while (i < n);
    }

    if (m_buffer != 0) {
        void *pOld = m_buffer;
        m_buffer = 0;
        ((void (__thiscall *)(void *))((RefObj *)pOld)->m_vtbl[2])(pOld);
    }
    Draw *pDraw2 = (Draw *)holder->m_draw;
    pDraw2->Flush();
    m_buffer = holder->m_draw;
    holder->m_draw = 0;
}

// @ 0x00b80d30
Layer_80d30::~Layer_80d30()
{
}

// @ 0x00b80e40
void Layer::StopAudio()
{
    volatile int probe;
    void *p = SP::Renderer();
    ((void (__thiscall *)(void *, int))((RefObj *)p)->m_vtbl[0x50 / 4])(p, 9);
    p = SP::Renderer();
    ((void (__thiscall *)(void *, int))((RefObj *)p)->m_vtbl[0x50 / 4])(p, 0x19);

    Mode *pMode = m_pMode;
    if (pMode != 0) {
        m_pMode = 0;
        long n = _InterlockedDecrement(&pMode->m_ref);
        if (n == 0) {
            _InterlockedExchange(&pMode->m_ref, 1);
            ((void (__thiscall *)(Mode *, int))((RefObj *)pMode)->m_vtbl[0])(pMode, 1);
        }
    }
}

// @ 0x00b80ea0
void Layer::DispatchEvent(void *p2, int event, void *pViewer, void *pMaterial)
{
    if (m_pMode == 0 || m_pMod0 == 0)
        return;
    if (SP::ActiveTerrainSphere() == 0)
        return;
    if (GetUniverseContext() != 0)
        return;
    if (m_flag0c != 0) {
        m_flag0c = 0;
        m_pMode->Submit();
    }
    ViewerHandle *pHandle = (ViewerHandle *)pViewer;
    if (!pHandle->m_viewer->Update())
        return;
    __declspec(align(16)) __m128 mat[4];
    mat[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    mat[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    mat[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    mat[3] = _mm_setzero_ps();
    EffectsDispatch((EffectsDispatch_t *)&mat, 4);
    if (event == 9) {
        MaterialManager *mm = SP_MaterialManager();
        MaterialRef *pMat = ((FindMaterialFn)((void **)mm->m_vtbl)[0x28 / 4])(mm, 0x8c4c893e);
        m_pMode->DrawMaterial(pMat, pMaterial);
    } else if (event == 0x19) {
        m_pMod0->SetMaterialA(pMaterial);
        m_pMod1->SetMaterialB(pMaterial);
        m_pMod2->SetMaterialC(pMaterial);
    }
    pHandle->m_viewer->Finish();
}

// @ 0x00b80ff0
Mode *Mode::DeleteInstance(u32 flags)
{
    if (m_buffer != 0) {
        ((void (__thiscall *)(void *))((RefObj *)m_buffer)->m_vtbl[2])(m_buffer);
    }
    m_vtbl = (void **)g_13ef094;
    if (flags & 1)
        operator_delete_array(this);
    return this;
}

// @ 0x00b81020
void StampState::Stamp(const float *pDir, float radius, u32 planeMask)
{
    float c[3];
    c[0] = pDir[0];
    c[1] = pDir[1];
    c[2] = pDir[2];
    float len = (float)sqrt((double)(c[1] * c[1]) + c[0] * c[0] + c[2] * c[2]);
    if (len <= 1.5258789e-05f)
        return;

    float inv = 1.0f / len;
    int steps = SseCeilToInt((inv * 128.0f) * radius);
    if (steps == 0)
        return;

    double scale = inv;
    c[0] = (float)(c[0] * scale);
    c[1] = (float)(c[1] * scale);
    c[2] = (float)(c[2] * scale);

    float reach = (radius * inv) * (radius * inv);
    float ax = (float)fabs(c[0]);
    float ay = (float)fabs(c[1]);
    float az = (float)fabs(c[2]);

    int cell[3];
    if (az >= ax && az >= ay) {
        cell[0] = SseTruncToInt((c[0] / c[2] + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c[1] / az + 1.0f) * 64.0f);
        cell[2] = (c[2] >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        cell[0] = SseTruncToInt((c[2] / c[1] + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c[0] / ay + 1.0f) * 64.0f);
        cell[2] = (c[1] >= 0.0f) ? 4 : 5;
    } else {
        cell[0] = SseTruncToInt((c[1] / c[0] + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c[2] / ax + 1.0f) * 64.0f);
        cell[2] = (c[0] >= 0.0f) ? 2 : 3;
    }
    if (cell[0] == 128)
        cell[0] = 127;
    if (cell[1] == 128)
        cell[1] = 127;

    StampSpan spans[5];
    int nSpans = ((int (*)(int, int *, int, void *))FUN_00685450)(128, cell, steps, spans);
    u8 *pMask = m_mask;
    u32 *pBits = m_bits;
    planeMask &= 0x3c000000u;
    u8 sel0 = (u8)(planeMask >> 0x16);
    u8 sel1 = (u8)(planeMask >> 0x1a);
    u8 sel[2] = { sel0, sel1 };

    for (int s = 0; s < nSpans; s++) {
        for (int row = spans[s].m_minC; row < spans[s].m_maxC; row++) {
            for (int b = spans[s].m_minB; b < spans[s].m_maxB; b++) {
                u32 idx = (spans[s].m_plane * 0x80 + (u32)row) * 0x80 + (u32)b;
                u8 *pCell = pMask + (idx >> 1);
                u8 mask = sel[idx & 1];
                u8 bits = *pCell;
                if ((bits & mask) == 0)
                    continue;

                const u8 *order = &g_cubeFaceAxes[((int)spans[s].m_plane >> 1) * 4];
                float fbx = ((float)b + 0.5f) * 0.015625f - 1.0f;
                float fcy = ((float)row + 0.5f) * 0.015625f - 1.0f;
                float invLen = 1.0f / (float)sqrt(fcy * fcy + fbx * fbx + 1.0f);
                float sgn = (spans[s].m_plane & 1) ? -invLen : invLen;

                float normal[3];
                normal[order[0]] = sgn * fbx;
                normal[order[1]] = invLen * fcy;
                normal[order[2]] = sgn;

                float dx = normal[0] - c[0];
                float dy = normal[1] - c[1];
                float dz = normal[2] - c[2];
                if (dx * dx + dy * dy + dz * dz <= reach) {
                    *pCell = (u8)(~mask & bits);
                    pBits[idx] &= ~planeMask;
                }
            }
        }
    }
}

inline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline const float& SmallerOf(const float& a, const float& b) { return (b > a) ? a : b; }
inline const float& LargerOf(const float& a, const float& b) { return (b < a) ? a : b; }
inline const float& ClampedTo(const float& value, const float& low, const float& high) { return LargerOf(SmallerOf(value, high), low); }

// @ 0x00b81470
float SP::cPlanetModel::DistanceBetweenPoints(cSPVector3 const & a, cSPVector3 const & b) const
{
    const float radius = (GetRadiusAt(a) + GetRadiusAt(b)) * 0.5f;
    const float cosine = DotProduct(UnitVector(a), UnitVector(b));
    return acosf(ClampedTo(cosine, -1.0f, 1.0f)) * radius;
}

// @ 0x00b815a0
namespace SP {
cSPVector3 * cPlanetModel_s00b8_15a0__match::DirectionToSurfacePosition(cSPVector3 * out, cSPVector3 const * dir) const
{
  float radius = GetRadiusAt(*dir);
  float inv = 1.0f / sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z +
                            kVectorEpsilon);
  float v[3];
  v[0] = dir->x * inv;
  v[1] = dir->y * inv;
  v[2] = dir->z * inv;
  out->x = v[0] * radius;
  out->y = v[1] * radius;
  out->z = v[2] * radius;
  return out;
}
}  // namespace SP

// Like DirectionToSurfacePosition, but the radius is never below the water surface.
static inline cSPVector3 NormalizedScaled_s00b81630(const cSPVector3& v, float scale)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    const cSPVector3 unit(v.x * inverse, v.y * inverse, v.z * inverse);
    return cSPVector3(unit.x * scale, unit.y * scale, unit.z * scale);
}
// @ 0x00b81630
cSPVector3 SP::cPlanetModel::DirectionToSurfaceOrWaterPosition(cSPVector3 const & direction) const
{
    const float height = ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned)&direction);
    const float water = GetWaterHeight();
    const float radius = height > water ? height : water;
    return NormalizedScaled_s00b81630(direction, radius);
}

struct Vec3_s00b81f90 {
    float x, y, z;
    Vec3_s00b81f90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00b81f90 operator*(float s) const { return Vec3_s00b81f90(x * s, y * s, z * s); }
};
static inline Vec3_s00b81f90 Normalize_s00b81f90(const Vec3_s00b81f90& v)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return Vec3_s00b81f90(v.x * inverse, v.y * inverse, v.z * inverse);
}
static inline float LengthSquared_s00b81f90(const Vec3_s00b81f90& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline Vec3_s00b81f90 SurfacePosition_s00b81f90(const SP::cPlanetModel* model, const Vec3_s00b81f90& direction)
{
    const float radius = ((cPlanetModel_s00b7_ea80*)model)->GetRadiusAt((unsigned)&direction);
    return Normalize_s00b81f90(direction) * radius;
}
// @ 0x00b816f0
Vec3* cPlanetModel_s00b8_15a0::FUN_00b816f0(Vec3* out, const Vec3* dir)
{
    // DirectionToSurfaceOrWaterPosition returns its vector through a hidden first argument: pass `out` as that argument.
    typedef void (SP::cPlanetModel::*IntoBuffer)(Vec3* out, const Vec3* dir);
    if (f0)
        (((SP::cPlanetModel*)this)->*reinterpret_cast<IntoBuffer>(&SP::cPlanetModel::DirectionToSurfaceOrWaterPosition))(out, dir);
    else
        ((SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3*)out, (const cSPVector3*)dir);
    return out;
}

// @ 0x00b81720
void cPlanetModel_s00b8_15a0::FUN_00b81720(Vec3* out)
{
    Vec3 d;
    RandomDirection3((RwVector3*)&d);
    float r = (float)GetRadiusAt((uint)&d);
    Vec3 res;
    res.x = d.x * r;
    res.y = d.y * r;
    res.z = d.z * r;
    out->x = res.x;
    out->y = res.y;
    out->z = res.z;
}

// cTerrainSphere's vtable slot 66 (+0x108), past the last slot cITerrainSphere declares (62).
struct cSurfaceProbe_s00b82060 : SP::cITerrainSphere {
    virtual void v63(); virtual void v64(); virtual void v65();
    virtual void Probe(Vec3* out, int a, int b);
};

// @ 0x00b82060
Vec3* cPlanetModel_s00b8_15a0::FUN_00b82060(Vec3* out, int a, int b)
{
    Vec3 local;
    if (mpISphere != 0) {
        ((cSurfaceProbe_s00b82060*)mpSphere)->Probe(&local, a, b);
        if (!(gNoSurfacePosition.x == local.x && gNoSurfacePosition.y == local.y && gNoSurfacePosition.z == local.z)) {
            DirectionToSurfacePosition(out, &local);
            return out;
        }
    }
    out->x = gNoSurfacePosition.x;
    out->y = gNoSurfacePosition.y;
    out->z = gNoSurfacePosition.z;
    return out;
}

// @ 0x00b81f90
bool SP::cPlanetModel::IsPositionBelowSurface(cSPVector3 const & position) const
{
    const Vec3_s00b81f90& direction = *(const Vec3_s00b81f90*)&position;
    const Vec3_s00b81f90 surface = SurfacePosition_s00b81f90(this, direction);
    return LengthSquared_s00b81f90(surface) > LengthSquared_s00b81f90(direction);
}

struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 {
    __declspec(noalias) cVec3 __cdecl Rotate(const cVec3&, const cQuat&);  // 0x0059aed0
} }
namespace PlanetArc {
static __forceinline cSPVector3 Times(const cSPVector3& v, float s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline double SquareOf(const cSPVector3& v) { return (double)(v.x * v.x) + v.y * v.y + v.z * v.z; }
static __forceinline cSPVector3 UnitAxis(cSPVector3 v) { return Times(v, 1.0f / (float)sqrt(SquareOf(v))); }
static __forceinline Quaternion Turn(cSPVector3 axis, float half)
{
    const float s = sinf(half);
    const float c = cosf(half);
    Quaternion q;
    const cSPVector3 v(axis.x * s, axis.y * s, axis.z * s); q.x = v.x; q.y = v.y; q.z = v.z; q.w = c;
    return q;
}
static __forceinline cSPVector3 NormalizeAndScale(cSPVector3 v, float scale)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    cSPVector3 unit(v); unit.x *= inverse; unit.y *= inverse; unit.z *= inverse; return cSPVector3(unit.x * scale, unit.y * scale, unit.z * scale);
}
static __forceinline void ArcNormalize(RwVector3& result, const RwVector3& v) {
    const float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    result.x = v.x * inv;
    result.y = v.y * inv;
    result.z = v.z * inv;
}
static __forceinline cSPVector3 RotatePoint(const cSPVector3& from, const Quaternion& axis)
{
    return ((cSPVector3 (__cdecl*)(const cSPVector3&, const Quaternion&))mig59acb0::port59aed0::Rotate)(from, axis);
}
}  // namespace PlanetArc

// @ 0x00b81c80
void cPlanetModel_s00b8_15a0::FUN_00b81c80(Vec3* out, const Vec3* pa, const Vec3* pb, float s)
{
    using namespace PlanetArc;
    const cSPVector3 from(NormalizeDirection(*(const RwVector3*)pa));
    cSPVector3 to;
    ArcNormalize(to, *(const RwVector3*)pb);
    const float radius = (float)GetRadiusAt((uint)&from);
    const float angle = s / radius;
    const float ax = from.x;
    const float ay = from.y;
    const float bx = to.x;
    const float by = to.y;
    const float az = from.z;
    const float bz = to.z;
    const cSPVector3 axis(UnitAxis(CrossProduct(from, to)));
    Quaternion q;
    if (ax * bx + ay * by + az * bz > kZero)
        q = Turn(axis, angle * 0.5f);
    else
        q = Turn(axis, angle * -0.5f);
    const cSPVector3 point(RotatePoint(from, q));
    const cSPVector3 r(NormalizeAndScale(point, (float)GetRadiusAt((uint)&point)));
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
}

// @ 0x00b82310
long double cPlanetModel_s00b8_15a0::FUN_00b82310(void* param)
{
    int h = (int)SP::GonzagoPhysics();
    if (*(int*)(h + 0x20) == 0) {
        Vec3 d;
        DirectionToSurfacePosition(&d, (const Vec3*)param);
        float f1 = d.z * d.z + (d.x * d.x + d.y * d.y);
        float f2 = sqrtf(f1);
        float f5;
        if (mpISphere != 0) {
            int m = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
            if (m != 0) {
                int m2 = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
                f5 = *(float*)(m2 + 0x34);
            } else {
                f5 = 500.0f;
            }
        } else {
            f5 = 500.0f;
        }
        float height = f5 * 2.0f - f2;

        RadialRay ray;
        ray.pos[0] = d.x;
        ray.pos[1] = d.y;
        ray.pos[2] = d.z;
        ray.pos[3] = 0.0f;
        ray.h0 = height;
        ray.h1 = 0.0f;

        RayHitResult hit;
        hit.normalOut = 0;
        hit.distOut = 0;
        hit.userData = 0;
        hit.entity = 0;
        FUN_00b65b10(&ray, DAT_0167ecd0, 0, true, 6, &hit);
        if (hit.status != 0) {
            float v = hit.pos[0] * hit.pos[0] + hit.pos[2] * hit.pos[2] + hit.pos[1] * hit.pos[1];
            if (f1 < v)
                return (long double)sqrtf(v);
        }
        return (long double)f2;
    }
    return GetRadiusAt((uint)param);
}

static inline cSPVector3 AddVec3(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static inline cSPVector3 ScaleVec3(const cSPVector3& a, float k)
{
    return cSPVector3(a.x * k, a.y * k, a.z * k);
}
static inline Quaternion QuaternionFromAxisAngle(const RwVector3& axis, float angle)
{
    float halfAngle = angle * 0.5f;
    float s = sinf(halfAngle);
    float c = cosf(halfAngle);
    Quaternion q;
    q.x = axis.x * s;
    q.y = axis.y * s;
    q.z = axis.z * s;
    q.w = c;
    return q;
}
static inline cSPVector3 RotateByQuaternion(const RwVector3& v, const Quaternion& q)
{
    const float yy = q.y * q.y;
    const float xy = q.y * q.x;
    const float yz = q.z * q.y;
    const float xx = q.x * q.x;
    const float zz = q.z * q.z;
    const float xz = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cSPVector3(2.0f * ((xy - wz) * v.y + (wy + xz) * v.z) + (1.0f - 2.0f * (zz + yy)) * v.x,
                      2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (zz + xx)) * v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
static inline void AssignVec3(cSPVector3& dst, const cSPVector3& src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}
static inline cSPVector3 RotateBasisByQuat(const float* v, const Quaternion& q)
{
    return ((cSPVector3 (__cdecl*)(const float*, const Quaternion*))FUN_0059aed0)(v, &q);
}

// @ 0x00b832d0
bool cPlanetModel_s00b8_32d0::FUN_00b832d0(const float* dir, float step)
{
    if ((dir[1] * dir[1] + dir[2] * dir[2]) + dir[0] * dir[0] != 0.0f) {
        const cSPVector3 normDir = NormalizeDirection(*(const RwVector3*)dir);
        cSPVector3 samplePos;
        Quaternion basisQuat;
        QuaternionFromDirections(&basisQuat.x, (const float*)&kQuatRef, &normDir.x);
        cSPVector3 perp = RotateBasisByQuat(kBasis9, basisQuat);
        float angleStep = 1.0f / step;
        for (float angle = 0.0f; angle < kSpiralMaxAngle; angle += angleStep) {
            cSPVector3 rot = RotateByQuaternion(perp, QuaternionFromAxisAngle(normDir, angle));
            AssignVec3(samplePos, AddVec3(AddVec3(*(const cSPVector3*)dir, ScaleVec3(rot, step)), rot));
            if (mpISphere != 0) {
                float height = ((const ::SP::cTerrainMapSet*)mpISphere->s3())->GetHeightAt(samplePos);
                cTerrainMapSet_s00b8_32d0* mapSet = mpISphere->s3();
                if (height < mapSet->f3c * mapSet->f38 + mapSet->f34)
                    return true;
            }
        }
    }
    return false;
}

// @ 0x00b83620
float cPlanetModel_s00b8_32d0::FUN_00b83620(int a, float b)
{
    int iVar3 = 0;
    int iVar4 = 100;
    do {
        Vec3POD local_c;
        MakeRandomWorldPosition(&local_c, a, 0.0f, b);
        if (mpISphere != 0) {
            float h = ((const ::SP::cTerrainMapSet*)mpISphere->s3())->GetHeightAt(*(const cSPVector3*)&local_c);
            cTerrainMapSet_s00b8_32d0* m = mpISphere->s3();
            if (h < m->f3c * m->f38 + m->f34)
                iVar3 = iVar3 + 1;
        }
        iVar4 = iVar4 - 1;
    } while (iVar4 != 0);
    return (float)iVar3 * 0.01f;
}

// A cell of the 128 x 128 x 6 terrain grid, packed into one word.
struct PackedTerrainCell {
    unsigned x : 8;
    unsigned y : 8;
    unsigned unused : 1;
    unsigned face : 15;
};

static __forceinline unsigned TerrainCellIndex(const PackedTerrainCell& cell)
{
    return (cell.face * 0x80 + cell.y) * 0x80 + cell.x;
}

static __forceinline float AbsoluteWaterHeight(const cPlanetModel_s00b8_32d0* planet)
{
    if (cITerrainSphere* sphere = planet->mpISphere) {
        const cTerrainMapSet_s00b8_32d0* maps = sphere->s3();
        return maps->f3c * maps->f38 + maps->f34;
    }
    return 0.0f;
}

static __forceinline float DirectionLength(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// Cost callback of the "water" curve: a step onto dry land is impossible, one onto deep water is cheap.
// @ 0x00b836b0
float FUN_00b836b0(PackedTerrainCell from, PackedTerrainCell to)
{
    cPlanetModel_s00b8_32d0* planet = PlanetModel_s00b8_32d0();
    const uint* cells = (const uint*)planet->mpContinentMap;
    const cTerrainMapSet_s00b8_32d0* maps = planet->mpISphere->s3();
    const float radius = maps->f34;
    const uint cell = cells[TerrainCellIndex(to)];
    const float maxHeight = maps->f38;

    const float water = AbsoluteWaterHeight(planet);
    const float height = (float)((unsigned short)cell - 0x8000) * maxHeight * (1.0f / 32767.0f) + radius;
    if (height >= water)
        return kNoTerrain;

    const float depth = SseClamp01((water - height) * 0.06666667f);
    const float costPerUnit = 10.0f - depth * 9.0f;
    cSPVector3 start, end;
    FUN_00ac1510(from.face, from.x, from.y, &start.x);
    FUN_00ac1510(to.face, to.x, to.y, &end.x);
    const cSPVector3 step(end.x - start.x, end.y - start.y, end.z - start.z);
    const float distance = DirectionLength(step);
    return costPerUnit * (distance * AbsoluteWaterHeight(planet));
}


struct ModelPropertyList {
    SP::cPropertyList* ptr;
    ModelPropertyList() : ptr(0) {}
    ~ModelPropertyList() { if (ptr) ptr->Release(); }
};

static __forceinline bool GetModelRadius(const SP::cPropertyList* list, unsigned id, float& radius)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value) && value->mTypeId == 0xd) {
        const float* p = (value->mFlags & 0x30) ? (const float*)value->mPointer.mpData : &value->mFloat;
        radius = *p;
        return true;
    }
    return false;
}

static __forceinline const float& LargerRadius(const float& a, const float& b)
{
    return a < b ? b : a;
}

// @ 0x00b83870
bool cPlanetModel_s00b8_32d0::FUN_00b83870(const cSPVector3& position)
{
    SP::cIPropertyManager* pm = SP::PropertyManager();
    const EA::ResourceMan::Key* keys = 0;
    const cSPTransform* models = 0;
    int count = mpISphere->GetModelsInfo(&keys, &models);
    for (int i = 0; i < count; ++i) {
        ModelPropertyList props;
        bool hit = false;
        if (pm->GetPropertyList(keys[i].mInstance, keys[i].mGroup, &props.ptr)) {
            float radiusA = 0.0f;
            bool hasA = GetModelRadius(props.ptr, 0x0254cf89, radiusA);
            float radiusB = 0.0f;
            bool hasB = GetModelRadius(props.ptr, 0x04ee9f45, radiusB);
            if (!hasA && !hasB) continue;
            float radius = LargerRadius(radiusA, radiusB);
            cSPVector3 pos = models[i].mTranslation;
            cSPVector3 delta(pos.x - position.x, pos.y - position.y, pos.z - position.z);
            if (delta.y * delta.y + delta.z * delta.z + delta.x * delta.x <= radius * radius)
                hit = true;
        }
        if (hit) return true;
    }
    return false;
}


struct IMessageRC_841a0 {
    virtual int AddRef();
    virtual int Release();
};
struct MessageRC_841a0 : IMessageRC_841a0 {               // vtable 0x013eb90c
    volatile long mRefCount;                  // +0x04
    MessageRC_841a0() { _InterlockedExchange(&mRefCount, 0); }
};
struct MessageBasic5_841a0 {
    struct Data { uint32_t mValue; uint32_t mPad; } mData[5];   // +0x08
    uint32_t mId;                             // +0x30
    uint32_t mPad34;
    MessageBasic5_841a0(uint32_t id) : mId(id) {}
};
struct MessageBasicRC5_841a0 : MessageBasic5_841a0, MessageRC_841a0 {   // vtable 0x013eb844
    uint32_t mRCFlags;                        // +0x38
    uint32_t mPad3c;
    MessageBasicRC5_841a0(uint32_t id) : MessageBasic5_841a0(id), mRCFlags(0) {}
    ~MessageBasicRC5_841a0();                 // 0x00421cf0
    virtual int AddRef();
    virtual int Release();
};
struct IMessageServer_841a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void MessageSend(uint32_t messageID, void* pMessage, void* pListener);   // +0x14
};
struct ColorEntry_841a0 { uint32_t mColor; float mPad04[3]; bool mbCustom; char mPad11[3]; int mValue; };   // 0x18
struct ColorOwner_841a0 { char pad[0xc]; bool mbDirty; };
struct ColorVec_841a0 {
    ColorEntry_841a0* mpBegin;
    ColorEntry_841a0* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    ColorEntry_841a0& operator[](uint32_t n) { return *(mpBegin + n); }
};
struct ColorPanel_841a0 {
    char pad0[0x80];
    ColorVec_841a0 mColors;                   // +0x80
    char pad88[0xa8 - 0x88];
    ColorOwner_841a0* mOwner;                 // +0xa8
    void SetColor(int index, uint32_t value, int param4);
};

// @ 0x00b841a0
void ColorPanel_841a0::SetColor(int index, uint32_t value, int param4)
{
    if (index > 0 && (uint32_t)index < (uint32_t)mColors.size()) {
        if (mColors[index].mColor != value) {
            mColors[index].mColor = value;
            mOwner->mbDirty = true;
            MessageBasicRC5_841a0 msg(0x66603cd);
            msg.mData[0].mValue = value;
            ((IMessageServer_841a0*)SP::MessageServer())->MessageSend(0x66603cd, &msg, 0);
        }
        if (mColors[index].mbCustom)
            mColors[index].mValue = param4;
    }
}

// @ 0x00b84730
void cPlanetModel_s00b8_4270__g8::FindSurfacePosition(RwVector3* out)
{
    // The arguments are (x, z, y): the evaluation order decides the operand order of the products.
    struct Product {
        float v[3];
        __forceinline Product(float x, float z, float y) { v[0] = x; v[1] = y; v[2] = z; }
        static __forceinline Product Scale(const RwVector3& d, float s) { return Product(d.x * s, d.z * s, d.y * s); }
    };

    RwVector3 pos;
    {
        RwVector3 dir;
        RandomDirection3(&dir);
        const Product start = Product::Scale(dir, GetRadiusAt(dir));
        pos.x = start.v[0];
        pos.y = start.v[1];
        pos.z = start.v[2];
    }

    int i = 0;
    while (i++ < 10000) {
        if (mpISphere == 0)
            break;
        float height = ((const ::SP::cTerrainMapSet*)mpISphere->GetMap())->GetHeightAt(*(const cSPVector3*)&pos);
        cTerrainMapSet_s00b8_4270__g8* terrain = mpISphere->GetMap();
        if (!(height < terrain->mWaterHeight * terrain->mMaxHeight + terrain->mRadius))
            break;

        RwVector3 ndir;
        RandomDirection3(&ndir);
        float r;
        if (mpSphere != 0) {
            r = ((const ::SP::cTerrainMapSet*)mpISphere->GetMap())->GetHeightAt(*(const cSPVector3*)&ndir);
        } else if (mpISphere != 0 && mpISphere->GetMap() != 0) {
            r = mpISphere->GetMap()->mRadius;
        } else {
            r = 500.0f;
        }
        const Product next = Product::Scale(ndir, r);
        RwVector3 dir;
        dir.x = next.v[0];
        dir.y = next.v[1];
        dir.z = next.v[2];
        pos = dir;
    }

    if (i >= 10000) {
        out->x = gNoSurfacePosition.x;
        out->y = gNoSurfacePosition.y;
        out->z = gNoSurfacePosition.z;
    } else {
        out->x = pos.x;
        out->y = pos.y;
        out->z = pos.z;
    }
}


struct HashNode_s00b83b70 {
    int a, b, c;
    float x, y, z;
    int d, e;
    void* next;      // +0x20
};
struct HashTableB_s00b83b70 {
    char pad0[0x1c];
    void* freeList;  // +0x1c
    char pad1[0x2c - 0x20];
    int nodeSize;    // +0x2c
    void Insert(const HashNode_s00b83b70* src);
};

// @ 0x00b848f0
// eastl hashtable<3-int key, ...>::DoInsertValue for unique keys (node size 0x24, mpNext at +0x20).
// `key` is the address of the HashKey: with a reference parameter cl multiplies the two hash terms in the
// opposite order from retail.
struct HashKey_s00b848f0 { int m0, m1, m2; };
struct HashNode_s00b848f0 { HashKey_s00b848f0 mKey; char mValue[0x20 - 0xc]; HashNode_s00b848f0* mpNext; };
struct RehashResult_s00b848f0 { bool mbRehash; unsigned mnBucketCount; };
struct InsertResult_s00b848f0 {
    HashNode_s00b848f0* mpNode;
    HashNode_s00b848f0** mpBucket;
    bool mbInserted;
    InsertResult_s00b848f0(HashNode_s00b848f0* node, HashNode_s00b848f0** bucket, bool inserted)
        : mpNode(node), mpBucket(bucket), mbInserted(inserted) {}
};
struct HashTable_s00b848f0 {
    int mPad0;
    HashNode_s00b848f0** mpBucketArray;     // +0x04
    unsigned mnBucketCount;                 // +0x08
    int mnElementCount;                     // +0x0c
    PoolRehashPolicy mRehashPolicy;         // +0x10
    InsertResult_s00b848f0 DoInsertValue(int key, int);
};
InsertResult_s00b848f0 HashTable_s00b848f0::DoInsertValue(int key, int)
{
    const HashKey_s00b848f0& value = *(const HashKey_s00b848f0*)key;
    const unsigned hash = value.m0 * 37 + value.m1 + value.m2 * 253;
    unsigned n = hash % mnBucketCount;
    for (HashNode_s00b848f0* p = mpBucketArray[n]; p; p = p->mpNext) {
        if (value.m0 == p->mKey.m0 && value.m1 == p->mKey.m1 && value.m2 == p->mKey.m2)
            return InsertResult_s00b848f0(p, mpBucketArray + n, false);
    }
    RehashResult_s00b848f0 rehash;
    mRehashPolicy.GetRehashRequired((unsigned char*)&rehash, mnBucketCount, mnElementCount, 1);
    typedef HashNode_s00b848f0* (HashTable_s00b848f0::*AllocateNodeFn)(const HashKey_s00b848f0&);
    union { void (HashTableB_s00b83b70::*from)(const HashNode_s00b83b70*); AllocateNodeFn to; } allocate;
    allocate.from = &HashTableB_s00b83b70::Insert;
    HashNode_s00b848f0* const pNode = (this->*allocate.to)(value);
    if (rehash.mbRehash) {
        n = hash % rehash.mnBucketCount;
        ((cPlanetModel_s00b7_ea80*)this)->FUN_f510(rehash.mnBucketCount);
    }
    pNode->mpNext = mpBucketArray[n];
    mpBucketArray[n] = pNode;
    ++mnElementCount;
    return InsertResult_s00b848f0(pNode, mpBucketArray + n, true);
}

// @ 0x00b849e0
void U16Vec::Reserve(unsigned int n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        uint16_t* pNew = n
            ? (uint16_t*)operator_new_eastl(n * 2, "Simulator", 0, 0, ALLOC_FILE, 0xd1)
            : 0;
        MemCpy(pNew, mpBegin, (uint32_t)((char*)mpEnd - (char*)mpBegin));
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator_delete_eastl(mpBegin);
        uint16_t* pNewEnd = pNew + (mpEnd - mpBegin);
        uint16_t* pNewCap = pNew + n;
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNewCap;
    }
}

// @ 0x00b850c0
Elem1C* UninitCopy1C(const Elem1C* first, const Elem1C* last, Elem1C* dst)
{
    while (first != last) {
        if (dst) {
            dst->mA = first->mA;
            dst->mB = first->mB;
            dst->mVec.Copy(first->mVec);
        }
        first += 1;
        dst += 1;
    }
    return dst;
}

// @ 0x00b85110
void ScalarList::Dtor()
{
    mVec34.~IntVector();
    mVec20.~IntVectorVec();
    mVec0c.~IntVectorVec();
    if (mp08)
        mp08->s2();
    mpVtbl = &kEventModifierVtbl;
}
struct S24a;
S24a * FUN_00b7f710(S24a const *, S24a const *, S24a *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Elem1C;
Elem1C * UninitCopy1C(Elem1C const *, Elem1C const *, Elem1C *);
unsigned int * CopyVec20BBackward(unsigned int *, unsigned int *, unsigned int *);
struct Vertex3D;
Vertex3D * CopyVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);

struct R_s00b85380 {
    static int __cdecl FUN_00b7f710(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00b85380 {
    __forceinline void f_s00b85380() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if ((int)*(int*)((char*)(t1061) - 4) != (int)0) {
                R_s00b85380::FUN_00f47380((unsigned int)(t1061));
            }
        }
    }
};
// @ 0x00b85380
void Vertex3DVec::GrowAndInsert(Vertex3D *pos, const Vertex3D *pVal)
{
    int t1013, t1038, t1039, t1040, t1041, t1042, t1043, t1046, t1048, t1049, t1055, t1060;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)pVal;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 36);
            }
        }
        if (t1003 != 0) {
            char* il2c_s1 = (char*)t1003 - 36;
            *(float*)t1003 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1003 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1003 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1003 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(int*)((char*)t1003 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(float*)((char*)t1003 + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)t1003 + 24) = (float)(*(float*)(il2c_s1 + 24));
            *(float*)((char*)t1003 + 28) = (float)(*(float*)(il2c_s1 + 28));
            char* op1 = il2c_s1 + 32;
            *(int*)((char*)t1003 + 32) = (int)(((int)(*(int*)op1)));
        }
        int t1012 = *(int*)((char*)t1002 + 4);
        t1013 = t1012 + (-36);
        if (t1013 != (int)pos) {
            do {
                t1013 = t1013 - 36;
                t1012 = t1012 - 36;
                memcpy((void*)t1012, (const void*)(t1013), 36);
            } while (t1013 != (int)pos);
        }
        memcpy((void*)pos, (const void*)(pa8), 36);
        *(int*)((char*)t1002 + 4) += 36;
        return;
    }
    t1038 = (t1003 - *(int*)t1002) / 36;
    if (t1038 != 0) {
        t1039 = t1038 + t1038;
    } else {
        t1039 = 1;
    }
    if (t1039 != 0) {
        t1040 = t1039 + (t1039 * 8);
        t1041 = t1040 + t1040;
        t1042 = t1041 + t1041;
        t1043 = (int)operator new[]((unsigned int)t1042, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        t1046 = t1043;
    } else {
        t1046 = 0;
    }
    t1048 = *(int*)t1002;
    t1049 = (int)FUN_00b7f710((S24a const *)t1048, (S24a const *)pos, (S24a *)t1046);
    if (t1049 != 0) {
        *(float*)t1049 = (float)(*(float*)(char*)pVal);
        *(float*)((char*)t1049 + 4) = (float)(*(float*)((char*)pVal + 4));
        *(float*)((char*)t1049 + 8) = (float)(*(float*)((char*)pVal + 8));
        *(float*)((char*)t1049 + 12) = (float)(*(float*)((char*)pVal + 12));
        *(int*)((char*)t1049 + 16) = (int)(((int)(*(int*)((char*)pVal + 16))));
        *(float*)((char*)t1049 + 20) = (float)(*(float*)((char*)pVal + 20));
        *(float*)((char*)t1049 + 24) = (float)(*(float*)((char*)pVal + 24));
        *(float*)((char*)t1049 + 28) = (float)(*(float*)((char*)pVal + 28));
        *(int*)((char*)t1049 + 32) = *(int*)((char*)pVal + 32);
    }
    t1055 = *(int*)((char*)t1002 + 4);
    t1060 = (int)FUN_00b7f710((S24a const *)pos, (S24a const *)t1055, (S24a *)(t1049 + 36));
    ((il2c_m1_00b85380*)t1002)->f_s00b85380();
    *(int*)t1002 = t1046;
    *(int*)((char*)t1002 + 4) = t1060;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1046 + (((int)(t1039 + (t1039 * 8))) * 4))));
}

// Declarations the functions below use (from s00b85380.cpp).
namespace port_00b85500 {
struct Vertex3D { float m[9]; };
}

namespace port_00b85500 {
struct Vertex3DVector {
    Vertex3D*    mpBegin;     // +0x00
    Vertex3D*    mpEnd;       // +0x04
    Vertex3D*    mpCapacity;  // +0x08
    Vertex3D* erase(Vertex3D* first, Vertex3D* last);                // 0x00b85500
};
}

namespace port_00b85500 {
// @ 0x00b85500
Vertex3D* Vertex3DVector::erase(Vertex3D* first, Vertex3D* last)
{
    Vertex3D* end = mpEnd;
    Vertex3D* dst = first;
    Vertex3D* src = last;

    while (src != end) {
        *dst = *src;
        ++dst;
        ++src;
    }

    for (; dst != end; ++dst)
        ;

    mpEnd -= (last - first);
    return first;
}
}

// @ 0x00b85570
void Vec3f_ReverseSwap(Vec3f *pBegin, Vec3f *pEnd)
{
    for (; pBegin < --pEnd; ++pBegin) {
        Vec3f tmp;
        tmp.x = pBegin->x;
        tmp.y = pBegin->y;
        tmp.z = pBegin->z;
        *pBegin = *pEnd;
        *pEnd = tmp;
    }
}

// @ 0x00b855e0
Vertex2DVec& Vertex2DVec::Assign(const Vertex2DVec& src)
{
    return VectorCopy::assign(*this, src, &Vertex2DVec::ReallocAssign, (Vertex2D* (*)(Vertex2D*, Vertex2D*, Vertex2D*))CopyVertex3D,
        (Vertex2DIter (*)(Vertex2DIter, Vertex2DIter, Vertex2DIter, VectorCopy::Tag))FUN_00b7f5c0, ::operator delete[]);
}

namespace port_00b85710_local {
static __forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }  // 0x00f473a0
inline void __cdecl Deallocate(void* p) { ::operator delete[](p); }   // 0x00f47380
struct Element {
    float m00, m04, m08, m0c, m10, m14;
    int   m18;
    float m1c, m20;
    Element(const Element& x) : m00(x.m00), m04(x.m04), m08(x.m08), m0c(x.m0c), m10(x.m10), m14(x.m14), m18(x.m18), m1c(x.m1c), m20(x.m20) {}
};
struct ElementIterator { Element* mpCurrent; ElementIterator() : mpCurrent(0) {} };
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);   // 0x00b7f780
Element* CopyBackward(Element* first, Element* last, Element* destEnd);                                        // 0x00b85090
void Fill(Element* first, Element* last, const Element* value);                                                // 0x00b7f6a0
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    ((void (*)(Element*, unsigned, const Element*, NotTrivial))static_cast<void (*)(S24b*, unsigned, const S24b*)>(&::FUN_00b7f800))(dest, n, value, tag);
}
static __forceinline Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest)
{
    return ((Element* (*)(Element*, Element*, Element*))static_cast<S24b* (*)(const S24b*, const S24b*, S24b*)>(&::FUN_00b7f8b0))(first, last, dest);
}
struct ElementVector {
    Element* mpBegin;
    Element* mpEnd;
    Element* mpCapacity;
    int      mAllocator;
    Element* mpPoolBegin;
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), "Simulator", 0, 0, g_13ebb38, 0xd1) : 0;
        T* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00b85710_local

// @ 0x00b85710
void Vertex3DVec::InsertFillN(Vertex3D *pos, u32 n, const Vertex3D *pVal)
{
    port_00b85710_local::DoInsertValues((port_00b85710_local::ElementVector*)this,
                                        (port_00b85710_local::Element*)pos, n,
                                        *(const port_00b85710_local::Element*)pVal);
}

// @ 0x00b85930
u8 *ByteVec::AllocAndCopy(u32 n, const u8 *pSrc, const u8 *pSrcEnd)
{
    u8 *pDst;
    if (n != 0)
        pDst = (u8 *)operator_new(n, "Simulator", 0, 0, (int)g_13ebb38, 0xd1);
    else
        pDst = 0;
    memcpy(pDst, pSrc, (u32)((const char *)pSrcEnd - (const char *)pSrc));
    return pDst;
}

// @ 0x00b859c0
char TileMapLookup::LookupAssign(u32 key, Vec20B *pOut)
{
    int n = (int)(mpKeysEnd - mpKeys);
    u32** pk = &mpKeys;
    for (int i = 0; i < n; ++i) {
        if ((*pk)[i] == key) {
            Vec20BAssign(pOut, &mpData[i]);
            return 1;
        }
    }
    return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00b85a30 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01465488[];
extern "C" unsigned char g_01465490[];
extern "C" unsigned char g_014654e0[];
struct C_00b7f3f0_s00b85a30 { void FUN_00b7f3f0(unsigned int, unsigned int); };
struct C_00b7f430_s00b85a30 { void FUN_00b7f430(unsigned int, unsigned int); };
// @ 0x00b85a30
void PaintSystem::Dtor()
{
    int t1004 = (int)this;
    int t1005 = t1004 + 244;
    *(int*)t1004 = (int)g_014654e0;
    _ReadWriteBarrier();
    int t1006 = t1004 + 4;
    *(int*)t1006 = (int)g_01465490;
    *(int*)((char*)t1004 + 8) = (int)g_01465488;
    _ReadWriteBarrier();
    ((C_00b7f430_s00b85a30*)t1005)->FUN_00b7f430((unsigned int)*(int*)((char*)t1005 + 4), (unsigned int)*(int*)((char*)t1005 + 8));
    int t1013 = *(int*)((char*)t1005 + 4);
    *(int*)((char*)t1005 + 12) = 0;
    if ((unsigned int)*(int*)((char*)t1005 + 8) > 1) {
        if (t1013 != *(int*)((char*)t1005 + 48)) {
            do {
                if ((unsigned int)t1013 >= (unsigned int)*(int*)((char*)t1005 + 36)) {
                    if ((unsigned int)t1013 < (unsigned int)*(int*)((char*)t1005 + 40)) {
                        *(int*)t1013 = *(int*)((char*)t1005 + 28);
                        *(int*)((char*)t1005 + 28) = t1013;
                        break;
                    }
                }
                ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1013));
            } while (0);
        }
    }
    int t1020 = t1004 + 212;
    ((C_00b7f3f0_s00b85a30*)t1020)->FUN_00b7f3f0((unsigned int)*(int*)((char*)t1004 + 212), (unsigned int)*(int*)((char*)t1004 + 216));
    int t1025 = *(int*)t1020;
    if (t1025 != 0) {
        if (*(int*)((char*)t1025 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1025));
        }
    }
    int t1029 = *(int*)((char*)t1004 + 192);
    if (t1029 != 0) {
        if (*(int*)((char*)t1029 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1029));
        }
    }
    int t1033 = *(int*)((char*)t1004 + 172);
    if (t1033 != 0) {
        if (*(int*)((char*)t1033 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1033));
        }
    }
    int t1037 = *(int*)((char*)t1004 + 148);
    if (t1037 != 0) {
        if (*(int*)((char*)t1037 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1037));
        }
    }
    int t1041 = *(int*)((char*)t1004 + 128);
    if (t1041 != 0) {
        if (*(int*)((char*)t1041 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1041));
        }
    }
    int t1045 = *(int*)((char*)t1004 + 100);
    if (t1045 != 0) {
        if (*(int*)((char*)t1045 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1045));
        }
    }
    int t1049 = *(int*)((char*)t1004 + 80);
    if (t1049 != 0) {
        if (*(int*)((char*)t1049 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1049));
        }
    }
    int t1053 = *(int*)((char*)t1004 + 56);
    if (((*(int*)((char*)t1004 + 64) - t1053) & (-2)) > 2) {
        if (t1053 != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1053));
        }
    }
    int t1060 = *(int*)((char*)t1004 + 32);
    if (t1060 != 0) {
        ((il2c_vc0_s00b85a30*)t1060)->s1();
    }
    ((cGonzagoSubsystem*)t1006)->cGonzagoSubsystem::~cGonzagoSubsystem();
    *(int*)t1004 = (int)g_013eb394;
    _ReadWriteBarrier();
}

// @ 0x00b83a40
// The eastl fixed hashtable constructor (also built by match/synth/eastl_fixed_hashtable_ctor_sse.cpp). Retail compiled
// it in this file, so the compiler knew its policy arguments are unused; that is why the two empty temporaries of the
// caller at 0x00b863e0 share one stack slot.
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
PaintSystemPool *PaintSystemPool::InitNodes(u32 nCount, const HashTag &, const EmptyFunctor &, const EmptyFunctor &,
                                            const EqTag &, const EmptyFunctor &, const PoolDesc &pool)
{
    mSize = 0;
    mCount = 0;
    mRehash.PoolRehashPolicy::PoolRehashPolicy(1.0f);
    mAllocator.PoolDesc::PoolDesc(pool);
    if (nCount < 2) {
        mSize = 1;
        mpBuckets = &::eastl::gpEmptyBucketArray[0];
        mCount = 0;
        mRehash.mNextResize = 0;
    } else {
        mSize = mRehash.GetNextBucketCount(nCount);
        mpBuckets = AllocBuckets(mSize);
    }
    return this;
}

// @ 0x00b85bc0
void *PaintSystemPool::InitPool(const HashTag &h, const EqTag &e)
{
    struct InitHelper {
        static __forceinline void InitTable(PaintSystemPool *self, const HashTag &h, const EqTag &e, const PoolDesc &desc) {
            u32 nBuckets = FixedHash::GetPrevBucketCount(0x200);
            self->InitNodes(nBuckets, h, EmptyFunctor(), EmptyFunctor(), e, EmptyFunctor(), desc);
        }
        static __forceinline void SetPolicy(PaintSystemPool *self, const PoolRehashPolicy &pol) {
            self->mRehash = pol;
            u32 need = const_cast<PoolRehashPolicy&>(pol).GetBucketCount(self->mCount);
            if (need > self->mSize)
                self->Grow(need);
        }
    };
    InitHelper::InitTable(this, h, e, PoolDesc(mNodes, mField34));
    InitHelper::SetPolicy(this, PoolRehashPolicy(10000.0f));
    return this;
}

// @ 0x00b85d40
Vec3f *SpVector3::insert(Vec3f *pos, const Vec3f *pVal)
{
    u32 idx = (u32)(pos - mpBegin);
    Vec3f *pOld = mpEnd;
    if (pos == pOld && pOld != mpCap) {
        mpEnd = pOld + 1;
        if (pOld != 0) {
            pOld->x = pVal->x;
            pOld->y = pVal->y;
            pOld->z = pVal->z;
        }
    } else {
        DoInsertValue(pos, pVal);
    }
    return mpBegin + idx;
}

// @ 0x00b85db0
void Vertex3DVec::push_back(const Vertex3D *pVal)
{
    Vertex3D *p = mpEnd;
    if (p < mpCap) {
        mpEnd = p + 1;
        if (p != 0) {
            p->x = pVal->x;
            p->y = pVal->y;
            p->z = pVal->z;
            p->w = pVal->w;
            p->m10 = pVal->m10;
            p->m14 = pVal->m14;
            p->m18 = pVal->m18;
            p->m1c = pVal->m1c;
            p->m20 = pVal->m20;
        }
        return;
    }
    GrowAndInsert(p, pVal);
}

// @ 0x00b85e10
void *SpVector20B::AssignN(u32 n, u32 unused)
{
    u8 *pBuf;
    if (n != 0)
        pBuf = (u8 *)operator_new(n * 0x14, "Simulator", 0, 0, (int)g_13ebb38, 0xd1);
    else
        pBuf = 0;
    u32 bytes = n * 0x14;
    Vec20BElem defaultValue;
    defaultValue.m[0] = 0;
    defaultValue.m[1] = 0;
    defaultValue.m[2] = 0;
    mpBegin = (u32 *)pBuf;
    mpEnd = (u32 *)pBuf;
    mpCap = (u32 *)(pBuf + bytes);
    u8 *pIt = pBuf;
    while (n > 0) {
        if (pIt != 0)
            ((Vec20BElem *)pIt)->Construct(&defaultValue);
        --n;
        pIt += 0x14;
    }
    mpEnd = (u32 *)((u8 *)mpBegin + bytes);
    return this;
}

// @ 0x00b85f30
void Vertex2DVec::Resize(u32 n)
{
    Vertex2D *pEnd = mpEnd;
    Vertex2D *pBegin = mpBegin;
    u32 size = (u32)(pEnd - pBegin);
    if (n > size) {
        Vertex2D value;     // default-constructed (left uninitialised)
        FUN_00b84e90(pEnd, n - size, &value);
        return;
    }
    Vertex2D *pNewEnd = pBegin + n;
    FUN_720250_CopyVertex3D(pEnd, pEnd, pNewEnd);
    mpEnd -= pEnd - pNewEnd;
}

// @ 0x00b85fb0
void *ByteVec::CopyCtor(const ByteVec *pSrc)
{
    u32 bytes = (u32)(pSrc->mpEnd - pSrc->mpBegin);
    u8 *pBuf;
    if (bytes != 0)
        pBuf = (u8 *)operator_new(bytes, "Simulator", 0, 0, (int)g_13ebb38, 0xd1);
    else
        pBuf = 0;
    mpBegin = pBuf;
    mpEnd = pBuf;
    mpCap = pBuf + bytes;
    u32 n = (u32)(pSrc->mpEnd - pSrc->mpBegin);
    u8 *pDst = (u8 *)memcpy(pBuf, pSrc->mpBegin, n);
    mpEnd = pDst + n;
    return this;
}

// eastl::copy / uninitialized_copy_ptr for bytes: both end in one memmove.
static inline u8 *CopyByteRange(const u8 *first, const u8 *last, u8 *dest)
{
    return (u8 *)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
static inline u8 *CopyByteRangeChoose(const u8 *first, const u8 *last, u8 *dest)
{
    u8 *const result = CopyByteRange(first, last, dest);
    return result;
}
static inline u8 *CopyBytes(const u8 *first, const u8 *last, u8 *dest)
{
    u8 *const result = CopyByteRangeChoose(first, last, dest);
    return result;
}
// @ 0x00b86010
void *ByteVec::AssignFrom(const ByteVec *pSrc)
{
    if (pSrc != this) {
        const u32 n = pSrc->size();
        if (n > capacity()) {
            u8 *const pNewData = AllocAndCopy(n, pSrc->mpBegin, pSrc->mpEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpCap = mpBegin + n;
        } else if (n > size()) {
            CopyBytes(pSrc->mpBegin, pSrc->begin() + (end() - begin()), mpBegin);
            CopyBytes(pSrc->begin() + (end() - begin()), pSrc->mpEnd, mpEnd);
        } else {
            CopyBytes(pSrc->mpBegin, pSrc->mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

namespace port_00b860d0_local {
static __forceinline void* AllocateWords(u32 n, const char* pFile, int a, int b, const char* pAlloc, int line) { return ::operator new[](n, pFile, a, b, pAlloc, line); }  // 0x00f473a0
#define ALLOC_FILE_00b860d0 \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
extern "C" __declspec(dllimport) void* __cdecl ImportedMemmove(void* dest, const void* src, unsigned int n);
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)ImportedMemmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
static __forceinline void FillWords(u8* first, u8* last, const u8& value)
{
    memset(first, (u8)value, (unsigned)(last - first));
}
template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)AllocateWords((int)(nNewSize * sizeof(T)), "Simulator", 0, 0, ALLOC_FILE_00b860d0, 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            operator_delete__(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}
struct Vec1 { u8* mpBegin; u8* mpEnd; u8* mpCap; };
}  // namespace port_00b860d0_local

// @ 0x00b860d0
void *ByteVec::InsertFill(u8 *pos, u32 n, const u8 *pVal)
{
    port_00b860d0_local::InsertWords((port_00b860d0_local::Vec1*)this, pos, n, *pVal);
    return this;
}

// @ 0x00b86270
// eastl vector<Vec3>::DoAssignFromIterator
// The body of uninitialized_copy_impl is in UTFSpore_Win32/Animation.cpp; retail's linker folded the 12-byte
// instantiations into the Vector3 one.  The iterator classes stay incomplete: only the function's address is used,
// called with its hidden result pointer written out and the one-pointer iterators as plain pointers.
namespace Math { struct Vector3; }
namespace eastl {
struct false_type;
template <typename T> class generic_iterator;
template <typename T> generic_iterator<T> uninitialized_copy_impl(generic_iterator<const T> first, generic_iterator<const T> last,
                                                                  generic_iterator<T> dest, false_type);  // 0x00951740
}
struct NotTrivialCopy_s00b86270 { NotTrivialCopy_s00b86270() {} };
struct Vec3Iterator_s00b86270 {
    Vec3* mIterator;
    Vec3Iterator_s00b86270() {}
    explicit Vec3Iterator_s00b86270(Vec3* x) : mIterator(x) {}
    Vec3* base() const { return mIterator; }
};
struct Vec3ConstIterator_s00b86270 {
    const Vec3* mIterator;
    explicit Vec3ConstIterator_s00b86270(const Vec3* x) : mIterator(x) {}
};
typedef void (__cdecl* UninitCopyFn_s00b86270)(Vec3Iterator_s00b86270*, Vec3ConstIterator_s00b86270, Vec3ConstIterator_s00b86270,
                                               Vec3Iterator_s00b86270, NotTrivialCopy_s00b86270);
static inline Vec3* UninitCopy_s00b86270(const Vec3* first, const Vec3* last, Vec3* result)
{
    Vec3Iterator_s00b86270 i;
    ((UninitCopyFn_s00b86270)&eastl::uninitialized_copy_impl<Math::Vector3>)(&i, Vec3ConstIterator_s00b86270(first), Vec3ConstIterator_s00b86270(last), Vec3Iterator_s00b86270(result), NotTrivialCopy_s00b86270());
    return i.base();
}
Vec3* CopyRange_s00b86270(const Vec3* first, const Vec3* last, Vec3* result);  // 0x00b84c80
struct Vec3Realloc_s00b86270 { Vec3* DoRealloc(unsigned n, const Vec3* first, const Vec3* last); };  // 0x00d59410

__declspec(noinline) void Vec3Vec::assignRange(const Vec3* first, const Vec3* last, uint32_t)
{
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        Vec3* const pNewData = ((Vec3Realloc_s00b86270*)this)->DoRealloc(n, first, last);
        Free();
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        mpEnd = CopyRange_s00b86270(first, last, mpBegin);
    } else {
        const Vec3* position = first + (mpEnd - mpBegin);
        CopyRange_s00b86270(first, position, mpBegin);
        mpEnd = UninitCopy_s00b86270(position, last, mpEnd);
    }
}

// @ 0x00b86350
u32 *CopyVec20BForward(u32 *pFirst, u32 *pLast, u32 *pDst)
{
    u32 *pResult = pDst;
    if (pFirst != pLast) {
        do {
            pDst[0] = pFirst[0];
            pDst[1] = pFirst[1];
            Vec20BAssign((Vec20B *)(pDst + 2), (const Vec20B *)(pFirst + 2));
            pFirst += 7;
            pDst += 7;
        } while (pFirst != pLast);
        pResult = pDst;
    }
    return pResult;
}

// @ 0x00b86390
__declspec(noinline) u32 *CopyVec20BBackward(u32 *pFirst, u32 *pLast, u32 *pDst)
{
    u32 *pResult = pDst;
    if (pLast != pFirst) {
        do {
            pLast -= 7;
            pDst -= 7;
            pDst[0] = pLast[0];
            pDst[1] = pLast[1];
            Vec20BAssign((Vec20B *)(pDst + 2), (const Vec20B *)(pLast + 2));
            pResult = pDst;
        } while (pLast != pFirst);
    }
    return pResult;
}

extern u8 g_14654e0[];   // 0x014654e0 cGonzagoListener vtable
extern u8 g_1465490[];   // 0x01465490 its subsystem vtable
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01465488[];
extern "C" unsigned char g_01465490[];
extern "C" unsigned char g_014654e0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00b863e0
cGonzagoListener *cGonzagoListener::Ctor()
{
    int t1012, t1013;
    int t1002 = (int)this;
    int t1004 = t1002 + 4;
    *(int*)t1002 = (int)g_013eb384;
    ((cGonzagoSubsystem*)t1004)->cGonzagoSubsystem::cGonzagoSubsystem();
    int t1009 = 0;
    *(int*)t1002 = (int)g_014654e0;
    *(int*)t1004 = (int)g_01465490;
    *(int*)((char*)t1002 + 8) = (int)g_01465488;
    char* op2 = (char*)t1002 + 32;
    *(int*)op2 = t1009;
    *(int*)((char*)t1002 + 36) = t1009;
    *(float*)((char*)t1002 + 40) = -1.0f;
    char* op1 = (char*)t1002 + 44;
    *(int*)op1 = t1009;
    *(int*)(op1 + 4) = t1009;
    *(int*)(op1 + 8) = t1009;
    *(int*)(op1 + 20) = (int)g_01667bae;
    *(int*)(op1 + 12) = (int)g_01667bac;
    *(int*)(op1 + 16) = (int)g_01667bac;
    *(unsigned char*)((char*)t1002 + 72) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1002 + 76) = t1009;
    *(int*)((char*)t1002 + 80) = t1009;
    *(int*)((char*)t1002 + 84) = t1009;
    *(int*)((char*)t1002 + 88) = t1009;
    *(int*)((char*)t1002 + 100) = t1009;
    *(int*)((char*)t1002 + 104) = t1009;
    *(int*)((char*)t1002 + 108) = t1009;
    *(unsigned char*)((char*)t1002 + 120) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1002 + 124) = t1009;
    *(int*)((char*)t1002 + 128) = t1009;
    *(int*)((char*)t1002 + 132) = t1009;
    *(int*)((char*)t1002 + 136) = t1009;
    *(int*)((char*)t1002 + 148) = t1009;
    *(int*)((char*)t1002 + 152) = t1009;
    *(int*)((char*)t1002 + 156) = t1009;
    *(int*)((char*)t1002 + 172) = t1009;
    *(int*)((char*)t1002 + 176) = t1009;
    *(int*)((char*)t1002 + 180) = t1009;
    *(int*)((char*)t1002 + 192) = t1009;
    *(int*)((char*)t1002 + 196) = t1009;
    *(int*)((char*)t1002 + 200) = t1009;
    *(int*)((char*)t1002 + 212) = t1009;
    *(int*)((char*)t1002 + 216) = t1009;
    *(int*)((char*)t1002 + 220) = t1009;
    *(unsigned char*)((char*)t1002 + 240) = (unsigned char)((unsigned char)t1009);
    {
        char v_l1;
        t1012 = (int)&v_l1;
    }
    {
        char v_l1;
        t1013 = (int)&v_l1;
    }
    *(int*)((char*)t1002 + 236) = (int)((-1));
    ((PaintSystemPool*)(t1002 + 244))->InitPool(*(PaintSystemPool::HashTag const*)t1013, *(PaintSystemPool::HashTag const*)t1012);
    return (cGonzagoListener *)(t1002);
}

// @ 0x00b87dc0
namespace SP {
void cPlanetModel_s00b8_7dc0::ComputeContinents()
{
  if (!mContinentMap || !mpISphere)
    return;

  const unsigned int threshold = FloatToHeight16(mpISphere->GetMap()->GetWaterLevel());
  const uint8_t* heights = mpISphere->GetMap()->mpHeights->mpData;
  uint32_t* cells = mContinentMap;

  uint32_t nextLabel = 1;
  UnionFind uf;
  uf.reserve(0x10000);
  {
    uint16_t* p = uf.mpEnd;
    int i = 0;
    do {
      *p = (uint16_t)i;
      i++;
      p++;
    } while (i < 0x10000);
    uf.mpEnd = p;
  }

  // Pass 1: classify every cell (land bit 30, partial-water bit 31, attribute word) from its
  // 2x2 block of height samples and label connected runs with union-find.
  const __m64 landLimit = _mm_set1_pi32((int)threshold - 1);
  for (int face = 0; face < 6; face++) {
    for (uint32_t row = 0; row < 0x80; row++) {
      const int rowBase = (face * 0x80 + row) * 0x80;
      const uint8_t* rowHeights = heights + rowBase * 0x20;
      uint32_t col = 0;
      const uint8_t* block = rowHeights;
      do {
        uint32_t* const prev = &cells[rowBase + col - 1];
        uint32_t upLabel = 0, leftLabel = 0;
        __m64 anyAbove = _mm_setzero_si64();
        __m64 allAbove = _mm_set1_pi32(-1);
        const uint8_t* sample = block;
        int k = 2;
        do {
          const __m64 zero = _mm_setzero_si64();
          __m64 v = *(const __m64*)sample;
          __m64 lo = _mm_cmpgt_pi32(_mm_unpacklo_pi16(v, zero), landLimit);
          __m64 hi = _mm_cmpgt_pi32(_mm_unpackhi_pi16(v, zero), landLimit);
          anyAbove = _mm_or_si64(anyAbove, lo);
          anyAbove = _mm_or_si64(anyAbove, hi);
          allAbove = _mm_and_si64(allAbove, lo);
          allAbove = _mm_and_si64(allAbove, hi);
          sample += 0x800;
        } while (--k);
        uint32_t any[2];
        *(__m64*)any = anyAbove;
        uint32_t all[2];
        *(__m64*)all = allAbove;
        uint32_t land = (any[0] | any[1]) & 0x40000000;
        uint32_t cell = (~(all[0] & all[1]) & 0x80000000) |
                        *(const uint16_t*)(rowHeights + 0x804 + col * 8) | land;
        prev[1] = cell;

        const bool hasUp = row != 0 && (cells[rowBase + col - 0x80] & 0x40000000) == land;
        const bool hasLeft = col != 0 && (prev[0] & 0x40000000) == land;

        if (hasUp) {
          if (hasLeft) {
            upLabel = cells[rowBase + col - 0x80] & 0x3fff0000;
            leftLabel = prev[0] & 0x3fff0000;
            if (upLabel == leftLabel)
              prev[1] = cell | upLabel;
            else
              prev[1] |= (uint32_t)uf.Union(upLabel >> 16, leftLabel >> 16) << 16;
          } else {
            prev[1] = (cells[rowBase + col - 0x80] & 0x3fff0000) | cell;
          }
        } else if (hasLeft) {
          prev[1] = (prev[0] & 0x3fff0000) | cell;
        } else {
          prev[1] = ((nextLabel & 0x3fff) << 16) | cell;
          nextLabel++;
        }
        block += 8;
        col++;
      } while (col < 0x80);
    }
  }
  _mm_empty();

  // Pass 2: merge labels across the cube-face seams (faces 0-3 against their higher neighbours).
  int startX[4] = {0, 0, 0x7f, 0x7f};
  int startY[4] = {0, 0x7f, 0x7f, 0};
  int stepX[4] = {1, 0, -1, 0};
  int stepY[4] = {0, -1, 0, 1};
  int outX[4] = {0, -1, 0, 1};
  int outY[4] = {-1, 0, 1, 0};
  for (int f = 0; f < 4; f++) {
    for (int j = 0; j < 4; j++) {
      int face, x, y, dx, dy;
      const int sx = startX[j];
      const int sy = startY[j];
      dy = stepY[j];
      face = f;
      x = sx + outX[j];
      y = sy + outY[j];
      dx = stepX[j];
      WrapCubeFace(0x80, &face, &x, &y, &dx, &dy);
      if (f < face) {
        for (uint32_t t = 0; t < 0x80; t++) {
          const uint32_t other = (face * 0x80 + y) * 0x80 + (dy * 0x80 + dx) * (int)t + x;
          const uint32_t* cur = &cells[(f * 0x80 + sy) * 0x80 + sx + (stepY[j] * 0x80 + stepX[j]) * (int)t];
          if (((cells[other] ^ *cur) & 0x40000000) == 0)
            uf.Union((*cur >> 16) & 0x3fff, (cells[other] >> 16) & 0x3fff);
        }
      }
    }
  }

  const unsigned int regions = (unsigned int)uf.Flatten(nextLabel, 0x3ff);
  mContinentAboveWater.resize(regions);
  mContinentAreas.clear();
  mContinentAreas.resize(regions, 0);

  // Pass 3: replace the provisional labels by the flattened ones, accumulate the region areas and
  // above-water flags, and fold in the per-cell attribute nibble (two cells per byte).
  uint8_t* aboveWater = mContinentAboveWater.mpBegin;
  uint32_t* areas = mContinentAreas.mpBegin;
  const uint8_t* nibbles = mCellNibbles;
  uint32_t* const end = cells + 0x18000;
  while (cells < end) {
    const uint8_t pair = *nibbles++;
    const uint32_t first = uf.mpBegin[((const uint16_t*)cells)[1] & 0x3fff] & 0x3ff;
    cells[0] = (cells[0] & 0xc000ffff) | ((((pair & 0xf0) << 6) | first) << 16);
    aboveWater[first] = (uint8_t)((cells[0] >> 30) & 1);
    areas[first]++;
    cells++;
    const uint32_t second = uf.mpBegin[((const uint16_t*)cells)[1] & 0x3fff] & 0x3ff;
    cells[0] = (cells[0] & 0xc000ffff) | ((((pair & 0xf) << 10) | second) << 16);
    aboveWater[second] = (uint8_t)((cells[0] >> 30) & 1);
    areas[second]++;
    cells++;
  }
  mContinentMapDirty = false;
}
}  // namespace SP

// @ 0x00b88420
namespace SP {
void cPlanetModel_s00b8_7dc0::Refresh()
{
  if (mContinentMapDirty) {
    mContinentMapDirty = false;
    ComputeContinents();
  }
}
}  // namespace SP

namespace port_00b88430 {
struct InsertE20 {
    u32 m[5];
    InsertE20(const InsertE20& o);              // 0x00473460
    InsertE20& operator=(const InsertE20& o);   // 0x00473500
};
InsertE20* InsertMoveBackward(InsertE20* first, InsertE20* last, InsertE20* destEnd);  // 0x00b85980
struct InsertE20Vec { InsertE20* mpBegin; InsertE20* mpEnd; InsertE20* mpCap; };
static __forceinline InsertE20* CopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    return (InsertE20*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertE20* UninitCopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    InsertE20* const result = CopyE20(first, last, dest);
    return result;
}
static __forceinline void InsertOne(InsertE20Vec* vec, InsertE20* position, const InsertE20* value)
{
    if (vec->mpEnd != vec->mpCap) {
        const InsertE20* v = value;
        if (v >= position && v < vec->mpEnd)
            v = v + 1;
        if (vec->mpEnd)
            new (vec->mpEnd) InsertE20(*(vec->mpEnd - 1));
        InsertMoveBackward(position, vec->mpEnd - 1, vec->mpEnd);
        *position = *v;
        ++vec->mpEnd;
    } else {
        u32 count = (u32)(vec->mpEnd - vec->mpBegin);
        u32 newCapacity = count ? count * 2 : 1;
        InsertE20* buffer = newCapacity
            ? (InsertE20*)FUN_00f473a0(newCapacity * sizeof(InsertE20), "Simulator", 0, 0, g_13ebb38, 0xd1)
            : 0;
        InsertE20* pNewEnd = UninitCopyE20(vec->mpBegin, position, buffer);
        if (pNewEnd)
            new (pNewEnd) InsertE20(*value);
        ++pNewEnd;
        pNewEnd = UninitCopyE20(position, vec->mpEnd, pNewEnd);
        if (vec->mpBegin && ((int*)vec->mpBegin)[-1] != 0)
            FUN_00f47380(vec->mpBegin);
        vec->mpBegin = buffer;
        vec->mpEnd = pNewEnd;
        vec->mpCap = buffer + newCapacity;
    }
}
}  // namespace port_00b88430

// @ 0x00b88430
namespace SP {
void Vector20::insert(Element20* pos, const Element20* value)
{
    port_00b88430::InsertOne((port_00b88430::InsertE20Vec*)this,
                             (port_00b88430::InsertE20*)pos,
                             (const port_00b88430::InsertE20*)value);
}
}  // namespace SP

struct Direction_00b7e840 { float x, y, z; };
// Texel coordinates on a cube face, clamped at the face edge.
struct CubeTexel_00b7e840 { int x, y, face; };
static __forceinline CubeTexel_00b7e840 DirectionToCubeTexel(const Direction_00b7e840& dir, int size, float half)
{
  const float ax = fabsf(dir.x);
  const float ay = fabsf(dir.y);
  const float az = fabsf(dir.z);
  CubeTexel_00b7e840 texel;
  if (az >= ax && az >= ay) {
    texel.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
    texel.y = SseTruncToInt((dir.y / az + 1.0f) * half);
    texel.face = (dir.z >= 0.0f) ? 0 : 1;
  } else if (ay >= ax) {
    texel.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
    texel.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
    texel.face = (dir.y >= 0.0f) ? 4 : 5;
  } else {
    texel.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
    texel.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
    texel.face = (dir.x >= 0.0f) ? 2 : 3;
  }
  if (texel.x == size) texel.x = size - 1;
  if (texel.y == size) texel.y = size - 1;
  return texel;
}
// @ 0x00b88590
namespace SP {
uint32_t cPlanetModel_s00b8_7dc0::GetCellValue(const RwVector3* dir)
{
  if (mContinentMapDirty) {
    mContinentMapDirty = false;
    ComputeContinents();
  }
  const CubeTexel_00b7e840 texel = DirectionToCubeTexel(*(const Direction_00b7e840*)dir, 128, 64.0f);
  unsigned int index = (unsigned int)((texel.face * 128 + texel.y) * 128 + texel.x);
  const uint16_t* cellWords = (const uint16_t*)mContinentMap;
  return cellWords[index * 2 + 1] & 0x3ff;
}
}  // namespace SP

struct GameDataList {                  // returned by cGameNounManager::GetGameDataVector
    char _p00[4];
    struct Items {
        int32_t* mpBegin;
        int32_t* mpEnd;
        int32_t* begin() const { return mpBegin; }
        int32_t* end() const { return mpEnd; }
    } mItems;                          // +0x04
};
inline float DistanceSquaredTo(const float* a, const float* b)
{
    const float x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    return x * x + y * y + z * z;
}

// @ 0x00b894a0
int32_t cCellGrid::CellFromDirection(float* dir)
{
    const float x = dir[0], ax = Abs(x);
    const float y = dir[1], ay = Abs(y);
    const float z = dir[2], az = Abs(z);

    int iX, iY, iFace;
    if (az >= ax && az >= ay) {
        iX = SseTruncToInt((x / z + 1.0f) * 32.0f);
        iY = SseTruncToInt((dir[1] / az + 1.0f) * 32.0f);
        iFace = dir[2] >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        iX = SseTruncToInt((z / y + 1.0f) * 32.0f);
        iY = SseTruncToInt((dir[0] / ay + 1.0f) * 32.0f);
        iFace = dir[1] >= 0.0f ? 4 : 5;
    } else {
        iX = SseTruncToInt((y / x + 1.0f) * 32.0f);
        iY = SseTruncToInt((dir[2] / ax + 1.0f) * 32.0f);
        iFace = dir[0] >= 0.0f ? 2 : 3;
    }
    if (iX == 0x40) iX = 0x3f;
    if (iY == 0x40) iY = 0x3f;

    const CellRec& cell = mpCells[mpGrid[(iFace * 0x40 + iY) * 0x40 + iX]];
    if (cell.mId == 0) {
        // An unowned cell belongs to the nearest city.
        void* nounMgr = FUN_00b3d300();
        const GameDataList* list = (const GameDataList*)((NounMgrOps*)nounMgr)->GetGameDataVector(
            (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0,
            (void*)FUN_00b1e500, (void*)&DAT_018c43e8);
        const GameDataList::Items& cities = list->mItems;
        int32_t* it = cities.begin();
        int32_t* const end = cities.end();
        if (it != end) {
            Vec3 local;
            const float* c = (const float*)((CityOps*)(uint32_t)*it)->GetWallsCenter(&local);
            int32_t nearest = *it;
            const float dx = dir[0] - c[0], dz = dir[2] - c[2], dy = dir[1] - c[1];
            float best = dx * dx + dy * dy + dz * dz;
            while (++it != end) {
                c = (const float*)((CityOps*)(uint32_t)*it)->GetWallsCenter(&local);
                const float d = DistanceSquaredTo(dir, c);
                if (best > d) {
                    nearest = *it;
                    best = d;
                }
            }
            return nearest;
        }
        return 0;
    }
    return cell.mId;
}

// @ 0x00b89770
void OuterVec::PushDefault()
{
    Vec3Vec* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = e + 1;
        if (e) {
            e->mpBegin = 0;
            e->mpEnd = 0;
            e->mpCapacity = 0;
        }
        return;
    }
    Vec3Vec value;
    DoInsertValue(e, value);
    value.Free();
}

struct R_s00b89830 {
    static void __cdecl FUN_00b7f6d0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00b89830 {
    __forceinline void f_s00b89830() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if ((int)*(int*)((char*)(t1076) - 4) != (int)0) {
                R_s00b89830::FUN_00f47380((unsigned int)(t1076));
            }
        }
    }
};
// @ 0x00b89830
void Vec1c::DoInsertValue28(Elem1c* position, const Elem1c& value)
{
    int t1083, t1082, t1051, t1055, t1068, t1069, t1081;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 28;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_t0)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)op1)));
            ((SpVectorV*)(((int)(t1004 + 8))))->SpVectorV::SpVectorV(*(SpVectorV const*)(((int)(t1004 + (-20)))));
        }
        int t1015 = *(int*)((char*)t1003 + 4);
        CopyVec20BBackward((unsigned int *)position, (unsigned int *)(t1015 + (-28)), (unsigned int *)t1015);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 4) = *(int*)((char*)pa8 + 4);
        ((Vec20B*)(((int)((int)position + 8))))->operator=(*(Vec20B const*)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 28;
        return;
    }
    int t1039 = (t1004 - *(int*)t1003) / 28;
    if (t1039 != 0) {
        t1083 = t1039 + t1039;
    } else {
        t1083 = 1;
    }
    if (t1083 != 0) {
        int t1042 = (t1083 * 8) - t1083;
        int t1043 = t1042 + t1042;
        int t1044 = t1043 + t1043;
        t1082 = (int)operator new[]((unsigned int)t1044, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1082 = 0;
    }
    t1051 = *(int*)t1003;
    t1055 = (int)UninitCopy1C((Elem1C const *)t1051, (Elem1C const *)position, (Elem1C *)t1082);
    R_s00b89830::FUN_00b7f6d0(t1051, position, t1082);
    if (t1055 != 0) {
        *(int*)t1055 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1055 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
        ((SpVectorV*)(((int)(t1055 + 8))))->SpVectorV::SpVectorV(*(SpVectorV const*)((int)&value + 8));
    }
    t1069 = t1055 + 28;
    t1068 = *(int*)((char*)t1003 + 4);
    t1081 = (int)UninitCopy1C((Elem1C const *)position, (Elem1C const *)t1068, (Elem1C *)t1069);
    R_s00b89830::FUN_00b7f6d0(position, t1068, t1069);
    ((il2c_m1_00b89830*)t1003)->f_s00b89830();
    *(int*)t1003 = t1082;
    *(int*)((char*)t1003 + 4) = t1081;
    char* op2 = (char*)t1003 + 8;
    *(int*)op2 = (int)(((int)(t1082 + (((t1083 * 8) - t1083) * 4))));
}

// @ 0x00b899b0
void cNatlBounds::AddBoundary(const Vec3* p2, const Vec3* p3, uint32_t count, uint32_t id)
{
    mVec34.push_back(id);
    mVec0c.PushDefault();
    mVec20.PushDefault();
    mVec0c.mpEnd[-1].assignRange(p3, p3 + count, id);
    mVec20.mpEnd[-1].assignRange(p2, p2 + count, id);
}

// @ 0x00b89a30
void cNatlBoundsBuilder::Build(TileMap* tiles)
{
    cPlanetModel* planet = SP_PlanetModel_s00b8_9a30();
    mpBounds.reset0();
    if (!mbEnabled)
        return;

    float water = planet->GetWaterHeight();
    planet->GetTerrain();

    vector<Vec3_s00b8_9a30> ground;
    vector<Vec3_s00b8_9a30> curve;
    curve.reserve(1000);
    ground.reserve(1000);
    SP::cGameNounManager* nouns = SP_NounManager();
    nouns->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (*)(void))CreateGameDataVector, Fn_00d3d420,
        (void (*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00acdff0, FUN_00b1e500,
                             (unsigned int)&DAT_018c43e8);
    mpBounds = new("Simulator/NatlBounds", 0, 0, 0, 0) cNatlBounds_s00b8_9a30();

    for (TileIterator it(tiles->mpBucketArray); it.mpNode != tiles->end_node(); it.increment()) {
        TileNode* node = it.mpNode;
        for (int edge = 0; edge < 4; ++edge) {
            if (node->mDone[edge])
                continue;
            int level = node->mLevel[edge];
            if (level <= 0)
                continue;

            TileKey key = node->mKey;
            ground.clear();
            curve.clear();
            Vec3_s00b8_9a30 p0 = node->mPos;
            Vec3_s00b8_9a30 p1 = node->mPos;
            int dx = gDirX[edge];
            int dy = gDirY[edge];
            TileKey startKey;
            Vec3_s00b8_9a30 prevCtrl;

            for (int i = 0; i <= 2000; ++i) {
                key.x += dx;
                key.y += dy;
                FUN_00b7e220(0x40, &key, &dx, &dy);
                TileIterator next = tiles->find(key);
                if (next.mpNode == tiles->end_node())
                    break;
                TileNode* n = next.mpNode;

                // Pick the outgoing edge: rotate away from edges on the same side.
                uint32_t dir = (dx + dy + (dx & 1) + ((dy & 1) + 1) * 2) & 3;
                if (n->mLevel[dir] == level) {
                    dir = (dir + 1) & 3;
                    if (n->mLevel[dir] == level) {
                        dir = (dir + 1) & 3;
                        if (n->mLevel[dir] == level)
                            dir = (dir + 1) & 3;
                    }
                } else {
                    dir = (dir - 1) & 3;
                    if (n->mLevel[(dir - 1) & 3] == level) {
                        dir = (dir - 1) & 3;
                        if (n->mLevel[(dir - 1) & 3] == level)
                            dir = (dir - 1) & 3;
                    }
                }
                n->mDone[dir] = true;
                Vec3_s00b8_9a30 p2 = n->mPos;

                if (i > 0) {
                    Vec3_s00b8_9a30 toNext = p2 - p1;
                    Vec3_s00b8_9a30 toPrev = p0 - p1;
                    float cosA = Clamp(toPrev.Dot(toNext) / (toNext.Length() * toPrev.Length()),
                                       -1.0f, 0.999f);
                    Vec3_s00b8_9a30 n0 = Cross(p0, p1).Normalized();
                    Vec3_s00b8_9a30 n1 = Cross(p1, p2).Normalized();
                    float bend = sqrtf(2.0f / (1.0f - cosA));
                    Vec3_s00b8_9a30 ctrl = (n1 + n0).Normalized() * 5.0f * bend + p1;

                    if (i > 1) {
                        Vec3_s00b8_9a30 dPos = p1 - p0;
                        Vec3_s00b8_9a30 dCtrl = ctrl - prevCtrl;
                        for (int j = 0; j < 3; ++j) {
                            float t = (float)j / 3.0f;
                            Vec3_s00b8_9a30 a = dPos * t + p0;
                            float hA = Max(water, planet->GetHeightAt(a)) + 0.6f;
                            Vec3_s00b8_9a30 b = dCtrl * t + prevCtrl;
                            float hB = Max(water, planet->GetHeightAt(b)) + 0.6f;
                            float h = hB * 0.6f + hA * 0.4f;
                            ground.push_back(a * (hA / a.Length()));
                            curve.push_back(b * (h / b.Length()));
                        }
                        if (key == startKey)
                            break;
                    } else if (i == 1) {
                        startKey = key;
                    }
                    prevCtrl = ctrl;
                }
                p0 = p1;
                p1 = p2;
                dx = gDirX[dir];
                dy = gDirY[dir];
            }

            ground.push_back(ground.front());
            curve.push_back(curve.front());
            mpBounds->AddBoundary(ground.begin(), curve.begin(), (int)ground.size(), level);
        }
    }
    mbBuilt = true;
}

static __forceinline cSPVector3 OnSphere(const cSPVector3& v, float radius) { return ScaleVec3(UnitVector(v), radius); }

// @ 0x00b8a760
namespace SP {
void cPlanetModel_s00b8_a760::RebuildPoliticalZones()
{
    float radius = GetRadius();
    uint8_t* zoneMap = mPoliticalZoneIdxMap;
    mTileMap.clear();

    // Collect every cell corner whose four cells do not all belong to the same zone.
    for (int face = 0; face < 6; ++face) {
        int yMin = (face + 2) >> 2;
        int xMin = face >> 2;
        for (int y = yMin; y <= 0x40 - yMin; ++y) {
            for (int x = xMin; x <= 0x40 - xMin; ++x) {
                CubeCell cells[4];
                cells[0].Set(x - 1, y - 1, face);
                cells[1].Set(x, y - 1, face);
                cells[2].Set(x, y, face);
                cells[3].Set(x - 1, y, face);
                if ((cells[0].x | cells[0].y) & ~63)
                    WrapCubeFace(64, &cells[0].face, &cells[0].x, &cells[0].y, 0, 0);
                if ((cells[1].x | cells[1].y) & ~63)
                    WrapCubeFace(64, &cells[1].face, &cells[1].x, &cells[1].y, 0, 0);
                if ((cells[2].x | cells[2].y) & ~63)
                    WrapCubeFace(64, &cells[2].face, &cells[2].x, &cells[2].y, 0, 0);
                if ((cells[3].x | cells[3].y) & ~63)
                    WrapCubeFace(64, &cells[3].face, &cells[3].x, &cells[3].y, 0, 0);
                char c[4];
                c[0] = zoneMap[(cells[0].face * 64 + cells[0].y) * 64 + cells[0].x];
                c[1] = zoneMap[(cells[1].face * 64 + cells[1].y) * 64 + cells[1].x];
                c[2] = zoneMap[(cells[2].face * 64 + cells[2].y) * 64 + cells[2].x];
                c[3] = zoneMap[(cells[3].face * 64 + cells[3].y) * 64 + cells[3].x];
                if (c[0] != c[1] || c[0] != c[2] || c[0] != c[3]) {
                    TileKey wrapped;
                    wrapped.x = x; wrapped.y = y; wrapped.z = face;
                    FUN_00b7e220(64, &wrapped, 0, 0);
                    TileKey key;
                    key.x = x; key.y = y; key.z = face;
                    TileValue& value = mTileMap[key];
                    Vec3 position;
                    VertexDirection(face, x, y, &position.x);
                    value.mPos = position;
                    value.mLevel[0] = c[0];
                    value.mLevel[1] = c[1];
                    value.mLevel[2] = c[2];
                    value.mLevel[3] = c[3];
                    value.mDone[0] = c[3] == c[0];
                    value.mDone[1] = c[0] == c[1];
                    value.mDone[2] = c[1] == c[2];
                    value.mDone[3] = c[2] == c[3];
                }
            }
        }
    }

    // Put the corners on the surface; a corner with two border edges is smoothed towards its neighbours.
    TileIterator_s00b8_a760 first(mTileMap.mpBucketArray);
    for (TileIterator_s00b8_a760 it = first; it.mpNode != mTileMap.end_node(); it.increment()) {
        TileNode_s00b8_a760* node = it.mpNode;
        cSPVector3 sum(0.0f, 0.0f, 0.0f);
        int borders = 0;
        for (int i = 0, prev = 3; i < 4; prev = i++) {
            if (node->mValue.mLevel[prev] != node->mValue.mLevel[i]) {
                TileKey key = node->mKey;
                key.x += ((i & 1) - 1) & ((i & 2) - 1);
                key.y += ~((i & 1) - 1) & ((i & 2) - 1);
                FUN_00b7e220(64, &key, 0, 0);
                cSPVector3 neighbour;
                VertexDirection(key.z, key.x, key.y, &neighbour.x);
                ++borders;
                sum.x += neighbour.x;
                AddInPlace(sum.y, neighbour.y);
                AddInPlace(sum.z, neighbour.z);
            }
        }
        if (borders == 2) {
            cSPVector3 direction;
            VertexDirection(node->mKey.z, node->mKey.x, node->mKey.y, &direction.x);
            const cSPVector3 position = OnSphere(AddVec3(ScaleVec3(direction, 2.0f), sum), radius);
            node->mValue.mPos.x = position.x;
            node->mValue.mPos.y = position.y;
            node->mValue.mPos.z = position.z;
        } else {
            cSPVector3 direction;
            VertexDirection(node->mKey.z, node->mKey.x, node->mKey.y, &direction.x);
            const cSPVector3 position = ScaleVec3(direction, radius);
            node->mValue.mPos.x = position.x;
            node->mValue.mPos.y = position.y;
            node->mValue.mPos.z = position.z;
        }
    }

    mpNatlBoundsBuilder->Build(&mTileMap);
}
}  // namespace SP

// @ 0x00b8aea0
namespace SP {
void cPlanetModel_s00b8_aea0::BuildPoliticalZoneMap()
{
    g_PoliticalZoneUpdateCount++;
    if (g_PoliticalZoneUpdateBusy) {
        g_PoliticalZoneUpdatePending = 1;
        return;
    }

    // Entry 0 stands for "no zone".
    g_PoliticalZoneUpdatePending = 0;
    g_PoliticalZoneUpdateBusy = 1;
    FixedIDVector continents;
    FixedVector3Vector directions;
    continents.push_back(0);
    directions.push_back(cSPVector3(0.0f, 0.0f, 0.0f));
    uint8_t* zoneMap = mPoliticalZoneIdxMap;
    int numZones = mPoliticalZonesEnd - mPoliticalZonesBegin;

    for (int i = 1; i < numZones; i++) {
        cPoliticalZone_s00b8_aea0& zone = mPoliticalZonesBegin[i];
        const int zoneContinent = GetContinent(&zone.mCenter);
        continents.push_back(zoneContinent);
        const cSPVector3& center = mPoliticalZonesBegin[i].mCenter;
        const float cz = center.z;
        const float cy = center.y;
        const float cx = center.x;
        float lengthSquared = cx * cx;
        lengthSquared += cy * cy;
        lengthSquared += cz * cz;
        lengthSquared += 1e-8f;
        const float scale = 1.0f / sqrtf(lengthSquared);
        cSPVector3 direction(scale * cx, scale * cy, scale * cz);
        directions.push_back(direction);
    }

    // 1 = texel on a land continent big enough to hold a zone; zone bits are or'ed in later.
    MaskVector mask(6 * 64 * 64);
    for (int face = 0; face < 6; face++) {
        for (int y = 0; y < 64; y++) {
            for (int x = 0; x < 64; x++) {
                float v[3];
                CubeCellDirection(face, x, y, 64, v);
                int continent = GetContinent((const cSPVector3*)v);
                bool land = mContinentFlags[continent] == 0;
                const uint32_t area = GetContinentArea(continent);
                mask.mpBegin[(face * 64 + y) * 64 + x] = (land && area >= 40) ? 1 : 0;
            }
        }
    }

    {
        // frontier[0] collects the cells of the next step.
        char allocator;
        CubeCellVectorVector frontier(numZones, allocator);
        CubeCellVectorVector pending(numZones, allocator);
        frontier[0].reserve(100);
        for (int i = 1; i < numZones; i++) {
            frontier[i].reserve(100);
            pending[i].reserve(100);
            const cSPVector3& d = directions.mpBegin[i];
            float ax = fabs(d.x);
            float ay = fabs(d.y);
            float az = fabs(d.z);
            CubeCell cell;
            if (az >= ax && az >= ay) {
                const int cellX = SseTruncToInt((d.x / d.z + 1.0f) * 32.0f);
                cell.x = cellX;
                const int cellY = SseTruncToInt((d.y / az + 1.0f) * 32.0f);
                cell.y = cellY;
                cell.face = (d.z >= 0.0f) ? 0 : 1;
            } else if (ay >= ax) {
                const int cellX = SseTruncToInt((d.z / d.y + 1.0f) * 32.0f);
                cell.x = cellX;
                const int cellY = SseTruncToInt((d.x / ay + 1.0f) * 32.0f);
                cell.y = cellY;
                cell.face = (d.y >= 0.0f) ? 4 : 5;
            } else {
                const int cellX = SseTruncToInt((d.y / d.x + 1.0f) * 32.0f);
                cell.x = cellX;
                const int cellY = SseTruncToInt((d.z / ax + 1.0f) * 32.0f);
                cell.y = cellY;
                cell.face = (d.x >= 0.0f) ? 2 : 3;
            }
            if (cell.x == 64)
                cell.x = 63;
            if (cell.y == 64)
                cell.y = 63;
            pending[i].push_back(cell);
        }

        // Grow every zone one cell ring at a time; the angle limit widens in steps of pi / 16.
        for (int step = 3; step <= 16; step++) {
            float cosLimit = cosf(step * (g_0156b5e8 * 0.0625f));
            for (int i = 1; i < numZones; i++) {
                frontier[i] = pending[i];
                pending[i].clear();
            }
            bool changed;
            do {
                changed = false;
                uint32_t bit = 2;
                for (int i = 1; i < numZones; i++, bit <<= 1) {
                    CubeCellVector& cells = frontier[i];
                    int count = cells.size();
                    for (int j = 0; j < count; j++) {
                        CubeCell& c = cells[j];
                        int x = c.x;
                        const float fx = TexelCoord(x);
                        int y = c.y;
                        const float fy = TexelCoord(y);
                        int face = c.face;
                        float v[3];
                        CubeTexelDirection(face, fx, fy, v);
                        const cSPVector3& d = directions.mpBegin[i];
                        const float dot = d.x * v[0] + d.z * v[2] + d.y * v[1];
                        if (cosLimit > dot) {
                            pending[i].push_back(c);
                            continue;
                        }
                        const int texel = (face * 64 + y) * 64 + x;
                        uint32_t old = mask.mpBegin[texel];
                        mask.mpBegin[texel] = old | bit;
                        if (old == 0) {
                            CubeCell neighbors[4];
                            const int cx = c.x;
                            neighbors[0].x = cx - 1;
                            const int cy = c.y;
                            const int cellFace = c.face;
                            neighbors[0].y = cy;
                            neighbors[0].face = cellFace;
                            CubeCell right;
                            right.x = cx + 1;
                            right.y = cy;
                            right.face = cellFace;
                            neighbors[1] = right;
                            CubeCell below;
                            below.x = cx;
                            below.y = cy - 1;
                            below.face = cellFace;
                            neighbors[2] = below;
                            CubeCell above;
                            above.x = cx;
                            above.y = cy + 1;
                            above.face = cellFace;
                            neighbors[3] = above;
                            for (int k = 0; k < 4; k++) {
                                CubeCell& n = neighbors[k];
                                if ((n.x | n.y) & ~63)
                                    WrapCubeFace(64, &n.face, &n.x, &n.y, 0, 0);
                            }
                            frontier[0].insert(frontier[0].mpEnd, neighbors, neighbors + 4);
                        }
                    }
                    if (!frontier[0].empty())
                        changed = true;
                    cells.swap(frontier[0]);
                    frontier[0].clear();
                }
            } while (changed);
        }
    }

    // Every texel goes to the nearest of the zones that reached it.
    for (int face = 0; face < 6; face++) {
        for (int y = 0; y < 64; y++) {
            float fy = TexelCoord(y);
            const int row = (face * 64 + y) * 64;
            for (int x = 0; x < 64; x++) {
                uint32_t zoneBits = mask.mpBegin[(face * 64 + y) * 64 + x];
                float v[3];
                CubeTexelDirection(face, TexelCoord(x), fy, v);
                int best = 0;
                float bestDot = -1.0f;
                uint32_t bit = 2;
                for (int k = 1; k < numZones; k++, bit <<= 1) {
                    if (zoneBits & bit) {
                        const cSPVector3& d = directions.mpBegin[k];
                        float dot = d.x * v[0] + d.z * v[2] + d.y * v[1];
                        if (dot > bestDot) {
                            bestDot = dot;
                            best = k;
                        }
                    }
                }
                zoneMap[row + x] = (uint8_t)best;
            }
        }
    }

    RebuildPoliticalZones();
}
}  // namespace SP

// @ 0x00b8bb70
bool cPlanetModel_s00b8_bb70::FindClosestWater(const SVector3* pOrigin, float fDirection, SVector3* pOut)
{
    return RayCast(pOrigin, fDirection, pOut, 1.0f, true, 0);
}

// The source goes in as a number: the vector's assignment only reads it, and a caller of CreateLandTradeRoute relies on
// its path being unchanged (0x00b8d420 keeps the points it read before the call).
static __forceinline void CopyPath(Vec3Vec& to, const Vec3Vec& from)
{
    typedef Vec20B& (Vec20B::*Copy)(uint32_t);
    (((Vec20B*)&to)->*reinterpret_cast<Copy>((Vec20B& (Vec20B::*)(const Vec20B&))&Vec20B::operator=))((uint32_t)&from);
}
// @ 0x00b8d190
void cMap_s00b8d190::FUN_00b8d190(uint32_t a, uint32_t b, const Vec3Vec& v)
{
    // The key is an unordered pair: order it in place (the parameters double as
    // the two key slots the search below reads).
    if (b < a) {
        uint32_t const t = a;
        a = b;
        b = t;
    }

    // The index is live before the count: the original orders the two locals this
    // way, which is what gives the loop its ebp/esi/edi/edx register assignment.
    int32_t i = 0;
    int32_t const n = mElems.Count();
    for (; i < n; ++i) {
        if (mElems.At(i).mA == a && mElems.At(i).mB == b) {
            CopyPath(mElems.At(i).mVec, v);
            mChanged = true;
            return;
        }
    }

    // Re-binding the container here keeps its address in the register the count
    // already computed, so the append below addresses the members off that base
    // (a disp8) instead of re-deriving them from the object pointer (a disp32).
    Vec1c& elems = mElems;
    Elem1c* e = elems.End();
    if (e < elems.Capacity()) {
        elems.SetEnd(e + 1);
        if (e) {
            e->mVec.mpBegin = 0;
            e->mVec.mpEnd = 0;
            e->mVec.mpCapacity = 0;
        }
    } else {
        Elem1c value;
        elems.DoInsertValue28(e, value);
        value.mVec.Free();
    }

    mElems.Back().mA = a;
    mElems.Back().mB = b;
    CopyPath(mElems.Back().mVec, v);
    mChanged = true;
}

namespace {
__forceinline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
__forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
__forceinline cSPVector3 Normalize(const cSPVector3& v)
{
    const float scale = 1.0f / (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f));
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
__forceinline void Store(cSPVector3& to, const cSPVector3& v)
{
    to.x = v.x;
    to.y = v.y;
    to.z = v.z;
}
}
static __forceinline float LengthSquared(const cSPVector3& v)
{
    return v.z * v.z + v.y * v.y + v.x * v.x;
}
// the path of a road; the points lie on the planet's surface
struct RoadPoints {
    Vec3* mpBegin;        // +0x00
    Vec3* mpEnd;          // +0x04
    Vec3* mpCapacity;     // +0x08
    int   mAllocator[2];  // +0x0c

    RoadPoints(const eastl::vector<cSPVector3, eastl::sp_vector_allocator>& path) { ((Vec3VecOps*)this)->CopyConstruct((void*)&path); }
    ~RoadPoints() { ((Vec3Vec*)this)->Free(); }
    cSPVector3* begin() { return (cSPVector3*)mpBegin; }
    int size() const { return mpEnd - mpBegin; }
    cSPVector3& operator[](int i) { return (cSPVector3&)mpBegin[i]; }
    __forceinline void insert(cSPVector3* position, const cSPVector3& value)
    {
        ((SpVector3*)this)->insert((Vec3f*)position, (const Vec3f*)&value);
    }
};
inline SP::cTerrainDecalSegListInfo::cTerrainDecalSegListInfo()
{
    decalSegments.mpBegin = 0;
    decalSegments.mpEnd = 0;
    decalSegments.mpCapacity = 0;
}
inline SP::cTerrainDecalSegmentInfo::cTerrainDecalSegmentInfo() {}
inline SP::cTerrainDecalSegmentInfo::cTerrainDecalSegmentInfo(const SP::cTerrainDecalSegmentInfo& other) : pos(other.pos)
{
    size = other.size;
    texID = other.texID;
    color.x = other.color.x;
    color.y = other.color.y;
    color.z = other.color.z;
    decalID = other.decalID;
}
static __forceinline void AddSegment(eastl::vector<SP::cTerrainDecalSegmentInfo, eastl::sp_vector_allocator>& segments,
                                     const SP::cTerrainDecalSegmentInfo& segment)
{
    if (segments.mpEnd < segments.mpCapacity)
        ::new (segments.mpEnd++) SP::cTerrainDecalSegmentInfo(segment);
    else
        ((Vertex3DVec&)segments).GrowAndInsert((Vertex3D*)segments.mpEnd, (const Vertex3D*)&segment);
}
// @ 0x00b8d420
void SP::cPlanetModel::CreateRoad(SP::cInterCityRoad* road)
{
    if (mpISphere != 0) {
        RoadPoints points(road->mPathData);
        int i = 0;

        // halve every step that is longer than 10
        for (int n = points.size(); i < n - 1;) {
            if (LengthSquared(points[i] - points[i + 1]) > 100.0f) {
                const cSPVector3& next = points[i + 1];
                const cSPVector3 middle = (next + points[i]) * 0.5f;
                points.insert(points.begin() + i + 1, middle);
                n++;
            } else
                i++;
        }
        ((cMap_s00b8d190*)this)->FUN_00b8d190((uint32_t)road->mpCity1.mpObject, (uint32_t)road->mpCity2.mpObject, (const Vec3Vec&)points);

        const int count = points.size();
        for (i = 0; i < count; ++i)
            Store(points[i], Normalize(points[i]) * 500.0f);

        SP::cTerrainDecalSegListInfo* info = new ("Simulator", 0, 0, 0, 0) SP::cTerrainDecalSegListInfo;
        info->pRoadInstance = road;
        for (i = 0; i < count; ++i) {
            SP::cTerrainDecalSegmentInfo segment;
            segment.pos = points[i];
            segment.size = 1.0f;
            segment.texID = 0x53496b14;
            segment.decalID = -1;
            segment.color.x = 0.4f;
            segment.color.y = 0.3f;
            segment.color.z = 0.1f;
            AddSegment(info->decalSegments, segment);
        }
        mpISphere->AddDecalSegList(info);
    }
}


// @ 0x00b8d2a0
bool cPlanetModel_s00b8_d190::HandleMessage(uint32_t id, void* msg)
{
    if (id != 0x1b537e5) {
        if (id != 0x44448ed) {
            if (id == 0x45fe992) {
                mField78 = 1;
                return false;
            }
        } else {
            mFieldEA = 1;
            mField78 = 1;
        }
        return false;
    }
    int32_t value = 0;
    if (msg != 0) {
        value = ((int32_t*)msg)[2];
    }
    UpdateMinimap(0, 1, value);
    return true;
}

// @ 0x00b8d2f0
void cPlanetModel_s00b8_d190::FUN_00b8d2f0()
{
    if (mField20 != 0) {
        mField20->v43();
        FUN_00b8c0f0();
    }
    mFieldEC = -1;
}

// ---- helpers for 0x00b8d320 (slice s00b8d320) ----
struct cLayer_s00b8_d320 {
    __forceinline void StopAudio() { ((::Layer*)this)->StopAudio(); }   // 0x00b80e40
    virtual void v00();
    virtual void Release();                // +0x04
};
struct cBase_s00b8_d320 {
    __forceinline void Shutdown() { ((::cPlanetModel*)this)->Shutdown(); }   // 0x00b8c0f0
};
struct ByteVec_s00b8_d320 {
    char* mpBegin; char* mpEnd; char* mpCap;
    void* mAllocator[2];                   // +0x0c allocator (8 bytes)
    void resize(unsigned int n);           // 0x00b87c70
    __forceinline ByteVec_s00b8_d320* CopyCtor(const ByteVec_s00b8_d320* src) { return (ByteVec_s00b8_d320*)((ByteVec*)this)->CopyCtor((const ByteVec*)src); } // 0x00b85fb0
    void swap(ByteVec_s00b8_d320* other);  // 0x00b86980
    ~ByteVec_s00b8_d320() { if (mpBegin && ((int*)mpBegin)[-1] != 0) FUN_00f47380(mpBegin); }
};
struct Elem18_s00b8_d320 { char b[0x18]; };
struct Vec18_s00b8_d320 {
    Elem18_s00b8_d320* mpBegin; Elem18_s00b8_d320* mpEnd; Elem18_s00b8_d320* mpCap;
    void* mAllocator[2];                   // +0x0c allocator (8 bytes)
    __forceinline void Resize(unsigned int n) { ((Vertex2DVec*)this)->Resize(n); }           // 0x00b85f30
    Vec18_s00b8_d320* CopyCtor(const Vec18_s00b8_d320* src);     // 0x00b84b10
    void swap(Vec18_s00b8_d320* other);    // 0x00b85ea0
    ~Vec18_s00b8_d320() { if (mpBegin && ((int*)mpBegin)[-1] != 0) FUN_00f47380(mpBegin); }
};
struct cPlanetModelSub_s00b8_d320 {
    char pad0[0x48];
    void* mpBuf48;          // +0x48
    char pad1[0x78 - 0x4c];
    void* mpBuf78;          // +0x78
    Vec18_s00b8_d320 mVerts;           // +0x7c
    ByteVec_s00b8_d320 mBytes;         // +0x90
    cLayer_s00b8_d320* mpLayer;        // +0xa4
    void Shutdown2();
};
static inline void ResizeTo0(ByteVec_s00b8_d320& v) { v.resize(0); }
static inline void ResizeTo0(Vec18_s00b8_d320& v) { v.Resize(0); }
template <class V> static __forceinline void ClearAndShrink(V& v)
{
    if (v.mpEnd - v.mpBegin != 0)
        ResizeTo0(v);
    V tmp;
    tmp.CopyCtor(&v);
    v.swap(&tmp);
}
// @ 0x00b8d320 ?Shutdown2@cPlanetModelSub@@QAEXXZ
void cPlanetModelSub_s00b8_d320::Shutdown2()
{
    ((cBase_s00b8_d320*)((char*)this - 4))->Shutdown();
    mpLayer->StopAudio();
    mpLayer->Release();
    mpLayer = 0;
    FUN_00f47380(mpBuf48);
    FUN_00f47380(mpBuf78);
    mpBuf48 = 0;
    mpBuf78 = 0;
    ClearAndShrink(mBytes);
    ClearAndShrink(mVerts);
}

// @ 0x00b7f190
extern "C" float g_156b614[4] = { 0.0f, 0.0f, 0.0f, 1.0f };  // 0x0156b614 identity quaternion
Quaternion* cPlanetModel_s00b7_ea80::BuildSurfaceOrientation(Quaternion* out, const Vec3* a)
{
    if (mpISphere) {
        void** vt = *(void***)mpSphere;
        ((void(__thiscall*)(void*, Quaternion*, const Vec3*))vt[0x10c / 4])(mpSphere, out, a);
        return out;
    }
    out->x = g_156b614[0];
    out->y = g_156b614[1];
    out->z = g_156b614[2];
    out->w = g_156b614[3];
    return out;
}

// @ 0x00b7e390
float SP::cPlanetModel::GetWaterHeight() const
{
    if (mpISphere != 0) {
        cTerrainMapSet* t = mpISphere->GetMapSet();
        return t->mWaterHeight * t->mMaxHeight + t->mRadius;
    }
    return 0.0f;
}

// @ 0x00b7e4d0
float SP::cPlanetModel::GetMinAltitude() const
{
    if (mpISphere != 0) {
        if (mpISphere->GetMapSet() != 0)
            return mpISphere->GetMapSet()->mRadius;
    }
    return 500.0f;
}

// ===================== migrated from match/slices/s00473890/s00473890.cpp =====================
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);   // 0x0042dee0
extern "C" int __cdecl FUN_004b6bf0(...);
#pragma pack(push, 1)
struct Fr0_00473890 {
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l33;
    int dead3[4];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_00473890 { void FUN_00473890(int a4); };
// @ 0x00473890
void D_00473890::FUN_00473890(int a4)
{
    Fr0_00473890 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 * 12), (unsigned int)4, (unsigned int)0) : 0);
        fb.v_l52 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l48 = (int)(int)*(int*)(char*)(int)this;
        fb.v_l16 = (int)(int)FUN_004b6bf0((unsigned int)fb.v_l48, (unsigned int)fb.v_l52, (unsigned int)fb.v_l12);
        fb.v_l33 = (unsigned char)0;
        fb.v_l44 = fb.v_l12;
        fb.v_l40 = fb.v_l48;
        for (; fb.v_l40 != fb.v_l52; fb.v_l40 = fb.v_l40 + 12, fb.v_l44 = fb.v_l44 + 12) {
        }
        fb.v_l64 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12);
        fb.v_l60 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l60 != 0) {
            if ((int)*(int*)((char*)fb.v_l60 - 4) != 0) {
                fb.v_l56 = fb.v_l60;
                FUN_00f47380((void*)fb.v_l56);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l8 * 12 + fb.v_l12;
        *(int*)((char*)(int)this + 8) = (int)(int)(a4 * 12 + (int)*(int*)(char*)(int)this);
    }
    return;
}

// ===================== migrated from match/slices/s00b7daf0/s00b7daf0.cpp =====================
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

// Declarations the functions below use (from _at_00b7daf0_b.cpp).
struct cPlanetModel_s00c1_7de0 : cPlanetModel {
  float __thiscall GetLookAtRange();
};

// @ 0x00b7e500
float __thiscall cPlanetModel_s00c1_7de0::GetLookAtRange() {
  float r;
  if (mpISphere != 0 && mpISphere->GetMap() != 0)
    r = mpISphere->GetMap()->mRadius;
  else
    r = 500.0f;
  return r + r;
}

inline double ClampToUnit(double v) { return (v >= 1.0) ? 1.0 : (v < -1.0) ? -1.0 : v; }
inline RwVector3 ScaledVector(const RwVector3& v, float scale)
{
    RwVector3 scaled;
    scaled.x = scale * v.x;
    scaled.y = scale * v.y;
    scaled.z = scale * v.z;
    return scaled;
}

// @ 0x00b7e560
RwVector3* RandomDirection3(RwVector3* out)
{
    // Points of the cube until one falls into the unit sphere, not too close to its centre.
    RwVector3 point;
    float lengthSquared;
    do {
        point.x = (float)ClampToUnit(2.0 * SP::sMathRandom.RandomDoubleUniform() - 1.0);
        point.y = (float)ClampToUnit(2.0 * SP::sMathRandom.RandomDoubleUniform() - 1.0);
        point.z = (float)ClampToUnit(2.0 * SP::sMathRandom.RandomDoubleUniform() - 1.0);
        lengthSquared = (point.z * point.z + point.x * point.x) + point.y * point.y;
    } while (lengthSquared > 1.0f || lengthSquared < 0.0001f);
    const cSPVector3 direction = ScaledVector(point, 1.0f / sqrtf(lengthSquared));
    out->x = direction.x;
    out->y = direction.y;
    out->z = direction.z;
    return out;
}

// @ 0x00b7e680
uint16_t __cdecl SP::FloatToHeight16(float v)
{
  int n = SseRoundToInt(v * 32767.0f) + 0x8000;
  int z = 0;
  uint16_t* p = n > 0 ? (uint16_t*)&n : (uint16_t*)&z;
  return *p;
}

struct S15ddc84_s00b7e6c0 { void __thiscall FUN_007a4420(int,int,int,int); };
struct Misc6c0_s00b7e6c0 {
  char pad00[8];
  void* mpObj;   // +8
  void __thiscall FUN_00b7e6c0();
};
// @ 0x00b7e6c0
void __thiscall Misc6c0_s00b7e6c0::FUN_00b7e6c0()
{
  void* p = mpObj;
  if (p != 0) {
    mpObj = 0;
    (*(void(__thiscall*)(void*))((*(void***)p)[2]))(p);
  }
  ((S15ddc84_s00b7e6c0*)gStaticBufferDraw)->FUN_007a4420(0, 3, 4, 0x400);
}

template <class T> inline const T& Min_s00b7e6f0(const T& a, const T& b) { if (b < a) return b; return a; }

struct UF_s00b7e6f0 {
  uint16_t* mParent;  // +0
  uint16_t* mEnd;     // +4
  void FUN_00b7e150(uint16_t a, uint16_t b);   // defined in _at_00b7daf0_b.cpp: retail compiles its caller 0x00b7e6f0 without its body
  uint16_t FUN_00b7e6f0(uint16_t a, uint16_t b);
  int FUN_00b7e790(int limit, uint32_t seed);   // returns the number of roots
  int Size() const { return (int)(mEnd - mParent); }
  uint16_t Find(uint16_t i)
  {
    while (mParent[i] < i)
      i = mParent[i];
    return i;
  }
};

// ===================== moved from match/slices/s00b7daf0/s00b7daf0.cpp =====================
unsigned int* __cdecl Memset32(unsigned int*, unsigned int, int);   // 0x0092cb00
struct cPlanetModel_s00b7e1a0 {
  char pad00[0x4c];
  uint32_t* mContinentMap;   // +0x4c
  char pad50[0x2c];
  uint8_t* mBits;            // +0x7c
  void __thiscall FUN_00b7e1a0();
};
// @ 0x00b7e1a0
void __thiscall cPlanetModel_s00b7e1a0::FUN_00b7e1a0() {
  Memset32((unsigned int*)mBits, 0, 0x3000);
  unsigned* p = mContinentMap;
  for (int i = 0; i < 0x18000; ++i)
    p[i] &= 0xc3ffffff;
}

struct cTerrainMapSet_s00b7e3e0 {
  char pad00[0x34];
  float mRadius;      // +0x34
  float mMaxHeight;   // +0x38
  float mWaterHeight; // +0x3c
    __forceinline float GetHeightAt(float* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct ISphere_s00b7e3e0 {
  virtual void a(); virtual void b(); virtual void c();
  virtual cTerrainMapSet_s00b7e3e0* GetMap();          // slot 0xc
};
struct cPlanetModel_s00b7e3e0 {
  char pad00[0x20];
  void* mpSphere;      // +0x20
  ISphere_s00b7e3e0* mpISphere;     // +0x24
  bool __thiscall FUN_00b7e3e0(float* p);
};
// @ 0x00b7e3e0
bool __thiscall cPlanetModel_s00b7e3e0::FUN_00b7e3e0(float* p) {
  if (mpISphere != 0) {
    float h = ((const ::SP::cTerrainMapSet*)mpISphere->GetMap())->GetHeightAt(*(const cSPVector3*)p);
    cTerrainMapSet_s00b7e3e0* t2 = mpISphere->GetMap();
    if (h < t2->mWaterHeight * t2->mMaxHeight + t2->mRadius)
      return true;
  }
  return false;
}

struct GameModeFlags_s00b7e4b0 {
  char pad00[0xe8];
  bool fE8;   // +0xe8
  bool fE9;   // +0xe9
  bool fEA;   // +0xea
  void __thiscall FUN_00b7e4b0();
};
// @ 0x00b7e4b0
void __thiscall GameModeFlags_s00b7e4b0::FUN_00b7e4b0() {
  bool b = true;
  fE8 = b;
  fE9 = b;
  fEA = b;
}

// @ 0x00b7e6f0
uint16_t UF_s00b7e6f0::FUN_00b7e6f0(uint16_t a, uint16_t b)
{
  uint16_t r = Min_s00b7e6f0(Find(a), Find(b));
  FUN_00b7e150(a, r);
  FUN_00b7e150(b, r);
  return r;
}
// @ 0x00b7e790
int UF_s00b7e6f0::FUN_00b7e790(int limit, uint32_t seed)
{
  for (int i = 0, n = Min_s00b7e6f0(limit, Size()); i < n; ++i)
    mParent[i] = Find(mParent[i]);
  int count = 0;
  for (int j = 0, n = Min_s00b7e6f0(limit, Size()); j < n; ++j) {
    if (mParent[j] == j)
      mParent[j] = (uint16_t)(seed & count++);
    else
      mParent[j] = mParent[mParent[j]];
  }
  return count;
}

struct cPlanetModel_s00b7e840 {
  char pad00[0x4c];
  uint32_t* mContinentMap;   // +0x4c
  uint32_t __thiscall GetAverageRadius(float* p);
};
// @ 0x00b7e840
uint32_t __thiscall cPlanetModel_s00b7e840::GetAverageRadius(float* p)
{
  const CubeTexel_00b7e840 texel = DirectionToCubeTexel(*(const Direction_00b7e840*)p, 128, 64.0f);
  return mContinentMap[(texel.face * 128 + texel.y) * 128 + texel.x];
}

// ===================== migrated from match/slices/s00b7ea80/s00b7ea80.cpp =====================
void FUN_00f8afd0(unsigned a, unsigned b, float c, int d, int e, int f, void* out);  // 0x00f8afd0
// @ 0x00b7ec50
float cPlanetModel_s00b7_ea80::FUN_ec50()
{
    float out;
    if (f28 < 0.0f) {
        int a = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
        unsigned u1 = *(unsigned*)(a + 0xc);
        int b = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
        unsigned u2 = *(unsigned*)(b + 8);
        int c = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
        FUN_00f8afd0(u1, u2, *(float*)(c + 0x3c), 0, 0, 0, &out);
        f28 = out;
    }
    return f28;
}

// @ 0x00b7efe0
float cPlanetModel_s00b7_ea80::FUN_efe0(float p)
{
    float r = GetRadiusAt(*(unsigned*)&p);
    float h;
    if (mpISphere) {
        int m = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
        h = *(float*)(m + 0x3c) * *(float*)(m + 0x38) + *(float*)(m + 0x34);
    } else {
        h = 0.0f;
    }
    if (r < h) {
        if (mpISphere) {
            int m = ((int(__thiscall*)(void*))VTC(mpISphere, 0xc))(mpISphere);
            h = *(float*)(m + 0x3c) * *(float*)(m + 0x38) + *(float*)(m + 0x34);
        } else {
            h = 0.0f;
        }
        r = h;
    }
    return r;
}

struct cTerrainSphere_s00b7f1f0 {
    void BuildSurfaceOrientation(Quaternion* out, const Vec3& a, const Vec3& b) const;      // 0x00f9c960
    void BuildSurfaceOrientation2(Quaternion* out, const Vec3& a, const Vec3& b);           // 0x00f9c660
};
// @ 0x00b7f1f0
Quaternion* cPlanetModel_s00b7_ea80::BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b)
{
    if (mpISphere) {
        ((cTerrainSphere_s00b7f1f0*)mpSphere)->BuildSurfaceOrientation(out, *a, *b);
        return out;
    }
    out->x = g_156b614[0];
    out->y = g_156b614[1];
    out->z = g_156b614[2];
    out->w = g_156b614[3];
    return out;
}

// @ 0x00b7f250
Quaternion* cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2(Quaternion* out, const Vec3* a, const Vec3* b)
{
    if (mpISphere) {
        ((cTerrainSphere_s00b7f1f0*)mpSphere)->BuildSurfaceOrientation2(out, *a, *b);
        return out;
    }
    out->x = g_156b614[0];
    out->y = g_156b614[1];
    out->z = g_156b614[2];
    out->w = g_156b614[3];
    return out;
}

struct cTerrainSphere_s00b7f2b0 {
    void BuildPitchedSurfaceOrientation(Quaternion* out, const Vec3& a, const Vec3& b, float c) const; // 0x00f9c4c0
    void BuildSurfaceNormalOrientation(Quaternion* out, const Vec3& a, const Vec3& b, float c) const;  // 0x00f9c580
};
// @ 0x00b7f2b0
Quaternion* cPlanetModel_s00b7_ea80::BuildPitchedSurfaceOrientation(Quaternion* out, const Vec3* a, const Vec3* b, float c)
{
    if (mpISphere) {
        ((cTerrainSphere_s00b7f2b0*)mpSphere)->BuildPitchedSurfaceOrientation(out, *a, *b, c);
        return out;
    }
    out->x = g_156b614[0];
    out->y = g_156b614[1];
    out->z = g_156b614[2];
    out->w = g_156b614[3];
    return out;
}

// @ 0x00b7f320
Quaternion* cPlanetModel_s00b7_ea80::BuildSurfaceNormalOrientation(Quaternion* out, const Vec3* a, const Vec3* b, float c)
{
    if (mpISphere) {
        ((cTerrainSphere_s00b7f2b0*)mpSphere)->BuildSurfaceNormalOrientation(out, *a, *b, c);
        return out;
    }
    out->x = g_156b614[0];
    out->y = g_156b614[1];
    out->z = g_156b614[2];
    out->w = g_156b614[3];
    return out;
}

void FUN_00b7e0b0(void* p);   // 0x00b7e0b0
// @ 0x00b7f390
void cPlanetModel_s00b7_ea80::FUN_f390(int v)
{
    if (fec != v) {
        if (mpSphere) {
            switch (v) {
            case 0x1654c01: case 0x1654c02: case 0x1654c04:
            case 0x1654c05: case 0x1654c06: case 0x1654c10:
                FUN_00b7e0b0((void*)mpSphere);
            }
        }
        fec = v;
    }
}

// ===================== migrated from match/slices/s00b82470/s00b82470.cpp =====================
struct Vec3_s00b82470 { float x, y, z; };
struct hkWorld_s00b82470;
struct SimMode_s00b82470 { char pad[0x20]; int mMode; };
static __forceinline SimMode_s00b82470* GetSim_s00b82470() { return (SimMode_s00b82470*)SP::GonzagoPhysics(); }   // 0x00b3d310
extern SimMode_s00b82470* g_sim_s00b82470;           // 0x0167eae8
extern Vec3_s00b82470 g_InvalidPosition;             // 0x016881f0
extern hkWorld_s00b82470* gWorld_s00b82470;          // 0x0167ecd0
extern const float g_0145c12c;                        // 0x0145c12c 2000.0f
extern const float g_13ec4b8;                         // 0x013ec4b8
extern float kPoolStep_s00b82470;                    // 0x013ec478
extern float kDefaultHeight_01465414;               // 0x01465414
extern const float kFloatHundredth;              // 0x013eb960
extern const float g_f1470f1c;                     // 0x01470f1c
extern float g_01486110;                        // 0x01486110
extern const float gkOne;                             // 0x01485720
extern const float g_zero;                           // 0x01485378
extern float g_floatEpsilon;                          // 0x01471064 (0.5)
namespace TE { extern const float kHeightUnit; }     // 0x0140d4f8
struct cTerrainMapSet_s00b82470 {
    char  pad0[0x34];
    float mRadius;
    float mMaxHeight;
    float mWaterHeight;
    __forceinline float GetHeightAt(const Vec3_s00b82470* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct cITerrainSphere_s00b82470 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cTerrainMapSet_s00b82470* GetMapSet();    // +0xc
};
struct cTerrainMapBase_s00b82470 {
    char pad0[8];
    int mDim;                 // +0x08
    char padc[4];
    uint16_t* mpData;         // +0x10
};
struct SnapOpt_s00b82470 {
    virtual void f();
    bool on;
    SnapOpt_s00b82470() : on(true) {}
};
struct RadialRay_s00b82470 {
    Vec3_s00b82470 pos;
    float pad0;
    float h0;
    float h1;
};
struct ProjRay_s00b82470 {
    Vec3_s00b82470 pos;
    float pad0;
    Vec3_s00b82470 dir;
    float pad1;
    float h0;
    uint32_t tail;
};
struct RayHitResult_s00b82470 {
    int status;
    char pad04[0xc];
    Vec3_s00b82470 pos;
    float w;
    void* normalOut;
    void* distOut;
    void* userData;
    void* entity;
};
void __cdecl FUN_00b65b10_s00b82470(const RadialRay_s00b82470* ray, hkWorld_s00b82470* world, void* obj, bool useWorld, uint32_t filterInfo, RayHitResult_s00b82470* out);   // 0x00b65b10
struct C103;
void FUN_00b672e0(unsigned int, unsigned int, unsigned int, C103*);   // 0x00b672e0
static __forceinline void FUN_00b672e0_s00b82470(const ProjRay_s00b82470* ray, void* self, hkWorld_s00b82470* world, RayHitResult_s00b82470* out) { ((void (*)(const ProjRay_s00b82470*, void*, hkWorld_s00b82470*, RayHitResult_s00b82470*))FUN_00b672e0)(ray, self, world, out); }
// 0x005a9c40: inline in the original's header, so cl knows that the call leaves the caller's vectors alone.
inline bool __cdecl IntersectRaySphere(const Vec3_s00b82470& origin, const Vec3_s00b82470& direction, const Vec3_s00b82470& center, float radius, float* pDistance)
{
    const Vec3_s00b82470 d = { origin.x - center.x, origin.y - center.y, origin.z - center.z };
    float a = direction.x * direction.x + direction.y * direction.y + direction.z * direction.z;
    float b = direction.x * d.x + direction.y * d.y + direction.z * d.z;
    float c = d.x * d.x + d.y * d.y + d.z * d.z - radius * radius;
    float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    double s = sqrt(discriminant);
    float t0 = (float)(-b - s);
    if (s - b < 0.0)
        return false;
    if (pDistance) {
        if (t0 <= 0.0f)
            *pDistance = 0.0f;
        else
            *pDistance = t0 / a;
    }
    return true;
}
struct cPlanetModel_s00b82470 {
    char pad00[0x20];
    void* mpSphere;
    cITerrainSphere_s00b82470* mpISphere;
    char pad28[0xf0 - 0x28];
    uint8_t mFlagF0;

    Vec3_s00b82470* RayCast(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir);
    Vec3_s00b82470* Project(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir);
    Vec3_s00b82470* DirectionToSurfacePosition(Vec3_s00b82470* out, const Vec3_s00b82470* dir);
    Vec3_s00b82470* ToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in);
    Vec3_s00b82470* ToSurface2(Vec3_s00b82470* out, const Vec3_s00b82470* in);
    __forceinline float GetRadiusAt(const Vec3_s00b82470* pos) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned)pos); }   // 0x00b7ef70
    float GetRadiusX2();
    void FUN_00b7f060(Vec3_s00b82470* out, const Vec3_s00b82470* pos, float* dist);
    Vec3_s00b82470* ProjectRay(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir, float maxT);
    Vec3_s00b82470* ProjectOpt(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir, SnapOpt_s00b82470* opt);
    Vec3_s00b82470* SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);
    Vec3_s00b82470* SnapA(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);
    Vec3_s00b82470* SnapDispatch(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);
    Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, char a, char b, char c, char d);
    float SurfaceDistance(const Vec3_s00b82470* p, const Vec3_s00b82470* dir);
    int ClassifyPoint(const Vec3_s00b82470* dir);
    float SampleTerrainHeight(const Vec3_s00b82470* dir);
};

template <class T> static inline const T& MinRef_s00b82470(const T& a, const T& b) { return (b < a) ? b : a; }

// A ray from the planet's centre; retail aligns it to 16 bytes, too.
__declspec(align(16)) struct SurfaceRay {
    struct { float x, y, z, w; } mPos;
    float mLength;
    float mMaxT;
    SurfaceRay() : mLength(0.0f), mMaxT(0.0f) { mPos.w = 0.0f; }
};

// A ray and its length; retail aligns it to 16 bytes.
struct RayVector_s00b82470 { float x, y, z, w; };
__declspec(align(16)) struct SegmentRay_s00b82470 {
    RayVector_s00b82470 mPos;
    RayVector_s00b82470 mDir;
    float mLength;
    uint32_t mMaxT;                 // the bits of a float: retail copies it as an integer
    SegmentRay_s00b82470(const Vec3_s00b82470& pos, const Vec3_s00b82470& dir, float length)
    {
        mPos.x = pos.x; mPos.y = pos.y; mPos.z = pos.z; mPos.w = 0.0f;
        mDir.x = dir.x; mDir.y = dir.y; mDir.z = dir.z; mDir.w = 0.0f;
        mLength = length;
    }
};

struct tPoint_00b82110 {
    float x, y, z;
    tPoint_00b82110() {}
    tPoint_00b82110(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    tPoint_00b82110(const tPoint_00b82110& p) : x(p.x), y(p.y), z(p.z) {}
    tPoint_00b82110& operator=(const tPoint_00b82110& p) { x = p.x; y = p.y; z = p.z; return *this; }
    tPoint_00b82110 operator+(const tPoint_00b82110& p) const { return tPoint_00b82110(x + p.x, y + p.y, z + p.z); }
    tPoint_00b82110 operator-(const tPoint_00b82110& p) const { return tPoint_00b82110(x - p.x, y - p.y, z - p.z); }
    tPoint_00b82110 operator*(float s) const { return tPoint_00b82110(x * s, y * s, z * s); }
    bool operator==(const tPoint_00b82110& p) const { return x == p.x && y == p.y && z == p.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct tTerrainScale_00b82110 { char mPad00[0x34]; float mBase, mScale, mHeight; };
struct tTerrain_00b82110 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual tTerrainScale_00b82110* GetScale();       // +0x0c
};

// @ 0x00b82110
// Where a ray meets the planet: the ground, or its water sphere when that is nearer or there is no ground to hit.
cSPVector3 SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition(cSPVector3 const & rayStart, cSPVector3 const & rayDirection) const
{
    cPlanetModel_s00b8_15a0* const planet = (cPlanetModel_s00b8_15a0*)this;
    const tPoint_00b82110& from = (const tPoint_00b82110&)rayStart;
    const tPoint_00b82110& direction = (const tPoint_00b82110&)rayDirection;
    tPoint_00b82110 hit;
    planet->FUN_00b82060((Vec3*)&hit, (int)&rayStart, (int)&rayDirection);
    float radius;
    if (planet->mpISphere) {
        const tTerrainScale_00b82110* const scale = ((tTerrain_00b82110*)planet->mpISphere)->GetScale();
        radius = scale->mHeight * scale->mScale + scale->mBase;
    } else {
        radius = 0.0f;
    }
    if (from.LengthSquared() >= radius * radius) {
        float distance;
        if (IntersectRaySphere((const Vec3_s00b82470&)from, (const Vec3_s00b82470&)direction, g_InvalidPosition, radius, &distance)) {
            const tPoint_00b82110 water = from + direction * distance;
            if (hit == (const tPoint_00b82110&)g_InvalidPosition || (water - from).LengthSquared() < (hit - from).LengthSquared()) {
                return (const cSPVector3&)water;
            }
        }
    }
    return (const cSPVector3&)hit;
}

// @ 0x00b82470
Vec3_s00b82470* cPlanetModel_s00b82470::ProjectRay(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir, float maxT)
{
    if (GetSim_s00b82470()->mMode == 0) {
        Vec3_s00b82470 p;
        RayCast(&p, from, dir);
        if (p.x != g_InvalidPosition.x || p.y != g_InvalidPosition.y || p.z != g_InvalidPosition.z) {
            Vec3_s00b82470 d;
            d.x = from->x - p.x;
            d.y = from->y - p.y;
            d.z = from->z - p.z;
            const float dist = sqrtf(d.y * d.y + (d.x * d.x + d.z * d.z));

            const Vec3_s00b82470 direction = { dir->x, dir->y, dir->z };
            SegmentRay_s00b82470 ray(*from, direction, dist);
            ray.mMaxT = *(const uint32_t*)&maxT;

            RayHitResult_s00b82470 hit;
            hit.normalOut = 0;
            hit.distOut = 0;
            hit.userData = 0;
            hit.entity = 0;
            FUN_00b672e0_s00b82470((ProjRay_s00b82470*)&ray, this, gWorld_s00b82470, &hit);
            p = hit.pos;
        }
        out->x = p.x;
        out->y = p.y;
        out->z = p.z;
        return out;
    }
    RayCast(out, from, dir);
    return out;
}

// @ 0x00b82dc0
Vec3_s00b82470* cPlanetModel_s00b82470::SnapDispatch(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag)
{
    if (mFlagF0 != 0) {
        SnapA(out, in, flag);
        return out;
    }
    SnapB(out, in, flag);
    return out;
}

// @ 0x00b830b0
float cPlanetModel_s00b82470::SampleTerrainHeight(const Vec3_s00b82470* dir)
{
    if (mpISphere != 0) {
        cTerrainMapSet_s00b82470* m = mpISphere->GetMapSet();
        int dim = (*(cTerrainMapBase_s00b82470**)((char*)m + 8))->mDim;
        uint16_t* data = (*(cTerrainMapBase_s00b82470**)((char*)m + 8))->mpData;

        float x = dir->x;
        float y = dir->y;
        float z = dir->z;
        float ax = (float)fabs((double)x);
        float ay = (float)fabs((double)y);
        float az = (float)fabs((double)z);

        float u, v;
        int face;
        if (az >= ax && az >= ay) {
            u = (x / z + gkOne) * g_floatEpsilon;
            v = (y / az + gkOne) * g_floatEpsilon;
            face = (z >= g_zero) ? 0 : 1;
        } else if (ay >= ax) {
            u = (z / y + gkOne) * g_floatEpsilon;
            v = (x / ay + gkOne) * g_floatEpsilon;
            face = (y >= g_zero) ? 4 : 5;
        } else {
            u = (y / x + gkOne) * g_floatEpsilon;
            v = (z / ax + gkOne) * g_floatEpsilon;
            face = (x >= g_zero) ? 2 : 3;
        }

        int lastU = dim - 1;
        int fu = SseFloorToInt((float)dim * u);
        int cu = MinRef_s00b82470(fu, lastU);
        int lastV = dim - 1;
        int fv = SseFloorToInt((float)dim * v);
        int cv = MinRef_s00b82470(fv, lastV);

        int raw = (int)data[(face * dim + cv) * dim + cu];
        float h = (float)(raw - 0x8000) * TE::kHeightUnit;
        return h * m->mMaxHeight + m->mRadius;
    }
    return kDefaultHeight_01465414;
}

static __forceinline float WaterRadius(const cTerrainMapSet_s00b82470* map) { return map->mWaterHeight * map->mMaxHeight + map->mRadius; }
static __forceinline bool IsNoHit(const Vec3_s00b82470& p) { return p.x == g_InvalidPosition.x && p.y == g_InvalidPosition.y && p.z == g_InvalidPosition.z; }
static __forceinline float DistanceSquared(const Vec3_s00b82470& a, const Vec3_s00b82470& b)
{
    const Vec3_s00b82470 d = { a.x - b.x, a.y - b.y, a.z - b.z };
    return d.z * d.z + d.y * d.y + d.x * d.x;
}

// Casts a ray at the planet's surface and at objects, and takes the water's surface when that is nearer.
// @ 0x00b82620
Vec3_s00b82470* cPlanetModel_s00b82470::ProjectOpt(Vec3_s00b82470* out, const Vec3_s00b82470* from, const Vec3_s00b82470* dir, SnapOpt_s00b82470* opt)
{
    if (((SimMode_s00b82470*)SP::GonzagoPhysics())->mMode == 0) {
        Vec3_s00b82470 p;
        RayCast(&p, from, dir);
        float length = g_0145c12c;
        if (!IsNoHit(p))
            length = sqrtf(DistanceSquared(*from, p));
        const Vec3_s00b82470 direction = { dir->x, dir->y, dir->z };
        const Vec3_s00b82470 origin = { from->x, from->y, from->z };
        SegmentRay_s00b82470 ray(origin, direction, length);
        ray.mMaxT = (uint32_t)opt;
        RayHitResult_s00b82470 hit;
        hit.normalOut = 0;
        hit.distOut = 0;
        hit.userData = 0;
        hit.entity = 0;
        FUN_00b672e0_s00b82470((ProjRay_s00b82470*)&ray, this, (hkWorld_s00b82470*)DAT_0167ecd0, &hit);
        if (hit.status != 0)
            p = hit.pos;

        // The water's radius, then the distance to the water. Retail's registers need the write through a pointer.
        float water;
        float* const pWater = &water;
        *pWater = mpISphere != 0 ? WaterRadius(mpISphere->GetMapSet()) : 0.0f;
        if (from->x * from->x + (from->y * from->y + from->z * from->z) >= water * water &&
            IntersectRaySphere(*from, *dir, g_InvalidPosition, water, &water)) {
            const Vec3_s00b82470 step = { dir->x * water, dir->y * water, dir->z * water };
            const Vec3_s00b82470 q = { from->x + step.x, from->y + step.y, from->z + step.z };
            if (IsNoHit(p) || DistanceSquared(q, *from) < DistanceSquared(p, *from)) {
                out->x = q.x;
                out->y = q.y;
                out->z = q.z;
                return out;
            }
        }
        out->x = p.x;
        out->y = p.y;
        out->z = p.z;
        return out;
    }
    Project(out, from, dir);
    return out;
}

extern "C" const float kRotateStepAngle;    // 0x013ec478
// Sets the start of a ray from the planet's centre. The position comes by value: retail copies it first.
static inline void SetRayPosition(SurfaceRay& ray, cSPVector3 position)
{
    ray.mPos.x = position.x;
    ray.mPos.y = position.y;
    ray.mPos.z = position.z;
    ray.mPos.w = 0.0f;
}
static inline void SetSurfaceRay(SurfaceRay& ray, cSPVector3 position, float length, float maxT)
{
    SetRayPosition(ray, position);
    ray.mLength = length;
    ray.mMaxT = maxT;
}
static inline float PositionLengthSquared(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }

// Snaps a position to the terrain, or to an object above it that a ray from the planet's centre hits.
// @ 0x00b82970
Vec3_s00b82470* cPlanetModel_s00b82470::SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag)
{
    const cSPVector3& position = *(const cSPVector3*)in;
    if (((SimMode_s00b82470*)SP::GonzagoPhysics())->mMode == 0) {
        cSPVector3 surface;
        ((const SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition(&surface, &position);
        const float surfaceSquared = surface.x * surface.x + (surface.z * surface.z + surface.y * surface.y);
        const float surfaceRadius = sqrtf(surfaceSquared);

        SurfaceRay ray;
        if (flag != 0) {
            SetSurfaceRay(ray, position, kRotateStepAngle, surfaceRadius - sqrtf(PositionLengthSquared(position)));
        } else {
            SetRayPosition(ray, surface);
            ray.mLength = ((cPlanetModel_s00c1_7de0*)this)->GetLookAtRange() - surfaceRadius;
            ray.mMaxT = 0.0f;
        }

        RayHitResult hit;
        hit.normalOut = 0;
        hit.distOut = 0;
        hit.userData = 0;
        hit.entity = 0;
        FUN_00b65b10((const RadialRay*)&ray, DAT_0167ecd0, 0, true, 6, &hit);
        const cSPVector3& hitPosition = (const cSPVector3&)hit.pos;
        if (hit.status != 0 && surfaceSquared < PositionLengthSquared(hitPosition)) {
            out->x = hitPosition.x;
            out->y = hitPosition.y;
            out->z = hitPosition.z;
            return out;
        }
        out->x = surface.x;
        out->y = surface.y;
        out->z = surface.z;
        return out;
    }
    ((const SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3*)out, &position);
    return out;
}

static inline const float& HigherOf(const float& a, const float& b) { return a > b ? a : b; }
static inline cSPVector3 ScaledToRadius(const cSPVector3& v, float lengthSquared, float radius)
{
    const float inverse = 1.0f / sqrtf(lengthSquared + 1.0e-8f);
    const cSPVector3 unit(v.x * inverse, v.y * inverse, v.z * inverse);
    return cSPVector3(unit.x * radius, unit.y * radius, unit.z * radius);
}

// Snaps a position to the highest of the terrain, an object that a ray from the planet's centre hits, and the water.
// @ 0x00b82b40
Vec3_s00b82470* cPlanetModel_s00b82470::SnapA(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag)
{
    const cSPVector3& position = *(const cSPVector3*)in;
    const SP::cPlanetModel* const model = (const SP::cPlanetModel*)this;
    if (((SimMode_s00b82470*)SP::GonzagoPhysics())->mMode == 0) {
        cSPVector3 surface;
        ((const SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition(&surface, &position);
        // The length is worked out twice; cl merges the two sums but keeps both variables.
        const float surfaceSquared = PositionLengthSquared(surface);
        const float surfaceRadius = sqrtf(surfaceSquared);
        const float lengthSquared = PositionLengthSquared(surface);

        SurfaceRay ray;
        if (flag != 0) {
            SetSurfaceRay(ray, position, kRotateStepAngle, surfaceRadius - sqrtf(PositionLengthSquared(position)));
        } else {
            SetRayPosition(ray, surface);
            ray.mLength = ((cPlanetModel_s00c1_7de0*)this)->GetLookAtRange() - surfaceRadius;
            ray.mMaxT = 0.0f;
        }

        RayHitResult hit;
        hit.normalOut = 0;
        hit.distOut = 0;
        hit.userData = 0;
        hit.entity = 0;
        FUN_00b65b10((const RadialRay*)&ray, DAT_0167ecd0, 0, true, 6, &hit);

        float topSquared;
        if (hit.status != 0)
            topSquared = HigherOf(PositionLengthSquared((const cSPVector3&)hit.pos), surfaceSquared);
        else
            topSquared = surfaceSquared;

        const float water = model->GetWaterHeight();
        if (water * water >= topSquared) {
            const cSPVector3 snapped = ScaledToRadius(surface, lengthSquared, model->GetWaterHeight());
            out->x = snapped.x;
            out->y = snapped.y;
            out->z = snapped.z;
            return out;
        }
        const cSPVector3 snapped = ScaledToRadius(surface, lengthSquared, sqrtf(topSquared));
        out->x = snapped.x;
        out->y = snapped.y;
        out->z = snapped.z;
        return out;
    }
    // DirectionToSurfaceOrWaterPosition returns its vector through a hidden first argument: pass `out` as that argument.
    typedef void (SP::cPlanetModel::*IntoBuffer)(Vec3_s00b82470* out, const Vec3_s00b82470* direction);
    (((SP::cPlanetModel*)this)->*reinterpret_cast<IntoBuffer>(&SP::cPlanetModel::DirectionToSurfaceOrWaterPosition))(out, in);
    return out;
}

// @ 0x00b82df0
Vec3_s00b82470* cPlanetModel_s00b82470::ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, char a, char b, char c, char d)
{
    if (a != 0) {
        if (b != 0)
            SnapA(out, in, d);
        else if (c != 0)
            SnapDispatch(out, in, d);
        else
            SnapB(out, in, d);
    } else {
        if (b != 0)
            ToSurface(out, in);
        else if (c != 0)
            ToSurface2(out, in);
        else
            DirectionToSurfacePosition(out, in);
    }
    return out;
}

inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3 NormalizedVector(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline cSPVector3 NormalizedVectorSafe(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kVectorEpsilon);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline cSPVector3 ScaleVector(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline RwVector3 AddVectors(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}

// @ 0x00b82e80
float cPlanetModel_s00b82470::SurfaceDistance(const Vec3_s00b82470* p, const Vec3_s00b82470* dir)
{
    const cSPVector3& from = *(const cSPVector3*)p;
    const cSPVector3 target = AddVectors(from, NormalizedVector(*(const cSPVector3*)dir));
    const float radius = ((SP::cPlanetModel*)this)->GetRadiusAt(target);
    return VectorLength(ScaleVector(NormalizedVectorSafe(target), radius)) - VectorLength(from);
}

// @ 0x00b82fc0
int cPlanetModel_s00b82470::ClassifyPoint(const Vec3_s00b82470* dir)
{
    int result = 0;
    cTerrainMapSet_s00b82470* m = mpISphere->GetMapSet();
    float f = 0.0f;
    if (mpISphere != 0 && m != 0) {
        float h = m->GetHeightAt(dir);
        f = m->mWaterHeight * m->mMaxHeight + m->mRadius - h;
    }
    if (f > 0.0f && f > kFloatHundredth) {
        result = 2;
        if (f < g_f1470f1c) {
            float dist = 0.0f;
            Vec3_s00b82470 tmp;
            FUN_00b7f060(&tmp, dir, &dist);
            if (g_01486110 > dist)
                result = 3;
        }
    } else {
        float dist = 0.0f;
        Vec3_s00b82470 tmp;
        FUN_00b7f060(&tmp, dir, &dist);
        if (dist > g_01486110)
            result = 1;
    }
    return result;
}

// ===================== migrated from match/slices/s00b832d0/s00b832d0.cpp =====================

// Declarations the functions below use (from s00b832d0.cpp).
namespace port_00b83af0 {
struct Key {
    unsigned a, b, c;
    bool operator==(const Key& x) const { return a == x.a && b == x.b && c == x.c; }
};
}

namespace port_00b83af0 {
struct Hash {
    unsigned operator()(const Key& k) const
    {
        return k.a * 37 + k.c * 253 + k.b;
    }
};
}

namespace port_00b83af0 {
struct Node {
    Key   mKey;
    char  mPad0c[0x14];
    Node* mpNext;                       // +0x20
};
}

namespace port_00b83af0 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
}

namespace port_00b83af0 {
struct HashTable {
    int      mnData00;
    Node**   mpBucketArray;             // +0x04
    unsigned mnBucketCount;             // +0x08
    __forceinline Node* DoFindNode(Node* pNode, const Key& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mKey)
                return pNode;
        }
        return 0;
    }
    Iterator find(const Key& key);
};
}

namespace port_00b83af0 {
// @ 0x00b83af0
Iterator HashTable::find(const Key& key)
{
    const unsigned c = Hash()(key);
    const unsigned n = c % mnBucketCount;
    Node* const pNode = DoFindNode(mpBucketArray[n], key);
    return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray + mnBucketCount);
}
}

// DoInsertValue and find return structs; these call them with the result buffer passed explicitly
struct Thunks_s00b85ca0 {
    typedef void (Thunks_s00b85ca0::*Find)(int*, int);
    typedef void (Thunks_s00b85ca0::*Insert)(int*, int, int);
};
// @ 0x00b85ca0
void *TileMapIndex::IndexLookup(void *pKey)
{
    int t1002;
    int t1003;
    int v_l52[5];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    float t1015;
    int v_l32[8];
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    float t1020;
    int t1021;
    float t1022;
    int t1023;
    int t1028;
    t1002 = (int)pKey;
    t1003 = (int)((int)&v_l52);
    t1005 = (int)this;
    (((Thunks_s00b85ca0*)this)->*reinterpret_cast<Thunks_s00b85ca0::Find>(&port_00b83af0::HashTable::find))((int*)t1003, t1002);
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)((*(int*)&v_l52[0]));
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (int)(*(int*)((char*)(t1002)));
        t1013 = (int)(*(int*)((char*)(t1002) + 8));
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (float)((*(float*)&v_l52));
        (*(int*)&v_l32[0]) = (int)(t1012);
        t1016 = (int)((*(int*)&v_l52[3]));
        (*(int*)&v_l32[1]) = (int)(t1014);
        t1017 = (int)((*(int*)&v_l52[4]));
        (*(int*)&v_l32[2]) = (int)(t1013);
        *(unsigned char*)&(pKey) = (unsigned char)((int)0);
        t1018 = (int)pKey;
        (*(int*)&v_l32[6]) = (int)(t1016);
        (*(int*)&v_l32[7]) = (int)(t1017);
        t1019 = (int)((int)&v_l32);
        (*(float*)&v_l32[3]) = (float)(t1015);
        t1020 = (float)((*(float*)&v_l52[1]));
        t1021 = (int)((int)&v_l52);
        (*(float*)&v_l32[4]) = (float)(t1020);
        t1022 = (float)((*(float*)&v_l52[2]));
        t1023 = (int)(t1005);
        (*(float*)&v_l32[5]) = (float)(t1022);
        (((Thunks_s00b85ca0*)t1023)->*reinterpret_cast<Thunks_s00b85ca0::Insert>(&HashTable_s00b848f0::DoInsertValue))((int*)t1021, t1019, t1018);
        t1011 = (int)((*(int*)&v_l52[0]));
    }
    t1028 = (int)(t1011 + (int)12);
    return (void*)t1028;
}

// @ 0x00b83b70
void HashTableB_s00b83b70::Insert(const HashNode_s00b83b70* src)
{
    HashNode_s00b83b70* node;
    void* fl = freeList;
    if (fl != 0) {
        node = (HashNode_s00b83b70*)fl;
        freeList = *(void**)fl;
    } else {
        int sz = nodeSize;
        node = (HashNode_s00b83b70*)FUN_00f473a0(sz, "Simulator", 0, 0, ALLOC_FILE, 0xd1);
    }
    if (node != 0) {
        node->a = src->a;
        node->b = src->b;
        node->c = src->c;
        node->x = src->x;
        node->y = src->y;
        node->z = src->z;
        node->d = src->d;
        node->e = src->e;
    }
    node->next = 0;
}

struct GridVector : Vec3POD {
    GridVector() {}
    GridVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    GridVector(const Vec3POD& v) { x = v.x; y = v.y; z = v.z; }
    GridVector(const GridVector& v) { x = v.x; y = v.y; z = v.z; }
    GridVector& operator/=(float divisor)
    {
        const float inverse = 1.0f / divisor;
        x *= inverse;
        y *= inverse;
        z *= inverse;
        return *this;
    }
};

// A cell of one face of the 128 x 128 x 6 terrain grid.
struct GridCell {
    int x, y, face;
};

static __forceinline void DirectionToGridCell(const Vec3POD& direction, GridCell& cell)
{
    const float ax = (float)fabs(direction.x);
    const float ay = (float)fabs(direction.y);
    const float az = (float)fabs(direction.z);
    if (az >= ax && az >= ay) {
        cell.x = SseTruncToInt((direction.x / direction.z + 1.0f) * 64.0f);
        cell.y = SseTruncToInt((direction.y / az + 1.0f) * 64.0f);
        cell.face = direction.z >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        cell.x = SseTruncToInt((direction.z / direction.y + 1.0f) * 64.0f);
        cell.y = SseTruncToInt((direction.x / ay + 1.0f) * 64.0f);
        cell.face = direction.y >= 0.0f ? 4 : 5;
    } else {
        cell.x = SseTruncToInt((direction.y / direction.x + 1.0f) * 64.0f);
        cell.y = SseTruncToInt((direction.z / ax + 1.0f) * 64.0f);
        cell.face = direction.x >= 0.0f ? 2 : 3;
    }
    if (cell.x == 128)
        cell.x = 127;
    if (cell.y == 128)
        cell.y = 127;
}

static __forceinline void GridCellToDirection(u32 face, int x, int y, float* direction)
{
    const u8* const axes = &g_cubeFaceAxes[((int)face >> 1) * 4];
    const float u = ((float)x + 0.5f) * 0.015625f - 1.0f;
    const float v = ((float)y + 0.5f) * 0.015625f - 1.0f;
    const float inverse = 1.0f / (float)sqrt(v * v + u * u + 1.0f);
    const float w = (face & 1) ? -inverse : inverse;
    direction[axes[0]] = w * u;
    direction[axes[1]] = inverse * v;
    direction[axes[2]] = w;
}

static __forceinline float GridVectorLength(Vec3POD v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return (float)sqrt(square);
}

static __forceinline float GridDistanceSquared(const Vec3POD& a, const Vec3POD& b)
{
    const GridVector d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.y * d.y + d.z * d.z + d.x * d.x;
}

static __forceinline GridVector PointAtRadius(GridVector direction, float radius)
{
    GridVector unit(direction);
    const float inverse = 1.0f / (float)sqrt(unit.x * unit.x + unit.y * unit.y + unit.z * unit.z + 1.0e-8f);
    unit.x = direction.x * inverse;
    unit.y = direction.y * inverse;
    unit.z *= inverse;
    return GridVector(unit.x * radius, unit.y * radius, unit.z * radius);
}

static __forceinline float SurfaceRadiusAt(const cPlanetModel_s00b8_32d0* planet, const Vec3POD& direction)
{
    if (planet->mpSphere)
        return ((const ::SP::cTerrainMapSet*)planet->mpISphere->s3())->GetHeightAt(*(const cSPVector3*)&direction);
    if (cITerrainSphere* sphere = planet->mpISphere)
        if (sphere->s3())
            return planet->mpISphere->s3()->f34;
    return 500.0f;
}

// Sets `flags` on every terrain grid cell within `radius` of `dir`. A cell whose flags are all set already is
// skipped, and so is one whose surface position `cb` rejects.
// @ 0x00b83c40
void cPlanetModel_s00b8_32d0::FUN_00b83c40(const float* dir, float radius, uint flags, char (*cb)(float*))
{
    GridVector center(*(const Vec3POD*)dir);
    const float length = GridVectorLength(center);
    if (!(1.5258789e-05f >= length)) {
        const float cellsPerUnit = 128.0f * (1.0f / length);
        const int range = SseCeilToInt(cellsPerUnit * radius);
        if (range != 0) {
            center /= length;
            const float scale = 1.0f / length;
            const float reach = (scale * radius) * (scale * radius);

            GridCell cell;
            DirectionToGridCell(center, cell);
            StampSpan spans[5];
            const int count = ((int (*)(int, int*, int, void*))FUN_00685450)(128, &cell.x, range, spans);

            u8* const marks = (u8*)mpBitmap;
            u32* const cells = (u32*)mpContinentMap;
            flags &= 0x3c000000;
            u8 nibble[2];
            nibble[0] = (u8)(flags >> 22);
            nibble[1] = (u8)(flags >> 26);

            for (int i = 0; i < count; ++i) {
                for (int y = spans[i].m_minC; y < spans[i].m_maxC; ++y) {
                    for (int x = spans[i].m_minB; x < spans[i].m_maxB; ++x) {
                        const u32 face = spans[i].m_plane;
                        const u32 index = (face * 128 + y) * 128 + x;
                        u8* const mark = marks + (index >> 1);
                        const u8 bits = nibble[index & 1];
                        if ((*mark & bits) == bits)
                            continue;

                        GridVector direction;
                        GridCellToDirection(face, x, y, &direction.x);
                        if (GridDistanceSquared(direction, center) <= reach) {
                            if (cb != 0) {
                                GridVector position;
                                if (mFlagF0) {
                                    FUN_00b81630(&position, &direction);
                                } else {
                                    const GridVector point(PointAtRadius(direction, SurfaceRadiusAt(this, direction)));
                                    position.x = point.x;
                                    position.y = point.y;
                                    position.z = point.z;
                                }
                                if (!cb(&position.x))
                                    continue;
                            }
                            *mark |= bits;
                            cells[index] |= flags;
                        }
                    }
                }
            }
        }
    }
}

// ===================== migrated from match/slices/s00b84270/s00b84270.cpp =====================
struct Elem18 {
    uint32_t mA;    // +0x00
    float    mB;    // +0x04
    float    mC;    // +0x08
    float    mD;    // +0x0c
    uint8_t  mE;    // +0x10
    uint8_t  mF;    // +0x11
    uint32_t mG;    // +0x14
    Elem18(const Elem18& o) : mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD), mE(o.mE), mF(o.mF), mG(o.mG) {}
};
struct Vec18Vec {
    Elem18* mpBegin;
    Elem18* mpEnd;
    Elem18* mpCapacity;
    void insert(Elem18* position, unsigned int n, const Elem18& value);
};
__forceinline void Vertex2DVec::FUN_00b84e90(Vertex2D* pos, u32 n, const Vertex2D* value) { ((Vec18Vec*)this)->insert((Elem18*)pos, n, *(const Elem18*)value); }
struct E18It { Elem18* mpCurrent; E18It() : mpCurrent(0) {} };
struct E18NotTrivial {};
static __forceinline Elem18* E18CopyBackward(Elem18* first, Elem18* last, Elem18* dest) { return (Elem18*)CopyBackwardVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)dest); }   // 0x00cc8b50
void    Copy24(unsigned int* first, unsigned int* last, const unsigned int* value);                // 0x007144b0
static __forceinline void E18Fill(Elem18* first, Elem18* last, const Elem18* value) { Copy24((unsigned int*)first, (unsigned int*)last, (const unsigned int*)value); }
static __forceinline Elem18* E18UninitCopy(Elem18* first, Elem18* last, Elem18* dest)
{
    E18NotTrivial tag;
    const E18It i(((E18It (*)(const Elem18*, const Elem18*, Elem18*, E18NotTrivial))FUN_00b7f5c0)(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void E18UninitFillN(Elem18* dest, unsigned int n, const Elem18* value)
{
    E18NotTrivial tag;
    ((void (*)(Elem18*, unsigned int, const Elem18*, E18NotTrivial))FUN_00b7f860)(dest, n, value, tag);
}
static __forceinline Elem18* E18UninitCopyPtr(Elem18* first, Elem18* last, Elem18* dest) { return ((Elem18* (*)(Elem18*, Elem18*, Elem18*))FUN_00b7f630)(first, last, dest); }

// ===================== migrated from match/slices/s00b85220/s00b85220.cpp =====================
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
struct tRecord_s00b85220 {
    int32_t mId;        // +0x00
    float   m04;        // +0x04
    float   m08;        // +0x08
    float   m0c;        // +0x0c
    uint8_t m10;        // +0x10
    uint8_t m11;        // +0x11
    uint8_t mPad12[2];  // +0x12
    int32_t m14;        // +0x14
};
static __forceinline void* FUN_00f473a0_s00b85220(uint32_t nBytes, const char* pszType, int nFlags, int nExtra, const char* pszFile, int nLine) { return ::operator new[](nBytes, pszType, nFlags, nExtra, pszFile, nLine); } // 0x00f473a0
static __forceinline void FUN_00f47380_s00b85220(void* pBlock) { ::operator delete[](pBlock); }   // 0x00f47380
static __forceinline tRecord_s00b85220* FUN_00cc8b50_s00b85220(tRecord_s00b85220* pFirst, tRecord_s00b85220* pLast, tRecord_s00b85220* pDest) { return (tRecord_s00b85220*)CopyBackwardVertex3D((Vertex3D*)pFirst, (Vertex3D*)pLast, (Vertex3D*)pDest); } // 0x00cc8b50
static __forceinline tRecord_s00b85220* FUN_00b7f630_s00b85220(tRecord_s00b85220* pFirst, tRecord_s00b85220* pLast, tRecord_s00b85220* pDest) { return ((tRecord_s00b85220* (*)(tRecord_s00b85220*, tRecord_s00b85220*, tRecord_s00b85220*))FUN_00b7f630)(pFirst, pLast, pDest); } // 0x00b7f630
class cRecordArray_s00b85220 {
public:
    tRecord_s00b85220* mpBegin;
    tRecord_s00b85220* mpEnd;
    tRecord_s00b85220* mpCapacity;
    void Insert(tRecord_s00b85220* pWhere, const tRecord_s00b85220* pValue);
};
// @ 0x00b85220
void cRecordArray_s00b85220::Insert(tRecord_s00b85220* pWhere, const tRecord_s00b85220* pValue)
{
    if (mpEnd != mpCapacity) {
        const tRecord_s00b85220* pSrc = pValue;
        if (pSrc >= pWhere && pSrc < mpEnd)
            ++pSrc;
        if (mpEnd != 0) {
            tRecord_s00b85220*       pDst  = mpEnd;
            const tRecord_s00b85220* pLast = mpEnd - 1;
            pDst->mId = pLast->mId;
            pDst->m04 = pLast->m04;
            pDst->m08 = pLast->m08;
            pDst->m0c = pLast->m0c;
            pDst->m10 = pLast->m10;
            pDst->m11 = pLast->m11;
            pDst->m14 = pLast->m14;
        }
        FUN_00cc8b50_s00b85220(pWhere, mpEnd - 1, mpEnd);
        *pWhere = *pSrc;
        ++mpEnd;
        return;
    }

    uint32_t nNew;
    {
        uint32_t nSize = (uint32_t)(mpEnd - mpBegin);
        if (nSize != 0)
            nNew = nSize * 2;
        else
            nNew = 1;
    }

    tRecord_s00b85220* pNewBlock;
    if (nNew != 0)
        pNewBlock = (tRecord_s00b85220*)FUN_00f473a0_s00b85220(nNew * (uint32_t)sizeof(tRecord_s00b85220),
                                          (const char*)g_13f09b4, 0, 0,
                                          (const char*)g_13ebb38, 0xd1);
    else
        pNewBlock = 0;

    tRecord_s00b85220*       pOldBegin = mpBegin;
    tRecord_s00b85220*       pPos      = FUN_00b7f630_s00b85220(pOldBegin, pWhere, pNewBlock);
    if (pPos != 0) {
        const tRecord_s00b85220* pSrc = pValue;
        pPos->mId = pSrc->mId;
        pPos->m04 = pSrc->m04;
        pPos->m08 = pSrc->m08;
        pPos->m0c = pSrc->m0c;
        pPos->m10 = pSrc->m10;
        pPos->m11 = pSrc->m11;
        pPos->m14 = pSrc->m14;
    }
    tRecord_s00b85220*       pOldEnd = mpEnd;
    tRecord_s00b85220*       pNewEnd = FUN_00b7f630_s00b85220(pWhere, pOldEnd, pPos + 1);

    if (mpBegin != 0 && *(uint32_t*)((char*)mpBegin - 4) != 0)
        FUN_00f47380_s00b85220(mpBegin);

    mpEnd = pNewEnd;
    mpBegin = pNewBlock;
    mpCapacity = pNewBlock + nNew;
}

extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
struct Elem18_s00b84b10 { char b[0x18]; };
template <typename It> struct GenIter18_s00b84b10 {
    It mIterator;
    GenIter18_s00b84b10(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
struct FalseTag18_s00b84b10 { FalseTag18_s00b84b10() {} };
GenIter18_s00b84b10<Elem18_s00b84b10*> UninitCopy18_s00b84b10(
    GenIter18_s00b84b10<const Elem18_s00b84b10*> first,
    GenIter18_s00b84b10<const Elem18_s00b84b10*> last,
    GenIter18_s00b84b10<Elem18_s00b84b10*> result,
    FalseTag18_s00b84b10);   // 0x00b7f5c0
static __forceinline Elem18_s00b84b10* UninitCopyPtr18_s00b84b10(
    const Elem18_s00b84b10* first, const Elem18_s00b84b10* last, Elem18_s00b84b10* result)
{
    const GenIter18_s00b84b10<Elem18_s00b84b10*> i(UninitCopy18_s00b84b10(
        GenIter18_s00b84b10<const Elem18_s00b84b10*>(first),
        GenIter18_s00b84b10<const Elem18_s00b84b10*>(last),
        GenIter18_s00b84b10<Elem18_s00b84b10*>(result), FalseTag18_s00b84b10()));
    return i.base();
}
struct Vec18Vec_s00b84b10 {
    Elem18_s00b84b10* mpBegin;
    Elem18_s00b84b10* mpEnd;
    Elem18_s00b84b10* mpCapacity;
    Vec18Vec_s00b84b10* CopyCtor(const Vec18Vec_s00b84b10& other);
};
// @ 0x00b84b10
Vec18Vec_s00b84b10* Vec18Vec_s00b84b10::CopyCtor(const Vec18Vec_s00b84b10& other)
{
    unsigned int n = (unsigned int)(other.mpEnd - other.mpBegin);
    Elem18_s00b84b10* p = n ? (Elem18_s00b84b10*)FUN_00f473a0(n * sizeof(Elem18_s00b84b10), g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
    mpCapacity = p + n;
    mpBegin = p;
    mpEnd = p;
    mpEnd = UninitCopyPtr18_s00b84b10(other.mpBegin, other.mpEnd, p);
    return this;
}

// ===================== migrated from match/slices/s00b84270/s00b84270.cpp (Vec0CVec insert) =====================
struct Elem0C_s00b84cb0 { uint32_t w[3]; };
struct Vec0CVec_s00b84cb0 {
    Elem0C_s00b84cb0* mpBegin;
    Elem0C_s00b84cb0* mpEnd;
    Elem0C_s00b84cb0* mpCapacity;
    void insert(Elem0C_s00b84cb0* position, Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, int);
};
struct E0CIt_s00b84cb0 { Elem0C_s00b84cb0* mpCurrent; E0CIt_s00b84cb0() : mpCurrent(0) {} };
struct E0CNotTrivial_s00b84cb0 {};
E0CIt_s00b84cb0 E0CUninitCopyImpl_s00b84cb0(const Elem0C_s00b84cb0* first, const Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest, E0CNotTrivial_s00b84cb0);  // 0x00898b80
Elem0C_s00b84cb0* E0CUninitCopyPtrImpl_s00b84cb0(Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest);  // 0x00a11310
Elem0C_s00b84cb0* E0CCopyBackward_s00b84cb0(Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest);  // 0x00abced0
Elem0C_s00b84cb0* E0CCopy_s00b84cb0(Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest);  // 0x00b84c80
static __forceinline Elem0C_s00b84cb0* E0CUninitCopy_s00b84cb0(Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest)
{
    E0CNotTrivial_s00b84cb0 tag;
    const E0CIt_s00b84cb0 i(E0CUninitCopyImpl_s00b84cb0(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Elem0C_s00b84cb0* E0CUninitCopyPtr_s00b84cb0(Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, Elem0C_s00b84cb0* dest) { return E0CUninitCopyPtrImpl_s00b84cb0(first, last, dest); }
// @ 0x00b84c20
// eastl vector<AnalysisInfo>::DoRealloc: a new block of n elements holding a copy of [first, last).
E0CIt_s00b84cb0 UninitializedCopyInfo(const EA::Text::AnalysisInfo* first, const EA::Text::AnalysisInfo* last,
                                      EA::Text::AnalysisInfo* dest, E0CNotTrivial_s00b84cb0);  // 0x00898b80
struct AnalysisVector {
    EA::Text::AnalysisInfo* AllocateAndCopy(unsigned n, EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last);
};
__declspec(noinline) EA::Text::AnalysisInfo* AnalysisVector::AllocateAndCopy(unsigned n, EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last)
{
    EA::Text::AnalysisInfo* const p = n ? (EA::Text::AnalysisInfo*)FUN_00f473a0(n * sizeof(EA::Text::AnalysisInfo), g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
    E0CNotTrivial_s00b84cb0 tag;
    UninitializedCopyInfo(first, last, p, tag);
    return p;
}

template <class V, class T>
static __forceinline void E0CDoInsertFromIterator_s00b84cb0(V* self, T* position, T* first, T* last)
{
    if (first != last) {
        const unsigned int n = (unsigned int)(last - first);
        if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                E0CUninitCopy_s00b84cb0(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                E0CCopyBackward_s00b84cb0(position, pEnd - n, pEnd);
                E0CCopy_s00b84cb0(first, last, position);
            } else {
                T* const iTemp = first + nExtra;
                E0CUninitCopy_s00b84cb0(iTemp, last, pEnd);
                self->mpEnd += n - nExtra;
                E0CUninitCopy_s00b84cb0(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                E0CCopyBackward_s00b84cb0(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T* const pNewData = nNewSize ? (T*)operator_new_eastl(nNewSize * sizeof(T), "Simulator", 0, 0, ALLOC_FILE, 0xd1) : 0;
            T* pNewEnd = E0CUninitCopyPtr_s00b84cb0(self->mpBegin, position, pNewData);
            pNewEnd = E0CUninitCopy_s00b84cb0(first, last, pNewEnd);
            pNewEnd = E0CUninitCopyPtr_s00b84cb0(position, self->mpEnd, pNewEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                operator_delete_eastl(self->mpBegin);
            self->mpBegin = pNewData;
            self->mpEnd = pNewEnd;
            self->mpCapacity = pNewData + nNewSize;
        }
    }
}
// @ 0x00b84cb0
void Vec0CVec_s00b84cb0::insert(Elem0C_s00b84cb0* position, Elem0C_s00b84cb0* first, Elem0C_s00b84cb0* last, int)
{
    E0CDoInsertFromIterator_s00b84cb0(this, position, first, last);
}

template <class V, class T>
static __forceinline void E18DoInsertValues(V* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                E18UninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                E18CopyBackward(position, pEnd - n, pEnd);
                E18Fill(position, position + n, &temp);
            } else {
                E18UninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                E18UninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                E18Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new_eastl(nNewSize * sizeof(T), "Simulator", 0, 0, ALLOC_FILE, 0xd1) : 0;
        T* pNewEnd = E18UninitCopyPtr(self->mpBegin, position, pNewData);
        E18UninitFillN(pNewEnd, n, &value);
        pNewEnd = E18UninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator_delete_eastl(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00b84e90
void Vec18Vec::insert(Elem18* position, unsigned int n, const Elem18& value)
{
    E18DoInsertValues(this, position, n, value);
}

// ===================== migrated from match/slices/s00b86500/s00b86500.cpp =====================
struct GraphNodeValue_s00b86500 { uint32_t mValue[3]; };
struct GraphNode_s00b86500 {
    int mID;                                // +00
    GraphNodeValue_s00b86500 mValue;        // +04
    uint8_t mFlag10;                        // +10
    uint8_t mFlag11;                        // +11
    unsigned short pad12;
    uint32_t mField14;                      // +14
};
struct GraphNodeVector_s00b86500 {
    GraphNode_s00b86500* mpBegin;
    GraphNode_s00b86500* mpEnd;
    GraphNode_s00b86500* mpCapacity;
    uint32_t mAllocator;
    __forceinline void InsertAt(GraphNode_s00b86500* position, const GraphNode_s00b86500* value) { ((cRecordArray_s00b85220*)this)->Insert((tRecord_s00b85220*)position, (const tRecord_s00b85220*)value); } // 0x00b85220
};
struct GraphEdge_s00b86500 { uint32_t mLow; uint32_t mHigh; };
struct GraphEdgeVector_s00b86500 {
    GraphEdge_s00b86500* mpBegin;
    GraphEdge_s00b86500* mpEnd;
    GraphEdge_s00b86500* mpCapacity;
    uint32_t mAllocator;
    void InsertAt(GraphEdge_s00b86500* position, const GraphEdge_s00b86500* value); // 0x00b534c0
};
struct PayloadVec_s00b86500 { __forceinline PayloadVec_s00b86500& AssignVector(const PayloadVec_s00b86500& other) { return *(PayloadVec_s00b86500*)&(((Vec20B*)this)->operator=(*(const Vec20B*)&other)); } }; // 0x00473500
struct GraphExtra_s00b86500 {
    uint32_t mLow;                          // +00
    uint32_t mHigh;                         // +04
    void* mpPayload;                        // +08
    uint8_t mData[0x10];                    // +0c
};
struct GraphExtraVector_s00b86500 {
    GraphExtra_s00b86500* mpBegin;
    GraphExtra_s00b86500* mpEnd;
    GraphExtra_s00b86500* mpCapacity;
    uint32_t mAllocator;
};
class cGraphList_s00b86500;
class cGraphCallback_s00b86500 {
public:
    void Invoke(int index, cGraphList_s00b86500* list);   // 0x00b859c0
};
class cGraphA8_s00b86500 {
public:
    uint8_t mData[0x24];
    cGraphCallback_s00b86500* mpCallback;   // +24
};
class cGraphList_s00b86500 {
public:
    GraphNode_s00b86500* mpBegin;
    GraphNode_s00b86500* mpEnd;
    void DestroyRange(GraphNode_s00b86500* first, GraphNode_s00b86500* last); // 0x0050f740
};
class IGraphObject_s00b86500 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual uint32_t GetID();               // +0x4c
};
class cGraphEditor_s00b86500 {
public:
    uint8_t mData00[0x80];
    GraphNodeVector_s00b86500 mNodes;       // +80
    uint8_t mData8c[0x18];
    void* mpA8;                             // +a8
    GraphEdgeVector_s00b86500 mEdgesA;      // +ac
    uint8_t mPadBC[4];
    GraphEdgeVector_s00b86500 mEdgesB;      // +c0
    uint8_t mPadD0[4];
    GraphExtraVector_s00b86500 mExtras;     // +d4
    uint8_t mPadE4[4];
    uint8_t mDirtyA;                        // +e8
    uint8_t mDirtyB;                        // +e9
    uint8_t mDirtyC;                        // +ea
    uint8_t padEB;

    int AddNode(const GraphNodeValue_s00b86500* value, bool flag);  // 0x00b86500
    int SelectNode(void* object, int index, cGraphList_s00b86500* list); // 0x00b86590
    void AddEdgeA(uint32_t a, uint32_t b);                          // 0x00b86650
    void AddEdgeB(uint32_t a, uint32_t b);                          // 0x00b866f0
    void RemoveEdge(uint32_t a, uint32_t b);                        // 0x00b86790
};
static __forceinline void FreeAllocation(void* p) { ::operator delete[](p); }   // 0x00f47380

// @ 0x00b86500
int cGraphEditor_s00b86500::AddNode(const GraphNodeValue_s00b86500* value, bool flag)
{
    GraphNode_s00b86500 pending;
    GraphNodeVector_s00b86500& nodes = mNodes;
    GraphNode_s00b86500* end = nodes.mpEnd;
    if (end < nodes.mpCapacity)
        nodes.mpEnd = end + 1;
    else
        nodes.InsertAt(end, &pending);

    GraphNode_s00b86500* node = mNodes.mpEnd - 1;
    node->mID = -1;
    node->mValue.mValue[0] = value->mValue[0];
    node->mValue.mValue[1] = value->mValue[1];
    node->mValue.mValue[2] = value->mValue[2];
    node->mFlag10 = flag;
    node->mFlag11 = 0;
    node->mField14 = 0;
    return (int)(nodes.mpEnd - nodes.mpBegin) - 1;
}

struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };   // 0x0050f740

// @ 0x00b86590
int cGraphEditor_s00b86500::SelectNode(void* object, int index, cGraphList_s00b86500* list)
{
    uint32_t id = ((IGraphObject_s00b86500*)object)->GetID();
    ((Vec12*)list)->erase((T12*)list->mpBegin, (T12*)list->mpEnd);

    int found = 0;
    int count = (int)(mNodes.mpEnd - mNodes.mpBegin);
    for (int i = 0; i < count; ++i) {
        GraphNode_s00b86500* node = mNodes.mpBegin + i;
        if (node->mID == (int)id) {
            if (found == index) {
                cGraphCallback_s00b86500* callback = ((cGraphA8_s00b86500*)mpA8)->mpCallback;
                if (callback)
                    ((TileMapLookup*)callback)->LookupAssign(i, (Vec20B*)list);
            }
            ++found;
        }
    }
    return found;
}

// @ 0x00b86650
void cGraphEditor_s00b86500::AddEdgeA(uint32_t a, uint32_t b)
{
    if (b < a) {
        uint32_t tmp = a;
        a = b;
        b = tmp;
    }

    int count = (int)(mEdgesA.mpEnd - mEdgesA.mpBegin);
    GraphEdgeVector_s00b86500& edges = mEdgesA;
    for (int i = 0; i < count; ++i) {
        GraphEdge_s00b86500* e = edges.mpBegin + i;
        if (e->mLow == a && e->mHigh == b)
            return;
    }

    GraphEdge_s00b86500 value = { a, b };
    if (edges.mpEnd < edges.mpCapacity) {
        GraphEdge_s00b86500 edge = value; GraphEdge_s00b86500* p = edges.mpEnd++;
        if (p)
            *p = edge;
    } else {
        edges.InsertAt(edges.mpEnd, &value);
    }
    mDirtyA = 1;
}

// @ 0x00b866f0
void cGraphEditor_s00b86500::AddEdgeB(uint32_t a, uint32_t b)
{
    if (b < a) {
        uint32_t tmp = a;
        a = b;
        b = tmp;
    }

    GraphEdgeVector_s00b86500& edgesA = mEdgesA;
    int i = 0;
    int count = (int)(edgesA.mpEnd - edgesA.mpBegin);
    _ReadWriteBarrier();
    for (; i < count; ++i) {
        GraphEdge_s00b86500* e = edgesA.mpBegin + i;
        if (e->mLow == a && e->mHigh == b)
            return;
    }

    GraphEdgeVector_s00b86500& edges = mEdgesB;
    GraphEdge_s00b86500 value;
    value.mLow = a;
    value.mHigh = b;
    if (edges.mpEnd < edges.mpCapacity) {
        GraphEdge_s00b86500* p = edges.mpEnd++;
        if (p) {
            p->mHigh = b;
            p->mLow = a;
        }
    } else {
        edges.InsertAt(edges.mpEnd, &value);
    }
    mDirtyB = 1;
}

// @ 0x00b86790
void cGraphEditor_s00b86500::RemoveEdge(uint32_t a, uint32_t b)
{
    if (b < a) {
        uint32_t tmp = a;
        a = b;
        b = tmp;
    }

    int countA = (int)(mEdgesA.mpEnd - mEdgesA.mpBegin);
    GraphEdgeVector_s00b86500& edgesA = mEdgesA;
    for (int i = 0; i < countA; ++i) {
        if (edgesA.mpBegin[i].mLow == a && edgesA.mpBegin[i].mHigh == b) {
            edgesA.mpBegin[i] = edgesA.mpEnd[-1];
            --edgesA.mpEnd;
            mDirtyA = 1;
            break;
        }
    }

    int countB = (int)(mEdgesB.mpEnd - mEdgesB.mpBegin);
    GraphEdgeVector_s00b86500& edgesB = mEdgesB;
    for (int i = 0; i < countB; ++i) {
        if (edgesB.mpBegin[i].mLow == a && edgesB.mpBegin[i].mHigh == b) {
            edgesB.mpBegin[i] = edgesB.mpEnd[-1];
            --edgesB.mpEnd;
            mDirtyB = 1;
            break;
        }
    }

    int i = 0;
    int countE = (int)(mExtras.mpEnd - mExtras.mpBegin);
    GraphExtraVector_s00b86500& extras = mExtras;
    for (; i < countE; ++i) {
        if (extras.mpBegin[i].mLow == a && extras.mpBegin[i].mHigh == b) {
            const GraphExtra_s00b86500& last = extras.mpEnd[-1];
            GraphExtra_s00b86500& e = extras.mpBegin[i];
            e.mLow = last.mLow;
            e.mHigh = last.mHigh;
            ((PayloadVec_s00b86500*)&e.mpPayload)->AssignVector(*(const PayloadVec_s00b86500*)&last.mpPayload);
            --extras.mpEnd;
            if (extras.mpEnd->mpPayload &&
                *((uint32_t*)extras.mpEnd->mpPayload - 1) != 0)
                FreeAllocation(extras.mpEnd->mpPayload);
            mDirtyC = 1;
            break;
        }
    }
}

// ===================== migrated from match/slices/s00b86500/s00b86500.cpp (cont.) =====================
namespace Ribbon_s00b86500 {
struct PathVector {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct TexCoord : RibbonUV {
    __forceinline TexCoord& operator=(const RibbonUV& src) { u = src.u; v = src.v; return *this; }
};
struct RibbonVertex { cSPVector3 pos; cSPVector3 miter; uint32_t color; TexCoord uv; };
struct VertexVector {
    RibbonVertex* mpBegin;
    RibbonVertex* mpEnd;
    RibbonVertex* mpCapacity;
    uint32_t mAllocatorPad;
    RibbonVertex* mpPool;
    uint32_t mPoolPad;
    char mStorage[128 * sizeof(RibbonVertex)];
    __forceinline VertexVector() : mpPool((RibbonVertex*)mStorage)
    {
        mpBegin = mpEnd = (RibbonVertex*)mStorage;
        mpCapacity = (RibbonVertex*)(mStorage + sizeof(mStorage));
    }
    __forceinline ~VertexVector()
    {
        if (mpBegin && mpBegin != mpPool)
            ::operator delete[](mpBegin);                            // 0x00f47380
    }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    void resize(unsigned n);                                         // 0x00b86910
};
struct cTerrainParams { char pad[0x34]; float f34, f38, f3c; };
struct cTerrainSource {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual cTerrainParams* GetParams();   // +0x0c
    virtual int Slot4();
};
struct cPlanetModel { uint32_t pad[9]; cTerrainSource* mpTerrain; };  // +0x24
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0x00b3d350
struct cStaticBufferDraw_s00b86500 { ::cStaticBuffer* mpBuffer; };

static __forceinline RwVector3 Add(const RwVector3& a, const RwVector3& b)
{
    const cSPVector3 r(a.x + b.x, a.y + b.y, a.z + b.z);
    return r;
}
static __forceinline RwVector3 Subtract(const RwVector3& a, const RwVector3& b)
{
    const cSPVector3 r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
static __forceinline RwVector3 Multiply(const RwVector3& a, float s)
{
    const cSPVector3 r(a.x * s, a.y * s, a.z * s);
    return r;
}
static __forceinline RwVector3 Offset(const RwVector3& to, const RwVector3& from)
{
    RwVector3 r;
    r.x = to.x - from.x;
    r.y = to.y - from.y;
    r.z = to.z - from.z;
    return r;
}
static __forceinline RwVector3 Scaled(const RwVector3& a, float s)
{
    RwVector3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline RwVector3 Cross(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static __forceinline void Store(cSPVector3& dst, const RwVector3& src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}
// The dot products differ only in the order retail adds the three terms.
static __forceinline float Dot(RwVector3 a, RwVector3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float DotXZY(RwVector3 a, RwVector3 b) { const float t = a.x * b.x + a.z * b.z; return t + a.y * b.y; }
static __forceinline float DotYZX(RwVector3 a, RwVector3 b) { const float t = a.y * b.y + a.z * b.z; return t + a.x * b.x; }
static __forceinline float LengthXZY(const cSPVector3& a) { return (float)sqrt(DotXZY(a, a)); }
static __forceinline float LengthYZX(const cSPVector3& a) { return (float)sqrt(DotYZX(a, a)); }
static __forceinline float DistanceDot(const RwVector3& a, const RwVector3& b) { const float t = a.y * b.y + a.z * b.z; return t + a.x * b.x; }
static __forceinline float Distance(cSPVector3 a) { return (float)sqrt(DistanceDot(a, a)); }
static __forceinline cSPVector3 UnitNormalXZY(const cSPVector3& a)
{
    const float r = 1.0f / (float)sqrt(DotXZY(a, a) + 1e-08f);
    return Scaled(a, r);
}
static __forceinline cSPVector3 UnitNormalYZX(const cSPVector3& a)
{
    const float r = 1.0f / (float)sqrt(DotYZX(a, a) + 1e-08f);
    return Scaled(a, r);
}
static __forceinline RwVector3 Normalized(const RwVector3& a)
{
    return Scaled(a, 1.0f / (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z));
}
}

namespace RB = Ribbon_s00b86500;

// @ 0x00b86a10
void __stdcall BuildPathRibbonOnShell(RB::PathVector* path, unsigned color)
{
    if ((unsigned)path->size() < 2u)
        return;

    RB::cStaticBufferDraw_s00b86500* draw = (RB::cStaticBufferDraw_s00b86500*)::gStaticBufferDraw;
    color |= 0xff000000;

    float radius;
    RB::cPlanetModel* planet = RB::PlanetModel();
    if (planet->mpTerrain != 0) {
        RB::cTerrainParams* params = planet->mpTerrain->GetParams();
        radius = params->f3c * params->f38 + params->f34;
    } else {
        radius = 0.0f;
    }

    RB::VertexVector verts;
    verts.resize((unsigned)(path->size() * 4 - 4));

    RB::RibbonVertex* out = verts.mpBegin;
    float length = 0.0f;
    cSPVector3 prevPos, prevMiter;
    const int count = path->size();

    for (int i = 0; i < count; ++i) {
        const cSPVector3* point = path->mpBegin + i;
        const cSPVector3* prev = i == 0 ? point : point - 1;
        const cSPVector3* next = i == count - 1 ? point : point + 1;

        const RwVector3 sideIn = RB::UnitNormalXZY(RB::Cross(*prev, *point));
        const RwVector3 sideOut = RB::UnitNormalYZX(RB::Cross(*point, *next));

        float cosine;
        if (i != 0 && i != count - 1) {
            const cSPVector3 toNext = RB::Offset(*next, *point);
            const cSPVector3 toPrev = RB::Offset(*prev, *point);
            const float ratio = RB::Dot(toNext, toPrev) /
                (RB::LengthXZY(RB::Offset(*prev, *point)) * RB::LengthYZX(RB::Offset(*next, *point)));
            cosine = Clamp(ratio, -1.0f, 0.999f);
        } else {
            cosine = -1.0f;
        }

        const cSPVector3 pos = RB::Multiply(RB::Normalized(*point), radius + 2.0f);
        const cSPVector3 side = RB::Add(sideIn, sideOut);
        const float scale = sqrtf(2.0f / (1.0f - cosine));
        const cSPVector3 miter = RB::Multiply(RB::Normalized(side), scale);

        if (i > 0) {
            RB::Store(out->pos, RB::Subtract(prevPos, prevMiter));
            out->miter = prevMiter;
            out->color = color;
            out->uv = RibbonUV(0.0f, length);
            ++out;
            RB::Store(out->pos, RB::Add(prevPos, prevMiter));
            out->miter = prevMiter;
            out->color = color;
            out->uv = RibbonUV(1.0f, length);
            ++out;

            length += RB::Distance(RB::Subtract(pos, prevPos));

            RB::Store(out->pos, RB::Add(pos, miter));
            out->miter = miter;
            out->color = color;
            out->uv = RibbonUV(1.0f, length);
            ++out;
            RB::Store(out->pos, RB::Subtract(pos, miter));
            out->miter = miter;
            out->color = color;
            out->uv = RibbonUV(0.0f, length);
            ++out;
        }
        prevPos = pos;
        prevMiter = miter;
    }

    for (int done = 0; done < verts.size();) {
        int extra;
        const int got = draw->mpBuffer->GetVertexBuffer(verts.size() - done, (::u32*)&out, (::u32*)&extra);
        memcpy(out, verts.mpBegin + done, got * sizeof(RB::RibbonVertex));
        draw->mpBuffer->SnapshotPending();
        done += got;
    }
}

// ===================== migrated from match/slices/s00b872c0/s00b872c0.cpp =====================
namespace Ribbon_s00b86500 {
static __forceinline cSPVector3 DirectionTo(const RwVector3& a, const RwVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline float DotProduct(RwVector3 a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline float Magnitude(RwVector3 a)
{
    return sqrtf(DistanceDot(a, a));
}
static __forceinline RwVector3 UnitNormal(cSPVector3 a)
{
    const float t = a.x * a.x + a.z * a.z;
    const float r = 1.0f / sqrtf(t + a.y * a.y + 1e-08f);
    return cSPVector3(a.x * r, a.y * r, a.z * r);
}
static __forceinline float DistanceYZX(const cSPVector3& a, const cSPVector3& b)
{
    return LengthYZX(Offset(a, b));
}
static __forceinline cSPVector3 CrossByParts(const RwVector3& a, const RwVector3& b)
{
    const float y = a.z * b.x - a.x * b.z;
    const float x = a.y * b.z - a.z * b.y;
    const float z = a.x * b.y - a.y * b.x;
    cSPVector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static __forceinline cSPVector3 NormalizedPoint(const RwVector3& a)
{
    const float inverse = 1.0f / sqrtf(a.x * a.x + a.y * a.y + a.z * a.z);
    return Scaled(a, inverse);
}
}

// @ 0x00b872c0
void __stdcall BuildPathRibbon(RB::PathVector* path, unsigned color)
{
    if ((unsigned)path->size() < 2u)
        return;

    color |= 0xff000000;
    RB::cStaticBufferDraw_s00b86500* draw = (RB::cStaticBufferDraw_s00b86500*)::gStaticBufferDraw;

    // The terrain's slot 3 returns its map set, which GetParams shows as a plain struct.
    SP::cTerrainMapSet* maps = (SP::cTerrainMapSet*)RB::PlanetModel()->mpTerrain->GetParams();
    RB::PlanetModel()->mpTerrain->Slot4();

    RB::VertexVector verts;
    verts.resize((unsigned)(path->size() * 4 - 4));

    RB::RibbonVertex* out = verts.mpBegin;
    float length = 0.0f;
    cSPVector3 prevPos, prevMiter;

    for (int i = 0, count = path->size(); i < count; ++i) {
        const cSPVector3* point = path->mpBegin + i;
        const cSPVector3& prev = i == 0 ? *point : point[-1];
        const cSPVector3& next = i == count - 1 ? *point : point[1];

        const cSPVector3 normalIn = RB::CrossByParts(prev, *point);
        const RwVector3 sideIn = RB::UnitNormal(normalIn);
        const cSPVector3 normalOut = RB::CrossByParts(*point, next);
        const RwVector3 sideOut = RB::UnitNormal(normalOut);

        float cosine;
        if (i != 0 && i != count - 1) {
            const RwVector3 toNext = RB::DirectionTo(next, *point);
            const cSPVector3 toPrev = RB::DirectionTo(prev, *point);
            const float ratio = RB::DotProduct(toNext, toPrev) /
                (RB::DistanceYZX(prev, *point) * RB::DistanceYZX(next, *point));
            cosine = SseClamp(ratio, -1.0f, 0.999f);
        } else {
            cosine = -1.0f;
        }

        const cSPVector3 dir = RB::NormalizedPoint(*point);
        const float height = maps->GetHeightAt(dir) + 4.0f;
        const cSPVector3 pos = RB::Multiply(dir, height);
        const cSPVector3 side = RB::Add(sideIn, sideOut);
        const float scale = sqrtf(2.0f / (1.0f - cosine));
        const cSPVector3 miter = RB::Multiply(RB::Normalized(side), scale);

        if (i > 0) {
            RB::Store(out->pos, RB::Subtract(prevPos, prevMiter));
            out->miter = prevMiter;
            out->color = color;
            out->uv = RibbonUV(0.0f, length);
            ++out;
            RB::Store(out->pos, RB::Add(prevPos, prevMiter));
            out->miter = prevMiter;
            out->color = color;
            out->uv = RibbonUV(1.0f, length);
            ++out;

            length += RB::Magnitude(RB::Subtract(pos, prevPos));

            RB::Store(out->pos, RB::Add(pos, miter));
            out->miter = miter;
            out->color = color;
            out->uv = RibbonUV(1.0f, length);
            ++out;
            RB::Store(out->pos, RB::Subtract(pos, miter));
            out->miter = miter;
            out->color = color;
            out->uv = RibbonUV(0.0f, length);
            ++out;
        }
        prevPos = pos;
        prevMiter = miter;
    }

    for (int done = 0; done < verts.size();) {
        int extra;
        const int got = draw->mpBuffer->GetVertexBuffer(verts.size() - done, (::u32*)&out, (::u32*)&extra);
        memcpy(out, verts.mpBegin + done, got * sizeof(RB::RibbonVertex));
        draw->mpBuffer->SnapshotPending();
        done += got;
    }
}

// ---- 0x00b87bb0: cGraphEditor::Reset (moved from slice s00b872c0) ----
struct Vertex3D_s00b87bb0 { float pos[3]; float normal[3]; };  // 0x18
struct GraphNodeValue_s00b87bb0 { float mValue[3]; };
struct RefObj_s00b87bb0 { void** m_vtbl; };
struct Mode_s00b87bb0 { void** m_vtbl; volatile long m_ref; };
struct Layer_s00b87bb0 {
    void** m_vtbl;
    unsigned char mPad04[0x20];
    Mode_s00b87bb0* mpMode;
    unsigned char mFlag28;
    unsigned char mPad29[0x0f];
    Layer_s00b87bb0* Init();
};
struct ByteVector_s00b87bb0 {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    void InsertFill(unsigned char* p, unsigned count, const unsigned char& value);
    void resize(unsigned n);
};
struct RibbonVertexBuffer_s00b87bb0 {
    Vertex3D_s00b87bb0* mpBegin;
    Vertex3D_s00b87bb0* mpEnd;
    Vertex3D_s00b87bb0* mpCapacity;
    unsigned mAllocator;
    Vertex3D_s00b87bb0* mpPool;
};
struct cGraphEditor_s00b87bb0 {
    unsigned char mPad00[0x80];
    RibbonVertexBuffer_s00b87bb0 mVerts;  // +0x80
    ByteVector_s00b87bb0 mScratch;        // +0x94
    unsigned char mPad9c[0x0c];
    Layer_s00b87bb0* mpLayer;             // +0xa8
    __forceinline int AddNode(const GraphNodeValue_s00b87bb0* value, bool flag) { return ((cGraphEditor_s00b86500*)this)->AddNode((const GraphNodeValue_s00b86500*)value, flag); }  // 0x00b86500
    void Reset();                                                    // 0x00b87bb0
};
static __forceinline void CopyVertex3D_s00b87bb0(Vertex3D_s00b87bb0* first, Vertex3D_s00b87bb0* last, Vertex3D_s00b87bb0* dst) { CopyVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)dst); } // 0x00720250
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchange, _InterlockedDecrement)

struct il2c_vc0_s00b87bb0 {
    virtual ~il2c_vc0_s00b87bb0();
};
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)
// @ 0x00b87bb0
void cGraphEditor_s00b87bb0::Reset()
{
    char* il2c_v0;
    int t1004;
    int v_l12[3];
    il2c_v0 = (char*)this + 148;
    memset((void*)(unsigned int)*(int*)((char*)this + 148), (int)0, (unsigned int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0));
    int t1011 = *(int*)((char*)this + 128);
    int t1012 = *(int*)((char*)this + 132);
    CopyVertex3D((Vertex3D *)t1012, (Vertex3D *)t1012, (Vertex3D *)t1011);
    int t1025 = (t1012 - t1011) / (-24);
    int t1026 = t1025 + (t1025 * 2);
    int t1027 = t1026 + t1026;
    int t1028 = t1027 + t1027;
    *(int*)((char*)this + 132) += (t1028 + t1028);
    *(float*)&v_l12[0] = (float)(float)0;
    (*(float*)&v_l12[1]) = (float)(float)0;
    (*(float*)&v_l12[2]) = (float)(float)0;
    ((cGraphEditor_s00b86500*)this)->AddNode((const GraphNodeValue_s00b86500*)&v_l12, false);
    int t1037 = (*(int*)&mpLayer) + 36;
    int t1036 = *(int*)t1037;
    if (t1036 != 0) {
        int t1038 = t1036 + 4;
        *(int*)t1037 = 0;
        int t1042 = (int)_InterlockedDecrement((long volatile*)(t1038));
        if (t1042 == 0) {
            _InterlockedExchange((long volatile*)(t1038), (long)(1));
            delete (il2c_vc0_s00b87bb0*)t1036;
        }
    }
}

// @ 0x00b87c70
void ByteVector_s00b87bb0::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        unsigned char fill = 0;
        InsertFill(mpEnd, n - (unsigned)(mpEnd - mpBegin), fill);
    } else {
        unsigned char* first = mpBegin + n;
        unsigned char* last = mpEnd;
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd = mpEnd + (first - last);
    }
}

// ---- 0x00b87cc0: cPlanetRibbonCore::Init (second base of cGraphEditor, this = editor + 4) ----
extern "C" void* Renderer_0067dd50() throw(...);                       // 0x0067dd50
struct cPlanetRibbonCore {
    unsigned char mPad00[0x48];
    void* mpAStarInfo;                    // +0x48
    unsigned char mPad4c[0x2c];
    void* mpObstacles;                    // +0x78
    unsigned char mPad7c[0x14];
    ByteVector_s00b87bb0 mScratch;        // +0x90
    unsigned char mPad98[0x0c];
    Layer_s00b87bb0* mpLayer;             // +0xa4
    void Init();
};

// @ 0x00b87cc0
void cPlanetRibbonCore::Init()
{
    mpAStarInfo = ::operator new[](0x60000, "Simulator/PlanetAStarInfo", 0, 0, 0, 0);
    mpObstacles = ::operator new[](0xc000, "Simulator/PlanetObstacles", 0, 0, 0, 0);

    void* memory = ::operator new[](0x38, "Simulator/PlanetRibbonGfx", 0, 0, 0, 0);
    Layer_s00b87bb0* layer = memory ? (Layer_s00b87bb0*)new (memory) Layer_80d30 : 0;
    mpLayer = layer;
    layer->mFlag28 = 0;

    void* viewer = Renderer_0067dd50();
    ((void (__thiscall*)(void*, int))((RefObj_s00b87bb0*)viewer)->m_vtbl[0x50 / 4])(viewer, 9);
    viewer = Renderer_0067dd50();
    ((void (__thiscall*)(void*, int))((RefObj_s00b87bb0*)viewer)->m_vtbl[0x50 / 4])(viewer, 0x19);

    ((void (__thiscall*)(Layer_s00b87bb0*))mpLayer->m_vtbl[0])(mpLayer);

    mScratch.resize(0x6000);

    ((cGraphEditor_s00b87bb0*)((char*)this - 4))->Reset();
}

// ===================== migrated from match/slices/s00b88770/s00b88770.cpp =====================
namespace RayCast_s00b88770 {
struct cTerrainMapSet {
    char pad[0x34];
    float mBase, mScale, mFactor;
    __forceinline float GetHeightAt(const Vec3* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct cTerrainSource {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual cTerrainMapSet* GetTerrainMapSet();   // +0x0c
};
static __forceinline int GridCellRects(int size, const int* cell, int radius, int* out) { return ((int (*)(int, int*, int, void*))::FUN_00685450)(size, (int*)cell, radius, out); }
extern const float g_cellAccumX;             // 0x016881f0
extern const float g_cellAccumY;             // 0x016881f4
extern const float g_cellAccumZ;             // 0x016881f8
struct cPlanetModel {
    bool RayCast(const Vec3* pos, float maxDist, Vec3* out, float step, bool wantFlag, unsigned minVal);
    bool RayCellNormal(const Vec3* dir, float maxDist, Vec3* out);
    void Rebuild();
    Vec3* ToSurface(Vec3* ret, const Vec3* p);   // 0x00b81630
    char pad0[0x20];
    int mUseHeightMap;                           // +0x20
    cTerrainSource* mpTerrain;                   // +0x24
    char pad1[0x24];
    unsigned* mpCells;                           // +0x4c
    unsigned* mpRegionBegin;                     // +0x50
    unsigned* mpRegionEnd;                       // +0x54
    char pad2[0x20];
    char mDirty;                                 // +0x78
};
}
namespace RC = RayCast_s00b88770;

// @ 0x00b88770
bool RC::cPlanetModel::RayCast(const Vec3* pos, float maxDist, Vec3* out, float step, bool wantFlag, unsigned minVal)
{
    struct CellRect { int face, vBegin, uBegin, vEnd, uEnd; };
    struct Texel {
        int x, row, face;
        __forceinline int Index() const { return row + x; }
    };
    struct Grid {
        static __forceinline float Center(const int& n) { return ((float)n + 0.5f) * 0.015625f - 1.0f; }
    };
    struct RegionVector {
        const unsigned* mpBegin;
        const unsigned* mpEnd;
        __forceinline int size() const { return (int)(mpEnd - mpBegin); }
        __forceinline const unsigned& operator[](int n) const { return mpBegin[n]; }
    };
    struct Q {
        static __forceinline float LengthSq(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
        static __forceinline float Length(const cSPVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
        static __forceinline cSPVector3 Times(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
        static __forceinline cSPVector3 Over(const cSPVector3& v, float d)
        {
            const float scale = 1.0f / d;
            return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
        }
        static __forceinline bool AtLeast(float a, float b) { return a >= b; }
        static __forceinline void Set(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
        static __forceinline void Move(cSPVector3& to, const cSPVector3& a, const cSPVector3& b)
        {
            const cSPVector3 at(a.x + b.x, a.y + b.y, a.z + b.z);
            to.x = at.x;
            to.y = at.y;
            to.z = at.z;
        }
        static __forceinline const RegionVector& Regions(const cPlanetModel* m) { return *(const RegionVector*)&m->mpRegionBegin; }
        static __forceinline unsigned ContinentArea(const cPlanetModel* m, int n)
        {
            return (n >= 0 && n < Regions(m).size()) ? Regions(m)[n] : 0;
        }
        static __forceinline void Scale(cSPVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
        static __forceinline float WaterHeight(const cPlanetModel* m)
        {
            if (m->mpTerrain) {
                cTerrainMapSet* t = m->mpTerrain->GetTerrainMapSet();
                return t->mFactor * t->mScale + t->mBase;
            }
            return 0.0f;
        }
        static __forceinline float RadiusAt(const cPlanetModel* m, const cSPVector3& p)
        {
            if (m->mUseHeightMap) {
                TerrainSphereMap_s00b7ef70* terrain = reinterpret_cast<TerrainSphereMap_s00b7ef70*>(m->mpTerrain);
                return terrain->GetMap()->GetHeightAt(p);
            }
            float radius;
            if (m->mpTerrain && m->mpTerrain->GetTerrainMapSet())
                radius = m->mpTerrain->GetTerrainMapSet()->mBase;
            else
                radius = kDefaultHeight_01465414;
            return radius;
        }
        static __forceinline cSPVector3 OnSurface(const cPlanetModel* m, const cSPVector3& direction)
        {
            const float height = RadiusAt(m, direction);
            const float water = WaterHeight(m);
            const float radius = height > water ? height : water;
            const cSPVector3 point = NormalizedScaled_s00b81630(direction, radius);
            return cSPVector3(point.x, point.y, point.z);
        }
    };

    if (mDirty) {
        mDirty = 0;
        Rebuild();
    }

    static const float kMaxDist = 500.0f;
    const float& smaller = (maxDist > kDefaultHeight_01465414) ? kMaxDist : maxDist;

    const float lim = smaller;
    cSPVector3 c(pos->x, pos->y, pos->z);
    const float len = Q::Length(c);
    if (len <= 1.5258789e-05f)
        return false;

    const float inv = 1.0f / len;
    const int radius = SseCeilToInt((inv * 128.0f) * lim);
    Q::Scale(c, inv);
    const float reach = (lim * inv) * (lim * inv);
    const float ax = (float)fabs(c.x);
    const float ay = (float)fabs(c.y);
    const float az = (float)fabs(c.z);
    float best = 3.402823466e+38f;

    CellRect rects[5];
    int nRects;
    {
    int cell[3];
    if (az >= ax && az >= ay) {
        cell[0] = SseTruncToInt((c.x / c.z + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c.y / az + 1.0f) * 64.0f);
        cell[2] = (c.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        cell[0] = SseTruncToInt((c.z / c.y + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c.x / ay + 1.0f) * 64.0f);
        cell[2] = (c.y >= 0.0f) ? 4 : 5;
    } else {
        cell[0] = SseTruncToInt((c.y / c.x + 1.0f) * 64.0f);
        cell[1] = SseTruncToInt((c.z / ax + 1.0f) * 64.0f);
        cell[2] = (c.x >= 0.0f) ? 2 : 3;
    }
    if (cell[0] == 128)
        cell[0] = 127;
    if (cell[1] == 128)
        cell[1] = 127;

    nRects = GridCellRects(128, cell, radius, (int*)rects);
    const CellRect* r = rects;
    for (int s = 0; s < nRects; s++, r++) {
        for (int i = r->uBegin; i < r->uEnd; i++) {
            for (int j = r->vBegin; j < r->vEnd; j++) {
                Texel texel;
                texel.face = r->face;
                texel.x = j;
                texel.row = (texel.face * 128 + i) * 128;
                const unsigned* entry = &mpCells[texel.Index()];
                if (wantFlag != (bool)((*entry >> 31) & 1))
                    continue;

                const unsigned char* axes = &::g_cubeFaceAxes[(texel.face >> 1) * 4];
                const float u = Grid::Center(j);
                const float v = Grid::Center(i);
                const float n = 1.0f / (float)sqrt(v * v + u * u + 1.0f);
                const float sgn = (texel.face & 1) ? -n : n;
                float normal[3];
                normal[axes[0]] = sgn * u;
                normal[axes[1]] = n * v;
                normal[axes[2]] = sgn;

                const cSPVector3 d(normal[0] - c.x, normal[1] - c.y, normal[2] - c.z);
                const float dd = Q::LengthSq(d);
                if (dd < best && dd <= reach) {
                    if (minVal > 0) {
                        const int idx = ((const unsigned short*)entry)[1] & 0x3ff;
                        if (Q::ContinentArea(this, idx) > minVal) {
                            *out = *(const Vec3*)normal;
                            best = dd;
                        }
                    } else {
                        *out = *(const Vec3*)normal;
                        best = dd;
                    }
                }
            }
        }
    }
    }

    const float seaLevel = Q::WaterHeight(this);
    if (best != 3.402823466e+38f) {
        Vec3 snapped;
        *out = *ToSurface(&snapped, out);

        cSPVector3 away(out->x - pos->x, out->y - pos->y, out->z - pos->z);
        const float dist = Q::Length(away);
        const cSPVector3 dir = Q::Over(away, dist + 1.5258789e-05f);
        const float stride = (step > 0.0f) ? step : 1.0f;
        float next = dist - stride;
        float t;
        cSPVector3 p(*(const cSPVector3*)out);
        while ((t = next) > 0.0f) {
            Q::Move(p, *(const cSPVector3*)pos, Q::Times(dir, t));
            const bool above = Q::AtLeast(seaLevel, Q::RadiusAt(this, p));
            if (wantFlag != above)
                break;
            *out = *(const Vec3*)&p;
            next = t - stride;
        }

        const cSPVector3 surface = Q::OnSurface(this, *(const cSPVector3*)out);
        *out = *(const Vec3*)&surface;
    }
    return best != 3.402823466e+38f;
}

struct CellRect_s00b88770 { int face, vBegin, uBegin, vEnd, uEnd; };

static __forceinline const int& LargerCount(const int& a, const int& b) { return a > b ? a : b; }

static __forceinline GridVector GridDifference(const Vec3POD& a, const Vec3POD& b)
{
    return GridVector(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline GridVector GridSum(const Vec3POD& a, const Vec3POD& b)
{
    return GridVector(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline GridVector UnitGridVector(GridVector v)
{
    GridVector unit(v);
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.z * v.z + v.y * v.y + 1.0e-8f);
    unit.x = v.x * inverse;
    unit.y *= inverse;
    unit.z *= inverse;
    return unit;
}

static __forceinline float RayVectorLength(const Vec3POD& v)
{
    float square = v.y * v.y;
    square += v.x * v.x;
    square += v.z * v.z;
    return (float)sqrt(square);
}

static __forceinline float GridLengthSquared(GridVector v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return square;
}

// Averages the directions from every land cell within `maxDist` of `dir` towards `dir`. False if there is no such cell.
// @ 0x00b88f60
bool RC::cPlanetModel::RayCellNormal(const Vec3* dir, float maxDist, Vec3* out)
{
    if (mDirty) {
        mDirty = 0;
        Rebuild();
    }

    GridVector center(*(const Vec3POD*)dir);
    const float length = RayVectorLength(center);
    if (length <= 1.5258789e-05f)
        return false;

    const float scale = 1.0f / length;
    const float cellsPerUnit = scale * 128.0f;
    int range = SseCeilToInt(cellsPerUnit * maxDist);
    range = LargerCount(range, 1);
    center.x *= scale;
    center.y *= scale;
    center.z *= scale;

    bool found = false;
    GridVector total(g_cellAccumX, g_cellAccumY, g_cellAccumZ);
    GridCell cell;
    DirectionToGridCell(center, cell);
    CellRect_s00b88770 rects[5];
    const int count = GridCellRects(128, &cell.x, range, (int*)rects);
    for (int i = 0; i < count; ++i) {
        const CellRect_s00b88770& rect = rects[i];
        for (int y = rect.uBegin; y < rect.uEnd; ++y) {
            for (int x = rect.vBegin; x < rect.vEnd; ++x) {
                const int face = rect.face;
                const unsigned char land = (unsigned char)(mpCells[(face * 128 + y) * 128 + x] >> 31);
                if (land & 1) {
                    GridVector direction;
                    GridCellToDirection(face, x, y, &direction.x);
                    found = true;
                    const GridVector away(GridDifference(center, direction));
                    const GridVector sum(GridSum(UnitGridVector(away), total));
                    total.x = sum.x;
                    total.y = sum.y;
                    total.z = sum.z;
                }
            }
        }
    }

    if (found) {
        const float inverse = 1.0f / (float)sqrt(GridLengthSquared(total) + 1.0e-8f);
        total.x *= inverse;
        total.y *= inverse;
        total.z *= inverse;
        const GridVector normal(total);
        *(Vec3POD*)out = normal;
    }
    return found;
}

// ---- 0x00b84270 --------------------------------------------------------------------------------------------------
struct BoundsPoint {
    float x, y, z;
    BoundsPoint() {}
    BoundsPoint(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct WorldBounds {                             // cSPBoundingBox
    BoundsPoint mMin;
    BoundsPoint mMax;
    void MakeEmpty()
    {
        mMin = BoundsPoint(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
        mMax = BoundsPoint(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    }
    WorldBounds() { MakeEmpty(); }
    void MakeCube(const RwVector3& center, float radius)
    {
        mMin.x = center.x - radius;
        mMin.y = center.y - radius;
        mMin.z = center.z - radius;
        mMax.x = center.x + radius;
        mMax.y = center.y + radius;
        mMax.z = center.z + radius;
    }
};
struct U16String_b84270 {                        // eastl::basic_string<wchar_t>
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
// N unused virtual methods between two named ones
template <class Base, int N> struct SkipSlots : SkipSlots<Base, N - 1> { virtual void Skip(Base*, char (*)[N]); };
template <class Base> struct SkipSlots<Base, 0> : Base {};
struct NoSlots {};
struct LoadedModel {                             // SP::cMWModel
    uint32_t mPad00[3];
    float mPosition[3];                          // +0x0c
    uint32_t mPad18[(0x90 - 0x18) / 4];
    SP::cPropertyList* mpProperties;             // +0x90
};
struct HeightRange {
    float x, y;
    HeightRange(float px, float py) : x(px), y(py) {}
    HeightRange(const HeightRange& other) : x(other.x), y(other.y) {}
};
struct LoadedMapSet {                            // SP::cTerrainMapSet
    uint32_t mPad00[13];
    float mRadius;                               // +0x34
    float mMaxHeight;                            // +0x38
    uint32_t mPad3c[5];
    HeightRange mHeightRange;                    // +0x50, fractions of mMaxHeight
    HeightRange GetHeightRange() const { return mHeightRange; }
};
struct SphereSlots0c : SkipSlots<NoSlots, 3> {
    virtual LoadedMapSet* GetMapSet();                    // +0x0c
};
struct SphereSlotsb0 : SkipSlots<SphereSlots0c, 40> {
    virtual int GetModels(LoadedModel*** models);                          // +0xb0
};
struct SphereSlotse4 : SkipSlots<SphereSlotsb0, 12> {
    virtual void AddModelWorld(SP::cIModelWorld* world, int layer);        // +0xe4
};
struct LoadedSphere : SkipSlots<SphereSlotse4, 2> {                        // SP::cITerrainSphere
    virtual void AddCreatureWorld(unsigned int world, int layer);          // +0xf0
};
struct LoadedTerrain : SkipSlots<NoSlots, 38> {                            // SP::cTerrainSphere
    virtual void SetPlanetVisible(bool visible);                           // +0x98
    uint32_t mPad04[(0x18 - 4) / 4];
    IVec3U mKey;                                 // +0x18
    uint32_t mPad24[(0x924 - 0x24) / 4];
    int mBrushTexture;                           // +0x924
    const IVec3U& GetKey() const { return mKey; }
};
struct BoundedWorldAddRef { virtual int AddRef(); virtual int Release(); };
struct BoundedWorld : SkipSlots<BoundedWorldAddRef, 82> {                  // SP::cIModelWorld
    virtual void SetWorldBounds(const WorldBounds& bounds, float nearClip, float farClip);      // +0x150
};
struct BoundedEffects : SkipSlots<NoSlots, 41> {                           // SP::cIEffectsRenderer
    virtual void SetWorldBounds(const WorldBounds& bounds, float nearClip, float farClip);      // +0xa4
};
struct LoadRenderer : SkipSlots<NoSlots, 19> {                             // SP::cIRenderer
    virtual void AddToLayer(void* object, int layer, int priority);        // +0x4c
};
struct BrushTextures : SkipSlots<NoSlots, 15> {                            // the object at 0x0167ea54
    virtual void SetBrushTexture(int texture);                             // +0x3c
};
struct MinimapGfx {
    uint32_t mPad00[10];
    bool mbInRenderer;                           // +0x28
    void AddToRenderer()
    {
        if (!mbInRenderer) {
            ((LoadRenderer*)SP::Renderer())->AddToLayer(this, 9, 0);
            ((LoadRenderer*)SP::Renderer())->AddToLayer(this, 0x19, 0);
        }
        mbInRenderer = true;
    }
};
struct LoadedPlanetModel {                       // SP::cPlanetModel
    uint32_t mPad00[8];
    LoadedTerrain* mpTerrain;                    // +0x20
    LoadedSphere* mpSphere;                      // +0x24
    uint32_t mPad28;
    IVec3U mPlanetKey;                           // +0x2c
    U16String_b84270 mPlanetName;                // +0x38
    uint32_t mPad44;
    bool mbRegistered;                           // +0x48
    uint32_t* mpContinentMap;                    // +0x4c
    uint32_t mPad50[10];
    bool mbContinentMapDirty;                    // +0x78
    uint32_t* mpObstacleBits;                    // +0x7c
    uint32_t mPad80[10];
    MinimapGfx* mpMinimapGfx;                    // +0xa8

    void ClearObstacles()
    {
        Memset32(mpObstacleBits, 0, 0x3000);
        unsigned int* cells = mpContinentMap;
        for (int i = 0; i < 0x18000; ++i)
            cells[i] &= 0xc3ffffff;
    }
    void MarkObstacle(const float* position, float radius, unsigned int flags)
    {
        ((cPlanetModel_s00b8_32d0*)this)->FUN_00b83c40(position, radius, flags, 0);
    }
    bool FinishLoadGeneratedPlanet();            // 0x00b84270
};
namespace SP {
void* TerrainEditor();                                                     // 0x00f48a70
cIModelWorld* GonzagoModelWorld();                                         // 0x00b3d520
extern cDirectPropertyList* sAppProperties;                                // 0x015fd918
}
struct cEditorObj_s00f6_78a0 { bool Reset(); };                            // 0x00f678a0
void FUN_00f48af0(unsigned int activeSphere);                              // 0x00f48af0
void FUN_00b7e0b0(void* sphere);                                           // 0x00b7e0b0
extern "C" unsigned int FUN_00b33f40() throw(...);                         // 0x00b33f40, the creature world
extern "C" float ModeRadiusScale() throw(...);                             // 0x00c9eb60
extern "C" void* EffectsRenderer() throw(...);            // 0x0067de00
extern BrushTextures* g_Renderer;                                          // 0x0167ea54

static __forceinline bool GetBool(SP::cPropertyList* list, unsigned int id, bool& result)
{
    EA::Variant* value;
    if (list && list->GetProperty(id, (EA::Variant const**)&value) && value->mTypeId == EA::Variant::kTypeBool) {
        result = *((value->mFlags & 0x30) ? (bool*)value->mPointer.mpData : &value->mBool);
        return true;
    }
    return false;
}
static __forceinline bool GetFloat(SP::cPropertyList* list, unsigned int id, float& result)
{
    EA::Variant* value;
    if (list && list->GetProperty(id, (EA::Variant const**)&value) && value->mTypeId == EA::Variant::kTypeFloat) {
        result = *value->GetFloat();
        return true;
    }
    return false;
}

// @ 0x00b84270
bool LoadedPlanetModel::FinishLoadGeneratedPlanet()
{
    const IVec3U& key = mpTerrain->GetKey();
    LoadedSphere* const sphere = mpSphere;
    if ((SP::cTerrainSphere*)sphere != SP::ActiveTerrainSphere())
        FUN_00f48af0((unsigned int)sphere);
    FUN_00b7e0b0(mpSphere);
    mpTerrain->SetPlanetVisible(true);
    if (!((cEditorObj_s00f6_78a0*)SP::TerrainEditor())->Reset())
        g_Renderer->SetBrushTexture(mpTerrain->mBrushTexture);

    if (!mbRegistered) {
        mbRegistered = true;
        SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)this, 0x1b537e5);
        SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)this, 0x182c582);
        SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)this, 0x44448ed);
        SP::MessageServer()->AddHandler((EA::Messaging::IHandlerRC*)this, 0x45fe992);
    }

    LoadedMapSet* const map = mpSphere->GetMapSet();
    const HeightRange& range = map->GetHeightRange();
    const float radius = map->mMaxHeight * range.y + map->mRadius + 50.0f;
    WorldBounds bounds;
    bounds.MakeCube(gNoSurfacePosition, radius);

    EA::AutoRefCount<BoundedWorld> world((BoundedWorld*)SP::GonzagoModelWorld());
    world->SetWorldBounds(bounds, 0.1f, 100.0f);
    if (SP::sAppProperties->mDirectProps[60])
        ((BoundedEffects*)EffectsRenderer())->SetWorldBounds(bounds, 0.1f, 100.0f);

    mPlanetKey = key;
    mPlanetName.clear();
    mbContinentMapDirty = true;
    ClearObstacles();

    if (mpSphere) {
        mpMinimapGfx->AddToRenderer();
        mpSphere->AddModelWorld(SP::GonzagoModelWorld(), 5);
        mpSphere->AddCreatureWorld(FUN_00b33f40(), 5);
        if (SP::sAppProperties->BoolProp(0x5404855)) {
            SP::cIModelWorld* const plantWorld = SP::ModelManager()->GetModelWorld(0x3fbae24);
            mpSphere->AddModelWorld(plantWorld, 1);
        }

        LoadedModel** models;
        const int count = mpSphere->GetModels(&models);
        for (int i = 0; i < count; ++i) {
            LoadedModel* const model = models[i];
            if (!model)
                continue;
            bool isPhantom = false;
            GetBool(model->mpProperties, 0x3f6d22a, isPhantom);
            if (isPhantom)
                continue;
            float obstacleRadius = 18.0f;
            GetFloat(model->mpProperties, 0x254cf89, obstacleRadius);
            MarkObstacle(model->mPosition, obstacleRadius, 0x10000000);
            float height = 0.0f;
            GetFloat(model->mpProperties, 0x254cf97, height);
            if (height >= ModeRadiusScale()) {
                GetFloat(model->mpProperties, 0x254cf8f, obstacleRadius);
                MarkObstacle(model->mPosition, obstacleRadius, 0x20000000);
            }
        }
    }
    return mpSphere != 0;
}

float __cdecl RandomRange(float a, float b);   // 0x00572a10
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x0059c190
namespace PlanetOffset {
typedef rw::math::fpu::Matrix33Template<float, 0> Basis;
static inline void SetVec(cSPVector3& v, float x, float y, float z) { v.x = x; v.z = z; v.y = y; }
static inline cSPVector3 Rotated(const cSPVector3& v, const Basis& m)
{
    return cSPVector3(m.yAxis.x * v.y + m.zAxis.x * v.z + m.xAxis.x * v.x,
                      m.yAxis.y * v.y + m.zAxis.y * v.z + m.xAxis.y * v.x,
                      m.yAxis.z * v.y + m.zAxis.z * v.z + m.xAxis.z * v.x);
}
static inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Times(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Unit(const cSPVector3& v)
{
    return Times(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z));
}
static inline cSPVector3 Scaled(const cSPVector3& v, float s) { const cSPVector3 r(v.x * s, v.y * s, v.z * s); return cSPVector3(r); }
}  // namespace PlanetOffset

// A point on the surface at a random distance between the two limits from the given one, in a random direction.
// Without a given point (at the planet's centre) any point of the surface.
// @ 0x00b81780
cSPVector3 SP::cPlanetModel::MakeRandomWorldPosition(cSPVector3 const & center, float minDistance, float maxDistance) const
{
    using namespace PlanetOffset;
    cSPVector3 offset;
    Quaternion orientation;
    if (center.x * center.x + center.y * center.y + center.z * center.z <= 1.0f) {
        cSPVector3 random;
        RandomDirection3(&random);
        const float radius = (float)((cPlanetModel_s00b8_15a0*)this)->GetRadiusAt((uint)&random);
        return Scaled(random, radius);
    } else {
        if (maxDistance <= 0.0f) {
            offset = *(const cSPVector3*)&g_InvalidPosition;
        } else {
            if (maxDistance > minDistance)
                maxDistance = RandomRange(minDistance, maxDistance);
            else
                maxDistance = minDistance;
            const float angle = RandomRange(0.0f, kSpiralMaxAngle);
            SetVec(offset, cosf(angle) * maxDistance, sinf(angle) * maxDistance, 0.0f);
        }
                ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2(&orientation, (const Vec3*)&center,
            (const Vec3*)&SP::QuaternionFromDirections(*(const RwVector3*)&kQuatRef, center));
        Basis basis;
        SP::Matrix3FromQuaternion(&basis, orientation);
        AssignVec3(offset, Sum(center, Rotated(offset, basis)));
        const float radius = (float)((cPlanetModel_s00b8_15a0*)this)->GetRadiusAt((uint)&offset);
        return Scaled(Unit(offset), radius);
    }
}

// The point on the surface at the given distance and angle from the given one; any point of the surface without one.
// @ 0x00b81a40
cSPVector3 cPlanetModel_s00b8_15a0::FUN_00b81a40(const cSPVector3& center, float distance, float angle)
{
    using namespace PlanetOffset;
    cSPVector3 offset;
    Quaternion orientation;
    if (center.x * center.x + center.y * center.y + center.z * center.z <= 1.0f) {
        cSPVector3 random;
        RandomDirection3(&random);
        const float radius = (float)GetRadiusAt((uint)&random);
        return Scaled(random, radius);
    } else {
        SetVec(offset, cosf(angle) * distance, sinf(angle) * distance, 0.0f);
        ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2(&orientation, (const Vec3*)&center,
            (const Vec3*)&SP::QuaternionFromDirections(*(const RwVector3*)&kQuatRef, center));
        Basis basis;
        SP::Matrix3FromQuaternion(&basis, orientation);
        AssignVec3(offset, Sum(center, Rotated(offset, basis)));
        const float radius = (float)GetRadiusAt((uint)&offset);
        return Scaled(Unit(offset), radius);
    }
}
