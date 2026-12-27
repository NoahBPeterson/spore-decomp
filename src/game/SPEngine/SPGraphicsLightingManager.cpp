// src/game/SPEngine/SPGraphicsLightingManager.cpp -- migrated from slice(s) s009272c0, s00782860, s0070de90, s0070ced0, s0070c040, s0070aed0, s0070a5b0, s00709cf0, s00708f40, s00708100, s007070d0, s00706170, s00705660, s007046e0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsLightingManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "assign_vector_range.h"
#include "sse_helpers.h"
#include "game/types.h"
#include "SP/cLightingManager.h"
#include "SP/cShaderDataLightingInfo.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include <algorithm>
#include <new>
#include "SP/cLightingWorld.h"
#include "SP/cLightingConfig.h"
#include <string.h>
#include "EA/Swarm/cIMap.h"
#include "EA/Swarm/cIDecalManager.h"
#include "EA/Swarm/cDecal.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIRenderer.h"
#include <stddef.h>
#include "cSPColorRGB.h"
#include "EA/Variant.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "SP/cLight.h"
#include "SP/cPropertyList.h"
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount.h"
#include "SP/cEnvLightingCacheEntry.h"
#include "SP/cLocalLightInfo.h"
#include "SP/cLocalLightingCacheEntry.h"
#include "SP/cLightingInfo.h"
#include "SP/cLightingInfoInternal.h"
#include "SP/EastlStandIns.h"
#include "SP/cMaterialManager.h"
#include "cSPVector2.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/MathUtilities.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void CalcAtmosphereZH(int, float const*, int, void*);  // 0x00796420
struct Node00d0c930;
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
extern "C" char* FUN_0099efa0(char*, char*, char*) throw(...);  // 0x0099efa0
void CalcConeZH(float, float*);  // 0x007831d0
void CalcHemisphereZH(float*);  // 0x00783380
void CalcConeZH(float, float*);  // 0x007831d0
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);   // 0x011e0744
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, size_t n);   // through the import table
extern "C" void* __cdecl EASTL_memmove(void* dst, const void* src, unsigned int n);              // 0x011e0744, the direct call
using SP::cLocalLightInfo;
using SP::cLightingConfig;
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s007046e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(16)) V32 { __m128 a, b; };
struct Big {
    char pad[0x18];
    int f18, f1c, f20, f24, f28, f2c, f30;
    void set_7050e0(int a, int* p);
    void get_705190(int* out);
};
struct Big50 {
    char pad[0x48];
    int f48, f4c, f50;
    void get_705190(int* out);
};
struct Fog98 { int x[0x26]; };
struct BigF8 {
    char pad[0xf8];
    Fog98 fog;
    void set_7051b0(const Fog98* src);
};
struct E5 { int f0, f1, f2, f3, f4; };
using SP::cShaderDataLightingInfo;
// ---- items of slice s007046e0 end

// ---- items of slice s00705660 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);  // 0x00921580
void __stdcall sub_406540(void*, void*, int, int, void*); // EASTL fill/uninitialized helper
void __fastcall sub_620230(void*);                // intrusive_list_base dtor
struct W5920 {
    uint32_t pad[4];        // 0x00
    int**    m10;           // 0x10
    int* get();
};
struct S7 {
    float f[7];
    S7& operator=(const S7& s);
};
struct W5ef0 {
    void* buf0;             // 0x00
    uint32_t pad[4];
    void* buf14;            // 0x14
    uint32_t pad2[5];
    void dtor();
};
struct W5970 {
    uint32_t pad[4];
    float* m10;             // 0x10
    float f(int a2, float p3);
};
struct V4 { float x, y, z, w; };
struct W5a20 {
    uint32_t pad[0x12];     // 0x00
    Vector3    mSun;             // 0x48
    int   nphases;          // 0x54
    V4    phases[1];        // 0x58
    void setAtm(float* v, int n, float* ph);
};
struct Prop_705af0 {
    uint32_t pad[2];
    int      id;
};
struct Elem_705af0 {
    Prop_705af0* props;
    char         pad[0x140];
};
struct W5af0 {
    uint32_t     pad[6];    // 0x00
    Elem_705af0* begin;     // 0x18
    Elem_705af0* end;       // 0x1c
    void* find(int key);
};
void fn705030() {}
struct V4b { float x, y, z, w; };
struct Big5b50 {
    uint8_t  f0;            // 0x00
    uint8_t  f1;            // 0x01
    uint16_t f2;            // 0x02
    float    f4, f8, fc, f10; // 0x04
    char     pad14[0xc];    // 0x14
    __m128   m20;           // 0x20
    V4b      coeffs[25];    // 0x30
    Big5b50* copy(const Big5b50* s);
};
// ---- items of slice s00705660 end

// ---- items of slice s00706170 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char s_013eb8a4[] = "Graphics";                   // 0x013eb8a4 "Graphics"
static const char s_013ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";                   // 0x013ebb38 EA allocator tag
extern const float g_13f9c6c = -100.0f;                     // 0x013f9c6c
extern const float g_13ec4d0 = 100.0f;                     // 0x013ec4d0
extern const float g_13f1cac;                     // 0x013f1cac
extern "C" const cSPVector3 g_1629858;                // 0x01629858
extern const cSPColorRGB g_1629884;               // 0x01629884
extern const rw::math::fpu::Matrix33Template<float, 0> g_16299ac; // 0x016299ac
extern "C" char g_13ec458[];                      // 0x013ec458 RefCountVTemplate<int> vtable
extern "C" char g_140c760[];                      // 0x0140c760 cLightingWorld vtable
extern "C" char g_140c74c[];                      // 0x0140c74c cLightingWorld RefCount vtable
extern const float g_13f11c8;                              // 0x013f11c8 1e-6f, defined in SPGonzago/SPClassGetters.cpp
extern const char s_0140c6ec[];               // 0x0140c6ec "effects-point"
extern const float g_14853e0;                     // 0x014853e0 4.0f
extern const float g_13ec478;                     // 0x013ec478 0.05f
extern const float g_1470f1c;                     // 0x01470f1c 2.0f
extern const cSPVector3 g_162992c;                // 0x0162992c
extern const rw::math::fpu::Matrix33Template<float, 0> g_1629a74; // 0x01629a74 identity template
namespace EA { namespace Hash { uint32_t FNV1_String8(const char* str, uint32_t hash, int mode); } }  // 0x00932e80
// Weights of spherical-harmonic bands 1, 0, 2 and 3 for the sky light (read only here, filled at startup).
float gSkyShBand1Weight, gSkyShBand0Weight, gSkyShBand2Weight, gSkyShBand3Weight;
extern "C" const float  DAT_01485720;                 // 0x01485720  1.0f
static const float g_negOne = -1.0f;             // 0x013eb1bc -1.0f
static const float g_f13ec480 = 0.2f;           // 0x013ec480
extern const float kDefaultRiseSetScale = 10.0f;
extern const float  g_f13ec5b4;           // 0x013ec5b4
extern const float  g_f1471064;           // 0x01471064
extern const float  g_f13f08c0;           // 0x013f08c0
void* sub_f473d0(int, int, int, const char*, int, int, const char*, int);
struct IVoid { virtual void v0(); virtual void v1(); };
struct W6870 {
    int* m0;
    int get(unsigned idx);
};
struct W6890 {
    int* m0;
    int get(unsigned idx);
};
struct LocalLightSlot {
    unsigned mFlags;
    SP::cLocalLightInfo mValue;
};
struct W6920 {
    LocalLightSlot** m0;
    unsigned next(unsigned idx);
};
// Retail cache slots include the payload and its aligned padding. Only the
// leading slot-state word is accessed by the next-index scans.
struct EnvLightingSlot {
    unsigned mFlags;
    unsigned mPayload[(0x1f0 - 4) / 4];
};
struct LocalLightingSlot {
    unsigned mFlags;
    unsigned mPayload[(0x1e0 - 4) / 4];
};
struct W6980 {
    EnvLightingSlot** m0;
    unsigned next(unsigned idx);
};
struct W69e0 {
    LocalLightingSlot** m0;
    unsigned next(unsigned idx);
};
struct W67f0 {
    char pad0[0xa8];
    void* pA8;              // 0xa8
    char padAC[0x10];
    void* pBC;              // 0xbc
    ~W67f0();
};
struct Vec20 { void* b; void* e; void* c; Vec20* init(int n, int unused); };
__m128* UninitCopyVec4(__m128* first, __m128* last, __m128* out);   // 0x00706ab0
struct Vec10 { void* b; void* e; void* c; Vec10* init(int n, int unused); };
struct E9 { int a; float b, c, d, e, f, g, h, i; };
struct E144 {
    void*  p0;              // 0x00
    char   pad04[0xa4];     // 0x04
    void*  pA8;             // 0xa8
    char   padAC[0x10];     // 0xac
    void*  pBC;             // 0xbc
};
struct TreeFind { void find(void* result, void* key); };
struct W6840 {
    char pad0[0x2c];        // 0x00
    TreeFind tree;          // 0x2c  (rbtree with anchor at 0x30)
    int GetLightingWorld(int key);
};
struct Mat3f { float m[9]; };
extern "C" void FUN_00794e60(const float* dir, int n, const __m128* in, __m128* out) throw(...);      // 0x00794e60 -> 0x00784560
extern "C" void FUN_00794e70(const float* dir, int n, const __m128* in, __m128* out) throw(...);     // 0x00794e70 -> 0x00785500
namespace SP { void RotateSH(const Mat3f* m, int n, const __m128* in, __m128* out) throw(...); }            // 0x00795eb0 -> 0x007864c0
void SH_AddGroundBounce(int n, __m128* buf, const __m128* a, const __m128* b);   // 0x00784420
extern "C" void ApplyNormalizationConstants(int n, __m128* buf) throw(...);                         // 0x00783590
void MatrixFromDirection(const Vector3* dir, Mat3f* out);                          // 0x006983a0
struct SHGroundQuery {
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
virtual void q8();
virtual void q9();
virtual void q10();
    virtual float* Query(float* scratch, const Vector3* pos);                      // +0x2c
};
struct Q4 { uint32_t x, y, z, w; };
extern const Vector3  g_litTriple;          // 0x01629884  (g84,g88,g8c)
extern "C" const Q4     g_litQuad;            // 0x01629864
struct LightCfg {
    void* m00; void* m04;            // +0x00 (zeroed as integers, like the two embedded vectors)
    float m08, m0c, m10;             // +0x08
    float m14;                       // +0x14
    float m18, m1c;                  // +0x18
    float m20;                       // +0x20
    float m24, m28, m2c;             // +0x24
    float m30;                       // +0x30
    float m34, m38;                  // +0x34
    float m3c;                       // +0x3c
    float m40, m44, m48;             // +0x40
    float m4c;                       // +0x4c
    float m50, m54;                  // +0x50
    float m58;                       // +0x58
    float m5c, m60, m64;             // +0x5c
    float m68;                       // +0x68
    float m6c, m70;                  // +0x6c
    float m74;                       // +0x74
    float m78, m7c, m80;             // +0x78
    float m84, m88;                  // +0x84
    float m8c, m90, m94;             // +0x8c
    float m98, m9c, ma0;             // +0x98
    char  ma4;                       // +0xa4
    char  pada5[3];                  // +0xa5
    void** a8Begin;                  // +0xa8
    void** a8End;                    // +0xac
    void** a8Cap;                    // +0xb0
    uint32_t padb4[2];               // +0xb4
    __m128* vecBegin;                // +0xbc
    __m128* vecEnd;                  // +0xc0
    __m128* vecCap;                  // +0xc4
    uint32_t padc8[2];               // +0xc8
    float md0;                       // +0xd0
    float md4, md8;                  // +0xd4
    float groundScaleB;              // +0xdc
    float groundScaleA;              // +0xe0
    Q4    me4;                       // +0xe4
    Q4    mf4;                       // +0xf4
    float zhColor[4];                // +0x104
    float riseBias;                  // +0x114
    float riseScale;                 // +0x118
    float setBias;                   // +0x11c
    float setScale;                  // +0x120
    float baseA;                     // +0x124
    float baseB;                     // +0x128
    float m12c;                      // +0x12c
    float m130;                      // +0x130
    char  m134;                      // +0x134
    char  pad135[3];                 // +0x135
    float mDecalColourScale;         // +0x138
    float mDecalRadius;              // +0x13c
    float m140;                      // +0x140
    LightCfg();
};
struct EnvSample {
    char pad00;
    unsigned char bandsByte;         // +1
    char pad02[2];
    Vector3 sunDir;                    // +4
    float blendA;                    // +0x10
    char pad14[0xc];
    __m128 hdr;                      // +0x20
    __m128 coeffs[25];               // +0x30 ...
    Vector3 pos;                       // +0x1c0
    char pad1cc[4];
    int groundFlag;                  // +0x1d0
};
struct EnvLW {
    char pad00[0x10];
    LightCfg* cfg;                   // +0x10
    char pad14[0x20];
    int nBands;                      // +0x34 (vector count)
    int nOut;                        // +0x38
    char pad3c[0x98];
    float lightPos[3];               // +0xd4
    char padE0[0x10];
    __m128 dayCoeffs[7];             // +0xf0
    __m128 nightCoeffs[7];           // +0x160
    char padD0[0x240 - 0x160 - 7 * 16];
    Vector3 sunDir;                    // +0x240
    SHGroundQuery* ground;           // +0x24c

    void UpdateEnvLightSample(EnvSample* out);
};
static inline void Clamp01(float* x, const float* hi)
{
    _mm_store_ss(x, _mm_min_ss(_mm_max_ss(_mm_setzero_ps(), _mm_load_ss(x)), _mm_load_ss(hi)));
}
struct CfgRec {
    int   i00, i04, i08;             // +0x00 shader data, list node next, prev
    float f0c, f10, f14, f18, f1c;   // +0x0c
    int   i20, i24, i28;             // +0x20
};
struct ConfigDequeIterator {      // the deque iterator (same layout as eastl deque iterator, subarray of one 0xb0 record)
    CfgRec*  mpCurrent;
    CfgRec*  mpBegin;
    CfgRec*  mpEnd;
    CfgRec** mpCurrentArrayPtr;
    void SetSubarray(CfgRec** p) {
        mpCurrentArrayPtr = p;
        mpBegin = *p;
        mpEnd = (CfgRec*)((char*)mpBegin + 0xb0);
    }
};
struct CfgPool {
    CfgRec** begin;                  // +0x00 mpPtrArray
    unsigned cap;                    // +0x04 mnPtrArraySize
    ConfigDequeIterator mItBegin;       // +0x08
    ConfigDequeIterator mItEnd;         // +0x18
    CfgRec** DoAllocatePtrArray(unsigned n) { unsigned bytes = n * 4; return (CfgRec**)operator new[](bytes, s_013eb8a4, 0, 0, (char const*)((int)s_013ebb38), 0xd1); }
    void push(const CfgRec* src);
    void ReallocPtrArray(unsigned nAdded, int side);   // 0x00705c80
    void Init(unsigned nElements);                     // 0x00705db0
};
// ---- items of slice s00706170 end

// ---- items of slice s007070d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
    void EastlFree(...); // 0x00f47380
void* __cdecl EastlAlloc8(uint32_t n, uint32_t align, int a, const char* name, int b, int c,
                          const char* file, int line);
void* __cdecl EastlAlloc6(uint32_t n, const char* name, int a, int b, const char* file, int line);
void  __cdecl EastlFree(void* p); // 0x00f47380
struct Vector4 { float f[4]; };
Vector4* CopyVec4(Vector4* first, Vector4* last, Vector4* result);
Vector4* CopyBackVec4(Vector4* first, Vector4* last, Vector4* resultEnd);
Vector4* UninitCopyVec4(Vector4* first, Vector4* last, Vector4* result);
struct Vec4 {
    Vector4* mpBegin;
    Vector4* mpEnd;
    Vector4* mpCapacity;
    Vector4* DoRealloc(uint32_t n, const Vector4* first, const Vector4* last);
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Vec4& operator=(const Vec4& x);
    Vector4* DoInsertValues(Vector4* position, Vector4* source);
};
struct Buf28 {
    char pad0[0x28];
    void* mpBlock;
    char pad2[0xc];
    void* mpDefault;
    void Free();
};
struct VObj {
    virtual void slot0();
    virtual void slot1();
};
struct NukeNode {
    VObj* mpObj;
    char pad0[0xa4];
    void* mpA8;
    char pad1[0x10];
    void* mpBC;
    char pad2[0x144 - 0xc0];
};
struct Rbtree {
    void DoNukeSubtree(NukeNode* first, NukeNode* last);
};
struct SlotVec28 {
    int* mpBlocks;
    char pad4[0x14];
    uint32_t mField18;
    uint32_t mField1c;
    uint32_t Next(uint32_t idx);
    uint32_t DestroyNext(uint32_t idx);
    void Release(uint32_t idx);
    void ReleaseDestroy(uint32_t idx);
};
// spstl::slot_vector_entry: a flags word followed by the element. Bit 31 marks a free slot, bit 30 the last slot, and the
// low bits of a free slot link to the next free one.
struct SlotInfo {
    unsigned mBits;
    SlotInfo() : mBits(0x80000000) {}
};
template <typename T> struct SlotEntry {
    SlotInfo mInfo;
    T mData;
};
// spstl::slot_deque<T,eastl::allocator,128>: a table of 128-slot blocks.
template <typename T> struct SlotDequeCore {
    enum { kNone = 0x3fffffff };
    SlotEntry<T>** mpBegin;   // +0x00 block table
    SlotEntry<T>** mpEnd;     // +0x04
    SlotEntry<T>** mpCap;     // +0x08
    void* mAlloc;             // +0x0c
    unsigned mReserved;       // +0x10
    int mTailIdx;             // +0x14 index of the last used slot in the last block
    unsigned mFreeIdx;        // +0x18 lowest index handed out since the last scan
    unsigned mNextIdx;        // +0x1c head of the free list
    __forceinline void InitEmpty() { mpBegin = 0; mpEnd = 0; mpCap = 0; mTailIdx = 0x7f; mFreeIdx = kNone; mNextIdx = kNone; }
    __forceinline SlotEntry<T>& At(unsigned idx) const { return mpBegin[idx >> 7][idx & 0x7f]; }
    __forceinline T& operator[](unsigned idx) const { return mpBegin[idx >> 7][idx & 0x7f].mData; }
    // spstl::slot_vector_base::create: takes a free slot, or appends one, and copies init into it.
    template <void (__fastcall* Grow)(void*)> __forceinline unsigned CreateSlot(const T& init)
    {
        unsigned index = mNextIdx;
        if (index != kNone) {
            mNextIdx = At(index).mInfo.mBits & 0x3fffffff;
            At(index).mInfo.mBits &= 0x7fffffff;
            ::new (&At(index).mData) T(init);
        } else {
            const T temp(init);   // init may live in a block; copy it before the deque grows
            index = (int)(mpEnd - mpBegin) * 0x80 + mTailIdx - 0x7f;
            Grow(this);
            ::new (&mpEnd[-1][mTailIdx].mInfo) SlotInfo;
            if (index != 0) {
                SlotEntry<T>& previous = At(index - 1);
                previous.mInfo.mBits &= 0xbfffffff;
            }
            At(index).mInfo.mBits |= 0x40000000;
            At(index).mInfo.mBits &= 0x7fffffff;
            ::new (&At(index).mData) T(temp);
        }
        if (mFreeIdx > index)
            mFreeIdx = index;
        return index;
    }
};
extern "C" void __fastcall FUN_00708bd0(void* self);   // 0x00708bd0 grows the local light deque
extern "C" void __fastcall FUN_00708c40(void* self);   // 0x00708c40 grows the env cache deque
extern "C" void __fastcall FUN_00708cb0(void* self);   // 0x00708cb0 grows the local cache deque
extern "C" void __fastcall FUN_00708d20(void* self);   // 0x00708d20 grows the cell deque
struct SlotVecC4 {
    int* mpBlocks;
    char pad4[0x14];
    uint32_t mField18;
    uint32_t mField1c;
    void DestroyEntry(uint32_t idx);
};
struct Allocator {
    void Destroy(void* p);
};
extern Allocator* g_pAlloc;     // 0x016c8b44
struct SlotDeque {
    void** mpBegin;
    void** mpEnd;
    char pad8[0xc];
    int mField14;
    void DestroyAll(int unused);
};
struct IntrusiveList {
    void* mpNext;
    void* mpPrev;
    ~IntrusiveList() throw();   // 0x00620230
};
struct Elem38 {
    int mTag;               // +0x00
    void* mp4;              // +0x04
    char pad8[0x10];
    void* mp18;             // +0x18
    char pad1c[0x14];
    IntrusiveList mList;    // +0x30
};
typedef char LightingDequeElementSize[(sizeof(Elem38) == 0x38) ? 1 : -1];
struct Deque38 {
    char pad0[4];
    void* mpData;           // +0x04
    char pad8[0xc];
    int mIndex14;           // +0x14
    void PopDestroy();
};
struct cLightingWorld {
    char pad[0x1000];
    void CreateEnvLightSample(SP::cEnvLightingCacheEntry* pEntry, const cSPVector3* pPos, int gridIndex);
    void UpdateLightPosition(uint32_t id, const cSPVector3* pos);
    void RemoveLightFromList(uint32_t id, int index, int* list);
    void UpdateLocalLightSample(int* info);
};
void FillVec4(Vector4* first, Vector4* last, const Vector4* value);        // 0x705e90
void UninitFillVec4(Vector4* first, uint32_t n, const Vector4* value);     // 0x705ec0
struct SHObject { char pad[0x24]; };
SHObject* CopySHO(SHObject* first, SHObject* last, SHObject* result);                 // 0x707630
typedef VectorCopy::CopyIterator<SHObject> SHObjectIter;
SHObjectIter UninitCopySHO(SHObjectIter first, SHObjectIter last, SHObjectIter dest, VectorCopy::Tag);  // 0x706c80
struct VecSHO {
    SHObject* mpBegin;      // +0x00
    SHObject* mpEnd;        // +0x04
    SHObject* mpCapacity;   // +0x08
    SHObject* mpInline;     // +0x10
    SHObject* DoRealloc(uint32_t n, SHObject* first, SHObject* last);   // 0x7079a0
    VecSHO& operator=(const VecSHO& x);
};
struct Vec8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    char* mpInline;
    void DoInsertValues(char* position, uint32_t n, const void* value);
};
extern "C" void copy8(char* dst, char* src, uint32_t n) throw(...);          // 0x76ffd0
void CopyElems8(char* first, char* last, char* dst);        // 0x73fe50
extern "C" void fill_pair8(char* dst, uint32_t n, const void* value) throw(...); // 0xa52da0
void* UninitCopy8(char* first, char* last, char* dst);      // 0x006ac440
extern "C" void __cdecl AddSphereLighting(Vector4* dst, void* base, int count, Vector4 value) throw(...); // 0x7961d0
struct __declspec(align(16)) V32_s0070_70d0 { float f[8]; };
V32_s0070_70d0* UninitCopy32(V32_s0070_70d0* first, V32_s0070_70d0* last, V32_s0070_70d0* result);      // 0x7051e0
V32_s0070_70d0* CopyBack32(V32_s0070_70d0* first, V32_s0070_70d0* last, V32_s0070_70d0* resultEnd);     // 0x705220
struct Vec32 {
    V32_s0070_70d0* mpBegin;
    V32_s0070_70d0* mpEnd;
    V32_s0070_70d0* mpCapacity;
    void DoInsertValue(V32_s0070_70d0* position, const V32_s0070_70d0* value);
};
// ---- items of slice s007070d0 end

// ---- items of slice s00708100 begin (TODO(rewrite): local stubs, replace by canonical classes)
void ReleaseElem(void* p);                            // 0x007610F0

// free-list vector at cLightingWorld + 0x478 (fixed_vector<int,128>)
struct LightFreeVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void DoInsertValue(void** position, void* const& value);  // 0x006C1570
};
struct CellInfo_s0070_8100 { int x, y; };
struct V32_s0070_8100 { union { float f[8]; uint32_t u[8]; }; };
struct VecCell {
    CellInfo_s0070_8100* mpBegin;      // +0x00
    CellInfo_s0070_8100* mpEnd;        // +0x04
    CellInfo_s0070_8100* mpCapacity;   // +0x08
    char pad_c[4];
    CellInfo_s0070_8100* mpInline;     // +0x10
    CellInfo_s0070_8100* DoRealloc(uint32_t n, const CellInfo_s0070_8100* first, const CellInfo_s0070_8100* last);  // 0x754f80
    void assign(const CellInfo_s0070_8100* first, const CellInfo_s0070_8100* last, int tag);
};
void* MoveRange5(void** out, const CellInfo_s0070_8100* first, const CellInfo_s0070_8100* last, CellInfo_s0070_8100* dst,
                 const CellInfo_s0070_8100* end);               // 0x76ffd0
struct Vec8b {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void resize(uint32_t n);
    void Erase(char* first, char* last);                                 // 0xd018d0
};
struct LightElementVector {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void resize(uint32_t n);
    void DoInsertValues16(char* position, uint32_t n, const void* value);  // 0x77d510
};
extern "C" void copy_705250(char* first, char* last, char* result) throw(...);    // 0x705250
struct ClearVec {
    char pad0[0x4c];
    void** mpBegin;     // +0x4c
    void** mpEnd;       // +0x50
    char pad54[0xc];
    void* mpExtra;      // +0x60
    void clear();
};
struct IdVec_s0070_8100 {
    uint32_t* mpBegin;       // +0x00
    uint32_t* mpEnd;         // +0x04
    uint32_t* mpCapacity;    // +0x08
};

struct SampleVec {
    V32_s0070_8100* mpBegin;            // +0x00
    V32_s0070_8100* mpEnd;              // +0x04
    V32_s0070_8100* mpCapacity;         // +0x08
    char pad0c[8];
    IdVec_s0070_8100 mIds;              // +0x14
    char pad20[8];
    int mCount;              // +0x28
    void DoInsertValue(V32_s0070_8100* position, const V32_s0070_8100* value);   // 0x707a50
};
struct cLightingWorld_s0070_8100 {
    void DestroyLightingInfo(void* e);  // 0x00708710 (cLightingWorld::DestroyLightingInfo)
    void AddLocalSample(uint32_t id, int index, SampleVec* vec);  // 0x00708810 (cLightingWorld::AddLocalSample)
};
struct cLightingConfig_s0070_8100 {
    cLightingConfig_s0070_8100& operator=(const cLightingConfig_s0070_8100& x);
};
void release(void* p);
// ---- items of slice s00708100 end

// ---- items of slice s00708f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_lm_vtbl0;
extern int g_lm_vtbl1;
extern int g_lm_vtbl2;
extern int g_lm_vtbl3;
extern int g_lm_vtbl4;
float g_lm_f0 = 0.0f;   // 0x1535980
float g_lm_f1 = 0.0f;   // 0x1535984
float g_lm_f2 = 1.0f;   // 0x1535988
float g_defAmbient[3] = { 1.0f, 1.0f, 1.0f };                                   // 0x015359f8
extern uint32_t g_cfgAmbient[3];                                // 0x01629884
struct __declspec(novtable) LmBase0_709c40 {
    virtual void lm_v0() = 0;
};
struct LmBase1_709c40 {
    virtual void lm_v1() {}
};
struct LmBase2_709c40 {
    int mRefCount;
    LmBase2_709c40() : mRefCount(0) {}
    virtual void lm_v2() {}
};
struct LmVec_709c40 {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    int mPad0;
    int mPad1;
    LmVec_709c40() : mpBegin(0), mpEnd(0), mpCap(0) {}
};
struct LmRbAnchor_709c40 {
    void* mpRight;
    void* mpLeft;
    void* mpParent;
    unsigned char mColor;
};
struct LmMap_709c40 {
    unsigned char mCompare;
    char pad0[3];
    LmRbAnchor_709c40 mAnchor;
    int mnSize;
    int mAllocator;
    LmMap_709c40() : mAnchor() {
        mAnchor.mpRight = (void*)&mAnchor;
        mAnchor.mpLeft = (void*)&mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct LightingManager : public LmBase0_709c40, public LmBase1_709c40, public LmBase2_709c40 {
    int mNumSHBands;     // +0x10
    int mNumSHCoeffs;    // +0x14
    LmVec_709c40 mVec;   // +0x18..+0x2b
    LmMap_709c40 mMap;   // +0x2c..+0x47
    float mSunX;         // +0x48
    float mSunY;         // +0x4c
    float mSunZ;         // +0x50
    int mAtmNumPhases;   // +0x54
    LightingManager();
    virtual void lm_v0() {}
};
struct IEffect {                                                // ref-counted effect object
    virtual void AddRef();
    virtual void Release();
    virtual void Lock();                                        // +0x08
    virtual void Unlock();                                      // +0x0c
    virtual int GetValue();                                     // +0x10
};
#define PV(n) virtual void pv##n();
struct IEffectsManager {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual IEffect* GetEffect(uint32_t id, int arg);           // +0x8c
};
// SP::EffectsManager() (SP/Accessor.h) returns EA::Swarm::cIEffectsManager*.  View it through this
// file's effect interface, which has the same layout, so the vtable slot at +0x8c is unchanged.
inline IEffectsManager* AsEffectsManager(EA::Swarm::cIEffectsManager* p) { return (IEffectsManager*)p; }
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3& operator=(Vec3 o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static inline Vec3 operator*(float s, Vec3 v)
{
    const float x = s * v.x;
    const float y = s * v.y;
    const float z = s * v.z;
    return Vec3(x, y, z);
}
static inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return Vec3(x, y, z);
}
static inline Vec3 operator-(const Vec3& v) { return Vec3(-v.x, -v.y, -v.z); }
struct Matrix3_s0070_8f40 {
    float m[9];             // columns: result.x = m[0] * x + m[3] * y + m[6] * z
};
static inline Vec3 operator*(const Matrix3_s0070_8f40& r, const Vec3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    return Vec3(r.m[0] * x + r.m[3] * y + r.m[6] * z, r.m[1] * x + r.m[4] * y + r.m[7] * z,
                r.m[2] * x + r.m[5] * y + r.m[8] * z);
}
static inline Vec3 operator*(Vec3 v, float s)
{
    const float x = v.x * s;
    const float y = v.y * s;
    const float z = v.z * s;
    return Vec3(x, y, z);
}
extern "C" uint32_t __cdecl FUN_007623f0(Vec3 a, Vec3 b) throw(...);                  // 0x007623f0
extern "C" uint32_t __cdecl FUN_007624c0(Vec3 pos, Vec3 axis, float w) throw(...);    // 0x007624c0
__declspec(align(16)) struct Vector4_s0070_8f40 {
    union {
        __m128 m;
        struct { float x, y, z, w; };
    };
    Vector4_s0070_8f40() {}
    Vector4_s0070_8f40(float a, float b, float c, float d) : m(_mm_set_ps(d, c, b, a)) {}
    Vector4_s0070_8f40(__m128 v) : m(v) {}
    Vector4_s0070_8f40(const Vector4_s0070_8f40& o) : m(o.m) {}
    Vector4_s0070_8f40& operator=(const Vector4_s0070_8f40& o) { m = o.m; return *this; }
};
static inline bool Bit(unsigned v, int n) { return (v >> n) & 1; }
static inline bool FlagSet(unsigned v, unsigned m) { return (v & m) != 0; }
struct U32Vec {                                                 // eastl::vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertValue(uint32_t* pos, const uint32_t& v);       // 0x006ec4a0 (thiscall, ret 8)
    void push_back(uint32_t v)
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) uint32_t(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct DirLight {                                               // 0x1c bytes at Config+8
    float px, py, pz;       // +0x00
    float k;                // +0x0c
    float dx, dy, dz;       // +0x10
};
struct CoeffVector_s0070_8f40 {                                   // eastl::vector<Vector4>
    Vector4_s0070_8f40* mpBegin;
    Vector4_s0070_8f40* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Vector4_s0070_8f40& operator[](unsigned i) { return mpBegin[i]; }
};
struct Config {                                                 // object at cLightingWorld+0x10
    char pad00[4];
    uint32_t mFlags;        // +0x04 (bits 0-3: DirLight present, 4: ambient override, 5: sun)
    DirLight mLights[4];    // +0x08
    float m78, m7c, m80;    // +0x78
    float m84;              // +0x84 (sun scale)
    float m88;              // +0x88
    float vx, vy, vz;       // +0x8c
    uint32_t mAmbient[3];   // +0x98
    char padA4[0x18];
    Vector4_s0070_8f40* mAddBegin;     // +0xbc
    Vector4_s0070_8f40* mAddEnd;       // +0xc0
    char padC4[0xc];
    float mScale;           // +0xd0
    char padD4[8];
    float mEffectA;         // +0xdc
    float mEffectB;         // +0xe0
    char padE4[0x40];
    float mIntensity;       // +0x124
    bool HasLight(int mask) const { return (mFlags & mask) != 0; }
};
template <int STRIDE>
struct SlotDeque_s0070_8f40 {                                              // spstl::slot_deque
    char** mpBegin;         // +0x00
    char** mpEnd;           // +0x04
    char pad08[0xc];
    int mLast;              // +0x14
    int mFirst;             // +0x18
    bool IsUsed(unsigned idx) const { return idx < (unsigned)Capacity() && !Bit(*(unsigned*)Entry(idx), 31); }
    int Capacity() const { int n = (int)(mpEnd - mpBegin); return n * 128 + mLast - 0x7f; }
    char* Entry(unsigned idx) const { return mpBegin[idx >> 7] + (idx & 0x7f) * STRIDE; }
};
struct LightingInfo {                                           // at cLightingWorld+0x260
    char pad00;
    unsigned char mNumBands;    // +0x01
    char pad02[0xe];
    float mIntensity;           // +0x10
    char pad14[0x1c];
    Vector4_s0070_8f40 mCoeffs[25];        // +0x30
};
template <class T> static inline const T& MinRef(const T& a, const T& b) { return (a < b) ? a : b; }
struct cLightingWorld_s0070_8f40 {
    char pad00[0x10];
    Config* mCfg;                   // +0x10
    char pad14[4];
    int mField18;                   // +0x18
    char pad1c[0x24];
    float mAmbient[3];              // +0x40
    U32Vec mDirLights;              // +0x4c
    char pad58[8];
    uint32_t mSunLight;             // +0x60
    uint8_t mFlags;                 // +0x64
    char pad65[3];
    float mPos[3];                  // +0x68
    float mScale;                   // +0x74
    float m[9];                     // +0x78
    char pad9c[0x44];
    bool mDirty;                    // +0xe0
    char pade1[0x16b];
    IEffect* mEffect;               // +0x24c
    int mEffectValue;               // +0x250
    char pad254[0xc];
    LightingInfo mInfo;             // +0x260
    char pad_[0x424 - 0x260 - sizeof(LightingInfo)];
    bool mEnabled;                  // +0x424
    char pad425[0x16b];
    bool mEnvFlag;                  // +0x590
    char pad591[3];
    SlotDeque_s0070_8f40<0x1f0> mEnvCache;     // +0x594
    char pad5b0[0x58];
    SlotDeque_s0070_8f40<0x1e0> mLocalCache;   // +0x608

    void ApplyGlobalState(void* state);  // 0x00708f40 (cLightingWorld::ApplyGlobalState)
    void ApplyConfig();
};
// ---- items of slice s00708f40 end

// ---- items of slice s00709cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Alloc {
    void Destroy(void* p);
};
extern Alloc* g_pAlloc_s0070_9cf0;                                // 0x016C8B44
struct ClearDeque {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    char pad8[0xc];
    int mField14;       // +0x14
    void ClearImpl(int unused);
};
struct StateSource {
    void* Create(void* state);          // 0x705af0
};
struct cLightingWorld_s0070_9cf0 {
    char pad00[0xc];
    StateSource* mpStates;               // +0x0c  configurations by state
    void* mpConfig;                      // +0x10  configuration of the state below, or 0
    void* mpState;                       // +0x14
    void SetLightingState(void* state);  // 0x0070a560 (cLightingWorld::SetLightingState)
    void Shutdown();  // 0x0070a3f0 (cLightingWorld::Shutdown)
    void DestroySlotDequeEh();           // 0x70a070
    void ConstructSampleVec(int n);      // 0x70a0d0
    void CopyConfig(int* self);          // 0x70a130
};
// ---- items of slice s00709cf0 end

// ---- items of slice s0070a5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl RBTreeIncrement(void* node);             // 0x00921580
void  __cdecl RBTreeErase(void* node, void* anchor);   // 0x00921880
struct Property {
    char pad00[0x10];
    unsigned short mFlags;   // +0x10
    unsigned short mType;    // +0x12
};
static inline float PropertyFloat(Property* p)
{
    float* data = (float*)p;
    if (p->mFlags & 0x30)
        data = *(float**)p;
    return *data;
}
class PropertyList {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool GetProperty(uint32_t id, Property*& result);   // +0x24
};
extern PropertyList* sAppProperties;                            // 0x015fd918
struct EffectRef {
    IEffect* mp;
    EffectRef& operator=(IEffect* p);                           // AutoRefCount::operator= (0x00b5f950)
    void Assign(IEffect* p)
    {
        IEffect* const old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
    }
};
struct Vec3_s0070_a5b0 {
    float x, y, z;
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    Vec3_s0070_a5b0& operator*=(const float& s)
    {
        Set(x * s, y * s, z * s);
        return *this;
    }
};
struct Vec4u : Vec3_s0070_a5b0 { float w; };                               // unaligned 16-byte vector
__declspec(align(16)) struct Vector4_s0070_a5b0 {
    union {
        __m128 m;
        struct { float x, y, z, w; };
    };
    Vector4_s0070_a5b0() {}
    Vector4_s0070_a5b0(__m128 v) : m(v) {}
    Vector4_s0070_a5b0(const Vector4_s0070_a5b0& o) : m(o.m) {}
    Vector4_s0070_a5b0& operator=(const Vector4_s0070_a5b0& o) { m = o.m; return *this; }
    Vector4_s0070_a5b0& operator+=(const Vector4_s0070_a5b0& o) { m = _mm_add_ps(m, o.m); return *this; }
    bool operator==(const Vector4_s0070_a5b0& o) const
    {
        bool r = _mm_movemask_ps(_mm_cmpeq_ps(m, o.m)) == 0xf;
        return r;
    }
};
void __cdecl SHAccumulate(const float* dir, int numBands, const Vector4_s0070_a5b0* coeffs, Vector4_s0070_a5b0* out); // 0x00794e60
void __cdecl ApplyNormalizationConstants(int numBands, Vector4_s0070_a5b0* coeffs);                   // 0x00783590
struct FixedVec4 {
    Vec4u* mpBegin;
    Vec4u* mpEnd;
    Vec4u* mpCapacity;
    char pad0c[4];
    void* mpPool;
    char pad14[4];
    Vec4u mStorage[8];
    FixedVec4(int n);                                           // 0x0070a0d0
    ~FixedVec4() { if (mpBegin && mpBegin != mpPool) EastlFree(mpBegin); }
    Vec4u& operator[](int i) { return mpBegin[i]; }
};
static inline Vector4_s0070_a5b0 operator*(float s, const Vector4_s0070_a5b0& v) { return Vector4_s0070_a5b0(_mm_mul_ps(_mm_set1_ps(s), v.m)); }
static inline Vector4_s0070_a5b0 operator-(const Vector4_s0070_a5b0& a, const Vector4_s0070_a5b0& b) { return Vector4_s0070_a5b0(_mm_sub_ps(a.m, b.m)); }
static inline Vector4_s0070_a5b0 operator+(const Vector4_s0070_a5b0& a, const Vector4_s0070_a5b0& b) { return Vector4_s0070_a5b0(_mm_add_ps(a.m, b.m)); }
static inline float Dot(const Vec3_s0070_a5b0& a, const Vec3_s0070_a5b0& b)
{
    return a.z * b.z + a.y * b.y + b.x * a.x;
}
static inline const int& Min(const int& a, const int& b) { return b < a ? b : a; }
static inline bool GetIntProperty(PropertyList* props, uint32_t id, int& out)
{
    Property* prop;
    if (props->GetProperty(id, prop) && prop->mType == 9) {
        out = *((EA::Variant*)prop)->GetInt();
        return true;
    }
    return false;
}
static inline Vector4_s0070_a5b0 Desaturate(const Vector4_s0070_a5b0& v, float t)
{
    float lum = v.y * 0.587f;
    lum += v.x * 0.299f;
    lum += v.z * 0.114f;
    Vector4_s0070_a5b0 c = v;
    Vector4_s0070_a5b0 gray(_mm_set_ps(c.w, lum, lum, lum));
    return t * (v - gray) + gray;
}
struct World {                                                  // object at cLightingWorld+0x0c
    char pad00[0x48];
    Vec3_s0070_a5b0 mDir;              // +0x48
    int mNumLights;         // +0x54
    Vec4u mLights[1];       // +0x58
};
struct Vec4List {
    Vector4_s0070_a5b0* mpBegin;
    Vector4_s0070_a5b0* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Vector4_s0070_a5b0& operator[](unsigned i) { return mpBegin[i]; }
};
struct Config_s0070_a5b0 {                                                 // object at cLightingWorld+0x10
    PropertyList* mProps;   // +0x00
    char pad04[0xb8];
    Vec4List mAdd;           // +0xbc
    char pad0c4[0xc];
    float mScale;           // +0xd0
    float mSunThreshold;    // +0xd4
    float mLightScale;      // +0xd8
    float mEffectA;         // +0xdc
    float mEffectB;         // +0xe0
    Vec4u mColors[3];       // +0xe4
};
template <int STRIDE>
struct SlotDeque_s0070_a5b0 {                                              // spstl::slot_deque
    char** mpBegin;         // +0x00
    char** mpEnd;           // +0x04
    char pad08[0xc];
    int mLast;              // +0x14
    int mFirst;             // +0x18
    int Capacity() const { int n = (int)(mpEnd - mpBegin); return n * 128 + mLast - 0x7f; }
    char* Entry(unsigned idx) const { return mpBegin[idx >> 7] + (idx & 0x7f) * STRIDE; }
    bool IsUsed(unsigned idx) const { return idx < (unsigned)Capacity() && !Bit(*(unsigned*)Entry(idx), 31); }
};
struct DequeIter {                                              // eastl::deque iterator, 0x2c-byte elements
    char* mpCur;
    char* mpBegin;
    char* mpEnd;
    char** mpSub;
};
struct DequeWalker {                                            // forward walk over a DequeIter
    char* mpCur;
    char* mpEnd;
    char** mpSub;
    DequeWalker(const DequeIter& it) : mpCur(it.mpCur), mpEnd(it.mpEnd), mpSub(it.mpSub) {}
    void Next()
    {
        mpCur += 0x2c;
        if (mpCur == mpEnd) {
            ++mpSub;
            mpCur = *mpSub;
            mpEnd = mpCur + 0xb0;
        }
    }
};
struct LightingInfo_s0070_a5b0 {                                           // at cLightingWorld+0x260
    char pad00;
    unsigned char mNumBands;    // +0x01
    char pad02[2];
    Vec3_s0070_a5b0 mDir;                  // +0x04
    char pad10[0x10];
    Vector4_s0070_a5b0 mAmbient;           // +0x20
    Vector4_s0070_a5b0 mCoeffs[25];        // +0x30
};
struct cLightingWorld_s0070_a5b0 {
    char pad00[0xc];
    World* mWorld;                  // +0x0c
    Config_s0070_a5b0* mCfg;                   // +0x10
    char pad14[0x20];
    int mNumBands;                  // +0x34
    int mNumCoeffs;                 // +0x38
    int mBudget;                    // +0x3c
    char pad40[0xa0];
    bool mDirty;                    // +0xe0
    char pade1[0xf];
    Vector4_s0070_a5b0 mZH[3][7];              // +0xf0
    Vec3_s0070_a5b0 mSun;                      // +0x240
    EffectRef mEffect;              // +0x24c
    int mEffectValue;               // +0x250
    char pad254[0xc];
    LightingInfo_s0070_a5b0 mInfo;             // +0x260
    LightingInfo_s0070_a5b0* mActive;          // +0x420
    bool mEnabled;                  // +0x424
    char pad425[0x2f];
    DequeIter mFirst;               // +0x454
    DequeIter mLast;                // +0x464
    char pad474[0x120];
    SlotDeque_s0070_a5b0<0x1f0> mEnvCache;     // +0x594
    char pad5b0[0x18];
    int mEnvIdx;                    // +0x5c8
    bool mEnvRescan;                // +0x5cc
    int mLocalCount;                // +0x5d0
    char pad5d4[0x34];
    SlotDeque_s0070_a5b0<0x1e0> mLocalCache;   // +0x608
    char pad624[0x38];
    int mLocalIdx;                  // +0x65c
    bool mLocalRescan;              // +0x660

    void Update(uint32_t param);  // 0x0070a5b0 (cLightingWorld::Update)
    void Shutdown();  // 0x0070a3f0 (cLightingWorld::Shutdown)
};
struct RBTree {
    void Find(void* out, const void* key);   // 0xE5C780
};
// ---- items of slice s0070a5b0 end

// ---- items of slice s0070aed0 begin
extern "C" float kDefaultFloatValue;               // 0x015D1168
void EastlFree(void* p) throw();          // 0x00F47380

inline cSPVector3 MakeVec3(float x, float y, float z)
{
    cSPVector3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

inline cSPVector3 ScaleVec3(const cSPVector3& v, float s)
{
    return MakeVec3(v.x * s, v.y * s, v.z * s);
}

inline void AddVec3(cSPVector3& dst, const cSPVector3& src)
{
    dst.x += src.x;
    dst.y += src.y;
    dst.z += src.z;
}

struct SseVec4 {
    union {
        __m128 m;
        struct { float x, y, z, w; };
    };
    SseVec4() {}
    SseVec4(float ax, float ay, float az, float aw) : m(_mm_set_ps(aw, az, ay, ax)) {}
    SseVec4(__m128 v) : m(v) {}
    SseVec4(const SseVec4& o) : m(o.m) {}
    SseVec4& operator=(const SseVec4& o) { m = o.m; return *this; }
    SseVec4& operator+=(const SseVec4& o) { m = _mm_add_ps(m, o.m); return *this; }
    SseVec4& operator*=(float s) { m = _mm_mul_ps(m, _mm_set1_ps(s)); return *this; }
    bool operator==(const SseVec4& o) const { return _mm_movemask_ps(_mm_cmpeq_ps(m, o.m)) == 0xf; }
};
inline SseVec4 operator*(float s, const SseVec4& a) { return SseVec4(_mm_mul_ps(_mm_set1_ps(s), a.m)); }

namespace EA {
namespace ResourceMan {
typedef EA::ResourceMan::Resource IResource;
}  // namespace ResourceMan
}  // namespace EA

inline void* VariantStorage(EA::Variant* v)
{
    if (v->mFlags & 0x30)
        return *reinterpret_cast<void**>(v);
    return v->mTypeId ? static_cast<void*>(v) : 0;
}
inline int VariantCount(EA::Variant* v)
{
    if (v->mFlags & 0x30)
        return static_cast<int>(reinterpret_cast<const uint32_t*>(v)[2]);
    return v->mTypeId != 0;
}
extern "C" const cSPVector3& DefaultVector3() throw(...);          // 0x006BB5E0
extern "C" const cSPColorRGB& FUN_006bb600() throw(...);        // 0x006BB600
extern "C" const EA::ResourceMan::Key& DefaultKey() throw(...);    // 0x006BB640
extern const cSPColorRGB kColorWhite;        // 0x01629884

inline const float& AsFloat(EA::Variant* p)
{
    if (p->mTypeId == 0xd || p->mTypeId == 0x10)
        return *static_cast<const float*>(VariantStorage(p));
    return kDefaultFloatValue;
}
inline const cSPVector3& AsVector3(EA::Variant* p)
{
    if (p->mTypeId == 0x31 || p->mTypeId == 0x10)
        return *static_cast<const cSPVector3*>(VariantStorage(p));
    return DefaultVector3();
}
inline const cSPColorRGB& AsColorRGB(EA::Variant* p)
{
    if (p->mTypeId == 0x32 || p->mTypeId == 0x10)
        return *static_cast<const cSPColorRGB*>(VariantStorage(p));
    return FUN_006bb600();
}
inline const EA::ResourceMan::Key& AsKey(EA::Variant* p)
{
    if (p->mTypeId == 0x20 || p->mTypeId == 0x10)
        return *static_cast<const EA::ResourceMan::Key*>(VariantStorage(p));
    return DefaultKey();
}

namespace SP {
extern "C" bool GetPropertyAsColorRGB(const cPropertyList* list, uint32_t key, cSPColorRGB* out) throw(...);             // 0x006A11B0
extern "C" bool GetPropertyAsVector2(const cPropertyList* list, uint32_t key, cSPVector2* out) throw(...);               // 0x006A10C0
bool GetPropertyAsVector4(const cPropertyList* list, uint32_t key, cSPVector4* out);               // 0x006A1160
extern "C" bool GetPropertyAsVector3Array_006a0990(const cPropertyList* list, uint32_t key, int* count, cSPVector3** out) throw(...);// 0x006A0990
extern "C" bool FUN_006a0a70(const cPropertyList* list, uint32_t key, int* count, cSPColorRGB** out) throw(...);// 0x006A0A70
extern "C" bool FUN_006a0a00(const cPropertyList* list, uint32_t key, int* count, cSPVector4** out) throw(...);// 0x006A0A00
extern "C" void RemoveNormalizationConstants(int numBands, SseVec4* coeffs) throw(...);                                  // 0x00783830
void ApplyNormalizationConstants(int numBands, SseVec4* coeffs);                                   // 0x00783590
extern "C" void FindSHCoeffsFromHemiEnvMap(EA::ResourceMan::IResource* res, int numCoeffs, SseVec4* coeffs) throw(...);  // 0x00783FB0
extern "C" void FindSHCoeffsFromHDRCubeMap(EA::ResourceMan::IResource* res, int numBands, SseVec4* coeffs) throw(...);   // 0x00795EC0
void RotateZHToSH(const cSPVector3& dir, int numBands, const float* zh, SseVec4* coeffs);          // 0x00794E60
void RotateZHToSHAdd(const cSPVector3& dir, int numBands, const SseVec4& color, const float* zh,
                     SseVec4* coeffs);                                                             // 0x00794E80
extern "C" void SP_AddGroundBounce(int numBands, SseVec4* coeffs, const SseVec4& diffuse, const SseVec4& specular) throw(...); // 0x00784420
}  // namespace SP

template <class T> class RefPtr : public EA::AutoRefCount<T> {
public:
    RefPtr() { this->mpObject = 0; }
    RefPtr& operator=(T* p) {
        if (p != this->mpObject) {
            T* const pTemp = this->mpObject;
            if (p) p->AddRef();
            this->mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T** AsPPTypeParam() {
        if (this->mpObject) {
            T* const pTemp = this->mpObject;
            this->mpObject = 0;
            pTemp->Release();
        }
        return &this->mpObject;
    }
};

namespace eastl {
template <class T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    SpVector() {}
    SpVector(const SpVector& x);
    SpVector& operator=(const SpVector& x);
    __forceinline ~SpVector() {
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            EastlFree(mpBegin);
    }
    int size() const { return static_cast<int>(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void InsertValuesAt(T* position, uint32_t n, const T& value);
    void resize(uint32_t n, const T& value) {
        if (n > static_cast<uint32_t>(mpEnd - mpBegin))
            InsertValuesAt(mpEnd, n - static_cast<uint32_t>(size()), value);
        else
            // the erase of [begin + n, end)
            reinterpret_cast<Vec4*>(this)->DoInsertValues(reinterpret_cast<Vector4*>(mpBegin + n), reinterpret_cast<Vector4*>(mpEnd));
    }
};
template <> SpVector<SHObject>::SpVector(const SpVector& x);   // 0x00707920
template <> __forceinline SpVector<SseVec4>::SpVector(const SpVector& x)
{
    const int n = x.mpEnd - x.mpBegin;
    reinterpret_cast<Vec10*>(this)->init(n, reinterpret_cast<int>(x.mAllocator));
    mpEnd = reinterpret_cast<SseVec4*>(UninitCopyVec4(&x.mpBegin->m, &x.mpEnd->m, &mpBegin->m));
}
// The two element vectors assign through the operators defined for them as VecSHO and Vec4.
template <> __forceinline SpVector<SHObject>& SpVector<SHObject>::operator=(const SpVector& x)
{
    *reinterpret_cast<VecSHO*>(this) = *reinterpret_cast<const VecSHO*>(&x);
    return *this;
}
template <> __forceinline SpVector<SseVec4>& SpVector<SseVec4>::operator=(const SpVector& x)
{
    *reinterpret_cast<Vec4*>(this) = *reinterpret_cast<const Vec4*>(&x);
    return *this;
}
struct LightFlags {
    uint32_t mWord;
    bool test(uint32_t i) const {
        if (i < 7) {
            const int w = (int)mWord;
            const int bit = 1 << i;
            const bool r = (w & bit) != 0;
            return r;
        }
        return false;
    }
    void set(uint32_t i) {
        if (i < 7) mWord |= (1u << (i & 31));
    }
};
namespace SP {
// The point light's eight words: copy construction goes member by member, assignment as one block.
struct cPointLightBlock_s007089a0 {
    cSPColorRGB color;                               // +0x00
    float strength;                                  // +0x0c
    float radius;                                    // +0x10
    cSPVector3 pos;                                  // +0x14
    cPointLightBlock_s007089a0() {}
    cPointLightBlock_s007089a0(const cPointLightBlock_s007089a0& o)
        : color(o.color), strength(o.strength), radius(o.radius), pos(o.pos) {}
};
class cRetailLightingConfig {
public:
    cRetailLightingConfig();                                                   // 0x00706DD0
    ~cRetailLightingConfig() {}

    RefPtr<cPropertyList> mpPropList;                // +0x00
    LightFlags mFlags;                               // +0x04
    cLight mLights[4];                               // +0x08
    cPointLightBlock_s007089a0 mPointLight;          // +0x78
    cSPColorRGB mSkylight;                           // +0x98
    bool mbCameraSpaceLighting;                      // +0xa4
    SpVector<SHObject> mSHObjects;                   // +0xa8
    SpVector<SseVec4> mSHCoeffs;                     // +0xbc
    float mPlanetAtmosphere;                         // +0xd0
    float mBounceDiffCos;                            // +0xd4
    float mBounceSpec;                               // +0xd8
    float mAtmDensity;                               // +0xdc
    float mAtmPower;                                 // +0xe0
    cSPVector4 mColourPhaseAdd[3];                   // +0xe4
    float mSunStart;                                 // +0x114
    float mSunInvRange;                              // +0x118
    float mNightStart;                               // +0x11c
    float mNightInvRange;                            // +0x120
    cSPVector2 mCelThreshold;                        // +0x124
    cSPVector2 mCelRange;                            // +0x12c
    bool mTerrainLightEnabled;                       // +0x134
    float mTerrainLightStrength;                     // +0x138
    float mTerrainLightSize;                         // +0x13c
    float mTerrainLightHeightDropoff;                // +0x140
};
class cRetailLightingManagerConfigLoader {
public:
    void FillLightingStateFromConfig(cPropertyList* props, cRetailLightingConfig* config); // 0x0070aed0
    void AddSHCoeffs(cRetailLightingConfig* config, SseVec4* coeffs, int numBands, cPropertyList* props,
                     uint32_t scaleKey);                                                    // 0x00709CF0

    uint32_t mVtblAndBases[4];      // +0x00
    int mNumSHBands;                // +0x10
    int mNumSHCoeffs;               // +0x14
};
}  // namespace SP
inline bool GetFloatProperty(const SP::cPropertyList* props, uint32_t key, float* out)
{
    EA::Variant* prop;
    if (props->GetProperty(key, const_cast<const EA::Variant**>(&prop)) && prop->mTypeId == 0xd) {
        *out = *static_cast<const float*>(VariantStorage(prop));
        return true;
    }
    return false;
}
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cSPVector3 Normalize(const cSPVector3& v)
{
    float lenSq = Dot(v, v) + 1e-8f;
    float len = sqrtf(lenSq);
    float inv = 1.0f / len;
    return MakeVec3(v.x * inv, inv * v.y, inv * v.z);
}
// ---- items of slice s0070aed0 end

// ---- items of slice s0070c040 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CellInfo { int x, y; };
struct FixedCellVector {
    CellInfo* mpBegin;      // +0x00
    CellInfo* mpEnd;        // +0x04
    CellInfo* mpCapacity;   // +0x08
    char pad_c[4];
    CellInfo* mpInline;     // +0x10
    FixedCellVector(const FixedCellVector& x);                           // 0x70c3a0
    void assign(const CellInfo* first, const CellInfo* last, int tag);   // 0x708340
};
struct cLocalLightCellInit {
    bool mGlobal;            // +0x00
    bool mInUse;             // +0x01
    short mType;             // +0x02
    Vector3 mColour; // +0x04
    float mSize;             // +0x10
    uint8_t mPad14[0x0c];    // +0x14 (alignment padding before the 16-byte member)
    uint32_t mExtra[4];      // +0x20
    uint8_t mCells[0x1a0];   // +0x30
};
inline SP::cLocalLightingCacheEntry::cLocalLightingCacheEntry(const SP::cLocalLightingCacheEntry& x)
    : mShaderData(x.mShaderData), mInfo(x.mInfo) {}
inline SP::cLocalLightInfo::~cLocalLightInfo()
{
    if (mCells.mpBegin != 0 && mCells.mpBegin != mCells.mpPoolBegin)
        EastlFree(mCells.mpBegin);
}
struct SlotVecCell : SlotDequeCore<SP::cLocalLightingCacheEntry> {
    uint32_t create(const SP::cLocalLightingCacheEntry& init);   // 0x70c200
};
struct SlotVecEnv : SlotDequeCore<SP::cEnvLightingCacheEntry> {
    uint32_t create(const SP::cEnvLightingCacheEntry& init);   // 0x70c090
};
struct cLightingWorld_s0070_c040 {
    void UpdateLightingInfo(void* cfg);        // 0x70cab0
    void CreateEnvLightSampleEx(void* a, void* b, void* c);
};
// ---- items of slice s0070c040 end

// ---- items of slice s0070ced0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* __cdecl GAlloc(size_t n, unsigned align, int a, const char* name, int b, int c, int d, int e); // 0x00f473d0
void* operator new(size_t n, unsigned align, int a, const char* name, int b, int c, int d, int e); // 0x00f473d0
void operator delete(void* p, unsigned align, int a, const char* name, int b, int c, int d, int e); // 0x00f47410
void operator delete(void* p) throw();                                                               // 0x00f47380
void __cdecl   InitAtmBuffer(void* p, int zero, int n);          // 0x011e073e
void* __cdecl  ConfigRangeOp1(void*, void*, void*);              // 0x00708ec0
struct HM { void Assign(const void*); };                          // 0x0041cb40
struct HD3D { void Op(int); };                                    // 0x00705db0
struct H63c { void Free(); };                                     // 0x0070a070
struct H608 { void Free(); };                                     // 0x00702500
struct H44c { void Free() throw(); };                                     // 0x00706a40
struct HList { void Dtor() throw(); };                                    // 0x00620230
struct HDeque { void Dtor(); };                                   // 0x0070c040
struct HMap { void* Find(void* key); };                           // 0x0074f200
struct HNuke { void Nuke(void* node); };                          // 0x00707690
struct HShut { };                                // 0x0070a3f0
struct HNode { };                          // 0x00d0c930
struct MServer {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5(int, int, int);
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
    virtual void Unsubscribe(void* handler, int msg, int a3);
};
cLightingConfig* __cdecl ConfigUninitCopy(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dst); // 0x00708500
void             __cdecl ConfigDestruct(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dst);   // 0x00706d60
cLightingConfig* __cdecl ConfigCopyBackward(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dstEnd); // 0x00708f00
cLightingConfig* __cdecl ConfigUninitFillN(cLightingConfig* dst, unsigned n, const cLightingConfig* value, cLightingConfig* extra); // 0x00708480
cLightingConfig* __cdecl ConfigUninitMoveN(cLightingConfig* out, cLightingConfig* first, cLightingConfig* last, const cLightingConfig* value); // 0x00708400
void             __cdecl ConfigFill(cLightingConfig* first, cLightingConfig* last, const cLightingConfig* value);   // 0x0070a270
struct ConfigVec {
    cLightingConfig* mpBegin;     // +0x00
    cLightingConfig* mpEnd;       // +0x04
    cLightingConfig* mpCapacity;  // +0x08

    void DoInsertValue(cLightingConfig* position, const cLightingConfig& value);
    void DoInsertValues(cLightingConfig* position, unsigned n, const cLightingConfig& value);
};
struct cLightingWorld_s0070_ced0 {
    unsigned char _b[0x670];
    cLightingWorld_s0070_ced0(char* debugName);  // 0x0070d2c0 (cLightingWorld::cLightingWorld_s0070_ced0)
    ~cLightingWorld_s0070_ced0();  // 0x0070d2c0 (cLightingWorld::cLightingWorld_s0070_ced0)
};
struct VObj_s0070_ced0 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
virtual void f7();
virtual void f8();
virtual void f9();
virtual void f10();
virtual void f11();
              virtual void f12(void*); virtual void f13(); };
struct cLightingManager {
    unsigned char _d[0x1e0];
    cLightingWorld_s0070_ced0* MakeWorld(int owner, int a3, void* arg4);
    char Shutdown();
};
// ---- items of slice s0070ced0 end

// Retail lifetime view: the canonical header's relaid member offsets are not yet
// verified. These offsets are shared by the retail constructor and destructor.
// The two integer grids use the vector<int> cleanup (0x004e1bf0); the
// directional-light pointer vector uses its folded cleanup at 0x007a41a0.
template <typename T> struct LWVectorView {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    eastl::vector_allocator_slot<eastl::sp_vector_allocator, sizeof(eastl::sp_vector_allocator)> mAllocator;
    ~LWVectorView() {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct LWMapRef {
    EA::Swarm::cIMap* mp;
    ~LWMapRef() { if (mp) mp->Release(); }
};
// Retail view of the decal manager this world draws its point-light decals through. Slot 4 takes
// (type, draw info, transform) and returns the decal; slot 5 submits it.
struct LWDecalManagerView {
    virtual bool Init();
    virtual bool Shutdown();
    virtual int AddRef();
    virtual int Release();
    virtual EA::Swarm::cDecal* AddDecal(int type, const EA::Swarm::cIRenderer::cDrawInfo& info, const EA::Swarm::cTransform& xform, float lifetime);
    virtual void DecalUpdated(EA::Swarm::cDecal* decal);
    virtual void RemoveDecal(EA::Swarm::cDecal* decal);
};
struct LWDecalRef {
    LWDecalManagerView* mp;
    // Release is slot +0x0c; the generated interface has not named it yet.
    ~LWDecalRef() { if (mp) mp->Release(); }
};
struct LWLocalLights : SlotDequeCore<SP::cLocalLightInfo> {
    unsigned Create(const SP::cLocalLightInfo& init);   // 0x0070cce0
    void destroy(unsigned idx) { ((SlotVecC4*)this)->DestroyEntry(idx); }   // 0x00707ed0
    ~LWLocalLights() { ((HDeque*)this)->Dtor(); }
};
struct LWLightingInfoIterator : ConfigDequeIterator {   // the same iterator, with the steps back() needs
    __forceinline LWLightingInfoIterator(const ConfigDequeIterator& x) {
        mpCurrent = x.mpCurrent;
        mpBegin = x.mpBegin;
        mpEnd = x.mpEnd;
        mpCurrentArrayPtr = x.mpCurrentArrayPtr;
    }
    __forceinline LWLightingInfoIterator& operator--() {
        if (mpCurrent == mpBegin) {
            --mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = (CfgRec*)((char*)mpBegin + 0xb0);
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
};
struct LWLightingInfoEntries : CfgPool {
    unsigned mAlloc;   // +0x28
    void InitEmpty() {
        begin = 0; cap = 0; mItBegin.mpCurrent = 0; mItBegin.mpBegin = 0; mItBegin.mpEnd = 0; mItBegin.mpCurrentArrayPtr = 0;
        Init(0);
        mItEnd.mpCurrent = 0; mItEnd.mpBegin = 0; mItEnd.mpEnd = 0; mItEnd.mpCurrentArrayPtr = 0;
    }
    void push_back(const SP::cLightingInfoInternal& info) {
        if (mItEnd.mpCurrent + 1 != mItEnd.mpEnd)
            ::new (mItEnd.mpCurrent++) SP::cLightingInfoInternal(info);
        else
            push(reinterpret_cast<const CfgRec*>(&info));
    }
    __forceinline SP::cLightingInfoInternal& back() {
        LWLightingInfoIterator it(mItEnd);
        --it;
        return reinterpret_cast<SP::cLightingInfoInternal&>(*it.mpCurrent);
    }
    ~LWLightingInfoEntries() { ((H44c*)this)->Free(); }
};
struct LWFreeLightingInfoEntries {
    SP::cLightingInfoInternal** mpBegin;
    SP::cLightingInfoInternal** mpEnd;
    SP::cLightingInfoInternal** mpCapacity;
    eastl::allocator mOverflowAllocator;
    void* mpPoolBegin;
    unsigned mUnknown14;
    SP::cLightingInfoInternal* mBuffer[64];
    bool empty() const { return mpBegin == mpEnd; }
    SP::cLightingInfoInternal*& back() { return mpEnd[-1]; }
    void pop_back() { --mpEnd; }
    void InitEmpty() { mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 64; mpPoolBegin = mBuffer; }
    ~LWFreeLightingInfoEntries() {
        if (mpBegin != 0 && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
template <typename Entry> struct LWLightingCache;
template <> struct LWLightingCache<SP::cEnvLightingCacheEntry> : SlotVecEnv {
    SP::cEnvLightingCacheEntry* Get(unsigned idx) { return (SP::cEnvLightingCacheEntry*)((W6870*)this)->get(idx); }   // 0x00706870
    void destroy(unsigned idx) { ((SlotVec28*)this)->Release(idx); }   // 0x00707540
    ~LWLightingCache() { ((H608*)this)->Free(); }
};
template <> struct LWLightingCache<SP::cLocalLightingCacheEntry> : SlotVecCell {
    void destroy(unsigned idx) { ((SlotVec28*)this)->ReleaseDestroy(idx); }   // 0x00707590
    ~LWLightingCache() { ((H608*)this)->Free(); }
};
// eastl::intrusive_list<SP::cLightingInfoInternal>::push_back and remove
static __forceinline void PushBackSample(eastl::intrusive_list_node& anchor, SP::cLightingInfoInternal& x)
{
    x.mpPrev = anchor.mpPrev;
    x.mpNext = &anchor;
    anchor.mpPrev = &x;
    x.mpPrev->mpNext = &x;
}
static __forceinline void RemoveSample(SP::cLightingInfoInternal& x)
{
    eastl::intrusive_list_node* const prev = x.mpPrev;
    eastl::intrusive_list_node* const next = x.mpNext;
    prev->mpNext = next;
    next->mpPrev = prev;
    x.mpNext = 0;
    x.mpPrev = 0;
}
struct LWGlobalSamples {   // eastl::intrusive_list<SP::cLightingInfoInternal>
    eastl::intrusive_list_node mAnchor;
    void InitEmpty() { mAnchor.mpNext = &mAnchor; mAnchor.mpPrev = &mAnchor; }
    __forceinline void push_back(SP::cLightingInfoInternal& info) { PushBackSample(mAnchor, info); }
    struct iterator {
        SP::cLightingInfoInternal* mpNode;
        explicit iterator(SP::cLightingInfoInternal* node) : mpNode(node) {}
        SP::cLightingInfoInternal& operator*() const { return *mpNode; }
        iterator& operator++() { mpNode = static_cast<SP::cLightingInfoInternal*>(mpNode->mpNext); return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    iterator begin() { return iterator(static_cast<SP::cLightingInfoInternal*>(mAnchor.mpNext)); }
    iterator end() { return iterator(static_cast<SP::cLightingInfoInternal*>(&mAnchor)); }
    ~LWGlobalSamples() { ((HList*)this)->Dtor(); }
};
struct Record_0070a130 {
    int mData[8];
};
struct EmptyTag_0070a130 {};
struct RecordIterator_0070a130 {
    Record_0070a130* mpItem;
    explicit RecordIterator_0070a130(Record_0070a130* const& item) : mpItem(item) {}
    Record_0070a130* base() const { return mpItem; }
};
RecordIterator_0070a130 CopyRecords_0070a130(RecordIterator_0070a130 first, RecordIterator_0070a130 last, RecordIterator_0070a130 destination, EmptyTag_0070a130 tag);   // 0x00705c40
static __forceinline Record_0070a130* CopyRange_0070a130(Record_0070a130* first, Record_0070a130* last, Record_0070a130* destination)
{
    EmptyTag_0070a130 tag;
    const RecordIterator_0070a130 end(CopyRecords_0070a130(RecordIterator_0070a130(first), RecordIterator_0070a130(last), RecordIterator_0070a130(destination), tag));
    return end.base();
}
struct RecordVector_0070a130 {
    Record_0070a130* mpBegin;   // +0x00
    Record_0070a130* mpEnd;   // +0x04
    Record_0070a130* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x00706af0
    RecordVector_0070a130() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    RecordVector_0070a130(const RecordVector_0070a130& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        Record_0070a130* const end = CopyRange_0070a130(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~RecordVector_0070a130() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
static __forceinline int* CopyValues_0070a130(const int* first, const int* last, int* destination)
{
    return (int*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct ValueVector_0070a130 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x004aa350
    ValueVector_0070a130() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ValueVector_0070a130(const ValueVector_0070a130& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        int* const end = CopyValues_0070a130(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~ValueVector_0070a130() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct Config_0070a130 {
    RecordVector_0070a130 mRecords;   // +0x00
    ValueVector_0070a130 mValues;   // +0x14
    int mField28;   // +0x28
    Config_0070a130() : mField28(0) {}
    Config_0070a130(const Config_0070a130& other);
};
struct CellSampleList {   // eastl::intrusive_list; unlinks its nodes when it goes away
    CellSampleList* mpNext;
    CellSampleList* mpPrev;
    CellSampleList() { mpPrev = this; mpNext = this; }
    ~CellSampleList()
    {
        for (CellSampleList* node = mpNext; node != this;) {
            CellSampleList* const next = node->mpNext;
            node->mpPrev = 0;
            node->mpNext = 0;
            node = next;
        }
        mpNext = mpPrev = 0;
    }
};
struct LightCfgCopy {   // retail cLocalLightCell: the cell's light lists, then the list of its samples
    Config_0070a130 mLights;
    CellSampleList mSamples;   // +0x2c
    __forceinline LightCfgCopy() {}
    // The samples stay with the cell they were added to: a copy starts with an empty list.
    LightCfgCopy(const LightCfgCopy& other) : mLights(other.mLights) {}
    __forceinline ~LightCfgCopy() {}
};
struct LWLocalLightCells : SlotDequeCore<LightCfgCopy> {
    unsigned Create(const LightCfgCopy& init);   // 0x0070c5e0
    LightCfgCopy* Get(unsigned idx) { return (LightCfgCopy*)((W6890*)this)->get(idx); }   // 0x00706890
    ~LWLocalLightCells() { ((H63c*)this)->Free(); }
};
struct LWGlobalLights {
    LWVectorView<SP::cSphereLight> mLightArray;
    LWVectorView<unsigned> mIDs;
    unsigned mModCount;
    void InitEmpty() {
        mLightArray.mpBegin = 0; mLightArray.mpEnd = 0; mLightArray.mpCapacity = 0;
        mIDs.mpBegin = 0; mIDs.mpEnd = 0; mIDs.mpCapacity = 0;
        mModCount = 0;
    }
};
struct LWTransform {
    unsigned short flags0;
    unsigned short flags2;
    cSPVector3 pos;
    float scale;
    rw::math::fpu::Matrix33Template<float, 0> mat;
};
struct LWRefCountInterface {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~LWRefCountInterface() {}
};
// cILightingWorld is an abstract extension of IRefCount. Its empty destructor
// reaches the three-slot IRefCount vtable, 0x013eb938 (0x00a16a20).
struct __declspec(novtable) LWLightingWorldInterface : LWRefCountInterface {
    virtual unsigned AddLight(const cSPVector3&, const cSPColorRGB&, float, float) = 0;
    virtual void UpdateLightPosition(unsigned, const cSPVector3&) = 0;
    virtual void RemoveLight(unsigned) = 0;
    virtual SP::cLightingInfo* CreateLightingInfo(float, const cSPVector3&) = 0;
    virtual void UpdateLightingInfo(float, const cSPVector3&, SP::cLightingInfo*) = 0;
    virtual void DestroyLightingInfo(SP::cLightingInfo*) = 0;
    virtual void ApplyGlobalState(const SP::cViewer*) = 0;
    virtual void SetTransform(const cSPTransform&) = 0;
    virtual void GetTransform(cSPTransform*) = 0;
    virtual void SetLightingState(unsigned) = 0;
    virtual unsigned GetLightingState() = 0;
    virtual SP::cPropertyList* GetLightingStateConfig() = 0;
    virtual void SetLightDecalManager(EA::Swarm::cIDecalManager*) = 0;
    virtual const char* DebugName() = 0;
};
struct LWRefCountBase {
    virtual ~LWRefCountBase() {}
    virtual int AddRef();
    virtual int Release();
    virtual int GetRefCount() const;
    int mRefCount;
};
inline SP::cLightingInfoInternal::cLightingInfoInternal()
    : mPosition(0.0f, 0.0f, 0.0f), mRadius(0.0f), mFade(1.0f)
{
    mpNext = mpPrev = 0;
    mLocalCellID = -1;
    mLocalCacheID = -1;
    mEnvCacheID = -1;
}
inline SP::cLightingInfoInternal::~cLightingInfoInternal() {}
inline rw::math::vpu::Vector4::Vector4() {}
inline SP::cShaderDataLightingInfo::cShaderDataLightingInfo()
    : mType(0), mNumCoeffs(0), mDummy(0), mSunDir(0.0f, 0.0f, 0.0f), mCelStrength(0.0f)
{
    mBaseLight = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
}
inline SP::cEnvLightingCacheEntry::cEnvLightingCacheEntry() {}
inline SP::cLocalLightingCacheEntry::cLocalLightingCacheEntry() {}
bool IsNAN(const float* v);                      // 0x00481f00
bool FUN_0059ab70(const cSPVector3* position);   // 0x0059ab70 position is finite
struct __declspec(novtable) cRetailLightingWorld : LWLightingWorldInterface, LWRefCountBase {
    const char* mDebugName;                     // +0x00c
    LightCfg* mLightingState;                   // +0x010
    unsigned mLightingStateID;                  // +0x014
    int mMode;                                  // +0x018
    float mField1c;                             // +0x01c
    float mField20;                             // +0x020
    int mField24;                               // +0x024
    float mField28;                             // +0x028
    float mField2c;                             // +0x02c
    float mField30;                             // +0x030
    int mNumSHBands;                            // +0x034
    int mNumSHCoeffs;                           // +0x038
    int mBudget;                                // +0x03c
    cSPColorRGB mAmbientColor;                  // +0x040
    LWVectorView<rw::graphics::Light*> mRWDirLights; // +0x04c
    rw::graphics::Light* mRWPointLight;         // +0x060
    LWTransform mTransform;                     // +0x064
    LWTransform mInvTransform;                  // +0x09c
    cSPVector3 mViewerWorldPosition;            // +0x0d4
    bool mAtmosphereModelChanged;               // +0x0e0
    __declspec(align(16)) __m128 mAtmZHCoeffs[3][7]; // +0x0f0
    cSPVector3 mSunDir;                         // +0x240
    LWMapRef mGroundMap;                        // +0x24c
    int mEffectValue;                           // +0x250
    SP::cShaderDataLightingInfo mGlobalShaderDataLightingInfo; // +0x260
    SP::cLightingInfo mGlobalLightingInfo;      // +0x420
    bool mAtmosphereLightingEnabled;            // +0x424
    LWLocalLights mLocalLights;                 // +0x428
    LWDecalRef mDecalManager;                   // +0x448
    LWLightingInfoEntries mLightingInfoEntries; // +0x44c
    LWFreeLightingInfoEntries mFreeLightingInfoEntries; // +0x478
    bool mLightingCacheEnabled;                 // +0x590
    LWLightingCache<SP::cEnvLightingCacheEntry> mEnvLightingCache; // +0x594
    LWVectorView<int> mEnvGridMap;              // +0x5b4
    int mLastUpdatedEnvSample;                  // +0x5c8
    bool mEnvLightingUpdateNeeded;              // +0x5cc
    int mNumLocalLights;                        // +0x5d0
    LWGlobalLights mGlobalLights;               // +0x5d4
    LWGlobalSamples mGlobalSamples;             // +0x600
    LWLightingCache<SP::cLocalLightingCacheEntry> mLocalLightingCache; // +0x608
    LWVectorView<int> mLocalLightGrid;          // +0x628
    LWLocalLightCells mLocalLightCells;         // +0x63c
    int mLastUpdatedLocalSample;                // +0x65c
    bool mLocalLightingUpdateNeeded;            // +0x660
    int mReserved664[3];                        // +0x664
    virtual int AddRef();
    virtual int Release();
    virtual unsigned AddLight(const cSPVector3& position, const cSPColorRGB& colour, float strength, float size);   // 0x0070d850
    virtual SP::cLightingInfo* CreateLightingInfo(float radius, const cSPVector3& position);   // 0x0070c830
    void NotifyLightAdded(SP::cLocalLightInfo* info);   // 0x00705f40
    virtual void RemoveLight(unsigned lightID);   // 0x007085a0
    virtual void UpdateLightingInfo(float r, const cSPVector3& p, SP::cLightingInfo* infoIn);   // 0x0070cab0
    float LightFade(const cSPVector3& p, float r) { return ((W5970*)this)->f((int)&p, r); }   // 0x00705970
    int LocalGridIndex(const cSPVector3& p, float fade);
    void AcquireEnvEntry(SP::cLightingInfoInternal* info, int gridIndex);   // 0x0070c4b0
    void ReleaseEnvEntry(SP::cLightingInfoInternal* info);   // 0x00707790
    void ReleaseLocalLightSample(SP::cLightingInfoInternal* info);   // 0x00707740
    void CreateLocalLightSample(SP::cLightingInfoInternal* info);   // 0x0070c410
    bool ConfigFromProperties();   // 0x0070a2a0
    ~cRetailLightingWorld();
};
typedef cRetailLightingWorld LWDtorView;
typedef char LWVectorSizeCheck[sizeof(LWVectorView<int>) == 0x14 ? 1 : -1];
typedef char LWGlobalLightsSizeCheck[sizeof(LWGlobalLights) == 0x2c ? 1 : -1];
typedef char LWFixedSizeCheck[sizeof(LWFreeLightingInfoEntries) == 0x118 ? 1 : -1];
typedef char LWWorldSizeCheck[sizeof(cRetailLightingWorld) == 0x670 ? 1 : -1];
typedef char LWOffset_mRWDirLights[offsetof(cRetailLightingWorld, mRWDirLights) == 0x4c ? 1 : -1];
typedef char LWOffset_mGroundMap[offsetof(cRetailLightingWorld, mGroundMap) == 0x24c ? 1 : -1];
typedef char LWOffset_mLocalLights[offsetof(cRetailLightingWorld, mLocalLights) == 0x428 ? 1 : -1];
typedef char LWOffset_mDecalManager[offsetof(cRetailLightingWorld, mDecalManager) == 0x448 ? 1 : -1];
typedef char LWOffset_mLightingInfoEntries[offsetof(cRetailLightingWorld, mLightingInfoEntries) == 0x44c ? 1 : -1];
typedef char LWOffset_mFreeLightingInfoEntries[offsetof(cRetailLightingWorld, mFreeLightingInfoEntries) == 0x478 ? 1 : -1];
typedef char LWOffset_mEnvLightingCache[offsetof(cRetailLightingWorld, mEnvLightingCache) == 0x594 ? 1 : -1];
typedef char LWOffset_mEnvGridMap[offsetof(cRetailLightingWorld, mEnvGridMap) == 0x5b4 ? 1 : -1];
typedef char LWOffset_mGlobalLights[offsetof(cRetailLightingWorld, mGlobalLights) == 0x5d4 ? 1 : -1];
typedef char LWOffset_mGlobalSamples[offsetof(cRetailLightingWorld, mGlobalSamples) == 0x600 ? 1 : -1];
typedef char LWOffset_mLocalLightingCache[offsetof(cRetailLightingWorld, mLocalLightingCache) == 0x608 ? 1 : -1];
typedef char LWOffset_mLocalLightGrid[offsetof(cRetailLightingWorld, mLocalLightGrid) == 0x628 ? 1 : -1];
typedef char LWOffset_mLocalLightCells[offsetof(cRetailLightingWorld, mLocalLightCells) == 0x63c ? 1 : -1];

// ---- items of slice s0070de90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef SP::cRetailLightingConfig LConfig;
struct LConfigVec_s0070_de90 {
    LConfig* mpBegin; LConfig* mpEnd; LConfig* mpCap;
    uint32_t mAllocator[2];
    void DoInsertValues(LConfig* pos, unsigned n, const LConfig& v); // 0x70d080
    LConfig* Erase(LConfig* first, LConfig* last);                   // 0x70ce80
    void push_back(const LConfig& v);                                // 0x70dd50
    void Resize(unsigned n);                                         // 0x70e060
};
struct LConfigVec {
    LConfig* mpBegin; LConfig* mpEnd; LConfig* mpCap;
    void DoInsertValues(LConfig* pos, unsigned n, const LConfig& v); // 0x70d080
    LConfig* Erase(LConfig* first, LConfig* last);                   // 0x70ce80
};
LConfig* __cdecl LConfig_Default(LConfig* out);                      // 0x70dd50
struct PropRef {
    void* mpProp;
    PropRef() : mpProp(0) {}
    ~PropRef()
    {
        void* p = mpProp;
        if (p != 0)
        {
            mpProp = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        }
    }
    PropRef& operator=(void* p)
    {
        if (mpProp != 0)
        {
            void* old = mpProp;
            mpProp = 0;
            ((void(__thiscall*)(void*))(*(void***)old)[1])(old);
        }
        mpProp = p;
        return *this;
    }
};
void __cdecl FillLightingStateFromConfig(void* a, void* b);   // 0x0070aed0
namespace __equiv_ann1 {
struct LConfig {
    ~LConfig();   // 0x00f47380 (equiv t3)
};
}
struct WorldNode {
    WorldNode* mpNext;      // +0x00  tree linkage
    void* mpParent;         // +0x04
    void* mpRight;          // +0x08
    char _pad0c[8];         // +0x0c
    void* mpWorld;          // +0x14
};
struct WorldObj {
    char _pad[0x10];
    void* mpConfig;         // +0x10  selected cLightingConfig
};
struct WorldTree {           // the tree's anchor node; its address is the end sentinel
    WorldNode* mpRightmost; // +0x00
    WorldNode* mpLeftmost;  // +0x04  begin()
};
WorldNode* __cdecl RBTreeIncrement(WorldNode* node);   // 0x00921580
struct PropValue {
    char _pad[0x12];
    short mType;            // +0x12
    char* GetBool();        // 0x0041e920
    int*  GetInt();         // 0x0041e990
};
struct PropertyList_s0070_de90 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();                                                         // +0x20
    virtual char GetProperty(unsigned id, PropValue** out);                     // +0x24
    virtual void v0a();                                                         // +0x28
    virtual char GetPropertyByKey(unsigned key, unsigned id, PropValue** out);  // +0x2c
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
    virtual void EnumKeys(unsigned id, void* span);                             // +0x48
};
unsigned gLightingConfigGroupId = 0x40200100;
void __cdecl EFree2(void* p);   // 0x00f47380
struct PropSpan {
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAllocator[2];
    PropSpan() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PropSpan()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete(mpBegin);
    }
};
struct LightingMgr {
    char mPad00[0x18];              // +0x00
    LConfigVec_s0070_de90 mConfigs;            // +0x18
    char mPad2c[4];                 // +0x2c
    WorldTree mWorlds;              // +0x30
    void FillLightingStateFromConfig(void* prop, LConfig* cfg);   // 0x0070aed0
    void Reload();                  // 0x0070e160
};
struct LightingMsgTarget {
    char mPad00[0x14];              // +0x00
    LConfigVec_s0070_de90 mConfigs;            // +0x14
    char mPad28[4];                 // +0x28
    WorldTree mWorlds;              // +0x2c
};
struct MsgReg { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
                virtual void a8(void*, int); virtual void a9(); virtual void a10(); virtual void a11(); };
struct MsgRegOwner { char MsgRegister(); };
// ---- items of slice s0070de90 end

// ---- items of slice s00782860 begin
extern float kSHBand1Scale;         // 0x01485544
float kSHBand2Scale = 0.109375f;         // 0x0140ebbc
float kSHBand3Scale = 0.04296875f;         // 0x0140ebb8
float kSHInvFourPi = 3.1415927f;          // 0x0153ae10
int gHemiZHInitFlags = 0;      // 0x01633e68
extern float gHemiZH0, gHemiZH1, gHemiZH2, gHemiZH3, gHemiZH4, gHemiZH5, gHemiZH6; // 0x01633e4c..0x01633e64
float kConeZHC0 = 0.0f;             // 0x016340e0
float kConeZHC1 = 0.0f;             // 0x016341d8
float kConeZHC2 = 0.0f;             // 0x01634090
float kConeZHC3 = 0.0f;             // 0x01634068
float kConeZHC4 = 0.0f;             // 0x016340d8
float kConeZHC5 = 0.0f;             // 0x01634108
float kConeZHC6 = 0.0f;             // 0x016340a0
#pragma intrinsic(_InterlockedExchangeAdd)
// ---- items of slice s00782860 end

// ---- items of slice s009272c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned, unsigned, unsigned);
extern "C" __declspec(dllimport) void  __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void  __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int   __stdcall VirtualFree(void*, unsigned, unsigned);
extern "C" __declspec(dllimport) unsigned __stdcall VirtualQuery(void*, void*, unsigned);
struct MEMORY_BASIC_INFORMATION_s0092_7140 {
    void*    BaseAddress;
    void*    AllocationBase;
    unsigned AllocationProtect;
    unsigned RegionSize;
    unsigned State;
    unsigned Protect;
    unsigned Type;
};
extern "C" void* __cdecl operator_new__(void*, int, unsigned);                            // 0x011e073e
extern "C" void* __cdecl Pool_26100(void*);          // 0x00926100
extern "C" void* __cdecl Pool_28df0();               // 0x00928df0
void* g_poolHookList = 0;   // 0x01668ec0
struct CriSec {
    uint8_t pad[0x18];
    int     ref;      // +0x18
};
namespace EA { namespace Allocator { struct SegNode; } }
struct LightMemPool {
    uint8_t   mInitialized;             // +0x000
    uint32_t  mFlags;                   // +0x004
    uint32_t  mHeaderWords[10];         // +0x008..+0x02c
    uint32_t  mBinHeaders[256];         // +0x030..+0x42c
    uint32_t  mSmallFree[4];            // +0x430..+0x43c
    uint32_t* mTopChunk;                // +0x440
    uint32_t  mTopTag;                  // +0x444
    uint32_t  mSegSentinel[6];          // +0x448..+0x45c
    uint32_t* mSegHead;                 // +0x460
    uint32_t* mSegTail;                 // +0x464
    uint32_t  mTopLimit;                // +0x468
    uint8_t   mTopFlag;                 // +0x46c
    uint32_t  mMidWords[6];             // +0x470..+0x484
    uint32_t  mHeapUsed;                // +0x488
    uint32_t  mHeapLimit;               // +0x48c
    uint32_t  mMinSegSize;              // +0x490
    uint32_t  mMaxSegSize;              // +0x494
    uint8_t   mLargeFlag;               // +0x498
    uint32_t  mLargeList[4];            // +0x49c..+0x4a8
    uint32_t  mTailWords[7];            // +0x4ac..+0x4c4
    uint32_t  mMaxTotal;                // +0x4c8
    uint32_t  mPageGranularity;         // +0x4cc
    uint32_t  mSavedTop;                // +0x4d0
    uint32_t  mAuxPtr;                  // +0x4d4
    uint32_t  mAlignReserve;            // +0x4d8
    uint32_t  mMinAlloc;                // +0x4dc
    uint32_t  mUnused4e0;               // +0x4e0
    CriSec*   mCS;                      // +0x4e4
    uint8_t   mCSStorage[0x24];         // +0x4e8..+0x50b
    uint8_t   mHooked;                  // +0x50c

    void  SetTopAndLink(uint32_t* chunk, char link); // 0x00926840
    void  SetTop(uint32_t* chunk, uint32_t size);       // 0x009268b0
    void* Find(unsigned p);                             // 0x00926a30
    bool  Contains(unsigned p);                         // 0x00926ab0
    uint32_t* NewSegment(unsigned size, char isMapped); // 0x00926c20
    int   Trim(uint32_t arg);                           // 0x00926db0
    bool  CreateSegment(int core, unsigned size, char, char, int, int); // 0x00927140
    void  Init(int, int, int, int, int, int);       // 0x00927860
    void* Alloc(unsigned);                          // 0x009272c0
    void  ShrinkHeap();                             // 0x00927700
    bool  Dispose();                                // 0x00927a50
    bool  LazyInit(int, int, int, int, int, int);   // 0x009274d0
    void  Sub(int);                                 // 0x00926fd0
    void LinkSegment(EA::Allocator::SegNode* node);
    uint32_t RoundToPage(uint32_t size) const { return (size + mAuxPtr - 1) & ~(mAuxPtr - 1); }
    void  Release(int param);                       // 0x009276c0
    static LightMemPool* Create(int, int, int, int, int, int);
};
// cuts `n` bytes off the front of `chunk` (`size` bytes) and gives the rest back: as the new top, or to the unsorted bin
static __forceinline void* PoolFinishChunk(LightMemPool* self, uint32_t* chunk, unsigned n, bool isTop)
{
    uint32_t size = chunk[1] & 0x7ffffff8;
    if (n < size) {
        chunk[1] = n | 1;
        uint32_t* rem = reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(chunk) + n);
        size -= n;
        rem[0] = n;
        rem[1] = size;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(rem) + size) = size;
        if (isTop) {
            self->mTopChunk = rem;
            rem[3] = reinterpret_cast<uint32_t>(rem);
            self->mTopChunk[2] = self->mTopChunk[3];
            if (self->mTopFlag == 0)
                self->mTopLimit = ((self->mTopChunk[1] >> 1) & 0x3ffffffc) + reinterpret_cast<uint32_t>(self->mTopChunk);
        } else {
            uint32_t* tail = reinterpret_cast<uint32_t*>(self->mBinHeaders[3]);
            rem[2] = reinterpret_cast<uint32_t>(self->mBinHeaders);
            rem[3] = reinterpret_cast<uint32_t>(tail);
            self->mBinHeaders[3] = reinterpret_cast<uint32_t>(rem);
            tail[2] = reinterpret_cast<uint32_t>(rem);
        }
    }
    return chunk;
}
LightMemPool* LightMemPool::Create(int a, int b, int c, int d, int e, int f)
{
    LightMemPool* p = (LightMemPool*)operator new[](sizeof(LightMemPool), "EASTL", 0, 0, "allocator.h", 0xd1);
    p->Init(a, b, c, d, e, f);
    return p;
}
// ---- items of slice s009272c0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void LConfigVec_Resize(LConfigVec* self, unsigned n);  // 0x0070e060 (stays in the slice: not this object's)

// @ 0x00705050
int FUN_00705050(int n, E5* p)
{
    int s = 0;
    for (int i = 0; i < n; i++)
        s += (p[i].f4 - p[i].f2) * (p[i].f3 - p[i].f1);
    return s;
}

// @ 0x007050e0
void Big::set_7050e0(int a, int* p)
{
    f18 = a;
    if (p != 0) {
        f28 = p[3];
        f2c = p[4];
        f30 = p[5];
        f1c = p[0];
        f20 = p[1];
        f24 = p[2];
    }
}

// @ 0x00705120
SP::cShaderDataLightingInfo& SP::cShaderDataLightingInfo::operator=(const SP::cShaderDataLightingInfo& s)
{
    mType = s.mType;
    mNumCoeffs = s.mNumCoeffs;
    mDummy = s.mDummy;
    mSunDir = s.mSunDir;
    mCelStrength = s.mCelStrength;
    mBaseLight.mV = s.mBaseLight.mV;
    for (int i = 0; i < 25; i++)
        mCoeffs[i].mV = s.mCoeffs[i].mV;
    return *this;
}

// @ 0x00705190
void Big50::get_705190(int* out)
{
    out[0] = f48;
    out[1] = f4c;
    out[2] = f50;
}

// @ 0x007051b0
void BigF8::set_7051b0(const Fog98* src)
{ fog = *src; }

// @ 0x007051e0
extern "C" __declspec(noinline) V32* copy_7051e0(const V32* first, const V32* last, V32* out) throw(...)
{
    for (; first != last; ++first, ++out) {
        if (out) {
            out->a = _mm_load_ps((const float*)&first->a);
            out->b = _mm_load_ps((const float*)&first->b);
        }
    }
    return out;
}

// @ 0x00705220
extern "C" __declspec(noinline) V32* copy_backward_705220(const V32* first, const V32* last, V32* out) throw(...)
{
    while (last != first) {
        --last;
        --out;
        out->a = _mm_load_ps((const float*)&last->a);
        out->b = _mm_load_ps((const float*)&last->b);
    }
    return out;
}

// @ 0x007052e0
int FUN_007052e0(float* v, float param)
{
    if (param < 0.5f)
        return -1;
    float x = v[0], y = v[1], z = v[2];
    float ax = fabsf(x), ay = fabsf(y), az = fabsf(z);
    float r7, r8;
    int face;
    if (az < ax || az < ay) {
        if (ay < ax) {
            r7 = (y / x + 1.0f) * 0.5f;
            r8 = (z / ax + 1.0f) * 0.5f;
            face = 2;
            if (x < 0.0f)
                face = 3;
        } else {
            r7 = (z / y + 1.0f) * 0.5f;
            r8 = (x / ay + 1.0f) * 0.5f;
            face = (y < 0.0f) ? 5 : 4;
        }
    } else {
        r7 = (x / z + 1.0f) * 0.5f;
        r8 = (y / az + 1.0f) * 0.5f;
        face = (z < 0.0f) ? 1 : 0;
    }
    int A = _mm_cvtss_si32(_mm_set_ss(r8 * 32.0f));
    int B = _mm_cvtss_si32(_mm_set_ss(r7 * 32.0f));
    return ((face * 32 - (A >> 5)) + A) * 32 - (B >> 5) + B;
}

// @ 0x00705470
int FUN_00705470(float* v, float param)
{
    if (param == 0.0f)
        return -1;
    float x = v[0], y = v[1], z = v[2];
    if ((x * x + y * y) + z * z < 10.0f)
        return -1;
    float ax = fabsf(x), ay = fabsf(y), az = fabsf(z);
    float r7, r8;
    int face;
    if (az < ax || az < ay) {
        if (ay < ax) {
            r7 = (y / x + 1.0f) * 0.5f;
            r8 = (z / ax + 1.0f) * 0.5f;
            face = 2;
            if (x < 0.0f)
                face = 3;
        } else {
            r7 = (z / y + 1.0f) * 0.5f;
            r8 = (x / ay + 1.0f) * 0.5f;
            face = (y < 0.0f) ? 5 : 4;
        }
    } else {
        r7 = (x / z + 1.0f) * 0.5f;
        r8 = (y / az + 1.0f) * 0.5f;
        face = (z < 0.0f) ? 1 : 0;
    }
    int A = _mm_cvtss_si32(_mm_set_ss(r8 * 16.0f));
    int B = _mm_cvtss_si32(_mm_set_ss(r7 * 16.0f));
    return ((face * 16 - (A >> 4)) + A) * 16 - (B >> 4) + B;
}

// retail inlined the SSE1 ftol helper, which converts with the rounding `cvtss2si`
// rather than the truncating `cvttss2si` cl emits for a plain cast (EA's asm helper).

// @ 0x00705660
int FUN_00705660(float* a, float* b, float param)
{
    if (param == 0.0f)
        return -1;
    struct R3 { float x, y, z; };
    R3 d = { a[0] - b[0], a[1] - b[1], a[2] - b[2] };
    R3 rr = { d.x / (b[3] - b[0]), d.y / (b[4] - b[1]), d.z / (b[5] - b[2]) };
    int u1 = SseRoundToInt(rr.x * 16.0f);
    int u2 = SseRoundToInt(rr.y * 16.0f);
    int u3 = SseRoundToInt(rr.z * 4.0f);
    if ((((u2 | u1) & 0xfffffff3) | u3) & 0xfffffffc)
        return -1;
    return (u3 * 16 + u2) * 16 + u1;
}

// retail's float->int step rounds with cvtss2si and corrects by one (EA's inline ftol);
// cl's plain cast truncates (cvttss2si), so the rounding comes from the asm helper.
__forceinline int RoundInt_705740(float f) { __asm cvtss2si eax, f }
__forceinline int FloorInt_705740(float f)
{
    int r = RoundInt_705740(f);
    if (!(f >= (float)r))       // unordered counts as below, like the original's ucomiss/cmovb
        --r;
    return r;
}
__forceinline int CeilInt_705740(float f)
{
    int r = RoundInt_705740(f);
    if (!((float)r >= f))
        ++r;
    return r;
}

int FUN_006850b0(int, int*, int*);             // rectangle splitter (see slice s00684ee0)

// @ 0x00705740
int FUN_00705740(int n, float* b, float scale, int out)
{
    float bx = b[0], by = b[1], bz = b[2];
    float ax = fabsf(bx), ay = fabsf(by), az = fabsf(bz);
    int   face;
    float u;
    if (az >= ax && az >= ay) {                 // dominant axis: z
        face = (bz >= 0.0f) ? 0 : 1;
        u = (bx / bz + 1.0f) * 0.5f;
    } else if (ay >= ax) {                      // dominant axis: y
        face = (by >= 0.0f) ? 4 : 5;
        u = (bz / by + 1.0f) * 0.5f;
    } else {                                    // dominant axis: x
        face = (bx >= 0.0f) ? 2 : 3;
        u = (by / bx + 1.0f) * 0.5f;
    }
    // retail kept the length and the scaled radius in x87 (double intermediates with
    // /arch:SSE), rounding to float only at the store; the face blend stays in SSE.
    float nf = (float)n;
    double len = sqrt((double)by * by + (double)bz * bz + (double)bx * bx);
    float radius = (float)(nf / len * (double)scale);
    // single-precision SSE steps, rounding after every op like the original's addss/mulss chain
    __m128 tv = _mm_set_ss(u);
    tv = _mm_add_ss(tv, _mm_set_ss(1.0f));
    tv = _mm_mul_ss(tv, _mm_set_ss(0.5f));
    tv = _mm_mul_ss(tv, _mm_set_ss(nf));
    tv = _mm_sub_ss(tv, _mm_set_ss(radius));
    volatile float t = _mm_cvtss_f32(tv);
    int rect[5];
    rect[0] = face;
    rect[1] = FloorInt_705740(t);
    rect[2] = FloorInt_705740(t);
    rect[3] = CeilInt_705740(t);
    rect[4] = CeilInt_705740(t);
    return FUN_006850b0(n, rect, (int*)out);   // the number of rectangles the cell range splits into
}

// @ 0x00705920
int* W5920::get()
{
    int** p = m10;
    return p ? *p : 0;
}

// the ratio is computed in double (x87 under /arch:SSE) and clamped with sse_helpers SseClamp01.

// @ 0x00705970
float W5970::f(int a2, float p3)
{
    (void)a2;
    float d = m10[0x4c] - m10[0x4b];
    if (d < 0.0f)
        return 1.0f;
    if (d == 0.0f) {
        float r;
        if (m10[0x4b] > p3)
            r = 1.0f;
        else
            r = 0.0f;
        return r;
    }
    return SseClamp01((float)(((double)m10[0x4c] - p3) / d));
}

// @ 0x00705a20
void W5a20::setAtm(float* v, int n, float* ph)
{
    // the length+sqrt+reciprocal stay in x87 (double intermediates: with /arch:SSE
    // doubles are x87), and `inv` reaches the products rounded to float first.
    double len = (double)v[0] * v[0] + (double)v[1] * v[1] + (double)v[2] * v[2] + 1e-8f;
    volatile float inv = (float)(1.0 / sqrt(len));
    Vector3 sun = { v[0] * inv, inv * v[1], inv * v[2] };
    mSun = sun;
    nphases = n;
    int cnt = std::min(n, 10);
    for (int i = 0; i < cnt; i++)
        phases[i] = ((const V4*)ph)[i];     // phases are 16-byte records, copied as words
}

// @ 0x00705af0
__declspec(noinline) void* W5af0::find(int key)
{
    int i = 0;
    int n = (int)(end - begin);
    if (n > 0) {
        _ReadWriteBarrier();
        for (; i < n; i++) {
            if (begin[i].props && begin[i].props->id == key)
                return &begin[i];
        }
    }
    return 0;
}

// @ 0x00705b50
Big5b50* Big5b50::copy(const Big5b50* s)
{
    f0 = s->f0;
    f1 = s->f1;
    f2 = s->f2;
    f4 = s->f4;
    f8 = s->f8;
    fc = s->fc;
    f10 = s->f10;
    m20 = s->m20;
    sub_406540(&coeffs[0], (void*)&s->coeffs[0], 0x10, 0x19, (void*)fn705030);
    return this;
}

// @ 0x00705bb0
SP::cLightingInfoInternal::cLightingInfoInternal(const SP::cLightingInfoInternal& x)
    : SP::cLightingInfo(x), eastl::intrusive_list_node(x), mPosition(x.mPosition), mRadius(x.mRadius), mFade(x.mFade),
      mLocalCellID(x.mLocalCellID), mLocalCacheID(x.mLocalCacheID), mEnvCacheID(x.mEnvCacheID)
{
}

// @ 0x00705c00
S7& S7::operator=(const S7& s)
{
    f[0] = s.f[0]; f[1] = s.f[1]; f[2] = s.f[2]; f[3] = s.f[3];
    f[4] = s.f[4]; f[5] = s.f[5]; f[6] = s.f[6];
    return *this;
}

// @ 0x00705c40
void copy_705c40(V32** endp, V32* first, V32* last, V32* dst)
{
    *endp = dst;
    if (first != last) {
        do {
            if (dst) {
                dst->a = _mm_load_ps((const float*)&first->a);
                dst->b = _mm_load_ps((const float*)&first->b);
            }
            ++first;
            ++dst;
        } while (first != last);
        *endp = dst;
    }
    // retail's allocator kept the end-report pointer in eax across the loop and spilled
    // `first` into its argument slot instead; cl's /O2 parks the end report in esi, so the
    // leftover eax callers may read is restored here (single instruction, no logic).
    __asm mov eax, endp
}

static inline const unsigned& MaxCount(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }
// @ 0x00705c80
void CfgPool::ReallocPtrArray(unsigned nAdditionalCapacity, int allocationSide)
{
    const unsigned nUsedPtrCount = (unsigned)(((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) >> 2) + 1;
    const unsigned nNeed = nUsedPtrCount + nAdditionalCapacity;
    CfgRec** pPtrArrayBegin;
    if (cap <= nNeed * 2)
    {
        const unsigned nNewPtrArraySize = cap + MaxCount(cap, nAdditionalCapacity) + 2;
        CfgRec** pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        CfgRec** pBegin = mItBegin.mpCurrentArrayPtr;
        CfgRec** pOld = begin;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (allocationSide == 0 ? nAdditionalCapacity : 0));
        if (pOld)
            memcpy(pPtrArrayBegin, pBegin, ((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + 4);
        if (begin)
            operator delete[](begin);
        begin = pNewPtrArray;
        cap = nNewPtrArraySize;
    }
    else
    {
        pPtrArrayBegin = begin + ((cap - nNeed) >> 1) + (allocationSide == 0 ? nAdditionalCapacity : 0);
        if ((char*)pPtrArrayBegin < (char*)mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, ((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + 4);
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - (((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + 4 >> 2)),
                    mItBegin.mpCurrentArrayPtr, ((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + 4);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + (nUsedPtrCount - 1));
}

// @ 0x00705db0
void CfgPool::Init(unsigned nElements)
{
    const unsigned nNodes = (nElements >> 2) + 1;
    const unsigned want = nNodes + 2;
    cap = want > 8 ? want : 8;
    begin = (CfgRec**)operator new[](cap * sizeof(CfgRec*), s_013eb8a4, 0, 0, (char const*)((int)s_013ebb38), 0xd1);
    CfgRec** pFirst = begin + ((cap - nNodes) >> 1);
    CfgRec** pEnd = pFirst + nNodes;
    for (CfgRec** p = pFirst; p < pEnd; ++p)
        *p = (CfgRec*)operator new[](0xb0, s_013eb8a4, 0, 0, (char const*)((int)s_013ebb38), 0xd1);
    mItBegin.mpCurrentArrayPtr = pFirst;
    mItBegin.mpBegin = *pFirst;
    mItBegin.mpEnd = (CfgRec*)((char*)mItBegin.mpBegin + 0xb0);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.mpCurrentArrayPtr = pEnd - 1;
    mItEnd.mpBegin = *mItEnd.mpCurrentArrayPtr;
    mItEnd.mpEnd = (CfgRec*)((char*)mItEnd.mpBegin + 0xb0);
    mItEnd.mpCurrent = (CfgRec*)((char*)mItEnd.mpBegin + (nElements & 3) * 0x2c);
}

// @ 0x00705e90
extern "C" void fill_705e90(__m128* first, __m128* last, const __m128* value) throw(...)
{
    for (; first != last; ++first)
        *first = *value;
}

// @ 0x00705ec0
extern "C" void fill_705ec0(__m128* first, unsigned n, const __m128* value) throw(...)
{
    // the cursor copy makes the entry load `first` land in eax before the count test,
    // which is what retail leaves in eax for n == 0
    __m128* p = first;
    for (unsigned i = n; i > 0; --i, ++p) {
        if (p)
            *p = *value;
    }
}

// @ 0x00705ef0
void W5ef0::dtor()
{
    sub_620230((char*)this + 0x2c);
    void* q = buf14;
    if (q != 0 && *(int*)((char*)q - 4) != 0)
        operator delete[](q);
    q = buf0;
    if (q != 0 && *(int*)((char*)q - 4) != 0)
        operator delete[](q);
}

__forceinline EA::Swarm::cTransform::cTransform()
{
    mFlags = 0;
    mModificationCount = 0;
    mTranslation.x = g_162992c.x;
    mTranslation.y = g_162992c.y;
    mTranslation.z = g_162992c.z;
    mScale = 1.0f;
    mRotation.Assign(g_1629a74);
}
inline void EA::Swarm::cTransform::SetTranslation(const Vector3& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
inline EA::Swarm::cIRenderer::cDrawInfo::cDrawInfo()
    : mResourceID(~0ui64), mFormat(0), mDrawMode(0), mDrawFlags(0), mBuffer(0), mLayer(0), mSortOffset(0.0f),
      mResourceID2(~0ui64)
{
}
inline cSPVector3 ScaleColour(const Vector3& colour, const float& scale)
{
    return cSPVector3(colour.x * scale, colour.y * scale, colour.z * scale);
}

// How far from the light the ground stays bright enough for its decal; zero when the light is too weak.
inline float LightDecalSize(float invRadius, float strength, const float& size)
{
    float falloff = invRadius * strength * 2.0f - invRadius * invRadius;
    float strengthSquared = strength * strength;
    float sizeSquared = size * size;
    float reach = (strengthSquared - falloff) * (sizeSquared / falloff);
    if (reach > 4.0f)
        return (float)sqrt(reach - 4.0f);
    return 0.0f;
}

// Draws a point light on the ground as an "effects-point" decal, sized by how far its light reaches.
// @ 0x00705f40
__declspec(noinline) void cRetailLightingWorld::NotifyLightAdded(SP::cLocalLightInfo* info)
{
    float decalSize = LightDecalSize(1.0f / mLightingState->mDecalRadius, info->mStrength, info->mSize);
    if (decalSize > 0.05f) {
        EA::Swarm::cTransform transform;
        transform.SetScale(decalSize);
        transform.SetTranslation(info->mPosition);
        if (mMode == 2) {
            rw::math::fpu::Matrix33Template<float, 0> orientation;
            SP::PositionToCanonicalOrientation(info->mPosition, &orientation);
            transform.SetRotation(orientation);
        }
        EA::Swarm::cIRenderer::cDrawInfo drawInfo;
        drawInfo.mResourceID = EA::Hash::FNV1_String8("effects-point", 0x811c9dc5, 1);
        drawInfo.mDrawMode = 4;
        drawInfo.mDrawFlags |= 1;
        EA::Swarm::cDecal* decal = mDecalManager.mp->AddDecal(4, drawInfo, transform, 0.0f);
        info->mDecal = decal;
        const cSPVector3 colour = ScaleColour(info->mColour, mLightingState->mDecalColourScale);
        decal->mColorAlpha.x = colour.x;
        decal->mColorAlpha.y = colour.y;
        decal->mColorAlpha.z = colour.z;
        mDecalManager.mp->DecalUpdated(info->mDecal);
    }
}

// @ 0x00706170
void EnvLW::UpdateEnvLightSample(EnvSample* out)
{
    __m128 R, tmp[7], buf180[49], buf490[49], rz[7];
    float zh[8];
    Mat3f m;

    MatrixFromDirection(&out->pos, &m);
    LightCfg* cfg = this->cfg;
    const Vector3* dir = &sunDir;
    float t0 = (dir->y * m.m[7] + dir->z * m.m[8]) + dir->x * m.m[6];
    float blend = 0.0f;
    float one = 1.0f;
    if (t0 > 0.0f) {
        float x = (t0 - cfg->riseBias) * cfg->riseScale;
        Clamp01(&x, &one);
        for (int i = 0; i < nBands; i++)
            tmp[i] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(dayCoeffs[i], nightCoeffs[i]), _mm_set1_ps(x)), nightCoeffs[i]);
    } else {
        float x = (-t0 - cfg->setBias) * cfg->setScale;
        Clamp01(&x, &one);
        for (int i = 0; i < nBands; i++)
            tmp[i] = _mm_mul_ps(_mm_set1_ps(1.0f - x), nightCoeffs[i]);
        blend = x;
    }

    Vector3 d;
    d.x = lightPos[0] - out->pos.x;
    d.y = lightPos[1] - out->pos.y;
    d.z = lightPos[2] - out->pos.z;
    float inv = 1.0f / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    float c = (dir->z * (d.z * inv) + dir->y * (d.y * inv)) + dir->x * (inv * d.x);
    float c2 = c * c;
    __m128 cc = _mm_set1_ps(c);
    R = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(gSkyShBand1Weight), tmp[1]), cc),
                              _mm_mul_ps(_mm_set1_ps(gSkyShBand0Weight), tmp[0])),
                   _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(gSkyShBand2Weight), tmp[2]), _mm_set1_ps(c2 * 3.0f - 1.0f)));
    R = _mm_add_ps(R, _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(gSkyShBand3Weight), tmp[3]), cc),
                                 _mm_set1_ps(c2 * 5.0f - 3.0f)));

    if (blend < 1.0f) {
        if (out->groundFlag >= 0 && ground != 0 &&
            (out->pos.x * out->pos.x + out->pos.y * out->pos.y) + out->pos.z * out->pos.z > 10.0f) {
            Vector3 d2;
            d2.x = m.m[0] * dir->x + m.m[1] * dir->y + m.m[2] * dir->z;
            d2.y = m.m[3] * dir->x + m.m[4] * dir->y + m.m[5] * dir->z;
            d2.z = m.m[6] * dir->x + m.m[7] * dir->y + m.m[8] * dir->z;
            FUN_00794e60(&d2.x, nBands, tmp, buf490);
            float q[4];
            float* g = ground->Query(q, &out->pos);
            __m128 P = _mm_set_ps(g[3], g[2], g[1], g[0]);
            __m128 va = _mm_mul_ps(_mm_set1_ps(cfg->groundScaleA), P);
            __m128 vb = _mm_mul_ps(_mm_set1_ps(cfg->groundScaleB), P);
            SH_AddGroundBounce(nBands, buf490, &vb, &va);
            SP::RotateSH(&m, nBands, buf490, buf180);
        } else {
            FUN_00794e60(&dir->x, nBands, tmp, buf180);
        }
    }

    if (blend > 0.0f) {
        CalcConeZH(cfg->zhColor[3], zh);
        for (int i = 0; i < nBands; i++) {
            float z = zh[i];
            float r0 = z * (cfg->zhColor[0] * blend);
            float r1 = z * (blend * cfg->zhColor[1]);
            float r2 = z * (blend * cfg->zhColor[2]);
            float r3 = z * (blend * cfg->zhColor[3]);
            rz[i] = _mm_set_ps(r3, r2, r1, r0);
        }
        if (blend >= 1.0f)
            FUN_00794e60(&m.m[6], nBands, rz, buf180);
        else
            FUN_00794e70(&m.m[6], nBands, rz, buf180);
    }

    ApplyNormalizationConstants(nBands, buf180);
    out->bandsByte = (unsigned char)nOut;
    for (int i = 0; i < nOut; i++)
        out->coeffs[i] = buf180[i];
    out->sunDir = *dir;
    out->blendA = (cfg->baseB - cfg->baseA) * blend + cfg->baseA;
    out->hdr = R;
    ((float*)&out->hdr)[3] = blend;

    LightCfg* c3 = this->cfg;
    if (c3->vecBegin != c3->vecEnd) {
        int cnt = (int)(c3->vecEnd - c3->vecBegin);
        const int* pm = (nOut < cnt) ? &nOut : &cnt;
        for (int i = 0; i < *pm; i++)
            out->coeffs[i] = _mm_add_ps(this->cfg->vecBegin[i], out->coeffs[i]);
    }
}

// @ 0x007067f0
W67f0::~W67f0()
{
    void* p = pBC;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    p = pA8;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    void* q = *(void**)this;
    if (q != 0)
        ((IVoid*)q)->v1();
}

// @ 0x00706840
int W6840::GetLightingWorld(int key)
{
    void* it;
    tree.find(&it, &key);
    if (it != (char*)this + 0x30)
        return *(int*)((char*)it + 0x14);
    return 0;
}

// @ 0x00706870
int W6870::get(unsigned idx)
{
    return m0[idx >> 7] + 0x10 + (idx & 0x7f) * 0x1f0;
}

// @ 0x00706890
int W6890::get(unsigned idx)
{
    return m0[idx >> 7] + 4 + (idx & 0x7f) * 0x38;
}

// @ 0x007068c0
SP::cEnvLightingCacheEntry::cEnvLightingCacheEntry(const SP::cEnvLightingCacheEntry& x)
    : mShaderData(x.mShaderData), mPosition(x.mPosition), mRefCount(x.mRefCount), mGridIndex(x.mGridIndex)
{
}

// @ 0x00706920
unsigned W6920::next(unsigned idx)
{
    while (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 30) & 1)) {
        ++idx;
        if (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 31) & 1))
            return idx;
    }
    return 0x3fffffff;
}

// @ 0x00706980
__declspec(noinline) unsigned W6980::next(unsigned idx)
{
    while (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 30) & 1)) {
        ++idx;
        if (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 31) & 1))
            return idx;
    }
    return 0x3fffffff;
}

// @ 0x007069e0
__declspec(noinline) unsigned W69e0::next(unsigned idx)
{
    while (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 30) & 1)) {
        ++idx;
        if (!((unsigned char)(m0[idx >> 7][idx & 0x7f].mFlags >> 31) & 1))
            return idx;
    }
    return 0x3fffffff;
}

// @ 0x00706ab0
__declspec(noinline) __m128* UninitCopyVec4(__m128* first, __m128* last, __m128* out)
{    struct S {
        __m128 m;
        S(const S& o) : m(o.m) {}
    };
    const S* f = (const S*)first;
    const S* l = (const S*)last;
    S* o = (S*)out;
    for (; f != l; ++f, ++o)
        ::new ((void*)o) S(*f);
    return (__m128*)o;
}
void * operator new[](unsigned int, unsigned int, unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473d0(...);
// @ 0x00706af0
Vec20* Vec20::init(int n, int unused)
{
    int t1007, t1012, t1015, t1016, t1017;
    int t1004 = (int)this;
    if ((int)n != 0) {
        int t1006 = (int)n * 32;
        t1007 = (int)operator new[]((unsigned int)t1006, 16, 0, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 229);
    } else {
        t1007 = 0;
    }
    *(int*)t1004 = t1007;
    *(int*)((char*)t1004 + 4) = t1007;
    *(int*)((char*)t1004 + 8) = (((int)n * 32) + t1007);
    return (Vec20*)t1004;
}

// @ 0x00706b50
void CfgPool::push(const CfgRec* src)
{
    CfgRec tmp;
    tmp.i00 = src->i00;
    tmp.i04 = src->i04;
    tmp.i08 = src->i08;
    tmp.f0c = src->f0c;
    tmp.f10 = src->f10;
    tmp.f14 = src->f14;
    tmp.f18 = src->f18;
    tmp.f1c = src->f1c;
    tmp.i20 = src->i20;
    tmp.i24 = src->i24;
    tmp.i28 = src->i28;

    if ((int)(mItEnd.mpCurrentArrayPtr - begin) + 1 >= (int)cap)
        ReallocPtrArray(1, 1);

    CfgRec* node = (CfgRec*)operator new[](0xb0, s_013eb8a4, 0, 0, (char const*)((int)s_013ebb38), 0xd1);
    mItEnd.mpCurrentArrayPtr[1] = node;

    CfgRec* dst = mItEnd.mpCurrent;
    if (dst != 0) {
        volatile CfgRec* vdst = dst;
        vdst->i00 = tmp.i00;
        vdst->i04 = tmp.i04;
        vdst->i08 = tmp.i08;
        vdst->f0c = tmp.f0c;
        dst->f10 = tmp.f10;
        dst->f14 = tmp.f14;
        dst->f18 = tmp.f18;
        dst->f1c = tmp.f1c;
        dst->i20 = tmp.i20;
        dst->i24 = tmp.i24;
        dst->i28 = tmp.i28;
    }

    CfgRec** p = mItEnd.mpCurrentArrayPtr + 1;
    mItEnd.mpCurrentArrayPtr = p;
    mItEnd.mpBegin = *p;
    mItEnd.mpEnd = (CfgRec*)((char*)mItEnd.mpBegin + 0xb0);
    _ReadWriteBarrier();
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// uninitialized_copy over 0x24-byte vertices; the iterators are passed and returned as classes
struct Vertex24_00706c80 { int a; float f[8]; };
template <class T> struct VertexIter_00706c80 {
    T* mIterator;
    __forceinline VertexIter_00706c80(const VertexIter_00706c80& x) : mIterator(x.mIterator) {}
    __forceinline VertexIter_00706c80& operator++() { ++mIterator; return *this; }
    __forceinline bool operator!=(const VertexIter_00706c80& x) const { return mIterator != x.mIterator; }
};

// @ 0x00706c80 ?CopyVertices_00706c80@@YA?AU?$VertexIter_00706c80@UVertex24_00706c80@@@@U?$VertexIter_00706c80@$$CBUVertex24_00706c80@@@@0U1@@Z
VertexIter_00706c80<Vertex24_00706c80> __cdecl CopyVertices_00706c80(VertexIter_00706c80<const Vertex24_00706c80> first, VertexIter_00706c80<const Vertex24_00706c80> last, VertexIter_00706c80<Vertex24_00706c80> dest)
{
    VertexIter_00706c80<Vertex24_00706c80> current = dest;
    for (; first != last; ++first, ++current) {
        Vertex24_00706c80* const to = current.mIterator;
        if (to) {
            const Vertex24_00706c80* const from = first.mIterator;
            to->a = from->a;
            to->f[0] = from->f[0];
            float* const rest = &to->f[1];
            rest[0] = from->f[1]; rest[1] = from->f[2]; rest[2] = from->f[3]; rest[3] = from->f[4];
            rest[4] = from->f[5]; rest[5] = from->f[6]; rest[6] = from->f[7];
        }
    }
    return current;
}

struct R_s00706d00 {
    static unsigned char g_013eb8a4[];
    static unsigned char g_013ebb38[];
    static int __cdecl FUN_00f473d0(...);
};
// @ 0x00706d00
Vec10* Vec10::init(int n, int unused)
{
    int t1007, t1012, t1015, t1016, t1017;
    int t1004 = (int)this;
    if ((int)n != 0) {
        int t1006 = (int)n * 16;
        t1007 = (int)operator new[]((unsigned int)t1006, 16, 0, (char const *)((int)R_s00706d00::g_013eb8a4), 0, 0, (char const *)((int)R_s00706d00::g_013ebb38), 229);
    } else {
        t1007 = 0;
    }
    *(int*)t1004 = t1007;
    *(int*)((char*)t1004 + 4) = t1007;
    *(int*)((char*)t1004 + 8) = (((int)n * 16) + t1007);
    return (Vec10*)t1004;
}

// @ 0x00706d60
extern "C" __declspec(noinline) int FUN_00706d60(E144* first, E144* last, int result) throw(...)
{
    if (first != last) {
        do {
            void* p = first->pBC;
            if (p != 0 && *(int*)((char*)p - 4) != 0)
                operator delete[](p);
            p = first->pA8;
            if (p != 0 && *(int*)((char*)p - 4) != 0)
                operator delete[](p);
            if (first->p0 != 0)
                ((IVoid*)first->p0)->v1();
            first = (E144*)((char*)first + 0x144);
            result += 0x144;
        } while (first != last);
    }
    return result;
}

// @ 0x00706dd0
LightCfg::LightCfg()
{
    const float one = DAT_01485720;
    const float negOne = g_negOne;

    m00 = 0;
    m04 = 0;
    m08 = g_litTriple.x;
    m0c = g_litTriple.y;
    m10 = g_litTriple.z;
    m14 = one;
    m20 = negOne;
    m18 = 0.0f;
    m1c = 0.0f;
    m24 = g_litTriple.x;
    m28 = g_litTriple.y;
    m2c = g_litTriple.z;
    m30 = one;
    m34 = 0.0f;
    m38 = 0.0f;
    m3c = negOne;
    m40 = g_litTriple.x;
    m44 = g_litTriple.y;
    m48 = g_litTriple.z;
    m4c = one;
    m50 = 0.0f;
    m54 = 0.0f;
    m58 = negOne;
    m5c = g_litTriple.x;
    m60 = g_litTriple.y;
    m64 = g_litTriple.z;
    m68 = one;
    m6c = 0.0f;
    m70 = 0.0f;
    m74 = negOne;
    m78 = g_litTriple.x;
    m7c = g_litTriple.y;
    m80 = g_litTriple.z;
    m84 = one;
    m88 = kDefaultRiseSetScale;
    m8c = 0.0f;
    m90 = 0.0f;
    m94 = 0.0f;
    m98 = g_litTriple.x;
    m9c = g_litTriple.y;
    ma0 = g_litTriple.z;
    ma4 = 0;
    a8Begin = 0;
    a8End = 0;
    a8Cap = 0;
    vecBegin = 0;
    vecEnd = 0;
    vecCap = 0;
    md4 = one;
    md8 = one;
    md0 = 0.0f;
    groundScaleB = 0.0f;
    groundScaleA = 0.0f;
    riseBias = g_f13ec480;
    riseScale = kDefaultRiseSetScale;
    setBias = g_f13ec480;
    const float v12c = g_f13ec5b4;
    setScale = kDefaultRiseSetScale;
    baseA = 0.0f;
    baseB = 0.0f;
    m12c = v12c;
    const float v138 = g_f1471064;
    m130 = 0.0f;
    mDecalColourScale = v138;
    mDecalRadius = g_f13f08c0;
    m134 = 1;
    m140 = 0.0f;
    me4.x = g_litQuad.x;
    me4.y = g_litQuad.y;
    me4.z = g_litQuad.z;
    me4.w = g_litQuad.w;
    mf4.x = g_litQuad.x;
    mf4.y = g_litQuad.y;
    mf4.z = g_litQuad.z;
    mf4.w = g_litQuad.w;
    *(uint32_t*)&zhColor[0] = g_litQuad.x;
    *(uint32_t*)&zhColor[1] = g_litQuad.y;
    *(uint32_t*)&zhColor[2] = g_litQuad.z;
    *(uint32_t*)&zhColor[3] = g_litQuad.w;
}

// @ 0x007070d0
void SP::cLightingWorld::UpdateLightPosition(unsigned int id, cSPVector3 const & pos)
{
    int iVar7 = (id & 0x7f) * 0xc4;
    int iVar5 = (id >> 7) * 4;
    int iVar6 = *reinterpret_cast<int*>(*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x428) + iVar5);
    char* entry = (char*)iVar6 + 4 + iVar7;
    if (entry[0x24] != 0) {
        int cell = *reinterpret_cast<int*>(*reinterpret_cast<int*>(entry + 0x28) + 4) * 0x20;
        float* p = (float*)(*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x5d4) + cell + 0x10);
        p[0] = pos.x;
        p[1] = pos.y;
        p[2] = pos.z;
        ++*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x5fc);
        *reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x660) = 1;
    }
    int* p20 = *reinterpret_cast<int**>(entry + 0x20);
    if (p20) {
        if (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x448) == 0) {
            *reinterpret_cast<int*>(entry + 0x20) = 0;
        } else {
            p20[1] = *reinterpret_cast<const int*>(&pos.x);
            p20[2] = *reinterpret_cast<const int*>(&pos.y);
            *reinterpret_cast<uint16_t*>(p20) |= 4;
            ++*reinterpret_cast<uint16_t*>(reinterpret_cast<char*>(p20) + 2);
            p20[3] = *reinterpret_cast<const int*>(&pos.z);
            void* mgr = *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x448);
            (reinterpret_cast<void(__thiscall*)(void*, int*)>((*reinterpret_cast<void***>(mgr))[5]))(mgr, p20);
        }
    }
    float* out = (float*)(*reinterpret_cast<int*>(*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x428) + iVar5) + 0x14 + iVar7);
    out[0] = pos.x;
    out[1] = pos.y;
    out[2] = pos.z;
}

// @ 0x00707270
void cLightingWorld::RemoveLightFromList(uint32_t id, int index, int* list)
{
    struct LocalLightSlot {
        uint32_t mHeader;
        SP::cLocalLightInfo mInfo;
    };
    LocalLightSlot** blocks = *reinterpret_cast<LocalLightSlot***>(reinterpret_cast<char*>(this) + 0x428);
    SP::cLocalLightInfo* entry = &blocks[id >> 7][id & 0x7f].mInfo;
    uint32_t lastId = *reinterpret_cast<uint32_t*>(list[6] - 4);
    if (lastId != id) {
        SP::cLocalLightInfo::cCellInfo* cellInfo = &entry->mCells.mpBegin[index];
        int cellId = cellInfo->mCellID;
        int cellIndex = cellInfo->mIndex;
        SP::cLocalLightInfo* other = &blocks[lastId >> 7][lastId & 0x7f].mInfo;
        int count = static_cast<int>(other->mCells.mpEnd - other->mCells.mpBegin);
        for (int i = 0; i < count; ++i) {
            if (other->mCells.mpBegin[i].mCellID == cellId)
                other->mCells.mpBegin[i].mIndex = cellIndex;
        }
        int* dst = reinterpret_cast<int*>(list[0] + cellIndex * 0x20);
        int* src = reinterpret_cast<int*>(list[1] - 0x20);
        for (int k = 0; k < 8; ++k)
            dst[k] = src[k];
        *reinterpret_cast<int*>(list[5] + cellIndex * 4) = *reinterpret_cast<int*>(list[6] - 4);
    }
    list[1] -= 0x20;
    list[6] -= 4;
    ++list[10];
    entry->mCells.mpBegin[index].mCellID = -1;
    entry->mCells.mpBegin[index].mIndex = -1;
}

// Declarations the functions below use (from s007070d0.cpp).
void __cdecl AddSphereLighting(float x, float y, float z, float w, int count, int base,
                               int dst);

// @ 0x00707370
void cLightingWorld::UpdateLocalLightSample(int* info)
{
    float* pfVar1 = (float*)(*(int*)(*(int*)((char*)this + 0x608) + ((uint32_t)info[9] >> 7) * 4)
                             + 0x10 + (info[9] & 0x7f) * 0x1e0);
    float* pSrc;
    if (info[10] < 0)
        pSrc = (float*)((char*)this + 0x260);
    else
        pSrc = (float*)(*(int*)(*(int*)((char*)this + 0x594) + ((uint32_t)info[10] >> 7) * 4)
                        + 0x10 + (info[10] & 0x7f) * 0x1f0);
    for (int k = 0; k < 0x70; ++k)
        pfVar1[k] = pSrc[k];
    *((uint8_t*)pfVar1 + 1) = *(uint8_t*)((char*)this + 0x38);
    float fVar7;
    if (*(char*)((char*)this + 0x424) != 0)
        fVar7 = pfVar1[0xb];
    else
        fVar7 = 1.0f;
    fVar7 = *(float*)&info[7] * fVar7;
    if (0.0f < fVar7) {
        int uVar3 = *(int*)((char*)this + 0x5d4);
        if (uVar3 != *(int*)((char*)this + 0x5d8)) {
            Vector4 val;
            val.f[0] = *(float*)&info[3];
            val.f[1] = *(float*)&info[4];
            val.f[2] = *(float*)&info[5];
            val.f[3] = fVar7;
            AddSphereLighting(val.f[0], val.f[1], val.f[2], val.f[3],
                              (*(int*)((char*)this + 0x5d8) - uVar3) >> 5, uVar3,
                              (int)(pfVar1 + 0xc));
        }
        int li = info[8];
        if (li >= 0) {
            int* piVar2 = (int*)(*(int*)(*(int*)((char*)this + 0x63c) + ((uint32_t)li >> 7) * 4)
                                 + 4 + (li & 0x7f) * 0x38);
            int base = piVar2[0];
            Vector4 val;
            val.f[0] = *(float*)&info[3];
            val.f[1] = *(float*)&info[4];
            val.f[2] = *(float*)&info[5];
            val.f[3] = fVar7;
            AddSphereLighting(val.f[0], val.f[1], val.f[2], val.f[3],
                              (piVar2[1] - base) >> 5, base, (int)(pfVar1 + 0xc));
        }
    }
    *info = (int)pfVar1;
}

// @ 0x007074e0
void cLightingWorld::CreateEnvLightSample(SP::cEnvLightingCacheEntry* pEntry, const cSPVector3* pPos, int gridIndex)
{
    pEntry->mPosition = *pPos;
    pEntry->mShaderData = *reinterpret_cast<SP::cShaderDataLightingInfo*>(reinterpret_cast<char*>(this) + 0x260);
    pEntry->mRefCount = 0;
    pEntry->mGridIndex = gridIndex;
    ((EnvLW*)this)->UpdateEnvLightSample((EnvSample*)((EnvSample*)((EnvSample*)pEntry)));
}

// @ 0x00707540
void SlotVec28::Release(uint32_t idx)
{
    uint32_t* slot = (uint32_t*)((idx & 0x7f) * 0x1f0 + *(int*)((char*)mpBlocks + (idx >> 7) * 4));
    const uint32_t nextFree = *(volatile uint32_t*)&mField1c;   // read before the slot
    *slot = (*slot & 0xc0000000) | (nextFree & 0x3fffffff) | 0x80000000;
    mField1c = idx;
    if (mField18 == idx)
        mField18 = Next(idx);
}

// @ 0x00707590
void SlotVec28::ReleaseDestroy(uint32_t idx)
{
    uint32_t* slot = (uint32_t*)((idx & 0x7f) * 0x1e0 + *(int*)((char*)mpBlocks + (idx >> 7) * 4));
    const uint32_t nextFree = *(volatile uint32_t*)&mField1c;   // read before the slot
    *slot = (*slot & 0xc0000000) | (nextFree & 0x3fffffff) | 0x80000000;
    mField1c = idx;
    if (mField18 == idx)
        mField18 = DestroyNext(idx);
}

// @ 0x007075e0
void SlotDeque::DestroyAll(int)
{
    while (mpBegin != mpEnd) {
        if (mField14 == 0) {
            g_pAlloc->Destroy(mpEnd[-1]);
            mpEnd -= 1;
            mField14 = 0x7f;
        } else {
            --mField14;
        }
    }
}

// @ 0x00707660
Vector4* CopyVec4(Vector4* first, Vector4* last, Vector4* result)
{
    for (; first != last; ++first, ++result)
        *(__m128*)result = *(const __m128*)first;
    return result;
}

// @ 0x00707690
__declspec(noinline) void Rbtree::DoNukeSubtree(NukeNode* first, NukeNode* last)
{
    for (; first < last; first = (NukeNode*)((char*)first + 0x144)) {
        if (first->mpBC && ((int*)first->mpBC)[-1] != 0)
            EastlFree(first->mpBC);
        if (first->mpA8 && ((int*)first->mpA8)[-1] != 0)
            EastlFree(first->mpA8);
        if (first->mpObj)
            first->mpObj->slot1();
    }
}

// @ 0x007076f0
__declspec(noinline) Vector4* CopyBackVec4(Vector4* first, Vector4* last, Vector4* resultEnd)
{
    while (last != first)
        *(__m128*)--resultEnd = *(const __m128*)--last;
    return resultEnd;
}

// @ 0x00707720
void Buf28::Free()
{
    void* p = mpBlock;
    if (p && p != mpDefault)
        EastlFree(p);
}

// @ 0x00707740
void cRetailLightingWorld::ReleaseLocalLightSample(SP::cLightingInfoInternal* info)
{
    if (info->mEnvCacheID >= 0)
        info->mShaderData = &mEnvLightingCache[info->mEnvCacheID].mShaderData;
    else
        info->mShaderData = &mGlobalShaderDataLightingInfo;
    mLocalLightingCache.destroy(info->mLocalCacheID);
    info->mLocalCacheID = -1;
}

// @ 0x00707790
void cRetailLightingWorld::ReleaseEnvEntry(SP::cLightingInfoInternal* info)
{
    SP::cEnvLightingCacheEntry& entry = mEnvLightingCache[info->mEnvCacheID];
    if (--entry.mRefCount == 0) {
        if (entry.mGridIndex >= 0)
            mEnvGridMap.mpBegin[entry.mGridIndex] = -1;
        mEnvLightingCache.destroy(info->mEnvCacheID);
    }
    info->mEnvCacheID = -1;
}

// @ 0x007077f0
// eastl::vector<Vector4>::operator=.
Vec4& Vec4::operator=(const Vec4& x)
{
    if (&x != this) {
        const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            Vector4* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                EastlFree(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            CopyVec4((Vector4*)x.mpBegin, (Vector4*)(x.mpBegin + (mpEnd - mpBegin)), mpBegin);
            UninitCopyVec4((Vector4*)(x.mpBegin + (mpEnd - mpBegin)), (Vector4*)x.mpEnd, mpEnd);
        } else {
            CopyVec4((Vector4*)x.mpBegin, (Vector4*)x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00707a00
Vector4* Vec4::DoInsertValues(Vector4* position, Vector4* source)
{    Vector4* pEnd = mpEnd;
    Vector4* dst = position;
    Vector4* src = source;
    if (source != pEnd) {
        do {
            *(__m128*)dst = *(const __m128*)src;
            ++dst;
            if ((uintptr_t)src & 0x100)
                ++src;
            else
                ++src;
        } while (src != pEnd);
    }
    mpEnd -= source - position;
    return position;
}

void* operator new[](size_t size, size_t alignment, size_t alignmentOffset, const char* pName, int flags,
                     unsigned debugFlags, const char* pFile, int line);  // 0x00f473d0

// @ 0x00707a50
void Vec32::DoInsertValue(V32_s0070_70d0* position, const V32_s0070_70d0* value)
{
    struct Item {
        __m128 mvFirst;
        __m128 mvSecond;
        Item(const Item& x) : mvFirst(x.mvFirst), mvSecond(x.mvSecond) {}
        Item& operator=(const Item& x)
        {
            mvFirst = x.mvFirst;
            mvSecond = x.mvSecond;
            return *this;
        }
        static void* operator new(unsigned, void* p) { return p; }
    };
    struct ItemVector {
        Item* mpBegin;
        Item* mpEnd;
        Item* mpCapacity;
    };
    ItemVector* const self = reinterpret_cast<ItemVector*>(this);
    Item* positionItem = reinterpret_cast<Item*>(position);
    if (self->mpEnd != self->mpCapacity) {
        const Item* pValue = reinterpret_cast<const Item*>(value);
        if (pValue >= positionItem && pValue < self->mpEnd)
            ++pValue;
        new ((void*)self->mpEnd) Item(*(self->mpEnd - 1));
        CopyBack32(reinterpret_cast<V32_s0070_70d0*>(positionItem),
                   reinterpret_cast<V32_s0070_70d0*>(self->mpEnd - 1),
                   reinterpret_cast<V32_s0070_70d0*>(self->mpEnd));
        *positionItem = *pValue;
        ++self->mpEnd;
    } else {
        const unsigned nOldSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nNewSize = nOldSize > 0 ? 2 * nOldSize : 1;
        Item* const pNewData = nNewSize
            ? (Item*)new (0x10, 0, s_013eb8a4, 0, 0, s_013ebb38, 0xe5) char[nNewSize * sizeof(Item)]
            : 0;
        Item* pNewEnd = reinterpret_cast<Item*>(UninitCopy32(reinterpret_cast<V32_s0070_70d0*>(self->mpBegin),
                                                             reinterpret_cast<V32_s0070_70d0*>(positionItem),
                                                             reinterpret_cast<V32_s0070_70d0*>(pNewData)));
        new ((void*)pNewEnd) Item(*reinterpret_cast<const Item*>(value));
        pNewEnd = reinterpret_cast<Item*>(UninitCopy32(reinterpret_cast<V32_s0070_70d0*>(positionItem),
                                                       reinterpret_cast<V32_s0070_70d0*>(self->mpEnd),
                                                       reinterpret_cast<V32_s0070_70d0*>(++pNewEnd)));
        if (self->mpBegin && ((int*)self->mpBegin)[-1])
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

Vector4* UninitCopyVec4(Vector4* first, Vector4* last, Vector4* result)
{
    Vector4* p = result;
    for (; first != last; ++first, ++p)
        *(__m128*)p = *(const __m128*)first;
    return p;
}

SseVec4* UninitCopyVec4(SseVec4* first, SseVec4* last, SseVec4* result);        // 0x00706ab0
SseVec4* CopyBackVec4(SseVec4* first, SseVec4* last, SseVec4* resultEnd);       // 0x007076f0

// eastl::uninitialized_fill_n
static __forceinline void UninitFillN(SseVec4* first, uint32_t n, const SseVec4& value)
{
    for (; n > 0; --n, ++first)
        new (first) SseVec4(value);
}

// @ 0x00707b70
// eastl::vector<Vector4>::DoInsertValues(position, n, value)
template <> void SpVector<SseVec4>::InsertValuesAt(SseVec4* position, uint32_t n, const SseVec4& value)
{
    if (n <= static_cast<uint32_t>(mpCapacity - mpEnd)) {
        if (n > 0) {
            const SseVec4 temp = value;
            const uint32_t nExtra = static_cast<uint32_t>(mpEnd - position);
            SseVec4* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyVec4(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackVec4(position, pEnd - n, pEnd);
                fill_705e90(&position->m, &(position + n)->m, &temp.m);
            } else {
                fill_705ec0(&pEnd->m, n - nExtra, &temp.m);
                mpEnd += n - nExtra;
                UninitCopyVec4(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill_705e90(&position->m, &pEnd->m, &temp.m);
            }
        }
    } else {
        const uint32_t nPrevSize = static_cast<uint32_t>(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        SseVec4* const pNewData = nNewSize ? static_cast<SseVec4*>(operator new[](nNewSize * sizeof(SseVec4), 16, 0,
                                      s_013eb8a4, 0, 0, s_013ebb38, 0xe5)) : 0;
        SseVec4* const pOldBegin = mpBegin;
        SseVec4* pNewEnd = UninitCopyVec4(pOldBegin, position, pNewData);
        UninitFillN(pNewEnd, n, value);
        SseVec4* const pOldEnd = mpEnd;
        pNewEnd = UninitCopyVec4(position, pOldEnd, pNewEnd + n);
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            EastlFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// EASTL vector<8-byte POD>::DoInsertValues (shared COMDAT body), as a view.
struct InsBE { unsigned int a, b; };
struct InsBTag { InsBTag() {} };
template <class P> struct InsBIt {
    P mIterator;
    explicit InsBIt(P p) : mIterator(p) {}
};
InsBIt<InsBE*> __cdecl InsBUninitMove(InsBIt<InsBE*> first, InsBIt<InsBE*> last, InsBIt<InsBE*> dest, InsBTag);   // 0x0076ffd0
inline InsBE* InsBUMP(InsBE* first, InsBE* last, InsBE* result)
{
    const InsBIt<InsBE*> i(InsBUninitMove(InsBIt<InsBE*>(first), InsBIt<InsBE*>(last), InsBIt<InsBE*>(result), InsBTag()));
    return i.mIterator;
}
InsBE* __cdecl InsBCopyBackward(InsBE* first, InsBE* last, InsBE* resultEnd);      // 0x0073fe50
void __cdecl InsBFill(InsBE* first, InsBE* last, const InsBE& value);           // 0x00a52da0
void __cdecl InsBFillN(InsBE* first, unsigned int n, const InsBE& value);    // 0x006ac440
InsBE* __cdecl InsBUninitCopy(InsBE* first, InsBE* last, InsBE* dest);             // 0x0099efa0
void* __cdecl InsBAlloc(unsigned int, const char*, int, int, const char*, int);   // 0x00f473a0
inline void InsBFillNInline(InsBIt<InsBE*> first, unsigned int n, const InsBE& value, InsBTag)
{
    InsBIt<InsBE*> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        InsBE* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}
struct InsBVec {
    InsBE* mpBegin;
    InsBE* mpEnd;
    InsBE* mpCapacity;
    int mAllocName;
    InsBE* mpPoolBegin;
    __forceinline void DoInsertValues(InsBE* position, unsigned int n, const InsBE& value)
    {
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const InsBE temp = value;
                const unsigned int nExtra = (unsigned int)(mpEnd - position);
                InsBE* const pEnd = mpEnd;
                if (n < nExtra) {
                    InsBUMP(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    InsBCopyBackward(position, pEnd - n, pEnd);
                    InsBFill(position, position + n, temp);
                } else {
                    InsBFillN(pEnd, n - nExtra, temp);
                    mpEnd += n - nExtra;
                    InsBUMP(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    InsBFill(position, pEnd, temp);
                }
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            InsBE* const pNewData = nNewSize ? (InsBE*)InsBAlloc(nNewSize * 8, "Graphics", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            InsBE* pNewEnd = InsBUninitCopy(mpBegin, position, pNewData);
            InsBFillNInline(InsBIt<InsBE*>(pNewEnd), n, value, InsBTag());
            pNewEnd = InsBUninitCopy(position, mpEnd, pNewEnd + n);
            if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

// @ 0x00707d10
void Vec8::DoInsertValues(char* position, uint32_t n, const void* value)
{
    ((InsBVec*)this)->DoInsertValues((InsBE*)position, n, *(const InsBE*)value);
}

// @ 0x00707ed0
void SlotVecC4::DestroyEntry(uint32_t idx)
{
    uint32_t* slot = (uint32_t*)((idx & 0x7f) * 0xc4 + *(int*)((char*)mpBlocks + (idx >> 7) * 4));
    void* p = *(void**)((char*)slot + 0x2c);
    if (p && p != *(void**)((char*)slot + 0x3c))
        EastlFree(p);
    uint32_t bits = mField1c;
    _ReadWriteBarrier();
    uint32_t old = *slot;
    *slot = (old & 0xc0000000) | (bits & 0x3fffffff) | 0x80000000;
    mField1c = idx;
    if (mField18 == idx)
        mField18 = ((W6920*)this)->next(idx);
}

// @ 0x00707f40
void Deque38::PopDestroy()
{
    Elem38* elem = ((Elem38**)mpData)[-1] + mIndex14;
    unsigned char ownershipBit = (unsigned char)((unsigned)elem->mTag >> 31);
    if ((ownershipBit & 1) == 0) {
        elem->mList.~IntrusiveList();
        if (elem->mp18 && ((int*)elem->mp18)[-1] != 0)
            EastlFree(elem->mp18);
        if (elem->mp4 && ((int*)elem->mp4)[-1] != 0)
            EastlFree(elem->mp4);
    }
    if (mIndex14 == 0) {
        g_pAlloc->Destroy((void*)*(int*)((char*)mpData - 4));
        mpData = (char*)mpData - 4;
        mIndex14 = 0x7f;
        return;
    }
    --mIndex14;
}

// @ 0x00707fd0
VecSHO& VecSHO::operator=(const VecSHO& x)
{
    return VectorCopy::assign(*this, x, &VecSHO::DoRealloc, CopySHO, UninitCopySHO, static_cast<void (*)(void*)>(&::operator delete[]));
}

// 0x0076ffd0 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct CellTag_708340 {};
// eastl::generic_iterator: user constructors (so it is returned through a hidden slot) but the implicit copy ctor.
template <typename It> struct CellGenIter_708340 {
    It mIterator;
    CellGenIter_708340() : mIterator(It()) {}
    explicit CellGenIter_708340(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
CellGenIter_708340<CellInfo_s0070_8100*> __cdecl CellUninitCopy_708340(CellGenIter_708340<const CellInfo_s0070_8100*> first,
                                                                     CellGenIter_708340<const CellInfo_s0070_8100*> last,
                                                                     CellGenIter_708340<CellInfo_s0070_8100*> result, CellTag_708340 tag);
// eastl::copy for a non-trivial forward range: element-wise assignment.
static __forceinline CellInfo_s0070_8100* CellCopy_708340(const CellInfo_s0070_8100* first, const CellInfo_s0070_8100* last,
                                                          CellInfo_s0070_8100* result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}
// @ 0x00708340
// eastl::vector::DoAssignFromIterator for a forward range (fixed_vector storage at +0x10).
__declspec(noinline) void VecCell::assign(const CellInfo_s0070_8100* first, const CellInfo_s0070_8100* last, int)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        CellInfo_s0070_8100* const pNewData = DoRealloc(n, first, last);
        if (mpBegin && mpBegin != mpInline)
            EastlFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = mpCapacity = mpBegin + n;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        CellInfo_s0070_8100* const pNewEnd = CellCopy_708340(first, last, mpBegin);
        mpEnd = pNewEnd;
    } else {
        const CellInfo_s0070_8100* const position = first + (mpEnd - mpBegin);
        CellCopy_708340(first, position, mpBegin);
        CellTag_708340 tag;
        const CellGenIter_708340<CellInfo_s0070_8100*> i(CellUninitCopy_708340(CellGenIter_708340<const CellInfo_s0070_8100*>(position),
                                                                                CellGenIter_708340<const CellInfo_s0070_8100*>(last),
                                                                                CellGenIter_708340<CellInfo_s0070_8100*>(mpEnd), tag));
        mpEnd = i.base();
    }
}

// @ 0x00708100 ??0cRetailLightingConfig@SP@@QAE@ABV01@@Z   (compiler-generated copy constructor, emitted for the range below)

// @ 0x00708500
SP::cRetailLightingConfig* UninitCopyLightingConfig(const SP::cRetailLightingConfig* first, const SP::cRetailLightingConfig* last,
                                                    SP::cRetailLightingConfig* dst)
{
    for (; first != last; ++first, ++dst)
        ::new (dst) SP::cRetailLightingConfig(*first);
    return dst;
}

// @ 0x00708590
extern void RW_0x702500();
void FUN_00708590() { RW_0x702500(); }

// @ 0x007085a0
void cRetailLightingWorld::RemoveLight(unsigned lightID)
{
    SP::cLocalLightInfo& info = mLocalLights[lightID];
    if (info.mGlobal) {
        ((cLightingWorld*)this)->RemoveLightFromList(lightID, 0, (int*)&mGlobalLights);
        if (mGlobalLights.mLightArray.empty()) {
            for (LWGlobalSamples::iterator it = mGlobalSamples.begin(), end = mGlobalSamples.end(); it != end; ++it)
                ReleaseLocalLightSample(&*it);
        }
        mLocalLightingUpdateNeeded = true;
    }
    --mNumLocalLights;
    if (mDecalManager.mp && info.mDecal)
        mDecalManager.mp->RemoveDecal(info.mDecal);
    mLocalLights.destroy(lightID);
}

// @ 0x00708710
void cLightingWorld_s0070_8100::DestroyLightingInfo(void* infoPtr)
{
    if (infoPtr == reinterpret_cast<char*>(this) + 0x420)
        return;
    struct LightingInfoLink {
        LightingInfoLink* mpNext;
        LightingInfoLink* mpPrev;
    };
    struct LightingInfoNode {
        void* mShaderData;
        LightingInfoLink mLink;
        char mData[0x14];
        int mReserved20;
        int mLocalCacheIdx;
        int mEnvCacheIdx;
    };
    LightingInfoNode* node = static_cast<LightingInfoNode*>(infoPtr);
    bool hasEnv = node->mEnvCacheIdx >= 0;
    void* entry = infoPtr;
    if (hasEnv)
        ((cRetailLightingWorld*)this)->ReleaseEnvEntry((SP::cLightingInfoInternal*)node);
    if (node->mLocalCacheIdx >= 0) {
        reinterpret_cast<SlotVec28*>(reinterpret_cast<char*>(this) + 0x608)->ReleaseDestroy(
            static_cast<uint32_t>(node->mLocalCacheIdx));
        node->mLocalCacheIdx = -1;
    }
    node->mReserved20 = -1;
    _ReadWriteBarrier();
    LightingInfoLink* prev = node->mLink.mpPrev;
    LightingInfoLink* next = node->mLink.mpNext;
    prev->mpNext = next;
    next->mpPrev = prev;
    node->mLink.mpNext = 0;
    node->mLink.mpPrev = 0;
    LightFreeVec* freeList = reinterpret_cast<LightFreeVec*>(reinterpret_cast<char*>(this) + 0x478);
    void** end = freeList->mpEnd;
    if (end < freeList->mpCapacity) {
        freeList->mpEnd = end + 1;
        if (end)
            *end = node;
    } else {
        freeList->DoInsertValue(end, entry);
    }
}

// @ 0x007087a0
void ClearVec::clear()
{    int n = (int)(mpEnd - mpBegin);
    for (int i = 0; i < n; ++i)
        ReleaseElem(mpBegin[i]);
    void** first = mpBegin;
    void** last = mpEnd;
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    *(void** volatile*)&mpEnd -= last - first;
    void* extra = *(void* volatile*)&mpExtra;
    if (extra) {
        ReleaseElem(extra);
        mpExtra = 0;
    }
}

// @ 0x00708810
void cLightingWorld_s0070_8100::AddLocalSample(uint32_t id, int index, SampleVec* vec)
{
    char* entry = (char*)(*(int*)(*(int*)((char*)this + 0x428) + ((uint32_t)id >> 7) * 4))
                  + 4 + (id & 0x7f) * 0xc4;
    *(int*)(*(int*)(entry + 0x28) + 4 + index * 8) =
        (int)(((char*)vec->mpEnd - (char*)vec->mpBegin) >> 5);
    V32_s0070_8100* p = vec->mpEnd;
    if (p < vec->mpCapacity) {
        vec->mpEnd = p + 1;
    } else {
        V32_s0070_8100 tmp;
        vec->DoInsertValue(p, &tmp);
    }
    V32_s0070_8100* dst = (V32_s0070_8100*)((char*)vec->mpEnd - 0x20);
    const V32_s0070_8100* src = (const V32_s0070_8100*)entry;
    dst->u[0] = src->u[0];
    dst->u[1] = src->u[1];
    dst->u[2] = src->u[2];
    dst->u[3] = src->u[7];
    dst->u[4] = src->u[4];
    dst->u[5] = src->u[5];
    dst->u[6] = src->u[6];
    dst->u[7] = src->u[3];
    uint32_t* ip = vec->mIds.mpEnd;
    if (ip < vec->mIds.mpCapacity) {
        vec->mIds.mpEnd = ip + 1;
        if (ip)
            *ip = id;
    } else {
        uint32_t local = id;
        ((SpUIntVector*)&vec->mIds)->DoInsertValue(ip, local);
    }
    ++vec->mCount;
}

// Retail inlines the base destructors into ~cLightingManager.
inline SP::cILightingManager::~cILightingManager() {}
inline EA::Messaging::IHandlerRC::~IHandlerRC() {}
inline EA::Messaging::IHandler::~IHandler() {}

template <typename M> __forceinline void EraseNodes_s00708900(M& nodes)
{
    ((Tree00d0c930*)&nodes)->Erase((Node00d0c930*)nodes.mAnchor.mpNodeParent);
}

// @ 0x00708900
SP::cLightingManager::~cLightingManager()
{
    // eastl::map has no destructor in eastl/map.h: free the nodes here, ahead of mLightingStates' destructor
    EraseNodes_s00708900(mIDToWorldMap);
}

// @ 0x007089a0 ??4cRetailLightingConfig@SP@@QAE (compiler-generated copy assignment, emitted for the copies below)

// @ 0x00708d90
void Vec8b::resize(uint32_t n)
{
    const uint32_t size = (uint32_t)((mpEnd - mpBegin) >> 3);
    if (n > size) {
        uint64_t z = 0;
        ((Vec8*)this)->DoInsertValues(mpEnd, n - size, &z);
    } else {
        Erase(mpBegin + n * 8, mpEnd);
    }
}

// A vector that starts in a 0x400-byte buffer in the object itself (eastl::fixed_vector), filled from a range.
struct InputIteratorTag {};
struct FixedVecBase400 {
    char* mpBegin;             // +0x00
    char* mpEnd;               // +0x04
    char* mpCapacity;          // +0x08
    void* mUnkC;               // +0x0c
    char* mpFixed;             // +0x10
    int   mUnk14[3];           // +0x14
    FixedVecBase400(char* fixedBuf) : mpFixed(fixedBuf) {}
    ~FixedVecBase400();
};
struct FixedVec400 : FixedVecBase400 {
    char mBuffer[0x400];       // +0x20
    FixedVec400(int first, int last);
    void DoAssignFromIterator(int first, int last, InputIteratorTag);   // 0x0077d800
};

// @ 0x00708df0
__declspec(noinline) FixedVec400::FixedVec400(int first, int last)
    : FixedVecBase400(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 0x400;
    InputIteratorTag tag;
    DoAssignFromIterator(first, last, tag);
}

// @ 0x00708e60
__declspec(noinline) void LightElementVector::resize(uint32_t n)
{    struct Elem16 { uint32_t d[4]; };
    Elem16* end = (Elem16*)mpEnd;
    Elem16* begin = (Elem16*)mpBegin;
    const uint32_t size = (uint32_t)(end - begin);
    if (n > size) {
        Elem16 buf;
        DoInsertValues16((char*)end, n - size, &buf);
        return;
    }
    Elem16* mid = begin + n;
    copy_705250((char*)end, (char*)end, (char*)mid);
    ((Elem16*&)mpEnd) -= (end - mid);}

#include "eastl/memory.h"

// @ 0x00708ec0
template SP::cRetailLightingConfig* eastl::copy_impl::do_copy<SP::cRetailLightingConfig>(SP::cRetailLightingConfig*, SP::cRetailLightingConfig*, SP::cRetailLightingConfig*);

// @ 0x00708f00
template SP::cRetailLightingConfig* eastl::copy_backward_impl::do_copy<SP::cRetailLightingConfig>(SP::cRetailLightingConfig*, SP::cRetailLightingConfig*, SP::cRetailLightingConfig*);

// ---- helpers of slice s00708f40 (ApplyGlobalState), kept as local stand-ins ----
struct RGB3_s0070_8f40 { float r, g, b; };
struct LoopState_s0070_8f40 { unsigned off; unsigned i; };
extern unsigned g_softDirty_s0070_8f40;            // 0x016f9528
extern float   g_gsAmbient_s0070_8f40[3];          // 0x016f9598
extern void*   g_gsLights_s0070_8f40[8];           // 0x016f9574
extern const float g_kOrigin_s0070_8f40[3];        // 0x01629858
extern const float g_kIdentity_s0070_8f40[9];      // 0x016299ac
void __cdecl SetShaderData_s0070_8f40(unsigned short id, const void* data, char force);   // 0x00777ae0
void __cdecl EAFreeLw_s0070_8f40(void* p);                                               // 0x00f47380
void __cdecl RemoveNormalizationConstants_s0070_8f40(int n, float* coeffs);              // 0x00783830
void __cdecl ApplyNormalizationConstants_s0070_8f40(int n, float* coeffs);               // 0x00783590
void __cdecl ConvolveCoefficients_s0070_8f40(float* a, int n, float* b, float* out);     // 0x00795eb0
bool __cdecl Mat33NotEqual_s0070_8f40(const float* a, const float* b);                   // 0x0041dd90
struct Mat33_s0070_8f40 {
    float m[9];
    Mat33_s0070_8f40(const float* src);
};
struct Xform_s0070_8f40 {
    uint16_t mFlags;        // +0x00 (bit 1: rotation present, bit 2: position)
    uint16_t mVersion;      // +0x02
    float mPos[3];          // +0x04
    float mScale;           // +0x10
    Mat33_s0070_8f40 mRot;  // +0x14
    Xform_s0070_8f40() : mRot(g_kIdentity_s0070_8f40)
    {
        mVersion = 0;
        mPos[0] = g_kOrigin_s0070_8f40[0];
        mPos[1] = g_kOrigin_s0070_8f40[1];
        mFlags = 0;
        mPos[2] = g_kOrigin_s0070_8f40[2];
        mScale = 1.0f;
    }
    Xform_s0070_8f40& operator=(const Xform_s0070_8f40& o);
};
struct XformSource_s0070_8f40 {
    void GetTransform(Xform_s0070_8f40* out);   // 0x007c40f0
};
struct Light_s0070_8f40 {
    char pad00[0x20];
    Vector4_s0070_8f40 mDir;           // +0x20
    Vector4_s0070_8f40 mPos;           // +0x30
};
struct ScratchCoeffs_s0070_8f40 {
    float* mpBegin;
    float* mpEnd;
    float* mpCap;
    uint32_t pad0c;
    float* mpPoolBegin;
    uint32_t pad14[3];
    float mBuf[256];
    ScratchCoeffs_s0070_8f40(const Vector4_s0070_8f40* first, const Vector4_s0070_8f40* last);  // 0x00708df0
    ~ScratchCoeffs_s0070_8f40() { if (mpBegin && mpBegin != mpPoolBegin) EAFreeLw_s0070_8f40(mpBegin); }
};
struct IConfigOwner_s0070_8f40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Query(uint32_t id, void* out);   // +0x24
};

// @ 0x00708f40
void cLightingWorld_s0070_8f40::ApplyGlobalState(void* state)
{
    XformSource_s0070_8f40* src = (XformSource_s0070_8f40*)state;
    LoopState_s0070_8f40 st;
    RGB3_s0070_8f40 amb;
    amb.r = mAmbient[0];
    amb.g = mAmbient[1];
    amb.b = mAmbient[2];
    g_softDirty_s0070_8f40 |= 0x20;
    *(RGB3_s0070_8f40*)g_gsAmbient_s0070_8f40 = amb;

    Xform_s0070_8f40 t;
    src->GetTransform(&t);
    *(float*)((char*)this + 0xd4) = t.mPos[0];
    *(float*)((char*)this + 0xd8) = t.mPos[1];
    *(float*)((char*)this + 0xdc) = t.mPos[2];

    Config* cfg = mCfg;
    if (cfg) {
        if (*(bool*)((char*)cfg + 0xa4))
            *(Xform_s0070_8f40*)((char*)this + 0x64) = t;
        Xform_s0070_8f40* xf = (Xform_s0070_8f40*)((char*)this + 0x64);
        Xform_s0070_8f40& prev = *(Xform_s0070_8f40*)((char*)this + 0x9c);
        if (prev.mScale != xf->mScale || prev.mPos[0] != xf->mPos[0] || prev.mPos[1] != xf->mPos[1] ||
            prev.mPos[2] != xf->mPos[2] || Mat33NotEqual_s0070_8f40(prev.mRot.m, xf->mRot.m)) {
            if (mInfo.mNumBands != 0 && !mEnabled) {
                Config* c = mCfg;
                ScratchCoeffs_s0070_8f40 coeffs(c->mAddBegin, c->mAddBegin + (c->mAddEnd - c->mAddBegin));
                int n = *(int*)((char*)this + 0x34);
                RemoveNormalizationConstants_s0070_8f40(n, coeffs.mpBegin);
                ConvolveCoefficients_s0070_8f40(xf->mRot.m, n, coeffs.mpBegin, &mInfo.mCoeffs[0].x);
                ApplyNormalizationConstants_s0070_8f40(n, &mInfo.mCoeffs[0].x);
            }
            cfg = mCfg;
            if (Bit(cfg->mFlags, 5)) {
                float vx = cfg->vx, vy = cfg->vy, vz = cfg->vz;
                float ox = vx, oy = vy, oz = vz;
                if (xf->mFlags & 2) {
                    ox = (xf->mRot.m[6] * vz + xf->mRot.m[3] * vy) + xf->mRot.m[0] * vx;
                    oy = (xf->mRot.m[1] * vx + xf->mRot.m[7] * vz) + xf->mRot.m[4] * vy;
                    oz = (xf->mRot.m[2] * vx + xf->mRot.m[8] * vz) + xf->mRot.m[5] * vy;
                }
                float s = xf->mScale;
                float px = xf->mPos[0] + ox * s;
                float py = xf->mPos[1] + oy * s;
                float pz = xf->mPos[2] + oz * s;
                ((Light_s0070_8f40*)mSunLight)->mPos = Vector4_s0070_8f40(px, py, pz, px);
            }
            {
                st.off = 0;
                st.i = 0;
                unsigned mask = 1;
                for (int off = 0; off < 0x70; off += 0x1c, st.i++, mask = (mask << 1) | (mask >> 31)) {
                    if (st.i < 7 && FlagSet(mCfg->mFlags, mask)) {
                        Config* c = mCfg;
                        float n1 = -*(float*)((char*)c + off + 0x18);
                        float n2 = -*(float*)((char*)c + off + 0x1c);
                        float n3 = -*(float*)((char*)c + off + 0x20);
                        float ox = n1, oy = n2, oz = n3;
                        if (xf->mFlags & 2) {
                            ox = (xf->mRot.m[6] * n3 + xf->mRot.m[3] * n2) + n1 * xf->mRot.m[0];
                            oy = (xf->mRot.m[1] * n1 + xf->mRot.m[7] * n3) + xf->mRot.m[4] * n2;
                            oz = (xf->mRot.m[2] * n1 + xf->mRot.m[8] * n3) + xf->mRot.m[5] * n2;
                        }
                        Light_s0070_8f40* l = *(Light_s0070_8f40**)((char*)mDirLights.mpBegin + st.off);
                        st.off += 4;
                        l->mDir = Vector4_s0070_8f40(ox, oy, oz, ox);
                    }
                }
            }
            *(Xform_s0070_8f40*)((char*)this + 0x9c) = *xf;
        }
    }

    int count = (int)(mDirLights.mpEnd - mDirLights.mpBegin);
    unsigned mask = 1;
    int n = 0;
    for (int i = 0; i < count; i++) {
        void* l = (void*)mDirLights.mpBegin[i];
        g_softDirty_s0070_8f40 |= _rotl(mask, 6);
        g_gsLights_s0070_8f40[i] = l;
        mask = _rotl(mask, 1);
        n = count;
    }
    if (mSunLight) {
        g_gsLights_s0070_8f40[n] = (void*)mSunLight;
        g_softDirty_s0070_8f40 |= 1 << ((n + 6) & 31);
        n++;
    }
    unsigned bit = _rotl(1, n);
    if (n < 8) {
        int rest = 8 - n;
        for (int k = 0; k < rest; k++)
            g_gsLights_s0070_8f40[n + k] = 0;
        do {
            g_softDirty_s0070_8f40 |= _rotl(bit, 6);
            bit = _rotl(bit, 1);
            rest--;
        } while (rest != 0);
    }

    cfg = mCfg;
    if (!cfg) {
        SetShaderData_s0070_8f40(0x219, 0, 0);
        SetShaderData_s0070_8f40(0x224, 0, 0);
        return;
    }
    SetShaderData_s0070_8f40(0x300, 0, 0);
    if (mInfo.mNumBands != 0)
        SetShaderData_s0070_8f40(0x219, &mInfo, 1);
    else
        SetShaderData_s0070_8f40(0x219, 0, 0);
    if (!mEnabled) {
        SetShaderData_s0070_8f40(0x224, 0, 0);
        return;
    }
    if (*(void**)cfg)
        ((IConfigOwner_s0070_8f40*)*(void**)cfg)->Query(0x2478ee4, &st);
    SetShaderData_s0070_8f40(0x224, *(char**)((char*)this + 0xc) + 0xf8, 1);
}

// @ 0x007094c0
void cLightingWorld_s0070_8f40::ApplyConfig()
{
    ((ClearVec*)this)->clear();
    Config* cfg = mCfg;
    if (!cfg) {
        *(Vec3*)mAmbient = 0.1f * *(const Vec3*)g_defAmbient;
        mDirLights.push_back(FUN_007623f0(Vec3(1.0f, 1.0f, 1.0f), Vec3(1.0f, 0.7f, 1.0f)));
        mDirLights.push_back(FUN_007623f0(Vec3(-1.0f, -1.0f, -1.0f), Vec3(0.7f, 1.0f, 1.0f)));
    } else {
        *(RGB3_s0070_8f40*)mAmbient = *(const RGB3_s0070_8f40*)g_cfgAmbient;
        if (((const LightFlags*)&cfg->mFlags)->test(4))
            *(RGB3_s0070_8f40*)mAmbient = *(const RGB3_s0070_8f40*)cfg->mAmbient;
        if (((const LightFlags*)&cfg->mFlags)->test(5)) {
            Vec3 dir = *(const Vec3*)&cfg->vx;
            const Vec3 rgb = *(const Vec3*)&cfg->m78;
            const Vec3 color = cfg->m84 * rgb;
            const float w = cfg->m88;
            if (mFlags & 2)
                dir = *(const Matrix3_s0070_8f40*)m * dir;
            const Vec3 pos = dir * mScale + *(const Vec3*)mPos;
            mSunLight = FUN_007624c0(pos, color, w);
        }
        for (int i = 0; i < 4; i++) {
            if (((const LightFlags*)&mCfg->mFlags)->test(i)) {
                Vec3 dir = -*(const Vec3*)&mCfg->mLights[i].dx;
                const Vec3 rgb = *(const Vec3*)&mCfg->mLights[i].px;
                const Vec3 color = mCfg->mLights[i].k * (rgb - *(const Vec3*)mAmbient);
                if (mFlags & 2)
                    dir = *(const Matrix3_s0070_8f40*)m * dir;
                mDirLights.push_back(FUN_007623f0(dir, color));
            }
        }
        mDirty = mEnabled;
        mEnabled = mCfg->mScale > 0.0f;
        if (((CoeffVector_s0070_8f40*)&mCfg->mAddBegin)->empty()) {
            mInfo.mNumBands = 0;
        } else {
            const int& n = MinRef((int)((CoeffVector_s0070_8f40*)&mCfg->mAddBegin)->size(), 25);
            mInfo.mNumBands = (unsigned char)n;
            for (int i = 0; i < mInfo.mNumBands; i++)
                mInfo.mCoeffs[i] = mCfg->mAddBegin[i];
        }
        {
            Vector4_s0070_8f40 zero(0.0f, 0.0f, 0.0f, 0.0f);
            for (int i = mInfo.mNumBands; i < 25; i++)
                mInfo.mCoeffs[i] = zero;
        }
        mInfo.mIntensity = mCfg->mIntensity;
    }

    cfg = mCfg;
    if (cfg && mEnabled && (cfg->mEffectA > 0.0f || cfg->mEffectB > 0.0f)) {
        IEffect* effect = AsEffectsManager(SP::EffectsManager())->GetEffect(0x16f280b, 0);
        IEffect* old = mEffect;
        if (effect != old) {
            if (effect)
                effect->AddRef();
            mEffect = effect;
            if (old)
                old->Release();
        }
        if (mEffect)
            mEffectValue = mEffect->GetValue();
    } else {
        IEffect* old = mEffect;
        if (old) {
            mEffect = 0;
            old->Release();
        }
    }
    if (mEnabled) {
        mEnvFlag = true;
        mField18 = 2;
    }
    {
        int limit = mEnvCache.Capacity();
        for (int i = 0; i < limit; i++) {
            if (mEnvCache.IsUsed(i))
                ((EnvLW*)this)->UpdateEnvLightSample((EnvSample*)(mEnvCache.Entry(i) + 0x10));
        }
    }
    {
        int limit = mLocalCache.Capacity();
        for (int i = 0; i < limit; i++) {
            if (mLocalCache.IsUsed(i))
                ((cLightingWorld*)this)->UpdateLocalLightSample((int*)(*(int*)(mLocalCache.Entry(i) + 0x1d0)));
        }
    }
    if (mEnvFlag)
        SP::MessageServer()->MessageSend(0x2495f34, 0, 0);
}

// @ 0x00709c40
LightingManager::LightingManager()
    : mNumSHBands(4),
      mNumSHCoeffs(0x10),
      mVec(),
      mMap(),
      mSunX(g_lm_f0),
      mSunY(g_lm_f1),
      mSunZ(g_lm_f2),
      mAtmNumPhases(0)
{
}

namespace SP {
bool GetPropertyAsVector3(const cPropertyList* props, unsigned key, cSPVector3* out);     // 0x006a1110
void MultiplySH(int order, const void* a, const void* b, void* out);                      // 0x00783f40
}
void RotateSHAroundZ(float angle, int n, float* v);         // 0x00783410
void MirrorSHInZ(int nBands, float* coeffs);                 // 0x00783c90
extern const float g_16299f8;       // 0x016299f8 degrees to radians
extern const cSPVector4 g_1629890;  // 0x01629890 the value new coefficients start from
extern SP::cPropertyList* g_15fd918;   // 0x015fd918 the application properties

// @ 0x00709cf0
void SP::cRetailLightingManagerConfigLoader::AddSHCoeffs(cRetailLightingConfig* config, SseVec4* coeffs, int numBands,
                                                         cPropertyList* props, uint32_t scaleKey)
{
    bool multiply = false;
    const int numCoeffs = numBands * numBands;

    cSPColorRGB scale;
    if (SP::GetPropertyAsColorRGB(props, scaleKey, &scale)) {
        for (int i = 0; i < numCoeffs; ++i) {
            cSPVector3& c = reinterpret_cast<cSPVector3&>(coeffs[i]);
            c = MakeVec3(c.x * scale.x, c.y * scale.y, c.z * scale.z);
        }
    }

    cSPVector3 orientation;   // rotation in degrees, mirror flag, multiply flag
    if (SP::GetPropertyAsVector3(props, scaleKey + 1, &orientation)) {
        if (orientation[0] != 0.0f)
            RotateSHAroundZ(orientation[0] * g_16299f8, numBands, reinterpret_cast<float*>(coeffs));
        if (orientation[1] > 0.0f)
            MirrorSHInZ(numBands, reinterpret_cast<float*>(coeffs));
        multiply = orientation[2] != 0.0f;
    }

    if (config->mSHCoeffs.size() < numCoeffs)
        config->mSHCoeffs.resize(numCoeffs, SseVec4(g_1629890.x, g_1629890.y, g_1629890.z, g_1629890.w));

    if (multiply) {
        SseVec4 previous[49];
        for (int i = 0; i < numCoeffs; ++i)
            previous[i] = config->mSHCoeffs.mpBegin[i];
        SP::MultiplySH(numBands, previous, coeffs, config->mSHCoeffs.mpBegin);
    } else {
        for (int i = 0; i < numCoeffs; ++i)
            config->mSHCoeffs.mpBegin[i] += coeffs[i];
    }
}

// @ 0x0070a070
void cLightingWorld_s0070_9cf0::DestroySlotDequeEh()
{
}

// Construction view of the sample vector 0x0070a0d0 builds: the vector base takes the inline pool (+0x18) and frees
// on unwind; the body sizes it through 0x00708e60.
struct SampleVecBase_70a0d0 {
    char* mpBegin; char* mpEnd; char* mpCap; int mc; char* mpPool;
    explicit SampleVecBase_70a0d0(char* pool) { mpBegin = 0; mpEnd = 0; mpCap = 0; mpPool = pool; }
    ~SampleVecBase_70a0d0();
};
struct SampleVec_70a0d0 : SampleVecBase_70a0d0 {
    int  m14;
    char mBuffer[0x80];          // +0x18
    SampleVec_70a0d0(int n);
    void Resize(int n);          // 0x00708e60
};

// @ 0x0070a0d0
SampleVec_70a0d0::SampleVec_70a0d0(int n) : SampleVecBase_70a0d0(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCap = mpBegin + 0x80;
    Resize(n);
}

// @ 0x0070a130
Config_0070a130::Config_0070a130(const Config_0070a130& other)
    : mRecords(other.mRecords), mValues(other.mValues), mField28(other.mField28)
{
}

// @ 0x0070a1f0
void ClearDeque::ClearImpl(int)
{
    while (mpBegin != mpEnd) {
        char* e = (char*)(mField14 * 0xc4 + *(int*)((char*)mpEnd - 4));
        unsigned char ownershipBit = (unsigned char)((unsigned)*(int*)e >> 31);
        if ((ownershipBit & 1) == 0) {
            void* x = *(void**)(e + 0x2c);
            if (x && x != *(void**)(e + 0x3c))
                EastlFree(x);
        }
        if (mField14 == 0) {
            g_pAlloc_s0070_9cf0->Destroy(*(void**)((char*)mpEnd - 4));
            mpEnd -= 1;
            mField14 = 0x7f;
        } else {
            --mField14;
        }
    }
}

// eastl::vector<void*>::resize(n, value): grow with DoInsertValues, shrink with an erase of [begin + n, end)
static void GridResize(vp_e770::VectorPtr* v, unsigned n, void* value)
{
    void** const last = v->mpEnd;
    const unsigned size = (unsigned)(last - v->mpBegin);
    if (size < n) {
        v->DoInsertValues(last, n - size, value);
    } else {
        void** const first = v->mpBegin + n;
        EASTL_memmove(first, last, (size_t)((char*)v->mpEnd - (char*)last));
        v->mpEnd -= (last - first);
    }
}

// @ 0x0070a2a0
bool cRetailLightingWorld::ConfigFromProperties()
{
    SP::cPropertyList* props = g_15fd918;
    if (props) {
        const EA::Variant* value;
        if (props->GetProperty(0x641a468, &value) && value->mTypeId == 9) {
            const int bands = *value->GetInt();
            mNumSHBands = bands;
            mNumSHCoeffs = bands * bands;
            if (props->GetProperty(0x641a467, &value) && value->mTypeId == 9)
                mBudget = *value->GetInt();
        }
    }
    void* const minusOne = (void*)-1;
    vp_e770::VectorPtr* envGrid = (vp_e770::VectorPtr*)&mEnvGridMap;
    GridResize(envGrid, 0x1800, minusOne);
    vp_e770::VectorPtr* localGrid = (vp_e770::VectorPtr*)&mLocalLightGrid;
    GridResize(localGrid, 0x600, minusOne);
    return true;
}

// @ 0x0070a3f0
void cLightingWorld_s0070_9cf0::Shutdown()
{
}

// @ 0x0070a560
void cLightingWorld_s0070_9cf0::SetLightingState(void* state)
{
    if (mpState != state) {
        if (state)
            mpConfig = mpStates->Create(state);
        else
            mpConfig = 0;
        mpState = state;
        ((cLightingWorld_s0070_8f40*)this)->ApplyConfig();
    }
}

// @ 0x0070a5b0
void cLightingWorld_s0070_a5b0::Update(uint32_t param)
{
    if (!mCfg)
        return;

    PropertyList* props = sAppProperties;
    if (props) {
        if (GetIntProperty(props, 0x641a468, mNumBands))
            mNumCoeffs = mNumBands * mNumBands;
        GetIntProperty(props, 0x641a467, mBudget);
    }

    Config_s0070_a5b0* cfg = mCfg;
    if (cfg) {
        if (mEnabled) {
            IEffect* effect = 0;
            int effectValue = 0;
            if (cfg->mEffectA > 0.0f || cfg->mEffectB > 0.0f) {
                effect = AsEffectsManager(SP::EffectsManager())->GetEffect(0x16f280b, 0);
                if (effect)
                    effectValue = effect->GetValue();
            }
            if (mEffect.mp != effect || mEffectValue != effectValue) {
                mEffect = effect;
                mEffectValue = effectValue;
                mEnvRescan = true;
            }
        }
    }

    if (mEnabled) {
        FixedVec4 dirs(mWorld->mNumLights + 1);
        for (int i = 0; i < mWorld->mNumLights; i++) {
            dirs[i] = mWorld->mLights[i];
            dirs[i] *= mCfg->mLightScale;
        }

        Vector4_s0070_a5b0 zh[7];
        Vector4_s0070_a5b0 sh[49];
        for (int j = 0; j < 3; j++) {
            dirs[mWorld->mNumLights] = mCfg->mColors[j];
            CalcAtmosphereZH(mWorld->mNumLights + 1, (float const*)&dirs[0], mNumBands, zh);

            PropertyList* pl = mCfg->mProps;
            if (pl) {
                Property* prop;
                if (pl->GetProperty(0x2478ee3, prop) && prop->mType == 0xd) {
                    float sat = PropertyFloat(prop);
                    for (int k = 0; k < mNumBands; k++) {
                        zh[k] = Desaturate(zh[k], sat);
                    }
                }
            }
            for (int k = 0; k < mNumBands; k++) {
                zh[k] = mCfg->mScale * zh[k];
            }

            bool changed = false;
            for (int k = 0; k < mNumBands; k++) {
                if (!(mZH[j][k] == zh[k])) {
                    mDirty = true;
                    break;
                }
            }
            if (mDirty) {
                for (int k = 0; k < mNumBands; k++)
                    mZH[j][k] = zh[k];
            }
        }

        World* world = mWorld;
        if (Dot(mSun, world->mDir) < mCfg->mSunThreshold) {
            mDirty = true;
            mSun = world->mDir;
        }

        cfg = mCfg;
        if (cfg->mEffectA > 0.0f || cfg->mEffectB > 0.0f) {
            IEffect* effect = AsEffectsManager(SP::EffectsManager())->GetEffect(0x16f280b, 0);
            if (mEffect.mp != effect) {
                mEffect.Assign(effect);
                mDirty = true;
            }
        }

        SHAccumulate(&mSun.x, mNumBands, &mZH[0][0], sh);
        ApplyNormalizationConstants(mNumBands, sh);
        mInfo.mNumBands = (unsigned char)mNumCoeffs;
        for (int i = 0; i < mNumCoeffs; i++)
            mInfo.mCoeffs[i] = sh[i];

        cfg = mCfg;
        if (!cfg->mAdd.empty()) {
            const int n = Min((int)cfg->mAdd.size(), 25);
            for (int i = 0; i < n; i++)
                mInfo.mCoeffs[i] += mCfg->mAdd[i];
        }
        mInfo.mDir = mSun;
        mInfo.mAmbient = mInfo.mCoeffs[0];
        mActive = &mInfo;
    } else {
        if (mInfo.mNumBands > 0)
            mActive = &mInfo;
        else
            mActive = 0;
    }

    if (mDirty) {
        if (mEnabled) {
            mEnvRescan = true;
        } else {
            for (DequeWalker it(mFirst); it.mpCur != mLast.mpCur; it.Next())
                *(LightingInfo_s0070_a5b0**)it.mpCur = &mInfo;
            mEnvIdx = -1;
        }
        mDirty = false;
    }

    if (mEnvIdx < 0 && mEnvRescan) {
        if (mEnvCache.mFirst != 0x3fffffff)
            mEnvIdx = mEnvCache.mFirst;
        mEnvRescan = false;
    }
    if (mEnvIdx >= 0) {
        if (mEffect.mp)
            mEffect.mp->Lock();
        {
            int limit = mEnvCache.Capacity();
            int budget = mBudget;
            if (mEnvIdx < limit) {
                while (mEnvIdx < limit && budget > 0) {
                    if (mEnvCache.IsUsed(mEnvIdx)) {
                        ((EnvLW*)this)->UpdateEnvLightSample((EnvSample*)(mEnvCache.Entry(mEnvIdx) + 0x10));
                        budget--;
                    }
                    mEnvIdx++;
                }
            }
            if (mEnvIdx >= limit) {
                mEnvIdx = -1;
                if (mLocalCount > 0)
                    mLocalRescan = true;
            }
        }
        if (mEffect.mp)
            mEffect.mp->Unlock();
    }

    if (mLocalIdx < 0 && mLocalRescan) {
        if (mLocalCache.mFirst != 0x3fffffff)
            mLocalIdx = mLocalCache.mFirst;
        mLocalRescan = false;
    }
    if (mLocalIdx >= 0) {
        int limit = mLocalCache.Capacity();
        int budget = mBudget;
        if (mLocalIdx < limit) {
            while (mLocalIdx < limit && budget > 0) {
                if (mLocalCache.IsUsed(mLocalIdx)) {
                    ((cLightingWorld*)this)->UpdateLocalLightSample((int*)((int*)(*(int*)(mLocalCache.Entry(mLocalIdx) + 0x1d0))));
                    budget--;
                }
                mLocalIdx++;
            }
        }
        if (mLocalIdx >= limit)
            mLocalIdx = -1;
    }
}

// @ 0x0070ae40
void SP::cLightingManager::Update(unsigned int param)
{
    for (char* it = *(char**)((char*)this + 0x34); it != (char*)this + 0x30;
         it = (char*)RBTreeIncrement(it)) {
        (*(SP::cLightingWorld**)(it + 0x14))->Update(param);
    }
}

// @ 0x0070ae70
void SP::cLightingManager::RemoveLightingWorld(unsigned int key)
{
    char* it;
    ((RBTree*)((char*)this + 0x2c))->Find(&it, &key);
    if (it != (char*)this + 0x30) {
        (*(SP::cLightingWorld**)(it + 0x14))->Shutdown();
        --*(int*)((char*)this + 0x40);
        RBTreeIncrement(it);
        RBTreeErase(it, (char*)this + 0x30);
        SP::cLightingWorld* w = *(SP::cLightingWorld**)(it + 0x14);
        if (w)
            ((void(__thiscall*)(SP::cLightingWorld*))(*(void***)w)[1])(w);
        EastlFree(it);
    }
}

// @ 0x0070aed0
void SP::cRetailLightingManagerConfigLoader::FillLightingStateFromConfig(cPropertyList* props, cRetailLightingConfig* config)
{
    EA::Variant* prop;
    SseVec4 coeffs[49];

    *config = SP::cRetailLightingConfig();
    config->mpPropList = props;

    if (props) {
        EA::Variant* camProp;
        if (props->GetProperty(0x100eac6, const_cast<const EA::Variant**>(&camProp)) && camProp->mTypeId == 1)
            config->mbCameraSpaceLighting = *static_cast<const bool*>(VariantStorage(camProp));
    }

    // skylight colour and strength
    if (props->GetProperty(0x100eab6, const_cast<const EA::Variant**>(&prop))) {
        config->mSkylight = AsColorRGB(prop);
        if (props->GetProperty(0x100eab7, const_cast<const EA::Variant**>(&prop))) {
            float s = AsFloat(prop);
            config->mSkylight.x *= s;
            config->mSkylight.y *= s;
            config->mSkylight.z *= s;
        }
        config->mFlags.set(4);
    }

    // point light
    if (props->GetProperty(0x100eac7, const_cast<const EA::Variant**>(&prop))) {
        config->mFlags.set(5);
        config->mPointLight.pos = AsVector3(prop);
    }
    if (props->GetProperty(0x100eac8, const_cast<const EA::Variant**>(&prop))) {
        const cSPVector3& c = AsVector3(prop);
        config->mPointLight.color.x = c.x;
        config->mPointLight.color.y = c.y;
        config->mPointLight.color.z = c.z;
    }
    if (props->GetProperty(0x100eac9, const_cast<const EA::Variant**>(&prop)))
        config->mPointLight.strength = AsFloat(prop);
    if (props->GetProperty(0x100eaca, const_cast<const EA::Variant**>(&prop)))
        config->mPointLight.radius = AsFloat(prop);

    // directional lights: (dir, colour, strength) keys per light
    SP::cLight* light = config->mLights;
    uint32_t i = 0;
    for (uint32_t key = 0x100eab9; static_cast<int>(key) < 0x100eac5; key += 3) {
        if (props->GetProperty(key - 1, const_cast<const EA::Variant**>(&prop))) {
            config->mFlags.set(i);
            light->mDir = Normalize(AsVector3(prop));
        }
        if (props->GetProperty(key, const_cast<const EA::Variant**>(&prop)))
            light->mColor = AsColorRGB(prop);
        if (props->GetProperty(key + 1, const_cast<const EA::Variant**>(&prop)))
            light->mStrength = AsFloat(prop);
        ++i;
        ++light;
    }

    // explicit SH coefficients
    int count;
    cSPColorRGB* shColors;
    if (SP::FUN_006a0a70(props, 0x100eac5, &count, &shColors)) {
        memset(coeffs, 0, sizeof(coeffs));
        int n = eastl::min(count, mNumSHCoeffs);
        for (int j = 0; j < n; ++j)
            coeffs[j] = SseVec4(shColors[j].x, shColors[j].y, shColors[j].z, 1.0f);
        SP::RemoveNormalizationConstants(mNumSHBands, coeffs);
        AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x56784b9);
    }

    // hemisphere environment map
    if (props->GetProperty(0x100eacb, const_cast<const EA::Variant**>(&prop))) {
        const EA::ResourceMan::Key& srcKey = AsKey(prop);
        EA::ResourceMan::Key key = srcKey;
        key.mType = 0x3e421ed;
        RefPtr<EA::ResourceMan::IResource> res;
        if (SP::ResourceManager()->GetResource(srcKey, res.AsPPTypeParam(), 0, 0, 0, &key) ||
            SP::ResourceManager()->GetResource(key, res.AsPPTypeParam(), 0, 0, 0, 0)) {
            SP::FindSHCoeffsFromHemiEnvMap(res.get(), mNumSHCoeffs, coeffs);
            AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x56784c9);
        }
    }

    // HDR cube map
    if (props->GetProperty(0x477d61d, const_cast<const EA::Variant**>(&prop))) {
        const EA::ResourceMan::Key& srcKey = AsKey(prop);
        RefPtr<EA::ResourceMan::IResource> res;
        EA::ResourceMan::Key key = srcKey;
        key.mType = 0x3e421ef;
        if (SP::ResourceManager()->GetResource(srcKey, res.AsPPTypeParam(), 0, 0, 0, &key) ||
            SP::ResourceManager()->GetResource(key, res.AsPPTypeParam(), 0, 0, 0, 0)) {
            SP::FindSHCoeffsFromHDRCubeMap(res.get(), mNumSHBands, coeffs);
            for (int j = 0; j < mNumSHCoeffs; ++j)
                coeffs[j] *= 256.0f;
            AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x56784d9);
        }
    }

    // atmosphere phases
    if (props->GetProperty(0x100eacd, const_cast<const EA::Variant**>(&prop)) && prop->mTypeId == 0x33 && (prop->mFlags & 0x10)) {
        float zh[31];
        int n = VariantCount(prop);
        CalcAtmosphereZH(n, (float const*)(static_cast<const cSPVector4*>(VariantStorage(prop))), mNumSHBands, zh);
        float k = static_cast<float>(1.0 / sqrt(3.0));
        cSPVector3 dir = MakeVec3(k, k, k);
        SP::RotateZHToSH(dir, mNumSHBands, zh, coeffs);
        AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x56784e9);
    }

    // hemisphere colours (upper, optional lower)
    cSPVector3* hemi;
    if (SP::GetPropertyAsVector3Array_006a0990(props, 0x566caea, &count, &hemi) && count > 0) {
        float zh[7];
        CalcHemisphereZH(zh);
        memset(coeffs, 0, sizeof(coeffs));
        int j;
        for (j = 0; j < mNumSHBands; ++j) {
            float c = zh[j];
            AddVec3(*reinterpret_cast<cSPVector3*>(&coeffs[(j + 1) * j]), ScaleVec3(hemi[0], c));
        }
        for (j = 0; j < mNumSHBands; ++j) {
            if (j & 1) zh[j] = -zh[j];
        }
        if (count == 1) {
            for (j = 0; j < mNumSHBands; ++j) {
                float c = zh[j];
                AddVec3(*reinterpret_cast<cSPVector3*>(&coeffs[(j + 1) * j]), MakeVec3(c, c, c));
            }
        } else {
            for (j = 0; j < mNumSHBands; ++j) {
                float c = zh[j];
                float* d = reinterpret_cast<float*>(&coeffs[(j + 1) * j]);
                d[0] += c * hemi[1].x;
                d[1] += hemi[1].y * c;
                d[2] += hemi[1].z * c;
            }
        }
        AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x56784f9);
    }

    // cone lights: pairs of (colour.rgb + intensity, direction + cos angle)
    cSPVector4* cones;
    if (SP::FUN_006a0a00(props, 0x566cae9, &count, &cones)) {
        count &= ~1;
        memset(coeffs, 0, sizeof(coeffs));
        SseVec4 zero(0.0f, 0.0f, 0.0f, 0.0f);
        for (int j = 0; j < count; j += 2) {
            SseVec4 tmp(cones[j].x, cones[j].y, cones[j].z, cones[j].w);
            tmp.w = zero.x;
            SseVec4 color = tmp;
            cSPVector3 dir = MakeVec3(cones[j + 1].x, cones[j + 1].y, cones[j + 1].z);
            float intensity = cones[j].w;
            float zh[7];
            CalcConeZH(cones[j + 1].w, zh);
            SP::RotateZHToSHAdd(dir, mNumSHBands, intensity * color, zh, coeffs);
        }
        AddSHCoeffs(config, coeffs, mNumSHBands, props, 0x5678419);
    }

    // ground bounce
    if (!config->mSHCoeffs.empty()) {
        cSPColorRGB diffuse;
        if (SP::GetPropertyAsColorRGB(props, 0x100eace, &diffuse)) {
            cSPColorRGB specular = kColorWhite;
            SP::GetPropertyAsColorRGB(props, 0x100eacf, &specular);
            SP::SP_AddGroundBounce(mNumSHBands, config->mSHCoeffs.mpBegin,
                            SseVec4(diffuse.x, diffuse.y, diffuse.z, 1.0f),
                            SseVec4(specular.x, specular.y, specular.z, 1.0f));
        }
    }
    if (!config->mSHCoeffs.empty())
        SP::ApplyNormalizationConstants(mNumSHBands, config->mSHCoeffs.mpBegin);

    GetFloatProperty(props, 0x2478ed7, &config->mPlanetAtmosphere);
    float angle = 1.0f;
    GetFloatProperty(props, 0x64dab03, &angle);
    config->mBounceDiffCos = cosf(angle * 0.017453292f);
    GetFloatProperty(props, 0x696cb45, &config->mBounceSpec);
    GetFloatProperty(props, 0x2478eda, &config->mAtmDensity);
    GetFloatProperty(props, 0x2478edb, &config->mAtmPower);
    SP::GetPropertyAsVector4(props, 0x2478edc, &config->mColourPhaseAdd[0]);
    SP::GetPropertyAsVector4(props, 0x2478edd, &config->mColourPhaseAdd[1]);
    SP::GetPropertyAsVector4(props, 0x2478ede, &config->mColourPhaseAdd[2]);
    GetFloatProperty(props, 0x2478edf, &config->mSunStart);
    {
        EA::Variant* p;
        if (props->GetProperty(0x2478ee0, const_cast<const EA::Variant**>(&p)) && p->mTypeId == 0xd)
            config->mSunInvRange = 1.0f / (*static_cast<const float*>(VariantStorage(p)) + g_13f11c8);
    }
    GetFloatProperty(props, 0x2478ee1, &config->mNightStart);
    {
        EA::Variant* p;
        if (props->GetProperty(0x2478ee2, const_cast<const EA::Variant**>(&p)) && p->mTypeId == 0xd)
            config->mNightInvRange = 1.0f / (*static_cast<const float*>(VariantStorage(p)) + g_13f11c8);
    }
    SP::GetPropertyAsVector2(props, 0x49b94d5, &config->mCelThreshold);
    SP::GetPropertyAsVector2(props, 0x49b94d6, &config->mCelRange);
    {
        EA::Variant* p;
        if (props->GetProperty(0x4adacd8, const_cast<const EA::Variant**>(&p)) && p->mTypeId == 1)
            config->mTerrainLightEnabled = *static_cast<const bool*>(VariantStorage(p));
    }
    GetFloatProperty(props, 0x4adacd9, &config->mTerrainLightStrength);
    GetFloatProperty(props, 0x4adacda, &config->mTerrainLightSize);
    GetFloatProperty(props, 0x4adacdb, &config->mTerrainLightHeightDropoff);

    // global SH intensity scale
    if (props->GetProperty(0x100eac4, const_cast<const EA::Variant**>(&prop))) {
        float scale = AsFloat(prop);
        int n = config->mSHCoeffs.size();
        for (int j = 0; j < n; ++j)
            config->mSHCoeffs.mpBegin[j] = scale * config->mSHCoeffs.mpBegin[j];
    }
}

// @ 0x0070c040
void SimpleDequeDtor(void* self)
{
    (void)self;
}

// @ 0x0070c090
__declspec(noinline) uint32_t SlotVecEnv::create(const SP::cEnvLightingCacheEntry& init)
{
    return CreateSlot<&FUN_00708c40>(init);
}

// @ 0x0070c200
__declspec(noinline) uint32_t SlotVecCell::create(const SP::cLocalLightingCacheEntry& init)
{
    return CreateSlot<&FUN_00708cb0>(init);
}

// Copy-construction view of the fixed vector built at 0x0070c3a0: the vector base takes the inline pool (+0x18) and frees
// on unwind; the elements are assigned through 0x00708340 with an uninitialized iterator tag.
struct FixVecCopy_70c3a0Tag {};
struct FixVecCopy_70c3a0Base {
    char* mpBegin; char* mpEnd; char* mpCap; int mc; char* mpPool;
    explicit FixVecCopy_70c3a0Base(char* pool) { mpBegin = 0; mpEnd = 0; mpCap = 0; mpPool = pool; }
    ~FixVecCopy_70c3a0Base();
};
struct FixVecCopy_70c3a0 : FixVecCopy_70c3a0Base {
    int  m14;
    char mBuffer[0x80];          // +0x18
    FixVecCopy_70c3a0(const FixVecCopy_70c3a0& x);
    void DoAssign(char* first, char* last, FixVecCopy_70c3a0Tag tag);   // 0x00708340
};

// @ 0x0070c3a0
FixVecCopy_70c3a0::FixVecCopy_70c3a0(const FixVecCopy_70c3a0& x) : FixVecCopy_70c3a0Base(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCap = mpBegin + 0x80;
    FixVecCopy_70c3a0Tag tag;
    DoAssign(x.mpBegin, x.mpEnd, tag);
}

// @ 0x0070c410
void cRetailLightingWorld::CreateLocalLightSample(SP::cLightingInfoInternal* info)
{
    uint32_t id = mLocalLightingCache.create(SP::cLocalLightingCacheEntry());
    info->mLocalCacheID = id;
    mLocalLightingCache.At(id).mData.mInfo = info;
    ((cLightingWorld*)this)->UpdateLocalLightSample((int*)info);
}

// @ 0x0070c4b0
__declspec(noinline) void cRetailLightingWorld::AcquireEnvEntry(SP::cLightingInfoInternal* info, int gridIndex)
{
    int envID = -1;
    if (gridIndex >= 0)
        envID = mEnvGridMap.mpBegin[gridIndex];
    if (envID < 0) {
        envID = mEnvLightingCache.create(SP::cEnvLightingCacheEntry());
        ((cLightingWorld*)this)->CreateEnvLightSample(&mEnvLightingCache[envID], &info->mPosition, gridIndex);
        if (gridIndex >= 0) {
            mEnvGridMap.mpBegin[gridIndex] = envID;
            mEnvLightingCache[envID].mGridIndex = gridIndex;
        }
    }
    info->mEnvCacheID = envID;
    info->mShaderData = &mEnvLightingCache[envID].mShaderData;
    ++mEnvLightingCache[envID].mRefCount;
}

// @ 0x0070c5e0
__declspec(noinline) unsigned LWLocalLightCells::Create(const LightCfgCopy& init)
{
    return CreateSlot<&FUN_00708d20>(init);
}

// @ 0x0070c7c0
cLocalLightInfo::cLocalLightInfo(const cLocalLightInfo& x)
: mColour(x.mColour), mSize(x.mSize), mPosition(x.mPosition), mStrength(x.mStrength),
      mDecal(x.mDecal), mGlobal(x.mGlobal)
{
    ::new (&mCells) FixVecCopy_70c3a0(reinterpret_cast<const FixVecCopy_70c3a0&>(x.mCells));
}

// @ 0x0070c820
extern void RW_0x70c040();
void FUN_0070c820() { RW_0x70c040(); }

// The cell of the local light grid that p falls in, or -1.
__forceinline int cRetailLightingWorld::LocalGridIndex(const cSPVector3& p, float fade)
{
    switch (mMode) {
    case 1:
        return FUN_00705660((float*)&p, &mField1c, fade);
    case 2:
        return FUN_00705470((float*)&p, fade);
    }
    return -1;
}

// @ 0x0070c830
SP::cLightingInfo* cRetailLightingWorld::CreateLightingInfo(float r, const cSPVector3& p)
{
    if (mLightingCacheEnabled) {
        if (!FUN_0059ab70(&p))
            return &mGlobalLightingInfo;
        SP::cLightingInfoInternal* result;

        if (!mFreeLightingInfoEntries.empty()) {
            result = mFreeLightingInfoEntries.back();
            *result = SP::cLightingInfoInternal();
            mFreeLightingInfoEntries.pop_back();
        } else {
            mLightingInfoEntries.push_back(SP::cLightingInfoInternal());
            result = &mLightingInfoEntries.back();
        }

        const float fade = LightFade(p, r);
        result->mPosition = p;
        result->mRadius = r;
        result->mFade = fade;
        result->mShaderData = &mGlobalShaderDataLightingInfo;
        if (mAtmosphereLightingEnabled && p.x * p.x + p.y * p.y + p.z * p.z >= kDefaultRiseSetScale)
            AcquireEnvEntry(result, FUN_007052e0((float*)&p, fade));

        if (mNumLocalLights != 0) {
            const int gridIndex = LocalGridIndex(p, fade);
            if (gridIndex >= 0) {
                const int cellID = mLocalLightGrid.mpBegin[gridIndex];
                if (cellID >= 0) {
                    result->mLocalCellID = cellID;
                    PushBackSample((eastl::intrusive_list_node&)mLocalLightCells.Get(cellID)->mSamples, *result);
                }
            }
            if (!mGlobalLights.mLightArray.empty() || result->mLocalCellID >= 0)
                CreateLocalLightSample(result);
        }
        if (result->mLocalCellID < 0)
            mGlobalSamples.push_back(*result);
        return result;
    }
    return &mGlobalLightingInfo;
}

// @ 0x0070cab0
void cRetailLightingWorld::UpdateLightingInfo(float r, const cSPVector3& p, SP::cLightingInfo* infoIn)
{
    if (infoIn == &mGlobalLightingInfo || !mLightingCacheEnabled || IsNAN(&p.x))
        return;

    SP::cLightingInfoInternal* const info = static_cast<SP::cLightingInfoInternal*>(infoIn);
    const float fade = LightFade(p, r);
    info->mPosition = p;
    info->mRadius = r;
    if (mAtmosphereLightingEnabled && p.x * p.x + p.y * p.y + p.z * p.z >= kDefaultRiseSetScale) {
        const int gridIndex = FUN_007052e0((float*)&p, fade);
        if (info->mEnvCacheID >= 0 && mEnvLightingCache.Get(info->mEnvCacheID)->mGridIndex == gridIndex) {
            if (gridIndex < 0)
                ((EnvLW*)this)->UpdateEnvLightSample((EnvSample*)mEnvLightingCache.Get(info->mEnvCacheID));
        } else {
            if (info->mEnvCacheID >= 0)
                ReleaseEnvEntry(info);
            AcquireEnvEntry(info, gridIndex);
        }
    } else {
        info->mEnvCacheID = -1;
        info->mShaderData = &mGlobalShaderDataLightingInfo;
    }

    if (mNumLocalLights == 0)
        return;
    const int cellIndex = LocalGridIndex(p, fade);
    const int newCellID = cellIndex >= 0 ? mLocalLightGrid.mpBegin[cellIndex] : -1;
    const bool updateSample = info->mLocalCacheID >= 0;
    if (info->mLocalCellID != newCellID) {
        RemoveSample(*info);
        if (newCellID >= 0) {
            info->mLocalCellID = newCellID;
            PushBackSample((eastl::intrusive_list_node&)mLocalLightCells.Get(newCellID)->mSamples, *info);
            if (info->mLocalCacheID < 0)
                CreateLocalLightSample(info);
        } else {
            info->mLocalCellID = -1;
            mGlobalSamples.push_back(*info);
            if (mGlobalLights.mLightArray.empty() && info->mLocalCacheID >= 0)
                ReleaseLocalLightSample(info);
        }
    }
    if (updateSample)
        ((cLightingWorld*)this)->UpdateLocalLightSample((int*)info);
}

// @ 0x0070cce0
__declspec(noinline) unsigned LWLocalLights::Create(const SP::cLocalLightInfo& init)
{
    return CreateSlot<&FUN_00708bd0>(init);
}

// @ 0x0070ced0
void ConfigVec::DoInsertValue(cLightingConfig* position, const cLightingConfig& value)
{
    if (mpEnd != mpCapacity) // size < capacity
    {
        const cLightingConfig* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            pValue = (const cLightingConfig*)((const char*)pValue + 0x144);
        new ((void*)mpEnd) cLightingConfig(*(cLightingConfig*)((char*)mpEnd - 0x144));
        ConfigCopyBackward(position, (cLightingConfig*)((char*)mpEnd - 0x144), mpEnd);
        *position = *pValue;
        mpEnd = (cLightingConfig*)((char*)mpEnd + 0x144);
    }
    else // size == capacity
    {
        const unsigned nPrevSize = (unsigned)(((char*)mpEnd - (char*)mpBegin) / 0x144);
        const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        cLightingConfig* const pNewData = nNewSize
            ? (cLightingConfig*)operator new[](nNewSize * 0x144, s_013eb8a4, 0, 0, s_013ebb38, 0xd1)
            : 0;

        cLightingConfig* pNewEnd = ConfigUninitCopy(mpBegin, position, pNewData);
        ConfigDestruct(mpBegin, position, pNewData);
        new ((void*)pNewEnd) cLightingConfig(value);
        cLightingConfig* const pInsertAt = pNewEnd;
        pNewEnd = ConfigUninitCopy(position, mpEnd, (cLightingConfig*)((char*)pInsertAt + 0x144));
        ConfigDestruct(position, mpEnd, (cLightingConfig*)((char*)pInsertAt + 0x144));

        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = (cLightingConfig*)((char*)pNewData + nNewSize * 0x144);
    }
}

// @ 0x0070d080
void ConfigVec::DoInsertValues(cLightingConfig* position, unsigned n, const cLightingConfig& value)
{
    if (n <= (unsigned)(((char*)mpCapacity - (char*)mpEnd) / 0x144))
    {
        if (n != 0)
        {
            const cLightingConfig temp(value);
            const unsigned nExtra = (unsigned)(((char*)mpEnd - (char*)position) / 0x144);
            cLightingConfig* const pEnd = mpEnd;
            if (n < nExtra)
            {
                ConfigUninitMoveN(0, (cLightingConfig*)((char*)pEnd - n * 0x144), pEnd, &temp);
                mpEnd = (cLightingConfig*)((char*)mpEnd + n * 0x144);
                ConfigCopyBackward(position, (cLightingConfig*)((char*)pEnd - n * 0x144), pEnd);
                ConfigFill(position, (cLightingConfig*)((char*)position + n * 0x144), &temp);
            }
            else
            {
                ConfigUninitFillN(pEnd, n - nExtra, &temp, pEnd);
                mpEnd = (cLightingConfig*)((char*)mpEnd + (n - nExtra) * 0x144);
                ConfigUninitMoveN(0, position, pEnd, mpEnd);
                mpEnd = (cLightingConfig*)((char*)mpEnd + nExtra * 0x144);
                ConfigFill(position, pEnd, &temp);
            }
        }
    }
    else
    {
        const unsigned nPrevSize = (unsigned)(((char*)mpEnd - (char*)mpBegin) / 0x144);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        cLightingConfig* const pNewData = nNewSize
            ? (cLightingConfig*)operator new[](nNewSize * 0x144, s_013eb8a4, 0, 0, s_013ebb38, 0xd1)
            : 0;

        cLightingConfig* pNewEnd = ConfigUninitCopy(mpBegin, position, pNewData);
        ConfigDestruct(mpBegin, position, pNewData);
        ConfigUninitFillN(pNewEnd, n, &value, pNewData);
        cLightingConfig* const pInsertAt = pNewEnd;
        pNewEnd = ConfigUninitCopy(position, mpEnd, (cLightingConfig*)((char*)pInsertAt + n * 0x144));
        ConfigDestruct(position, mpEnd, (cLightingConfig*)((char*)pInsertAt + n * 0x144));

        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = (cLightingConfig*)((char*)pNewData + nNewSize * 0x144);
    }
}

// @ 0x0070d2c0
cLightingWorld_s0070_ced0::cLightingWorld_s0070_ced0(char* debugName)
{
    cRetailLightingWorld* self = reinterpret_cast<cRetailLightingWorld*>(this);
    *reinterpret_cast<void**>(static_cast<LWRefCountBase*>(self)) = static_cast<void*>(g_13ec458);
    self->mRefCount = 0;
    *reinterpret_cast<void**>(self) = static_cast<void*>(g_140c760);
    *reinterpret_cast<void**>(static_cast<LWRefCountBase*>(self)) = static_cast<void*>(g_140c74c);
    self->mDebugName = debugName;
    self->mLightingState = 0;
    self->mLightingStateID = 0;
    self->mMode = 0;
    self->mField1c = g_13f9c6c;
    self->mField20 = g_13f9c6c;
    self->mField24 = 0;
    self->mField28 = g_13ec4d0;
    self->mField2c = g_13ec4d0;
    self->mField30 = g_13f1cac;
    self->mNumSHBands = 4;
    self->mNumSHCoeffs = 0x10;
    self->mBudget = 0xc8;
    self->mAmbientColor = g_1629884;
    self->mRWDirLights.mpBegin = 0;
    self->mRWDirLights.mpEnd = 0;
    self->mRWDirLights.mpCapacity = 0;
    self->mRWPointLight = 0;
    self->mTransform.flags0 = 0;
    self->mTransform.flags2 = 0;
    self->mTransform.pos = g_1629858;
    self->mTransform.scale = DAT_01485720;
    self->mTransform.mat.Assign(g_16299ac);
    self->mInvTransform.flags0 = 0;
    self->mInvTransform.flags2 = 0;
    self->mInvTransform.pos = g_1629858;
    self->mInvTransform.scale = DAT_01485720;
    self->mInvTransform.mat.Assign(g_16299ac);
    self->mViewerWorldPosition = g_1629858;
    self->mAtmosphereModelChanged = false;
    self->mSunDir = g_1629858;
    self->mGroundMap.mp = 0;
    self->mEffectValue = 0;
    self->mGlobalShaderDataLightingInfo.mType = 0;
    self->mGlobalShaderDataLightingInfo.mNumCoeffs = 0;
    self->mGlobalShaderDataLightingInfo.mDummy = 0;
    self->mGlobalShaderDataLightingInfo.mSunDir.x = 0.0f;
    self->mGlobalShaderDataLightingInfo.mSunDir.y = 0.0f;
    self->mGlobalShaderDataLightingInfo.mSunDir.z = 0.0f;
    self->mGlobalShaderDataLightingInfo.mCelStrength = 0.0f;
    self->mGlobalShaderDataLightingInfo.mBaseLight = _mm_setzero_ps();
    self->mGlobalLightingInfo.mShaderData = 0;
    self->mAtmosphereLightingEnabled = false;
    self->mLocalLights.InitEmpty();
    self->mDecalManager.mp = 0;
    self->mLightingInfoEntries.InitEmpty();
    self->mFreeLightingInfoEntries.InitEmpty();
    self->mLightingCacheEnabled = false;
    self->mEnvLightingCache.InitEmpty();
    self->mEnvGridMap.mpBegin = 0;
    self->mEnvGridMap.mpEnd = 0;
    self->mEnvGridMap.mpCapacity = 0;
    self->mLastUpdatedEnvSample = -1;
    self->mEnvLightingUpdateNeeded = false;
    self->mNumLocalLights = 0;
    self->mGlobalLights.InitEmpty();
    self->mGlobalSamples.InitEmpty();
    self->mLocalLightingCache.InitEmpty();
    self->mLocalLightGrid.mpBegin = 0;
    self->mLocalLightGrid.mpEnd = 0;
    self->mLocalLightGrid.mpCapacity = 0;
    self->mLocalLightCells.InitEmpty();
    self->mLastUpdatedLocalSample = -1;
    self->mLocalLightingUpdateNeeded = false;
    self->mGlobalLightingInfo.mShaderData = 0;
    InitAtmBuffer(self->mAtmZHCoeffs, 0, sizeof(self->mAtmZHCoeffs));
}

// @ 0x0070d6d0
cRetailLightingWorld::~cRetailLightingWorld()
{
}

// The cell vector starts in its own pool.
inline SP::cLocalLightInfo::cLocalLightInfo()
{
    mCells.mpPoolBegin = mCells.mBuffer;
    mCells.mpBegin = mCells.mpEnd = mCells.mBuffer;
    mCells.mpCapacity = mCells.mBuffer + 16;
}

// @ 0x0070d850
unsigned cRetailLightingWorld::AddLight(const cSPVector3& position, const cSPColorRGB& colour, float strength, float size)
{
    if (!mLightingState)
        return 0xffffffff;

    const unsigned id = mLocalLights.Create(SP::cLocalLightInfo());
    SP::cLocalLightInfo* info = &mLocalLights[id];
    InitAtmBuffer(info, 0, 0xc0);

    info->mPosition = position;
    info->mColour.x = colour.x;
    info->mColour.y = colour.y;
    info->mColour.z = colour.z;
    info->mStrength = strength / (size + 1e-06f);
    info->mGlobal = true;
    info->mSize = size;
    ++mNumLocalLights;

    int nRects;
    int nCells;
    E5 rects[5];
    if (!info->mGlobal) {
        nRects = FUN_00705740(0x10, (float*)&position, size, (int)rects);
        nCells = FUN_00705050(nRects, rects);
    }
    if (!info->mGlobal && nCells <= 0x10) {
        ((Vec8b*)&info->mCells)->resize(nCells);
        LWLocalLightCells& cells = mLocalLightCells;
        int n = 0;
        for (int r = 0; r < nRects; ++r) {
            for (int y = rects[r].f2; y < rects[r].f4; ++y) {
                for (int x = rects[r].f1; x < rects[r].f3; ++x) {
                    const int gridIndex = ((rects[r].f0 << 4) + y) * 16 + x;
                    int cellId = mLocalLightGrid.mpBegin[gridIndex];
                    if (cellId < 0) {
                        cellId = cells.Create(LightCfgCopy());
                        mLocalLightGrid.mpBegin[gridIndex] = cellId;
                    }
                    LightCfgCopy& cell = cells[cellId];
                    info->mCells.mpBegin[n].mCellID = cellId;
                    ((cLightingWorld_s0070_8100*)this)->AddLocalSample(id, n, (SampleVec*)&cell);
                    ++n;
                }
            }
        }
        mLocalLightingUpdateNeeded = true;
    } else {
        const bool wasEmpty = mGlobalLights.mLightArray.mpBegin == mGlobalLights.mLightArray.mpEnd;
        ((Vec8b*)&info->mCells)->resize(1);
        info->mCells.mpBegin[0].mCellID = -1;
        ((cLightingWorld_s0070_8100*)this)->AddLocalSample(id, 0, (SampleVec*)&mGlobalLights);
        if (wasEmpty) {
            for (LWGlobalSamples::iterator it = mGlobalSamples.begin(), end = mGlobalSamples.end(); it != end; ++it)
                CreateLocalLightSample(&*it);
        } else {
            mLocalLightingUpdateNeeded = true;
        }
    }

    if (mLightingState->m134 && mDecalManager.mp)
        NotifyLightAdded(info);
    if (!mLightingCacheEnabled) {
        mLightingCacheEnabled = true;
        SP::MessageServer()->MessageSend(0x2495f34, 0, 0);
    }
    return id;
}

// @ 0x0070dc90
cLightingWorld_s0070_ced0* cLightingManager::MakeWorld(int owner, int a3, void* arg4)
{
    cLightingWorld_s0070_ced0* world = new (0x10, 0, "Graphics", 0, 0, 0, 0) cLightingWorld_s0070_ced0((char*)this);
    ((cRetailLightingWorld*)world)->ConfigFromProperties();
    if (arg4 != 0)
        ((VObj_s0070_ced0*)world)->f12(arg4);
    void* slot = ((HMap*)((char*)this + 0x2c))->Find(&owner);
    void* old = *(void**)slot;
    if (world != old)
    {
        if (world != 0)
            ((VObj_s0070_ced0*)world)->f0();
        *(void**)slot = world;
        if (old != 0)
            ((VObj_s0070_ced0*)old)->f1();
    }
    return world;
}

// 0x0070ddd0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0070ddd0/s0070ddd0.cpp
bool SP::cLightingManager::Shutdown()
{
    unsigned char* p = (unsigned char*)this;
    void* ms = SP::MessageServer();
    if (ms != 0)
    {
        void* handler = (this != 0) ? (p + 4) : 0;
        ((MServer*)ms)->Unsubscribe(handler, 0xf62def, (int)0xffffd8f1);
    }
    // clear mLightingStates + mIDToWorldMap
    void* r = ConfigRangeOp1((void*)*(int*)(p + 0x1c), (void*)*(int*)(p + 0x1c), (void*)*(int*)(p + 0x18));
    ((HNuke*)(p + 0x18))->Nuke(r);
    {
        int begin = *(int*)(p + 0x18);
        int end = *(int*)(p + 0x1c);
        *(int*)(p + 0x1c) = end + ((end - begin) / 0x144) * 0x144;
    }
    void* n = (void*)*(int*)(p + 0x34);
    void* head = (void*)(p + 0x30);
    while (n != head)
    {
        ((cLightingWorld_s0070_9cf0*)*(void**)((char*)n + 0x14))->Shutdown();
        n = RBTreeIncrement(n);
    }
    ((Tree00d0c930*)(p + 0x2c))->Erase((Node00d0c930*)(*(int*)(p + 0x38)));
    *(int*)(p + 0x34) = (int)head;
    *(int*)(p + 0x30) = (int)head;
    *(int*)(p + 0x38) = 0;
    *(unsigned char*)(p + 0x3c) = 0;
    *(int*)(p + 0x40) = 0;
    return 1;
}

struct HandleMsgPropHold {
    void* mpProp;
    HandleMsgPropHold() : mpProp(0) {}
    ~HandleMsgPropHold()
    {
        void* p = mpProp;
        if (p != 0)
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }
    void Release()
    {
        if (mpProp != 0)
        {
            void* p = mpProp;
            mpProp = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        }
    }
};
struct il2c_vc0_s0070_ddd0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" unsigned char g_00f62def[];
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
struct C_0070a3f0_s0070_ddd0 { void FUN_0070a3f0(); };
struct C_00d0c930_s0070_ddd0 { void FUN_00d0c930(unsigned int); };

// @ 0x0070ddd0
extern "C" bool __fastcall FUN_0070ddd0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1027;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1039;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t1053;
    bool t1056;
    t1004 = (int)((int)(self));
    t1005 = (int)SP::MessageServer();
    if (t1005 != (int)0) {
        if (t1004 != (int)0) {
            t1008 = (int)(t1004 + (int)4);
        } else {
            t1008 = (int)((int)0);
        }
        t1010 = (int)(t1005);
        ((il2c_vc0_s0070_ddd0*)(t1010))->s11((int)(t1008), (int)((int)g_00f62def), (int)((int)(-9999)));
    }
    t1017 = (int)(*(int*)((char*)(t1004) + 24));
    t1015 = (int)(*(int*)((char*)(t1004) + 28));
    t1018 = (int)(t1004 + (int)24);
    t1019 = (int)eastl::copy_impl::do_copy<SP::cRetailLightingConfig>((SP::cRetailLightingConfig*)t1015, (SP::cRetailLightingConfig*)t1015, (SP::cRetailLightingConfig*)t1017);
    t1022 = (int)(*(int*)((char*)(t1018) + 4));
    t1023 = (int)(t1018);
    ((Rbtree*)(t1023))->DoNukeSubtree((NukeNode*)(t1019), (NukeNode*)(t1022));
    t1027 = (int)(t1015 - t1017);
    t1034 = (int)(t1027 / (int)(-324));
    t1035 = (int)(t1034 * (int)324);
    *(int*)((char*)(t1018) + 4) += t1035;
    t1036 = (int)(*(int*)((char*)(t1004) + 52));
    t1037 = (int)(t1004 + (int)48);
    if (t1036 != t1037) {
        do {
            t1039 = (int)(*(int*)((char*)(t1036) + 20));
            ((C_0070a3f0_s0070_ddd0*)(t1039))->FUN_0070a3f0();
            t1043 = (int)RBTreeIncrement((RBNode*)(t1036));
            t1036 = (int)(t1043);
        } while (t1036 != t1037);
    }
    t1046 = (int)(*(int*)((char*)(t1004) + 56));
    t1047 = (int)(t1004 + (int)44);
    t1048 = (int)(t1047);
    ((C_00d0c930_s0070_ddd0*)(t1048))->FUN_00d0c930((unsigned int)(t1046));
    t1052 = (int)(t1047 + (int)4);
    *(int*)((char*)(t1047) + 8) = (int)(t1052);
    *(int*)((char*)(t1052)) = (int)(t1052);
    t1053 = (int)((int)0);
    *(int*)((char*)(t1047) + 12) = (int)(t1053);
    *(unsigned char*)((char*)(t1047) + 16) = (unsigned char)((unsigned char)(t1053));
    *(int*)((char*)(t1047) + 20) = (int)(t1053);
    t1056 = true;
    return (bool)(t1056);
}

// @ 0x0070de90
char __fastcall cLightingManager_HandleMessage(LightingMsgTarget* self, int, int msg, void* data)
{
    if (msg != 0xf62def)
        return 0;
    int key = *(int*)((char*)data + 0x10);
    if (key == (int)gLightingConfigGroupId)
    {
        int state = *(int*)((char*)data + 0x18);
        LightingMgr* mgr = (LightingMgr*)((char*)self - 4);
        LConfig* found = 0;
        int i = 0;
        int count = (int)(self->mConfigs.mpEnd - self->mConfigs.mpBegin);
        LConfigVec_s0070_de90* vec = &self->mConfigs;
        for (; i < count; ++i)
        {
            LConfig* cfg = vec->mpBegin + i;
            if (cfg->mpPropList.mpObject != 0 && *reinterpret_cast<int*>(reinterpret_cast<char*>(cfg->mpPropList.mpObject) + 8) == state)
            {
                _ReadWriteBarrier();
                found = &vec->mpBegin[i];
                mgr->FillLightingStateFromConfig(vec->mpBegin[i].mpPropList.mpObject, found);
                break;
            }
        }
        if (found == 0)
        {
            HandleMsgPropHold prop;
            void* pm = SP::PropertyManager();
            prop.Release();
            if (((PropertyList_s0070_de90*)pm)->GetPropertyByKey(state, key, (PropValue**)&prop.mpProp))
            {
                vec->push_back(LConfig());
                found = self->mConfigs.mpEnd - 1;
                mgr->FillLightingStateFromConfig(prop.mpProp, found);
            }
        }
        if (found != 0)
        {
            WorldTree* wt = &self->mWorlds;
            WorldNode* head = (WorldNode*)wt;
            WorldNode* node = wt->mpLeftmost;
            for (; node != head; node = RBTreeIncrement(node))
            {
                WorldObj* world = (WorldObj*)node->mpWorld;
                if (world->mpConfig != 0 && world->mpConfig == (void*)found)
                    ((cLightingWorld_s0070_8f40*)world)->ApplyConfig();
            }
        }
    }
    return 1;
}

static __forceinline void LConfigGrow8(LConfigVec_s0070_de90* self, unsigned n, const LConfig& v)
{
    LConfig* end = self->mpEnd;
    unsigned count = n - (unsigned)(end - self->mpBegin);
    self->DoInsertValues(end, count, v);
}
// @ 0x0070e060
void LConfigVec_s0070_de90::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
    {
        LConfigGrow8(this, n, LConfig());
    }
    else
    {
        Erase(mpBegin + n, mpEnd);
    }
}

struct ReloadPropHold {
    void* mpProp;
    ReloadPropHold() : mpProp(0) {}
    ~ReloadPropHold()
    {
        void* p = mpProp;
        if (p != 0)
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    }
    void Release()
    {
        void* p = mpProp;
        if (p != 0)
        {
            mpProp = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        }
    }
};

// @ 0x0070e160
void LightingMgr::Reload()
{
    PropSpan span;
    void* pm = SP::PropertyManager();
    ((PropertyList_s0070_de90*)pm)->EnumKeys(gLightingConfigGroupId, (void*)&span);
    ReloadPropHold prop;
    mConfigs.Resize((unsigned)(((char*)span.mpEnd - (char*)span.mpBegin) >> 2));
    int n = (int)(((char*)span.mpEnd - (char*)span.mpBegin) >> 2);
    for (int i = 0; i < n; i++)
    {
        prop.Release();
        if (((PropertyList_s0070_de90*)pm)->GetPropertyByKey(((unsigned*)span.mpBegin)[i], gLightingConfigGroupId, (PropValue**)&prop.mpProp))
            FillLightingStateFromConfig(prop.mpProp, mConfigs.mpBegin + i);
    }
}

// @ 0x0070e280
char MsgRegOwner::MsgRegister()
{    void* self = this;
    ((LightingMgr*)self)->Reload();
    void* ms = SP::MessageServer();
    if (ms != 0)
    {
        void* handler = (self != 0) ? ((char*)self + 4) : 0;
        ((MsgReg*)ms)->a8(handler, 0xf62def);
    }
    return 1;}

// @ 0x007831d0
void CalcConeZH(float x, float* out)
{
    float* __restrict outp = out;
    float x2 = x * x;
    float x3 = x2 * x;
    float x4 = x2 * x2;
    float x5 = x3 * x2;
    // Bump SYM.key(omx2) above SYM.key(kConeZHC1) so OptLeftWeightTree keeps omx2 * kConeZHC1.
    int d0=0,d1=0,d2=0,d3=0,d4=0,d5=0,d6=0,d7=0,d8=0,d9=0;
    int d10=0,d11=0,d12=0,d13=0,d14=0,d15=0,d16=0,d17=0,d18=0,d19=0;
    int d20=0,d21=0,d22=0,d23=0,d24=0,d25=0,d26=0,d27=0,d28=0,d29=0;
    float omx2 = 1.0f - x2;
    outp[0] = (((1.0f - x) * kConeZHC0) * kSHInvFourPi) * 2.0f;
    float f6 = omx2 * kConeZHC1;
    double f4p = 0.5 - (x2 * 7.5 + ((x3 * x3) * 10.5f - x4 * 17.5f));
    float f4 = static_cast<float>(f4p) * kConeZHC2;
    outp[1] = (omx2 * kConeZHC3) * kSHInvFourPi;
    outp[5] = (f4 * kSHInvFourPi) * 2.0f;
    outp[2] = ((f6 * kSHInvFourPi) * x) * 2.0f;
    float f3 = ((x3 * 10.0f - x5 * 7.0f) - x * 3.0f) * kConeZHC4;
    outp[3] = ((((6.0f - x2 * 5.0f) * x2 - 1.0f) * kConeZHC5) * kSHInvFourPi) * 0.5f;
    outp[4] = (f3 * kSHInvFourPi) * 2.0f;
    outp[6] = ((static_cast<float>(-((x3 * 35.0f + ((x4 * x3) * 33.0f - x5 * 63.0)) - x * 5.0f)) * kConeZHC6) * kSHInvFourPi) * 2.0f;
}

// @ 0x00783380
void CalcHemisphereZH(float* out)
{
    if ((gHemiZHInitFlags & 1) == 0) {
        gHemiZHInitFlags |= 1;
        gHemiZH0 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi)));
        gHemiZH2 = 0;
        gHemiZH4 = 0;
        gHemiZH6 = 0;
        gHemiZH1 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand1Scale)));
        gHemiZH3 = -static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand2Scale)));
        gHemiZH5 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand3Scale)));
    }
    struct SH7 { float v[7]; };
    *reinterpret_cast<SH7*>(out) = *reinterpret_cast<SH7*>(&gHemiZH0);
}

// @ 0x00783410
void RotateSHAroundZ(float angle, int n, float* v)
{
    if (n < 2)
        return;
    float co = static_cast<float>(cos(static_cast<double>(angle)));
    float si = static_cast<float>(sin(static_cast<double>(angle)));
    cSPVector4* q = reinterpret_cast<cSPVector4*>(v);

    __m128 CO = _mm_set_ss(co);
    __m128 SI = _mm_set_ss(si);
    __m128 cob = _mm_set1_ps(co);
    __m128 sib = _mm_set1_ps(si);

    __m128 lo1 = _mm_loadu_ps((const float*)&q[1]);
    __m128 hi1 = _mm_loadu_ps((const float*)&q[3]);
    _mm_storeu_ps((float*)&q[3], _mm_sub_ps(_mm_mul_ps(hi1, cob), _mm_mul_ps(lo1, sib)));
    _mm_storeu_ps((float*)&q[1], _mm_add_ps(_mm_mul_ps(lo1, cob), _mm_mul_ps(hi1, sib)));

    if (n < 3)
        return;

    float cs[1024];
    cs[0] = co;
    cs[1] = si;
    for (int i = 2; i < n; i++) {
        int pi = 2 * (i - 1);
        __m128 cp = _mm_set_ss(cs[pi - 2]);
        __m128 sp = _mm_set_ss(cs[pi - 1]);
        __m128 c = _mm_sub_ss(_mm_mul_ss(cp, CO), _mm_mul_ss(sp, SI));
        __m128 s = _mm_add_ss(_mm_mul_ss(cp, SI), _mm_mul_ss(sp, CO));
        cs[pi] = _mm_cvtss_f32(c);
        cs[pi + 1] = _mm_cvtss_f32(s);
        for (int m = i; m >= 1; m--) {
            __m128 cm = _mm_set1_ps(cs[2 * (m - 1)]);
            __m128 sm = _mm_set1_ps(cs[2 * (m - 1) + 1]);
            int lidx = i * i + i - m;
            int hidx = i * i + i + m;
            __m128 lv = _mm_loadu_ps((const float*)&q[lidx]);
            __m128 hv = _mm_loadu_ps((const float*)&q[hidx]);
            _mm_storeu_ps((float*)&q[hidx], _mm_sub_ps(_mm_mul_ps(cm, hv), _mm_mul_ps(sm, lv)));
            _mm_storeu_ps((float*)&q[lidx], _mm_add_ps(_mm_mul_ps(sm, hv), _mm_mul_ps(cm, lv)));
        }
    }
}

// @ 0x00926840
void LightMemPool::SetTopAndLink(uint32_t* p, char link)
{
    uint32_t* old = mTopChunk;
    mTopChunk = p;
    mTopChunk[3] = (uint32_t)mTopChunk;
    mTopChunk[2] = mTopChunk[3];
    uint32_t* unsorted = reinterpret_cast<uint32_t*>((char*)this + 0x30);
    if (old != unsorted && link != 0) {
        uint32_t* bk = reinterpret_cast<uint32_t*>(unsorted[3]);
        old[2] = (uint32_t)unsorted;
        old[3] = (uint32_t)bk;
        unsorted[3] = (uint32_t)old;
        bk[2] = (uint32_t)old;
    }
    if (mTopFlag == 0)
        mTopLimit = ((mTopChunk[1] >> 1) & 0x3ffffffcu) + (uint32_t)mTopChunk;
}

// @ 0x009268b0
void LightMemPool::SetTop(uint32_t* p, uint32_t size)
{
    p[1] = size | 1;
    p[3] = (uint32_t)p;
    p[2] = p[3];
    *(uint32_t*)((char*)p + size) = size;
    if (mTopFlag == 0)
        mTopLimit = ((mTopChunk[1] >> 1) & 0x3ffffffcu) + (uint32_t)mTopChunk;
}

// ---- migrated from UTFSpore_Win32/_at_00920000.cpp (EA::Allocator pool helpers)
namespace EA { namespace Allocator {

typedef unsigned int uint32;
typedef unsigned long DWORD;

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1401b70[];
extern "C" void FUN_00928de0(void*, void*);                        // 0x00928de0
extern "C" void FUN_00928dd0();                                    // 0x00928dd0

// defined in UTFSpore_Win32/_at_00920000.cpp, which keeps this byte-exact function
int FUN_009267f0(uint32 v);                                        // 0x009267f0

struct Pool {
    char pad0[0x448];
    void* end;      // +0x448
    char pad1[0x14];
    void* cur;      // +0x460

    void* Find(unsigned p);                       // @ 0x00926a30
    bool  FreeBlock(void* block, char flag);      // @ 0x00926a60
};

struct FreeChunk {
    uint32 prev_size;   // +0x00
    uint32 head;        // +0x04
    FreeChunk* fd;      // +0x08
    FreeChunk* bk;      // +0x0c
};

struct SegNode {
    uint32   mAlignedBase;  // +0x00
    uint32   mSizeA;        // +0x04
    uint32   mSizeB;        // +0x08
    unsigned char mFlagC;   // +0x0c
    unsigned char mFlagD;   // +0x0d
    unsigned char mFlagE;   // +0x0e
    unsigned char mFlagF;   // +0x0f
    uint32   mUnk10;        // +0x10
    uint32   mUnk14;        // +0x14
    SegNode* mpNext;        // +0x18
    SegNode* mpPrev;        // +0x1c
};

struct FreePool {
    uint32 bins0;                 // +0x00
    uint32 mMaxFast;              // +0x04
    char pad8[0x30 - 8];
    FreeChunk mUnsorted;          // +0x30
    char pad40[0x430 - 0x40];
    uint32 mBinMap[4];            // +0x430
    FreeChunk* mTop;              // +0x440
    FreeChunk* mDv;               // +0x444
    char pad448[0x460 - 0x448];
    SegNode* mSegHead;            // +0x460
    SegNode* mSegTail;            // +0x464
    FreeChunk* mLimit;            // +0x468
    char mTrimCheck;              // +0x46c
    char pad46d[0x488 - 0x46d];
    int mMapCount;                // +0x488
    int mMapBytes;                // +0x48c
    char pad490[0x498 - 0x490];
    char mNoCommit;               // +0x498
    char pad499[0x49c - 0x499];
    FreeChunk mMmapList;          // +0x49c
    char pad4ac[0x4c8 - 0x4ac];
    uint32 mTrimThreshold;        // +0x4c8
    uint32 mTrimArg;              // +0x4cc
    char pad4d0[0x4d4 - 0x4d0];
    uint32 mPageSize;             // +0x4d4
    uint32 mGrainSize;            // +0x4d8
    uint32 mMinSegmentSize;       // +0x4dc
    char pad4e0[0x4e4 - 0x4e0];
    void* mpLock;                 // +0x4e4

    void BinInsert(FreeChunk* p, uint32 size, char unlink);  // 0x00926960
    FreeChunk* SplitChunk(FreeChunk* p, int size, uint32 nb,
                          uint32 align, uint32 offset, char flag);  // 0x00926af0
    void* AllocSegment(uint32 nBytes);                       // 0x00926f10
};

// @ 0x009268f0
void FUN_009268f0(int p, uint32 v)
{
    uint32 h = *(uint32*)(p + 4) & 0x7ffffff8;
    uint32 n = (h - 9) & 0xfffffff8;
    *(uint32*)(p + 4) = (*(uint32*)(p + 4) & 0x80000007) | n;
    *(uint32*)(n + p) = n;
    *(uint32*)(n + p + 4) = v | 8;
    *(uint32*)(n + p + 8) = 8;
    *(uint32*)(n + p + 0xc) = 9;
}

// @ 0x00926930
void FUN_00926930(int a1, void* a2)
{
    FUN_00928de0(*(void**)(a1 + 0xc), a2);
    FUN_00928de0((void*)g_1401b70, a2);
    FUN_00928dd0();
}

// @ 0x00926960
void FreePool::BinInsert(FreeChunk* p, uint32 size, char unlink)
{
    if (unlink != 0) {
        FreeChunk* f = p->fd;
        FreeChunk* s = (FreeChunk*)((char*)this + 0x30);
        s->fd = f;
        f->bk = s;
    }
    int index;
    FreeChunk* sentinel;
    FreeChunk* fd;
    FreeChunk* bk;
    if (size < 0x200) {
        index = size >> 3;
        sentinel = (FreeChunk*)((char*)this + index * 8 + 0x28);
        bk = sentinel->bk;
        fd = sentinel;
    } else {
        index = FUN_009267f0(size);
        sentinel = (FreeChunk*)((char*)this + index * 8 + 0x28);
        fd = sentinel;
        bk = sentinel->bk;
        if (fd != bk) {
            FreeChunk* first = fd->fd;
            if (size < first->head) {
                bk = fd;
                fd = first;
            } else {
                while (size < (bk->head & 0x7ffffff8))
                    bk = bk->bk;
                fd = bk->fd;
            }
        }
    }
    int bit = 1 << (index & 0x1f);
    int word = index >> 5;
    mBinMap[word] |= bit;
    p->fd = fd;
    p->bk = bk;
    bk->fd = p;
    fd->bk = p;
}

// @ 0x00926a10
void __stdcall FUN_00926a10(int p)
{
    *(int*)(*(int*)(p + 0x18) + 0x1c) = *(int*)(p + 0x1c);
    *(int*)(*(int*)(p + 0x1c) + 0x18) = *(int*)(p + 0x18);
}

// @ 0x00926a30
void* Pool::Find(unsigned p)
{
    void* e = (char*)this + 0x448;   // end is an embedded sentinel node, not a stored pointer
    void* c = cur;
    while (c != e) {
        if (p >= (unsigned)c && p < (unsigned)c + *(int*)((char*)c + 4))
            return c;
        c = *(void**)((char*)c + 0x18);
    }
    return 0;
}

// @ 0x00926a60
bool Pool::FreeBlock(void* block, char flag)
{
    bool ok = false;
    if (*(char*)((char*)block + 0xd) != 0 ||
        (flag != 0 && *(char*)((char*)block + 0xe) != 0)) {
        void* fn = *(void**)((char*)block + 0x10);
        if (fn != 0)
            ((void(__cdecl*)(void*, void*, void*, void*))fn)
                (this, block, *(void**)((char*)block + 8), *(void**)((char*)block + 0x14));
        else
            VirtualFree(block, 0, 0x8000);
        ok = true;
    }
    return ok;
}

}} // namespace EA::Allocator

// @ 0x00926a30
void* LightMemPool::Find(unsigned p)
{
    void* e = (char*)this + 0x448;
    void* c = reinterpret_cast<void*>(mSegHead);
    while (c != e) {
        if (p >= (unsigned)c && p < (unsigned)c + *(int*)((char*)c + 4))
            return c;
        c = *(void**)((char*)c + 0x18);
    }
    return 0;
}

// @ 0x00926ab0
bool LightMemPool::Contains(unsigned p)
{
    if ((*(uint32_t*)(p + 4) & 0x7ffffff8u) < 0x10u) {
        void* b = Find(p);
        if (b != 0 && p >= (unsigned)(*(int*)((char*)b + 4) + (int)b - 0x10))
            return true;
    }
    return false;
}

namespace EA { namespace Allocator {

// puts `chunk` at the end of the unsorted list
static inline void LinkUnsorted(FreePool* pool, FreeChunk* chunk)
{
    FreeChunk* const bin = &pool->mUnsorted;
    FreeChunk* const last = bin->bk;
    chunk->fd = bin;
    chunk->bk = last;
    bin->bk = chunk;
    last->fd = chunk;
}

// @ 0x00926af0
FreeChunk* FreePool::SplitChunk(FreeChunk* p, int size, uint32 nb,
                                 uint32 align, uint32 offset, char flag)
{
    uint32 chunk;
    if (flag != 0)
        chunk = (((p->head & 0x7ffffff8) - nb + (uint32)p + 8 + offset) & -(int)align) - offset;
    else
        chunk = (((uint32)p + align + offset + 7) & -(int)align) - offset;
    chunk -= 8;
    const uint32 span = chunk - (uint32)p + nb;
    p->fd->bk = p->bk;
    p->bk->fd = p->fd;
    const uint32 rem = size - span;
    if (rem < 0x10) {
        *(uint32*)((char*)p + size + 4) |= 1;
    } else {
        FreeChunk* tail = (FreeChunk*)((char*)p + span);
        LinkUnsorted(this, tail);
        if (span < 0x200)
            mDv = tail;
        p->head = span | 1;
        tail->head = rem | 1;
        *(uint32*)((char*)tail + rem) = rem;
    }
    const uint32 whole = p->head & 0x7ffffff8;
    const uint32 left = whole - nb;
    if (left < 0x10) {
        *(uint32*)((char*)p + whole + 4) |= 1;
    } else {
        FreeChunk* fit = (FreeChunk*)((char*)p + left);
        LinkUnsorted(this, p);
        if (nb < 0x200)
            mDv = p;
        fit->head = nb;
        *(uint32*)((char*)fit + nb + 4) |= 1;
        p->head = left | 1;
        fit->prev_size = left;
    }
    return (FreeChunk*)chunk;
}

}} // namespace EA::Allocator

inline void LightMemPool::LinkSegment(EA::Allocator::SegNode* node)
{
    EA::Allocator::SegNode* anchor = (EA::Allocator::SegNode*)mSegSentinel;
    node->mpPrev = anchor;
    node->mpNext = anchor->mpNext;
    anchor->mpNext = node;
    node->mpNext->mpPrev = node;
}
static inline void PoolCloseSegment(EA::Allocator::FreeChunk* chunk)
{
    const uint32_t size = ((chunk->head & 0x7ffffff8) - 9) & 0xfffffff8;
    chunk->head = (chunk->head & 0x80000007) | size;
    *(uint32_t*)((char*)chunk + size) = size;
    *(uint32_t*)((char*)chunk + size + 4) = 8;
    *(uint32_t*)((char*)chunk + size + 8) = 8;
    *(uint32_t*)((char*)chunk + size + 12) = 9;
}
// @ 0x00926c20
uint32_t* LightMemPool::NewSegment(unsigned size, char flag)
{
    using namespace EA::Allocator;
    uint32_t commitSize = RoundToPage(size);
    size = commitSize;
    if (commitSize < mAlignReserve)
        size = RoundToPage(mAlignReserve);
    uint32_t reserveSize = (size + 0xffff) & 0xffff0000u;
    uint32_t kind = 1;
    SegNode* node = 0;
    void* reserved = VirtualAlloc(0, reserveSize, 0x2000, 4);
    if (reserved != 0) {
        if (commitSize < mMinAlloc)
            commitSize = RoundToPage(mMinAlloc);
        if (commitSize > reserveSize || flag != 0)
            commitSize = reserveSize;
        node = (SegNode*)VirtualAlloc(reserved, commitSize, 0x1000, 4);
    }
    if (node == 0) {
        reserveSize = commitSize = size;
        unsigned type = 0x3000;
        if (mLargeFlag != 0)
            type = 0x103000;
        node = (SegNode*)VirtualAlloc(0, commitSize, type, 4);
        if (node != 0)
            kind = 3;
    }
    if (node != 0) {
        SegNode* anchor = (SegNode*)mSegSentinel;
        node->mAlignedBase = ((uint32_t)node + 0x27) & 0xfffffff8u;
        const bool mapped = (kind & 2) != 0;
        node->mFlagC = mapped;
        node->mSizeB = commitSize;
        node->mSizeA = commitSize;
        const bool shared = (SegNode*)mSegTail != anchor;
        node->mFlagD = shared;
        node->mFlagF = shared;
        node->mFlagE = 1;
        node->mUnk10 = 0;
        node->mUnk14 = 0;
        LinkSegment(node);
        node->mSizeB = reserveSize;
        if (mTopFlag == 0 && mSegTail != mSegHead) {
            mTopFlag = 1;
            mTopLimit = 0;
        }
        FreeChunk* chunk = (FreeChunk*)node->mAlignedBase;
        chunk->prev_size = 0;
        chunk->head = ((uint32_t)node - (uint32_t)chunk + commitSize) | kind;
        PoolCloseSegment(chunk);
        return (uint32_t*)chunk;
    }
    return 0;
}

struct PoolChunk_00926db0 {
    uint32_t mnPriorSize;
    uint32_t mnSize;
    PoolChunk_00926db0* mpPrev;
    PoolChunk_00926db0* mpNext;
};
struct PoolSegment_00926db0 {
    uint32_t mReserved0;
    uint32_t mnSize;                   // +0x04
    uint32_t mReserved8;
    char mReserved0c;
    unsigned char mbOwned;             // +0x0d
    char mReserved0e;
    unsigned char mbTrimmable;         // +0x0f
    uint32_t mReserved10[2];
    PoolSegment_00926db0* mpNext;      // +0x18
};
static inline char* At_00926db0(PoolSegment_00926db0* p, unsigned n) { return (char*)p + p->mnSize - n; }
static inline void Unlink_00926db0(PoolChunk_00926db0* p)
{
    p->mpPrev->mpNext = p->mpNext;
    p->mpNext->mpPrev = p->mpPrev;
}
static inline void Link_00926db0(PoolChunk_00926db0* head, PoolChunk_00926db0* p)
{
    PoolChunk_00926db0* last = head->mpNext;
    p->mpPrev = head;
    p->mpNext = last;
    head->mpNext = p;
    last->mpPrev = p;
}
// @ 0x00926db0
int LightMemPool::Trim(uint32_t pad)
{
    void* lock = mCS;
    if (lock != 0) {
        EnterCriticalSection(lock);
        ((uint32_t*)lock)[6] += 1;
    }
    uint32_t total = 0;
    for (PoolSegment_00926db0* seg = (PoolSegment_00926db0*)mSegHead; seg != (PoolSegment_00926db0*)mSegSentinel; seg = seg->mpNext) {
        if (seg->mbOwned) {
            PoolChunk_00926db0* c = (PoolChunk_00926db0*)((char*)seg + seg->mnSize - 0x10);
            if ((c->mnSize & 1) == 0) {
                c = (PoolChunk_00926db0*)((char*)c - c->mnPriorSize);
                if (seg->mbTrimmable) {
                    uint32_t csize = c->mnSize & 0x7ffffff8u;
                    uint32_t need = pad + 0x40;
                    if (csize > need) {
                        uint32_t unit = ((mMinAlloc >> 1) + 0xffff) & 0xffff0000u;
                        uint32_t avail = csize - need;
                        uint32_t dwSize = unit;
                        while (dwSize + unit < avail)
                            dwSize += unit;
                        if (dwSize < avail &&
                            VirtualFree(At_00926db0(seg, dwSize), dwSize, 0x4000) != 0) {
                            total += dwSize;
                            seg->mnSize -= dwSize;
                            if ((uint32_t*)c != mTopChunk)
                                Unlink_00926db0(c);
                            c->mnSize = ((csize - dwSize) + 0x10) | (c->mnSize & 0x80000007u);
                            EA::Allocator::FUN_009268f0(reinterpret_cast<int>(c), 0);
                            if ((uint32_t*)c != mTopChunk)
                                Link_00926db0((PoolChunk_00926db0*)mBinHeaders, c);
                        }
                    }
                }
            }
        }
    }
    if (lock != 0) {
        ((uint32_t*)lock)[6] -= 1;
        LeaveCriticalSection(lock);
    }
    return total;
}

namespace EA { namespace Allocator {

// @ 0x00926f10
void* FreePool::AllocSegment(uint32 nBytes)
{
    uint32 align = mPageSize - 1;
    uint32 size = (align + nBytes + 0x1f) & ~align;
    if (size >= nBytes) {
        DWORD flAllocationType = 0x3000;
        if (mNoCommit != 0)
            flAllocationType = 0x103000;
        int* p = (int*)VirtualAlloc(0, size, flAllocationType, 4);
        if (p != 0) {
            mMapBytes += size;
            mMapCount += 1;
            size -= 0x10;
            int* q;
            if (((uint32)p & 7) != 0) {
                uint32 pad = 8 - ((uint32)p & 7);
                size -= pad;
                q = (int*)((char*)p + pad);
                q[0] = pad;
                q[1] = size - pad | 2;
            } else {
                q = p;
                q[0] = 0;
                q[1] = size | 2;
            }
            FreeChunk* trailer = (FreeChunk*)((char*)q + size);
            trailer->prev_size = size;
            trailer->head = 0x13;
            FreeChunk* tail = mMmapList.bk;
            FreeChunk* list = &mMmapList;
            trailer->fd = list;
            trailer->bk = tail;
            list->bk = trailer;
            tail->fd = trailer;
            return (char*)q + 8;
        }
    }
    return 0;
}

}} // namespace EA::Allocator

// Takes a free chunk out of the doubly linked ring it sits in.
static __forceinline void UnlinkChunk_00926fd0(EA::Allocator::FreeChunk* c)
{
    c->fd->bk = c->bk;
    c->bk->fd = c->fd;
}
// @ 0x00926fd0
void LightMemPool::Sub(int mem)
{
    if (mem == 0)
        return;
    EA::Allocator::FreeChunk* p = (EA::Allocator::FreeChunk*)((char*)mem - 8);
    uint32_t head = p->head;
    uint32_t size = head & 0x7ffffff8u;
    if (size <= mFlags) {
        bool inRange = true;
        if (mTopLimit != 0)
            inRange = (uint32_t)p < mTopLimit;
        if (inRange) {
            mFlags |= 1;
            // Small chunks go on a singly linked fast bin, linked through bk.
            EA::Allocator::FreeChunk** bin = &((EA::Allocator::FreeChunk**)this)[size >> 3];
            p->bk = *bin;
            p->head |= 0x80000004u;
            *bin = p;
            return;
        }
    }
    if ((head & 2) == 0) {
        EA::Allocator::FreeChunk* next = (EA::Allocator::FreeChunk*)((char*)p + size);
        uint32_t nextSize = next->head & 0x7ffffff8u;
        if ((head & 1) == 0) {
            uint32_t prevSize = p->prev_size;
            size += prevSize;
            p = (EA::Allocator::FreeChunk*)((char*)p - prevSize);
            p->head = size | 1;
            next->prev_size = size;
            UnlinkChunk_00926fd0(p);
        }
        if (((EA::Allocator::FreeChunk*)((char*)next + nextSize))->head & 1) {
            next->head &= ~1u;
            next->prev_size = size;
        } else {
            UnlinkChunk_00926fd0(next);
            size += nextSize;
            p->head = size | 1;
            ((EA::Allocator::FreeChunk*)((char*)p + size))->prev_size = size;
        }
        if (p == (EA::Allocator::FreeChunk*)mTopChunk || next == (EA::Allocator::FreeChunk*)mTopChunk) {
            mTopChunk = (uint32_t*)p;
            SetTop((uint32_t*)p, size);
        } else {
            EA::Allocator::FreeChunk* bin = (EA::Allocator::FreeChunk*)mBinHeaders;
            EA::Allocator::FreeChunk* last = bin->bk;
            p->fd = bin;
            p->bk = last;
            bin->bk = p;
            last->fd = p;
        }
        if (size >= 0x10000 && Contains((unsigned)((char*)p + size)) && size >= mMaxTotal)
            Trim(mPageGranularity);
    } else {
        uint32_t bytes = p->prev_size + size + 0x10;
        char* base = (char*)p - p->prev_size;
        UnlinkChunk_00926fd0((EA::Allocator::FreeChunk*)((char*)p + size));
        mHeapLimit -= bytes;
        mHeapUsed--;
        VirtualFree(base, 0, 0x8000);
    }
}
// @ 0x00927140
bool LightMemPool::CreateSegment(int core, unsigned size, char a4, char a5, int a6, int a7)
{
    CriSec* lock = mCS;
    if (lock != 0) {
        EnterCriticalSection(lock);
        lock->ref += 1;
    }
    if (core != 0) {
        if (size >= 0x40) {
            if (size % mAuxPtr != 0)
                size &= ~(mAuxPtr - 1);
            if ((size & 0xf) != 0)
                size = size / 16 * 16;
            EA::Allocator::SegNode* seg = reinterpret_cast<EA::Allocator::SegNode*>(core);
            seg->mAlignedBase = ((uint32_t)seg + 0x27) & 0xfffffff8u;
            seg->mFlagD = a4;
            seg->mFlagE = a4;
            seg->mFlagF = a5;
            EA::Allocator::SegNode* head = reinterpret_cast<EA::Allocator::SegNode*>(mSegSentinel);
            seg->mpPrev = head;
            seg->mSizeA = size;
            seg->mSizeB = size;
            seg->mFlagC = 0;
            seg->mUnk10 = a6;
            seg->mUnk14 = a7;
            seg->mpNext = head->mpNext;
            head->mpNext = seg;
            seg->mpNext->mpPrev = seg;
            if (a6 == 0) {
                MEMORY_BASIC_INFORMATION_s0092_7140 info;
                info.BaseAddress = seg;
                VirtualQuery(seg, &info, sizeof(info));
                if (info.State == 0x2000)
                    seg->mSizeA = 0;
            }
            EA::Allocator::FreeChunk* chunk = reinterpret_cast<EA::Allocator::FreeChunk*>(seg->mAlignedBase);
            uint32_t avail = (uint32_t)seg + size - (uint32_t)chunk;
            bool prevInUse = true;  // nothing in front of the first chunk to merge with
            chunk->head = prevInUse ? avail | 1 : avail;
            uint32_t fenceOffset = ((chunk->head & 0x7ffffff8u) - 9) & 0xfffffff8u;
            chunk->head = (chunk->head & 0x80000007u) | fenceOffset;
            chunk->prev_size = 0;
            EA::Allocator::FreeChunk* fence = reinterpret_cast<EA::Allocator::FreeChunk*>((char*)chunk + fenceOffset);
            fence->head = 8;
            fence->prev_size = fenceOffset;
            EA::Allocator::FreeChunk* endFence = reinterpret_cast<EA::Allocator::FreeChunk*>((char*)chunk + fenceOffset + 8);
            endFence->prev_size = 8;
            endFence->head = 9;
            SetTopAndLink(reinterpret_cast<uint32_t*>(chunk), (char)(mTopChunk != mBinHeaders));
            if (lock != 0) {
                lock->ref -= 1;
                LeaveCriticalSection(lock);
            }
            return true;
        }
    } else if (size > 0) {
        uint32_t* p = NewSegment((mAuxPtr - 1 + size) & ~(mAuxPtr - 1), 1);
        if (p != 0) {
            SetTopAndLink(p, 1);
            if (lock != 0) {
                lock->ref -= 1;
                LeaveCriticalSection(lock);
            }
            return true;
        }
    }
    if (lock != 0) {
        lock->ref -= 1;
        LeaveCriticalSection(lock);
    }
    return false;
}

// @ 0x009272c0
void* LightMemPool::Alloc(unsigned n)
{
    uint32_t* seg = mSegHead;
    uint32_t* sentinel = mSegSentinel;
    uint32_t got = 0;
    bool fresh = false;
    uint32_t* chunk = 0;

    if (seg != sentinel) {
        do {
            if (n <= seg[2] - seg[1]) {
                got = n;
                if (n < mMinAlloc)
                    got = mMinAlloc;
                uint32_t avail = seg[2] - seg[1];
                if (avail < got)
                    got = avail;
                if (VirtualAlloc(reinterpret_cast<void*>(seg[1] + reinterpret_cast<uint32_t>(seg)), got, 0x1000, 4) == 0)
                    seg[2] = seg[1];
                break;
            }
            seg = reinterpret_cast<uint32_t*>(seg[6]);
        } while (seg != sentinel);

        if (seg != sentinel) {
            uint32_t used = seg[1];
            uint32_t size = got;
            if (used != 0) {
                uint32_t* prev = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(seg) + used - 0x10);
                if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(seg) + used - 0xc) & 1) == 0) {
                    chunk = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(prev) - *prev);
                    *reinterpret_cast<uint32_t*>(chunk[2] + 0xc) = chunk[3];
                    *reinterpret_cast<uint32_t*>(chunk[3] + 8) = chunk[2];
                    size = *prev + got;
                    chunk[1] = size | 1;
                    fresh = (chunk == mTopChunk);
                } else {
                    prev[1] = got | 1;
                    chunk = prev;
                }
                uint32_t* bound = reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(chunk) + size);
                bound[0] = size;
                bound[1] = 8;
                bound[2] = 8;
                bound[3] = 9;
            } else {
                chunk = reinterpret_cast<uint32_t*>((reinterpret_cast<uint32_t>(seg) + 0x27) & ~7u);
                uint32_t tail = reinterpret_cast<uint32_t>(seg) + (got - reinterpret_cast<uint32_t>(chunk));
                uint32_t tsz = tail & ~7u;
                uint32_t tprev = tsz - 0x10;
                seg[0] = reinterpret_cast<uint32_t>(chunk);
                chunk[1] = (tail & 0x80000007u) | 1 | tprev;
                chunk[0] = 0;
                *reinterpret_cast<uint32_t*>(tprev + reinterpret_cast<uint32_t>(chunk)) = tprev;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(chunk) + tsz - 0xc) = 8;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(chunk) + tsz - 8) = 8;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(chunk) + tsz - 4) = 9;
                SetTopAndLink(chunk, 1);
                fresh = true;
            }
            seg[1] = seg[1] + got;
        }
    }

    if (chunk == 0) {
        chunk = NewSegment(n, 0);
        if (chunk == 0)
            return 0;
        SetTopAndLink(chunk, 1);
        fresh = true;
    }
    return PoolFinishChunk(this, chunk, n, fresh);
}

// @ 0x009274d0
bool LightMemPool::LazyInit(int a, int b, int c, int d, int e, int f)
{
    if (mInitialized == 0) {
        mInitialized = 1;
        if (mCS == 0)
            mCS = static_cast<CriSec*>(Pool_26100(mCSStorage));
        CriSec* cs = mCS;
        if (cs != 0) {
            EnterCriticalSection(cs);
            cs->ref++;
        }
        mFlags = 0x40;
        memset(mHeaderWords, 0, sizeof(mHeaderWords));
        memset(mBinHeaders, 0, sizeof(mBinHeaders));
        int* bin = reinterpret_cast<int*>(mBinHeaders);
        for (int i = 0x7f; i != 0; --i) {
            bin[2] = reinterpret_cast<int>(bin);
            bin[3] = reinterpret_cast<int>(bin);
            bin += 2;
        }
        memset(mSmallFree, 0, sizeof(mSmallFree));
        mTopChunk = mBinHeaders;
        mTopTag = 0;
        memset(mSegSentinel, 0, 0x20);
        mSegHead = mSegSentinel;
        mSegTail = mSegSentinel;
        const uint32_t old = mFlags;
        mFlags = 0x48;
        mFlags |= old & 1;
        mTopLimit = 0;
        mTopFlag = 0;
        mHeapUsed = 0;
        mHeapLimit = 0;
        mMinSegSize = 0x10000;
        mMaxSegSize = 0x20000;
        mLargeFlag = 0;
        memset(mLargeList, 0, sizeof(mLargeList));
        mLargeList[2] = reinterpret_cast<uint32_t>(mLargeList);
        mLargeList[3] = reinterpret_cast<uint32_t>(mLargeList);
        mMaxTotal = 0x40000;
        mPageGranularity = 0x10000;
        mSavedTop = reinterpret_cast<uint32_t>(mTopChunk);
        mAuxPtr = reinterpret_cast<uint32_t>(Pool_28df0());
        if (cs != 0) {
            cs->ref--;
            LeaveCriticalSection(cs);
        }
    }
    if (a != 0 || b != 0)
        CreateSegment(a, static_cast<unsigned>(b), c, d, e, f);
    if (mHooked == 0) {
        mHooked = 1;
        for (void** p = static_cast<void**>(g_poolHookList); p != 0; p = static_cast<void**>(p[2]))
            reinterpret_cast<void(__cdecl*)(void*, int, void*)>(p[0])(this, 1, p[1]);
    }
    return true;
}

// ---- forwarders from the stand-in names to the definitions in src/game ----
void* operator new[](unsigned int, unsigned int, unsigned int, const char*, int, unsigned int, const char*, int);  // 0x00f473d0
void operator delete[](void*) throw();                                                         // 0x00f47380
struct D0_s7610;
void __cdecl ReleaseElem(D0_s7610* p);                                                         // 0x007610f0
void FUN_00777ae0(unsigned short, void*, char);                                                // 0x00777ae0
namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }                    // 0x00620230

__forceinline void* sub_f473d0(int n, int align, int offset, const char* name, int flags, int debugFlags, const char* file, int line) {
    return ::operator new[]((unsigned int)n, (unsigned int)align, (unsigned int)offset, name, flags, (unsigned int)debugFlags, file, line);
}
__forceinline void* operator new(size_t n, unsigned align, int a, const char* name, int b, int c, int d, int e) {
    return ::operator new[](n, align, (unsigned int)a, name, b, (unsigned int)c, (const char*)d, e);
}
__forceinline void __cdecl EAFreeLw_s0070_8f40(void* p) { ::operator delete[](p); }
__forceinline void EastlFree(void* p) throw() { ::operator delete[](p); }
__forceinline WorldNode* __cdecl RBTreeIncrement(WorldNode* node) { return (WorldNode*)RBTreeIncrement((RBNode*)node); }
__forceinline void* __cdecl RBTreeIncrement(void* node) { return RBTreeIncrement((RBNode*)node); }
__forceinline void Alloc::Destroy(void* p) { ((LightMemPool*)this)->Release((int)p); }
__forceinline void Allocator::Destroy(void* p) { ((LightMemPool*)this)->Release((int)p); }
__forceinline V32_s0070_70d0* UninitCopy32(V32_s0070_70d0* first, V32_s0070_70d0* last, V32_s0070_70d0* result) {
    return (V32_s0070_70d0*)copy_7051e0((const V32*)first, (const V32*)last, (V32*)result);
}
__forceinline V32_s0070_70d0* CopyBack32(V32_s0070_70d0* first, V32_s0070_70d0* last, V32_s0070_70d0* resultEnd) {
    return (V32_s0070_70d0*)copy_backward_705220((const V32*)first, (const V32*)last, (V32*)resultEnd);
}
__forceinline SseVec4* UninitCopyVec4(SseVec4* first, SseVec4* last, SseVec4* result) {
    return (SseVec4*)UninitCopyVec4((__m128*)first, (__m128*)last, (__m128*)result);
}
__forceinline SseVec4* CopyBackVec4(SseVec4* first, SseVec4* last, SseVec4* resultEnd) {
    return (SseVec4*)CopyBackVec4((Vector4*)first, (Vector4*)last, (Vector4*)resultEnd);
}
__forceinline uint32_t SlotVec28::Next(uint32_t idx) { return ((W6980*)this)->next(idx); }
__forceinline uint32_t SlotVec28::DestroyNext(uint32_t idx) { return ((W69e0*)this)->next(idx); }
__forceinline cLightingConfig* __cdecl ConfigUninitCopy(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dst) {
    return (cLightingConfig*)UninitCopyLightingConfig((const SP::cRetailLightingConfig*)first, (const SP::cRetailLightingConfig*)last, (SP::cRetailLightingConfig*)dst);
}
__forceinline void __cdecl ConfigDestruct(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dst) { FUN_00706d60((E144*)first, (E144*)last, (int)dst); }
__forceinline cLightingConfig* __cdecl ConfigCopyBackward(cLightingConfig* first, cLightingConfig* last, cLightingConfig* dstEnd) {
    return (cLightingConfig*)eastl::copy_backward_impl::do_copy<SP::cRetailLightingConfig>((SP::cRetailLightingConfig*)first, (SP::cRetailLightingConfig*)last, (SP::cRetailLightingConfig*)dstEnd);
}
__forceinline void* __cdecl ConfigRangeOp1(void* first, void* last, void* dst) {
    return eastl::copy_impl::do_copy<SP::cRetailLightingConfig>((SP::cRetailLightingConfig*)first, (SP::cRetailLightingConfig*)last, (SP::cRetailLightingConfig*)dst);
}
__forceinline void SampleVec_70a0d0::Resize(int n) { ((LightElementVector*)this)->resize(n); }
__forceinline void* StateSource::Create(void* state) { return ((W5af0*)this)->find((int)state); }
__forceinline void __cdecl SetShaderData_s0070_8f40(unsigned short id, const void* data, char force) { FUN_00777ae0(id, (void*)data, force); }
__forceinline void ReleaseElem(void* p) { ReleaseElem((D0_s7610*)p); }
__forceinline void __fastcall sub_620230(void* p) { ((eastl::StoredList_00a66170*)p)->~StoredList_00a66170(); }

// @ 0x009276c0
__declspec(noinline) void LightMemPool::Release(int param)
{
    if (param != 0) {
        CriSec* cs = mCS;
        if (cs != 0) {
            EnterCriticalSection(cs);
            cs->ref++;
        }
        Sub(param);
        if (cs != 0) {
            cs->ref--;
            LeaveCriticalSection(cs);
        }
    }
}

// globals this file uses, with the values the game starts with
float kSHBand1Scale = 0.75f;  // 0x01485544
uint32_t g_cfgAmbient[3];  // 0x01629884
float gHemiZH0 = 0.0f;  // 0x01633e4c
float gHemiZH1 = 0.0f;  // 0x01633e50
float gHemiZH2 = 0.0f;  // 0x01633e54
float gHemiZH3 = 0.0f;  // 0x01633e58
float gHemiZH4 = 0.0f;  // 0x01633e5c
float gHemiZH5 = 0.0f;  // 0x01633e60
float gHemiZH6 = 0.0f;  // 0x01633e64

// @ 0x0120fa50 __unwindfunclet$?create@SlotVecEnv@@QAEIABUcEnvLightingCacheEntry@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0070c090)

// @ 0x0120fa90 __unwindfunclet$?create@SlotVecCell@@QAEIABUcLocalLightingCacheEntry@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0070c200)

// @ 0x0120fb10 __unwindfunclet$?Create@LWLocalLights@@QAEIABUcLocalLightInfo@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0070cce0)

// @ 0x0120fad0 __unwindfunclet$?Create@LWLocalLightCells@@QAEIABULightCfgCopy@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0070c5e0)
