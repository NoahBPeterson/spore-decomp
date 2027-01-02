template<class HsT> __forceinline HsT hs_id(HsT x) { return x; }
// src/game/SPEngine/SPGraphicsModelInstance.cpp
// Object file: SPEngine/SPGraphicsModelInstance.obj.

#include "game/types.h"
#include "SP/cModelInstance.h"
#include "SP/cMaterial.h"
#include "SP/cMDBoneTransform.h"
#include "SP/cBoneRange.h"
#include "cSPTransform.h"
#include "cSPBoundingBox.h"
#include "rw/core/arena/Arena.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "rw/graphics/EmbeddedState.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/VertexDescriptor.h"
#include "EA/RefCounted.h"
#include <intrin.h>
#include <xmmintrin.h>
#define __PLACEMENT_NEW_INLINE
inline void* operator new(size_t, void* p) { return p; }   // placement new without placement delete, as eastl declares it
#include <math.h>
#include <float.h>
#include "SP/Accessor.h"
#include "SP/cDirectPropertyList.h"
#include <string.h>
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct cModelSet;
bool SkinCollect(cModelSet *, int, unsigned int *, float *);
struct cBoundResource;
void ReleaseBoundResource(cBoundResource *, void *);
struct MeshBuffers_s73a110;
struct SampledModel_s73a110;
bool ModelUpdatePass(unsigned char *, SampledModel_s73a110 *, MeshBuffers_s73a110 *);
bool __fastcall ValidateA(char *);
bool __fastcall ValidateB(char *);
void ForwardToMaterialManager(unsigned int, unsigned int, unsigned int);
void * ControllerCreate(void **, unsigned int, unsigned int, unsigned int);
int StateFromGlobal(unsigned int *);
namespace rw { namespace graphics { class EmbeddedState; } }
namespace SP { void SetShaderData(::rw::graphics::EmbeddedState*); }  // 0x00777b50
struct InsBE;
InsBE* InsBCopyBackward(InsBE*, InsBE*, InsBE*);  // 0x0073fe50
void* DoFreeNodes(void*, void*, void*);  // 0x004554f0
void pushShaderDataNull();  // 0x00777bf0
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0
void FUN_00777c10();  // 0x00777c10

inline SP::cMDBoneTransform::cMDBoneTransform() {}
inline SP::cMDBoneTransform::cMDBoneTransform(SP::cMDBoneTransform const& o) : m0(o.m0), m1(o.m1), m2(o.m2) {}

inline rw::Resource::Resource(void* const& p) {
    memset(m_baseResources, 0, sizeof(m_baseResources));
    m_baseResources[0] = p;
}
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int sz, unsigned int align)
    : m_size(sz), m_alignment(align) {}
inline rw::ResourceDescriptor::ResourceDescriptor(rw::BaseResourceDescriptorType<0> const& mem) {
    m_baseResourceDescriptors[0] = mem;
}
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject()
    : typeId(0), ptr(0), resource(0), resourceDescriptor(static_cast<const rw::BaseResourceDescriptorType<0>&>(rw::BaseResourceDescriptor(0, 1))) {}
inline rw::core::arena::ArenaExportedObject::~ArenaExportedObject() {}

using rw::BaseResourceDescriptor;
using rw::core::arena::Arena;
using rw::graphics::CompiledState;
using rw::graphics::EmbeddedState;
using rw::graphics::VertexDescriptor;

void* __cdecl operator new(unsigned int, const char*, int, int, const char*, int);   // 0x00f473a0
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);          // 0x00f473a0
void* __cdecl operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
void __cdecl operator delete[](void* p) throw();                                            // 0x00f47380
void __cdecl operator delete(void* p, const char*, int, int, const char*, int);
void __cdecl operator_delete__(void* p) throw();                                    // 0x00f47380

static const char* const kEastlAllocatorFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// ---- Basic math / container helpers ----

// Definitions elsewhere in src/game that the stand-ins below forward to.
struct RefVector { ~RefVector(); void resize(unsigned int n); };                 // SPGonzago/_at_00410000.cpp
struct IntVec { void DoPushBackAux(uint32_t* pos, const uint32_t& value); };     // SPGonzago/_at_00420000.cpp
struct cDynDrawG;
struct ShaderDataVec { void Push(); };                                           // SPEngine/_at_00770000.cpp
namespace rw { namespace oldanimation { class KeyframeAnimation; } }
class cMultiBlender { public: bool AnyAnimating(); void SetFrame(unsigned int handle, float frame); int Bind(void* handle); };

struct cVec3POD { float x, y, z; };

struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(float a) : x(a), y(a), z(a) {}
    cVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    cVec3 operator*(float s) const { return cVec3(x * s, y * s, z * s); }
};

struct __declspec(align(16)) cVec3Aligned {
    float x, y, z, pad;
    cVec3Aligned(const cVec3* p) { float vx = p->x, vy = p->y, vz = p->z; _mm_store_ps(&x, _mm_set_ps(vx, vz, vy, vx)); }
    void Set(const cVec3& v) { x = v.x; y = v.y; z = v.z; }
};

struct cVec4 { float x, y, z, w; };
struct __declspec(align(16)) cVec4Aligned { float x, y, z, w; };

struct cBBoxPOD {
    cVec3 mMin, mMax;
    cBBoxPOD() {}
    cBBoxPOD(const cVec3& mn, const cVec3& mx) : mMin(mn), mMax(mx) {}
    cBBoxPOD(float x0, float y0, float z0, float x1, float y1, float z1) : mMin(x0, y0, z0), mMax(x1, y1, z1) {}
    __declspec(noalias) void Transform(const void* m); // 0x00409dd0
};

struct cBBoxAligned {
    cVec4 mMin, mMax;
    bool Overlaps(const void* other); // 0x0073f110
};

struct cBBoxTest {
    cBBoxAligned mBox;
    int GetAABB(const cBBoxAligned* other); // 0x0073f110
};

struct cMatrix3POD {
    float m[9];
    cMatrix3POD(const cMatrix3POD& src); // 0x0041cb40
    void Assign(const cMatrix3POD& src) throw(); // 0x0041cb40
};

struct TransformVec3_s0073_e410 {
    float x, y, z;
    TransformVec3_s0073_e410(const TransformVec3_s0073_e410& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cSPTransform_s0073_e410 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    TransformVec3_s0073_e410 mTranslation;
    float mScale;
    cMatrix3POD mRotation;
    cSPTransform_s0073_e410(const cSPTransform_s0073_e410& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount),
          mTranslation(o.mTranslation), mScale(o.mScale), mRotation(o.mRotation) {}
    cSPTransform_s0073_e410& operator=(const cSPTransform_s0073_e410& o); // 0x00537dc0
    void Invert();                                    // 0x0040efa0
    __declspec(noalias) void BackTransformPoint(void* p); // 0x004ff6d0
};

struct cTransformData {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cVec3POD mTranslation;
    float mScale;
    float mRotation[9];
    cTransformData& operator=(const cTransformData& o); // 0x00537dc0
    void BackTransformPoint(float* p) const;          // 0x004ff6d0
    void BackTransformPoint(__m128* p);               // 0x004ff6d0
};

struct cTransform64 {
    float mData[16];
    void copyFrom(const cTransformData& src);        // 0x0040ce80
    void Invert();                                    // 0x0040efa0
};

struct cM4 { cVec4 r0, r1, r2, t; };
struct __declspec(align(16)) cM4a {
    cVec4 r0, r1, r2, t;
    __forceinline void Set(const __m128& x, const __m128& y, const __m128& z, const __m128& w) {
        *(__m128*)&r0 = x;
        *(__m128*)&r1 = y;
        *(__m128*)&r2 = z;
        *(__m128*)&t = w;
    }
};

struct cVec3Raw { float x, y, z; };
struct __declspec(align(16)) cMatrix44Raw {
    float m[16];
    int mType;
};

struct __declspec(align(16)) cMatrix44 {
    __m128 r[4];
    cMatrix44() {}
    cMatrix44(const cMatrix44& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; }
    cMatrix44& operator=(const cMatrix44& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; return *this; }
};

static __forceinline float GetLane(__m128 v, int k) { return ((const float*)&v)[k]; }

static __forceinline bool AffineInverse(cMatrix44& out, const float* m)
{
    const __m128 zero = _mm_set1_ps(0.0f);
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 m0 = _mm_set1_ps(m[0]), m1 = _mm_set1_ps(m[1]), m2 = _mm_set1_ps(m[2]);
    const __m128 m4 = _mm_set1_ps(m[4]), m5 = _mm_set1_ps(m[5]), m6 = _mm_set1_ps(m[6]);
    const __m128 m8 = _mm_set1_ps(m[8]), m9 = _mm_set1_ps(m[9]), m10 = _mm_set1_ps(m[10]);
    const __m128 m12 = _mm_set1_ps(m[12]), m13 = _mm_set1_ps(m[13]), m14 = _mm_set1_ps(m[14]);

    __m128 det = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m5, m10), _mm_mul_ps(m6, m9)), m0),
                   _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m6, m8), _mm_mul_ps(m10, m4)), m1)),
        _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m9, m4), _mm_mul_ps(m5, m8)), m2));
    if (_mm_movemask_ps(_mm_cmpeq_ps(det, zero)) == 0xf)
        return false;

    __m128 i32 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m5, m2), _mm_mul_ps(m6, m1)), m12),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m6, m0), _mm_mul_ps(m4, m2)), m13)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m4, m1), _mm_mul_ps(m5, m0)), m14)), det);
    __m128 i31 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, m2), _mm_mul_ps(m14, m1)), m8),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m14, m0), _mm_mul_ps(m12, m2)), m9)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m12, m1), _mm_mul_ps(m13, m0)), m10)), det);
    __m128 i30 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, m10), _mm_mul_ps(m9, m14)), m4),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m14, m8), _mm_mul_ps(m10, m12)), m5)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m9, m12), _mm_mul_ps(m13, m8)), m6)), det);
    __m128 i22 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m1, zero), _mm_mul_ps(m5, zero)), m12),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m5, m0), _mm_mul_ps(m4, m1)), one)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m4, zero), _mm_mul_ps(m0, zero)), m13)), det);
    __m128 i21 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m1, one), _mm_mul_ps(m13, zero)), m8),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, m0), _mm_mul_ps(m12, m1)), zero)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m12, zero), _mm_mul_ps(m0, one)), m9)), det);
    __m128 i20 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, m8), _mm_mul_ps(m9, m12)), zero),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m9, one), _mm_mul_ps(m13, zero)), m4)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m12, zero), _mm_mul_ps(m8, one)), m5)), det);
    __m128 i12 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m4, m2), _mm_mul_ps(m6, m0)), one),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m0, zero), _mm_mul_ps(m4, zero)), m14)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m6, zero), _mm_mul_ps(m2, zero)), m12)), det);
    __m128 i11 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m12, m2), _mm_mul_ps(m14, m0)), zero),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m0, one), _mm_mul_ps(m12, zero)), m10)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m14, zero), _mm_mul_ps(m2, one)), m8)), det);
    __m128 i10 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m10, m12), _mm_mul_ps(m14, m8)), zero),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m8, one), _mm_mul_ps(m12, zero)), m6)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m14, zero), _mm_mul_ps(m10, one)), m4)), det);
    __m128 i02 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m2, zero), _mm_mul_ps(m6, zero)), m13),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m5, zero), _mm_mul_ps(m1, zero)), m14)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m6, m1), _mm_mul_ps(m5, m2)), one)), det);
    __m128 i01 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m2, one), _mm_mul_ps(m14, zero)), m9),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, zero), _mm_mul_ps(m1, one)), m10)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m14, m1), _mm_mul_ps(m13, m2)), zero)), det);
    __m128 i00 = _mm_div_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m10, one), _mm_mul_ps(m14, zero)), m5),
                                                  _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m13, zero), _mm_mul_ps(m9, one)), m6)),
                                       _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(m9, m14), _mm_mul_ps(m13, m10)), zero)), det);

    out.r[0] = _mm_unpacklo_ps(_mm_unpacklo_ps(i00, i02), _mm_unpacklo_ps(i01, i00));
    out.r[1] = _mm_unpacklo_ps(_mm_unpacklo_ps(i10, i12), _mm_unpacklo_ps(i11, i10));
    out.r[2] = _mm_unpacklo_ps(_mm_unpacklo_ps(i20, i22), _mm_unpacklo_ps(i21, i20));
    out.r[3] = _mm_unpacklo_ps(_mm_unpacklo_ps(i30, i32), _mm_unpacklo_ps(i31, i30));
    return true;
}

template <class T> inline const T& Min(const T& a, const T& b) { return (a < b) ? a : b; }
template <class T> inline const T& Max(const T& a, const T& b) { return (b < a) ? a : b; }

// ---- Refcounting & Smart Pointers ----

struct cRefCounted {
    virtual void Delete(int mode);
    virtual void ReleaseVirtual();
    volatile int mnRefCount;
};

struct cRefCountedDtor {
    virtual ~cRefCountedDtor();
    int mnRefCount;
};

struct RCObj {
    void** vt;
    int mnRefCount;
};

struct cIRefCount {
    virtual void AddRef();
    virtual void Release();
};

struct cRefCountedInterlocked {
    virtual void* Del(unsigned flags);
    volatile long mnRefCount;
    cRefCountedInterlocked() { volatile long* count = &mnRefCount; _InterlockedExchange(count, 0); }
    void Release() {
        long r = _InterlockedDecrement(&mnRefCount);
        if (r == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            Del(1);
        }
    }
};

struct cRefPtr {
    cRefCountedInterlocked* p;
    cRefPtr() : p(0) {}
    cRefPtr(cRefCountedInterlocked* o) : p(o) { if (p) _InterlockedIncrement(&p->mnRefCount); }
    cRefPtr(const cRefPtr& o) : p(o.p) { if (p) _InterlockedIncrement(&p->mnRefCount); }
    ~cRefPtr() { if (p) p->Release(); }
};

template <class T> struct cAutoRefCount {
    T* p;
    cAutoRefCount() : p(0) {}
    ~cAutoRefCount() { if (p) p->Release(); }
};

template <class T> struct cHoldRef {
    T* p;
    explicit cHoldRef(T* q) : p(q) { if (p) p->AddRef(); }
    ~cHoldRef() { if (p) p->Release(); }
};

template <class T> static inline void SetRC(T*& dst, T* v)
{
    T* old = dst;
    if (v != old) {
        if (v) v->AddRef();
        dst = v;
        if (old) old->Release();
    }
}

static __forceinline void AssignRefPtr(cRefPtr& dst, cRefCountedInterlocked* v)
{
    cRefCountedInterlocked* old = dst.p;
    if (v != old) {
        if (v) _InterlockedIncrement(&v->mnRefCount);
        dst.p = v;
        if (old) old->Release();
    }
}

inline void RcAddRef(cRefCounted* p) { _InterlockedIncrement((volatile long*)&p->mnRefCount); }
inline void RcRelease(cRefCounted* p) {
    long r = _InterlockedDecrement((volatile long*)&p->mnRefCount);
    if (r == 0) { _InterlockedExchange((volatile long*)&p->mnRefCount, 1); p->Delete(1); }
}
inline void RcReleaseChecked(cRefCounted* p) {
    long r = _InterlockedDecrement((volatile long*)&p->mnRefCount);
    if (r == 0) { _InterlockedExchange((volatile long*)&p->mnRefCount, 1); if (p) p->Delete(1); }
}

// ---- External Functions & Globals ----

extern const float kOne;              // 0x01485720
extern const float kFltMax;           // 0x0140d56c
extern const float gNegFltMax;        // 0x013f51ac
extern const float kDefPosX;          // 0x0162e88c
extern const float kDefPosY;          // 0x0162e890
extern const float kDefPosZ;          // 0x0162e894
extern const float kRay0;             // 0x0153782c
extern const float kRay1;             // 0x01537830
extern const float kRay2;             // 0x01537834
extern const cMatrix3POD kIdentMat3;  // 0x0162e9cc
extern char vtbl_GmeRefCount[];       // 0x013ef094
extern char vtbl_cModelInstance[];    // 0x0140d638
extern wchar_t gEmptyString16[2];     // 0x01667bac
extern unsigned kChannelMaskTable[];  // 0x0140d5ac
float kWeightFallbackX = 0.0f, kWeightFallbackY = 0.0f, kWeightFallbackZ = 0.0f; // 0x0162e898

struct cAppPropsView { char mPad0[0x3c]; struct { char mPad0[0x58]; int mFlag58; }* mSub3c; };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
struct BoneMatrix3x4;
extern BoneMatrix3x4 gBoneMatrices[];   // 0x0162b870
char* g_ShaderBuf62e880 = 0;          // 0x0162e880
int   g_ShaderBoneCount = 0;          // 0x0162e874
char  g_ShaderBuf62e870[4] = { 0 };   // 0x0162e870
extern char  g_ShaderBuf5377cc[];     // 0x015377cc
extern char  g_ShaderBuf5379d8;       // 0x015379d8
extern "C" unsigned int g_primitiveType;   // 0x016f85a8
extern "C" void* g_vertexDescriptor;  // 0x016f65a0
extern unsigned int g_softStateUpdated;    // 0x016f9110
extern unsigned int gSoftStateDirty;       // 0x016f9528
extern unsigned int gTransformType;       // 0x016f96a0
extern void* g_effectsTransform;           // 0x016fa380
extern float gTransformLocalCopy[16];      // 0x016fa4f0

extern "C" void  __cdecl rw_AllocSerialized();                                                    // 0x007c5490
extern "C" void  __cdecl ExportMeshesFromArena(int r, int outVec);                                // 0x00730210
extern "C" void  __cdecl ExportMeshesFromArenaAlt(int r, int outVec);                             // 0x0072fff0
extern "C" int   __cdecl VertexDescriptor_AreEqual(const void*, const void*);                     // 0x011f2e70
extern "C" void  __stdcall ehvec_dtor(void* p, unsigned size, int cnt, void (__thiscall* d)(void*)); // 0x011e0b22
extern "C" void  __cdecl Elem8Dtor();                                                             // 0x00c2e4e0
extern "C" int   __cdecl AllocPickDesc4(void* buf, int a, int b);                                 // 0x01201660
extern "C" void  __cdecl CombinePickDesc(void* buf, int v);                                       // 0x006c1c80

// ---- Vector / Container Helpers ----

struct InsBE { uint32_t a, b; };

struct cRefPair {
    int value;
    cRefCounted* p;
    cRefPair& operator=(const cRefPair& o); // 0x0042f8b0
};

struct cRefPairAR {
    int value;
    cRefPtr second;
    cRefPairAR(int v, const cRefPtr& s) : value(v), second(s) {}
};

struct cVecInt3 { int a, b, c; };

struct cVecInt3Vector {
    cVecInt3* mpBegin;
    cVecInt3* mpEnd;
    cVecInt3* mpCapacity;
    void push_back(const cVecInt3& value);
    void DoInsertValue(cVecInt3* pos, const cVecInt3& value); // 0x007409d0
};

// Empty iterator-category tag that insert_range takes by value. The user-written constructor keeps
// cl from zeroing the temporary.
struct cIterTag { cIterTag() {} };

struct PairVec {
    InsBE* mpBegin;
    InsBE* mpEnd;
    InsBE* mpCapacity;
    void DoInsertValues(InsBE* pos, uint32_t n, const InsBE& value); // 0x00740b00
    void DoInsertRange(InsBE* pos, InsBE* first, InsBE* last, cIterTag); // 0x00740cc0
};

struct cRefPairVector {
    cRefPair* mpBegin;
    cRefPair* mpEnd;
    cRefPair* mpCapacity;
    __declspec(noinline) cRefPair* insert(cRefPair* pos, const cRefPair* v); // 0x00741aa0
    __declspec(noinline) void DoInsertValue(cRefPair* pos, const cRefPair* v); // 0x007418f0
};

struct cRefPairMap {
    cRefPairAR* mpBegin;
    cRefPairAR* mpEnd;
    cRefPairAR* mpCap;
    uint32_t mAlloc[2];
    uint8_t mFlag;
    cRefPairAR* insert(cRefPairAR* pos, const cRefPairAR* v) { return (cRefPairAR*)((cRefPairVector*)this)->insert((cRefPair*)pos, (const cRefPair*)v); }
    cRefPairAR* MapInsert(cRefPairAR* pos, cRefPairAR* value);   // 0x00742ca0
    cRefPtr* GetOrAdd(const int* key);                           // 0x00742f60
};

struct SpUIntVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* pos, const uint32_t& v); // 0x004558a0
    void erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const uint32_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

struct cPtrVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAlloc[2];
    __declspec(noalias) void DoInsertValue(void** pos, void* const& v); // 0x006ec4a0
    void push_back(void* const& v)
    {
        void** p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(p, v);
        }
    }
};

struct cMeshVecBase {
    cRefPtr* mpBegin;
    cRefPtr* mpEnd;
    cRefPtr* mpCap;
    uint32_t mAlloc[2];
    cMeshVecBase() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~cMeshVecBase() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete__(mpBegin);
    }
};

struct cMeshVec : public cMeshVecBase {
    void DestroyRange(cRefPtr* first, cRefPtr* last); // 0x004243e0
    ~cMeshVec() { DestroyRange(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
    cRefPtr& operator[](int i) { return mpBegin[i]; }
};

struct cRefVecL : RefVector {
    cRefPtr* mpBegin;
    cRefPtr* mpEnd;
    cRefPtr* mpCap;
    uint32_t mAlloc;
    cRefVecL() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __declspec(noalias) void DoInsertValue(cRefPtr* pos, const cRefPtr& v); // 0x00424430
    void push_back(const cRefPtr& v) {
        if (mpEnd < mpCap)
            ::new (mpEnd++) cRefPtr(v);
        else
            DoInsertValue(mpEnd, v);
    }
};

struct cRefVecL_34b0 : RefVector {
    cRefPtr* mpBegin;
    cRefPtr* mpEnd;
    cRefPtr* mpCap;
    uint32_t mAlloc[2];
    cRefVecL_34b0() : mpBegin(0), mpEnd(0), mpCap(0) {}
};

struct cAnimGroupVector {
    SP::cModelInstance::cAnimGroupInfo* mpBegin;
    SP::cModelInstance::cAnimGroupInfo* mpEnd;
    SP::cModelInstance::cAnimGroupInfo* mpCap;
    uint32_t mAlloc[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    SP::cModelInstance::cAnimGroupInfo& operator[](int i) { return mpBegin[i]; }
    __declspec(noalias) void Grow(SP::cModelInstance::cAnimGroupInfo* pos, const SP::cModelInstance::cAnimGroupInfo& v); // 0x006ec390
    void push_back(const SP::cModelInstance::cAnimGroupInfo& v) {
        if (mpEnd < mpCap) {
            SP::cModelInstance::cAnimGroupInfo* p = mpEnd;
            mpEnd = p + 1;
            if (p) {
                SP::cModelInstance::cAnimGroupInfo value = v;
                _ReadWriteBarrier();
                *p = value;
            }
        } else {
            Grow(mpEnd, v);
        }
    }
};

struct cFixedVec64 : IntVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    uint32_t mFlags;
    void* mpPool;
    uint32_t mReserved;
    int mBuffer[64];
    cFixedVec64(uint32_t n, int value); // 0x00422740
    ~cFixedVec64() throw() {
        if (mpBegin && mpBegin != mpPool)
            operator delete[](mpBegin);
    }
    __forceinline void push_back(const int* v) {
        if (mpEnd < mpCap)
            ::new (mpEnd++) int(*v);
        else
            DoPushBackAux((uint32_t*)mpEnd, *(const uint32_t*)v);
    }
};

struct cVecA { int* a; int* b; int* c; cVecA() : a(0), b(0), c(0) {} cVecA& operator=(const cVecA& x); }; // 0x00735dd0
struct cVecB { int* a; int* b; int* c; cVecB() : a(0), b(0), c(0) {} cVecB& operator=(const cVecB& x); }; // 0x00738d10
struct cVecC { int* a; int* b; int* c; cVecC() : a(0), b(0), c(0) {} cVecC& operator=(const cVecC& x); }; // 0x00715120
struct cVecD { int* a; int* b; int* c; cVecD() : a(0), b(0), c(0) {} cVecD& operator=(const cVecD& x); }; // 0x00735260

struct cSkinnedMeshObj : cRefCountedInterlocked {
    cVecA v8;  uint32_t mPad14[2];
    cVecB v1c; uint32_t mPad28[2];
    cVecC v30; uint32_t mPad3c[2];
    cVecD v44; uint32_t mPad50[2];
    virtual void* Del(unsigned flags);
};

struct cMeshSrc {
    uint32_t mPad0[2];
    cVecA v8;  uint32_t mPad14[2];
    cVecB v1c; uint32_t mPad28[2];
    cVecC v30; uint32_t mPad3c[2];
    cVecD v44;
};

struct cDynArray {
    void* first;
};

struct cKDArray {
    uint32_t a, b, c;
    uint32_t mAlloc[2];
};

struct Vec4_s0071_4f20 {                // defined in _at_00710000.cpp
    int* mpBegin; int* mpEnd; int* mpCapacity;
    void insert_range(int* position, const int* first, const int* last, cIterTag); // 0x00715ec0
};

struct cRefVecAssign { void Assign(const void* src); };     // 0x0041ebe0
struct cKeyPair { int key; void* value; };
struct IdPtrVec {
    cKeyPair* mpBegin; cKeyPair* mpEnd; cKeyPair* mpCap; int mAlloc[2];
    IdPtrVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~IdPtrVec(); // 0x00421190
};
struct cRefVector5 : RefVector {
    void** mpBegin; void** mpEnd; void** mpCap; int mAlloc[2];
    cRefVector5() : mpBegin(0), mpEnd(0), mpCap(0) {}
};

struct cPodVector5 {
    int* mpBegin; int* mpEnd; int* mpCap; int mAlloc[2];
    cPodVector5() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~cPodVector5() throw() { if (mpBegin && mpBegin[-1] != 0) operator_delete__(mpBegin); }
};

struct cRefPairVector5 {
    cRefPair* mpBegin; cRefPair* mpEnd; cRefPair* mpCap; int mAlloc[2];
    cRefPairVector5() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void DestroyRange(cRefPair* first, cRefPair* last); // 0x0073f2e0
    ~cRefPairVector5() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin);
    }
};

cKeyPair* __cdecl RegionLowerBound(cKeyPair* first, cKeyPair* last, const int* key, unsigned flag); // 0x0042dd00
cRefPairAR* __cdecl LowerBoundB41ea0(cRefPairAR* first, cRefPairAR* last, const cRefPairAR* v, uint8_t flag); // 0x00b41ea0
cRefPairAR* __cdecl LowerBound42dd00(cRefPairAR* first, cRefPairAR* last, const int* key, uint8_t flag); // 0x0042dd00

void* __cdecl CopyPlugInConfigs(void* first, void* last, void* dest);   // 0x00a11310
InsBE* __cdecl H_uninit_copy8(void* first, void* last, void* dest);    // 0x0099efa0
void  __cdecl H_move8(void* out, void* a, void* b, void* c, void* d); // 0x0076ffd0
void  __cdecl H_fill8(void* first, void* last, const InsBE* value); // 0x00a52da0
void  __cdecl H_fill_n8(void* dest, uint32_t n, const InsBE* value); // 0x006ac440
void  __cdecl H_copy8b(void* first, void* last, void* dest);          // 0x00ac4440
cRefPair* __cdecl CopyPairs(cRefPair* first, cRefPair* last, cRefPair* dst); // 0x0073c410
cRefPair* __cdecl ReleasePairs(cRefPair* first, cRefPair* last, cRefPair* dst); // 0x0073c450
cRefPair* __cdecl copy_backward_ref(cRefPair* first, cRefPair* last, cRefPair* result); // 0x0073f440

// ---- Animation & Model Binding Structures ----

struct cExternalTable;

namespace SP {

typedef SP::cModelInstance::cAnimGroupInfo cAnimGroupInfo;

struct cAnimDef {
    int mVtbl;
    int mRefCount;
    int mId;
    uint32_t mPad0c[5];
    float mLength;
};

struct cIdObj {
    uint32_t mPad0[4];
    int mId;
};

struct cBoneInfo {
    uint32_t* mFlags;
    uint32_t mPad[4];
    uint32_t mCount;
};

struct cIdSet {
    uint32_t mPad0[2];
    uint32_t* mData;   // +0x08
    uint32_t mCount;   // +0x0c
};

struct cBindInfo {
    uint32_t mPad0[2];
    cMDBoneTransform** mBoneMatrices; // +0x08
    union {
        cIdObj* mSkeletonId;           // +0x0c
        cBoneInfo* mBoneInfo;          // +0x0c
        cIdSet* mIdSet;                // +0x0c
    };
    cIdObj* mSkinId;                   // +0x10
    uint32_t mPad14;
    int mMorphId;                      // +0x18
    void *Notify();                     // 0x007c5490
    void Commit();                     // 0x01200940
};

struct cAnimBlender {
    int mPad0;
    void** mVptr4;
    uint32_t mPad8[5];
    cAnimDef* mDef;
    float mTime;
    __forceinline bool AnyAnimating() {                      // 0x0075a6e0
        return ((::cMultiBlender*)this)->AnyAnimating();
    }
    __forceinline void SetAnimating(cAnimDef* a, bool v);    // 0x0075b6e0
    void SetLooping(bool v);                 // 0x0075a770
    void SetWeight(cAnimDef* d, float w);    // 0x0075b630
    __forceinline void SetAnimTime(cAnimDef* d, float t);    // 0x0075b5d0
    void SetAllTime(float t);                // 0x0075a690
    __forceinline void SetAnim(cAnimDef* d, float start) {   // 0x011fdba0
        ((::cMultiBlender*)this)->SetFrame((unsigned int)d, start);
    }
    int Seek(float t);                   // 0x011fe600
};

struct Obj_s741b10;
struct BlenderVT_s741b10;
class cMultiBlender { public:
    uint32_t w0; BlenderVT_s741b10* vt;
    void ResetAll();                                                             // 0x0075b410
    void SetAnimTime(::rw::oldanimation::KeyframeAnimation* anim, float time);   // 0x0075b5d0
    void SetAnimating(::rw::oldanimation::KeyframeAnimation* anim, bool value);  // 0x0075b6e0
    void SetBlending(::rw::oldanimation::KeyframeAnimation* anim, bool value);   // 0x0075b790
    __forceinline void SetBlending(Obj_s741b10* res, bool value) {
        SetBlending((::rw::oldanimation::KeyframeAnimation*)res, value);
    }
    __forceinline int Bind(void* handle) { return ((::cMultiBlender*)this)->Bind(handle); }   // 0x011fdff0
    __forceinline void SetFrame(Obj_s741b10* first, float t) {                                // 0x011fdba0
        ((::cMultiBlender*)this)->SetFrame((unsigned int)first, t);
    }
};
__forceinline void cAnimBlender::SetAnimating(cAnimDef* a, bool v) {
    ((cMultiBlender*)this)->SetAnimating((::rw::oldanimation::KeyframeAnimation*)a, v);
}
__forceinline void cAnimBlender::SetAnimTime(cAnimDef* d, float t) {
    ((cMultiBlender*)this)->SetAnimTime((::rw::oldanimation::KeyframeAnimation*)d, t);
}

struct cAnimBinding {
    cAnimBlender* mBlender;
    bool mActive;
    bool mLoop;
    short mPad6;
    cBindInfo* mInfo;
};

}  // namespace SP

struct cRefCountedNonVol {
    virtual void Delete(int mode);
    virtual void ReleaseVirtual();
    union {
        int mnRefCount;
        volatile int mnRefCountVol;
    };
};

struct cSkinBinding {
    SP::cAnimBlender* mBlender;
    union {
        uint32_t mFlagsDword;
        struct {
            bool mActive;
            bool mLoop;
            short mPad6;
        };
    };
    union {
        SP::cBindInfo* mInfo;
        uint32_t mInfoRaw;
    };
    cRefCountedNonVol* mSinkRC;
    cTransformData mPreSkinningTransform; // +0x10
    cTransformData mInternalTransform;    // +0x48
    cTransformData mComposedTransform;    // +0x80
    void* mCallback;                      // +0xb8
    void* mCallbackBoneName;              // +0xbc
    void* mCallbackUserData;              // +0xc0
    cSkinBinding& operator=(const cSkinBinding& o); // 0x0073f320
};

namespace SP {
typedef ::cSkinBinding cSkinBinding;

struct cAnimEntry {
    int mKey;
    cAnimDef* mDef;
};

struct cNotifyOther {
    char mPad0[0x40];
    int mField40;
};

struct cSkinPalette {
    cMatrix44* mpMatrices;
    unsigned int mnBones;
};

struct cPoseOwner {
    uint32_t mPad0[4];
    cSkinPalette* mpSkin;
};

void NotifyAdd(void* info, void* blender, void* other, int arg); // 0x006c1cd0
void __fastcall NotifyAlloc(cBindInfo* info);                    // 0x007c5490
void __fastcall FinishNotify(cBindInfo* info);                   // 0x01200940
bool IsFinite(float f);                                          // 0x0059ab10
} cTransformData& translateTransform(cTransformData& out, const cTransformData& in, const cTransformData& delta); namespace SP { using ::translateTransform; // 0x006271a0

}  // namespace SP

// ---- Retail cModelAnimData (BindingSet at cModelInstance + 0xf0) ----

namespace SP {

struct cIntrusivePtr {
    cRefCountedDtor* p;
    cIntrusivePtr() : p(0) {}
    ~cIntrusivePtr() {
        cRefCountedDtor* q = p;
        if (q) {
            int t = q->mnRefCount;
            q->mnRefCount = t - 1;
            if (t - 1 == 0) {
                q->mnRefCount = 1;
                delete q;
            }
        }
    }
};

struct cBindingBase {
    virtual void v0();
    int mRefCount;
    cBindingBase() { mRefCount = 0; }
    virtual ~cBindingBase() {}
};

class cModelAnimData : public cBindingBase {
public:
    unsigned mFlags8;                                   // +0x08 (bit 0x20: multi-blender mode)
    int mNumExternalBones;                              // +0x0c
    const cMDBoneTransform* mExternalBoneTable;         // +0x10
    cAnimGroupVector mAnimGroups;                       // +0x14
    cSkinBinding* mSkinBegin;                           // +0x28
    cSkinBinding* mSkinEnd;                             // +0x2c
    cSkinBinding* mSkinCap;                             // +0x30
    uint32_t mSkinAlloc[2];                             // +0x34
    cAnimBinding* mBindABegin;                          // +0x3c
    cAnimBinding* mBindAEnd;                            // +0x40
    cAnimBinding* mBindACap;                            // +0x44
    uint32_t mBindAAlloc[2];                            // +0x48
    cAnimBinding* mBindCBegin;                          // +0x50
    cAnimBinding* mBindCEnd;                            // +0x54
    cAnimBinding* mBindCCap;                            // +0x58
    uint32_t mBindCAlloc[2];                            // +0x5c
    cAnimBlender** mBlendBegin;                         // +0x64
    cAnimBlender** mBlendEnd;                           // +0x68
    cAnimBlender** mBlendCap;                           // +0x6c
    uint32_t mBlendAlloc[2];                            // +0x70
    cAnimEntry* mEntryBegin;                            // +0x78
    cAnimEntry* mEntryEnd;                              // +0x7c
    cAnimEntry* mEntryCap;                              // +0x80
    uint32_t mEntryAlloc[2];                            // +0x84
    uint32_t mReserved8C;                               // +0x8c
    union { struct { int mCounterLo; int mCounterHi; }; long long mCounter; };
    cIRefCount* mResource;                              // +0x98

    cModelAnimData();                                   // 0x007400f0
    int GetAnimationMoveToTimes(int animID, int* dst, char bEnd); // 0x0073abb0
    bool SetActive(int key, int groupIdx, bool animating, float t, bool loop); // 0x0073ac20
    __declspec(noinline) bool UpdateBinding(cAnimBinding* e, float dt); // 0x0073af20
    void Animate(float dt);                             // 0x0073afb0
    void MoveToTime(int key, int grp, float t);         // 0x0073b190
    void SetWeight(int key, int grp, float w);          // 0x0073b530
    bool GetAnimationRange(int key, int grp, float* pMin, float* pMax); // 0x0073b6d0
    int GetNumBones();                                  // 0x0073b7e0
    void SetBoneTable(int numBones, const cMDBoneTransform* boneTable); // 0x0073b800
    cSkinBinding* SetBoneCallback(int boneIndex, void* a2, void* a3, void* a4); // 0x0073b840
    void Notify(cNotifyOther* other);                   // 0x0073bab0
    void Process(cNotifyOther* other);                  // 0x0073bb40
    void SetAnimationGroupTransform(int idx, const cTransformData& t); // 0x0073f4b0
    int GetBoneTransforms(cMDBoneTransform* out);       // 0x00740550
    int GetBoneIDs(uint32_t* dst);                      // 0x00740740
    void AddAnimationsFromArena(cIRefCount* arena, int a, uint16_t* b, uint16_t* c); // 0x00741b10
    void SetAnimationResource(cIRefCount* p);           // 0x00742cf0
    void ConstructFromGameModelResource(char* src);     // 0x00742db0
    int GetBoneParents(int* out);                       // 0x00743030

    void AddCounter(int delta) {
        (*(long long*)&mCounterLo) += delta;
    }
    bool IsValidGroup(int i) {
        return i >= 0 && i < mAnimGroups.size();
    }
};

static __forceinline void ApplyBinding(cModelAnimData* mi, cAnimBinding* b, cAnimDef* target, bool animating, float t, bool loop)
{
    if (mi->mFlags8 & 0x20) {
        cAnimBlender* bl = b->mBlender;
        bl->SetAnimating(target, animating);
        bl->SetLooping(!loop);
        b->mActive = true;
    } else {
        cAnimBlender* bl = b->mBlender;
        if (animating) {
            if (target != bl->mDef || !b->mActive) {
                if (target != bl->mDef)
                    bl->SetAnim(target, t);
                b->mActive = true;
            }
        } else if (target == bl->mDef) {
            b->mActive = false;
        }
    }
}

static __forceinline void StepBinding(cModelAnimData* self, cAnimBinding* e, float dt, bool& any)
{
    float t = dt;
    cAnimBlender* b = e->mBlender;
    if (b != 0 && e->mActive) {
        if (self->mFlags8 & 0x20) {
            if (!b->AnyAnimating())
                return;
            ((void(__thiscall*)(cAnimBlender*, float))e->mBlender->mVptr4[0])(e->mBlender, dt);
        } else {
            float end = b->mDef->mLength;
            float cur = b->mTime;
            if (e->mLoop && cur + dt >= end) {
                t = end - cur;
                e->mActive = false;
            }
            ((void(__thiscall*)(cAnimBlender*, float))b->mVptr4[0])(b, t);
        }
        any = true;
    }
}

}  // namespace SP

// ---- Arena, Pick, Shader, & ModelInstance Retail Structures ----

struct cArenaElem {
    char mPad0[0x74];
    int mField74;
    char mPad78[4];
};

struct cArenaHolder {
    char mPad0[0x108];
    cArenaElem* mpBegin;
    cArenaElem* mpEnd;
};

struct cModelArenaResource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetInterface(uint32_t id);
};

struct cExportedObj {
    uint32_t mType;
    void* mData;
    uint32_t mRes[4];
    BaseResourceDescriptor mDesc[4];
    cExportedObj() {
        mRes[0] = 0; mRes[1] = 0; mRes[2] = 0; mRes[3] = 0;
        mType = 0; mData = 0;
        mDesc[0].m_size = 0; mDesc[0].m_alignment = 1;
    }
};

struct cResBase4_d1e0 {
    uint32_t mRes[4];
    cResBase4_d1e0() { memset(mRes, 0, sizeof(mRes)); }
};
struct cResWrap_d1e0 : cResBase4_d1e0 {
    cResWrap_d1e0(uint32_t v) { mRes[0] = v; }
};
struct cExportedObj_d1e0 {
    uint32_t mType;
    void* mData;
    cResWrap_d1e0 mRes;
    BaseResourceDescriptor mDesc[4];
    cExportedObj_d1e0() : mType(0), mData(0), mRes(0) {
        mDesc[0] = BaseResourceDescriptor();
    }
};

struct cArenaAccessor {
    int GetNumExportedObjects();                           // 0x011e23a0
    void GetExportedObjectByIndex(int idx, cExportedObj* out); // 0x011e28e0
};

struct cExportedMesh {
    uint32_t mId;
    uint32_t mPad4;
    double mData[6];
    float mRadius;
};

struct cDeformHandle {
    int mZero;
    cSPTransform mTransform;
    uint32_t mId;
    cSPVector3 mStart;
    cSPVector3 mEnd;
    float mRadius;
};

struct cResKey { unsigned instanceID, typeID, groupID; };

struct cSrcModel : cIRefCount {
    uint32_t mPad04;
    cResKey mKey;
    uint32_t mPad14;
    cArenaAccessor* mArena;
};

struct cEString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    cEString16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~cEString16() {
        if ((int)(((unsigned)mpCapacity - (unsigned)mpBegin) & 0xfffffffe) > 2 && mpBegin)
            operator_delete__(mpBegin);
    }
};

#define V4_SLOTS(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct cResManager {
    V4_SLOTS(p0) V4_SLOTS(p1) V4_SLOTS(p2) V4_SLOTS(p3) V4_SLOTS(p4) V4_SLOTS(p5) V4_SLOTS(p6)
    virtual void q28();
    virtual void q29();
    virtual void q30();
    virtual void KeyToName(const cResKey* key, cEString16* out);
};

struct cMatInfo;
struct cMatRes;
struct cMaterialManager {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9();
    virtual cMatInfo* Wrap(cMatRes* r); // +0x28
    virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual cMatRes* Create(unsigned id, cSrcModel* src); // +0x40
};

struct cHullData {
    void* mpBegin;
};

struct cKDData {
    uint32_t mHeader[6];
    BaseResourceDescriptor mDesc[4];
    cKDData() { mHeader[0] = 0; mHeader[1] = 0; mHeader[2] = 0; mHeader[3] = 0; mHeader[4] = 0; mHeader[5] = 0; }
};

struct cKDObj : cIRefCount {
    uint32_t mPad[18];
    cKDObj(cKDData* kd, int z); // 0x00762250
};

struct cBoneTable : cIRefCount {
    char mPad[0x48];
    cBoneTable(cExportedObj* e, cSrcModel* src); // 0x00762250
};

struct cBindingContainer {
    cPodVector5 a, b, c;
    cRefVector5 refs;
    IdPtrVec ids;
    cBindingContainer() {}
    ~cBindingContainer(); // 0x007402e0
};

struct cDynDrawElem { void* p0; void* p4; void** p8; };

struct cDynDraw {
    uint32_t mPad0[3];
    int mBoneCount;
    char* mBoneMatrices;
    uint32_t mPad14[15];
    cDynDrawElem* mElemsBegin;
    cDynDrawElem* mElemsEnd;
    int NumElems() const { return (int)(mElemsEnd - mElemsBegin); }
};

struct cDispatchListener {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void OnDispatch(void* inst, void* ctx, int a2);
};

struct __declspec(align(16)) cDispatchCtx {
    int mData[0x11];
    int mArg3;
    int mP48, mP4c;
    int mResult;
};

struct cShaderDataObj : ShaderDataVec {
};

struct cVertDesc {
    char mPad0[0xc];
    unsigned short mCount;
    char mPad0e[2];
    unsigned mFlags;
    char mPad14[4];
    void SetActiveVertexDescriptor(); // 0x011f2bc0
};

struct cMeshCtx {
    char mPad0[0x44];
    cShaderDataObj* mShaderData;
    char mFlag48;
    char mPad49[3];
    int mCount4c;
    int mRefCount50;
};

struct cMeshDrawObj {
    char mPad0[8];
    struct { char mPad[0x14]; int mPrimType; }* mPrimInfo;
    char mPad0c[0x18];
    cVertDesc** mVertDesc;
    void DrawMesh(); // 0x011f9710
};

struct cPickHitRecord {
    char mPad0[0x10];
    cVec3 mPos;
    char mPad1c[4];
    cVec3 mDir;
    char mPad2c[0x14];
    float mDist;
    char mPad44[0x8c];
};

struct cPickIdRecord {
    char mPad0[0x58];
    int mId;
    char mPad5c[4];
};

struct cPickContext {
    char mPad0[0x10];
    cPickHitRecord* mpHits;
    int mnHits;
    char mPad18[0xcc];
    cPickIdRecord* mpIds;
    int mE8;
    char mPadec[0x14];
    int mMode;
    void Init(void** ppBuf, int a, int b, const cVec3Aligned* pOrigin, const cVec3Aligned* pDir); // 0x0073a6e0
    void InitM128(void** ppBuf, int a, int b, const __m128* pOrigin, const __m128* pDir);        // 0x0073a6e0
};

struct cPickQueryItem {
    uint32_t mFlags;
    bool GetAABB(int a, int b, const void* ctx); // 0x0072e1d0
};

struct cPickQuery {
    uint32_t mPad0[4];
    void* mItems;
    uint32_t mItemCount;
};

struct cPickQueryItem_540 {                        // 0x60 bytes
    char mPad0[0x44];
    uint32_t mFlags;                               // +0x44, bit 0 = visited
    char mPad48[0x60 - 0x48];
    int GetAABB(int a, int b, const void* ctx);       // 0x012022b0 (ret 0xc)
};

struct __declspec(align(16)) cPickQuery_540 {      // 0xf4 bytes, global singleton
    void** mppScratch;                             // +0x00
    int mF04, mF08, mF0c;
    __m128 mMin;                                   // +0x10
    __m128 mMax;                                   // +0x20
    char mPad30[0x10];
    int mF40;                                      // +0x40
    char mPad44[0xc0 - 0x44];
    int mFc0;
    char mPadc4[8];
    int mFcc;
    char mPadd0[4];
    cPickQueryItem_540* mItems;                    // +0xd4
    uint32_t mItemCount;                           // +0xd8
    char mPaddc[4];
    int mFe0;
    char mPade4[4];
    int mFe8;
    int mFec;
    char mFf0;
};

struct cPickAllocVT { char mPad[0x18]; int (__thiscall* Query)(void* self, cPickQuery_540* q, const void* basis); };
struct cPickAlloc { char mPad[0x20]; cPickAllocVT* mVt; };

cPickContext* g_pPickCtx = 0; // 0x0162eaec
extern cPickQuery* gPickQuery;   // 0x0162eaec
static cPickQuery_540* gPickQuery_540; // 0x0162eaf4
rw::BaseResourceDescriptors<4> __cdecl PickQueryStage1_540(int a, int b); // 0x01204110
__declspec(noalias) void __cdecl PickCombine_540(rw::BaseResources<4>* out, const rw::BaseResourceDescriptors<4>& desc); // 0x006c1c80
__declspec(noalias) cPickQuery_540* __cdecl PickQueryStage3_540(const void* res, int a, int b); // 0x01204180
struct cSphereQueryItem {                          // 0x60 bytes
    char mPad0[0x44];
    uint32_t mFlags;                               // +0x44
    char mPad48[0x60 - 0x48];
    int GetAABB(int a, int b, const void* arg);       // 0x012022b0
};
struct __declspec(align(16)) cSphereQueryState {   // 0xf4 bytes, global singleton
    void**     mppScratch;                         // +0x00
    int        f04, f08, f0c;
    __m128     mMin;                               // +0x10
    __m128     mMax;                               // +0x20
    char       mPad30[0x10];
    int        f40;                                // +0x40
    char       mPad44[0xc0 - 0x44];
    int        fc0;
    char       mPadc4[8];
    int        fcc;
    char       mPadd0[4];
    cSphereQueryItem* mItems;                      // +0xd4
    uint32_t   mItemCount;                         // +0xd8
    char       mPaddc[4];
    int        fe0;
    char       mPade4[4];
    int        fe8;
    int        fec;
    char       ff0;
};
struct cSphereQueryAlloc;
struct cSphereQueryAllocVT { char mPad[0x18]; int (__thiscall *Query)(cSphereQueryAlloc* self, cSphereQueryState* q, const void* basis); };
struct cSphereQueryAlloc { char mPad[0x20]; cSphereQueryAllocVT* vt; };
struct cSphereHullTable { cSphereQueryAlloc* GetAllocator(); };   // 0x007f54d0
rw::BaseResourceDescriptors<4> __cdecl SphereQueryStage1(int a, int b);         // 0x01204110
__declspec(noalias) void __cdecl SphereCombine(rw::BaseResources<4>* out, const rw::BaseResourceDescriptors<4>& desc); // 0x006c1c80
__declspec(noalias) cSphereQueryState* __cdecl SphereQueryStage3(const void* res, int a, int b); // 0x01204180
static cSphereQueryState* gSphereQuery; // 0x0162eaf8
rw::BaseResourceDescriptors<4> __cdecl AllocPickDesc4V(int a, int b); // 0x01201660

struct RegionRangeList {
    int Find(int id); // 0x00729ad0
};

struct cResOwner {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool Validate(uint32_t key, cIRefCount** target);
};

struct cBindingObj : cIRefCount {
    uint32_t mPad[3];
    uint32_t mKey;
    cIRefCount* mTarget;
    uint32_t mPad2[2];
};

struct cBindingT20 : cBindingObj { cBindingT20(void* mi, uint32_t a2, void* v1, void* v2); }; // 0x0073aa70
struct cBindingT9c : cIRefCount  { uint32_t mPad[0x98 / 4]; cBindingT9c(void* mi, uint32_t a2, void* v1); }; // 0x0073cb40
struct cBindingT38 : cIRefCount  { uint32_t mPad[0x34 / 4]; cBindingT38(void* mi, uint32_t a2); }; // 0x0073cac0

bool __fastcall ValidateA(char* self);       // 0x0073fe80
bool __fastcall ValidateB(char* self);       // 0x0073ffb0

// ---- Retail cModelInstance (outer class, 0x00..0x100) ----

namespace SP {

struct cRCBase {
    void* mVtbl;
    int mRefCount;
    cRCBase() : mRefCount(0) { mVtbl = vtbl_GmeRefCount; }
    ~cRCBase() { mVtbl = vtbl_GmeRefCount; }
};

struct cRawRefA { cIRefCount* p; cRawRefA() : p(0) {} ~cRawRefA() { if (p) p->Release(); } };
struct cRawRefB {
    cRefCountedDtor* p;
    cRawRefB() : p(0) {}
    ~cRawRefB() {
        cRefCountedDtor* q = p;
        if (q) {
            int t = q->mnRefCount;
            q->mnRefCount = t - 1;
            if (t - 1 == 0) {
                q->mnRefCount = 1;
                delete q;
            }
        }
    }
};

// The instance's members as its constructor starts them.
struct cIdentityTransform : cTransformData {
    explicit cIdentityTransform(int flags) {
        mFlags = (uint16_t)flags;
        mModificationCount = 0;
        mTranslation.x = kDefPosX;
        mTranslation.y = kDefPosY;
        mTranslation.z = kDefPosZ;
        mScale = 1.0f;
        cMatrix3POD* const rotation = (cMatrix3POD*)mRotation;
        rotation->Assign(kIdentMat3);
    }
};
struct cUnitBBox : cBBoxPOD {
    cUnitBBox() {
        mMin.x = -1.0f; mMin.y = -1.0f; mMin.z = -1.0f;
        mMax.x = 1.0f; mMax.y = 1.0f; mMax.z = 1.0f;
    }
};
struct cEmptyBBox : cBBoxPOD {
    cEmptyBBox() {
        mMin = cVec3(FLT_MAX, FLT_MAX, FLT_MAX);
        mMax = cVec3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    }
};
struct cHullRef {
    cIRefCount* p;
    cHullRef() {
        cIRefCount* none = 0;
        p = none;
        if (none) none->AddRef();
    }
    ~cHullRef() { if (p) p->Release(); }
};

struct cModelInstanceRetail : cRCBase {
    cBindingContainer mResourceInfo;                    // +0x08 (0x64 bytes -> +0x6c)
    uint8_t mMapFlag;                                   // +0x6c
    uint8_t mMapPad[3];                                 // +0x6d
    cIdentityTransform mTransform;                      // +0x70
    cUnitBBox mBoundingBox;                             // +0xa8
    float mBoundingRadius;                              // +0xc0
    cRawRefA mResource;                                // +0xc4
    uint16_t mFlags;                                    // +0xc8
    uint16_t mFlagsPad;                                 // +0xca
    cHullRef mHull;                                     // +0xcc
    cHullData* mHullRegionMap;                          // +0xd0
    cEmptyBBox mHullBoundingBox;                        // +0xd4
    cRawRefA mDynamicDraw;                             // +0xec
    cRawRefB mAnimData;                                // +0xf0
    uint32_t mReservedF4;                               // +0xf4
    union { struct { int mLastPoseUpdateLo; int mLastPoseUpdateHi; }; long long mLastPoseUpdate; };

    cModelInstanceRetail();                             // 0x00740e90
    ~cModelInstanceRetail();                            // 0x00741040
    void SetDynamicDraw(void* pv, bool flag);           // 0x0073b8e0
    bool Reseat(int v);                                 // 0x0073ba50
    bool FillTransform(float* out);                     // 0x0073cdf0
    int GetArenaResource();                             // 0x0073d160
    int GetDeformationHandles(cDeformHandle* dst, int maxCount); // 0x0073d1e0
    int GetPoseTransforms(cMDBoneTransform* dst, bool original); // 0x0073d6b0
    bool PickLineWithHit(const float* pLine, const float* pDir, cTransformData* pTransform, float* pOut); // 0x0073e080
    bool RayCast(const cVec3* p0, const cVec3* p1, cSPTransform_s0073_e410* xf, float* outT, cVec3* outPos, cVec3* outNormal, int* outA, int* outB); // 0x0073e410
    bool GetMeshes(void* a);                            // 0x0073eb90
    void SetDrawTransform(const void* srcv, void* outv); // 0x0073eca0
    void DispatchMesh(cMeshDrawObj* obj, unsigned idx, int unused, cMeshCtx* ctx); // 0x0073ede0
    bool PickLine(const float* origin, float len, const cTransformData* xf, bool firstHitOnly); // 0x0073f540
    bool IntersectsSphere(const cBBoxPOD* box, const cTransformData* xf, bool firstHitOnly); // 0x0073f910
    int Dispatch(int a2, int a3);                       // 0x0073fd20
    __declspec(noinline) void SetArray(cDynArray* p);                        // 0x00740370
    void LoadExportedBoneTable(cSrcModel* src);         // 0x007403c0
    bool CreateBinding(uint32_t a2, cIRefCount** out);  // 0x007407d0
    void* GetRegionMaterialInfo(int region);            // 0x00741150
    void AddGeometryFromArena(cSrcModel* src);          // 0x00741210
    bool ConstructFromArenaResource(cSrcModel* p);      // 0x00741a40

    cModelAnimData* AnimData() { return (cModelAnimData*)mAnimData.p; }
    cModelArenaResource* ArenaResource() { return (cModelArenaResource*)mResource.p; }
    ::cDynDrawG* DynDraw() { return (::cDynDrawG*)mAnimData.p; }
    cDispatchListener* DispatchListener() { return (cDispatchListener*)mDynamicDraw.p; }
    cResOwner* ResOwner() { return (cResOwner*)mDynamicDraw.p; }
    cExternalTable* HullTable() { return (cExternalTable*)mHull.p; }
    cMeshDrawObj* MeshAt(int i) { return (cMeshDrawObj*)mResourceInfo.a.mpBegin[i]; }
    void DispatchMeshCtx(cMeshDrawObj* obj, unsigned idx, int unused, cDispatchCtx* ctx) { DispatchMesh(obj, idx, unused, (cMeshCtx*)ctx); }
    void ConstructFromModelInfo(void* src);             // 0x00742b30
    void SetRegionMaterialInfo(int tag, cRefCountedInterlocked* mat); // 0x00743150
    bool GetBakedMeshes(cTransformData* xf, cRefVecL* out); // 0x00743270
    bool UpdatePickMesh(float* out);                    // 0x007434b0
};

}  // namespace SP

// ---- Remaining Slice-Specific Helpers (Abilities, Pick, Skinning, Sampling) ----

struct __declspec(align(16)) cPickInitObj {
    int mField00, mField04, mField08, mField0c;
    int mField10, mField14, mField18, mField1c;
    cVec4Aligned mVec20;
    cVec4Aligned mVec30;
    char mPad40[0x10];
    int mField50;
    char mPad54[0x7c];
    int mFieldD0;
    char mPadD4[0x8];
    int mFieldDC;
    char mPadE0[0x8];
    int mFieldE8;
    char mPadEC[0x4];
    int mFieldF0;
    char mPadF4[0x4];
    int mFieldF8;
    float mFieldFC;
    int mField100;
    int mField104;
    char mField108;
    __declspec(noinline) void Init(int a, int b, int c, cVec4Aligned* p4, cVec4Aligned* p5); // 0x0073a6e0
};

struct cResourceObj {
    virtual void v0();
    void** mpSecondaryVtbl;
};
typedef void (__thiscall *FnResSlot3)(cResourceObj*);

struct cResSlot {
    void* mpObj;
    void* mpDispatch;
    void* mpAux;
    void Reset();  // 0x007966a0
    void Commit(); // 0x01200940
};

struct cBoundTransform {
    uint8_t mFlags;
    char mPad01[0xf];
    float mScale;
    char mPad14[0x2c];
};

struct cBoundTransformB {
    uint8_t mFlags;
    char mPad01[0xf];
    float mScale;
    char mPad14[0x24];
};

struct cBoundResource {
    cResourceObj* mpResource;
    char mPad04[4];
    cResSlot* mpSlot;
    void* mpCell;
    cBoundTransform mXformA;
    char mPad50[0x30];
    cBoundTransformB mXformB;
    void* mpTripleA;
    void* mpTripleB;
    void* mpTripleC;
};

void SetGlobalCellId(void* cell);                    // 0x00796650
void BuildTransformA(cBoundTransformB* t);           // 0x007966f0
void BuildTransformB(cBoundTransform* t);            // 0x00796800
void SetGlobalTriple(void* a, void* b, void* c);     // 0x00796680

struct AbIface { virtual void ifn0(); ~AbIface() {} };
struct AbRC { AbRC() : mRC(0) {} virtual void rcfn0(); virtual void rcfn1(); ~AbRC() {} int mRC; };
struct AbHeld {
    virtual ~AbHeld() {}
    virtual void release();
    int mnRefCount;
};
struct HeldRef {
    AbHeld* mp;
    ~HeldRef() {
        AbHeld* p = mp;
        if (p) {
            int n = p->mnRefCount;
            p->mnRefCount = n - 1;
            if (n - 1 == 0) {
                p->mnRefCount = 1;
                delete p;
            }
        }
    }
};
struct AbilityA : AbIface, AbRC {
    AbilityA(AbHeld* h, int v) { mHeld.mp = h; if (h) ++h->mnRefCount; mVal = v; }
    virtual void a0();
    virtual void a1();
    HeldRef mHeld;
    int mVal;
    __declspec(noinline) ~AbilityA();
};
struct AbPtr {
    AbHeld* p;
    AbPtr() : p(0) {}
    ~AbPtr() { if (p) p->release(); }
};
struct AbilityB : AbilityA {
    AbilityB(AbHeld* h, int v, int a, int b);
    virtual void b0();
    virtual void b1();
    AbPtr mHeld2;
    int mB18;
    int mB1c;
    ~AbilityB();
};

struct AbilityP0 { virtual void p0(); };
struct AbilityGmeRC { virtual void g0(); int rc; AbilityGmeRC() : rc(0) {} };
struct AbilityBase : AbilityP0, AbilityGmeRC {
    RCObj* m; int x;
    AbilityBase(RCObj* a, int b) : m(a) { if (a) ++a->mnRefCount; x = b; }
    virtual void p0();
    virtual void g0();
};
struct AbilityD : AbilityBase {
    int mPad[(0x98 - 0x14) / 4];
    int y;
    AbilityD(RCObj* a, int b, int c);
    virtual void p0();
    virtual void g0();
};
struct AbilityC : AbilityBase {
    AbilityC(RCObj* a, int b);
    virtual void p0();
    virtual void g0();
};

struct CtrlObj {
    void** vftable;
    int mnRefCount;
    char mPad8[0x90 - 8];
    long long mCounter;
};
struct CtrlHolder {
    char mPad0[0xf0];
    CtrlObj* mCtrl;
    long long mCounter2;
    void SetController(CtrlObj* p);
};

struct RCObjPtr {
    RCObj* mpObject;
    RCObjPtr(RCObj* p) : mpObject(p) { if (mpObject) mpObject->mnRefCount++; }
    RCObjPtr(const RCObjPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->mnRefCount++; }
};
struct PartTransformState {
    int mField0;
    union { int mField4; struct { char a, b; } mFlagBytes; };
    PartTransformState() { mField0 = 0; mFlagBytes.a = 0; mFlagBytes.b = 0; }
    PartTransformState(const PartTransformState& o) { mField0 = o.mField0; mField4 = o.mField4; }
};
struct cPartTransformBase : PartTransformState {
    int mField8;
    RCObjPtr mpObject;
    cPartTransformBase(int a1, RCObj* obj) : mField8(a1), mpObject(obj) {}
    cPartTransformBase(const cPartTransformBase& o) : PartTransformState(o), mField8(o.mField8), mpObject(o.mpObject) {}
};

struct PartTransform : cPartTransformBase {
    cSPTransform_s0073_e410 mXf;
    cSPTransform_s0073_e410 mXf2;
    cSPTransform_s0073_e410 mInverse;
    int mTail0, mTail1, mTail2;
    PartTransform(int a1, RCObj* obj, const cSPTransform_s0073_e410* t1, const cSPTransform_s0073_e410* t2); // 0x0073f000
    PartTransform(const PartTransform& o);                                             // 0x0073f1c0
};

struct cChannelDesc {
    int mPad00;
    int* mpData;
    uint16_t mMaskIdx;
    uint16_t mStride;

    // Follows this channel's index remap, if it has one.
    int Remap(int index) const {
        if (mpData != 0)
            return *(unsigned*)((char*)mpData + mStride * index) & kChannelMaskTable[mMaskIdx];
        return index;
    }
};

// One entry of a record's channel list: a keyed element and the frame record that goes with it.
struct cChannelRef {
    int16_t mElement;
    int16_t mFrame;
};

struct cKeyedElement {
    int mKey0;
    int mKey1;
    int mKey2;
    int mPad0c;
    cChannelDesc mVal;
    int mPad1c;
};

struct cFrameRecord {
    cChannelDesc mHead;
    int mPad0c;
};

struct cChannelRecord {
    cChannelDesc mHead;
    int mPad0c;
    int mPad10;
    eastl::vector<cChannelRef> mList;
    char mPad1c[0x44 - 0x14 - sizeof(eastl::vector<cChannelRef>)];
    eastl::vector<cFrameRecord> mFrames;
    char mPad4c[0x8c - 0x44 - sizeof(eastl::vector<cFrameRecord>)];
};

struct cModelDoc {
    char mPad0[0x08];
    cKeyedElement* mpElems;
    char mPad0c[0x1c - 0x0c];
    cChannelRecord* mpRecs;
};

struct cModelSet {
    cModelDoc* mpDoc;
    int mPad04;
    int mIdx;
    int mPad0c;
    int mBase;
    int mCount;
    template <class T> bool Sample(T* out, int a, int b, int c, int d);
};

struct cDeformQuery {
    cRefCounted* mObj;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    cDeformQuery() : mObj(0), m04(-1), m08(-1), m0c(0), m10(-1), m14(0) {}
    bool Find(void* v, int count, int index, int a, int b); // 0x0073c290
    ~cDeformQuery() {
        if (mObj)
            RcReleaseChecked(mObj);
    }
};

struct cDeformReader {
    virtual void v0();
    virtual void v1();
    virtual bool Get(cDeformQuery* q);
};

struct cSkinVertex {
    float pos[3];
    int boneIdx[4];
    float weight[4];
};

struct cBoneMatrixBlock {
    uint32_t mPad0[2];
    SP::cBindInfo* mpBindInfo;
};

struct cModelAnim {
    void** mVftable;
    int mPad04;
    int mPad08;
    SP::cModelInstanceRetail* mpOwner;
    uint32_t mPad10;
    cSkinVertex mVertices[3];
    cBoneMatrixBlock* mpBoneData;
    bool AnimCollect(float* out);    // 0x0073c780
    bool AbilityMethodE(float* out); // 0x0073cbc0
};


struct cLoadedModel {
    char mPad0[4];
    rw::graphics::EmbeddedState* mpState;
};

struct cLoadQueue_s0074_3b20 {
    char mPad0[0x30];
    cLoadedModel** mpBegin;
    cLoadedModel** mpEnd;
    void StallUntilLoaded(SpUIntVector* out); // 0x00741710
};

struct cExternalTable {
    int RunQuery(void* q, void* basis); // 0x0072e830
};

struct cQueryState {
    void Init(void** buf, cVec4 mn, cVec4 mx); // 0x0073a6e0
};

struct cDynDrawSource {
    virtual void AddRef();
    virtual void Release();
    virtual cIRefCount* Get();
};

struct cSrcModelAnim : cIRefCount {
    uint32_t mPad04[5];
    eastl::vector<int> v18;                       // +0x18
    char mPad2c[0xb8 - 0x18 - sizeof(eastl::vector<int>)];
    eastl::vector<int> vb8;                       // +0xb8
    char mPadcc[0xe0 - 0xb8 - sizeof(eastl::vector<int>)];
    eastl::vector<int> ve0;                       // +0xe0
    char rv_f4[0x11c - 0xf4];
    int i11c, i120, i124, i128, i12c, i130;
    float f134;
    cDynDrawSource* o138;
    void* p13c;
};

struct cObjEC : cIRefCount {
    virtual void s2();
    virtual void s3();
    virtual void Apply(void* p);
};

// ---- Function Declarations ----

bool SkinCollect(cModelSet* self, int b, uint32_t* outKeys, float* outVals);               // 0x0073c4b0
extern float* __cdecl OrthogonalVector(float* out, const float* v);                        // 0x006985b0
cSPVector3 __cdecl OrthogonalVector(const cSPVector3& v);                                  // 0x006985b0
void __cdecl TransformSkinnedMesh(cTransformData* a2, cSkinnedMeshObj* obj);                // 0x00734d00
int  __cdecl MakeKDTree(cRefVecL* meshes, float* extent, cKDArray* arr, int leaf, cKDData* kd); // 0x0072c270
void __cdecl AccumBounds(cRefCountedInterlocked* mesh, cVec3* bounds);                     // 0x00732a30
bool __cdecl BuildQuery(cDeformQuery* q, cMeshVec* meshes, int arg);                       // 0x00732220
cQueryState* __cdecl GetPickQueryState(cPickQuery* q); // 0x00729f10
void __cdecl CopyMats(const SP::cMDBoneTransform* first, const SP::cMDBoneTransform* last, SP::cMDBoneTransform* out); // 0x0073fe20
void SetGlobalCellId(void *);
void SetGlobalTriple(void *, void *, void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct cBoundTransformB;
void BuildTransformA(cBoundTransformB *);
struct cBoundTransform;
void BuildTransformB(cBoundTransform *);

// ---- Function Definitions ----

// @ 0x0073a6e0
void cPickInitObj::Init(int a, int b, int c, cVec4Aligned* p4, cVec4Aligned* p5)
{
    __m128 t1008, t1010;
    __declspec(align(16)) int il2c_al = 0;
    mField00 = (int)a;
    mField04 = (int)b;
    mField08 = (int)c;
    int t1007 = 0;
    mField0c = t1007;
    mFieldD0 = t1007;
    mFieldDC = t1007;
    mField50 = t1007;
    mFieldF0 = t1007;
    mFieldF8 = t1007;
    mField14 = t1007;
    mFieldE8 = t1007;
    t1008 = (__m128)(*(__m128*)(char*)p4);
    *(__m128*)((char*)this + 32) = (__m128)(t1008);
    t1010 = (__m128)(*(__m128*)(char*)p5);
    *(__m128*)((char*)this + 48) = (__m128)(t1010);
    char* op2 = (char*)this + 28;
    int t1011 = *(int*)op2;
    mFieldFC = (float)(float)(1.0f);
    mField100 = t1007;
    char* op1 = (char*)this + 24;
    *(int*)op1 = t1011;
    mField104 = t1007;
    mField108 = (unsigned char)((unsigned char)t1007);
}

struct il2c_gm0_s0073a900 { void m(); };
typedef void (il2c_gm0_s0073a900::*il2c_gp0_s0073a900)();
struct C_01200940_s0073a900 { int FUN_01200940(); };
struct il2c_m1_0073a900 {
    __forceinline void f_s0073a900() {
        float t1014;
        unsigned char t6;
        t1014 = (float)(*(float*)((char*)this + 16));
        if (t1014 != (float)(1.0f) || (t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)this)) & (unsigned char)6), t6 != (unsigned char)0)) {
            BuildTransformA((cBoundTransformB *)this);
        }
    }
};
struct il2c_m2_0073a900 {
    __forceinline void f_s0073a900() {
        unsigned char t10;
        float t1020;
        t1020 = (float)(*(float*)((char*)this + 16));
        if (t1020 != (float)(1.0f) || (t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)this)) & (unsigned char)6), t10 != (unsigned char)0)) {
            BuildTransformB((cBoundTransform *)this);
        }
    }
};
// @ 0x0073a900
void ReleaseBoundResource(cBoundResource* self, void* newObj)
{
    int t1003 = *(int*)((char*)self + 8);
    if (t1003 != 0) {
        int t1004 = *(int*)(char*)self;
        if (t1004 != 0) {
            (((il2c_gm0_s0073a900*)t1004)->*(*(il2c_gp0_s0073a900*)&(*(int*)((char*)*(int*)((char*)t1004 + 4) + 12))))();
            SetGlobalCellId((void *)((unsigned int)*(int*)((char*)self + 12)));
            ((il2c_m1_0073a900*)((int)((int)self + 128)))->f_s0073a900();
            ((il2c_m2_0073a900*)((int)((int)self + 16)))->f_s0073a900();
            int t1026 = *(int*)((char*)self + 184);
            if (t1026 != 0) {
                SetGlobalTriple((void *)t1026, (void *)((unsigned int)*(int*)((char*)self + 192)), (void *)((unsigned int)*(int*)((char*)self + 188)));
            }
            *(int*)t1003 = *(int*)(char*)self;
            if ((int)newObj != 0) {
                int t1035 = *(int*)((char*)t1003 + 8);
                *(int*)((char*)t1003 + 8) = (int)newObj;
                ((C_01200940_s0073a900*)t1003)->FUN_01200940();
                *(int*)((char*)t1003 + 8) = t1035;
            } else {
                ((C_01200940_s0073a900*)t1003)->FUN_01200940();
                return;
            }
        } else {
            ((cResSlot*)t1003)->Reset();
            return;
        }
    }
}

// @ 0x0073a9e0
AbilityA::~AbilityA()
{
}

// @ 0x0073aa70
AbilityB::AbilityB(AbHeld* h, int v, int a, int b)
: AbilityA(h, v), mB18(a), mB1c(b)
{
}

// @ 0x0073aae0
AbilityB::~AbilityB()
{
}

// @ 0x0073ab40
void CtrlHolder::SetController(CtrlObj* p)
{
    CtrlObj* old = mCtrl;
    if (p != old) {
        if (p != 0)
            ++p->mnRefCount;
        mCtrl = p;
        if (old != 0) {
            int n = (*(volatile int*)&old->mnRefCount += -1);
            if (n == 0) {
                (*(volatile int*)&old->mnRefCount) = 1;
                _ReadWriteBarrier();
                ((void(__thiscall*)(CtrlObj*, int))old->vftable[0])(old, 1);
            }
        }
    }
    mCounter2 = p->mCounter - 1;
}

// @ 0x0073abb0
namespace SP {
int cModelAnimData::GetAnimationMoveToTimes(int animID, int* dst, char bEnd)
{
    if (!IsValidGroup(animID))
        return 0;
    cAnimGroupInfo* e = &mAnimGroups.mpBegin[animID];
    int start = e->mAnimOffset;
    int n = e->mAnimCount;
    if (bEnd) {
        start += e->mAnimFirstDeform;
        n -= e->mAnimFirstDeform;
    }
    if (dst != 0) {
        for (int i = 0; i < n; ++i)
            dst[i] = mEntryBegin[start + i].mKey;
    }
    return n;
}
}  // namespace SP

// @ 0x0073ac20
namespace SP {
bool cModelAnimData::SetActive(int key, int groupIdx, bool animating, float t, bool loop)
{
    if (!IsValidGroup(groupIdx))
        return false;
    cAnimGroupInfo* g = &mAnimGroups.mpBegin[groupIdx];
    const int start = g->mAnimOffset;
    const int end = start + g->mAnimCount;
    const int bidx = g->mBindingIdx;
    int bend;
    if (g->mBindingIdx != (char)-1)
        bend = bidx + 1;
    else
        bend = bidx;
    bool result = false;
    for (int i = start; i < end; ++i) {
        if (mEntryBegin[i].mKey == key) {
            cAnimDef* target = mEntryBegin[i].mDef;
            const int nA = (int)(mBindAEnd - mBindABegin);
            for (int k = 0; k < nA; ++k) {
                cAnimBinding* b = &mBindABegin[k];
                b->mLoop = loop;
                if (b->mInfo->mSkinId->mId == target->mId) {
                    ApplyBinding(this, b, target, animating, t, loop);
                    result = true;
                }
            }
            for (int j = bidx; j < bend; ++j) {
                cAnimBinding* b = (cAnimBinding*)&mSkinBegin[j];
                b->mLoop = loop;
                if (b->mInfo->mSkeletonId->mId == target->mId) {
                    ApplyBinding(this, b, target, animating, t, loop);
                    result = true;
                }
            }
            const int nC = (int)(mBindCEnd - mBindCBegin);
            for (int k = 0; k < nC; ++k) {
                cAnimBinding* b = &mBindCBegin[k];
                b->mLoop = loop;
                if (b->mInfo->mMorphId == target->mId) {
                    ApplyBinding(this, b, target, animating, t, loop);
                    result = true;
                }
            }
        }
    }
    return result;
}
}  // namespace SP

// @ 0x0073af20
namespace SP {
bool cModelAnimData::UpdateBinding(cAnimBinding* b, float dt)
{
    bool updated = false;
    cAnimBlender* bl = b->mBlender;
    if (bl && b->mActive) {
        if (mFlags8 & 0x20) {
            if (bl->AnyAnimating()) {
                cAnimBlender* c = b->mBlender;
                ((void(__thiscall*)(cAnimBlender*, float))c->mVptr4[0])(c, dt);
                updated = true;
            }
        } else {
            float len = bl->mDef->mLength;
            float time = bl->mTime;
            if (b->mLoop && time + dt >= len) {
                dt = len - time;
                b->mActive = false;
            }
            ((void(__thiscall*)(cAnimBlender*, float))bl->mVptr4[0])(bl, dt);
            updated = true;
        }
    }
    return updated;
}
}  // namespace SP

// @ 0x0073afb0
namespace SP {
void cModelAnimData::Animate(float dt)
{
    bool any = false;
    int n = (int)(mBindAEnd - mBindABegin);
    for (int i = 0; i < n; i++) {
        if (UpdateBinding(hs_id(mBindABegin + i), dt))
            any = true;
    }
    n = (int)(mSkinEnd - mSkinBegin);
    for (int i = 0; i < n; i++)
        StepBinding(this, (cAnimBinding*)(mSkinBegin + i), dt, any);
    n = (int)(mBindCEnd - mBindCBegin);
    for (int i = 0; i < n; i++)
        StepBinding(this, mBindCBegin + i, dt, any);
    if (any)
        AddCounter(1);
}
}  // namespace SP

// @ 0x0073b190
namespace SP {
void cModelAnimData::MoveToTime(int key, int grp, float t)
{
    if (grp >= 0 && grp < (int)(mAnimGroups.mpEnd - mAnimGroups.mpBegin) && mBlendBegin != mBlendEnd
        && !(fabsf(t) > 10000.0f) && IsFinite(t)) {
        cAnimGroupInfo* g = &mAnimGroups.mpBegin[grp];
        int last = g->mAnimCount + g->mAnimOffset;
        int first = g->mAnimOffset;
        int b0 = g->mBindingIdx;
        int b1;
        if (g->mBindingIdx != -1)
            b1 = b0 + 1;
        else
            b1 = b0;
        if (mFlags8 & 0x20) {
            if (key == 0) {
                int n = (int)(mBlendEnd - mBlendBegin);
                for (int i = 0; i < n; i++)
                    mBlendBegin[i]->SetAllTime(t);
            } else {
                for (int i = first; i < last; i++) {
                    if (mEntryBegin[i].mKey == key) {
                        cAnimDef* d = mEntryBegin[i].mDef;
                        int n = (int)(mBindAEnd - mBindABegin);
                        for (int j = 0; j < n; j++) {
                            cAnimBinding* e = mBindABegin + j;
                            if (e->mInfo->mSkinId->mId == d->mId)
                                e->mBlender->SetAnimTime(d, t);
                        }
                        for (int m = b0; m < b1; m++) {
                            cSkinBinding* mat = mSkinBegin + m;
                            if (mat->mInfo->mSkeletonId->mId == d->mId)
                                mat->mBlender->SetAnimTime(d, t);
                        }
                        n = (int)(mBindCEnd - mBindCBegin);
                        for (int j = 0; j < n; j++) {
                            cAnimBinding* e = mBindCBegin + j;
                            if (e->mInfo->mMorphId == d->mId)
                                e->mBlender->SetAnimTime(d, t);
                        }
                    }
                }
            }
        } else {
            for (int i = first; i < last; i++) {
                if (mEntryBegin[i].mKey == key) {
                    cAnimDef* d = mEntryBegin[i].mDef;
                    int n = (int)(mBindAEnd - mBindABegin);
                    for (int j = 0; j < n; j++) {
                        cAnimBinding* e = mBindABegin + j;
                        if (e->mInfo->mSkinId->mId == d->mId) {
                            cAnimBlender* b = e->mBlender;
                            if (d != b->mDef)
                                b->SetAnim(d, 0.0f);
                            b->Seek(t);
                            e->mActive = false;
                        }
                    }
                    for (int m = b0; m < b1; m++) {
                        cSkinBinding* mat = mSkinBegin + m;
                        if (mat->mInfo->mSkeletonId->mId == d->mId) {
                            cAnimBlender* b = mat->mBlender;
                            if (d != b->mDef)
                                b->SetAnim(d, 0.0f);
                            b->Seek(t);
                            mat->mActive = false;
                        }
                    }
                    n = (int)(mBindCEnd - mBindCBegin);
                    for (int j = 0; j < n; j++) {
                        cAnimBinding* e = mBindCBegin + j;
                        if (e->mInfo->mMorphId == d->mId) {
                            cAnimBlender* b = e->mBlender;
                            if (d != b->mDef)
                                b->SetAnim(d, 0.0f);
                            b->Seek(t);
                            e->mActive = false;
                        }
                    }
                }
            }
        }
        AddCounter(1);
    }
}
}  // namespace SP

// @ 0x0073b530
namespace SP {
void cModelAnimData::SetWeight(int key, int grp, float w)
{
    if (IsValidGroup(grp) && mEntryBegin != mEntryEnd && (mFlags8 & 0x20)) {
        cAnimGroupInfo* g = &mAnimGroups.mpBegin[grp];
        int last = g->mAnimCount + g->mAnimOffset;
        int first = g->mAnimOffset;
        int b0 = g->mBindingIdx;
        int b1;
        if (g->mBindingIdx != -1)
            b1 = b0 + 1;
        else
            b1 = b0;
        for (int i = first; i < last; i++) {
            if (mEntryBegin[i].mKey == key) {
                cAnimDef* d = mEntryBegin[i].mDef;
                int n = (int)(mBindAEnd - mBindABegin);
                for (int j = 0; j < n; j++) {
                    cAnimBinding* e = mBindABegin + j;
                    if (e->mInfo->mSkinId->mId == d->mId)
                        e->mBlender->SetWeight(d, w);
                }
                for (int m = b0; m < b1; m++) {
                    cSkinBinding* mat = mSkinBegin + m;
                    if (mat->mInfo->mSkeletonId->mId == d->mId)
                        mat->mBlender->SetWeight(d, w);
                }
                n = (int)(mBindCEnd - mBindCBegin);
                for (int j = 0; j < n; j++) {
                    cAnimBinding* e = mBindCBegin + j;
                    if (e->mInfo->mMorphId == d->mId)
                        e->mBlender->SetWeight(d, w);
                }
            }
        }
        AddCounter(1);
    }
}
}  // namespace SP

// @ 0x0073b6d0
namespace SP {
bool cModelAnimData::GetAnimationRange(int key, int grp, float* pMin, float* pMax)
{
    if (!IsValidGroup(grp))
        return false;
    cAnimGroupInfo* g = &mAnimGroups.mpBegin[grp];
    int first = g->mAnimOffset;
    int last = g->mAnimCount + first;
    float mx = 0.0f;
    for (int i = first; i < last; i++) {
        if (mEntryBegin[i].mKey == key && mx < mEntryBegin[i].mDef->mLength)
            mx = mEntryBegin[i].mDef->mLength;
    }
    *pMin = 0.0f;
    *pMax = mx;
    return mx > 0.0f;
}
}  // namespace SP

// @ 0x0073b7e0
namespace SP {
int cModelAnimData::GetNumBones()
{
    if (mAnimGroups.mpBegin == mAnimGroups.mpEnd)
        return 0;
    return (int)mAnimGroups.mpEnd[-1].mBoneCount + (int)mAnimGroups.mpEnd[-1].mBoneOffset;
}
}  // namespace SP

// @ 0x0073b800
namespace SP {
void cModelAnimData::SetBoneTable(int numBones, const cMDBoneTransform* boneTable)
{
    if (!mAnimGroups.empty() && (int)mAnimGroups[0].mBoneCount < numBones)
        mNumExternalBones = (int)mAnimGroups[0].mBoneCount;
    else
        mNumExternalBones = numBones;
    mExternalBoneTable = boneTable;
    AddCounter(1);
}
}  // namespace SP

// @ 0x0073b840 — leaves eax live at every ret (equiv's void_hides_eax).
namespace SP {
cSkinBinding* cModelAnimData::SetBoneCallback(int boneIndex, void* callback, void* userData, void* boneName)
{
    unsigned ret = (unsigned)boneIndex;
    if (boneIndex == -1) {
        if (mAnimGroups.mpBegin == mAnimGroups.mpEnd)
            return (cSkinBinding*)ret;
        cAnimGroupInfo* p = mAnimGroups.mpBegin;
        do {
            int idx = (unsigned char)p->mBindingIdx;
            ret = (ret & 0xFFFFFF00u) | (unsigned)idx;
            if ((signed char)idx >= 0) {
                cSkinBinding* m = &mSkinBegin[idx];
                m->mCallback = userData;
                m->mCallbackUserData = boneName;
                m->mCallbackBoneName = callback;
                ret = (unsigned)m;
            }
            ++p;
        } while (p != mAnimGroups.mpEnd);
        return (cSkinBinding*)ret;
    }
    if (boneIndex < 0 || boneIndex >= (int)(mAnimGroups.mpEnd - mAnimGroups.mpBegin))
        return (cSkinBinding*)ret;
    int idx = (unsigned char)mAnimGroups.mpBegin[boneIndex].mBindingIdx;
    if ((signed char)idx < 0) {
        unsigned gp = (unsigned)&mAnimGroups.mpBegin[boneIndex];
        return (cSkinBinding*)((gp & ~0xFFu) | (unsigned)(unsigned char)idx);
    }
    cSkinBinding* m = &mSkinBegin[idx];
    m->mCallback = userData;
    m->mCallbackUserData = boneName;
    m->mCallbackBoneName = callback;
    return m;
}
}  // namespace SP

// @ 0x0073b8e0
namespace SP {
void cModelInstanceRetail::SetDynamicDraw(void* pv, bool flag)
{
    cIRefCount* p = (cIRefCount*)pv;
    mFlags = mFlags & 0xfffb;
    if (p != 0) {
        if (flag)
            mFlags |= 4;
        typedef cIRefCount* (__thiscall* GetDynDrawFn)(cIRefCount*);
        cIRefCount* dd = (*(GetDynDrawFn**)p)[2](p);
        cIRefCount* old = mDynamicDraw.p;
        if (dd != old) {
            if (dd != 0)
                dd->AddRef();
            mDynamicDraw.p = dd;
            if (old != 0)
                old->Release();
        }
        typedef void (__thiscall* BindMaterialsFn)(cIRefCount*, void*);
        (*(BindMaterialsFn**)mDynamicDraw.p)[4](mDynamicDraw.p, &mResourceInfo.c);
        return;
    }
    cIRefCount* old = mDynamicDraw.p;
    if (old != 0) {
        mDynamicDraw.p = 0;
        old->Release();
    }
}
}  // namespace SP

struct il2c_vc0 {
    virtual int s0();
};
struct Map2380 { int find(); };   // 0x00762380
struct C_007f54d0 { int FUN_007f54d0(); };   // 0x007f54d0

// @ 0x0073b980
extern "C" bool __fastcall FUN_0073b980(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1029;
    int t1030;
    bool t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    bool t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 204));
    if (t1003 != (int)0) {
        t1007 = (int)((C_007f54d0*)(t1003))->FUN_007f54d0();
        t1008 = (int)((int)(a8));
        t1009 = (int)((int)(t1007));
        t1010 = (int)((int)(a4));
        *(int*)((char*)(t1010)) = (int)((int)16);
        t1011 = (int)((int)(a20));
        *(int*)((char*)(t1008)) = (int)((int)16);
        t1012 = (int)(*(int*)((char*)(t1009) + 56));
        *(int*)((char*)(t1011)) = (int)(t1012);
        t1013 = (int)(*(int*)((char*)(t1009) + 52));
        t1014 = (int)((int)(a24));
        *(int*)((char*)(t1014)) = (int)(t1013);
        t1015 = (int)(*(int*)((char*)(t1002) + 204));
        t1018 = (int)((Map2380*)(t1015))->find();
        t1019 = (int)((int)(a12));
        *(int*)((char*)(t1019)) = (int)(t1018);
        t1020 = (int)(*(int*)((char*)(t1009) + 60));
        t1021 = (int)(*(int*)((char*)(t1020) + 8));
        t1022 = (int)((int)(a16));
        *(int*)((char*)(t1022)) = (int)(t1021);
        t1023 = (int)(*(int*)((char*)(t1002) + 204));
        ((il2c_vc0*)(t1023))->s0();
        t1029 = (int)(*(int*)((char*)(t1002) + 204));
        t1030 = (int)((int)(a28));
        *(int*)((char*)(t1030)) = (int)(t1029);
        t1032 = true;
        return (bool)(t1032);
    }
    t1034 = (int)((int)(a8));
    t1035 = (int)((int)(a4));
    t1036 = (int)((int)(a20));
    *(int*)((char*)(t1034)) = (int)((int)0);
    t1037 = (int)((int)(a24));
    *(int*)((char*)(t1035)) = (int)((int)0);
    t1038 = (int)((int)(a16));
    *(int*)((char*)(t1036)) = (int)((int)0);
    t1039 = (int)((int)(a12));
    *(int*)((char*)(t1037)) = (int)((int)0);
    t1040 = (int)((int)(a28));
    *(int*)((char*)(t1038)) = (int)((int)0);
    *(int*)((char*)(t1039)) = (int)((int)0);
    *(int*)((char*)(t1040)) = (int)((int)0);
    t1041 = false;
    return (bool)(t1041);
}

// @ 0x0073bab0
namespace SP {
void cModelAnimData::Notify(cNotifyOther* other)
{
    if (mBlendBegin != mBlendEnd) {
        cAnimBinding* e = mBindABegin;
        cAnimBinding* end = mBindAEnd;
        for (; e != end; e++) {
            if (e->mBlender != 0) {
                ((void(__thiscall*)(cAnimBlender*))e->mBlender->mVptr4[3])(e->mBlender);
                NotifyAdd(e->mInfo, e->mBlender, other, other->mField40);
            }
        }
        cAnimBinding* f = mBindCBegin;
        cAnimBinding* fend = mBindCEnd;
        for (; f != fend; f++) {
            if (f->mInfo != 0) {
                cAnimBlender* bl = f->mBlender;
                if (bl != 0) {
                    ((void(__thiscall*)(cAnimBlender*))bl->mVptr4[3])(bl);
                    *(cAnimBlender**)f->mInfo = f->mBlender;
                    FinishNotify(f->mInfo);
                } else {
                    NotifyAlloc(f->mInfo);
                }
            }
        }
    }
}
}  // namespace SP

// The keyed lookup of one channel element, instantiated for the five element types.
// @ 0x0073bdf0
// @ 0x0073bf20
// @ 0x0073c170
// @ 0x0073c290
// @ 0x0073c040
template <class T>
bool cModelSet::Sample(T* out, int a, int b, int c, int d)
{
    if (b < 0 || b >= mCount)
        return false;
    b += mBase;
    cChannelRecord* rec = &mpDoc->mpRecs[mIdx];
    int n = rec->mList.size();
    for (int i = 0; i < n; ++i) {
        int element = rec->mList[i].mElement;
        cKeyedElement* e = &mpDoc->mpElems[element];
        if ((c == 0 || e->mKey0 == c) && (d == -1 || e->mKey1 == d) && e->mKey2 == a) {
            cChannelDesc* v = &mpDoc->mpElems[element].mVal;
            b = rec->mHead.Remap(b);
            if (!rec->mFrames.empty())
                b = rec->mFrames[rec->mList[i].mFrame].mHead.Remap(b);
            *out = *(T*)((char*)v->mpData + v->mStride * b);
            return true;
        }
    }
    return false;
}

// @ 0x0073c3b0
SP::cSkinBinding* DestroyElems(SP::cSkinBinding* first, SP::cSkinBinding* last, SP::cSkinBinding* dst)
{
    while (first != last) {
        cRefCountedNonVol* p = first->mSinkRC;
        if (p != 0) {
            int n = (*(volatile int*)&p->mnRefCount += -1);
            if (n == 0) {
                (*(volatile int*)&p->mnRefCount) = 1;
                _ReadWriteBarrier();
                p->Delete(1);
            }
        }
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x0073c410
cRefPair* CopyPairs(cRefPair* first, cRefPair* last, cRefPair* dst)
{
    while (first != last) {
        if (dst != 0) {
            dst->value = first->value;
            cRefCounted* p = first->p;
            dst->p = p;
            if (p != 0)
                _InterlockedIncrement((volatile long*)&p->mnRefCount);
        }
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x0073c450
cRefPair* ReleasePairs(cRefPair* first, cRefPair* last, cRefPair* dst)
{
    if (first != last) {
        do {
            if (first->p != 0) {
                cRefCountedDtor* p = (cRefCountedDtor*)first->p;
                volatile long* r = (volatile long*)&p->mnRefCount;
                long n = _InterlockedDecrement(r);
                if (n == 0) {
                    _InterlockedExchange(r, 1);
                    delete p;
                }
            }
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x0073c4b0
bool SkinCollect(cModelSet* self, int b, uint32_t* outKeys, float* outVals)
{
    memset(outKeys, 0, 4 * sizeof(outKeys[0]));
    memset(outVals, 0, 4 * sizeof(outVals[0]));

    union {
        float floats[4];
        int16_t shorts[4];
    } wide;
    {
        float scale = 1.0f;
        uint8_t color[4];
        if (self->Sample((uint32_t*)color, 10, b, 10, -1)) {
            scale = 0.003921569f;
            outVals[0] = color[0];
            outVals[1] = color[1];
            outVals[2] = color[2];
            outVals[3] = color[3];
        } else if (self->Sample((float*)&wide, 1, b, 10, -1)) {
            outVals[0] = wide.floats[0];
        } else if (self->Sample((rw::math::fpu::Vector2Template<float, 0>*)&wide, 2, b, 10, -1)) {
            outVals[0] = wide.floats[0];
            outVals[1] = wide.floats[1];
        } else if (self->Sample((rw::math::fpu::Vector3Template<float, 0>*)&wide, 3, b, 10, -1)) {
            outVals[0] = wide.floats[0];
            outVals[1] = wide.floats[1];
            outVals[2] = wide.floats[2];
        } else if (self->Sample((rw::math::fpu::Vector4Template<float, 0>*)&wide, 4, b, 10, -1)) {
            outVals[0] = wide.floats[0];
            outVals[1] = wide.floats[1];
            outVals[2] = wide.floats[2];
            outVals[3] = wide.floats[3];
        } else {
            outVals[0] = 1.0f;
        }

        for (int i = 0; i < 4; ++i)
            outVals[i] *= scale;
    }

    {
        int16_t k2[2];
        uint8_t k1[4];
        if (self->Sample((uint32_t*)k2, 8, b, 9, -1)) {
            outKeys[0] = k2[0];
            outKeys[1] = k2[1];
        } else if (self->Sample((rw::math::fpu::Vector2Template<float, 0>*)&wide, 9, b, 9, -1)) {
            outKeys[0] = wide.shorts[0];
            outKeys[1] = wide.shorts[1];
            outKeys[2] = wide.shorts[2];
            outKeys[3] = wide.shorts[3];
        } else if (self->Sample((uint32_t*)k1, 7, b, 9, -1)) {
            outKeys[0] = k1[0];
            outKeys[1] = k1[1];
            outKeys[2] = k1[2];
            outKeys[3] = k1[3];
        } else {
            return false;
        }
    }

    for (int i = 0; i < 4; ++i)
        outKeys[i] = (int)outKeys[i] / 3;
    return true;
}

struct cPointResult_s0073c780 {
    float x, y, z;
    cPointResult_s0073c780(float a, float b, float c) : x(a), y(b), z(c) {}
};

static __forceinline void TransformPoint_s0073c780(const SP::cModelInstanceRetail* owner, cVec3& v)
{
    if (owner->mTransform.mFlags & 2) {
        const cPointResult_s0073c780 r((owner->mTransform.mRotation[3] * v.y + owner->mTransform.mRotation[6] * v.z) + owner->mTransform.mRotation[0] * v.x,
            owner->mTransform.mRotation[1] * v.x + owner->mTransform.mRotation[4] * v.y + owner->mTransform.mRotation[7] * v.z,
            owner->mTransform.mRotation[2] * v.x + owner->mTransform.mRotation[5] * v.y + owner->mTransform.mRotation[8] * v.z);
        v.x = r.x;
        v.y = r.y;
        v.z = r.z;
    }
    float sx = v.x * owner->mTransform.mScale;
    float sy = v.y * owner->mTransform.mScale;
    float sz = v.z * owner->mTransform.mScale;
    v.x = sx;
    v.y = sy;
    v.z = sz;
    float tx = v.x + owner->mTransform.mTranslation.x;
    float ty = v.y + owner->mTransform.mTranslation.y;
    float tz = v.z + owner->mTransform.mTranslation.z;
    v.x = tx;
    v.y = ty;
    v.z = tz;
}

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3T;
static __forceinline cSPVector3 Rotate(const cSPVector3& v, const cSPMatrix3& m) { return cSPVector3(v.x * m.xAxis.x + (v.y * m.yAxis.x + v.z * m.zAxis.x), v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y, v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z); }
static __forceinline void Scale(const float& o, cSPVector3& v) { float x = v.x * o; float y = v.y * o; float z = v.z * o; v.x = x; v.y = y; v.z = z; }
static __forceinline void Add(cSPVector3& v, const cSPVector3& o) { float x = v.x + o.x; float y = v.y + o.y; float z = v.z + o.z; v.x = x; v.y = y; v.z = z; }
static __forceinline void TransformP(const SP::cModelInstanceRetail* owner, cSPVector3& p)
{
    if (((const cSPTransform&)owner->mTransform).mFlags & 2) {
        cSPVector3 rotated;
        rotated = Rotate(p, ((const cSPTransform&)owner->mTransform).mRotation);
        p.x = rotated.x;
        p.y = rotated.y;
        p.z = rotated.z;
    }
    Scale(((const cSPTransform&)owner->mTransform).mScale, p);
    Add(p, ((const cSPTransform&)owner->mTransform).mTranslation);
}

// @ 0x0073c780
bool cModelAnim::AnimCollect(float* out)
{
    typedef bool (__thiscall* AnimVfn)(void*, float*);
    if (((AnimVfn)mVftable[3])(this, out)) {
        const SP::cModelInstanceRetail* owner = mpOwner;
        cSPVector3* points = (cSPVector3*)out;
        for (int i = 0; i < 3; i++)
            TransformP(owner, points[i]);
        return true;
    }
    return false;
}

// @ 0x0073cac0
AbilityC::AbilityC(RCObj* a, int b)
: AbilityBase(a, b) {}

// @ 0x0073cb40
AbilityD::AbilityD(RCObj* a, int b, int c)
: AbilityBase(a, b), y(c) {}

struct cVec4Cpy {
    float x, y, z, w;
    cVec4Cpy() {}
    cVec4Cpy(float px, float py, float pz) : x(px), y(py), z(pz) {}
    cVec4Cpy(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    cVec4Cpy(const cVec4Cpy& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    cVec4Cpy& operator+=(const cVec4Cpy& o) { x = o.x + x; y = o.y + y; z = o.z + z; return *this; }
};
struct cVec2Sub { float a, b; cVec2Sub() {} cVec2Sub(float x) : a(x) {} cVec2Sub(float x, float y) : a(x), b(y) {} cVec2Sub(const cVec2Sub& o) : a(o.a), b(o.b) {} __forceinline void SetB(float v) { b = v; } };
struct cVec4Nested {
    cVec2Sub xy, zw;
    cVec4Nested() {}
    cVec4Nested(float x, float y, float z) : xy(x, y), zw(z) {}
    cVec4Nested(float x, float y, float z, float w) : xy(x, y), zw(z, w) {}
    cVec4Nested(const cVec4Nested& o) : xy(o.xy), zw(o.zw) {}
};
struct cBoneMatRaw { cVec4Cpy m0, m1, m2; cBoneMatRaw() {} cBoneMatRaw(const cBoneMatRaw& o) : m0(o.m0), m1(o.m1), m2(o.m2) {} };
struct cBoneMat4Col {
    cVec4Cpy colX, colY, colZ, colW;
    cBoneMat4Col() {}
    cBoneMat4Col(const cBoneMatRaw& o)
        : colX(o.m0.x, o.m1.x, o.m2.x),
          colY(o.m0.y, o.m1.y, o.m2.y),
          colZ(o.m0.z, o.m1.z, o.m2.z),
          colW(o.m0.w, o.m1.w, o.m2.w) {}
    cBoneMat4Col(const cBoneMat4Col& o) : colX(o.colX), colY(o.colY), colZ(o.colZ), colW(o.colW) {}
};
static __forceinline cVec4Nested XformBoneCol64(const cVec4Nested& p, const cBoneMat4Col& bm, const cVec2Sub& pyw)
{
    return cVec4Nested(
        bm.colZ.x * p.zw.a + bm.colY.x * p.xy.b + bm.colX.x * p.xy.a + bm.colW.x,
        bm.colZ.y * p.zw.a + bm.colY.y * pyw.b + bm.colX.y * p.xy.a + bm.colW.y,
        bm.colZ.z * p.zw.a + bm.colY.z * pyw.b + bm.colX.z * p.xy.a + bm.colW.z,
        1.0f
    );
}
static __forceinline cVec4Nested LoadW64(float w) { return cVec4Nested(0.0f, 0.0f, 0.0f, w); }
static __forceinline cVec4Cpy ScaleN(const cVec4Nested& t, const cVec4Nested& s)
{
    return cVec4Cpy(s.zw.b * t.xy.a, s.zw.b * t.xy.b, s.zw.b * t.zw.a, 0.0f);
}

// @ 0x0073cbc0
bool cModelAnim::AbilityMethodE(float* out)
{
    ReleaseBoundResource((cBoundResource *)mpBoneData, 0);
    memset(out, 0, 9 * sizeof(float));
    float* dst = out;

    int v = 0;
    do {
        const cSkinVertex& sv = mVertices[v];
        cVec4Cpy acc(kWeightFallbackX, kWeightFallbackY, kWeightFallbackZ, 0.0f);
        SP::cMDBoneTransform* bones = *mpBoneData->mpBindInfo->mBoneMatrices;
        cVec4Nested p(sv.pos[0], sv.pos[1], sv.pos[2]);
        int z0 = (int)(uintptr_t)dst;
        int za0 = z0;
        cVec2Sub pyw;
        if ((unsigned)(uintptr_t)dst & 0x100)
            pyw.SetB(*(&p.xy.b + ((z0 + za0) - 2 * z0)));
        else
            pyw.SetB(*(&p.xy.b + ((z0 + za0) - 2 * z0)));
        int i = 0;
        do {
            int idx = (int)sv.boneIdx[i];
            cBoneMat4Col bm(*(const cBoneMatRaw*)&bones[idx]);
            cVec4Nested t;
            t = XformBoneCol64(p, bm, pyw);
            cVec4Nested sw;
            sw = LoadW64(sv.weight[i]);
            cVec4Cpy tw = ScaleN(t, sw);
            acc += tw;
        } while (++i < 4);
        *(cSPVector3*)dst = cSPVector3(acc.x, acc.y, acc.z);
        ++v;
        dst += 3;
    } while (v < 3);
    return true;
}

// Homogeneous point the skinning loop below accumulates per bone.
struct cBlendVec4 {
    float x, y, z, w;
    __forceinline cBlendVec4() {}
    __forceinline cBlendVec4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    __forceinline cBlendVec4& operator=(const cBlendVec4& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    __forceinline cSPVector3 XYZ() const
    {
        const float* const c = &x;
        return cSPVector3(c[0], c[1], c[2]);
    }
};
__forceinline cBlendVec4 operator+(cBlendVec4 a, cBlendVec4 b)
{
    return cBlendVec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}
__forceinline cBlendVec4 operator*(const cBlendVec4& v, float s)
{
    return cBlendVec4(v.x * s, v.y * s, v.z * s, v.w * s);
}
// The bone's three rows, with (0, 0, 0, 1) as the fourth.
__forceinline cBlendVec4 TransformPoint(const SP::cMDBoneTransform& m, const cSPVector3& v)
{
    const cBlendVec4 r0(m.m0.x, m.m0.y, m.m0.z, m.m0.w);
    const cBlendVec4 r1(m.m1.x, m.m1.y, m.m1.z, m.m1.w);
    const cBlendVec4 r2(m.m2.x, m.m2.y, m.m2.z, m.m2.w);
    const cBlendVec4 result(r0.w + r0.z * v.z + r0.y * v.y + r0.x * v.x,
                            r1.w + r1.z * v.z + r1.y * v.y + r1.x * v.x,
                            r2.w + r2.z * v.z + r2.y * v.y + r2.x * v.x,
                            v.x * 0.0f + v.y * 0.0f + v.z * 0.0f + 1.0f);
    return result;
}

// @ 0x0073cdf0
bool SP::cModelInstanceRetail::FillTransform(float* out)
{
    if (mResourceInfo.a.mAlloc[1] != 0)
        ReleaseBoundResource((cBoundResource *)mResourceInfo.a.mAlloc[1], 0);

    SP::cSkinBinding* skin = (SP::cSkinBinding*)mResourceInfo.b.mpBegin;
    if (skin != 0 && skin->mInfo != 0) {
        if (skin->mBlender != 0) {
            void** vt = skin->mBlender->mVptr4;
            ((void(__thiscall*)(void*))vt[3])(skin->mBlender);
            *(SP::cAnimBlender**)skin->mInfo = skin->mBlender;
            skin->mInfo->Commit();
        } else {
            skin->mInfo->Notify();
        }
    }

    cDeformQuery q;
    if (!((cDeformReader*)mResourceInfo.a.mAlloc[0])->Get(&q))
        return false;
    if (q.m0c != 3)
        return false;

    memset(out, 0, 9 * sizeof(float));

    for (int i = 0; i < 3; ++i) {
        cSkinVertex sv;
        if (!q.Find(sv.pos, 3, i, 1, -1))
            return false;

        cSPVector3& dst = ((cSPVector3*)out)[i];
        if (SkinCollect((cModelSet*)&q, i, (uint32_t*)sv.boneIdx, sv.weight)) {
            cBlendVec4 blended(0.0f, 0.0f, 0.0f, 0.0f);
            for (int k = 0; k < 4; ++k) {
                const SP::cMDBoneTransform& bone =
                    (*((cBoneMatrixBlock*)mResourceInfo.a.mAlloc[1])->mpBindInfo->mBoneMatrices)[sv.boneIdx[k]];
                const float& weight = sv.weight[k];
                blended = blended + TransformPoint(bone, *(cSPVector3*)sv.pos) * weight;
            }
            dst = blended.XYZ();
        } else {
            dst = *(cSPVector3*)sv.pos;
        }
    }

    return true;
}

// @ 0x0073d160
int SP::cModelInstanceRetail::GetArenaResource()
{
    int result;
    {
        cModelArenaResource* p = ArenaResource();
        result = p ? p->GetInterface(0x2f4e681b) : 0;
    }
    if (result == 0) {
        cModelArenaResource* p = ArenaResource();
        if (p) {
            cArenaHolder* h = (cArenaHolder*)p->GetInterface(0xe6bce5);
            if (h && h->mpEnd - h->mpBegin == 1) {
                _ReadWriteBarrier();
                result = h->mpBegin->mField74;
            }
        }
    }
    return result;
}

inline cSPMatrix3::cSPMatrix3() {}
inline cSPVector3& cSPMatrix3::operator[](int i) { return ((cSPVector3*)&xAxis)[i]; }

static __forceinline float Vec3LenSq(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline cSPVector3 Vec3Normalize(const cSPVector3& v)
{
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float len = (float)sqrt((double)lenSq);
    float inv = 1.0f / len;
    return cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline cSPVector3 Vec3Cross(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}

// @ 0x0073d1e0
int SP::cModelInstanceRetail::GetDeformationHandles(cDeformHandle* dst, int maxCount)
{
    // unused locals: they only move c2's symbol keys, which order the squares summed in the first Vec3Normalize
    int pad0 = 0, pad1 = 0, pad2 = 0, pad3 = 0, pad4 = 0, pad5 = 0, pad6 = 0, pad7 = 0, pad8 = 0, pad9 = 0, pad10 = 0, pad11 = 0, pad12 = 0, pad13 = 0, pad14 = 0, pad15 = 0, pad16 = 0;
    if ((AnimData()->mFlags8 & 8) == 0)
        return 0;
    cSrcModel* res = (cSrcModel*)GetArenaResource();
    if (res == 0)
        return 0;
    cArenaAccessor* arena = res->mArena;
    int count = 0;
    int num = arena->GetNumExportedObjects();
    for (int i = 0; i < num; ++i) {
        cExportedObj_d1e0 obj;
        arena->GetExportedObjectByIndex(i, (cExportedObj*)&obj);
        if (obj.mType == 0xff0000) {
            cExportedMesh* m = (cExportedMesh*)obj.mData;
            uint32_t id = m->mId;
            int j = 0;
            for (; j < count; ++j) {
                if (dst[j].mId == id)
                    break;
            }
            if (j < count || count >= maxCount)
                continue;
            cDeformHandle* h = &dst[j];
            h->mId = id;
            h->mZero = 0;
            h->mStart = cSPVector3((float)m->mData[0], (float)m->mData[1], (float)m->mData[2]);
            h->mEnd = cSPVector3((float)m->mData[3], (float)m->mData[4], (float)m->mData[5]);
            h->mRadius = m->mRadius;
            _ReadWriteBarrier();

            cSPVector3 p0 = h->mStart;
            cSPVector3 d(h->mEnd.x - h->mStart.x, h->mEnd.y - h->mStart.y, h->mEnd.z - h->mStart.z);
            if (Vec3LenSq(d) < 0.001f)
                d = cSPVector3(1.0f, 0.0f, 0.0f);
            d = Vec3Normalize(d);
            cSPVector3 u = Vec3Normalize(OrthogonalVector(d));
            cSPVector3 cross = Vec3Cross(d, u);
            cSPMatrix3 axes;
            axes[0] = d;
            axes[1] = u;
            axes[2] = cross;
            h->mTransform.SetTranslation(p0);
            h->mTransform.SetRotation(axes);
            ++count;
        }
    }
    return count;
}

// @ 0x0073d6b0
int SP::cModelInstanceRetail::GetPoseTransforms(cMDBoneTransform* dst, bool original)
{
    if (mResourceInfo.b.mAlloc[0] == mResourceInfo.b.mAlloc[1])
        return 0;
    cPoseOwner** materials = (cPoseOwner**)mResourceInfo.b.mAlloc[0];
    if (!materials[2] || !materials[2]->mpSkin || !materials[2]->mpSkin->mpMatrices)
        return 0;

    cMatrix44 uninit;
    cMatrix44 singular = uninit;
    for (unsigned int i = 0; i < materials[2]->mpSkin->mnBones; ++i) {
        cMatrix44 mat = materials[2]->mpSkin->mpMatrices[i];
        if (!original) {
            cMatrix44 computed;
            if (AffineInverse(computed, (const float*)&mat))
                mat = computed;
            else
                mat = singular;
        }
        for (int c = 0; c < 3; ++c) {
            cVec4 row;
            row.x = GetLane(mat.r[0], c);
            row.y = GetLane(mat.r[1], c);
            row.z = GetLane(mat.r[2], c);
            row.w = GetLane(mat.r[3], c);
            ((cVec4*)&dst[i].m0)[c] = row;
        }
    }
    return materials[2]->mpSkin->mnBones;
}

struct cHullDb { char mPad0[0x20]; void** mpVtbl2; };
struct cHullRes { cHullDb* GetAllocator(); }; // 0x007f54d0
struct cHullResForPick {
    cHullDb* GetAllocator();       // 0x007f54d0 (thiscall)
};
struct cMatHolder { uint32_t mPad; EmbeddedState* mpState; };
struct cGameModelMeshEntry {
    uint16_t mPad0[0x38];
    uint8_t mBoneCount;
    uint8_t mPad71[3];
    cIRefCount* mArena;
    int mArg;
};
struct cGameModelMeshVector {
    cGameModelMeshEntry* mpBegin;
    cGameModelMeshEntry* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    cGameModelMeshEntry& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cGameModelRes {
    uint32_t mPad0[0x42];
    cGameModelMeshVector mMeshes;                       // +0x108
};

cPickContext* __cdecl AllocPickCtx(void*, int, int); // 0x012016d0
// @ 0x0073e080
bool SP::cModelInstanceRetail::PickLineWithHit(const float* pLine, const float* pDir, cTransformData* pTransform, float* pOut)
{
    cIRefCount* hull0 = mHull.p;
    if (hull0) {
        cVec3Aligned a0((const cVec3*)pLine);
        cVec3Aligned a1((const cVec3*)pDir);
        float scale = pTransform->mScale;
        cM4a mat;
        int i = 0;
        if (scale != kOne) {
            pTransform->BackTransformPoint((__m128*)&a0);
            pTransform->BackTransformPoint((__m128*)&a1);
            mat.Set(
                _mm_set_ps(0.0f, 0.0f, 0.0f, kOne),
                _mm_set_ps(0.0f, 0.0f, kOne, 0.0f),
                _mm_set_ps(0.0f, kOne, 0.0f, 0.0f),
                _mm_setzero_ps());
        } else {
            float r00 = pTransform->mRotation[0], r01 = pTransform->mRotation[1], r02 = pTransform->mRotation[2];
            mat.r0.x = r00 * scale; mat.r0.y = r01 * scale; mat.r0.z = r02 * scale;
            float r10 = pTransform->mRotation[3], r11 = pTransform->mRotation[4], r12 = pTransform->mRotation[5];
            mat.r1.x = r10 * scale; mat.r1.y = r11 * scale; mat.r1.z = r12 * scale;
            float r20 = pTransform->mRotation[6], r21 = pTransform->mRotation[7], r22 = pTransform->mRotation[8];
            mat.r2.x = r20 * scale; mat.r2.y = r21 * scale; mat.r2.z = r22 * scale;
            *(cVec3POD*)&mat.t = pTransform->mTranslation;
        }
        cPickContext* ctx = g_pPickCtx;
        if (ctx == 0) {
            rw::BaseResources<4> res;
            PickCombine_540(&res, AllocPickDesc4V(4, 4));
            ctx = AllocPickCtx(&res, 4, 4);
            g_pPickCtx = ctx;
        }
        uint32_t buf[24];
        void* bufPtr = buf;
        ((cPickInitObj*)ctx)->Init((int)&bufPtr, 0, 1, (cVec4Aligned*)&a0, (cVec4Aligned*)&a1);
        float k0 = kFltMax;
        ctx->mMode = 2;
        float minDist = k0;
        bool again;
        do {
            ctx->mnHits = 0;
            ctx->mE8 = 0;
            cHullResForPick* h = (cHullResForPick*)mHull.p;
            cHullDb* db = h->GetAllocator();
            void** iface = db->mpVtbl2;
            typedef int (__thiscall *TraverseFn)(cHullDb*, cPickContext*, cM4a*);
            again = (((TraverseFn)iface[5])(db, ctx, &mat) == 0);
            ctx = g_pPickCtx;
            int nh = ctx->mnHits;
            for (i = 0; i < nh; ++i) {
                if (minDist > ctx->mpHits[i].mDist)
                    minDist = ctx->mpHits[i].mDist;
            }
        } while (pOut && (unsigned)ctx->mnHits > 0u && again);
        if (kFltMax > minDist) {
            if (pOut != 0)
                *pOut = minDist;
            return true;
        }
    }
    return false;
}

cPickContext* g_pRayCastCtx = 0; // 0x0162eaf0
cPickContext* __cdecl AllocPickCtx(void*, int, int); // 0x012016d0

// @ 0x0073e410
bool SP::cModelInstanceRetail::RayCast(const cVec3* p0, const cVec3* p1, cSPTransform_s0073_e410* xf, float* outT, cVec3* outPos, cVec3* outNormal, int* outA, int* outB)
{
    cIRefCount* hull0 = mHull.p;
    if (hull0) {
    cVec3Aligned a0(p0);
    cVec3Aligned a1(p1);
    float scale = xf->mScale;
    cM4a mat;
    bool needXform;
    if (scale != kOne) {
        needXform = true;
        xf->BackTransformPoint(&a0);
        xf->BackTransformPoint(&a1);
        mat.Set(
            _mm_set_ps(0.0f, 0.0f, 0.0f, kOne),
            _mm_set_ps(0.0f, 0.0f, kOne, 0.0f),
            _mm_set_ps(0.0f, kOne, 0.0f, 0.0f),
            _mm_setzero_ps());
    } else {
        { float a = xf->mRotation.m[0], b = xf->mRotation.m[1], c = xf->mRotation.m[2];
          mat.r0.x = a * scale; mat.r0.y = b * scale; mat.r0.z = c * scale; }
        { float a = xf->mRotation.m[3], b = xf->mRotation.m[4], c = xf->mRotation.m[5];
          mat.r1.x = a * scale; mat.r1.y = b * scale; mat.r1.z = c * scale; }
        needXform = false;
        { float a = xf->mRotation.m[6], b = xf->mRotation.m[7], c = xf->mRotation.m[8];
          mat.r2.x = a * scale; mat.r2.y = b * scale; mat.r2.z = c * scale; }
        *(cVec3POD*)&mat.t.x = *(const cVec3POD*)&xf->mTranslation;
    }
    cPickContext* cache = g_pRayCastCtx;
    if (cache == 0) {
        rw::BaseResources<4> res;
        SphereCombine(&res, AllocPickDesc4V(4, 4));
        cache = AllocPickCtx(&res, 4, 4);
        g_pRayCastCtx = cache;
    }
    uint32_t buf[24];
    void* bufPtr = buf;
    ((cPickInitObj*)cache)->Init((int)&bufPtr, 0, 1, (cVec4Aligned*)&a0, (cVec4Aligned*)&a1);
    float k0 = kFltMax;
    cache->mMode = 2;
    float best = k0;
    int bestId = -1;
    bool again;
    do {
        cache->mnHits = 0;
        cache->mE8 = 0;
        cHullDb* al = ((cHullRes*)mHull.p)->GetAllocator();
        void** iface = *(void***)((char*)al + 0x20);
        int r = ((int (__thiscall*)(void*, cPickContext*, cM4a*))iface[5])(al, cache, &mat);
        cache = g_pRayCastCtx;
        again = (r == 0);
        int nh = cache->mnHits;
        for (int i = 0; i < nh; ++i) {
            if (best > cache->mpHits[i].mDist) {
                best = cache->mpHits[i].mDist;
                *(cVec3*)&a1.x = cache->mpHits[i].mPos;
                *(cVec3*)&a0.x = cache->mpHits[i].mDir;
                bestId = cache->mpIds[i].mId;
            }
        }
    } while ((unsigned)cache->mnHits > 0u && again);
    if (best < kFltMax) {
    if (outT) {
        if ((size_t)outT == 1)
            *outT = best;
        else
            *outT = best;
    }
    if (outPos) {
        *outPos = *(const cVec3*)&a1.x;
        if (needXform) {
            if (xf->mFlags & 2) {
                float z = outPos->z, y = outPos->y, x = outPos->x;
                int d0=0,d1=0,d2=0,d3=0,d4=0;
                const float* r = xf->mRotation.m;
                float nx = r[3] * y + r[6] * z + r[0] * x;
                float ny = r[1] * x + r[4] * y + r[7] * z;
                float nz = r[2] * x + r[5] * y + r[8] * z;
                if (((size_t)outPos & 0x100) != 0) {
                    outPos->x = nx; outPos->y = ny; outPos->z = nz;
                } else {
                    outPos->x = nx; outPos->y = ny; outPos->z = nz;
                }
            }
            int e0=0,e1=0,e2=0,e3=0;
            const cVec3* tr = (const cVec3*)&xf->mTranslation;
            float s = xf->mScale;
            float y, z;
            if (((size_t)outPos & 0x400) != 0) {
                if (((size_t)outPos & 0x800) != 0) {
                    if (((size_t)outPos & 0x4000) != 0) { y = outPos->y * s; z = outPos->z * s; }
                    else { y = outPos->y * s; z = outPos->z * s; }
                } else {
                    if (((size_t)outPos & 0x4000) != 0) { y = outPos->y * s; z = outPos->z * s; }
                    else { y = outPos->y * s; z = outPos->z * s; }
                }
            } else {
                if (((size_t)outPos & 0x800) != 0) {
                    if (((size_t)outPos & 0x4000) != 0) { y = outPos->y * s; z = outPos->z * s; }
                    else { y = outPos->y * s; z = outPos->z * s; }
                } else {
                    if (((size_t)outPos & 0x4000) != 0) { y = outPos->y * s; z = outPos->z * s; }
                    else { y = outPos->y * s; z = outPos->z * s; }
                }
            }
            float ty, tz, tx;
            if (((size_t)outPos & 0x10000) != 0) {
                if (((size_t)outPos & 0x8000) != 0) {
                    if (((size_t)outPos & 0x20000) != 0) {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                } else {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                }
                } else {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                }
            } else {
                if (((size_t)outPos & 0x8000) != 0) {
                    if (((size_t)outPos & 0x20000) != 0) {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                } else {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                }
                } else {
                    float xs = outPos->x * s;
                    outPos->y = y;
                    outPos->z = z;
                    outPos->x = xs;
                    ty = tr->y + y;
                    tz = tr->z + z;
                    tx = xs;
                }
            }
            tx += tr->x;
            if (((size_t)outPos & 0x200) != 0) {
                if (((size_t)outPos & 0x1000) != 0) { outPos->x = tx; outPos->y = ty; outPos->z = tz; } else { outPos->x = tx; outPos->y = ty; outPos->z = tz; }
            } else {
                if (((size_t)outPos & 0x1000) != 0) { outPos->x = tx; outPos->y = ty; outPos->z = tz; } else { outPos->x = tx; outPos->y = ty; outPos->z = tz; }
            }
        }
    }
    if (outNormal) {
        *outNormal = *(const cVec3*)&a0.x;
        if (needXform && (xf->mFlags & 2)) {
            float z = outNormal->z, y = outNormal->y, x = outNormal->x;
            int f0=0,f1=0;
            const float* r = xf->mRotation.m;
            float nx = r[3] * y + r[6] * z + r[0] * x;
            float ny = r[1] * x + r[4] * y + r[7] * z;
            float nz = r[2] * x + r[5] * y + r[8] * z;
            if (((size_t)outNormal & 0x100) != 0) {
                outNormal->x = nx; outNormal->y = ny; outNormal->z = nz;
            } else {
                outNormal->x = nx; outNormal->y = ny; outNormal->z = nz;
            }
        }
    }
    if (outA || outB) {
        int v;
        if (mHullRegionMap)
            v = ((RegionRangeList*)mHullRegionMap)->Find(bestId);
        else {
            v = -1;
            bestId = -1;
        }
        if (outA) *outA = v;
        if (outB) *outB = bestId;
    }
    return true;
    }
    }
    return false;
}

struct cElemVecG { cDynDrawElem* mpBegin; cDynDrawElem* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cDynDrawElem& operator[](int i) { return mpBegin[i]; } };
struct cDynDrawG { uint32_t mPad[0x14]; cElemVecG mElems; };

// @ 0x0073eb90
bool SP::cModelInstanceRetail::GetMeshes(void* a)
{
    if (mDynamicDraw.p) {
        int n = DynDraw()->mElems.size();
        for (int i = 0; i < n; ++i) {
            cDynDrawElem* e = &DynDraw()->mElems[i];
            if (e->p8) {
                if (e->p0) {
                    struct cMeshItem { int mPad; void** mVt; };
                    cMeshItem* it = (cMeshItem*)e->p0;
                    ((void (__thiscall*)(void*))it->mVt[3])(it);
                    *e->p8 = e->p0;
                    ((cBindInfo*)e->p8)->Commit();
                } else {
                    ((cBindInfo*)e->p8)->Notify();
                }
            }
        }
        typedef bool (__thiscall* GetDynMeshesFn)(cIRefCount*, void*);
        if ((*(GetDynMeshesFn**)mDynamicDraw.p)[6](mDynamicDraw.p, a))
            return true;
    }
    cModelArenaResource* r1 = ArenaResource();
    if (r1) {
        int r = r1->GetInterface(0xe6bce5);
        if (r) {
            ExportMeshesFromArena(r, (int)a);
            return true;
        }
    }
    cModelArenaResource* r2 = ArenaResource();
    if (r2) {
        int r = r2->GetInterface(0x2f4e681b);
        if (r) {
            ExportMeshesFromArenaAlt(r, (int)a);
            return true;
        }
    }
    return false;
}

// @ 0x0073eca0
void SP::cModelInstanceRetail::SetDrawTransform(const void* srcv, void* outv)
{
    const cTransformData* p = (const cTransformData*)srcv;
    cMatrix44Raw* out = (cMatrix44Raw*)outv;
    float s = p->mScale;
    const float* xrow = &p->mRotation[0];
    float* o1 = &out->m[4];
    float a0 = xrow[0], a1 = xrow[1], a2 = xrow[2];
    _ReadWriteBarrier();
    out->m[0] = a0 * s; out->m[1] = a1 * s; out->m[2] = a2 * s;
    const float* yrow = &p->mRotation[3];
    float b0 = yrow[0], b1 = yrow[1], b2 = yrow[2];
    _ReadWriteBarrier();
    o1[0] = b0 * s; o1[1] = b1 * s; o1[2] = b2 * s;
    const float* zrow = &p->mRotation[6];
    float c0 = s * zrow[0];
    float c1 = zrow[1], c2 = zrow[2];
    _ReadWriteBarrier();
    out->m[8] = c0; out->m[9] = c1 * s; out->m[10] = c2 * s;
    *(cVec3Raw*)&out->m[12] = *(const cVec3Raw*)&p->mTranslation;
    if (p->mScale == 1.0f && (p->mFlags & 6) == 0)
        out->mType = 4;
    else if (p->mScale == 1.0f)
        out->mType = 3;
    else
        out->mType = 2;
    int ty = out->mType;
    gSoftStateDirty |= 1;
    gTransformType = ty;
    g_effectsTransform = gTransformLocalCopy;
    *(cMatrix44*)gTransformLocalCopy = *(const cMatrix44*)out;
    AnimData()->Notify((cNotifyOther*)out);
}

// @ 0x0073ede0
void SP::cModelInstanceRetail::DispatchMesh(cMeshDrawObj* obj, unsigned idx, int, cMeshCtx* ctx)
{
    ctx->mRefCount50++;
    pushShaderDataNull();
    int v;
    CompiledState* cs = (idx < (unsigned)(mResourceInfo.c.mpEnd - mResourceInfo.c.mpBegin) && (_ReadWriteBarrier(), v = mResourceInfo.c.mpBegin[idx])) ? *(CompiledState**)((char*)v + 4) : 0;
    cShaderDataObj* sd = (cShaderDataObj*)(idx < (unsigned)(mResourceInfo.refs.mpEnd - mResourceInfo.refs.mpBegin) ? ((const cRefPtr*)mResourceInfo.refs.mpBegin)[(_ReadWriteBarrier(), idx)] : (const cRefPtr&)cRefPtr()).p;
    if (cs) {
        SP::SetShaderData(cs);
        cs->Dispatch();
    }
    cVertDesc* vd = *obj->mVertDesc;
    unsigned char fl14 = (unsigned char)(vd->mFlags >> 14);
    if ((fl14 & 1) && !ctx->mFlag48 && ((cAppPropsView*)SP::sAppProperties)->mSub3c->mFlag58 == 0) {
        if (ctx->mCount4c) {
            cDynDraw* dd = (cDynDraw*)mAnimData.p;
            g_ShaderBuf62e880 = dd->mBoneCount == ctx->mCount4c ? dd->mBoneMatrices : (char*)gBoneMatrices;
            if (mResourceInfo.b.mpBegin != mResourceInfo.b.mpEnd) {
                g_ShaderBuf62e880 = g_ShaderBuf62e880 + ((InsBE*)mResourceInfo.b.mpBegin)[idx].a * 0x30;
                g_ShaderBoneCount = ((InsBE*)mResourceInfo.b.mpBegin)[idx].b;
            } else {
                g_ShaderBoneCount = ctx->mCount4c;
            }
            FUN_00777ae0(4, g_ShaderBuf62e870, 1);
            FUN_00777ae0(3, g_ShaderBuf5377cc, 0);
        }
    } else {
        FUN_00777ae0(3, 0, 0);
        FUN_00777ae0(4, 0, 0);
    }
    if (vd->mFlags & 4) {
        for (unsigned i = 0; i < vd->mCount; ++i) {
            VertexDescriptor::Element* e = &((VertexDescriptor*)vd)->m_elements[i];
            if (e->type == 2) {
                if (e->format == 5 && g_ShaderBuf5379d8)
                    FUN_00777ae0(0x22c, &g_ShaderBuf5379d8, 0);
                break;
            }
        }
    }
    g_primitiveType = obj->mPrimInfo->mPrimType;
    if (g_vertexDescriptor == 0 || !VertexDescriptor_AreEqual(g_vertexDescriptor, vd))
        g_softStateUpdated |= 0x100000;
    g_vertexDescriptor = vd;
    vd->SetActiveVertexDescriptor();
    if (sd) sd->Push();
    if (ctx->mShaderData) ctx->mShaderData->Push();
    obj->DrawMesh();
    FUN_00777c10();
}

// @ 0x0073f000
PartTransform::PartTransform(int a1, RCObj* obj, const cSPTransform_s0073_e410* t1, const cSPTransform_s0073_e410* t2)
: cPartTransformBase(a1, obj), mXf(*t1), mXf2(*t2), mInverse(*t2)
{
    mTail0 = 0;
    mTail1 = 0;
    mTail2 = 0;
    mInverse = mXf;
    mInverse.Invert();
}

// @ 0x0073f110
int cBBoxTest::GetAABB(const cBBoxAligned* other)
{
    __m128 omx = _mm_load_ps(&other->mMax.x);
    __m128 bmn = _mm_load_ps(&mBox.mMin.x);
    if (GetLane(bmn, 0) <= GetLane(omx, 0)) {
        __m128 omn = _mm_load_ps(&other->mMin.x);
        __m128 bmx = _mm_load_ps(&mBox.mMax.x);
        if (GetLane(omn, 0) <= GetLane(bmx, 0))
            if (GetLane(bmn, 1) <= GetLane(omx, 1))
                if (GetLane(omn, 1) <= GetLane(bmx, 1))
                    if (GetLane(bmn, 2) <= GetLane(omx, 2))
                        if (GetLane(omn, 2) <= GetLane(bmx, 2))
                            return true;
    }
    return false;
}

// @ 0x0073f1c0
PartTransform::PartTransform(const PartTransform& o)
: cPartTransformBase(o), mXf(o.mXf), mXf2(o.mXf2), mInverse(o.mInverse)
{
    mTail0 = o.mTail0;
    mTail1 = o.mTail1;
    mTail2 = o.mTail2;
}

// @ 0x0073f2e0
void __stdcall ReleaseRange(SP::cSkinBinding* first, SP::cSkinBinding* last)
{
    for (; first < last; ++first) {
        cRefCountedNonVol* p = first->mSinkRC;
        if (p) {
            int n = (p->mnRefCountVol += -1);
            if (n == 0) {
                p->mnRefCountVol = 1;
                _ReadWriteBarrier();
                p->Delete(1);
            }
        }
    }
}

// The assignment of a counted pointer, which retail inlines.
static __forceinline void AssignSink(cRefCountedNonVol*& sink, cRefCountedNonVol* const& other)
{
    cRefCountedNonVol* const p = other;
    if (p != sink) {
        cRefCountedNonVol* old = sink;
        if (p)
            ++p->mnRefCount;
        sink = p;
        if (old) {
            int n = (old->mnRefCountVol += -1);
            if (n == 0) {
                old->mnRefCount = 1;
                _ReadWriteBarrier();
                old->Delete(1);
            }
        }
    }
}

// @ 0x0073f320
cSkinBinding& cSkinBinding::operator=(const cSkinBinding& o)
{
    mBlender = o.mBlender;
    mFlagsDword = o.mFlagsDword;
    mInfoRaw = o.mInfoRaw;
    AssignSink(mSinkRC, o.mSinkRC);
    mPreSkinningTransform = o.mPreSkinningTransform;
    mInternalTransform = o.mInternalTransform;
    mComposedTransform = o.mComposedTransform;
    mCallback = o.mCallback;
    mCallbackBoneName = o.mCallbackBoneName;
    mCallbackUserData = o.mCallbackUserData;
    return *this;
}

// @ 0x0073f440
cRefPair* __cdecl copy_backward_ref(cRefPair* first, cRefPair* last, cRefPair* result)
{
    while (last != first) {
        --last; --result;
        result->value = last->value;
        _ReadWriteBarrier();
        cRefCounted* p = last->p;
        cRefCounted* old = result->p;
        if (p != old) {
            if (p) RcAddRef(p);
            result->p = p;
            if (old) RcRelease(old);
        }
    }
    return result;
}

struct C_00537dc0_s0073f4b0 { void FUN_00537dc0(unsigned int); };
extern "C" int __cdecl FUN_006271a0(...);
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x0073f4b0
void SP::cModelAnimData::SetAnimationGroupTransform(int idx, const cTransformData& t)
{
    char* il2c_v0;
    int t1002;
    int v_l56[14];
    if ((int)idx >= 0) {
        il2c_v0 = (char*)this + 20;
        if ((int)idx < ((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 3)) {
            int t1006 = *(int*)((char*)this + 20) + ((int)idx * 8);
            unsigned char t1007 = (unsigned char)(*(unsigned char*)((char*)(hs_bind(t1006))));
            if ((signed char)t1007 >= (signed char)0) {
                int t1011 = ((signed char)t1007 * 196) + (int)mSkinBegin;
                int t1014 = t1011 + 72;
                int il2c_f1 = 0;
                if (!(*(float*)((char*)t1011 + 88) != (float)(1.0f))) {
                    if ((unsigned char)(*(unsigned char*)t1014 & 6) == 0) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    int t1017 = (int)FUN_006271a0((unsigned int)((int)&v_l56), t1014, (unsigned int)((int)((int)&t)));
                    ((C_00537dc0_s0073f4b0*)(t1011 + 128))->FUN_00537dc0(t1017);
                    return;
                }
                ((C_00537dc0_s0073f4b0*)(t1011 + 128))->FUN_00537dc0((unsigned int)((int)((int)&t)));
            }
        }
    }
}

static __forceinline int RunPickQuery(cIRefCount* hull, cPickQuery_540* q, const void* basis)
{
    cPickAlloc* a = (cPickAlloc*)((cHullRes*)hull)->GetAllocator();
    return a->mVt->Query(a, q, basis);
}

struct __declspec(align(16)) cPickBBox540 {
    __m128 mMin, mMax;
    int Overlaps(const void* other); // 0x0073f110
};

struct __declspec(align(16)) cPickBasis {
    union {
        __m128 v[4];
        struct { cVec4 r0, r1, r2; cVec3POD t; float tw; };
    };
    __forceinline void Set(const __m128& x, const __m128& y, const __m128& z, const __m128& w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; }
};

static __forceinline void PickInitQuery(cPickQuery_540* q, void** scratchSlot, __m128 mn, __m128 mx)
{
    q->mppScratch = scratchSlot;
    q->mF04 = 0;
    q->mF08 = 1;
    q->mF0c = 0;
    q->mFc0 = 0;
    q->mFcc = 0;
    q->mF40 = 0;
    q->mFe0 = 0;
    q->mFe8 = 0;
    q->mItemCount = 0;
    q->mMin = mn;
    q->mMax = mx;
    q->mFec = 0;
    q->mFf0 = 0;
}

// @ 0x0073f540
bool SP::cModelInstanceRetail::PickLine(const float* origin, float len, const cTransformData* xf, bool firstHitOnly)
{
    cIRefCount* hull = mHull.p;
    if (!hull)
        return false;
    int d0=0;
    const float* r2;
    if (((size_t)xf & 0x100) != 0)
        r2 = &xf->mRotation[6];
    else
        r2 = &xf->mRotation[6];
    float ry = len, rz = len;
    float p[3] = { origin[0], origin[1], origin[2] };
    float d = len;
    cPickBasis basis;
    if (xf->mScale != kOne) {
        const_cast<cTransformData*>(xf)->BackTransformPoint(p);
        _ReadWriteBarrier();
        float sc = xf->mScale;
        d = len / sc;
        basis.Set(
            _mm_set_ps(0.0f, 0.0f, 0.0f, kOne),
            _mm_set_ps(0.0f, 0.0f, kOne, 0.0f),
            _mm_set_ps(0.0f, kOne, 0.0f, 0.0f),
            _mm_setzero_ps());
    } else {
        const float s = xf->mScale;
        float a0 = xf->mRotation[0], a1 = xf->mRotation[1], a2 = xf->mRotation[2];
        basis.r0.x = a0 * s; basis.r0.y = a1 * s; basis.r0.z = a2 * s;
        float b0 = xf->mRotation[3], b1 = xf->mRotation[4], b2 = xf->mRotation[5];
        basis.r1.x = b0 * s; basis.r1.y = b1 * s; basis.r1.z = b2 * s;
        float c0 = s * r2[0];
        { float c1 = r2[1], c2 = r2[2];
          basis.r2.x = c0; basis.r2.y = c1 * s; basis.r2.z = c2 * s; }
        basis.t = xf->mTranslation;
    }
    float rx = kRay0 * d;
    ry = kRay1 * d;
    rz = kRay2 * d;
    float mxx = rx + p[0];
    float mxy = p[1] + ry;
    float mxz = p[2] + rz;
    cPickBBox540 box;
    cPickBBox540 hitMx;
    if (0) box.mMin = _mm_setzero_ps();
    hitMx.mMin = _mm_set_ps(mxx, mxz, mxy, mxx);
    box.mMax = hitMx.mMin;
    float mnx = p[0] - rx;
    float mny = p[1] - ry;
    float mnz = p[2] - rz;
    box.mMin = _mm_set_ps(mnx, mnz, mny, mnx);
    uint32_t stackBuf[24];
    if (gPickQuery_540 == 0) {
        rw::BaseResources<4> res;
        PickCombine_540(&res, PickQueryStage1_540(8, 8));
        gPickQuery_540 = PickQueryStage3_540(&res, 8, 8);
    }
    void* stackBufPtr = stackBuf;
    PickInitQuery(gPickQuery_540, &stackBufPtr, box.mMin, hitMx.mMin);
    for (int r = RunPickQuery(mHull.p, gPickQuery_540, &basis); r == 0; r = RunPickQuery(mHull.p, gPickQuery_540, &basis)) {
        if (firstHitOnly)
            return true;
        uint32_t i = 0;
        if (gPickQuery_540->mItemCount > 0) {
            int off = 0;
            do {
                cPickQueryItem_540* it = (cPickQueryItem_540*)((char*)gPickQuery_540->mItems + off);
                it->mFlags &= ~1u;
                if (it->GetAABB(0, 0, &hitMx) && box.Overlaps(&hitMx))
                    return true;
                ++i;
                off += 0x60;
            } while (i < gPickQuery_540->mItemCount);
        }
    }
    return false;
}

union __declspec(align(16)) cSphereBasis {
    struct { __m128 r0, r1, r2, t; };
    struct { float r[3][4]; cVec3POD t3; float tw; };
    __forceinline void Set(const __m128& x, const __m128& y, const __m128& z, const __m128& w) { r0 = x; r1 = y; r2 = z; t = w; }
};
struct __declspec(align(16)) cSphereBBox {
    __m128 mMin, mMax;
    int Overlaps(const void* other); // 0x0073f110
};

static __forceinline int SphereRunQuery(cSphereHullTable* table, cSphereQueryState* q, const void* basis)
{
    cSphereQueryAlloc* a = table->GetAllocator();
    return a->vt->Query(a, q, basis);
}
static __forceinline cSphereQueryState* SphereGetQuery()
{
    if (gSphereQuery == 0) {
        rw::BaseResources<4> res;
        SphereCombine(&res, SphereQueryStage1(8, 8));
        gSphereQuery = SphereQueryStage3(&res, 8, 8);
    }
    return gSphereQuery;
}
static __forceinline void SphereInitQuery(cSphereQueryState* q, void** scratchSlot, __m128 mn, __m128 mx)
{
    q->mppScratch = scratchSlot;
    q->f04 = 0;
    q->f08 = 1;
    q->f0c = 0;
    q->fc0 = 0;
    q->fcc = 0;
    q->f40 = 0;
    q->fe0 = 0;
    q->fe8 = 0;
    q->mItemCount = 0;
    q->mMin = mn;
    q->mMax = mx;
    q->fec = 0;
    q->ff0 = 0;
}

// @ 0x0073f910
bool SP::cModelInstanceRetail::IntersectsSphere(const cBBoxPOD* box, const cTransformData* xf, bool firstHitOnly)
{
    cIRefCount* hull0 = mHull.p;
    if (!hull0)
        return false;
    cSphereBasis basis;
    cTransform64 inv;
    cSphereBBox bp;
    if (xf->mScale != 1.0f) {
        inv.copyFrom(*xf);
        inv.Invert();
        cBBoxPOD bb;
        bb.mMin.x = box->mMin.x; bb.mMin.y = box->mMin.y; bb.mMin.z = box->mMin.z;
        bb.mMax.x = box->mMax.x; bb.mMax.y = box->mMax.y; bb.mMax.z = box->mMax.z;
        bb.Transform(&inv);
        __m128 mx = _mm_set_ps(bb.mMax.x, bb.mMax.z, bb.mMax.y, bb.mMax.x);
        bp.mMin = _mm_set_ps(bb.mMin.x, bb.mMin.z, bb.mMin.y, bb.mMin.x);
        bp.mMax = mx;
        basis.Set(
            _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f),
            _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f),
            _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f),
            _mm_setzero_ps());
    } else {
        __m128 mx;
        { float vx = box->mMax.x, vy = box->mMax.y, vz = box->mMax.z;
          mx = _mm_set_ps(vx, vz, vy, vx); }
        { float vx = box->mMin.x, vy = box->mMin.y, vz = box->mMin.z;
          bp.mMin = _mm_set_ps(vx, vz, vy, vx); }
        const float s = xf->mScale;
        int d0=0,d1=0,d2=0,d3=0,d4=0,d5=0,d6=0;
        const float* r0 = &xf->mRotation[0];
        int e0=0,e1=0,e2=0,e3=0,e4=0,e5=0,e6=0;
        const float* r2 = &xf->mRotation[6];
        float a1 = r0[1], a2 = r0[2];
        if (((size_t)box & 0x100) != 0) {
            bp.mMax = mx;
        } else {
            bp.mMax = mx;
        }
        basis.r[0][0] = s * r0[0]; basis.r[0][1] = a1 * s; basis.r[0][2] = a2 * s;
        { float a0 = xf->mRotation[3], a1 = xf->mRotation[4], a2 = xf->mRotation[5];
          basis.r[1][0] = a0 * s; basis.r[1][1] = a1 * s; basis.r[1][2] = a2 * s; }
        { float c0 = s * r2[0];
          float a1 = r2[1], a2 = r2[2];
          basis.r[2][0] = c0; basis.r[2][1] = a1 * s; basis.r[2][2] = a2 * s; }
        basis.t3 = xf->mTranslation;
    }
    SphereGetQuery();
    uint32_t stackBuf[24];
    void* stackBufPtr = stackBuf;
    SphereInitQuery(gSphereQuery, &stackBufPtr, bp.mMin, bp.mMax);
    cSphereHullTable* table = (cSphereHullTable*)mHull.p;
    for (int r = SphereRunQuery(table, gSphereQuery, &basis); r == 0; r = SphereRunQuery((cSphereHullTable*)mHull.p, gSphereQuery, &basis)) {
        if (firstHitOnly)
            return true;
        uint32_t i = 0;
        if (gSphereQuery->mItemCount > 0) {
            int off = 0;
            do {
                cSphereQueryItem* it = (cSphereQueryItem*)((char*)gSphereQuery->mItems + off);
                it->mFlags &= ~1u;
                if (it->GetAABB(0, 0, &inv) && bp.Overlaps(&inv))
                    return true;
                ++i;
                off += 0x60;
            } while (i < gSphereQuery->mItemCount);
        }
    }
    return false;
}

// @ 0x0073fd20
int SP::cModelInstanceRetail::Dispatch(int a2, int a3)
{
    cDispatchCtx c;
    int i = 0;
    c.mResult = 0;
    c.mArg3 = a3;
    SetDrawTransform(&mTransform, &c);
    AnimData()->Process((cNotifyOther*)&c);
    if (!(mFlags & 4)) {
        int n = mResourceInfo.a.mpEnd - mResourceInfo.a.mpBegin;
        if (n > 0) {
            do {
                DispatchMeshCtx(MeshAt(i), i, a2, &c);
                ++i;
            } while (i < n);
        }
    }
    cDispatchListener* l = DispatchListener();
    if (l)
        l->OnDispatch(this, &c, a2);
    return c.mResult;
}

__declspec(noinline) static void* __fastcall CopyBackward8KeepResult(void* self) { return self; }

// @ 0x0073fe50
InsBE* __cdecl InsBCopyBackward(InsBE* first, InsBE* last, InsBE* result)
{
    while (last != first) {
        *--result = *--last;
    }
    return result;
}


// @ 0x0073fe80
bool __fastcall ValidateA(char* self)
{
    bool ok = false;
    cMeshVec meshes;
    (*(SP::cModelInstanceRetail**)(self + 0xc))->GetMeshes(&meshes);
    cDeformQuery q;
    if (BuildQuery(&q, &meshes, *(int*)(self + 0x10)) && q.m0c == 3) {
        int i = 0;
        ok = true;
        char* p = self + 0x14;
        for (; i < 3; ++i) {
            ok = ok && q.Find(p, 3, i, 1, -1);
            p += 0xc;
        }
    }
    return ok;
}

// @ 0x0073ffb0
bool __fastcall ValidateB(char* self)
{
    bool ok = false;
    cMeshVec meshes;
    (*(SP::cModelInstanceRetail**)(self + 0xc))->GetMeshes(&meshes);
    cDeformQuery q;
    if (BuildQuery(&q, &meshes, *(int*)(self + 0x10)) && q.m0c == 3) {
        int i = 0;
        ok = true;
        char* p = self + 0x30;
        for (; i < 3; ++i) {
            ok = ok && q.Find(p - 0x1c, 3, i, 1, -1) && SkinCollect((cModelSet *)&q, i, (unsigned int *)(p - 0x10), (float *)p);
            p += 0x2c;
        }
    }
    return ok;
}

// @ 0x007400f0
SP::cModelAnimData::cModelAnimData()
: mFlags8(0), mNumExternalBones(0), mExternalBoneTable(0)
{
    mAnimGroups.mpBegin = 0; mAnimGroups.mpEnd = 0; mAnimGroups.mpCap = 0;
    mSkinBegin = 0; mSkinEnd = 0; mSkinCap = 0;
    mBindABegin = 0; mBindAEnd = 0; mBindACap = 0;
    mBindCBegin = 0; mBindCEnd = 0; mBindCCap = 0;
    mBlendBegin = 0; mBlendEnd = 0; mBlendCap = 0;
    mEntryBegin = 0; mEntryEnd = 0; mEntryCap = 0;
    mCounterLo = 0; mCounterHi = 0;
    mResource = 0;
}

// @ 0x007402e0
cBindingContainer::~cBindingContainer()
{
}

// @ 0x00740370
void SP::cModelInstanceRetail::SetArray(cDynArray* p)
{
    cDynArray* old = (cDynArray*)mHullRegionMap;
    if (old) {
        void* first = old->first;
        if (first && ((int*)first)[-1] != 0)
            operator delete[](first);
        operator delete[](old);
    }
    mHullRegionMap = (cHullData*)p;
}

struct SizeAlign_007403c0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_007403c0(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_007403c0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_007403c0();    // 0x006c0fa0
    ~Descriptor_007403c0();   // 0x00c2e4e0
};
struct DescriptorArray_007403c0 {
    Descriptor_007403c0 mDescriptors[4];
};
struct ArenaDescriptor_007403c0 : DescriptorArray_007403c0 {
    ArenaDescriptor_007403c0()
    {
        (SizeAlign_007403c0&)mDescriptors[0] = SizeAlign_007403c0(0, 1);
    }
};
struct ResourceBase_007403c0 {
    void* mMemory[4];
    ResourceBase_007403c0()
    {
        for (int i = 0; i < 4; ++i)
            mMemory[i] = 0;
    }
};
struct TargetResource_007403c0 : ResourceBase_007403c0 {
    TargetResource_007403c0() { mMemory[0] = 0; }
};
struct ExportedObject_007403c0 {
    unsigned int mnType;
    void* mpObject;
    TargetResource_007403c0 mResource;
    ArenaDescriptor_007403c0 mDescriptor;
    ExportedObject_007403c0() : mnType(0), mpObject(0) {}
};
struct Arena_007403c0 {
    int GetNumExportedObjects();   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ExportedObject_007403c0* object);   // 0x011e28e0
};
static inline void SetReference_007403c0(cIRefCount*& reference, cIRefCount* value)
{
    cIRefCount* const previous = reference;
    if (value != previous) {
        if (value)
            value->AddRef();
        reference = value;
        if (previous)
            previous->Release();
    }
}
static inline void DeleteHull_007403c0(cHullData* hull)
{
    if (hull) {
        void* const data = hull->mpBegin;
        if (data && ((int*)data)[-1] != 0)
            operator delete[](data);
        operator delete[](hull);
    }
}
// @ 0x007403c0
void SP::cModelInstanceRetail::LoadExportedBoneTable(cSrcModel* src)
{
    Arena_007403c0* const arena = (Arena_007403c0*)src->mArena;
    const int count = arena->GetNumExportedObjects();
    for (int i = 0; i < count; ++i) {
        ExportedObject_007403c0 object;
        arena->GetExportedObjectByIndex(i, &object);
        if (object.mnType == 0x80003) {
            cBoneTable* const table = new("Graphics", 0, 0, (const char*)0, 0) cBoneTable((cExportedObj*)&object, src);
            SetReference_007403c0((cIRefCount*&)mHull.p, table);
            DeleteHull_007403c0(mHullRegionMap);
            mHullRegionMap = 0;
        }
    }
}

// @ 0x00740550
int SP::cModelAnimData::GetBoneTransforms(cMDBoneTransform* out)
{
    if (mBlendBegin == mBlendEnd || mAnimGroups.mpBegin == mAnimGroups.mpEnd)
        return 0;
    if (mExternalBoneTable != 0 && mNumExternalBones != 0) {
        int total = (mAnimGroups.empty())
            ? 0 : mAnimGroups.mpEnd[-1].mBoneCount + mAnimGroups.mpEnd[-1].mBoneOffset;
        int numAnimBones = total;
        int n = Min(mNumExternalBones, numAnimBones);
        CopyMats(mExternalBoneTable, mExternalBoneTable + n, out);
    }
    cMDBoneTransform ident;
    ident.m0.x = kOne; ident.m0.y = 0; ident.m0.z = 0; ident.m0.w = 0;
    ident.m1.x = 0; ident.m1.y = kOne; ident.m1.z = 0; ident.m1.w = 0;
    ident.m2.x = 0; ident.m2.y = 0; ident.m2.z = kOne; ident.m2.w = 0;
    int i = 0;
    int numRanges = (int)(mAnimGroups.mpEnd - mAnimGroups.mpBegin);
    for (; i < numRanges; ++i) {
        cAnimGroupInfo* r = mAnimGroups.mpBegin + i;
        int lo = 0;
        if (mExternalBoneTable != 0) {
            int t = mNumExternalBones - r->mBoneOffset;
            lo = Max(t, 0);
            if (lo >= r->mBoneCount) continue;
        }
        cMDBoneTransform* dst = out + r->mBoneOffset;
        if ((unsigned char)r->mBindingIdx == 0xff) {
            cMDBoneTransform* end = dst + r->mBoneCount;
            for (cMDBoneTransform* p = dst + lo; p != end; ++p)
                *p = ident;
        } else {
            cSkinBinding* m = mSkinBegin + (int8_t)r->mBindingIdx;
            ReleaseBoundResource((cBoundResource *)m, 0);
            cMDBoneTransform* src = *m->mInfo->mBoneMatrices;
            cMDBoneTransform* d = dst + lo;
            cMDBoneTransform* end = src + r->mBoneCount;
            for (cMDBoneTransform* p = src + lo; p != end; ++p, ++d)
                *d = *p;
        }
    }
    return mAnimGroups.mpEnd[-1].mBoneCount + mAnimGroups.mpEnd[-1].mBoneOffset;
}

// @ 0x00740740
int SP::cModelAnimData::GetBoneIDs(uint32_t* dst)
{
    if (mBlendBegin == mBlendEnd || mAnimGroups.empty())
        return 0;
    cAnimGroupInfo* r = mAnimGroups.mpBegin;
    uint32_t n = 0;
    if ((unsigned char)r->mBindingIdx != 0xff) {
        cSkinBinding* m = mSkinBegin + (int8_t)r->mBindingIdx;
        int boneCount = r->mBoneCount;
        _ReadWriteBarrier();
        cIdSet* ids = m->mInfo->mIdSet;
        uint32_t* data = ids->mData;
        n = Min(ids->mCount, (uint32_t)boneCount);
        memcpy(dst, data, n * 4);
    }
    uint32_t* end = dst + r->mBoneCount;
    for (uint32_t* p = dst + n; p != end; ++p)
        *p = 0;
    return r->mBoneCount;
}

// The start of a vector of bindings (begin and end).
struct cVec_007407d0 {
    char* mpBegin;
    char* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    char* data() { return mpBegin; }
};

// @ 0x007407d0
bool SP::cModelInstanceRetail::CreateBinding(uint32_t a2, cIRefCount** out)
{
    if (ResOwner() != 0) {
        cModelAnimData* data = AnimData();
        void* firstSkin = ((cVec_007407d0*)&data->mSkinBegin)->empty() ? 0 : ((cVec_007407d0*)&data->mSkinBegin)->data();
        void* firstBone = ((cVec_007407d0*)&data->mBindCBegin)->empty() ? 0 : ((cVec_007407d0*)&data->mBindCBegin)->data();
        cHoldRef<cBindingObj> binding(new("Graphics", 0, 0, 0, 0) cBindingT20(this, a2, firstSkin, firstBone));
        cResOwner* owner = ResOwner();
        cBindingObj* b = binding.p;
        cIRefCount* old = b->mTarget;
        if (old) { b->mTarget = 0; old->Release(); }
        if (owner->Validate(b->mKey, &b->mTarget)) {
            b->AddRef();
            *out = b;
            return true;
        }
        return false;
    } else {
        cModelAnimData* data = AnimData();
        if (!((cVec_007407d0*)&data->mSkinBegin)->empty()) {
            void* skin = ((cVec_007407d0*)&data->mSkinBegin)->data();
            cHoldRef<cBindingT9c> binding(new("Graphics", 0, 0, 0, 0) cBindingT9c(this, a2, skin));
            if (ValidateB((char*)binding.p)) {
                binding.p->AddRef();
                *out = binding.p;
                return true;
            }
        }
        cHoldRef<cBindingT38> binding(new("Graphics", 0, 0, 0, 0) cBindingT38(this, a2));
        if (ValidateA((char*)binding.p)) {
            binding.p->AddRef();
            *out = binding.p;
            return true;
        }
        return false;
    }
}

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00a11310(...);
struct il2c_m1_007409d0 {
    __forceinline void f_s007409d0() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                operator delete[]((void *)t1056);
            }
        }
    }
};
// @ 0x007409d0
void cVecInt3Vector::DoInsertValue(cVecInt3* pos, const cVecInt3& value)
{
    int t1033, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)&value) + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        int t1013 = t1012 + (-12);
        if (t1013 != (int)pos) {
            do {
                t1013 = t1013 - 12;
                t1012 = t1012 - 12;
                *(int*)t1012 = *(int*)t1013;
                *(int*)((char*)t1012 + 4) = *(int*)((char*)t1013 + 4);
                *(int*)((char*)t1012 + 8) = *(int*)((char*)t1013 + 8);
            } while (t1013 != (int)pos);
        }
        *(int*)(char*)pos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 12;
    if (t1032 != 0) {
        t1033 = t1032 + t1032;
    } else {
        t1033 = 1;
    }
    if (t1033 != 0) {
        int t1034 = t1033 + (t1033 * 2);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        t1040 = (int)operator new[]((unsigned int)t1036, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)FUN_00a11310(t1042, pos, t1040);
    if (t1043 != 0) {
        *(int*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
        *(int*)((char*)t1043 + 4) = (int)(((int)(*(int*)((char*)((int)((int)&value)) + 4))));
        *(int*)((char*)t1043 + 8) = *(int*)((char*)((int)((int)&value)) + 8);
    }
    int t1050 = *(int*)((char*)t1003 + 4);
    int t1055 = (int)FUN_00a11310(pos, t1050, (unsigned int)(t1043 + 12));
    ((il2c_m1_007409d0*)t1003)->f_s007409d0();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t1033 + (t1033 * 2))) * 4))));
}

struct P8Tag { P8Tag() {} };
template <class P> struct P8It {
    P mIterator;
    explicit P8It(P p) : mIterator(p) {}
};
P8It<InsBE*> __cdecl P8UninitMove(P8It<InsBE*> first, P8It<InsBE*> last, P8It<InsBE*> dest, P8Tag);   // 0x0076ffd0
inline InsBE* P8UMP(InsBE* first, InsBE* last, InsBE* result)
{
    const P8It<InsBE*> i(P8UninitMove(P8It<InsBE*>(first), P8It<InsBE*>(last), P8It<InsBE*>(result), P8Tag()));
    return i.mIterator;
}
void __cdecl P8Fill(InsBE* first, InsBE* last, const InsBE& value);       // 0x00a52da0
void __cdecl P8FillN(InsBE* first, uint32_t n, const InsBE& value);          // 0x006ac440
InsBE* __cdecl P8UninitCopy(InsBE* first, InsBE* last, InsBE* dest);  // 0x0099efa0

inline void P8FillNInline(P8It<InsBE*> first, uint32_t n, const InsBE& value, P8Tag)
{
    P8It<InsBE*> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator)
        ::new (currentDest.mIterator) InsBE(value);
}

// @ 0x00740b00
void PairVec::DoInsertValues(InsBE* position, uint32_t n, const InsBE& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const InsBE temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            InsBE* const pEnd = mpEnd;
            if (n < nExtra) {
                P8UMP(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsBCopyBackward(position, pEnd - n, pEnd);
                P8Fill(position, position + n, temp);
            } else {
                P8FillN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                P8UMP(position, pEnd, mpEnd);
                mpEnd += nExtra;
                P8Fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        InsBE* const pNewData = nNewSize ? (InsBE*)operator new(nNewSize * 8, "Graphics", 0, 0, kEastlAllocatorFile, 0xd1) : 0;
        InsBE* pNewEnd = P8UninitCopy(mpBegin, position, pNewData);
        P8FillNInline(P8It<InsBE*>(pNewEnd), n, value, P8Tag());
        pNewEnd = P8UninitCopy(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// uninitialized-copy helper used by the insert-range grow path (slice spelling: plain pointer return)
InsBE* __cdecl InsertRangeUninitCopyPtr(InsBE* first, InsBE* last, InsBE* dest);
// @ 0x00740cc0
void PairVec::DoInsertRange(InsBE* pos, InsBE* first, InsBE* last, cIterTag)
{
    if (first != last) {
        uint32_t n = (uint32_t)(last - first);
        if (n <= (uint32_t)(mpCapacity - mpEnd)) {
            uint32_t nExtra = (uint32_t)(mpEnd - pos);
            InsBE* pEnd = mpEnd;
            if (n < nExtra) {
                P8UMP(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsBCopyBackward(pos, pEnd - n, pEnd);
                H_copy8b(first, last, pos);
            } else {
                InsBE* iTemp = first + nExtra;
                P8UMP(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                P8UMP(pos, pEnd, mpEnd);
                mpEnd += nExtra;
                InsBCopyBackward(first, iTemp, pos + nExtra);
            }
        } else {
            uint32_t nPreviousSize = (uint32_t)(mpEnd - mpBegin);
            uint32_t nGrowSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
            uint32_t nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
            InsBE* pNewData = nNewSize ? (InsBE*)operator new[](nNewSize * 8, "Graphics", 0, 0, kEastlAllocatorFile, 0xd1) : 0;
            InsBE* pNewEnd = InsertRangeUninitCopyPtr(mpBegin, pos, pNewData);
            pNewEnd = P8UMP(first, last, pNewEnd);
            pNewEnd = InsertRangeUninitCopyPtr(pos, mpEnd, pNewEnd);
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00740e90
SP::cModelInstanceRetail::cModelInstanceRetail()
    // The class's vtable goes in after the resource info, before the members below.
    : mTransform((mVtbl = vtbl_cModelInstance, 0))
    , mBoundingRadius(1.0f)
    , mFlags(0)
    , mHullRegionMap(0)
    , mLastPoseUpdateLo(-1)
    , mLastPoseUpdateHi(-1)
{
}

// @ 0x00741040
SP::cModelInstanceRetail::~cModelInstanceRetail()
{
    *(void* volatile*)&mVtbl = vtbl_cModelInstance;
    cHullData* h = *(cHullData* volatile*)&mHullRegionMap;
    if (h) {
        void* b = h->mpBegin;
        if (b && ((int*)b)[-1] != 0) operator delete[](b);
        operator delete[](h);
    }
    mHullRegionMap = 0;
    _ReadWriteBarrier();
    if (mHull.p) {
        cIRefCount* hull = mHull.p;
        mHull.p = 0;
        hull->Release();
    }
}

namespace port_00741150 {
struct Material;
struct Pair { int first; Material* second; };
struct Compare { char mData; };
Pair* __cdecl LowerBound(Pair* pFirst, Pair* pLast, const int& key, Compare compare);                        // 0x0042dd00
struct Range {
    Pair* first;
    Pair* second;
    Range(Pair* a, Pair* b) : first(a), second(b) {}
};
// eastl::vector
struct Vector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int   mnAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
};
// eastl::vector_map<int, Material*>
struct RegionMap {
    Pair*   mpBegin;
    Pair*   mpEnd;
    Pair*   mpCapacity;
    int     mnAllocator[2];
    Compare mCompare;               // +0x14
    Pair* end() { return mpEnd; }
    Range equal_range(const int& nKey)
    {
        Pair* const itLower = LowerBound(mpBegin, mpEnd, nKey, mCompare);
        if (itLower == mpEnd || nKey < itLower->first)
            return Range(itLower, itLower);
        return Range(itLower, itLower + 1);
    }
    Pair* find(const int& nKey)
    {
        const Range range(equal_range(nKey));
        return range.first != range.second ? range.first : mpEnd;
    }
};
struct ModelInstance {
    char      mData0[0x30];
    Vector    mRegions;             // +0x30
    Vector    mMaterials;           // +0x44
    RegionMap mRegionMap;           // +0x58
};

// The body is here, as in the original template: cl then knows what the call doesn't change.
__declspec(noinline) Pair* __cdecl LowerBound(Pair* pFirst, Pair* pLast, const int& key, Compare compare)  // 0x0042dd00
{
    int nCount = (int)(pLast - pFirst);
    while (nCount > 0) {
        Pair* p = pFirst;
        const int nHalf = nCount >> 1;
        p += nHalf;
        if (p->first < key) {
            pFirst = ++p;
            nCount -= nHalf + 1;
        }
        else {
            nCount = nHalf;
        }
    }
    return pFirst;
}

}  // namespace port_00741150

// @ 0x00741150
void* SP::cModelInstanceRetail::GetRegionMaterialInfo(int region)
{
    port_00741150::ModelInstance* const self = (port_00741150::ModelInstance*)this;
    if (self->mMaterials.empty() || self->mRegions.empty())
        return 0;
    port_00741150::Pair* const it = self->mRegionMap.find(region);
    return it != self->mRegionMap.end() ? it->second : 0;
}

// @ 0x007411b0
void cVecInt3Vector::push_back(const cVecInt3& value)
{
    cVecInt3* p = mpEnd;
    if (p < mpCapacity) {
        mpEnd = p + 1;
        if (p != 0) {
            p->a = value.a;
            p->b = value.b;
            p->c = value.c;
        }
        return;
    }
    DoInsertValue(p, value);
}

// Data of an exported mesh (export type 0x2001a).
struct cExportedMeshData {
    void* mMesh;
    uint32_t mField4;
    uint32_t mMaterialId;
};

// A corner vector of an exported bounding box (export type 0x80005): 0 is the minimum, 1 the maximum.
struct cBoundsCorner {
    union {
        __m128 mV;
        struct { float x, y, z, w; };
    };
    cBoundsCorner(const cBoundsCorner& o) : mV(o.mV) {}
};
static inline cBoundsCorner GetBoundsCorner(const cExportedObj_d1e0& object, int corner)
{
    return ((const cBoundsCorner*)object.mData)[corner];
}

static inline cVec3 MaxPerAxis(const cVec3& a, const cVec3& b) { return cVec3(Max(a.x, b.x), Max(a.y, b.y), Max(a.z, b.z)); }
static inline float Length(const cVec3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }

// radius of the sphere around the origin that holds the box's farthest corner
static inline float RadiusAroundOrigin(const cBBoxPOD& box)
{
    const cVec3 negativeMin(-box.mMin.x, -box.mMin.y, -box.mMin.z);
    return Length(MaxPerAxis(box.mMax, negativeMin));
}

// @ 0x00741210
void SP::cModelInstanceRetail::AddGeometryFromArena(cSrcModel* src)
{
    cArenaAccessor* arena = src->mArena;
    int n = arena->GetNumExportedObjects();
    cBBoxPOD* __restrict box = &mBoundingBox;
    box->mMin = cVec3(kFltMax, kFltMax, kFltMax);
    box->mMax = cVec3(gNegFltMax, gNegFltMax, gNegFltMax);
    cMaterialManager* mm = (cMaterialManager *)SP::MaterialManager();
    for (int i = 0; i < n; ++i) {
        cExportedObj_d1e0 x;
        arena->GetExportedObjectByIndex(i, (cExportedObj*)&x);
        switch (x.mType) {
        case 0x2000c: {
            cResKey key = src->mKey;
            cEString16 name;
            ((cResManager*)SP::ResourceManager())->KeyToName(&key, &name);
            break;
        }
        case 0x2001a: {
            const cExportedMeshData* data = (const cExportedMeshData*)x.mData;
            void* mesh = data->mMesh;
            ((cPtrVector*)&mResourceInfo.a)->push_back(mesh);
            const uint32_t materialId = data->mMaterialId;
            cMatRes* material = mm->Create(materialId, src);
            void* handle = mm->Wrap(material);
            ((cPtrVector*)&mResourceInfo.c)->push_back(handle);
            break;
        }
        case 0x80005: {
            cBBoxPOD b(GetBoundsCorner(x, 0).x, GetBoundsCorner(x, 0).y, GetBoundsCorner(x, 0).z,
                       GetBoundsCorner(x, 1).x, GetBoundsCorner(x, 1).y, GetBoundsCorner(x, 1).z);
            if (mBoundingBox.mMin.x > mBoundingBox.mMax.x) {
                (cBBoxPOD&)mBoundingBox = b;
            } else {
                if (mBoundingBox.mMin.x > b.mMin.x) mBoundingBox.mMin.x = b.mMin.x;
                if (b.mMax.x > mBoundingBox.mMax.x) mBoundingBox.mMax.x = b.mMax.x;
                if (mBoundingBox.mMin.y > b.mMin.y) mBoundingBox.mMin.y = b.mMin.y;
                if (b.mMax.y > mBoundingBox.mMax.y) mBoundingBox.mMax.y = b.mMax.y;
                if (mBoundingBox.mMin.z > b.mMin.z) mBoundingBox.mMin.z = b.mMin.z;
                if (b.mMax.z > mBoundingBox.mMax.z) mBoundingBox.mMax.z = b.mMax.z;
            }
            break;
        }
        }
    }
    if (mBoundingBox.mMin.x > mBoundingBox.mMax.x) {
        mBoundingBox.mMin.x = kDefPosX - 1.0f;
        mBoundingBox.mMin.y = kDefPosY - 1.0f;
        mBoundingBox.mMin.z = kDefPosZ - 1.0f;
        mBoundingBox.mMax.x = kDefPosX + 1.0f;
        mBoundingBox.mMax.y = kDefPosY + 1.0f;
        mBoundingBox.mMax.z = kDefPosZ + 1.0f;
    }
    mBoundingRadius = RadiusAroundOrigin(mBoundingBox);
}

// @ 0x00741710
void cLoadQueue_s0074_3b20::StallUntilLoaded(SpUIntVector* out)
{
    out->clear();
    const int n = (int)(mpEnd - mpBegin);
    for (int i = 0; i < n; ++i) {
        rw::graphics::EmbeddedState* o = mpBegin[i]->mpState;
        if (o && (o->m_softStateDirty & 8)) {
            const uint32_t* d = (const uint32_t *)(o->D3D9GetShaderData(0x20f));
            if (d)
                out->push_back(*d);
        }
    }
}

// cRefPair::operator= (retail's copy is 0x0042f8b0, matched elsewhere). This body, LowerBoundB41ea0's below and the visible
// insert matter to cRefPairMap::GetOrAdd: cl sees that the address of the new pair does not escape.
__declspec(noinline) cRefPair& cRefPair::operator=(const cRefPair& other)
{
    value = other.value;
    cRefCounted* const next = other.p;
    cRefCounted* const old = p;
    if (next != old) {
        if (next)
            RcAddRef(next);
        p = next;
        if (old)
            RcRelease(old);
    }
    return *this;
}

// @ 0x007418f0
void cRefPairVector::DoInsertValue(cRefPair* pos, const cRefPair* v)
{
    cRefPair* end = mpEnd;
    if (end != mpCapacity) {
        const cRefPair* pv = v;
        if (v >= pos && v < end)
            ++pv;
        if (end != 0) {
            end->value = end[-1].value;
            cRefCounted* r = end[-1].p;
            end->p = r;
            if (r)
                _InterlockedIncrement((volatile long*)&r->mnRefCount);
        }
        copy_backward_ref(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
        return;
    }
    unsigned n = (unsigned)(end - mpBegin);
    unsigned newCap = (n > 0) ? n * 2 : 1;
    cRefPair* newBegin = newCap ?
        (cRefPair*)operator new[](newCap * sizeof(cRefPair), "Graphics", 0, 0, kEastlAllocatorFile, 0xd1) : 0;
    cRefPair* oldBegin = mpBegin;
    cRefPair* newPos = CopyPairs(oldBegin, pos, newBegin);
    ReleasePairs(oldBegin, pos, newBegin);
    if (newPos) {
        newPos->value = v->value;
        cRefCounted* r = v->p;
        newPos->p = r;
        if (r)
            _InterlockedIncrement((volatile long*)&r->mnRefCount);
    }
    cRefPair* oldEnd = mpEnd;
    cRefPair* newEnd = CopyPairs(pos, oldEnd, newPos + 1);
    ReleasePairs(pos, oldEnd, newPos + 1);
    if (mpBegin)
        operator delete[](mpBegin);
    mpBegin = newBegin;
    mpEnd = newEnd;
    mpCapacity = newBegin + newCap;
}

// @ 0x00741a40
bool SP::cModelInstanceRetail::ConstructFromArenaResource(cSrcModel* p)
{
    cIRefCount* old = mResource.p;
    if (p != old) {
        if (p)
            p->AddRef();
        mResource.p = p;
        if (old)
            old->Release();
    }
    AddGeometryFromArena(p);
    if (mResourceInfo.a.mpBegin == mResourceInfo.a.mpEnd)
        return false;
    LoadExportedBoneTable(p);
    return true;
}

// @ 0x00741aa0
cRefPair* cRefPairVector::insert(cRefPair* pos, const cRefPair* v)
{
    cRefPair* p = mpEnd;
    int idx = (int)(pos - mpBegin);
    if (pos == p && p != mpCapacity) {
        mpEnd = p + 1;
        if (p != 0) {
            p->value = v->value;
            cRefCounted* r = v->p;
            p->p = r;
            if (r) {
                _InterlockedIncrement((volatile long*)&r->mnRefCount);
            }
        }
    } else {
        DoInsertValue(pos, v);
    }
    return mpBegin + idx;
}

// @ 0x00742b30
void SP::cModelInstanceRetail::ConstructFromModelInfo(void* srcVoid)
{
    cSrcModelAnim* src = (cSrcModelAnim*)srcVoid;
    SetRC(mResource.p, (cIRefCount*)src);
    *(int*)&mBoundingBox.mMax.x = src->i128;
    *(int*)&mBoundingBox.mMax.y = src->i12c;
    *(int*)&mBoundingBox.mMax.z = src->i130;
    *(int*)&mBoundingBox.mMin.x = src->i11c;
    *(int*)&mBoundingBox.mMin.y = src->i120;
    *(int*)&mBoundingBox.mMin.z = src->i124;
    mBoundingRadius = src->f134;
    if (cDynDrawSource* source = src->o138) {
        SetRC((cObjEC*&)mDynamicDraw.p, (cObjEC*)source->Get());
        ((cObjEC*)mDynamicDraw.p)->Apply((char*)this + 0x30);
    }
    ((cRefVecAssign*)&mResourceInfo.refs)->Assign(&src->rv_f4);
    if (!src->v18.empty()) {
        ((Vec4_s0071_4f20*)&mResourceInfo.a)->insert_range((int*)mResourceInfo.a.mpBegin, src->v18.begin(), src->v18.end(), cIterTag());
        ((Vec4_s0071_4f20*)&mResourceInfo.c)->insert_range((int*)mResourceInfo.c.mpBegin, src->vb8.begin(), src->vb8.end(), cIterTag());
    }
    if (!src->ve0.empty())
        ((PairVec*)&mResourceInfo.b)->DoInsertRange((InsBE*)mResourceInfo.b.mpBegin, (InsBE*)src->ve0.begin(), (InsBE*)src->ve0.end(), cIterTag());
    if (src->p13c)
        LoadExportedBoneTable((cSrcModel*)src->p13c);
}

// eastl::lower_bound over the pairs (retail's copy is 0x00b41ea0, matched elsewhere); visible for GetOrAdd, see operator= above.
__declspec(noinline) cRefPairAR* __cdecl LowerBoundB41ea0(cRefPairAR* first, cRefPairAR* last, const cRefPairAR* v, uint8_t)
{
    int count = (int)(last - first);
    while (count > 0) {
        const int half = count >> 1;
        if (first[half].value < v->value) {
            first += half + 1;
            count += -1 - half;
        } else {
            count = half;
        }
    }
    return first;
}

// @ 0x00742ca0
__declspec(noinline) cRefPairAR* cRefPairMap::MapInsert(cRefPairAR* pos, cRefPairAR* value)
{
    cRefPairAR* end = mpEnd;
    cRefPairAR* r;
    if (pos != end && value->value < pos->value)
        r = LowerBoundB41ea0(mpBegin, pos, value, mFlag);
    else
        r = LowerBoundB41ea0(pos, end, value, mFlag);
    if (r == end || value->value < r->value)
        r = insert(r, value);
    return r;
}

// @ 0x00742cf0
void SP::cModelAnimData::SetAnimationResource(cIRefCount* p)
{
    SetRC(mResource, p);
    if (!(mFlags8 & 1)) {
        AddAnimationsFromArena(p, 0, 0, 0);
        return;
    }
    cAnimGroupInfo e = { -1, 0, 0, 0, 0, 0 };
    cAnimGroupVector* entries = &mAnimGroups;
    cAnimGroupInfo* end = entries->mpEnd;
    if (end < entries->mpCap) {
        entries->mpEnd = end + 1;
        if (end) {
            cAnimGroupInfo value = e;
            _ReadWriteBarrier();
            *end = value;
        }
    } else {
        entries->Grow(end, e);
    }
}

// @ 0x00742db0
void SP::cModelAnimData::ConstructFromGameModelResource(char* srcPtr)
{
    cGameModelRes* src = (cGameModelRes*)srcPtr;
    cAnimGroupInfo group;
    SetRC(mResource, (cIRefCount*)src);
    if (!src->mMeshes.empty() && !(mFlags8 & 1)) {
        int boneOffset = 0;
        if (src->mMeshes.size() > 1)
            mFlags8 |= 2;
        const int meshCount = (int)src->mMeshes.size();
        for (int i = 0; i < meshCount; ++i) {
            cGameModelMeshEntry& mesh = src->mMeshes[i];
            if (!mesh.mArena) {
                group.mBindingIdx = -1;
                group.mAnimCount = 0;
                group.mAnimFirstDeform = 0;
                group.mAnimOffset = 0;
                group.mBoneOffset = (short)boneOffset;
                group.mBoneCount = (char)mesh.mBoneCount;
                mAnimGroups.push_back(group);
            } else {
                AddAnimationsFromArena(mesh.mArena, mesh.mArg, mesh.mPad0, mesh.mPad0 + 0x1c);
            }
            boneOffset += mAnimGroups.mpEnd[-1].mBoneCount;
        }
    } else {
        group.mBindingIdx = -1;
        group.mBoneCount = 0;
        group.mBoneOffset = 0;
        group.mAnimCount = 0;
        group.mAnimFirstDeform = 0;
        group.mAnimOffset = 0;
        mAnimGroups.push_back(group);
    }
}

// @ 0x00742f60
cRefPtr* cRefPairMap::GetOrAdd(const int* key)
{
    cRefPairAR* const begin = mpBegin;
    cRefPairAR* const end = mpEnd;
    cRefPairAR* r = LowerBound42dd00(begin, end, key, mFlag);
    if (r == end || *key < r->value)
        r = MapInsert(r, &cRefPairAR(*key, cRefPtr()));
    return &r->second;
}

// @ 0x00743030
int SP::cModelAnimData::GetBoneParents(int* out)
{
    if (mSkinBegin != mSkinEnd) {
        cSkinBinding* m = mSkinBegin;
        if (m->mInfo && m->mInfo->mBoneInfo) {
            cBoneInfo* info = m->mInfo->mBoneInfo;
            cFixedVec64 stack(1, -1);
            {
                int cur = -1;
                for (int i = 0; i < (int)info->mCount; i++) {
                    out[i] = cur;
                    switch (info->mFlags[i] & 3) {
                    case 0:
                        cur = i;
                        break;
                    case 1:
                        cur = stack.mpEnd[-1];
                        stack.mpEnd -= 1;
                        break;
                    case 2:
                        stack.push_back(&cur);
                        cur = i;
                        break;
                    }
                }
            }
            return info->mCount;
        }
    }
    return 0;
}

// @ 0x00743150
void SP::cModelInstanceRetail::SetRegionMaterialInfo(int tag, cRefCountedInterlocked* mat)
{
    cPodVector5& c = mResourceInfo.c;
    if (c.mpBegin == c.mpEnd)
        return;
    cRefVector5& refs = mResourceInfo.refs;
    if (refs.mpBegin == refs.mpEnd)
        ((RefVector*)&refs)->resize((int)(mResourceInfo.c.mpEnd - mResourceInfo.c.mpBegin));
    int n = (int)(mResourceInfo.c.mpEnd - mResourceInfo.c.mpBegin);
    for (int i = 0; i < n; i++) {
        rw::graphics::EmbeddedState* es = ((cLoadedModel*)mResourceInfo.c.mpBegin[i])->mpState;
        if (es && (es->m_softStateDirty & 8)) {
            const uint32_t* d = (const uint32_t *)(es->D3D9GetShaderData(0x20f));
            if (d && (int)*d == *(const volatile int*)&tag)
                AssignRefPtr(((cRefPtr*)mResourceInfo.refs.mpBegin)[i], mat);
        }
    }
    AssignRefPtr(*((cRefPairMap*)&mResourceInfo.ids)->GetOrAdd(&tag), mat);
}

static inline bool UpdateMesh_s00743270(uint32_t* buf, cMeshSrc* source, cSkinnedMeshObj* mesh) { return ModelUpdatePass((unsigned char *)buf, (SampledModel_s73a110 *)source, (MeshBuffers_s73a110 *)mesh); }

// @ 0x00743270
bool SP::cModelInstanceRetail::GetBakedMeshes(cTransformData* xf, cRefVecL* out)
{
    cMeshVec meshes;
    GetMeshes((cRefVecL*)&meshes);
    if (meshes.mpBegin != meshes.mpEnd) {
        uint32_t buf[0x3000 / 4];
        int bones = AnimData()->GetBoneTransforms((cMDBoneTransform*)buf);
        for (int i = 0, n = meshes.size(); i < n; i++) {
            cRefPtr obj(new ("Graphics", 0, 0, 0, 0) cSkinnedMeshObj);
            if (!bones || !UpdateMesh_s00743270(buf, (cMeshSrc*)meshes[i].p, (cSkinnedMeshObj*)obj.p)) {
                cSkinnedMeshObj* o = (cSkinnedMeshObj*)obj.p;
                cMeshSrc* mesh = (cMeshSrc*)meshes[i].p;
                o->v8 = mesh->v8;
                o->v1c = mesh->v1c;
                o->v30 = mesh->v30;
                o->v44 = mesh->v44;
            }
            TransformSkinnedMesh(xf, (cSkinnedMeshObj*)obj.p);
            out->push_back(obj);
        }
        return true;
    }
    return false;
}

// @ 0x007434b0
bool SP::cModelInstanceRetail::UpdatePickMesh(float* out)
{
    cModelAnimData* anim = AnimData();
    if (anim->mCounterLo == mLastPoseUpdateLo && anim->mCounterHi == mLastPoseUpdateHi) {
        if (out) {
            ((cVec3*)out)[1] = mHullBoundingBox.mMax;
            ((cVec3*)out)[0] = mHullBoundingBox.mMin;
        }
        return true;
    }
    mLastPoseUpdate = anim->mCounter;
    cRefVecL_34b0 meshes;
    cTransformData xf;
    xf.mFlags = 0; xf.mModificationCount = 0;
    xf.mTranslation.x = kDefPosX;
    xf.mTranslation.y = kDefPosY; xf.mTranslation.z = kDefPosZ;
    xf.mScale = kOne;
    ((cMatrix3POD*)xf.mRotation)->Assign(kIdentMat3);
    GetBakedMeshes(&xf, (cRefVecL*)&meshes);
    cBBoxPOD* __restrict hbInit = &mHullBoundingBox;
    hbInit->mMin = cVec3(kFltMax);
    hbInit->mMax = cVec3(gNegFltMax);
    cBBoxPOD* hb = &mHullBoundingBox;
    int n = (int)(meshes.mpEnd - meshes.mpBegin);
    for (int i = 0; i < n; i++) {
        cRefCountedInterlocked* m = meshes.mpBegin[i].p;
        AccumBounds(m, &hb->mMin);
    }
    if (out) {
        ((cVec3*)out)[1] = hb->mMax;
        _ReadWriteBarrier();
        ((cVec3*)out)[0] = hb->mMin;
    }
    if (meshes.mpBegin == meshes.mpEnd)
        return false;
    cKDArray* arrRaw = new ("Graphics", 0, 0, 0, 0) cKDArray;
    cKDArray* arr;
    if (arrRaw) {
        arrRaw->a = 0; arrRaw->b = 0; arrRaw->c = 0;
        arr = arrRaw;
    } else {
        arr = 0;
    }
    rw::core::arena::ArenaExportedObject kd;
    const cVec3* bbMin = &mBoundingBox.mMin;
    int ok = MakeKDTree((cRefVecL*)&meshes, (float*)&bbMin->x, arr, 0x10, (cKDData*)&kd);
    cVec3 neg; neg.x = -bbMin->x; neg.y = -bbMin->y; neg.z = -bbMin->z;
    const cVec3* bbMax = &mBoundingBox.mMax;
    const float* zz = (bbMax->z > neg.z) ? &bbMax->z : &neg.z;
    const float& yy = Max(bbMax->y, neg.y);
    const float* xx = (bbMax->x > neg.x) ? &bbMax->x : &neg.x;
    mBoundingRadius = sqrtf(((*xx) * (*xx) + yy * yy) + (*zz) * (*zz));
    if (ok) {
        cIRefCount* old = mHull.p;
        if (old) { mHull.p = 0; old->Release(); }
        cKDObj* ko = new ("Graphics", 0, 0, (const char*)0, 0) cKDObj((cKDData*)&kd, 0);
        SetRC(mHull.p, (cIRefCount*)ko);
        SetArray((cDynArray*)arr);
        return true;
    }
    if (arr) {
        if (arr->a && ((int*)arr->a)[-1])
            operator delete[]((void*)arr->a);
        operator delete[](arr);
    }
    return false;
}

#include "eastl/memory.h"
#include "eastl/vector.h"

// @ 0x0073f400
template cSkinBinding* eastl::copy_backward_impl::do_copy<cSkinBinding>(cSkinBinding*, cSkinBinding*, cSkinBinding*);

// @ 0x0073f3c0
template PartTransform* eastl::uninitialized_copy_ptr<PartTransform>(PartTransform*, PartTransform*, PartTransform*);

// @ 0x0073bd60 — collect textures and materials into a manager.
void CollectTextures(void* obj, void* outVec, bool (*filter)(void*));   // 0x007140e0

struct ResListW {
    char pad0[0x30];
    void** mTexBegin;               // +0x30
    void** mTexEnd;                 // +0x34
    char pad38[0xc];
    void** mMatBegin;               // +0x44
    void** mMatEnd;                 // +0x48
    void Collect(void* a, void* b);
};

void ResListW::Collect(void* a, void* b)
{
    void** p = mMatBegin;
    void** end = mMatEnd;
    for (; p != end; ++p) {
        if (*p != 0)
            CollectTextures(*p, a, (bool (*)(void*))b);
    }
    p = mTexBegin;
    end = mTexEnd;
    for (; p != end; ++p)
        ForwardToMaterialManager((unsigned int)*p, (unsigned int)a, (unsigned int)b);
}

struct cSkinBindingList_s73ba50 {
    cSkinBinding* mpBegin;
    cSkinBinding* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    cSkinBinding& front() { return *mpBegin; }
};

// @ 0x0073ba50 — rebind the first material of the resource set at +0xf0 to a
// new bind-info value, prepare it, then restore the previous value.
struct cBindCtx_s73ba50 {
    int  GetValue();                // 0x00fcc210 (thiscall)
    void SetValue(int v);           // 0x00fccdd0 (thiscall)
};

bool SP::cModelInstanceRetail::Reseat(int v)
{
    SP::cModelAnimData* data = AnimData();
    if (((cSkinBindingList_s73ba50*)&data->mSkinBegin)->empty())
        return false;
    cSkinBinding& skin = ((cSkinBindingList_s73ba50*)&data->mSkinBegin)->front();
    cBindCtx_s73ba50* ctx = (cBindCtx_s73ba50*)skin.mInfo;
    int saved = ctx->GetValue();
    ctx->SetValue(v);
    ReleaseBoundResource((cBoundResource*)&skin, 0);
    ctx->SetValue(saved);
    SetGlobalCellId(0);
    return true;
}

// @ 0x0073bb40 — rebuild the per-bone 3x4 matrices in the shared table:
// per-group material preparation, then identity-filling of unbound ranges and
// a final upload of the instance's own bone table.
struct BoneMatrix3x4 { float m[12]; };            // 0x30, 3x4
struct cBoneArg_s73bb40 {
    BoneMatrix3x4* mMatrices;
    int mCount;
};
struct cBoneState_s73bb40 {
    char pad0[0x48];
    bool mDone;                     // +0x48
    char pad49[3];
    int mCount;                     // +0x4c
};
BoneMatrix3x4 gBoneMatrices[0x100];   // 0x0162b870
extern "C" unsigned int* g_shaderMaskPtr;                   // 0x016f6ee0

void SP::cModelAnimData::Process(cNotifyOther* other)
{
    cBoneState_s73bb40* state = (cBoneState_s73bb40*)other;
    int groupCount = (int)(mAnimGroups.mpEnd - mAnimGroups.mpBegin);
    state->mCount = mNumExternalBones;
    state->mDone = (mNumExternalBones != 0) ? (mExternalBoneTable == 0) : (mBlendBegin == mBlendEnd);
    if (mAnimGroups.mpBegin != mAnimGroups.mpEnd &&
        mAnimGroups.mpBegin->mBindingIdx == -1 &&
        mAnimGroups.mpBegin->mBoneCount > 0 && mExternalBoneTable == 0)
        state->mDone = true;
    if (state->mDone)
        return;

    if ((unsigned int)(mAnimGroups.mpEnd - mAnimGroups.mpBegin) > 1) {
        int boneCount = mAnimGroups.mpEnd[-1].mBoneCount + mAnimGroups.mpEnd[-1].mBoneOffset;
        if (state->mCount < boneCount)
            state->mCount = boneCount;
    }
    if (state->mCount >= 0x100)
        state->mCount = mNumExternalBones;
    if (mNumExternalBones != 0 && mNumExternalBones >= state->mCount)
        return;

    bool failed = false;
    for (int i = 0; i < groupCount; i++) {
        const SP::cAnimGroupInfo& group = mAnimGroups.mpBegin[i];
        if (group.mBindingIdx != -1) {
            cSkinBinding* skin = &mSkinBegin[group.mBindingIdx];
            if (state->mCount != 0) {
                cBoneArg_s73bb40 bones;
                bones.mMatrices = &gBoneMatrices[group.mBoneOffset];
                bones.mCount = group.mBoneCount;
                ReleaseBoundResource((cBoundResource*)skin, &bones);
            } else {
                ReleaseBoundResource((cBoundResource*)skin, 0);
            }
            SP::cAnimBlender* blender = skin->mBlender;
            if (blender != 0 && (unsigned char)(*(unsigned int*)((char*)blender + 0xc) >> 8) > 3)
                failed = true;
        } else if (group.mBoneCount > 0) {
            int first = group.mBoneOffset;
            int last = group.mBoneCount + first;
            if (last > mNumExternalBones) {
                if (first < mNumExternalBones)
                    first = mNumExternalBones;
                int count = last - first;
                BoneMatrix3x4 identity;
                memset(&identity, 0, sizeof(identity));
                identity.m[0] = identity.m[5] = identity.m[10] = 1.0f;
                BoneMatrix3x4* dst = &gBoneMatrices[first];
                if (count != 0) {
                    // Each matrix is copied from the one before it.
                    dst[0] = identity;
                    __movsd((unsigned long*)(dst + 1), (unsigned long*)dst, (count * sizeof(identity) - sizeof(identity)) / 4);
                }
            }
        }
    }

    if (failed && g_shaderMaskPtr != 0 && (*g_shaderMaskPtr & 1))
        FUN_00777ae0(0x207, (void*)8, 0);
    else
        FUN_00777ae0(0x207, 0, 0);
    if (mNumExternalBones != 0)
        memcpy(gBoneMatrices, mExternalBoneTable, mNumExternalBones * sizeof(BoneMatrix3x4));
}

// SP::cModelInstance::AddAnimationsFromArena.
namespace SP {

struct Obj_s741b10;


struct Res_s741b10 { uint32_t w0, w4, w8, resId; int key; };

// Generic "arena object": views used by this function, at retail offsets.
struct Obj_s741b10 {
    uint32_t w0, w4;
    int key;                 // +8
    Res_s741b10* r0c;        // +0xc
    Res_s741b10* r10;        // +0x10
    uint32_t w14;
    int k18;                 // +0x18
    uint32_t pad1c[3];
    uint32_t* p28;           // +0x28
    uint32_t pad2c[4];
    Obj_s741b10* p3c;        // +0x3c
    void Prepare(void (*cb)());   // 0x00fccdd0 (thiscall)
};

struct RefObj_s741b10 {
    virtual ~RefObj_s741b10();
    int rc;
    void Release() {
        int n = rc;
        int* q = &rc;
        *q = n - 1;
        if (*q == 0) { *q = 1; delete this; }
    }
};

struct cMaterial_s741b10 {   // 0xc4 bytes
    cMultiBlender* bl;
    uint32_t w4;
    Obj_s741b10* info;
    RefObj_s741b10* ref;
    uint32_t pad[0xc4 / 4 - 4];
    cMaterial_s741b10(Obj_s741b10* o, int p3, uint16_t* p4, uint16_t* p5);   // 0x0073f000
    cMaterial_s741b10(const cMaterial_s741b10& o);                           // 0x0073f1c0
    ~cMaterial_s741b10() { if (ref) ref->Release(); }
};

struct E12_s741b10 {
    cMultiBlender* bl; uint8_t b0, b1; uint16_t pad; Obj_s741b10* obj;
    E12_s741b10(Obj_s741b10* o) : bl(0), b0(0), b1(0), obj(o) {}
};
struct P8_s741b10 {
    uint32_t first, second;
    P8_s741b10() : first(0), second(0) {}
};
struct E8_s741b10 { char a, b; short c; char d, e; short f; };   // anim group record

template <class T> static __forceinline void Destruct_s741b10(T* first, T* last)
{
    for (; first != last; ++first) first->~T();
}
template <class T>
struct Vec_s741b10 {
    T* mpBegin; T* mpEnd; T* mpCap; uint32_t pad[2];
    void Grow(T* pos, const T& v);       // out-of-line slow path (thiscall)
    void PushSlow(const T& v);           // out-of-line push_back (thiscall)
    void Insert(T* pos, uint32_t n, const T& v);
    __forceinline void push(const T& v) {
        if (mpEnd < mpCap) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p) new (p) T(v);
        } else {
            Grow(mpEnd, v);
        }
    }
    // push_back of a copy kept on the stack: the slow path takes the copy's address, and the caller goes on with what it holds
    __forceinline void push_back(T& kept, T& value) {
        if (mpEnd < mpCap) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = value;
        } else {
            Grow(mpEnd, kept);
            value = kept;
        }
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& back() { return *(mpEnd - 1); }
    T& operator[](int i) { return mpBegin[i]; }
    __forceinline T* erase(T* first, T* last) {
        T* const position = eastl::copy(last, mpEnd, first);
        Destruct_s741b10(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void resize(uint32_t n) {
        if (n > (uint32_t)(mpEnd - mpBegin))
            Insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T());
        else
            erase(mpBegin + n, mpEnd);
    }
};

// The grow functions keep no pointer to the pushed value: the caller then holds its own copy in a register across them.
template <> __declspec(noalias) void Vec_s741b10<E12_s741b10>::Grow(E12_s741b10* pos, const E12_s741b10& v);
template <> __declspec(noalias) void Vec_s741b10<E8_s741b10>::Grow(E8_s741b10* pos, const E8_s741b10& v);
template <> __declspec(noalias) void Vec_s741b10<cMultiBlender*>::Grow(cMultiBlender** pos, cMultiBlender* const& v);
// 16-slot small-buffer vector living on the stack (begin/end/cap, allocator, pool ptr, buffer)
struct FixedObjVec_s741b10 {
    Obj_s741b10** mpBegin; Obj_s741b10** mpEnd; Obj_s741b10** mpCap; uint32_t alloc; Obj_s741b10** mpPool; uint32_t alloc2;
    Obj_s741b10* buf[16];
    FixedObjVec_s741b10() : mpPool(buf) { mpBegin = mpEnd = buf; mpCap = mpBegin + 16; }
    ~FixedObjVec_s741b10() { if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin); }
    void Grow(Obj_s741b10** pos, Obj_s741b10* const& v);          // 0x006c1570
    __forceinline void push(Obj_s741b10* o) {
        Obj_s741b10* v = o;
        if (mpEnd < mpCap) {
            Obj_s741b10** p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            Grow(mpEnd, v);
        }
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    Obj_s741b10*& operator[](int i) { return mpBegin[i]; }
};

struct Matrix3_s741b10 { float m[9]; Matrix3_s741b10(const Matrix3_s741b10& src); };   // 0x0041cb40
extern const Matrix3_s741b10 g_Matrix0162e9cc;

struct Xf_s741b10 {
    uint16_t a, b; float f0, f1, f2, w; Matrix3_s741b10 m;
    Xf_s741b10() : a(0), b(0), f0(::kDefPosX), f1(::kDefPosY), f2(::kDefPosZ), w(::kOne), m(g_Matrix0162e9cc) {}
};

struct Elem_s741b10 { uint32_t a, b; Elem_s741b10(); ~Elem_s741b10(); };               // 0x006c0fa0 / 0x00c2e4e0
} using namespace ::SP; struct MemoryDescriptor { Elem_s741b10 arr[4]; }; namespace SP { using ::MemoryDescriptor;
struct ExpObj_s741b10 : rw::core::arena::ArenaExportedObject {};
struct Handle_s741b10 { uint32_t h, z0, z1, z2; };

struct Arena_s741b10 {
    int GetNumExportedObjects();                           // 0x011e23a0
    void GetExportedObjectByIndex(int idx, ExpObj_s741b10* out);   // 0x011e28e0
};
struct ArenaOwner_s741b10 { char pad[0x18]; Arena_s741b10* arena; };

struct Pool_s741b10 {
    uint32_t LockedAligned(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);  // 0x00928a30
};
extern Pool_s741b10* g_pool;                                       // 0x016c8b44

static const uint32_t kPropKey_s741b10 = 0x0138fdbe;              // property id (immediate, not an address)

struct BlenderVT_s741b10 {
    void* s0; void* s1; void* s2; void* s3;
    float (__thiscall* getTime)(cMultiBlender*);
    void  (__thiscall* setTime)(cMultiBlender*, float);
    void  (__thiscall* setFlags)(cMultiBlender*, uint32_t);
};


MemoryDescriptor GetResourceDescriptor_s741b10(uint32_t res, uint32_t flags, int count, int a, int b);   // 0x0075b190
} MemoryDescriptor ControllerLayout(uint32_t res, uint32_t flags, int z); namespace SP { using ::ControllerLayout;                                  // 0x011fdf00
cMultiBlender* cMultiBlender_RebuildWrapper(Handle_s741b10* h, uint32_t res, uint32_t flags, int count, uint32_t a, void* b, int c); // 0x0075c9d0
void ObjCallback_s741b10();                                                                  // 0x00798d30

class cModelInstance_s741b10 { public:
    uint32_t vt, rc, flags;
    uint32_t pad0c[2];
    Vec_s741b10<E8_s741b10> v14;
    Vec_s741b10<cMaterial_s741b10> v28;
    Vec_s741b10<E12_s741b10> v3c;
    Vec_s741b10<E12_s741b10> v50;
    Vec_s741b10<cMultiBlender*> v64;
    Vec_s741b10<P8_s741b10> v78;

    void AddAnimationsFromArena(ArenaOwner_s741b10* src, int param_3, uint16_t* param_4, uint16_t* param_5);
};

static __forceinline void* AllocateFor_s741b10(const MemoryDescriptor& d)
{
    uint32_t align = d.arr[0].b;
    uint32_t size = d.arr[0].a;
    return (void*)g_pool->LockedAligned(size, align, 0, 0, 0, 0, 0, 0);
}

static __forceinline bool SameKey_s741b10(int key, const Obj_s741b10* anim) { return (key == anim->key) ? true : false; }
#define IFSAME(k, a) bool same = SameKey_s741b10(k, a); if (same)

union Format_s741b10 { uint32_t all; struct { uint8_t quats, reals, ints; }; };

// The skeleton blenders take one quaternion track and three reals per bone, six when an additive animation is among the resources.
static __forceinline Format_s741b10 SkeletonFormat_s741b10(bool additive)
{
    Format_s741b10 fl; fl.quats = 1; fl.reals = 3; fl.ints = 0;
    if (additive) fl.reals = 6;
    return fl;
}

static __forceinline void Classify_s741b10(bool& additive, bool& other, int state) { if (state == 1) additive = true; else other = true; }

// One more animation for the skeleton at hand: the first one found seeds a single controller.
static __forceinline void Note_s741b10(Obj_s741b10*& first, int& count, Obj_s741b10* anim) { if (!first) first = anim; ++count; }

static __forceinline void Begin_s741b10(cMultiBlender* made, Obj_s741b10* first)
{
    made->Bind((void*)*first->p28);
    made->SetFrame(first, 0.0f);
}

static __forceinline void Restart_s741b10(cMultiBlender* made, uint32_t format)
{
    float t = made->vt->getTime(made);
    made->vt->setTime(made, t);
    made->vt->setFlags(made, format);
}

// @ 0x00741b10
void cModelInstance_s741b10::AddAnimationsFromArena(ArenaOwner_s741b10* src, int param_3, uint16_t* param_4,
                                             uint16_t* param_5)
{
    Arena_s741b10* arena = src->arena;
    FixedObjVec_s741b10 v1;     // 0x70001 items (animation resources)
    FixedObjVec_s741b10 v2;     // 0xff0000 items (blend sources)
    struct Extra { P8_s741b10* items; int count; };
    Extra* extra = 0;
    E8_s741b10 E;
    int matCount0;
    {
        Xf_s741b10 xf;
        if (!param_4) param_4 = &xf.a;
        if (!param_5) param_5 = &xf.a;
    }

    E.a = -1; E.b = 0; E.c = 0; E.d = 0; E.e = 0; E.f = 0;
    if (!v14.empty()) {
        E8_s741b10& last = v14.back();
        E.c = (short)(last.b + last.c);
        E.f = (short)v78.size();
    }

    matCount0 = v28.size();
    int numObjs = arena->GetNumExportedObjects();

    for (int i = 0; i < numObjs; ++i) {
        ExpObj_s741b10 x;
        arena->GetExportedObjectByIndex(i, &x);
        switch (x.typeId) {
        case 0x7000c: {
            Obj_s741b10* o = (Obj_s741b10*)x.ptr;
            v28.push(cMaterial_s741b10(o, param_3, param_4, param_5));
            Res_s741b10* r = o->r10;
            if (r && r->w4 && E.a == -1) {
                E.a = (char)matCount0;
                E.b = (char)r->w4;
            }
            break;
        }
        case 0x7000b:
            if (v14.empty()) {
                E12_s741b10 e((Obj_s741b10*)x.ptr);
                v3c.PushSlow(e);
            }
            break;
        case 0x70001:
            if (!(flags & 1)) v1.push((Obj_s741b10*)x.ptr);
            break;
        case 0xff0000:
            flags |= 8;
            v2.push((Obj_s741b10*)x.ptr);
            break;
        case 0xff0002:
            if (v14.empty()) {
                E12_s741b10 e((Obj_s741b10*)x.ptr);
                v50.push(e);
            }
            break;
        case 0xff0001:
            extra = (Extra*)x.ptr;
            break;
        }
    }

    if (!v1.empty() || param_3 != 0) {
        if ((flags & 2) || (flags & 8) || (v1.empty() && param_3 != 0)) {
            if (!::SP::sAppProperties->BoolProp(kPropKey_s741b10)) flags |= 0x20;
        }
        flags |= 4;
        // The animation list under its own name. Reading it through a reference, here and for `clips` below, also decides
        // the order of the two operands in two addresses.
        FixedObjVec_s741b10& anims = v1;
        int n1 = anims.size();
        int maxCount = 0;
        bool has1 = false;
        bool hasOther = false;
        for (int j = 0; j < n1; ++j) {
            Classify_s741b10(has1, hasOther, StateFromGlobal((unsigned int *)anims[j]));
        }
        if (has1 && hasOther) flags |= 0x20;

        // pass 1: per mesh/material-info entry
        int n3 = v3c.size();
        for (int i = 0; i < n3; ++i) {
            E12_s741b10* el = &v3c[i];
            int cnt = 0; Obj_s741b10* first = 0;
            Res_s741b10* skeleton = 0;
            for (int j = 0; j < n1; ++j) {
                Obj_s741b10* it = anims[j];
                skeleton = el->obj->r10;
                IFSAME(skeleton->key, it) Note_s741b10(first, cnt, it);
            }
            if (cnt > 0) {
                uint32_t res = skeleton->resId;
                Format_s741b10 fl = SkeletonFormat_s741b10(has1);
                cMultiBlender* made;
                cMultiBlender* bl;
                if (flags & 0x20) {
                    rw::Resource h(AllocateFor_s741b10(GetResourceDescriptor_s741b10(res, fl.all, cnt, 0, 0)));
                    made = cMultiBlender_RebuildWrapper((Handle_s741b10*)&h, res, fl.all, cnt, 0, 0, 0);
                    bl = made;
                } else {
                    rw::Resource h(AllocateFor_s741b10(ControllerLayout(res, fl.all, 0)));
                    made = (SP::cMultiBlender *)(ControllerCreate((void **)&h, res, fl.all, 0));
                    Begin_s741b10(made, first);
                    bl = made;
                }
                Restart_s741b10(made, fl.all);
                v64.push_back(bl, made);
                el->bl = made;
                if (maxCount < cnt) maxCount = cnt;
            }
        }

        // pass 2: materials appended by this call
        int n28 = v28.size();
        for (int i = matCount0; i < n28; ++i) {
            cMaterial_s741b10* m = &v28[i];
            int cnt = 0; Obj_s741b10* first = 0;
            m->info->Prepare(ObjCallback_s741b10);
            for (int j = 0; j < n1; ++j) {
                Obj_s741b10* it = anims[j];
                Res_s741b10* skeleton = m->info->r0c;
                IFSAME(skeleton->key, it) Note_s741b10(first, cnt, it);
            }
            if (cnt > 0 || param_3 != 0) {
                Res_s741b10* skel = m->info->r0c;
                uint32_t res = skel->resId;
                Format_s741b10 fl = SkeletonFormat_s741b10(has1);
                cMultiBlender* made;
                cMultiBlender* bl;
                if (flags & 0x20) {
                    rw::Resource h(AllocateFor_s741b10(GetResourceDescriptor_s741b10(res, fl.all, cnt, 1, 0)));
                    made = cMultiBlender_RebuildWrapper((Handle_s741b10*)&h, res, fl.all, cnt, m->info->r10->w0, m->info->r0c, 0);
                    bl = made;
                } else {
                    rw::Resource h(AllocateFor_s741b10(ControllerLayout(res, fl.all, 0)));
                    made = (SP::cMultiBlender *)(ControllerCreate((void **)&h, res, fl.all, 0));
                    Begin_s741b10(made, first);
                    bl = made;
                }
                Restart_s741b10(made, fl.all);
                v64.push_back(bl, made);
                m->bl = made;
                if (maxCount < cnt) maxCount = cnt;
            }
        }

        // pass 3: region map entries
        int n50 = v50.size();
        for (int i = 0; i < n50; ++i) {
            E12_s741b10* el = &v50[i];
            int cnt = 0; Obj_s741b10* first = 0;
            for (int j = 0; j < n1; ++j) {
                Obj_s741b10* it = anims[j];
                IFSAME(el->obj->k18, it) Note_s741b10(first, cnt, it);
            }
            if (cnt > 0) {
                uint32_t res = (uint32_t)el->obj->r0c;
                Format_s741b10 fl; fl.quats = 0; fl.reals = 1; fl.ints = 0;
                cMultiBlender* made;
                cMultiBlender* bl;
                if (flags & 0x20) {
                    rw::Resource h(AllocateFor_s741b10(GetResourceDescriptor_s741b10(res, fl.all, cnt, 0, 0)));
                    made = cMultiBlender_RebuildWrapper((Handle_s741b10*)&h, res, fl.all, cnt, 0, 0, 0);
                    bl = made;
                } else {
                    rw::Resource h(AllocateFor_s741b10(ControllerLayout(res, fl.all, 0)));
                    made = (SP::cMultiBlender *)(ControllerCreate((void **)&h, res, fl.all, 0));
                    Begin_s741b10(made, first);
                    bl = made;
                }
                Restart_s741b10(made, fl.all);
                v64.push_back(bl, made);
                el->bl = made;
                if (maxCount < cnt) maxCount = cnt;
            }
        }

        int total = v2.size();
        if (extra) total += extra->count;
        if (total == 0) {
            FixedObjVec_s741b10& clips = v1;
            const char count = (char)clips.size();
            E.d = count;
            int idx = E.f;
            v78.resize(idx + count);
            for (int k = 0; k < count; ++k) {
                v78[idx].first = (uint32_t)((E.f + k) ^ clips[k]->key);
                v78[idx].second = (uint32_t)clips[k];
                ++idx;
            }
            E.e = count;
        } else {
            E.d = (char)total;
            v78.resize(E.f + E.d);
            int idx = E.f;
            if (extra) {
                for (int k = 0; k < extra->count; ++k) {
                    v78[idx].second = extra->items[k].second;
                    v78[idx].first = extra->items[k].first;
                    ++idx;
                }
            }
            E.e = (char)idx;
            int j = 0;
            int n2 = v2.size();
            for (; j < n2; ++j) {
                v78[idx].second = (uint32_t)v2[j]->p3c;
                v78[idx].first = v2[j]->w0;
                ++idx;
                if (flags & 0x20) {
                    Obj_s741b10* res = v2[j]->p3c;
                    int c3 = v3c.size();
                    for (int k = 0; k < c3; ++k) {
                        E12_s741b10* el = &v3c[k];
                        if (el->obj->r10->key == res->key) el->bl->SetBlending(res, false);
                    }
                    int c28 = v28.size();
                    for (int k = matCount0; k < c28; ++k) {
                        cMaterial_s741b10* m = &v28[k];
                        if (m->info->r0c->key == res->key) m->bl->SetBlending(res, false);
                    }
                    int c50 = v50.size();
                    for (int k = 0; k < c50; ++k) {
                        E12_s741b10* el = &v50[k];
                        if (el->obj->k18 == res->key) el->bl->SetBlending(res, false);
                    }
                }
            }
        }
    }

    // append the animation-group record
    v14.push(E);
}

}  // namespace SP

// @ 0x0073bdc0 — release a refcounted object stored at this+0xc.
struct RefObjR {
    void** vftable;                 // +0
    int mnRefCount;                 // +4
};

struct RefHolderC {
    char pad0[0xc];
    void* mpObj;                    // +0xc
    void Release();
};

void RefHolderC::Release()
{
    RefObjR* p = (RefObjR*)mpObj;
    if (p != 0) {
        int n = (*(volatile int*)&p->mnRefCount += -1);
        if (n == 0) {
            (*(volatile int*)&p->mnRefCount) = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(RefObjR*, int))p->vftable[0])(p, 1);
        }
    }
}

// binding-set destructor: release each interpolator through the
// shared pool, then the member vectors free their buffers.
inline void BindFreeBuf_s740160(int* b) { if (b && b[-1] != 0) operator_delete__(b); }
struct BindPodVec_s740160 {
    int* b; int* e; int* c; int alloc[2];
    BindPodVec_s740160() { b = 0; e = 0; c = 0; }
    ~BindPodVec_s740160() { BindFreeBuf_s740160(b); }
};
struct BindRefVec_s740160 : BindPodVec_s740160 {
    void DestroyRange(int* first, int* last);              // 0x0073f2e0
    ~BindRefVec_s740160() { DestroyRange(b, e); }
};
struct BindRcObj_s740160 { virtual void v0(); virtual void Release(); };
struct BindSmartPtr_s740160 {
    BindRcObj_s740160* p;
    BindSmartPtr_s740160() { p = 0; }
    ~BindSmartPtr_s740160() { if (p) p->Release(); }
};
struct BindElem_s740160 {
    void NoOp();                   // 0x011fb220
};
struct LightMemPool {
    void Release(int n); // 0x009276c0
    void Free(void* p) { Release((int)p); }
};
extern LightMemPool* gBindPool_s740160;               // 0x016c8b44
inline void FreeBindElem(void* element) { gBindPool_s740160->Release((int)element); }
struct BindingBase_s740160 {
    virtual void v0();
    int f4;
    BindingBase_s740160() { f4 = 0; }
    virtual ~BindingBase_s740160() {}
};
struct BindingSet_s740160 : BindingBase_s740160 {
    uint32_t mFlags; int f0c, f10;                         // +8
    BindPodVec_s740160 pv14;
    BindRefVec_s740160 rv28;
    BindPodVec_s740160 pv3c;
    BindPodVec_s740160 pv50;
    BindPodVec_s740160 elems;                              // +0x64
    BindPodVec_s740160 pv78;
    int pad8c;
    int f90, f94;
    BindSmartPtr_s740160 p98;
    BindingSet_s740160();
    ~BindingSet_s740160();
    virtual void v0();
};
BindingSet_s740160::BindingSet_s740160() : mFlags(0), f0c(0), f10(0), f90(0), f94(0) {}
// @ 0x00740160
BindingSet_s740160::~BindingSet_s740160()
{
    const int count = (int)(elems.e - elems.b);
    if (mFlags & 0x20) {
        for (int i = 0; i < count; ++i) {
            ((SP::cMultiBlender*)elems.b[i])->ResetAll();
            FreeBindElem((void*)elems.b[i]);
            elems.b[i] = 0;
        }
    } else {
        for (int i = 0; i < count; ++i) {
            ((BindElem_s740160*)elems.b[i])->NoOp();
            FreeBindElem((void*)elems.b[i]);
            elems.b[i] = 0;
        }
    }
}

// ---- Declarations for the moved slice s0073a110 helpers ----
class RefObj {
public:
    virtual void vfunc0(int) = 0;   // slot 0
    virtual void vfunc1() = 0;      // slot 1
    int mnRefCount;                 // +4
};
struct RefPtr {
    RefObj* mpObj;                  // +0
    void Release();
};
struct FlagObj {
    char pad[8];
    uint32_t mFlags;                // +8
    void SetFlags(bool a, bool b);
};
struct MatrixRow { float x, y, z; };
struct Mat24 { MatrixRow xAxis, yAxis, zAxis; };
struct MatOwner {
    char pad0[0x14];
    Mat24 mMat;                     // +0x14
    bool GetMat(Mat24* out);
};
struct Mat43In {
    int f0;             // +0
    union { float tx; int txBits; };    // +4
    union { float ty; int tyBits; };    // +8
    union { float tz; int tzBits; };    // +0xc
    float scale;        // +0x10
    float r[3][3];      // +0x14 (packed, stride 3)
    // +0x38 ...
};
struct Mat44Out {
    float r[3][4];      // +0..+0x2c (padded, stride 4)
    float tx, ty, tz;   // +0x30
};

// @ 0x0073a7a0
bool MatOwner::GetMat(Mat24* out)
{
    memset(out, 0, sizeof(*out));
    out->xAxis = mMat.xAxis;
    out->yAxis = mMat.yAxis;
    out->zAxis = mMat.zAxis;
    return true;
}

// @ 0x0073a800
void FlagObj::SetFlags(bool a, bool b)
{
    if (a)
        mFlags |= 1;
    if (b)
        mFlags |= 2;
}

// @ 0x0073a820
void RefPtr::Release()
{
    RefObj* p = mpObj;
    if (p != 0) {
        int n = (*(volatile int*)&p->mnRefCount += -1);
        if (n == 0) {
            (*(volatile int*)&p->mnRefCount) = 1;
            _ReadWriteBarrier();
            p->vfunc0(1);
        }
    }
}

// @ 0x0073a850
extern "C" int ScaleMat(const Mat43In* src, Mat44Out* dst) throw(...)
{
    const float s = src->scale;
    dst->r[0][0] = src->r[0][0] * s;
    dst->r[0][1] = src->r[0][1] * s;
    dst->r[0][2] = src->r[0][2] * s;
    // dst rows are 16-byte strides over the same 12 words: the r[1]/r[2] groups
    // start at +0x10/+0x20, so this group order is the one retail emits
    dst->r[1][0] = src->r[1][0] * s;
    dst->r[1][1] = src->r[1][1] * s;
    dst->r[1][2] = src->r[1][2] * s;
    dst->r[2][0] = src->r[2][0] * s;
    dst->r[2][1] = src->r[2][1] * s;
    dst->r[2][2] = src->r[2][2] * s;
    dst->tx = src->tx;
    dst->ty = src->ty;
    const int tz = src->tzBits;     // eax is left holding the last copied word
    dst->tz = src->tz;
    return tz;
}

// @ 0x012119b0 __unwindfunclet$?CreateBinding@cModelInstanceRetail@SP@@QAE_NIPAPAUcIRefCount@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007407d0)

// @ 0x01211b60 __unwindfunclet$?UpdatePickMesh@cModelInstanceRetail@SP@@QAE_NPAM@Z$0
// (the unwind funclet the compiler emits for the function at 0x007434b0)
