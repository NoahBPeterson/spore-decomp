// src/game/SPEngine/SPGraphicsFilterChain.cpp
// Object file: SPEngine/SPGraphicsFilterChain.obj.
// Each function keeps its '// @ 0xVA' marker.
// Note: SP/cFilterChain.h has dev-PDB offsets (e.g. mCustomSD at +0x0c, mFilterChainDescs at +0x168,
// mPreviousCameraPosition at +0x1ec) that differ from the retail layout here (+0x10, +0x120, +0x194),
// so this file uses the verified retail layout directly.

#include "SP/Accessor.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "rw/graphics/EmbeddedState.h"
#include "SP/cShaderDataCustom.h"
#include "SP/cViewer.h"
#include "rw/math/fpu/VectorTemplates.h"
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

using rw::graphics::EmbeddedState;
using rw::graphics::Raster;
using SP::cShaderDataCustom;
using SP::cViewer;

#pragma intrinsic(_ReadWriteBarrier)

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
void __cdecl operator delete[](void* p) throw();                  // 0x00f47380 (EA::Allocator::global delete[])
extern "C" void* __cdecl GetTextureManager();                     // 0x0067dd60
void __cdecl FUN_00761dc0();                                      // 0x00761dc0 (_at_00760000.cpp)
struct cSPTransform; // 0x007c40f0 cViewer::GetTransform arg

// Real names of the accessors defined in SPAccessor.cpp (extern "C").
extern "C" void* __cdecl Renderer_0067dd50() throw(...);          // 0x0067dd50
extern "C" void* __cdecl GraphicsSystem_0067dda0() throw(...);    // 0x0067dda0

void* __cdecl operator new(unsigned sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(unsigned, void* p) { return p; }

extern float g_CameraPosX;    // 0x016194f8
extern float g_CameraPosY;    // 0x016194fc
extern float g_CameraPosZ;    // 0x01619500
float g_CameraMat3[9]; // 0x01619638
static const float g_RealOne = 1.0f;       // 0x01485720 (1.0f)
static const float kVectorEpsilon = 1e-08f;  // 0x013ec4b8 (1e-08f)
static const float kHalf = 0.5f;           // 0x01471064 (0.5f)
float g_MotionScale = 0.8f;   // 0x01486374 (0.8f)
float g_MotionMax = 20.0f;     // 0x013eecd8 (20.0f)
float g_MotionFalloff = 0.02f; // 0x013ef580 (0.02f)
float g_MotionBias = 1.15f;    // 0x013f56a4 (1.15f)
float g_MotionMin = 0.15f;     // 0x013ef74c (0.15f)
extern char  g_EmptyBuckets[]; // 0x0154df28
extern char  g_013ef094;       // 0x013ef094
extern char  g_0140b778;       // 0x0140b778
extern char  g_014188c0;       // 0x014188c0


typedef unsigned long long u64;

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

struct FilterElem {
    uint8_t  mFlags;    // +0x00
    uint8_t  mDest;     // +0x01
    uint8_t  mReserved02[6];
    uint32_t mSourceLo; // +0x08
    uint32_t mSourceHi; // +0x0c
    uint8_t* mBufBegin; // +0x10
    uint8_t* mBufEnd;   // +0x14
    uint8_t* mBufCap;   // +0x18
    uint32_t mTail[3];  // +0x1c (sizeof 0x28)
};

struct FilterOp {
    int mHeader[4];
    const unsigned char* s; // +0x10
};

struct FilterTables {
    int mHeader0[10];
    float* floats;    // +0x28
    int mHeader1[4];
    Vec3* vec3s;      // +0x3c
    int mHeader2[4];
    Vec2* vec2s;      // +0x50
    int mHeader3[4];
    u64* keys;        // +0x64
};

struct FilterDesc {
    FilterElem* mBegin;      // +0x00
    FilterElem* mEnd;        // +0x04
    FilterElem* mCap;        // +0x08
    uint32_t mVec0Alloc[2];  // +0x0c
    int32_t* mScaleTable;    // +0x14
    uint32_t mVec1Rest[4];   // +0x18
    float* mStrengthTable;   // +0x28
    uint32_t mVec2Rest[4];   // +0x2c
    uint8_t mVec3Data[20];   // +0x3c
    uint8_t mVec4Data[20];   // +0x50
    int32_t* mTextureTable;  // +0x64
    uint32_t mVec5Rest[4];   // +0x68

    void Destroy(); // 0x006f66d0
};

namespace {

struct PairInt {
    int a;
    int b;
    PairInt() {}
    PairInt(const PairInt& o) : a(o.a), b(o.b) {}
};

struct RKey {
    int lo;
    int hi;
};

struct FixedVecPair {
    PairInt* mpBegin;
    PairInt* mpEnd;
    PairInt* mpCap;
    int mUnused0;
    void* mpPool;
    int mUnused1;
    __declspec(align(8)) PairInt mBuf[8];

    FixedVecPair() { mpPool = mBuf; mpBegin = mpEnd = mBuf; mpCap = mBuf + 8; }
    ~FixedVecPair() { if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin); }
    void DoInsertValue(PairInt* pos, const PairInt& v); // 0x00595870
    void push_back(const PairInt& v) {
        if (mpEnd < mpCap) { PairInt* e = mpEnd++; if (e) ::new (e) PairInt(v); }
        else DoInsertValue(mpEnd, v);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct FixedVec64 {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCap;
    uint32_t mUnused0;
    void* mpPool;
    uint32_t mAlloc;
    __declspec(align(8)) u64 mBuf[8];

    FixedVec64() { mpPool = mBuf; mpBegin = mpEnd = mBuf; mpCap = mBuf + 8; }
    ~FixedVec64() {
        if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin);
    }
    void DoInsertValue(u64* pos, const u64& v); // 0x00595870
    void push_back(const u64& v) {
        u64 x = v;
        if (mpEnd < mpCap) { u64* p = mpEnd; mpEnd = p + 1; if (p) *p = x; }
        else DoInsertValue(mpEnd, x);
    }
};

// retail callees of Notify3, thiscall with ecx = the vector (the unused int is edx)
extern "C" void __fastcall FUN_006f5bc0(void* vec, int, uint16_t* pos, const uint16_t* v);        // vector<u16>::DoInsertValue
extern "C" void __fastcall FUN_006f9c70(void* vec, int, const FilterDesc* d);                    // vector<FilterDesc>::push_back
extern "C" void __fastcall FUN_00426730(void* vec, int, unsigned char* pos, const unsigned char* v); // vector<u8>::DoInsertValue

struct ByteVec {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCap;
    unsigned char* DoAllocateAndCopy(unsigned n, const unsigned char* f, const unsigned char* l); // 0x00426950
    void DoInsertValue(unsigned char* pos, const unsigned char& v); // 0x00426730
    void erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, mpEnd - last);
        mpEnd -= (last - first);
    }
    void push_back(unsigned char v) {
        if (mpEnd < mpCap) { unsigned char* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct BitsVec {                  // the cFilterChain's +0x1fc vector<u8>
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCap;
    void DoInsertValue(unsigned char* pos, const unsigned char& v) { FUN_00426730(this, 0, pos, &v); }   // 0x00426730
    void push_back(unsigned char v) {
        if (mpEnd < mpCap) { unsigned char* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct U16Vec {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCap;
    void DoInsertValue(uint16_t* pos, const uint16_t& v) { FUN_006f5bc0(this, 0, pos, &v); }  // 0x006f5bc0
    void push_back(const uint16_t& v) {
        if (mpEnd < mpCap) { uint16_t* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct DescVec {
    FilterDesc* mpBegin;
    FilterDesc* mpEnd;
    FilterDesc* mpCap;
    void PushBack(const FilterDesc* d) { FUN_006f9c70(this, 0, d); }   // 0x006f9c70 (the cFilterChain's +0x120 vector)
};

struct RectVec {
    PairInt* mpBegin;
    PairInt* mpEnd;
    PairInt* mpCap;
    void DoInsertValue(PairInt* pos, const PairInt& v); // 0x006ec390
    void erase(PairInt* first, PairInt* last) {
        PairInt* e = mpEnd;
        PairInt* d = first;
        for (PairInt* src = last; src != e; ++src, ++d) *d = *src;
        mpEnd -= (last - first);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    void push_back(const PairInt& v) {
        if (mpEnd < mpCap) { PairInt* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct RefPtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void ReleaseRange(void* b, void* e); // 0x0070f520
    __forceinline void ReleaseAll();
};

struct TexIndexBlock {
    uint8_t mIdx0;
    uint8_t mIdx1;
    uint8_t mIdx2;
    uint8_t mIdx3;
    uint8_t mIdx4;
    uint8_t mUnused05;
    uint8_t mIdx6;
};

struct RtTarget {
    void* mVtbl;             // +0x00
    void* volatile mRefVtbl; // +0x04
    int mCount;              // +0x08
};

struct SlotNode {
    uint16_t mKey;     // +0x00
    int mIdx;          // +0x04 (reused as mIdx2)
    SlotNode* mNext;   // +0x08
};

struct HtNode {
    void* mpNext;
    int mIdx;
    int mIdx2;
};

struct HtIter {
    HtNode* mpNode;
    void* mpBucket;
    HtIter() {}
    HtIter(HtNode* n, void* b) : mpNode(n), mpBucket(b) {}
    bool operator!=(const HtIter& o) const { return mpNode != o.mpNode; }
};

struct HtIter2 {
    HtNode* mpNode;
    void* mpBucket;
    HtIter2(HtNode* n, void* b) : mpNode(n), mpBucket(b) {}
};

struct RehashPolicy_6f5ed0 {
    float mLoadFactor;
    float mMaxLoad;
    int mNextResize;
    RehashPolicy_6f5ed0(float f = g_RealOne) : mLoadFactor(f), mMaxLoad(2.0f), mNextResize(0) {}
};
struct SlotHash {
    int mUnused00;
    SlotNode** mArray; // +0x04 (+0x10 in cScreenFilter)
    int32_t mCount;    // +0x08 (+0x14 in cScreenFilter)
    int32_t mField18;  // +0x0c (+0x18 in cScreenFilter)
    RehashPolicy_6f5ed0 mPolicy;   // +0x18 (+0x24 in cScreenFilter)

    SlotHash(unsigned nBucketCount = 0) : mCount(0), mField18(0), mPolicy()
    {
        if (nBucketCount < 2) {
            mCount = 1;
            mArray = (SlotNode**)g_EmptyBuckets;
            mField18 = 0;
            mPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~SlotHash();
    void Rehash(unsigned n);

    HtNode* EndNode() const { return (HtNode*)mArray[mCount]; }
    __forceinline SlotNode* DoFindNode(SlotNode* pNode, const uint16_t& key) const {
        for (; pNode; pNode = pNode->mNext) {
            if (key == pNode->mKey) return pNode;
        }
        return 0;
    }
    __forceinline bool Contains(const uint16_t& key) const {
        int cnt = mCount;
        unsigned bucketIdx = key % (unsigned)cnt;
        int _k1 = (int)bucketIdx;
        int _k2 = (int)bucketIdx;
        const SlotHash* self = (const SlotHash*)((const char*)this + ((_k1 + _k2) - 2 * (int)bucketIdx));
        SlotNode** arr = self->mArray;
        SlotNode** bucket = &arr[bucketIdx];
        SlotNode* pNode = DoFindNode(*bucket, key);
        HtNode* node = (pNode ? HtIter2((HtNode*)pNode, (void*)bucket) : HtIter2((HtNode*)arr[cnt], (void*)&arr[cnt])).mpNode;
        _ReadWriteBarrier();
        return node != EndNode();
    }
    int32_t* FindOrInsert(uint16_t* key);           // 0x006f65d0
    void Clear() { ReleaseBuckets(mArray, mCount); mField18 = 0; }
    void ReleaseBuckets(void* array, int n);        // 0x00693230
    HtIter* FindU16(HtIter* out, const unsigned* key); // 0x00892970
    HtIter End() const { HtIter e; e.mpBucket = (void*)(mArray + mCount); e.mpNode = *(HtNode**)e.mpBucket; return e; }
    __forceinline HtIter* FindSlotPtr(HtIter* out, uint16_t k) { unsigned kk = k; return FindU16(out, &kk); }
};

// The hash keyed by a 64-bit render key: same header as SlotHash, but its nodes link at +0x10, so it frees them
// through its own function (retail 0x007611f0, not SlotHash's 0x00693230).
struct KeyHash {
    int mUnused00;
    HtNode** mArray;   // +0x04 (+0x30 in cScreenFilter)
    int32_t mCount;    // +0x08 (+0x34 in cScreenFilter)
    int32_t mField18;  // +0x0c (+0x38 in cScreenFilter)
    RehashPolicy_6f5ed0 mPolicy;   // +0x18 (+0x44 in cScreenFilter)

    KeyHash(unsigned nBucketCount = 0) : mCount(0), mField18(0), mPolicy()
    {
        if (nBucketCount < 2) {
            mCount = 1;
            mArray = (HtNode**)g_EmptyBuckets;
            mField18 = 0;
            mPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~KeyHash();
    void Rehash(unsigned n);

    HtNode* EndNode() const { return mArray[mCount]; }
    HtIter* FindKey64(HtIter* out, const void* key);   // 0x00a7bf40
    HtIter End() const { HtIter e; e.mpBucket = (void*)(mArray + mCount); e.mpNode = *(HtNode**)e.mpBucket; return e; }
    __declspec(noalias) HtIter FindKey64Val(const void* key);  // 0x00a7bf40
    void Clear() { ReleaseBuckets(mArray, mCount); mField18 = 0; }
    void ReleaseBuckets(void* array, int n);           // 0x007611f0
};

struct TexRef {
    void* mpRaster;
    unsigned mFlags;
    void* GetRaster(); // 0x0046f260
};

struct RasterDim {
    int mHeader[3];
    unsigned short w, h;
};

struct MatNode {
    int mHeader;
    EmbeddedState* mpState;
};

struct cRttMgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Alloc(PairInt* out, int w, int h, int fmt, int p5, int p6, int p7); // +0x10
    virtual void Free(int a, int b);                                                // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Register(int a, int b, const char* name);                          // +0x48
};

struct cSvc1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual uint16_t* GetViewportInfo();                                            // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void AttachRenderTarget(void* obj, int a, int b);                       // +0x4c
};

struct cMsgSrv {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Register(void* who, int msgId);                                    // +0x20
};

void*    __cdecl GetSvc3();         // 0x0067dd40
cMsgSrv* __cdecl GetMessageServer(); // 0x0067dcc0

struct cScreenFilter {
    float mStrength;            // +0x00
    int32_t mField04;           // +0x04
    uint16_t mSlot;             // +0x08
    uint16_t mAlign0a;          // +0x0a
    SlotHash mHash;             // +0x0c (0x1c bytes: +0x0c..+0x27)
    int mHashExtra1;            // +0x28
    KeyHash mByKey;             // +0x2c (0x1c bytes: +0x2c..+0x47)
    int mByKeyExtra1;           // +0x48
    union {
        RectVec mRects;         // +0x4c: the camera textures' render-target IDs
        RKey* mKeys;            // +0x4c: the same IDs read as render-target keys
    };
    int mRectsAlloc[2];         // +0x58
    ByteVec mFlags;             // +0x60
    int mFlagsTail0;            // +0x6c
    int mFlagsTail1;            // +0x70
    union {
        uint8_t mKindSeen[4];   // +0x74 (also int mField74)
        int mKindSeenWord;
    };
    RefPtrVec mTex;             // +0x78
    int mTexTail[2];            // +0x84

    cScreenFilter();            // 0x006f5ed0
    bool AddCameraTexture(unsigned short w, unsigned short h, int* pIndex); // 0x006f6830
    void RemoveCameraTextures();                                            // 0x006f6910
    void Apply(int a, int b, uint8_t c, void* d);                               // 0x006f5260
    bool Resolve(RKey k);                                                   // 0x006f8260
    void ClearResources();                                                  // 0x006f8190
    bool CreateScreenFilterInternal(FilterDesc* d);                         // 0x006f87f0
};

typedef void* (__thiscall *FnRes18)(void*, int, int);
typedef void* (__thiscall *FnRes18K)(void*, RKey);
typedef void  (__thiscall *FnRes24)(void*, unsigned, unsigned, int*, int*, int*, int*);
typedef void  (__thiscall *FnRes28)(void*, unsigned, unsigned, void*, void*);
typedef bool  (__thiscall *FnQ38)(void*);
typedef void* (__thiscall *FnQ50)(void*, int, int);
typedef void  (__thiscall *FnQA8)(void*, int, RKey*, int);
typedef void  (__thiscall *FnQDC)(void*, RKey*);
typedef MatNode* (__thiscall *FnMat28)(void*, int);
typedef void  (__thiscall *FnMgr34)(void*, void*);
typedef void  (__thiscall *FnShConst)(cShaderDataCustom*, int, float, float, float, float);
typedef void  (__thiscall *FnViewerSetRaster)(cViewer*, const RKey*, int);
typedef void  (__thiscall *FnViewerInt)(cViewer*, int);
typedef bool  (__thiscall *FnViewerBool)(cViewer*);
typedef void  (__thiscall *FnViewerVoid)(cViewer*);
typedef void  (__thiscall *FnViewerCtor)(cViewer*);
typedef void  (__thiscall *FnViewerInit)(cViewer*, int);
struct ViewerObj : cViewer {
    ViewerObj();            // 0x007c3f70
    void Init(int a);       // 0x007c4dd0
};
#define NEW_VIEWER(dst) do { (dst) = new ("Graphics", 0, 0, 0, 0) ViewerObj(); ((ViewerObj*)(dst))->Init(0); } while (0)
struct FrustumShim { void SetViewShift(float a, float b); }; // 0x007c4ad0
typedef void  (__thiscall *FnViewerFrustum)(cViewer*, float, float);

static inline void** vtbl(void* p) { return *(void***)p; }
static inline void* CallSlot0(void* p, int slot) {
    return ((void* (__thiscall*)(void*))vtbl(p)[slot])(p);
}

static void AddRefObj(void* p) { _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1); }
static void ReleaseObj(void* p) {
    volatile long* rc = (volatile long*)((char*)p + 8);
    _InterlockedExchangeAdd(rc, -1);
    long c = _InterlockedExchangeAdd(rc, 0);
    if (c < 1) _InterlockedExchangeAdd(rc, 1);
}

struct CamVec {
    float x, y, z, w;
};

static void Camera_FetchPositions(CamVec* pos, float* light) {
    pos->x = g_CameraPosX;
    pos->y = g_CameraPosY;
    pos->z = g_CameraPosZ;
    pos->w = 0.0f;

    float mat[9];
    ((rw::math::fpu::Matrix33Template<float,0>*)mat)->Assign(
        *(const rw::math::fpu::Matrix33Template<float,0>*)g_CameraMat3);
    for (int i = 0; i < 9; ++i) mat[i] = g_CameraMat3[i];

    pos->x = g_CameraPosX;
    pos->y = g_CameraPosY;
    pos->z = g_CameraPosZ;
    pos->w = g_RealOne;

    void* app = SP::App();
    void* a2 = CallSlot0(app, 0x50 / 4);
    (*(void (__thiscall**)(void*, CamVec*))(vtbl(a2)[0x1c / 4]))(a2, pos);
    ((const SP::cViewer*)0)->GetTransform((cSPTransform*)pos);

    void* lm = SP::LightingManager();
    (*(void (__thiscall**)(void*, float*))(vtbl(lm)[0x24 / 4]))(lm, light);
}

static inline void Viewer_SetRaster(cViewer* v, const RKey* k, int a) {
    ((FnViewerSetRaster)0x007c4be0)(v, k, a);
}
static inline void Viewer_SetFlag(cViewer* v, int a) {
    ((FnViewerInt)0x007c3c50)(v, a);
}
static inline bool Viewer_Update(cViewer* v) {
    return ((FnViewerBool)0x007c4fd0)(v);
}
static inline void Viewer_EndUpdate(cViewer* v) {
    ((FnViewerVoid)0x007c3c10)(v);
}
struct ViewerFn {
    void SetRaster(const RKey* k, int a);  // 0x007c4be0
    void SetFlag(int a);                   // 0x007c3c50
    bool Update();                         // 0x007c4fd0
    void EndUpdate();                      // 0x007c3c10
};
static inline void* ResCall18K(void* p, RKey k) { return ((FnRes18K)vtbl(p)[0x18 / 4])(p, k); }
static inline void* ResCall18(void* p, int lo, int hi) {
    return ((FnRes18)vtbl(p)[0x18 / 4])(p, lo, hi);
}
static inline void ResCall24(void* p, unsigned lo, unsigned hi, int* a, int* b, int* c, int* d) {
    ((FnRes24)vtbl(p)[0x24 / 4])(p, lo, hi, a, b, c, d);
}
static inline void ResCall28(void* p, unsigned lo, unsigned hi, void* a, void* b) {
    ((FnRes28)vtbl(p)[0x28 / 4])(p, lo, hi, a, b);
}
static inline void* QCall50(void* p, int a, int b) {
    return ((FnQ50)vtbl(p)[0x50 / 4])(p, a, b);
}
static inline void SetEmbeddedRaster(EmbeddedState* st, unsigned int slot, void* r) {
    st->SetRaster(slot, (const Raster*)r);
}
static inline bool QCall38(void* p) {
    return ((FnQ38)vtbl(p)[0x38 / 4])(p);
}
static inline void QCallDC(void* p, RKey* k) {
    ((FnQDC)vtbl(p)[0xdc / 4])(p, k);
}
static inline EmbeddedState* MatCall28(void* mgr, int mode) {
    return ((FnMat28)vtbl(mgr)[0x28 / 4])(mgr, mode)->mpState;
}
static inline void MgrCall34(void* mgr, void* t) {
    ((FnMgr34)vtbl(mgr)[0x34 / 4])(mgr, t);
}

} // namespace

struct ScreenFilterPtrVec {
    cScreenFilter** mpBegin;
    cScreenFilter** mpEnd;
    cScreenFilter** mpCap;
    __declspec(noalias) void DoInsertValue(cScreenFilter** pos, cScreenFilter* const& v); // 0x006ec4a0
    void push_back(cScreenFilter* const& v) {
        if (mpEnd < mpCap) { cScreenFilter** e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct ScreenFilterNew : cScreenFilter {
    ScreenFilterNew();   // 0x006f5ed0
};

struct FilterBase0 { void* vtbl0; };
struct FilterListener { void* vtbl1; };
struct FilterBase2 { void* vtbl2; };
// the shader-constant block at cFilterChain+0x10: retail's GfxConst::FUN_0077ca20 (ecx = the block, 5 args, ret 0x14)
struct CustomSDRetail {
    char pad[0x100];
    void SetParam(unsigned index, float a, float b, float c, float d);   // 0x0077ca20
};

struct cFilterChain : FilterBase0, FilterListener, FilterBase2 {
    int32_t mRefCount;             // +0x00c
    cShaderDataCustom mCustomSD;   // +0x010 (0x100 bytes)
    Vec3 mColor;                   // +0x110
    float mAlpha;                  // +0x11c
    FilterDesc* mDescBegin;        // +0x120
    FilterDesc* mDescEnd;          // +0x124
    FilterDesc* mDescCap;          // +0x128
    int mDescAlloc[2];             // +0x12c
    uint8_t m134;                  // +0x134
    uint8_t mAlign135[3];          // +0x135
    ScreenFilterPtrVec mFilters;   // +0x138 (+0x138 mpBegin, +0x13c mpEnd, +0x140 mpCap)
    int mFiltersAlloc[2];          // +0x144
    float m14c, m150, m154, m158, m15c, m160; // +0x14c..+0x160
    void* mp164;                   // +0x164
    void* mp168;                   // +0x168
    int m16c;                      // +0x16c
    float mf170;                   // +0x170
    cViewer* mViewers[4];          // +0x174 (+0x17c is mViewers[2])
    uint8_t m184;                  // +0x184
    uint8_t mAlign185[3];          // +0x185
    float m188, m18c, m190;        // +0x188..+0x190
    float mPrevCamPos[3];          // +0x194..+0x19c
    float mPrevCamMotion;          // +0x1a0
    uint8_t m1a4;                  // +0x1a4
    uint8_t mAlign1a5[3];          // +0x1a5
    float m1a8, m1ac, m1b0;        // +0x1a8..+0x1b0
    int32_t mIndex[2];             // +0x1b4
    uint8_t mFlags[12];            // +0x1bc
    float mVals[12];               // +0x1c8
    uint8_t mLoaded;               // +0x1f8
    uint8_t mAlign1f9[3];          // +0x1f9
    uint8_t* mBitsBegin;           // +0x1fc
    uint8_t* mBitsEnd;             // +0x200
    uint8_t* mBitsCap;             // +0x204
    int mBitsAlloc[2];             // +0x208
    uint16_t* mArrBegin;           // +0x210
    uint16_t* mArrEnd;             // +0x214
    uint16_t* mArrCap;             // +0x218
    int mArrAlloc[2];              // +0x21c
    int32_t m224;                  // +0x224

    void SetShConst(int idx, float a, float b, float c, float d); // 0x0077ca20 on &mCustomSD
    float GetTimeOfDayNormalized();                                // 0x006f4580
    float GetCameraMotion();                                       // 0x006f46f0
    float GetCameraHeight();                                       // 0x006f4930
    void Submit(u64 mode, int srcLo, int srcHi, int c, const void* keys, int nKeys, int d, short e); // 0x006f54a0
    void RenderFilter(u64 mode, u64 srcKey, int c, const void* keys, int nKeys, int d, short e); // 0x006f54a0
    void SetupState(EmbeddedState* st, int n, Vec3 v, float a);    // 0x006f4b90

    bool Init();                                                   // 0x006f69c0
    void W6f6c30(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f6c30
    void W6f6f40(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f6f40
    void W6f71f0(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f71f0
    void Wrapper8c(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);   // 0x006f7430
    void Wrapper200(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);  // 0x006f7680
    void Dispatch(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);    // 0x006f79a0
    void ApplyStrengthFilter(FilterTables* t, FilterOp* op, int a, int b, int c, int d, short e); // 0x006f7f70
    void ApplyFilters(FilterDesc* d, uint16_t count, int* p4, int p5);                  // 0x006f8380
    void RemoveAt(int idx);                                                             // 0x006f9020
    void AddFilterChain(int a, int* b);                                                 // 0x006f9250
    void Shutdown();                                                                    // 0x006f9cf0
    void Notify3(int a, int* out, unsigned short c);                                    // 0x006f9e20

    void Op0(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6c30
    void Op1(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f5f80
    void Op2(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6f40
    void Op3(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f71f0
    void Op4(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6060
    void Op5(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f60f0
    void Op6(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6180
    void Op7(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6270
    void Op8(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f7430
    void Op12(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f6430
    void Op13(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f7680
    void Op15(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f6500
    void Op16(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f79a0
    void Op17(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f7f70
    void OpBig(int a0, int a1, int a, int b, uint8_t c, int a5, int a6, int viewer, int p5); // 0x006f54a0
};

static __forceinline void SetSizeConst(cFilterChain* self, float w, float h) {
    float iw = 1.0f / w;
    float ih = 1.0f / h;
    self->mCustomSD.SetCustomParam(2, w, h, iw, ih);
}
static __forceinline void SetSizeConstFF(cFilterChain* self, float fw, float fh) {
    float invW, invH;
    if ((size_t)self & 0x100) {
        invW = 1.0f / fw;
        invH = 1.0f / fh;
    } else {
        invW = 1.0f / fw;
        invH = 1.0f / fh;
    }
    self->mCustomSD.SetCustomParam(2, fw, fh, invW, invH);
}
static __forceinline void SetSizeConstII(cFilterChain* self, int w, int h) {
    float fw = (float)w;
    float fh = (float)h;
    float invW, invH;
    if ((size_t)self & 0x100) {
        invW = 1.0f / fw;
        invH = 1.0f / fh;
    } else {
        invW = 1.0f / fw;
        invH = 1.0f / fh;
    }
    self->mCustomSD.SetCustomParam(2, fw, fh, invW, invH);
}


static long AddRefObj_006f43e0(void* p) {
    return _InterlockedIncrement((volatile long*)((char*)p + 8));
}

static long ReleaseObj_006f43e0(void* p) {
    volatile long* rc = (volatile long*)((char*)p + 8);
    _InterlockedDecrement(rc);
    if (_InterlockedExchangeAdd(rc, 0) < 1) {
        return _InterlockedIncrement(rc);
    }
    return _InterlockedExchangeAdd(rc, 0);
}

// @ 0x006f43e0
void** CopyRefPtrRange(void** first, void** last, void** dest) {
    for (; first != last; ++first, ++dest) {
        void* s = *first;
        void* d = *dest;
        if (s != d) {
            if (s) AddRefObj_006f43e0(s);
            *dest = s;
            if (d) ReleaseObj_006f43e0(d);
        }
    }
    return dest;
}

__forceinline void RefPtrVec::ReleaseAll() {
    for (unsigned i = 0; i < (unsigned)(mpEnd - mpBegin); ++i) {
        if (mpBegin[i] != 0) {
            void* obj = mpBegin[i];
            if (obj != 0) {
                mpBegin[i] = 0;
                ReleaseObj_006f43e0(obj);
            }
        }
    }
    void** first = mpBegin;
    void** last = mpEnd;
    void** r = CopyRefPtrRange(last, last, first);
    ReleaseRange(r, mpEnd);
    mpEnd -= (last - first);
}

// @ 0x006f4580
float cFilterChain::GetTimeOfDayNormalized() {
    CamVec pos;
    float light[3];
    Camera_FetchPositions(&pos, light);

    float len = sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + kVectorEpsilon);
    float inv = 1.0f / len;

    float nx = pos.x * inv;
    float ny = pos.y * inv;
    float nz = pos.z * inv;

    return 1.0f - ((nx * light[0] + nz * light[2] + ny * light[1]) + 1.0f) * kHalf;
}

// @ 0x006f46f0
float cFilterChain::GetCameraMotion() {
    CamVec pos;
    float light[3];
    Camera_FetchPositions(&pos, light);

    float dx = pos.x - mPrevCamPos[0];
    float dy = pos.y - mPrevCamPos[1];
    float dz = pos.z - mPrevCamPos[2];
    float dist = fabsf(sqrtf(dx * dx + dy * dy + dz * dz));

    float cachedRadius = mPrevCamMotion;
    float scale = (dist <= cachedRadius) ? 1.0f : g_MotionScale;

    float camLen = fabsf(sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z) -
                         sqrtf(mPrevCamPos[0] * mPrevCamPos[0] +
                               mPrevCamPos[1] * mPrevCamPos[1] +
                               mPrevCamPos[2] * mPrevCamPos[2]) + dist);
    float v = (camLen - cachedRadius) * scale + cachedRadius;

    float result;
    if (g_MotionMax <= v)
        result = g_MotionBias - v * g_MotionFalloff;
    else
        result = 1.0f;

    if (result < g_MotionMin) result = g_MotionMin;
    if (result > 1.0f) result = 1.0f;

    mPrevCamPos[0] = pos.x;
    mPrevCamPos[1] = pos.y;
    mPrevCamPos[2] = pos.z;
    mPrevCamMotion = dist;
    return result;
}

// cSPTransform as this function inlines it: the constructor initializes the members, then makes the identity.
struct CameraTransform {
    unsigned short mFlags;                             // +0x00
    unsigned short mModificationCount;                 // +0x02
    struct Vec { float x, y, z; Vec() {} Vec(const Vec& o) : x(o.x), y(o.y), z(o.z) {} Vec& operator=(const Vec& o) { x = o.x; y = o.y; z = o.z; return *this; } } mTranslation;  // +0x04
    float mScale;                                      // +0x10
    struct Rot { float m[9]; } mRotation;              // +0x14
    typedef rw::math::fpu::Matrix33Template<float,0> Mat;
    struct Pod { int x, y, z; };
    __forceinline CameraTransform() : mFlags(0), mModificationCount(0), mTranslation(*(const Vec*)&g_CameraPosX), mScale(1.0f)
    {
        ((Mat*)&mRotation)->Assign(*(const Mat*)g_CameraMat3);
        MakeIdentity();
    }
    void MakeIdentity()
    {
        mRotation = *(const Rot*)g_CameraMat3;
        mScale = 1.0f;
        *(Pod*)&mTranslation = *(const Pod*)&g_CameraPosX;
        mFlags = 0;
        mModificationCount = 0;
    }
};

struct CameraViewerSource {  // what SP::App()'s +0x50 slot returns
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18();
    virtual SP::cViewer* GetViewer();                  // +0x1c
};
struct CameraApp {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c();
    virtual CameraViewerSource* GetViewerSource();     // +0x50
};

// @ 0x006f4930
float cFilterChain::GetCameraHeight() {
    CameraTransform transform;
    ((CameraApp*)SP::App())->GetViewerSource()->GetViewer()->GetTransform((cSPTransform*)&transform);
    const CameraTransform::Vec& p = transform.mTranslation;
    return sqrtf(p.x * p.x + p.y * p.y + p.z * p.z);
}

// @ 0x006f54a0
#define VC(p, off, fn, ...) (((fn)(*(void***)(p))[(off) / 4])((p), __VA_ARGS__))
#define VC0(p, off, fn) (((fn)(*(void***)(p))[(off) / 4])((p)))
namespace { static inline uint8_t* FilterFlags(cScreenFilter* f) { return f->mFlags.mpBegin; } }
void cFilterChain::RenderFilter(u64 mode, u64 srcKey, int c, const void* keys, int nKeys, int d, short e) {
    const u64& key64 = srcKey;
    cViewer* viewer = *(cViewer**)&d;
    const RKey* table = (const RKey*)keys;
    cScreenFilter* filter = mFilters.mpBegin[(short)e];
    unsigned char kind = (unsigned char)c;

    if (kind == 1) {
        if (VC0(mp168, 0x38, FnQ38)) {
            RKey key;
            key.lo = -1; key.hi = -1;
            VC(mp168, 0xdc, FnQDC, &key);
            ((ViewerFn*)viewer)->SetRaster(&key, 1);
        }
    } else if ((unsigned char)(kind - 2) <= 3) {
        int n = kind - 2;
        if (VC(mp168, 0x50, FnQ50, n, 0)) {
            RKey key;
            key.lo = -1; key.hi = -1;
            VC(mp168, 0xa8, FnQA8, n, &key, 1);
            ((ViewerFn*)viewer)->SetRaster(&key, 1);
            if (filter->mKindSeen[n] == 0) {
                ((ViewerFn*)viewer)->SetFlag(1);
                filter->mKindSeen[n] = 1;
            }
        }
    } else if (kind == 0x41) {
        if ((unsigned short)e == 0) {
            cScreenFilter* f1 = mFilters.mpBegin[1];
            RKey key;
            key.lo = -1; key.hi = -1;
            unsigned short defIdx = f1->mSlot;
            if (defIdx != 0xffff)
                key = f1->mKeys[defIdx];
            if (VC(mp164, 0x18, FnRes18, key.lo, key.hi))
                ((ViewerFn*)viewer)->SetRaster(&key, 1);
        }
    } else {
        uint16_t k16 = kind;
        unsigned kk;
        for (int _w = 1; _w; _w = 0) {
            kk = k16;
        }
        HtIter it;
        HtIter _b; it = *filter->mHash.FindU16(&_b, &kk);
        if (it != filter->mHash.End()) {
            HtNode* node = it.mpNode;
            RKey* ent = &filter->mKeys[node->mIdx];
            if (VC(mp164, 0x18, FnRes18, ent->lo, ent->hi)) {
                _ReadWriteBarrier();
                ((ViewerFn*)viewer)->SetRaster(&filter->mKeys[node->mIdx], 1);
                if (FilterFlags(filter)[node->mIdx] == 0) {
                    ((ViewerFn*)viewer)->SetFlag(1);
                    FilterFlags(filter)[node->mIdx] = 1;
                }
            }
        }
    }

    if (!((ViewerFn*)viewer)->Update())
        return;

    FUN_00761dc0();
    void* mgr = SP::MaterialManager();
    EmbeddedState* st = VC(mgr, 0x28, FnMat28, (int)mode)->mpState;

    if (key64 == 0) {
        if (st->m_hardStateDirty & 1) {
            RKey key;
            key.hi = key.lo = -1;
            unsigned short defIdx = filter->mSlot;
            if (defIdx != 0xffff)
                key = filter->mKeys[defIdx];
            void* r = VC(mp164, 0x18, FnRes18, key.lo, key.hi);
            if (r) {
                int u, v, s1, s2;
                st->SetRaster(0, (const Raster*)r);
                VC(mp164, 0x24, FnRes24, key.lo, key.hi, &s2, &s1, &u, &v);
                SetSizeConstII(this, u, v);
            }
        }
    } else if (key64 - 2 <= 3) {
        if (st->m_hardStateDirty & 1) {
            void* m = mp168;
            _ReadWriteBarrier();
            int qk = (unsigned short)key64;
            RasterDim* r = (RasterDim*)VC(m, 0x50, FnQ50, qk - 2, 0);
            RKey key2;
            key2.lo = key2.hi = -1;
            VC(mp168, 0xa8, FnQA8, qk - 2, &key2, 1);
            if (r) {
                st->SetRaster(0, (const Raster*)r);
                uint16_t rw = r->w;
                _ReadWriteBarrier();
                int w = 0;
                for (int _w = 1; _w; _w = 0) w = rw;
                _ReadWriteBarrier();
                uint16_t rh = r->h;
                _ReadWriteBarrier();
                int h = 0;
                for (int _w = 1; _w; _w = 0) h = rh;
                _ReadWriteBarrier();
                SetSizeConstFF(this, (float)w, (float)h);
            }
        }
    } else {
        HtIter it;
        {
            unsigned kk = (unsigned short)key64;
            HtIter _b; it = *filter->mHash.FindU16(&_b, &kk);
        }
        if (it != filter->mHash.End()) {
            HtNode* node = it.mpNode;
            RKey* ent = &filter->mKeys[node->mIdx];
            int _z0 = (int)(size_t)this, _z1 = (int)(size_t)this;
            unsigned lo = ent->lo, hi = ent->hi;
            unsigned hi2 = *(&ent->hi + ((_z0 + _z1) - 2 * (int)(size_t)this));
            void* r = ResCall18K(mp164, *ent);
            if (r) {
                int u, v, s1, s2;
                st->SetRaster(0, (const Raster*)r);
                VC(mp164, 0x24, FnRes24, lo, hi2, &s1, &s2, &u, &v);
                SetSizeConstII(this, u, v);
            }
        } else {
            HtIter it2;
            it2 = filter->mByKey.FindKey64Val(&srcKey);
            if (it2 != filter->mByKey.End()) {
                HtNode* node2 = it2.mpNode;
                TexRef* t = (TexRef*)filter->mTex.mpBegin[node2->mIdx2];
                RasterDim* r = (RasterDim*)t->GetRaster();
                st->SetRaster(0, (const Raster*)r);
                float fw = (float)(int)r->w;
                uint16_t rh = r->h;
                int h = 0;
                for (int _w = 1; _w; _w = 0) h = rh;
                SetSizeConstFF(this, fw, (float)h);
            }
        }
    }

    unsigned count = (unsigned)nKeys;
    if (count - 1 <= 3) {
        for (unsigned short k = 0; k < count; ++k) {
            int _z0 = (int)(size_t)this;
            int _z1 = (int)(size_t)this;
            const RKey* entKey = &table[k];
            uint16_t slotKey = (uint16_t)entKey->lo;
            HtIter _b;
            HtIter* _p = filter->mHash.FindSlotPtr(&_b, slotKey);
            HtIter it = *_p;
            if (it != filter->mHash.End()) {
                HtNode* node = it.mpNode;
                RKey* ent = &filter->mKeys[node->mIdx];
                RKey rk = *ent;
                if ((size_t)this & 0x100) rk = *ent;
                void* r = VC(mp164, 0x18, FnRes18K, rk);
                int i0, i1, i2, i3, j0, j1;
                VC(mp164, 0x24, FnRes24, rk.lo, rk.hi, &i0, &i1, &i2, &i3);
                VC(mp164, 0x28, FnRes28, rk.lo, rk.hi, &j0, &j1);
                st->SetRaster(k + 1, (const Raster*)r);
            } else {
                if (*(const u64*)entKey > 1 && *(const u64*)entKey < 6) {
                    void* r = VC(mp168, 0x50, FnQ50, (int)(*(const uint16_t*)((const char*)&slotKey + ((_z0 + _z1) - 2 * (int)(size_t)this))) - 2, 0);
                    if (r)
                        st->SetRaster(k + 1, (const Raster*)r);
                } else {
                    HtIter it2;
                    it2 = filter->mByKey.FindKey64Val(entKey);
                    if (it2 != filter->mByKey.End()) {
                        HtNode* node2 = it2.mpNode;
                        TexRef* t = (TexRef*)filter->mTex.mpBegin[node2->mIdx2];
                        if (!(t->mFlags & 1)) {
                            void* tmgr = GetTextureManager();
                            VC(tmgr, 0x34, FnMgr34, t);
                        }
                        st->SetRaster(k + 1, (const Raster*)t->mpRaster);
                    }
                }
            }
        }
    }

    SetupState(st, 2, mColor, mAlpha);
    ((ViewerFn*)viewer)->EndUpdate();
}
#undef VC
#undef VC0

// @ 0x006f5ed0
cScreenFilter::cScreenFilter() : mStrength(0.0f), mField04(0), mSlot(0xffff) {
    mRects.mpBegin = 0;
    mRects.mpEnd = 0;
    mRects.mpCap = 0;
    mFlags.mpBegin = 0;
    mFlags.mpEnd = 0;
    mFlags.mpCap = 0;
    mTex.mpBegin = 0;
    mTex.mpEnd = 0;
    mTex.mpCap = 0;
}

// @ 0x006f6830
bool cScreenFilter::AddCameraTexture(unsigned short w, unsigned short h, int* pIndex) {
    PairInt id;
    ((cRttMgr*)GraphicsSystem_0067dda0())->Alloc(&id, w, h, 0x15, 0, -1, 0);
    if (id.a != -1) {
        ((cRttMgr*)GraphicsSystem_0067dda0())->Register(id.a, id.b, "FilterChain");
        mRects.push_back(id);
        mFlags.push_back(0);
        *pIndex = mRects.size() - 1;
        return true;
    }
    return false;
}

template <typename T> struct ElementVector_006f6910 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct ByteVector_006f6910 {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCapacity;
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (size_t)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct PairManager_006f6910 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Free(PairInt rectangle);   // +0x14
};
struct Manager64_006f6910 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Free(__int64 rectangle);   // +0x14
};
static __forceinline void FreeRectangle_006f6910(cRttMgr* manager, const PairInt& rectangle) { manager->Free(rectangle.a, rectangle.b); }
static __forceinline void FreeValue_006f6910(cRttMgr* manager, PairInt rectangle) { manager->Free(rectangle.a, rectangle.b); }
// @ 0x006f6910
void cScreenFilter::RemoveCameraTextures()
{
    if (mRects.mpBegin != mRects.mpEnd) {
        for (unsigned short i = 0, count = (unsigned short)mRects.size(); i < count; ++i) {
            cRttMgr* const manager = (cRttMgr*)GraphicsSystem_0067dda0();
            const PairInt* const rects = mRects.mpBegin;
            manager->Free(rects[i].a, rects[i].b);
        }
        ((ElementVector_006f6910<PairInt>&)mRects).clear();
        ((ByteVector_006f6910&)mFlags).clear();
    }
}

// @ 0x006f69c0
bool cFilterChain::Init() {
    for (int i = 0; i < 2; ++i) {
        mIndex[i] = -1;
        ScreenFilterNew* filter = new ("Graphics", 0, 0, 0, 0) ScreenFilterNew();
        filter->mKindSeenWord = 0;
        mFilters.push_back(filter);
    }
    ((cSvc1*)Renderer_0067dd50())->GetViewportInfo();   // retail calls slot +0x1c here and ignores the result
    mColor = Vec3(255.0f, 255.0f, 255.0f);
    mAlpha = 255.0f;
    mp164 = GraphicsSystem_0067dda0();
    mp168 = GetSvc3();
    NEW_VIEWER(mViewers[0]);
    NEW_VIEWER(mViewers[1]);
    NEW_VIEWER(mViewers[2]);
    NEW_VIEWER(mViewers[3]);
    for (unsigned i = 0; i < 12; ++i) {
        mFlags[i] = 0;
        mVals[i] = 0.0f;
    }
    cMsgSrv* msg = GetMessageServer();
    msg->Register(static_cast<FilterListener*>(this), 0x44edd9c);
    return true;
}

// @ 0x006f6c30
void cFilterChain::W6f6c30(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float c0x = 1.0f, c0y = 1.0f, c0z = 1.0f, c0w = 0.5f;
    float c1x = 0.0f, c1y = 1.0f, c1z = 1.0f, c1w = 0.0f;
    float c3x = 0.0f, c3y = 0.0f;
    u64 flags = 0x28;
    if (ix[0]) flags = 0x2a;
    else if (ix[1]) flags = 0x2c;
    else if (ix[2]) flags = 0x2e;
    else if (ix[6] != 0xff) flags = 0x30;
    if (ix[9]) { c1w = 1.0f; flags = 0xe8; }
    if (ix[3]) flags += 1;
    unsigned short u;
    u = ix[4]; if (u != 0xff) c0w = t->floats[u];
    u = ix[5]; if (u != 0xff) { Vec3 v(t->vec3s[u]); c0x = v.x; c0y = v.y; c0z = v.z; }
    u = ix[7]; if (u != 0xff) c1x = t->floats[u];
    u = ix[8]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c1y = v.x; c1z = v.y; }
    u = ix[10]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c3x = v.x; c3y = v.y; }
    mCustomSD.SetCustomParam(0, c0x, c0y, c0z, c0w);
    mCustomSD.SetCustomParam(1, c1x, c1y, c1z, c1w);
    mCustomSD.SetCustomParam(3, c3x, c3y, 0.0f, 0.0f);
    FixedVecPair vec;
    u = op->s[6]; if (u != 0xff) vec.push_back(((PairInt*)t->keys)[u]);
    Submit(flags, p3, p4, p5, vec.mpBegin, vec.size(), p6, p7);
}

// @ 0x006f6f40
void cFilterChain::W6f6f40(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float a = 1.0f, b = 1.0f, c = 1.0f, e = 1.0f, g = 0.0f;
    u64 flags = 0x3c;
    if (ix[2]) flags = 0x3e;
    if (ix[1]) flags += 1;
    unsigned short u;
    u = ix[3]; if (u != 0xff) a = t->floats[u];
    u = ix[4]; if (u != 0xff) b = t->floats[u];
    u = ix[5]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c = v.x; e = v.y; }
    u = ix[7]; if (u != 0xff) g = t->floats[u];
    ((CustomSDRetail*)&mCustomSD)->SetParam(0, a, b, c, e);
    ((CustomSDRetail*)&mCustomSD)->SetParam(1, g, 0.0f, 0.0f, 0.0f);
    FixedVecPair vec;
    u = op->s[0]; if (u != 0xff) vec.push_back(((PairInt*)t->keys)[u]);
    u = op->s[6];
    if (u != 0xff) {
        PairInt v = ((PairInt*)t->keys)[u];
        vec.push_back(v);
        flags += 4;
    }
    if (op->s[8]) flags += 8;
    Submit(flags, p3, p4, p5, vec.mpBegin, vec.size(), p6, p7);
}

// @ 0x006f71f0
void cFilterChain::W6f71f0(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float c0w = 0.5f;
    float c0x = 1.0f, c0y = 1.0f, c0z = 1.0f;
    u64 flags = 0x46;
    float f2 = 0.5f;
    unsigned short u;
    u = ix[1]; if (u != 0xff) c0w = t->floats[u];
    u = ix[0]; if (u != 0xff) { Vec3 v(t->vec3s[u]); c0x = v.x; c0y = v.y; c0z = v.z; }
    FixedVecPair vec;
    u = ix[2];
    if (u != 0xff) {
        vec.push_back(((PairInt*)t->keys)[u]);
        flags = 0x47;
        f2 = GetTimeOfDayNormalized();
        if (mf170 == 1.0f) mf170 = 1.1f;
    } else if (ix[3]) {
        flags = 0x48;
    }
    mCustomSD.SetCustomParam(0, c0x, c0y, c0z, c0w);
    mCustomSD.SetCustomParam(1, f2, mf170, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(3, m188, m18c, m190, 0.0f);
    Submit(flags, p3, p4, p5, vec.mpBegin, vec.size(), p6, p7);
}

// @ 0x006f7430
void cFilterChain::Wrapper8c(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    const unsigned char* s = op->s;
    float f1 = 0.0f, f2 = 0.0f;
    float px = 0.0f, py = 0.0f;
    float qx = 1.0f, qy = 1.0f;
    float f3 = 10.0f;
    unsigned short i;
    i = s[1]; if (i != 0xff) f1 = t->floats[i];
    i = s[2]; if (i != 0xff) f2 = t->floats[i];
    i = s[3]; if (i != 0xff) f3 = t->floats[i];
    i = s[4]; if (i != 0xff) { Vec2 w = t->vec2s[i]; px = w.x; py = w.y; }
    i = s[5]; if (i != 0xff) { Vec2 w = t->vec2s[i]; qx = w.x; qy = w.y; }
    mCustomSD.SetCustomParam(0, f1, f2, f3, f3);
    mCustomSD.SetCustomParam(1, px, py, qx, qy);
    FixedVec64 v;
    i = op->s[0];
    if (i != 0xff) v.push_back(t->keys[i]);
    Submit(0x8c, a, b, c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f7680
void cFilterChain::Wrapper200(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    const unsigned char* s = op->s;
    float g1 = 1.0f, g2 = 1.0f;
    float px = 1.0f, py = 1.0f;
    float vx = 1.0f, vy = 1.0f, vz = 1.0f;
    float wx = 0.0f, wy = 0.0f;
    float g3 = 0.0f, g4 = 0.0f;
    u64 mode = 200;
    unsigned short i;
    i = s[1]; if (i != 0xff) g1 = t->floats[i];
    i = s[2]; if (i != 0xff) g2 = t->floats[i];
    i = s[7]; if (i != 0xff) g3 = t->floats[i];
    i = s[8]; if (i != 0xff) g4 = t->floats[i];
    i = s[3]; if (i != 0xff) { Vec2 w = t->vec2s[i]; px = w.x; py = w.y; }
    i = s[4];
    if (i != 0xff) {
        mode = 201;
        Vec3 w = t->vec3s[i];
        vx = w.x; vy = w.y; vz = w.z;
    }
    if (s[5]) mode++;
    i = s[6]; if (i != 0xff) { Vec2 w = t->vec2s[i]; wx = w.x; wy = w.y; }
    mCustomSD.SetCustomParam(0, g1, g2, px, py);
    mCustomSD.SetCustomParam(1, vx, vy, vz, 0.0f);
    mCustomSD.SetCustomParam(3, wx, wy, g3, g4);
    FixedVec64 v;
    i = op->s[0];
    if (i != 0xff) v.push_back(t->keys[i]);
    Submit(mode, a, b, c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f79a0
void cFilterChain::Dispatch(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    float lo, hi;
    float f[12] = { 0 };
    u64 mode = 0;
    const unsigned char* s = op->s;
    unsigned short i = s[0];
    if (i != 0xff) mode = t->keys[i];
    for (int k = 0; k < 8; k++) {
        i = s[5 + k];
        if (i != 0xff) f[k] = t->floats[i];
    }
    if (s[0xf]) {
        f[8] = GetTimeOfDayNormalized();
        if (mf170 == 1.0f) mf170 = 1.1f;
        f[9] = mf170;
    }
    if (op->s[0x10]) f[10] = GetCameraMotion();
    if (op->s[0x11] && !mLoaded) {
        for (int j = 0; j < 2; j++)
            for (int k = 0; k < 6; k++)
                if (mFlags[j * 6 + k]) f[j * 6 + k] = mVals[j * 6 + k];
        mLoaded = 1;
    }
    mCustomSD.SetCustomParam(0, f[0], f[1], f[2], f[3]);
    mCustomSD.SetCustomParam(1, f[4], f[5], f[6], f[7]);
    mCustomSD.SetCustomParam(3, f[8], f[9], f[10], f[11]);
    FixedVec64 v;
    for (int slot = 1; slot <= 4; ++slot) {
        i = op->s[slot];
        if (i != 0xff) { u64 k = t->keys[i]; v.push_back(k); }
    }
    if (op->s[0xd]) {
        m184 = 1;
        s = op->s;
        float x;
        i = s[0xe];
        if (i != 0xff) {
            x = t->floats[i];
        } else {
            lo = 500.0f; hi = 1800.0f;
            if (s[9] != 0xff) lo = f[4];
            if (s[0xa] != 0xff) hi = f[5];
            float r = (GetCameraHeight() - lo) / hi;
            x = f[2] + r * (f[3] - f[2]);
        }
        m150 = x;
        if (!m1a4) m1a8 = f[0];
        m158 = f[1];
    }
    Submit(mode, a, b, c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f7f70
void cFilterChain::ApplyStrengthFilter(FilterTables* t, FilterOp* op, int a, int b, int c, int d, short e) {
    const unsigned char* s = op->s;
    float scale = 1.0f;
    unsigned short i = s[0];
    if (i != 0xff) scale = t->floats[i];
    float strength = mFilters.mpBegin[e]->mStrength / scale;
    if (s[1]) strength = 1.0f - strength;
    mCustomSD.SetCustomParam(0, strength, 0.0f, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(1, 0.0f, 0.0f, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(3, 0.0f, 0.0f, 0.0f, 0.0f);
    FixedVec64 v;
    i = op->s[3];
    if (i != 0xff) v.push_back(t->keys[i]);
    Submit(0xa399efc5ULL, a, b, c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f8190
void cScreenFilter::ClearResources() {
    RemoveCameraTextures();
    mTex.ReleaseAll();
    mHash.Clear();
    mByKey.Clear();
}

// @ 0x006f8380
void cFilterChain::ApplyFilters(FilterDesc* d, uint16_t count, int* p4, int p5) {
    for (uint16_t i = 0; i < count; ++i) {
        FilterElem* e = &d->mBegin[i];
        uint8_t dest = e->mDest;
        int srcLo = (int)e->mSourceLo;
        int srcHi = (int)e->mSourceHi;
        if (m134) {
            mFilters.mpBegin[(int)(int16_t)p5]->Apply(srcLo, srcHi, dest, p4);
        }
        mViewers[2]->Copy(*(cViewer**)p4, false, false);
        ((FrustumShim*)mViewers[2])->SetViewShift(0.0f, 0.0f);
        if (i < (int)count - 1) {
            FilterElem* nxt = &d->mBegin[i + 1];
            if (nxt->mFlags == 0x11) {
                cScreenFilter* f = mFilters.mpBegin[(int)(int16_t)p5];
                if (f->mStrength <= 0.0f && f->mField04 == 0) {
                    dest = nxt->mDest;
                }
            }
        }
        switch (e->mFlags) {
        case 0:  Op0(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 1:  Op1(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 2:  Op2(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 3:  Op3(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 4:  Op4(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 5:  Op5(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 6:  Op6(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 7:  Op7(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 8:  OpBig(0x78, 0, srcLo, srcHi, dest, 0, 0, (int)mViewers[2], p5); break;
        case 9:  OpBig(0x82, 0, srcLo, srcHi, dest, 0, 0, (int)mViewers[2], p5); break;
        case 10: Op8(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 12: Op12(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 13: Op13(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 14: OpBig(0xd2, 0, srcLo, srcHi, dest, 0, 0, (int)mViewers[2], p5); break;
        case 15: Op15(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 16: Op16(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5); break;
        case 17: {
            cScreenFilter* f = mFilters.mpBegin[(int)(int16_t)p5];
            if (f->mStrength > 0.0f)
                Op17(d, e, srcLo, srcHi, dest, (int)mViewers[2], p5);
            break;
        }
        default: break;
        }
    }
}

// @ 0x006f87f0
bool cScreenFilter::CreateScreenFilterInternal(FilterDesc* d) {
    RemoveCameraTextures();
    mHash.Clear();
    mKindSeenWord = 0;

    uint16_t* info = ((cSvc1*)Renderer_0067dd50())->GetViewportInfo();
    uint16_t vpWidth = info[0];
    uint16_t vpHeight = info[2];

    int out;
    if (AddCameraTexture(vpWidth, vpHeight, &out)) {
        mSlot = (uint16_t)out;
    } else {
        mSlot = 0xffff;
    }

    FilterElem* end = d->mEnd; FilterElem* begin = d->mBegin; if (begin == end)
        return true;
    uint16_t counter = (uint16_t)(end - begin);

    for (uint16_t idx = 0; idx < counter; ++idx) {
        uint8_t dest = d->mBegin[idx].mDest;
        uint64_t src = *(const uint64_t*)&d->mBegin[idx].mSourceLo;
        uint32_t srcLo = (uint32_t)src;
        int _z1 = (int)(size_t)d;
        int _z2 = (int)(size_t)d;
        int srcHi = (int)(src >> 32);

        bool sourceKnown = false;
        bool destKnown = false;
        if (mHash.Contains((uint16_t)srcLo))
            sourceKnown = true;
        _ReadWriteBarrier();
        if (mHash.Contains((uint16_t)dest))
            destKnown = true;

        if (!sourceKnown) {
            if ((src - 0x20) <= 0x1f) {
                struct ScaleEntry6f87f0 { int scale; int tex; };
                ScaleEntry6f87f0 se = ((ScaleEntry6f87f0*)d->mScaleTable)[(uint16_t)srcLo - 0x20];
                int scale = se.scale;
                int tex = se.tex;
                if (scale != 0) {
                    int created;
                    if (AddCameraTexture(vpWidth / scale, vpHeight / scale, &created)) {
                        int _b1 = (int)(size_t)d->mBegin;
                        int _b2 = (int)(size_t)d->mBegin;
                        int key = (uint16_t)(srcLo + ((_b1 + _b2) - 2 * (int)(size_t)d->mBegin));
                        *mHash.FindOrInsert((uint16_t*)&key) = created;
                    }
                } else {
                    int created;
                    if (AddCameraTexture(tex, tex, &created)) {
                        int _s1 = (int)(size_t)d->mScaleTable;
                        int _s2 = (int)(size_t)d->mScaleTable;
                        int key = (uint16_t)(srcLo + ((_s1 + _s2) - 2 * (int)(size_t)d->mScaleTable));
                        *mHash.FindOrInsert((uint16_t*)&key) = created;
                    }
                }
            } else {
                if (src >= 0x40) {
                    { RKey rk; rk.lo = srcLo; rk.hi = srcHi; Resolve(rk); }
                }
            }
        }

        if (!destKnown && (uint8_t)(dest - 0x20) <= 0x1f) {
            struct ScaleEntry6f87f0 { int scale; int tex; };
            ScaleEntry6f87f0 se = ((ScaleEntry6f87f0*)d->mScaleTable)[(uint8_t)dest - 0x20];
            if (se.scale != 0) {
                int created;
                if (AddCameraTexture(vpWidth / se.scale, vpHeight / se.scale, &created)) {
                    int key = (uint16_t)(dest + ((_z1 + _z2) - 2 * (int)(size_t)d));
                    *mHash.FindOrInsert((uint16_t*)&key) = created;
                }
            } else {
                int created;
                if (AddCameraTexture(se.tex, se.tex, &created)) {
                    int key = (uint16_t)(dest + ((_z1 + _z2) - 2 * (int)(size_t)d));
                    *mHash.FindOrInsert((uint16_t*)&key) = created;
                }
            }
        }

        switch (d->mBegin[idx].mFlags) {
        case 2: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[6];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            break;
        }
        case 10:
        case 13: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            break;
        }
        case 0: {
            uint16_t ti = d->mBegin[idx].mBufBegin[6];
            if (ti != 0xff) {
                u64 k = ((const u64*)d->mTextureTable)[ti];
                if (k > 5) Resolve(*(const RKey*)&k);
            }
            break;
        }
        case 3: {
            uint16_t ti = d->mBegin[idx].mBufBegin[2];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            break;
        }
        case 16: {
            uint16_t ti = d->mBegin[idx].mBufBegin[1];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[2];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[3];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[4];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            break;
        }
        case 17: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) mStrength = d->mStrengthTable[ti];
            if (d->mBegin[idx].mBufBegin[1] != 0) {
                mField04 = 0;
            } else if (d->mBegin[idx].mBufBegin[2] != 0) {
                mField04 = 1;
            }
            ti = d->mBegin[idx].mBufBegin[3];
            if (ti != 0xff) Resolve(((const RKey*)d->mTextureTable)[ti]);
            break;
        }
        default: break;
        }
    }

    return true;
}

// @ 0x006f9020
void cFilterChain::RemoveAt(int idx) {
    if (idx == (int)(mDescEnd - mDescBegin) + 0xc) {
        uint16_t slotU = mArrEnd[-1];
        int slot = (int)(int16_t)slotU;
        cScreenFilter* f = mFilters.mpBegin[slot];
        mIndex[slot] = -1;
        f->RemoveCameraTextures();
        SlotHash* h = &f->mHash;
        h->ReleaseBuckets(h->mArray, h->mCount);
        h->mField18 = 0;
        if (mDescBegin != mDescEnd) {
            _ReadWriteBarrier();
            mDescEnd -= 1;
            _ReadWriteBarrier();
            mDescEnd->Destroy();
            mBitsEnd -= 1;
            mArrEnd -= 1;
        }
        m184 = 0;
        RtTarget* p = (RtTarget*)operator new(0xc, "Graphics", 0, 0, 0, 0);
        RtTarget* obj = 0;
        if (p != 0) {
            p->mCount = 0;
            p->mRefVtbl = (void*)&g_013ef094;
            p->mVtbl = (void*)&g_0140b778;
            p->mRefVtbl = (void*)&g_014188c0;
            obj = p;
        }
        ((cSvc1*)Renderer_0067dd50())->AttachRenderTarget(obj, 0, 0);
        cScreenFilter* f2 = mFilters.mpBegin[slot];
        float st = f2->mStrength;
        if (st > 0.0f) f2->mStrength = 0.0f;
        while (mBitsBegin != mBitsEnd && mBitsEnd[-1] == 0) {
            _ReadWriteBarrier();
            mDescEnd -= 1;
            _ReadWriteBarrier();
            mDescEnd->Destroy();
            mBitsEnd -= 1;
            mArrEnd -= 1;
        }
        FilterDesc* b = mDescBegin;
        if (b != mDescEnd) {
            _ReadWriteBarrier();
            int i = (int)(mDescEnd - b) - 1;
            for (; i >= 0; --i) {
                uint16_t k = mArrBegin[i];
                if (k == slotU) {
                    mFilters.mpBegin[(int16_t)k]->CreateScreenFilterInternal(&mDescBegin[i]);
                    mIndex[slot] = i;
                }
            }
        }
    } else {
        _ReadWriteBarrier();
        uint32_t s = (uint32_t)(idx - 0xd);
        if (s < (uint32_t)(mDescEnd - mDescBegin) && s < (uint32_t)(mBitsEnd - mBitsBegin)) {
            _ReadWriteBarrier();
            mBitsBegin[s] = 0;
        }
    }
}

// @ 0x006f9250
void cFilterChain::AddFilterChain(int a, int* b) {
    mLoaded = 0;
    int n = (int)(mDescEnd - mDescBegin) - 1;
    short idxA = -1;
    bool flagB = false;
    short idxB = -1;
    bool flagA = false;
    for (int i = n; i >= 0; --i) {
        if (flagB && flagA) break;
        if (!flagA && mArrBegin[i] == 1 && mBitsBegin[i] == 1) {
            flagA = true;
            idxA = (short)i;
        } else if (!flagB && mArrBegin[i] == 0 && mBitsBegin[i] == 1) {
            flagB = true;
            idxB = (short)i;
        }
    }
    if (flagA && flagB) {
        _ReadWriteBarrier();
        FilterDesc* eA = &mDescBegin[idxB];
        FilterDesc* eB = &mDescBegin[idxA];
        uint16_t cA = (uint16_t)(eA->mEnd - eA->mBegin);
        eA->mBegin[cA - 1].mDest = 0x41;
        ApplyFilters(eA, cA, b, 0);
        ApplyFilters(eB, (uint16_t)(eB->mEnd - eB->mBegin), b, 1);
    } else if (flagA) {
        _ReadWriteBarrier();
        FilterDesc* eB = &mDescBegin[idxA];
        ApplyFilters(eB, (uint16_t)(eB->mEnd - eB->mBegin), b, 1);
    } else if (flagB) {
        _ReadWriteBarrier();
        FilterDesc* eA = &mDescBegin[idxB];
        uint16_t cA = (uint16_t)(eA->mEnd - eA->mBegin);
        eA->mBegin[cA - 1].mDest = 1;
        ApplyFilters(eA, cA, b, 0);
    }
}

// Stand-ins for the vtable slots this shutdown path calls; no real declaration exists for them in this file.
struct FilterChainMsgSink_s006f9cf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct MessageServerCall_s006f9cf0 { int FUN_0067dcc0(); };
struct FilterDtor_s006f9cf0 { void FUN_006f51b0(); };
struct DescVecErase_s006f9cf0 { int FUN_006f9a50(unsigned int, unsigned int); };
struct ViewerRelease_s006f9cf0 { int FUN_007c3ba0(); };
struct ViewerDestroy_s006f9cf0 { void FUN_007c4000(); };

// @ 0x006f9cf0
extern "C" bool __fastcall FUN_006f9cf0(char* self, int edx_unused)
{
    int selfInt;
    int server;
    int ctx;
    int sink;
    int idx;
    int filterBegin;
    int filter;
    int filterBeginAgain;
    int filterAgain;
    int filterDtor;
    int descEnd;
    int descBegin;
    int descVec;
    int viewer0;
    int viewer0Again;
    int viewer0Dtor;
    int viewer1;
    int viewer1Again;
    int viewer1Dtor;
    int viewer2;
    int viewer2Again;
    int viewer2Dtor;
    int viewer3;
    int viewer3Again;
    int viewer3Dtor;
    bool result;
    selfInt = (int)((int)(self));
    server = (int)((MessageServerCall_s006f9cf0*)((int)(self)))->FUN_0067dcc0();
    if (selfInt != (int)0) {
        ctx = (int)(selfInt + (int)4);
    } else {
        ctx = (int)((int)0);
    }
    sink = (int)(server);
    ((FilterChainMsgSink_s006f9cf0*)(sink))->s11((int)(ctx), (int)((int)72277404), (int)((int)(-9999)));
    idx = (int)((int)0);
    do {
        filterBegin = (int)(*(int*)((char*)(selfInt) + 312));
        filter = (int)(*(int*)((char*)(idx) + filterBegin));
        ((cScreenFilter*)(filter))->ClearResources();
        filterBeginAgain = (int)(*(int*)((char*)(selfInt) + 312));
        filterAgain = (int)(*(int*)((char*)(idx) + filterBeginAgain));
        if (filterAgain != (int)0) {
            filterDtor = (int)(filterAgain);
            ((FilterDtor_s006f9cf0*)(filterDtor))->FUN_006f51b0();
            operator delete[]((void*)(filterAgain));
        }
        idx = (int)(idx + (int)4);
    } while ((unsigned int)(idx) < (unsigned int)8);
    descEnd = (int)(*(int*)((char*)(selfInt) + 292));
    descBegin = (int)(*(int*)((char*)(selfInt) + 288));
    descVec = (int)(selfInt + (int)288);
    ((DescVecErase_s006f9cf0*)(descVec))->FUN_006f9a50((unsigned int)(descBegin), (unsigned int)(descEnd));
    viewer0 = (int)(*(int*)((char*)(selfInt) + 372));
    if (viewer0 != (int)0) {
        ((ViewerRelease_s006f9cf0*)(viewer0))->FUN_007c3ba0();
        viewer0Again = (int)(*(int*)((char*)(selfInt) + 372));
        if (viewer0Again != (int)0) {
            viewer0Dtor = (int)(viewer0Again);
            ((ViewerDestroy_s006f9cf0*)(viewer0Dtor))->FUN_007c4000();
            operator delete[]((void*)(viewer0Again));
        }
    }
    viewer1 = (int)(*(int*)((char*)(selfInt) + 376));
    if (viewer1 != (int)0) {
        ((ViewerRelease_s006f9cf0*)(viewer1))->FUN_007c3ba0();
        viewer1Again = (int)(*(int*)((char*)(selfInt) + 376));
        if (viewer1Again != (int)0) {
            viewer1Dtor = (int)(viewer1Again);
            ((ViewerDestroy_s006f9cf0*)(viewer1Dtor))->FUN_007c4000();
            operator delete[]((void*)(viewer1Again));
        }
    }
    viewer2 = (int)(*(int*)((char*)(selfInt) + 380));
    if (viewer2 != (int)0) {
        ((ViewerRelease_s006f9cf0*)(viewer2))->FUN_007c3ba0();
        viewer2Again = (int)(*(int*)((char*)(selfInt) + 380));
        if (viewer2Again != (int)0) {
            viewer2Dtor = (int)(viewer2Again);
            ((ViewerDestroy_s006f9cf0*)(viewer2Dtor))->FUN_007c4000();
            operator delete[]((void*)(viewer2Again));
        }
    }
    viewer3 = (int)(*(int*)((char*)(selfInt) + 384));
    if (viewer3 != (int)0) {
        ((ViewerRelease_s006f9cf0*)(viewer3))->FUN_007c3ba0();
        viewer3Again = (int)(*(int*)((char*)(selfInt) + 384));
        if (viewer3Again != (int)0) {
            viewer3Dtor = (int)(viewer3Again);
            ((ViewerDestroy_s006f9cf0*)(viewer3Dtor))->FUN_007c4000();
            operator delete[]((void*)(viewer3Again));
        }
    }
    result = true;
    return (bool)(result);
}

// @ 0x006f9e20
void cFilterChain::Notify3(int a, int* out, unsigned short c) {
    ((DescVec*)&mDescBegin)->PushBack((const FilterDesc*)a);
    ((BitsVec*)&mBitsBegin)->push_back(1);
    ((U16Vec*)&mArrBegin)->push_back(c);
    *out = (int)(mDescEnd - mDescBegin) + 0xc;
    mIndex[(short)c] = (int)(mDescEnd - mDescBegin) - 1;
    mFilters.mpBegin[(short)c]->CreateScreenFilterInternal((FilterDesc*)a);
}
