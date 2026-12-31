// SP::cTerrainDistributeEffect / SP::cDistGrid -- gather of the SPTerrainDistributeEffect object file.
// The local stand-in types below use addresses as name suffixes where a generated header already
// owns the unsuffixed name; the code inside each function is the byte-exact slice source.
#include "types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "cSPTransform.h"

// ---------------------------------------------------------------- external data
extern "C" const uint8_t g_swizzle[16];    // 0x01491464
extern const uint8_t g_faceMap[16];        // 0x0148f44c
extern const float g_angleK2;              // 0x013f1168
extern const float g_angleK3;              // 0x01457910
extern const float g_angleK4;              // 0x0145790c
extern const float g_angleZero;            // 0x01485378
extern const float g_angleThree;           // 0x013eb95c
extern const float g_half;                 // 0x01485720 (1.0f)
extern const float g_one;                  // 0x01471064 (0.5f)
extern const float g_two;                  // 0x01470f1c (2.0f)
extern const float g_signMask;             // 0x013eb8b0
extern const float g_inv32768;             // 0x0148f474
extern const float g_quarterPi;            // 0x015b0cc4
extern const double g_two_d;               // 0x013f1298
extern const float g_angleEpsilon;         // 0x013f11c8
extern const float g_realOne;              // 0x01485720
extern const float DAT_01485720;           // 0x01485720
extern const float DAT_013eb1bc;           // 0x013eb1bc

// ---------------------------------------------------------------- external helpers
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void* __cdecl operator new(unsigned int size, const char* name, int flags,
                          unsigned debugFlags, const char* file, int line);        // 0x00f473a0
void* operator new[](unsigned int size, const char* pName, int flags,
                     unsigned debugFlags, const char* file, int line);             // 0x00f473a0

namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0

// ---------------------------------------------------------------- shared math value types
struct Vec3_s00f64290 {
    float x, y, z;
    Vec3_s00f64290() {}
    Vec3_s00f64290(const Vec3_s00f64290& o) : x(o.x), y(o.y), z(o.z) {}
};
typedef Vec3_s00f64290 Vector3;
inline Vector3 operator*(const Vector3& v, float s) { Vector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }

typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33f;

struct Matrix3_s00f64290 {
    float m[3][3];
    Matrix3_s00f64290() {}
    Matrix3_s00f64290(const Matrix3_s00f64290& other) { reinterpret_cast<Matrix33f*>(this)->Assign(reinterpret_cast<const Matrix33f&>(other)); }
    Matrix3_s00f64290& Assign(const Matrix3_s00f64290& other) { reinterpret_cast<Matrix33f*>(this)->Assign(reinterpret_cast<const Matrix33f&>(other)); return *this; }
    const Vector3& operator[](int row) const { return *(const Vector3*)&m[row][0]; }
};
typedef Matrix3_s00f64290 Matrix3;
Vector3 ZERO;                        // 0x016c9638
extern Matrix3 IDENTITY;             // 0x016c9614

// ---------------------------------------------------------------- EA support types
namespace EA {
namespace COM {
class IUnknown32_s00f65070 { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void* AsInterface(uint32_t id) = 0;
};
}
template <class T> class RefCountTemplate_s00f65070 { public:
    RefCountTemplate_s00f65070() {}
    virtual ~RefCountTemplate_s00f65070() {}
    T mRefCount;
};
template <class T> class AutoRefCount_s00f65070 { public:
    T* mpObject;
    AutoRefCount_s00f65070() {}
    AutoRefCount_s00f65070(T* p) : mpObject(p) { if (p) p->AddRef(); }
    AutoRefCount_s00f65070& operator=(T* p) {
        T* old = mpObject;
        if (p != old) { if (p) p->AddRef(); mpObject = p; if (old) old->Release(); }
        return *this;
    }
    void Reset(T* p) {
        if (p != mpObject) { T* const previous = mpObject; if (p) p->AddRef(); mpObject = p; if (previous) previous->Release(); }
    }
    ~AutoRefCount_s00f65070() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}

// EA::Swarm::cResourceOverride / cResourceOverridesParam, handed to
// cIVisualEffect::SetUnknownParam(kParamResourceOverrides). 0x00a7a960.
namespace EA { namespace Swarm {
struct cResourceOverride_s00f64290 { uint64_t mID; uint32_t mSet; uint32_t mPad; };
struct cUnknownBase_s00f64290 : public COM::IUnknown32_s00f65070,
                                public RefCountTemplate_s00f65070<int> {
};
void* cResourceOverridesParam_Create(int count);   // 0x00a7a960
struct cResourceOverridesParam : public cUnknownBase_s00f64290 {
    int mNumOverrides;                           // +0x0c
    cResourceOverride_s00f64290 mOverrides[45];  // +0x10
    static cResourceOverridesParam* Create(int count)
    {
        return static_cast<cResourceOverridesParam*>(cResourceOverridesParam_Create(count));
    }
};
}}

namespace EA { namespace Swarm { class cIEffectsManager; class cVisualEffect; struct cEffectParams; } }
class cDistributeWorldExt_00a92d90 {   // defined in Swarm/EffectsWorld.cpp
public:
    EA::Swarm::cVisualEffect* Make(unsigned int a, int b, const EA::Swarm::cEffectParams* c);   // 0x00a71410
};
namespace SP {

using EA::AutoRefCount_s00f65070;
using EA::Swarm::cResourceOverridesParam;
namespace COM = EA::COM;
typedef EA::COM::IUnknown32_s00f65070 IUnknown32_s;
template <class T> class AutoRefCount : public EA::AutoRefCount_s00f65070<T> {
public:
    AutoRefCount() {}
    AutoRefCount(T* p) : EA::AutoRefCount_s00f65070<T>(p) {}
};

// ---------------------------------------------------------------- SP small value types
struct cCellEffectInfo {             // 0x10
    int   mEffectIndex;
    float mMinHeight;
    float mMaxHeight;
    char  mDistributeType;
    char  mResourceType;
    unsigned char mOverrideSet;
};
extern "C" cCellEffectInfo* __cdecl eastl_copy(const cCellEffectInfo* first,
                                                const cCellEffectInfo* last,
                                                cCellEffectInfo* dst);              // 0x00705250

struct cCell {                       // 0x18
    unsigned short mMinHeight;
    unsigned short mMaxHeight;
    unsigned short mTypeMask;
    short mActiveSlot;
    short mActiveChildren;
    Vector3 mDirection;
};

// Index of a cell inside its level: the bits of x and y interleaved.
static __forceinline int Swizzle(uint8_t x, uint8_t y)
{
    return ((g_swizzle[x >> 4] | (g_swizzle[y >> 4] << 1)) << 7 | g_swizzle[y & 0xf]) * 2 | g_swizzle[x & 0xf];
}

struct cHeightCell { unsigned short mMinHeight, mMaxHeight; };
struct cHeightRanges {
    cHeightCell& Cell(int level, int face, uint8_t x, uint8_t y) const
    {
        return ((cHeightCell*)mCellData)[Swizzle(x, y) + mFaceSize * face + mLevelOffsets[level]];
    }
    int mFaceSize;
    int mLevelOffsets[5];
    void* mCellData;
};

struct cEffectVector {               // 0x14
    cCellEffectInfo* mpBegin;
    cCellEffectInfo* mpEnd;
    cCellEffectInfo* mpCapacity;
    uint32_t mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValues(cCellEffectInfo* pos, unsigned n, const cCellEffectInfo& v); // 0x0088fe00
    void resize(unsigned n);
    cCellEffectInfo* erase(cCellEffectInfo* first, cCellEffectInfo* last) {
        eastl_copy(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
};

struct cLevelInfo {                  // 0x28
    float mActiveDist;
    float mChildActiveDist;
    float mActiveFacing;
    float mChildActiveFacing;
    float mExtra;
    cEffectVector mEffectInfo;
};

struct cTerrainDistributeDescription {   // 0xd4
    uint32_t mPad00[2];
    uint32_t mFlags;                     // +0x08
    cLevelInfo mLevelInfo[5];            // +0x0c (array of 5, stride 0x28)
};

struct cResourceKey { uint32_t mInstance, mType, mGroup; };

struct cTerrainDistributeInfo_s : IUnknown32_s {   // retail layout
    int mRefCount;
    uint32_t mPad08[2];
    struct cTypeInfo {               // 0x40
        uint32_t mProps;
        float mMinEmitMap;
        float mMaxEmitMap;
        float mSpriteScale;
        uint64_t mResourceIDs[5];
        uint32_t mModCount;
        uint32_t mUnknown3c;
    } mTypeInfo[9];
    unsigned short* mpTypes;         // +0x250
    int mLevelSize;                  // +0x254
    int mModCount;                   // +0x258
};

// ---------------------------------------------------------------- refcounted map set
struct cRefCounted_s {
    uint32_t mVtbl;
    int mRefCount;
    void AddRef() { ++mRefCount; }
    void Release() {
        int refs = --*(volatile int*)&mRefCount;
        if (refs == 0) { mRefCount = 1; (*(void(__thiscall**)(void*, int))mVtbl)(this, 1); }
    }
};
struct cTerrainMapSet_s00f64180 : cRefCounted_s {
    int mPad[11];
    float mMinHeight;                 // +0x34
    float mHeightSpan;                // +0x38
};
struct cTerrainMapSetObject_s { cHeightRanges* mHeightRanges; };
struct cTerrainMapSetView_s { cTerrainMapSetObject_s* mpObject; };
struct cTerrainMapSet_s00f66050 {
    uint32_t mVtbl;
    uint32_t mRefCount;
    uint32_t mPad08[0x50 / 4];
    cHeightRanges* mHeightRanges;
    void Release() {
        uint32_t n = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (n == 0) {
            mRefCount = 1;
            _ReadWriteBarrier();
            (*(void(__thiscall**)(cTerrainMapSet_s00f66050*, int))mVtbl)(this, 1);
        }
    }
};

// ---------------------------------------------------------------- transforms / effects
struct cTransform_s {                // 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3  mTranslation;
    float    mScale;
    Matrix3  mRotation;
    cTransform_s() : mFlags(0), mModificationCount(0), mTranslation(ZERO), mScale(1.0f), mRotation(IDENTITY) {}
    cTransform_s(const cTransform_s& src)
        : mFlags(src.mFlags), mModificationCount(src.mModificationCount),
          mTranslation(src.mTranslation), mScale(src.mScale), mRotation(src.mRotation) {}
    float GetScale() const { return mScale; }
    void SetTranslation(const Vector3& v) { mTranslation = v; mFlags |= 4; ++mModificationCount; }
    void SetScale(float s) { mScale = s; mFlags |= 1; ++mModificationCount; }
};

class cIComponent_s { public:
    cIComponent_s() {}
    virtual ~cIComponent_s() {}
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
};
struct RefCountBase_s : public EA::RefCountTemplate_s00f65070<int> {
    RefCountBase_s() { mRefCount = 0; }
    virtual ~RefCountBase_s() {}
};
class cComponentBase_s : public cIComponent_s, public RefCountBase_s { public:
    cComponentBase_s() {}
    virtual ~cComponentBase_s() {}
};

class cIVisualEffect_s {
public:
    enum tFloatParamType { kParamHeightRange = 16, kParamSubdivWindow = 17, kParamDistributeSizeScale = 20 };
    enum tIntParamType { kParamDistributeID = 4 };
    enum tUnknownParamType { kParamResourceOverrides = 3, kParamSubdivOwner = 4 };
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Start(int hardStart) = 0;
    virtual int Stop(int hardStop) = 0;
    virtual int IsRunning() = 0;
    virtual void SetRigidTransform(const cTransform_s& t) = 0;
    virtual void SetSourceTransform(const cTransform_s& t) = 0;
    virtual void _v1c() = 0; virtual void _v20() = 0; virtual void _v24() = 0;
    virtual void _v28() = 0; virtual void _v2c() = 0; virtual void _v30() = 0;
    virtual void _v34() = 0; virtual void _v38() = 0; virtual void _v3c() = 0;
    virtual bool SetVectorParams(int, const Vector3*, int) = 0;
    virtual bool SetFloatParams(int, const float*, int) = 0;
    virtual bool SetIntParams(int, const int*, int) = 0;
    virtual bool SetUnknownParam(int, void*) = 0;
};

struct cWorld {
    cIVisualEffect_s* CreateVisualEffect(int a, int b, int c) {   // 0x00a71410
        return (cIVisualEffect_s*)((cDistributeWorldExt_00a92d90*)this)->Make(a, b, (const EA::Swarm::cEffectParams*)c);
    }
};

struct cSPTransformOps {
    void* Assign(const void* src) { *reinterpret_cast<cSPTransform*>(this) = *static_cast<const cSPTransform*>(src); return this; }
};

// ---------------------------------------------------------------- effect parameter blocks
struct EffectParamsRetail {                       // 0xd8
    struct cParamRec { unsigned short mOffset, mCount; };
    struct SpVectorF { float* mpBegin; float* mpEnd; float* mpCapacity; uint32_t mAlloc[2]; void resize(int n); };
    struct SpVectorI { int* mpBegin; int* mpEnd; int* mpCapacity; uint32_t mAlloc[2]; void resize(int n); };
    cParamRec mFloatParams[25];
    SpVectorF mFloatParamStorage;
    cParamRec mIntParams[10];
    SpVectorI mIntParamStorage;
    uint32_t mUnknown[9];
    bool FloatStore(int, const float*, int);
    bool IntStore(int, const int*, int);
};

} using namespace ::SP; struct cRetailEffectParams {
    cRetailEffectParams();
    ~cRetailEffectParams();                       // 0x007d4ae0
    bool IntStore(int a, int b, int c) { return reinterpret_cast<SP::EffectParamsRetail*>(this)->IntStore(a, reinterpret_cast<const int*>(b), c); }
    bool FloatStore(int a, int b, int c) { return reinterpret_cast<SP::EffectParamsRetail*>(this)->FloatStore(a, reinterpret_cast<const float*>(b), c); }
    uint32_t mPad00[0xa8 / 4];
    AutoRefCount_s00f65070<IUnknown32_s> mUnknownParams[12];
}; namespace SP { using ::cRetailEffectParams;

// ---------------------------------------------------------------- slot deque
struct cActiveCellInfo {              // 0x58
    cTransform_s mSourceTransform;
    AutoRefCount_s00f65070<cIVisualEffect_s> mEffects[8];
    cActiveCellInfo() { for (int i = 0; i < 8; ++i) mEffects[i].mpObject = 0; }
    cActiveCellInfo(const cActiveCellInfo& src);
};
struct slot_vector_entry { uint32_t mSlotInfo; cActiveCellInfo mData; };
struct eastl_vector_ptrs { slot_vector_entry** mpBegin; slot_vector_entry** mpEnd; slot_vector_entry** mpCapacity; uint32_t mAlloc[2]; };
struct simple_deque { eastl_vector_ptrs mBlocks; uint32_t mBlockPos; };
enum { kSlotsPerBlock = 128, kSlotUsed = 0x80000000, kSlotLast = 0x40000000, kSlotIndexMask = 0x3fffffff };

class slot_deque { public:
    slot_vector_entry* at(uint32_t i) const {
        uint32_t off = (i & (kSlotsPerBlock - 1)) * sizeof(slot_vector_entry);
        return (slot_vector_entry*)((char*)mBlocks.mBlocks.mpBegin[i >> 7] + off);
    }
    uint32_t size() const {
        int d = (int)mBlocks.mBlocks.mpEnd - (int)mBlocks.mBlocks.mpBegin;
        return (uint32_t)((d >> 2) * kSlotsPerBlock + (int)mBlocks.mBlockPos - (kSlotsPerBlock - 1));
    }
    void createBlock();
    uint32_t create(const cActiveCellInfo& value);
    uint32_t next(uint32_t i);
    void destroy(uint32_t i);
    void pop_back();
    simple_deque mBlocks;
    uint32_t mBegin;
    uint32_t mFreeChain;
};

} struct LightMemPool { void Release(int p); void Free(void* p) { Release(reinterpret_cast<int>(p)); } }; namespace SP { using ::LightMemPool;
extern LightMemPool* g_pBindPool;        // 0x016c8b44

struct cEffectsWorld {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    cIVisualEffect_s* CreateVisualEffect(int a, int b, int c) {   // 0x00a71410
        return (cIVisualEffect_s*)((cDistributeWorldExt_00a92d90*)this)->Make(a, b, (const EA::Swarm::cEffectParams*)c);
    }
};

typedef void (__thiscall* TCopyCtor)(void* dst, const void* src);
extern "C" void __stdcall CopyArray(void* dst, const void* src, int elemSize, int count, TCopyCtor ctor); // 0x00406540
extern "C" void CopyCtor_00ac8980();                                    // 0x00ac8980
extern "C" cIVisualEffect_s* __stdcall CreateVisualEffect(int, int, int); // 0x00a71410

// ---------------------------------------------------------------- the distance grid
class cDistGrid { public:
    cDistGrid();                      // 0x00f660d0 (out of line, with the retail layout)
    ~cDistGrid();
    void Init(cLevelInfo* level, int collectionIndex);
    void SetTerrainMapSet(void* mapset);
    void SetDistributeInfo(cTerrainDistributeInfo_s* info);   // 0x00f641f0
    void ReleaseSlots();
    void SetupEffect(const cCellEffectInfo& info, cIVisualEffect_s* effect, const cCell& cell,
                     int level, int face, int x, int y);
    void SetupDistributeParams(const cCellEffectInfo& info, cIVisualEffect_s* effect, const cCell& cell,
                               int levelSize, int face, int x, int y);   // inlined into SetupEffect
    void Stop();
    void RefreshCell(cCell* cell, int level, int face, int x, int y, int z);
    __declspec(noinline) void UpdateTypesUp(int level, int face, int x0, int y0, int x1, int y1);
    void DeactivateCell(cCell* cell);
    cIVisualEffect_s* CreateEffect(cDistributeWorldExt_00a92d90* world, const cCellEffectInfo& effectInfo) const
    {
        return (cIVisualEffect_s*)world->Make(effectInfo.mEffectIndex, mCollectionIndex, 0);   // 0x00a71410
    }

    void UpdateTypes();
    void UpdateTypesWithDebugValues();
    void ActivateCell(cCell* cell, int level, float minHeight, float maxHeight, int face, unsigned x, unsigned y);
    int UpdateCell(int level, int face, unsigned x, unsigned y);
    void Update(const Vector3& pos, const Matrix3& orient);

    int CellIndex(int level, int face, unsigned char a, unsigned char b) const
    {
        unsigned t = (unsigned)g_swizzle[b >> 4] * 2 | (unsigned)g_swizzle[a >> 4];
        t = t << 7 | (unsigned)g_swizzle[b & 0xf];
        t = t * 2 | (unsigned)g_swizzle[a & 0xf];
        return (int)t + mLevelOffsets[level] + mFaceSize * face;
    }
    cCell& CellAt(int level, int face, uint8_t x, uint8_t y) const
    {
        return mCellData[Swizzle(x, y) + mFaceSize * face + mLevelOffsets[level]];
    }
    cCell* Cell(int level, int face, unsigned char a, unsigned char b) const
    {
        return mCellData + CellIndex(level, face, a, b);
    }

    void* mWorld;                     // +0x00
    int mCollectionIndex;             // +0x04
    int mFaceSize;                    // +0x08
    cLevelInfo* mLevelInfo;           // +0x0c
    int mLevelOffsets[5];             // +0x10
    cCell* mCellData;                 // +0x24
    void* mTerrainMapSet;             // +0x28
    float mHeightBase;                // +0x2c
    float mHeightRange16;             // +0x30
    slot_deque mActiveCellSlots;      // +0x34
    Vector3 mCameraPos;               // +0x54
    Matrix3 mCameraOrient;            // +0x60
    Vector3 mCameraForward;           // +0x84
    float mCameraH;                   // +0x90
    Vector3 mCameraDir;               // +0x94
    cTerrainDistributeInfo_s* mDistInfo; // +0xa0
    uint32_t mTypeMapModCount;        // +0xa4
    cTransform_s mSourceTransform;    // +0xa8
    uint32_t mTypeMods[9];            // +0xe0
};

class cEffectParamsHost;

// Direction through the point (u, v) of a cube face; odd faces look along the negative axis.
static __forceinline Vector3 CubeFaceDirection(int face, float u, float v)
{
    const uint8_t* const map = &g_faceMap[(face >> 1) * 4];
    const float scale = 1.0f / sqrtf(u * u + v * v + 1.0f);
    const float axis = (face & 1) ? -scale : scale;
    Vector3 direction;
    float* const c = &direction.x;
    c[map[0]] = u * axis;
    c[map[1]] = v * scale;
    c[map[2]] = axis;
    return direction;
}

class cTerrainDistributeEffect : public cComponentBase_s { public:
    cTerrainDistributeEffect(cTerrainDistributeDescription* desc, int collectionIndex);
    void Init(int a, cEffectParamsHost* host, int b);
    void SetTransforms(const void* src, const void* rigid);
    bool SetIntParams(int a, int b, int c);
    bool SetUnknownParam(int index, IUnknown32_s* p);
    void Stop(int immediate);
    bool SetFloatParams(int a, int b, int c);
    void SetIsVisible(char visible);
    void Start(int hardStart);
    void Shutdown();
    void ApplyEffect(int a, int b, int c);
    uint32_t& Flags() { return mFlags; }

    cTerrainDistributeDescription* mDesc;    // +0x0c
    int mCollectionIndex;                    // +0x10
    cRetailEffectParams* mGlobalParams;  // +0x14
    cRetailEffectParams* mChildParams;   // +0x18
    cDistGrid* mDistGrid;                    // +0x1c
    uint32_t mFlags;                         // +0x20
    cTransform_s mSourceTransform;           // +0x24
    cTransform_s mRigidTransform;            // +0x5c
};

// view used by SetIsVisible (the retail function reads the slot at +0x20)
struct cTerrainDistributeEffect_s00f64270 {
    int mVtbl; int mPad4; int mPad8;
    void* mDesc; int mCollectionIndex; void* mGlobalParams; void* mChildParams;
    void* mTerrainSphere; void* mDistGrid; uint32_t mFlags;
};

// ---------------------------------------------------------------- misc external helpers
struct cEffectsWorld;
struct cEffectsManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual cEffectsWorld* GetWorld(uint32_t id);   // +0x54
};
EA::Swarm::cIEffectsManager* EffectsManager();   // 0x0067ddd0
class cTerrainSphere { public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetTerrainMapSet() = 0;                    // +0x0c (slot 3)
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual cTerrainDistributeInfo_s* GetDistributeInfo() = 0; // +0x28 (slot 10)
};
cTerrainSphere* __cdecl ActiveTerrainSphere();        // 0x00f48aa0
class cEffectResource { public: virtual int AddRef() = 0; virtual int Release() = 0; };
class cResourceManager { public:
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void* GetResource(const cResourceKey*, cEffectResource**, int, int, int, int, int, int);
};
class cEffectParamsHost { public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual cRetailEffectParams* GetGlobalParams();    // slot 40 (+0xa0)
};

}  // namespace SP
using namespace SP;

// ---------------------------------------------------------------- external IO helpers
void __cdecl io_ReadInt32(void* reader, void* dst, int n, int flag);   // 0x0093a780
void __cdecl io_ReadUint8(void* reader, void* dst, int flag);          // 0x0093a6c0

static __forceinline unsigned int SwizzledCell(uint8_t x, uint8_t y)
{
    return (((g_swizzle[x >> 4] | (g_swizzle[y >> 4] << 1)) << 8) | (g_swizzle[y & 0xf] << 1)) | g_swizzle[x & 0xf];
}
static __forceinline float MinF(float a, float b) { return a < b ? a : b; }
static __forceinline float MaxF(float a, float b) { return a < b ? b : a; }

// ================================================================= 0x00a83fd0 / 0x00a84040
// @ 0x00a83fd0
__declspec(noinline) bool EffectParamsRetail::FloatStore(int index, const float* data, int count) {
    uint16_t n = mFloatParams[index].mCount;
    if (n == 0) {
        int off = (int)((char*)mFloatParamStorage.mpEnd - (char*)mFloatParamStorage.mpBegin) >> 2;
        mFloatParams[index].mOffset = (uint16_t)off;
        mFloatParams[index].mCount = (uint16_t)count;
        mFloatParamStorage.resize(mFloatParams[index].mOffset + count);
    } else if (count != n) {
        return false;
    }
    memcpy(mFloatParamStorage.mpBegin + mFloatParams[index].mOffset, data, count * 4);
    return true;
}

// @ 0x00a84040
__declspec(noinline) bool EffectParamsRetail::IntStore(int index, const int* data, int count) {
    uint16_t n = mIntParams[index].mCount;
    if (n == 0) {
        int off = (int)((char*)mIntParamStorage.mpEnd - (char*)mIntParamStorage.mpBegin) >> 2;
        mIntParams[index].mOffset = (uint16_t)off;
        mIntParams[index].mCount = (uint16_t)count;
        mIntParamStorage.resize(mIntParams[index].mOffset + count);
    } else if (count != n) {
        return false;
    }
    memcpy(mIntParamStorage.mpBegin + mIntParams[index].mOffset, data, count * 4);
    return true;
}

double SP_AngleToCos(float a);   // 0x00f63e10

// ================================================================= 0x00f63eb0
// @ 0x00f63eb0
void cDistGrid::Init(cLevelInfo* level, int collectionIndex)
{
    mLevelInfo = level;
    mCollectionIndex = collectionIndex;
    mTypeMapModCount = 0;
    (*(AutoRefCount_s00f65070<cEffectsWorld>*)&mWorld) = ((cEffectsManager*)EffectsManager())->GetWorld(0x3fbae24);

    const cHeightRanges* ranges = ((cTerrainMapSet_s00f66050*)mTerrainMapSet)->mHeightRanges;
    for (int face = 0; face < 6; ++face) {
        for (int lod = 0; lod < 5; ++lod) {
            const int size = 1 << lod;
            for (int y = 0; y < size; ++y) {
                for (int x = 0; x < size; ++x) {
                    const float v = ((float)y + 0.5f) * (1.0f / (float)size) * 2.0f - 1.0f;
                    const float u = ((float)x + 0.5f) * (1.0f / (float)size) * 2.0f - 1.0f;
                    cCell& cell = CellAt(lod, face, (uint8_t)x, (uint8_t)y);
                    cell.mDirection = CubeFaceDirection(face, u, v);
                    const cHeightCell& heights = ranges->Cell(lod, face, (uint8_t)x, (uint8_t)y);
                    cell.mMinHeight = heights.mMinHeight;
                    cell.mMaxHeight = heights.mMaxHeight;
                    cell.mTypeMask = 0x7fff;
                    cell.mActiveSlot = -1;
                    cell.mActiveChildren = 0;
                }
            }
        }
    }
}

// ================================================================= 0x00f64180
// @ 0x00f64180
void cDistGrid::SetTerrainMapSet(void* mapset)
{
    cTerrainMapSet_s00f64180* set = (cTerrainMapSet_s00f64180*)mapset;
    cTerrainMapSet_s00f64180* old = (cTerrainMapSet_s00f64180*)mTerrainMapSet;
    if (set != old) {
        if (set)
            set->AddRef();
        mTerrainMapSet = set;
        if (old) {
            int refs = --*(volatile int*)&old->mRefCount;
            if (refs == 0) {
                old->mRefCount = 1;
                _ReadWriteBarrier();
                (*(void(__thiscall**)(void*, int))old->mVtbl)(old, 1);
            }
        }
    }
    float b = set->mMinHeight;
    mHeightBase = b;
    float a = set->mHeightSpan;
    b -= a;
    a *= (1.0f / 32768.0f);
    _ReadWriteBarrier();
    mHeightBase = b;
    mHeightRange16 = a;
}

// ================================================================= 0x00f64230
// @ 0x00f64230
void cDistGrid::ReleaseSlots()
{
    char* p = (char*)this + 0x58;
    int i = 7;
    do {
        char* slot = p;
        p = slot - 4;
        void* obj = *(void**)p;
        if (obj)
            (*(void(__thiscall**)(void*))(*(int*)obj + 4))(obj);
        i--;
    } while (i >= 0);
}

// ================================================================= 0x00f64270
// @ 0x00f64270
void cTerrainDistributeEffect::SetIsVisible(char visible)
{
    cTerrainDistributeEffect_s00f64270* self = (cTerrainDistributeEffect_s00f64270*)this;
    if (visible == 0)
        self->mDistGrid = (void*)((uint32_t)self->mDistGrid | 2);
    else
        self->mDistGrid = (void*)((uint32_t)self->mDistGrid & 0xfffffffd);
}

// ================================================================= 0x00f64290
// Source of the subdivision transform, handed to the effect as kParamSubdivOwner.
class cSubdivOwner_s : public COM::IUnknown32_s00f65070, public RefCountBase_s { public:
    cSubdivOwner_s(int type, cTransform_s* t) : mSourceType(type), mSourceTransform(t) {}
    virtual ~cSubdivOwner_s() {}
    virtual int AddRef() { return ++mRefCount; }
    virtual int Release() { if (--mRefCount > 0) return mRefCount; delete this; return 0; }
    virtual void* AsInterface(uint32_t) { return 0; }
    int mSourceType;
    cTransform_s* mSourceTransform;
};

__forceinline void cDistGrid::SetupDistributeParams(const cCellEffectInfo& info, cIVisualEffect_s* effect,
                                                    const cCell& cell, int levelSize, int face, int x, int y)
{
    int distID[2];
    int cellsPerFace = levelSize * levelSize;
    distID[0] = face * cellsPerFace + x + y * levelSize;
    distID[1] = cellsPerFace * 6;
    effect->SetIntParams(cIVisualEffect_s::kParamDistributeID, distID, 2);

    if (!mDistInfo || info.mDistributeType < 0)
        return;

    enum { kNumDistTypes = 9, kNumResourceTypes = 5 };
    if (info.mDistributeType < kNumDistTypes) {
        const cTerrainDistributeInfo_s::cTypeInfo& typeInfo = mDistInfo->mTypeInfo[info.mDistributeType];

        if (info.mResourceType >= 0) {
        if (info.mResourceType == kNumResourceTypes) {
            AutoRefCount<cResourceOverridesParam> overrides(
                cResourceOverridesParam::Create(kNumResourceTypes));
            overrides->mOverrides[0].mSet = info.mOverrideSet;
            overrides->mOverrides[0].mID = typeInfo.mResourceIDs[0];
            overrides->mOverrides[1].mSet = info.mOverrideSet + 1;
            overrides->mOverrides[1].mID = typeInfo.mResourceIDs[1];
            overrides->mOverrides[2].mSet = info.mOverrideSet + 2;
            overrides->mOverrides[2].mID = typeInfo.mResourceIDs[2];
            overrides->mOverrides[3].mSet = info.mOverrideSet + 3;
            overrides->mOverrides[3].mID = typeInfo.mResourceIDs[3];
            overrides->mOverrides[4].mSet = info.mOverrideSet + 4;
            overrides->mOverrides[4].mID = typeInfo.mResourceIDs[4];

            int set = info.mOverrideSet;
            float heights[12];
            heights[0] = typeInfo.mMinEmitMap;
            heights[1] = typeInfo.mMaxEmitMap;
            heights[2] = (float)set;
            heights[3] = typeInfo.mMinEmitMap;
            heights[4] = typeInfo.mMaxEmitMap;
            heights[5] = (float)(set + 1);
            heights[6] = typeInfo.mMinEmitMap;
            heights[7] = typeInfo.mMaxEmitMap;
            heights[8] = (float)(set + 2);
            heights[9] = typeInfo.mMinEmitMap;
            heights[10] = typeInfo.mMaxEmitMap;
            heights[11] = (float)(set + 3);
            float sizes[4];
            sizes[0] = typeInfo.mSpriteScale;
            sizes[1] = (float)(set + 2);
            sizes[2] = typeInfo.mSpriteScale;
            sizes[3] = (float)(set + 3);
            effect->SetUnknownParam(cIVisualEffect_s::kParamResourceOverrides, overrides);
            effect->SetFloatParams(cIVisualEffect_s::kParamHeightRange, heights, 12);
            effect->SetFloatParams(cIVisualEffect_s::kParamDistributeSizeScale, sizes, 4);
        } else {
            AutoRefCount<cResourceOverridesParam> overrides(
                cResourceOverridesParam::Create(1));
            overrides->mOverrides[0].mSet = info.mOverrideSet;
            overrides->mOverrides[0].mID = typeInfo.mResourceIDs[info.mResourceType];

            float heights[3];
            heights[0] = typeInfo.mMinEmitMap;
            heights[1] = typeInfo.mMaxEmitMap;
            heights[2] = (float)info.mOverrideSet;
            effect->SetUnknownParam(cIVisualEffect_s::kParamResourceOverrides, overrides);
            effect->SetFloatParams(cIVisualEffect_s::kParamHeightRange, heights, 3);
            if (info.mResourceType >= 2) {
                float sizes[2];
                sizes[0] = typeInfo.mSpriteScale;
                sizes[1] = (float)info.mOverrideSet;
                effect->SetFloatParams(cIVisualEffect_s::kParamDistributeSizeScale, sizes, 2);
            }
        }
        } else {
            float heights[3];
            heights[0] = typeInfo.mMinEmitMap;
            heights[1] = typeInfo.mMaxEmitMap;
            heights[2] = (float)info.mOverrideSet;
            effect->SetFloatParams(cIVisualEffect_s::kParamHeightRange, heights, 3);
        }
        return;
    }

    float heights[9][4][3] = {
        { { 0, 0, 10 }, { 0, 0, 11 }, { 0, 0, 12 }, { 0, 0, 13 } },
        { { 0, 0, 20 }, { 0, 0, 21 }, { 0, 0, 22 }, { 0, 0, 23 } },
        { { 0, 0, 30 }, { 0, 0, 31 }, { 0, 0, 32 }, { 0, 0, 33 } },
        { { 0, 0, 40 }, { 0, 0, 41 }, { 0, 0, 42 }, { 0, 0, 43 } },
        { { 0, 0, 50 }, { 0, 0, 51 }, { 0, 0, 52 }, { 0, 0, 53 } },
        { { 0, 0, 60 }, { 0, 0, 61 }, { 0, 0, 62 }, { 0, 0, 63 } },
        { { 0, 0, 70 }, { 0, 0, 71 }, { 0, 0, 72 }, { 0, 0, 73 } },
        { { 0, 0, 80 }, { 0, 0, 81 }, { 0, 0, 82 }, { 0, 0, 83 } },
        { { 0, 0, 90 }, { 0, 0, 91 }, { 0, 0, 92 }, { 0, 0, 93 } },
    };
    float sizes[9][2][2] = {
        { { 0, 12 }, { 0, 13 } }, { { 0, 22 }, { 0, 23 } }, { { 0, 32 }, { 0, 33 } },
        { { 0, 42 }, { 0, 43 } }, { { 0, 52 }, { 0, 53 } }, { { 0, 62 }, { 0, 63 } },
        { { 0, 72 }, { 0, 73 } }, { { 0, 82 }, { 0, 83 } }, { { 0, 92 }, { 0, 93 } },
    };

    AutoRefCount<cResourceOverridesParam> overrides(
        cResourceOverridesParam::Create(kNumDistTypes * kNumResourceTypes));
    for (int i = 0; i < kNumDistTypes; i++) {
        for (int j = 0; j < kNumResourceTypes; j++)
            overrides->mOverrides[i * kNumResourceTypes + j].mSet = (i + 1) * 10 + j;
    }

    int type = 0;
    for (int row = 0; row < 3; row++) {
        int count = 0;
        for (int i = 0; i < 3; i++, type++) {
            if (cell.mTypeMask & (1 << type)) {
                const cTerrainDistributeInfo_s::cTypeInfo& typeInfo = mDistInfo->mTypeInfo[type];
                const int slot = row + count * 3;
                count++;
                EA::Swarm::cResourceOverride_s00f64290* entries = &overrides->mOverrides[slot * kNumResourceTypes];
                for (int j = 0; j < kNumResourceTypes; j++) {
                    entries[j].mID = typeInfo.mResourceIDs[j];
                    entries[j].mSet = (slot + 1) * 10 + j;
                }
                sizes[slot][0][0] = typeInfo.mSpriteScale;
                sizes[slot][1][0] = typeInfo.mSpriteScale;
                heights[slot][0][0] = typeInfo.mMinEmitMap;
                heights[slot][0][1] = typeInfo.mMaxEmitMap;
                heights[slot][1][0] = typeInfo.mMinEmitMap;
                heights[slot][1][1] = typeInfo.mMaxEmitMap;
                heights[slot][2][0] = typeInfo.mMinEmitMap;
                heights[slot][2][1] = typeInfo.mMaxEmitMap;
                heights[slot][3][0] = typeInfo.mMinEmitMap;
                heights[slot][3][1] = typeInfo.mMaxEmitMap;
            }
        }
    }

    effect->SetUnknownParam(cIVisualEffect_s::kParamResourceOverrides, overrides);
    effect->SetFloatParams(cIVisualEffect_s::kParamHeightRange, &heights[0][0][0], 9 * 4 * 3);
    effect->SetFloatParams(cIVisualEffect_s::kParamDistributeSizeScale, &sizes[0][0][0], 9 * 2 * 2);
}

// @ 0x00f64290
void cDistGrid::SetupEffect(const cCellEffectInfo& info, cIVisualEffect_s* effect, const cCell& cell,
                            int level, int face, int x, int y)
{
    int levelSize = 1 << level;
    float invLevelSize = 1.0f / (float)levelSize;
    float cellSize = invLevelSize * 2.0f;

    cTransform_s transform;
    float height = (float)cell.mMaxHeight * mHeightRange16 + mHeightBase;
    transform.SetTranslation(cell.mDirection * height);
    transform.SetScale(transform.GetScale() * invLevelSize);
    effect->SetSourceTransform(transform);

    struct cSubdivWindow { Vector3 mOffset; Vector3 mScale; } window;
    float center = (float)(levelSize - 1) * 0.5f;
    window.mOffset.x = ((float)x - center) * cellSize;
    window.mOffset.y = ((float)y - center) * cellSize;
    window.mOffset.z = (float)face;
    window.mScale.x = invLevelSize;
    window.mScale.y = invLevelSize;
    window.mScale.z = invLevelSize;
    effect->SetFloatParams(cIVisualEffect_s::kParamSubdivWindow, (const float*)&window, 6);

    effect->SetUnknownParam(cIVisualEffect_s::kParamSubdivOwner,
        new ("Swarm", 0, 0, 0, 0) cSubdivOwner_s(6, &mSourceTransform));

    SetupDistributeParams(info, effect, cell, levelSize, face, x, y);
}

// ================================================================= 0x00f65070
// @ 0x00f65070
cTerrainDistributeEffect::cTerrainDistributeEffect(cTerrainDistributeDescription* desc,
                                                   int collectionIndex)
    : mDesc(desc), mCollectionIndex(collectionIndex), mGlobalParams(0), mChildParams(0),
      mDistGrid(0), mFlags(0)
{
}

// @ 0x00f65150
void cTerrainDistributeEffect::SetTransforms(const void* src, const void* rigid)
{
    ((cSPTransformOps*)&mRigidTransform)->Assign(rigid);
    ((cSPTransformOps*)&mSourceTransform)->Assign(src);
}

// @ 0x00f65180
bool cTerrainDistributeEffect::SetIntParams(int a, int b, int c)
{
    if (!mChildParams)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cRetailEffectParams();
    mChildParams->IntStore(a, b, c);
    return true;
}

// @ 0x00f651e0
bool cTerrainDistributeEffect::SetUnknownParam(int index, IUnknown32_s* p)
{
    if (!mChildParams)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cRetailEffectParams();
    cRetailEffectParams* params = mChildParams;
    params->mUnknownParams[index + 3] = p;
    return true;
}

// @ 0x00f65260
cActiveCellInfo::cActiveCellInfo(const cActiveCellInfo& src)
    : mSourceTransform(src.mSourceTransform)
{
    CopyArray(mEffects, src.mEffects, 4, 8, (TCopyCtor)CopyCtor_00ac8980);
}

// @ 0x00f652c0
uint32_t slot_deque::next(uint32_t i)
{
    uint32_t info = at(i)->mSlotInfo;
    for (;;) {
        bool stop = ((info >> 30) & 1) != 0;
        if (stop)
            return 0x3fffffff;
        ++i;
        info = at(i)->mSlotInfo;
        bool used = ((info >> 31) & 1) != 0;
        if (!used)
            return i;
    }
}

struct il2c_vc0_s00f65360 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00f65360 {
    virtual void s0(); virtual void s1();
};
// @ 0x00f65360
void cDistGrid::Stop()
{
    int t1002 = (int)this;
    int t1 = (((*(int*)((char*)t1002 + 56) - *(int*)((char*)t1002 + 52)) >> 2) * 128) + *(int*)((char*)t1002 + 72);
    int t15 = t1 + (-127);
    int t1011 = 0;
    if (t15 > 0) {
        do {
            int t1013 = *(int*)((char*)t1002 + 52);
            if ((unsigned int)t1011 < (unsigned int)(((((*(int*)((char*)t1002 + 56) - t1013) >> 2) * 128) + *(int*)((char*)t1002 + 72)) + (-127))) {
                int t1022 = (t1011 & 127) * 92;
                int t1024 = (unsigned int)t1011 >> 7;
                int t1025 = t1024 + t1024;
                int t1026 = t1025 + t1025;
                unsigned char t5 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1022 + *(int*)((char*)t1026 + t1013)) >> 31) & (unsigned char)1);
                if (t5 == 0) {
                    int t1030 = t1022 + 60;
                    int t14 = 8;
                    do {
                        int t1032 = *(int*)((char*)t1026 + *(int*)((char*)t1002 + 52));
                        int t1033 = *(int*)((char*)t1030 + t1032);
                        if (t1033 != 0) {
                            ((il2c_vc0_s00f65360*)t1033)->s3(1);
                            int t1042 = *(int*)((char*)t1026 + *(int*)((char*)t1002 + 52)) + t1030;
                            int t1041 = *(volatile int*)t1042;
                            if (t1041 != 0) {
                                *(int*)t1042 = 0;
                                ((il2c_vc1_s00f65360*)t1041)->s1();
                            }
                        }
                        t1030 = t1030 + 4;
                        t14 = t14 - 1;
                    } while (t14 != 0);
                }
            }
            t1011 = t1011 + 1;
        } while (t1011 < t15);
    }
}

// @ 0x00f65430
void cDistGrid::RefreshCell(cCell* cell, int level, int face, int x, int y, int z)
{
    const cLevelInfo& levelInfo = mLevelInfo[level];
    cActiveCellInfo& cellInfo = mActiveCellSlots.at(cell->mActiveSlot)->mData;
    const float minHeight = (float)cell->mMinHeight * mHeightRange16 + mHeightBase;
    const float maxHeight = (float)cell->mMaxHeight * mHeightRange16 + mHeightBase;

    const int count = (int)levelInfo.mEffectInfo.size();
    for (int i = 0; i < count; ++i) {
        const cCellEffectInfo& effectInfo = levelInfo.mEffectInfo.mpBegin[i];
        AutoRefCount_s00f65070<cIVisualEffect_s>& effect = cellInfo.mEffects[i];
        const bool active = effectInfo.mEffectIndex >= 0
            && maxHeight > effectInfo.mMinHeight && effectInfo.mMaxHeight > minHeight
            && (effectInfo.mDistributeType < 0 || (effectInfo.mDistributeType >= 9 && (cell->mTypeMask & 0x7fff) != 0) || (cell->mTypeMask & (1 << effectInfo.mDistributeType)) != 0);

        if (active && !effect) {
            effect = CreateEffect((cDistributeWorldExt_00a92d90*)mWorld, effectInfo);
            if (cellInfo.mEffects[i]) {
                SetupEffect(effectInfo, effect, *cell, level, face, x, y);
                effect->Start(0);
            }
        } else if (!active && effect) {
            effect->Stop(1);
            effect = 0;
        } else if (z && effect) {
            effect->Stop(1);
            effect = 0;
            effect.Reset(CreateEffect((cDistributeWorldExt_00a92d90*)mWorld, effectInfo));
            if (cellInfo.mEffects[i]) {
                SetupEffect(effectInfo, effect, *cell, level, face, x, y);
                effect->Start(0);
            }
        }
    }
}

// @ 0x00f65640
void cDistGrid::UpdateTypesUp(int level, int face, int x0, int y0, int x1, int y1)
{
    x0 /= 2;
    y0 /= 2;
    x1 /= 2;
    y1 /= 2;
    if (x0 == x1 || y0 == y1)
        return;

    cCell* pLevelCells = mCellData + (mLevelOffsets[level] + mFaceSize * face);
    cCell* pNextCells = mCellData + (mLevelOffsets[level + 1] + mFaceSize * face);
    int changed = 0;
    for (int y = y0; y < y1; ++y) {
        for (int x = x0; x < x1; ++x) {
            unsigned a = (uint8_t)x;
            unsigned b = (uint8_t)y;
            unsigned idx = (((g_swizzle[a >> 4] | (g_swizzle[b >> 4] << 1))
                             << 7 | g_swizzle[b & 0xf]) * 2 | g_swizzle[a & 0xf]);
            cCell* pCell = pLevelCells + idx;
            cCell* pHigh = pNextCells + idx * 4;
            int mask = pHigh[0].mTypeMask | pHigh[1].mTypeMask |
                       pHigh[2].mTypeMask | pHigh[3].mTypeMask;
            pHigh[0].mTypeMask &= 0x7fff;
            pHigh[1].mTypeMask &= 0x7fff;
            pHigh[2].mTypeMask &= 0x7fff;
            pHigh[3].mTypeMask &= 0x7fff;
            if (pCell->mTypeMask != mask) {
                pCell->mTypeMask = (uint16_t)mask;
                if (pCell->mActiveSlot >= 0)
                    RefreshCell(pCell, level, face, x, y, 1);
                changed++;
            }
        }
    }
    if (changed && level > 0)
        UpdateTypesUp(level - 1, face, x0, y0, x1, y1);
    else
        pLevelCells->mTypeMask &= 0x7fff;
}

// @ 0x00f658a0
void cTerrainDistributeEffect::Stop(int immediate)
{
    if ((Flags() & 1) != 0) {
        Flags() &= ~1u;
        mDistGrid->Stop();
    }
}

// @ 0x00f658c0
bool cTerrainDistributeEffect::SetFloatParams(int a, int b, int c)
{
    if (!mChildParams)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cRetailEffectParams();
    mChildParams->FloatStore(a, b, c);
    return true;
}

// @ 0x00f65920
void slot_deque::destroy(uint32_t i)
{
    slot_vector_entry* e = at(i);
    e->mData.~cActiveCellInfo();
    uint32_t chain = *(volatile uint32_t*)&mFreeChain;
    e->mSlotInfo = ((e->mSlotInfo & 0xc0000000) | (chain & 0x3fffffff)) | 0x80000000;
    mFreeChain = i;
    if (mBegin == i)
        mBegin = next(i);
}

// @ 0x00f659a0
void slot_deque::pop_back()
{
    uint32_t pos = mBlocks.mBlockPos;
    slot_vector_entry* e = (slot_vector_entry*)((char*)mBlocks.mBlocks.mpEnd[-1] + pos * sizeof(slot_vector_entry));
    bool used = ((e->mSlotInfo >> 31) & 1) != 0;
    if (!used) {
        AutoRefCount_s00f65070<cIVisualEffect_s>* p = e->mData.mEffects + 8;
        for (int k = 7; k >= 0; --k) {
            cIVisualEffect_s* obj = (--p)->mpObject;
            if (obj)
                obj->Release();
        }
    }
    if (mBlocks.mBlockPos == 0) {
        g_pBindPool->Free(mBlocks.mBlocks.mpEnd[-1]);
        --mBlocks.mBlocks.mpEnd;
        mBlocks.mBlockPos = 0x7f;
    } else {
        --mBlocks.mBlockPos;
    }
}

// @ 0x00f65a10
void cDistGrid::DeactivateCell(cCell* cell)
{
    cActiveCellInfo& info = mActiveCellSlots.at(cell->mActiveSlot)->mData;
    for (int k = 0; k < 8; k++) {
        cIVisualEffect_s* p = info.mEffects[k].mpObject;
        if (p) {
            p->Stop(1);
            info.mEffects[k] = 0;
        }
    }
    mActiveCellSlots.destroy(cell->mActiveSlot);
    cell->mActiveSlot = (short)-1;
}

// Index of a cell inside its level, as SwizzledCell; 0x00f65a90 needs it in three steps.
static __forceinline int SwizzledCellIndex(uint8_t x, uint8_t y)
{
    int t = g_swizzle[y >> 4] << 1 | g_swizzle[x >> 4];
    t = t << 7 | g_swizzle[y & 0xf];
    return t << 1 | g_swizzle[x & 0xf];
}

// Copies the type map of the distribute info into the type masks of level 4 (16 x 16 cells a face) and passes them
// up. A cell that holds a type whose properties changed gets the bit 0x8000.
// @ 0x00f65a90
void cDistGrid::UpdateTypes()
{
    if (!mDistInfo || !mDistInfo->mLevelSize)
        return;
    const int size = mDistInfo->mLevelSize;
    const int block = size / 16;
    uint16_t changed = 0;
    for (int i = 0; i < 9; i++) {
        if (mTypeMods[i] != mDistInfo->mTypeInfo[i].mModCount) {
            changed |= 1 << i;
            mTypeMods[i] = mDistInfo->mTypeInfo[i].mModCount;
        }
    }
    if (block > 0) {
        // One cell covers block x block entries of the map.
        for (int face = 0; face < 6; face++) {
            uint16_t* types = mDistInfo->mpTypes + face * size * size;
            cCell* const cells = mCellData + (mFaceSize * face + mLevelOffsets[4]);
            for (int y = 0; y < 16; y++) {
                for (int x = 0; x < 16; x++) {
                    cCell& cell = cells[SwizzledCellIndex(x, y)];
                    cell.mTypeMask = 0;
                    uint16_t* const first = types + (y * size + x) * block;
                    for (int j = 0; j < block; j++) {
                        uint16_t* const row = first + j * size;
                        for (int i = 0; i < block; i++) {
                            cell.mTypeMask |= row[i];
                            row[i] &= 0x7fff;
                        }
                    }
                    if (cell.mTypeMask & changed)
                        cell.mTypeMask |= 0x8000;
                }
            }
            UpdateTypesUp(3, face, 0, 0, 16, 16);
        }
    } else {
        // The map is coarser than the cells: one entry covers scale x scale cells.
        const int scale = 16 / size;
        for (int face = 0; face < 6; face++) {
            uint16_t* types = mDistInfo->mpTypes + face * size * size;
            cCell* const cells = mCellData + (mFaceSize * face + mLevelOffsets[4]);
            for (int y = 0; y < size; y++) {
                for (int x = 0; x < size; x++) {
                    uint16_t& type = types[y * size + x];
                    for (int j = 0; j < scale; j++) {
                        for (int i = 0; i < scale; i++) {
                            cCell& cell = cells[SwizzledCellIndex(x * scale + i, y * scale + j)];
                            cell.mTypeMask = type;
                            if (cell.mTypeMask & changed)
                                cell.mTypeMask |= 0x8000;
                        }
                    }
                    type &= 0x7fff;
                }
            }
            UpdateTypesUp(3, face, 0, 0, 16, 16);
        }
    }
    mTypeMapModCount = mDistInfo->mModCount;
}

// @ 0x00f65ec0
void cDistGrid::UpdateTypesWithDebugValues()
{
    for (int face = 0; face < 6; face++)
    {
        cCell* pCells = mCellData + (mFaceSize * face + mLevelOffsets[4]);
        for (int y = 0; y < 0x10; y++)
        {
            for (int x = 0; x < 0x10; x++)
            {
                pCells[SwizzledCell((uint8_t)x, (uint8_t)y)].mTypeMask = (uint16_t)(1 << ((x + y) & 0x1f));
            }
        }
        UpdateTypesUp(3, face, 0, 0, 0x10, 0x10);
    }
}

// @ 0x00f65fa0
void cTerrainDistributeEffect::Start(int hardStart)
{
    if ((Flags() & 1) == 0 && mDistGrid != 0) {
        Flags() |= 1;
        bool debugValues = ((mDesc->mFlags >> 1) & 1) != 0;
        if (debugValues)
            mDistGrid->UpdateTypesWithDebugValues();
        else
            mDistGrid->UpdateTypes();
    }
}

// Exact retail member view used by ~cDistGrid: the three AutoRefCount members retail keeps.
struct cDistGridDtor_s00f66050 {
    AutoRefCount_s00f65070<cEffectsWorld> mWorld;                       // +0x00
    uint32_t mPad04[8];                                                  // +0x04 .. +0x23
    cCell* mCellData;                                                    // +0x24
    AutoRefCount_s00f65070<cTerrainMapSet_s00f66050> mTerrainMapSet;     // +0x28
    float mHeightBase, mHeightRange16;                                   // +0x2c, +0x30
    slot_deque mActiveCellSlots;                                         // +0x34
    char mPad54[0x4c];                                                   // +0x54 .. +0x9f
    AutoRefCount_s00f65070<cTerrainDistributeInfo_s> mDistInfo;          // +0xa0
};

// ================================================================= 0x00f66050
// @ 0x00f66050
cDistGrid::~cDistGrid()
{
    cDistGridDtor_s00f66050* self = (cDistGridDtor_s00f66050*)this;
    if (self->mDistInfo)
        self->mDistInfo->Release();
    slot_deque* slots = &self->mActiveCellSlots;
    while (slots->mBlocks.mBlocks.mpBegin != slots->mBlocks.mBlocks.mpEnd)
        slots->pop_back();
    if (slots->mBlocks.mBlocks.mpBegin)
        operator delete[](slots->mBlocks.mBlocks.mpBegin);
    if (self->mTerrainMapSet)
        self->mTerrainMapSet->Release();
    operator delete[](self->mCellData);
    if (self->mWorld)
        self->mWorld->Release();
}

// @ 0x00f662c0
void cTerrainDistributeEffect::Init(int a, cEffectParamsHost* host, int b)
{
    mGlobalParams = host->GetGlobalParams();

    cTerrainSphere* sphere = ActiveTerrainSphere();
    if (!sphere || !sphere->GetTerrainMapSet() || !sphere->GetDistributeInfo())
        return;

    mDistGrid = new ("Terrain/DistGrid/cDistGrid", 0, 0, 0, 0) cDistGrid;

    mDistGrid->SetTerrainMapSet(sphere->GetTerrainMapSet());
    mDistGrid->Init(mDesc->mLevelInfo, mCollectionIndex);
    cTerrainDistributeInfo_s* info = sphere->GetDistributeInfo();
    mDistGrid->SetDistributeInfo(info);

    cResourceManager* manager = reinterpret_cast<cResourceManager*>(SP::ResourceManager());
    cEffectResource* resource = 0;
    const cTerrainDistributeInfo_s::cTypeInfo* typeInfo = info->mTypeInfo;
    for (int row = 0; row < 9; row++, typeInfo++) {
        for (int i = 0; i < 5; i++) {
            if (typeInfo->mResourceIDs[i] != 0xffffffffffffffffULL) {
                cResourceKey key;
                key.mInstance = typeInfo->mResourceIDs[i];
                key.mGroup = typeInfo->mResourceIDs[i] >> 32;
                key.mType = (i < 2) ? 0x00e6bce5 : 0x2f4e681c;
                if (resource) {
                    cEffectResource* old = resource;
                    resource = 0;
                    old->Release();
                }
                manager->GetResource(&key, &resource, 0, 0, 0, 0, 0, 0);
            }
        }
    }

    if (resource)
        resource->Release();
}

// Declarations the functions below use (from s00f66050.cpp).
// A new slot: in use, with nothing in it yet.
struct NewSlot
{
    uint32_t mSlotInfo;
    __forceinline NewSlot() : mSlotInfo(0x80000000) {}
};

// A cell copied before the deque grows; its destructor is the shared one.
struct CellInfoCopy
{
    uint32_t mData[0x16];
    CellInfoCopy(const cActiveCellInfo& src);   // 0x00F65260
    ~CellInfoCopy();                            // 0x00F64230
};

// @ 0x00f66440
uint32_t slot_deque::create(const cActiveCellInfo& value)
{
    uint32_t index = mFreeChain;
    if (index != kSlotIndexMask) {
        mFreeChain = at(index)->mSlotInfo & kSlotIndexMask;
        at(index)->mSlotInfo &= ~kSlotUsed;
        ::new ((void*)&at(index)->mData) cActiveCellInfo(value);
    } else {
        const CellInfoCopy temp(value);
        index = size();
        createBlock();
        ::new ((void*)(mBlocks.mBlocks.mpEnd[-1] + mBlocks.mBlockPos)) NewSlot;
        if (index != 0)
        {
            const uint32_t last = index - 1;
            uint32_t& info = at(last)->mSlotInfo;
            info &= ~kSlotLast;
        }
        at(index)->mSlotInfo |= kSlotLast;
        at(index)->mSlotInfo &= ~kSlotUsed;
        ::new ((void*)&at(index)->mData) cActiveCellInfo((const cActiveCellInfo&)temp);
    }
    if (mBegin > index)
        mBegin = index;
    return index;
}

// @ 0x00f66560
void cDistGrid::ActivateCell(cCell* cell, int level, float minHeight, float maxHeight,
                             int face, unsigned x, unsigned y)
{
    cell->mActiveSlot = (short)mActiveCellSlots.create(cActiveCellInfo());

    const cLevelInfo& levelInfo = mLevelInfo[level];
    cActiveCellInfo& cellInfo = mActiveCellSlots.at(cell->mActiveSlot)->mData;
    const int count = (int)levelInfo.mEffectInfo.size();
    for (int i = 0; i < count; ++i) {
        const cCellEffectInfo& effectInfo = levelInfo.mEffectInfo.mpBegin[i];
        const bool active = effectInfo.mEffectIndex >= 0
            && maxHeight >= effectInfo.mMinHeight && effectInfo.mMaxHeight >= minHeight
            && (effectInfo.mDistributeType < 0 || (effectInfo.mDistributeType >= 9 && (cell->mTypeMask & 0x7fff) != 0) || (cell->mTypeMask & (1 << effectInfo.mDistributeType)) != 0);
        if (active) {
            AutoRefCount_s00f65070<cIVisualEffect_s>& effect = cellInfo.mEffects[i];
            effect = CreateEffect((cDistributeWorldExt_00a92d90*)mWorld, effectInfo);
            if (cellInfo.mEffects[i]) {
                SetupEffect(effectInfo, effect, *cell, level, face, x, y);
                effect->Start(0);
            }
        }
    }
}

// ================================================================= 0x00f66770
// @ 0x00f66770
void cTerrainDistributeEffect::Shutdown()
{
    cRetailEffectParams* params = mChildParams;
    if (params) {
        params->~cRetailEffectParams();
        operator delete[](params);
        mChildParams = 0;
    }
    cDistGrid* grid = mDistGrid;
    if (grid) {
        grid->Stop();
        ((cDistGridDtor_s00f66050*)grid)->mDistInfo = 0;
        cDistGrid* g2 = mDistGrid;
        if (g2) {
            g2->~cDistGrid();
            operator delete[](g2);
        }
        mDistGrid = 0;
    }
}

// ================================================================= 0x00f667e0
// Vector maths of the grid's update.
static __forceinline Vector3 Minus(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline float Dot(Vector3 a, Vector3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline double DotD(Vector3 a, const Vector3& b) { return (double)a.x * b.x + (double)a.y * b.y + (double)a.z * b.z; }
static __forceinline unsigned int SwizzleU(unsigned int x, unsigned int y) { return ((g_swizzle[x >> 4] | (g_swizzle[y >> 4] << 1)) << 7 | g_swizzle[y & 0xf]) << 1 | g_swizzle[x & 0xf]; }

// @ 0x00f667e0
// Turns a cell and the finer cells below it on or off for the camera's place. Returns how many of them are on.
int cDistGrid::UpdateCell(int level, int face, unsigned x, unsigned y)
{
    cLevelInfo* const info = &mLevelInfo[level];
    const int index = SwizzleU((uint8_t)x, (uint8_t)y) + mFaceSize * face + mLevelOffsets[level];
    cCell* const cell = &mCellData[index];
    const cHeightCell& range = ((cHeightCell*)((cTerrainMapSet_s00f66050*)mTerrainMapSet)->mHeightRanges->mCellData)[index];

    bool heightsChanged;
    if (range.mMinHeight == cell->mMinHeight && range.mMaxHeight == cell->mMaxHeight)
        heightsChanged = false;
    else {
        cell->mMinHeight = range.mMinHeight;
        heightsChanged = true;
        cell->mMaxHeight = range.mMaxHeight;
    }

    const float minHeight = cell->mMinHeight * mHeightRange16 + mHeightBase;
    const float maxHeight = cell->mMaxHeight * mHeightRange16 + mHeightBase;
    const float height = SseClamp(mCameraH, minHeight, maxHeight);

    const Vector3 toCamera = Minus(mCameraPos, cell->mDirection * height);
    const float distance2 = toCamera.x * toCamera.x + toCamera.y * toCamera.y + toCamera.z * toCamera.z;
    const float heightDistance = (mCameraH - height) * info->mActiveFacing;

    const float cosAngle = Dot(mCameraDir, cell->mDirection);
    float angle = (float)(SP_AngleToCos(cosAngle) - sqrt(2.0) * (1.0 / (double)(1 << level)) * g_quarterPi);
    angle = SseMaxZero(angle);
    const float arc = height * angle;
    const float childDistance = (float)sqrt((double)(arc * arc + heightDistance * heightDistance));

    const double inverse = 1.0 / (sqrt((double)distance2) + g_angleEpsilon);
    const float facing = g_one - g_one * (float)(DotD(cell->mDirection, toCamera) * inverse);

    const bool wasActive = cell->mActiveSlot >= 0;
    const bool active = info->mActiveDist * info->mActiveDist >= distance2 && info->mChildActiveFacing >= facing;
    if (active && !wasActive)
        ActivateCell(cell, level, minHeight, maxHeight, face, x, y);
    else if (!active && wasActive)
        DeactivateCell(cell);
    else if (heightsChanged && wasActive)
        RefreshCell(cell, level, face, x, y, 2);

    if (cell->mActiveChildren > 0 || (info->mChildActiveDist >= childDistance && info->mExtra >= facing)) {
        ++level;
        if (level < 5) {
            cell->mActiveChildren = 0;
            y *= 2;
            x *= 2;
            cell->mActiveChildren += UpdateCell(level, face, x, y);
            cell->mActiveChildren += UpdateCell(level, face, x + 1, y);
            cell->mActiveChildren += UpdateCell(level, face, x, y + 1);
            cell->mActiveChildren += UpdateCell(level, face, x + 1, y + 1);
        }
    }
    return active ? cell->mActiveChildren + 1 : cell->mActiveChildren;
}


// ================================================================= 0x00f66ba0
inline float Sq(float v) { return v * v; }
// @ 0x00f66ba0
void cDistGrid::Update(const Vector3& pos, const Matrix3& orient)
{
    if (mDistInfo && mDistInfo->mpTypes && mTypeMapModCount != mDistInfo->mModCount)
        UpdateTypes();

    mCameraPos = pos;
    mCameraOrient = orient;
    mCameraForward = orient[1];

    mCameraH = (float)sqrt(Sq(pos.x) + Sq(pos.y) + Sq(pos.z));
    mCameraDir = mCameraPos * (1.0f / mCameraH);
    for (int i = 0; i < 6; i++)
        UpdateCell(0, i, 0, 0);
}

// View of the effect params block: the camera pose lives at +0x5c / +0x80.
struct cEffectParams_s00f66cb0 {
    uint32_t mPad00[0x5c / 4];
    Matrix3  mCameraOrient;                 // +0x5c
    Vector3  mCameraPos;                    // +0x80
};
// The active terrain sphere with the retail vtable layout (GetDistributeInfo at +0x28).
struct cTerrainSphere_s00f66cb0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetTerrainMapSet() = 0;                          // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual cTerrainDistributeInfo_s* GetDistributeInfo() = 0;      // +0x28
};

// ================================================================= 0x00f66cb0
// @ 0x00f66cb0
void cTerrainDistributeEffect::ApplyEffect(int a, int b, int c)
{
    cTerrainSphere_s00f66cb0* sphere = (cTerrainSphere_s00f66cb0*)ActiveTerrainSphere();
    if (sphere)
        ((cDistGridDtor_s00f66050*)mDistGrid)->mDistInfo = sphere->GetDistributeInfo();

    cEffectParams_s00f66cb0* params = (cEffectParams_s00f66cb0*)mGlobalParams;
    mDistGrid->Update(params->mCameraPos, params->mCameraOrient);
}

// ================================================================= 0x00f660d0
struct Vec3_s00f6_60d0 { float x, y, z; Vec3_s00f6_60d0& operator=(const Vec3_s00f6_60d0& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Matrix3_s0041_cb40 { float m[9]; Matrix3_s0041_cb40& Assign(const Matrix3_s0041_cb40& o) { reinterpret_cast<Matrix33f*>(this)->Assign(reinterpret_cast<const Matrix33f&>(o)); return *this; } };
extern const Vec3_s00f6_60d0 g_16c95f8;
extern const Matrix3_s0041_cb40 g_16c9674;
extern const Vec3_s00f6_60d0 g_15b0cc8;
extern const Vec3_s00f6_60d0 g_15b0cd4;
extern const Matrix3_s0041_cb40 g_16c9614;
extern const float g_1485720;
struct Cell_s00f6_60d0 { char data[0x18]; };
extern "C" char g_148f4f4[];
struct HalfPair_s00f6_60d0 { unsigned short m0, m2; void Reset() { m0 = 0; m2 = 0; } };
struct DistCell {
    int m00, m04, mCellCount, m0c, m10, m14, m18, m1c, m20;
    Cell_s00f6_60d0* mpCells;
    int m28; float m2c, m30; int m34, m38, m3c; char pad40[8];
    int m48, m4c, m50;
    Vec3_s00f6_60d0 mVec54;
    Matrix3_s0041_cb40 mMatrix60;
    Vec3_s00f6_60d0 mVec84;
    float m90;
    Vec3_s00f6_60d0 mVec94;
    int ma0, ma4;
    HalfPair_s00f6_60d0 mPairA8;
    Vec3_s00f6_60d0 mVecAc;
    float mb8;
    Matrix3_s0041_cb40 mMatrixBc;
    int me0[9];
    DistCell* Construct();
};

// @ 0x00f660d0
DistCell* DistCell::Construct()
{
    m00 = 0;
    m04 = 0;
    mCellCount = 0x555;
    m0c = 0;
    mpCells = 0;
    m28 = 0;
    m2c = 0.0f;
    m30 = 0.0f;
    m34 = 0;
    m38 = 0;
    m3c = 0;
    m48 = 0x7f;
    m4c = 0x3fffffff;
    m50 = 0x3fffffff;
    mVec54 = g_16c95f8;
    mMatrix60.Assign(g_16c9674);
    mVec84 = g_15b0cc8;
    m90 = 0.0f;
    mVec94 = g_15b0cd4;
    ma0 = 0;
    ma4 = -1;
    mPairA8.Reset();
    mVecAc = *(const Vec3_s00f6_60d0*)&ZERO;
    mb8 = g_1485720;
    mMatrixBc.Assign(g_16c9614);
    Cell_s00f6_60d0* fresh = new (g_148f4f4, 0, 0, 0, 0) Cell_s00f6_60d0[mCellCount * 6];
    Cell_s00f6_60d0* old = mpCells;
    mpCells = fresh;
    m10 = 1;
    m14 = 5;
    m18 = 0x15;
    m1c = 0x55;
    m20 = 0x155;
    for (int i = 0; i < 9; ++i)
        me0[i] = -1;
    operator delete[](old);
    return this;
}
