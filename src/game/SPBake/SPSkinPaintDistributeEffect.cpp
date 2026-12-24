// src/game/SPBake/SPSkinPaintDistributeEffect.cpp -- migrated from slice(s) s00532f80, s00531510, s00530db0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintDistributeEffect.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "EA/AutoRefCount.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/RefCountTemplate.h"
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Thread/AtomicInt.h"
#include "SP/cPropertyList.h"
#include "SP/cResourceBase.h"
#include "SP/cRuntimeCreatureBlock.h"
#include "SP/cSerializedEditorModel.h"
#include "cSPMatrix3.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "eastl/allocator.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "nSPSkinner/cImplicitSurface.h"
#include "nSPSkinner/cMesh.h"
#include "nSPSkinner/cMeshPosition.h"
#include "nSPSkinner/cPaintBrushDescription.h"
#include "nSPSkinner/cPaintSystem.h"
#include "SP/Accessor.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
struct IntVec {  // defined in SPGonzago/_at_00420000.cpp
    void PushByte(unsigned int const&);  // 0x00422380
};
struct cPaintSystemBusyView {  // defined in SPBake/SPSkinnerPaintSystem.cpp
    bool IsEffectRunning() const;  // 0x00525a40
};
struct RawVec8 {  // defined in SPBake/_at_00450000.cpp
    void dealloc();  // 0x0045daf0
};
namespace mig_s00425240 {
struct ObjectVector {  // defined in SPGonzago/_at_00420000.cpp
    void Free();  // 0x00425990
};
}
struct UIntVecOut {  // defined in UTFSpore_Win32/instantiate.cpp
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    unsigned int mAlloc[2];
    void push_back(const unsigned int&);  // 0x00454860
};
struct Allocator;
struct ByteBuffer {  // defined in SPGonzago/SPSolarSystem.cpp
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCapacity;
    unsigned int mAlloc[2];
    ByteBuffer(unsigned int n, const Allocator* a);  // 0x00423be0
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};

using EA::Random::RandomLinearCongruential;
using EA::Swarm::cComponentBase;
using EA::Swarm::cComponentStats;
using EA::Swarm::cIComponent;
using EA::Swarm::cIVisualEffect;
using EA::Swarm::cTransform;
using eastl::allocator;
using nSPSkinner::cImplicitSurface;
using nSPSkinner::cMesh;
using nSPSkinner::cMeshPosition;
using nSPSkinner::cPaintBrushDescription;
using nSPSkinner::cPaintSystem;

extern "C" double fabs(double x);
#pragma intrinsic(fabs)
#pragma intrinsic(memset)
extern "C" void* memset(void* dst, int c, size_t n);


template<typename T> __forceinline void SwapVals(T& a, T& b) { T t = a; a = b; b = t; }

template<int N> __forceinline void ScratchSlots() { uint32_t p30[N]; }

struct PtrVec {
    cIVisualEffect** mpBegin;
    cIVisualEffect** mpEnd;
    cIVisualEffect** mpCapacity;
    uint32_t mAlloc[2];
    PtrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    cIVisualEffect** end() { return mpEnd; }
    ~PtrVec();
    void clear()
    {
        ScratchSlots<7>(); // Reserved inline frame before the vector receiver.
        erase(mpBegin, mpEnd);
    }
    uint32_t size() const { return mpEnd - mpBegin; }
    cIVisualEffect** at(uint32_t i) { return mpBegin + i; }
    cIVisualEffect** erase(cIVisualEffect** first, cIVisualEffect** last);  // 0x00533500
};

cPaintSystem* GetPaintSystem();                                             // 0x00401080
extern RandomLinearCongruential sRandom;                                    // 0x016778dc (Swarm random)
extern "C" const cSPVector3 kZeroVector3_15e12d8;                                       // 0x015e12d8
extern "C" const cSPVector2 kZeroVector2;                                       // 0x015e1394

// Retail inlines these dev-only members (bodies written from retail's /Od code).
typedef rw::math::fpu::Vector3Template<float, 0> Vec3fL;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33fL;
inline cMesh* nSPSkinner::cPaintSystem::GetMesh() const { return mpBakedMesh; }
inline SP::cSkinObject* nSPSkinner::cPaintSystem::GetCreatureSkin() const { return mpEditorSkinPart; }
struct RawMat33 : public rw::math::fpu::Matrix33Template<float, 0> {
    Vec3fL& operator[](int i) { return (&xAxis)[i]; }
};
inline void EA::Swarm::cTransform::SetRotation(const Mat33fL& m)
{
    mRotation = m;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetTranslation(const Vec3fL& v)
{
    mTranslation = v;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline cSPVector2::cSPVector2() {}
inline void SetVec2(cSPVector2* p, float u, float v) { p->x = u; p->y = v; }
inline void nSPSkinner::cMeshPosition::Set(unsigned int t, float u, float v)
{
    mTriIndex = t;
    SetVec2(&mUV, u, v);
}
inline nSPSkinner::cMeshPosition::cMeshPosition() {}
inline nSPSkinner::cMeshPosition::cMeshPosition(const nSPSkinner::cMeshPosition& o) : mTriIndex(o.mTriIndex), mUV(o.mUV) {}
inline EA::Random::RandomLinearCongruential::RandomLinearCongruential(unsigned int s) { SetSeed(s); }


cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);             // 0x0041dc10
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);             // 0x0041db10
cSPVector3 operator*(const cSPVector3& v, const float& f);                  // 0x0041dca0
cSPVector3 operator*(const float& f, const cSPVector3& v);                  // 0x0041de40
cSPVector3 operator/(const cSPVector3& v, const float& f);                  // 0x00453880
cSPVector3 operator*(const cSPVector3& v, const cSPMatrix3& m);             // 0x0041daf0 (row vector * M)
cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b);                 // 0x0041ddb0
cSPVector3& operator*=(cSPVector3& a, const float& f);                      // 0x0041dba0
extern "C" float LengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v) throw(...);     // 0x00532f80
cSPVector3 Normalize(const cSPVector3& v);                                  // 0x00436ce0
cSPVector3 normalized_safe(const cSPVector3& v);                            // 0x00449c20
cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b);                 // 0x0044e460
float Dot(const cSPVector3& a, const cSPVector3& b);                        // 0x00455cc0
void OrthonormalBasis(const cSPVector3& n, cSPVector3& right, cSPVector3& up); // 0x00520220
extern "C" cSPVector2 BarycentricCoords(cSPVector3 a, cSPVector3 b, cSPVector3 c, cSPVector3 normal, cSPVector3 point) throw(...); // 0x00532fe0

__forceinline float DotInline(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

template <class T> void uninitialized_fill_n_ptr(T* p, uint32_t n, const T& value);  // 0x004fc960 / 0x005334d0

struct EmptyAlloc { EmptyAlloc() {} };

struct UIntVectorBase : UIntVecOut {
    UIntVectorBase(uint32_t n, const EmptyAlloc& a);                         // 0x004aa350
    UIntVectorBase(const EmptyAlloc& a);
};

struct UIntVector : UIntVectorBase {
    UIntVector(const EmptyAlloc& a = EmptyAlloc());                           // 0x00540470
    explicit UIntVector(uint32_t n, const EmptyAlloc& a = EmptyAlloc()) : UIntVectorBase(n, a)
    {
        uninitialized_fill_n_ptr<uint32_t>(mpBegin, n, uint32_t());
        mpEnd = mpBegin + n;
    }
    ~UIntVector()
    {
        ScratchSlots<7>();
        for (uint32_t* t11 = mpBegin; t11 < mpEnd; ++t11) {
        }
        ((mig_s00425240::ObjectVector*)this)->Free();
    }
    uint32_t& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};

struct OrderVec : UIntVectorBase {
    explicit OrderVec(uint32_t n, const EmptyAlloc& a = EmptyAlloc()) : UIntVectorBase(n, a)
    {
        uninitialized_fill_n_ptr<uint32_t>(mpBegin, n, uint32_t());
        mpEnd = mpBegin + n;
    }
    ~OrderVec()
    {
        ScratchSlots<3>();
        for (uint32_t* t11 = mpBegin; t11 < mpEnd; ++t11) {
        }
        ((mig_s00425240::ObjectVector*)this)->Free();
    }
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};

struct IdVectorBase {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[2];
    IdVectorBase();
    ~IdVectorBase();                                                        // 0x004c0b80
};

struct IdVector : IdVectorBase {
    IdVector();                                                             // 0x00533360
    ~IdVector()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {
        }
    }
    int size() const { return mpEnd - mpBegin; }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};

struct ByteVector : ByteBuffer {
    ByteVector(const EmptyAlloc& a = EmptyAlloc());                           // 0x00540470
    ByteVector(uint32_t n, const uint8_t& value, const EmptyAlloc& a = EmptyAlloc()) : ByteBuffer(n, (const Allocator*)&a)
    {
        uninitialized_fill_n_ptr<uint8_t>(mpBegin, n, value);
        mpEnd = mpBegin + n;
    }
    ~ByteVector();                                                          // 0x0041e5d0
    uint32_t size() const { uint32_t n = mpEnd - mpBegin; return n; }
    uint8_t& operator[](uint32_t i) { return mpBegin[i]; }
};

typedef eastl::pair<unsigned int, float> WeightPair;

namespace eastl {
template<typename Pair> struct greater_second {
    bool operator()(const Pair& a, const Pair& b) const { return a.second > b.second; }
};

template<typename Size> inline Size Log2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i;
}

template<typename It, typename Size, typename Compare>
void quick_sort_impl(It first, It last, Size kRecursionCount, Compare compare);  // @ 0x52c950

template<typename It, typename Compare>
inline void insertion_sort(It first, It last, Compare compare)
{
    if (first != last) {
        It iCurrent, iNext, iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const pair<uint32_t, float> temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

template<typename It, typename Compare>
inline void insertion_sort_simple(It first, It last, Compare compare)
{
    for (It current = first; current != last; ++current) {
        It end(current), prev(current);
        const pair<uint32_t, float> value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

template<typename It, typename Compare>
inline void sort(It first, It last, Compare compare)
{
    if (first != last) {
        quick_sort_impl(first, last, 2 * Log2(last - first) - 2, compare);
        if ((last - first) > 28) {
            insertion_sort(first, first + 28, compare);
            insertion_sort_simple(first + 28, last, compare);
        } else
            insertion_sort(first, last, compare);
    }
}
}  // namespace eastl

typedef eastl::greater_second<WeightPair> WeightCompare;

// Retail SP::cRuntimeCreatureBlock has 0x8c stride (12 bytes past dev header's 0x80).
struct cRetailCreatureBlock : public SP::cRuntimeCreatureBlock {
    uint32_t mRetailExtra[3];
};

// Retail SP::cRuntimeCreatureResource has the runtime block array at +0x98 (dev header has mDeformIDs at +0x98).
struct cRetailCreatureResource : public SP::cResourceBase {
    SP::cSerializedEditorModel mModel;                                      // +0x18
    eastl::vector<SP::cRuntimeCreatureBlock, eastl::sp_vector_allocator> mBlocks; // +0x5c
    eastl::vector<unsigned int, eastl::sp_vector_allocator> mCapCodes;      // +0x70
    eastl::vector<unsigned char, eastl::sp_vector_allocator> mCapValues;    // +0x84
    eastl::vector<cRetailCreatureBlock, eastl::sp_vector_allocator> mRuntimeBlocks; // +0x98
};

// Layout-compatible view of SP::cSkinObject whose mResource points at cRetailCreatureResource.
struct cRetailSkinObject : public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    cRetailCreatureResource* mpResource;                                    // +0x08
    eastl::vector<EA::AutoRefCount<SP::cPropertyList>, eastl::sp_vector_allocator> mBlockProps; // +0x0c
    eastl::vector<unsigned char, eastl::sp_vector_allocator> mNodeBlockMap; // +0x20
    EA::AutoRefCount<cMesh> mMesh;                                          // +0x34
    EA::AutoRefCount<cImplicitSurface> mSurface;                            // +0x38
    __forceinline cRetailCreatureResource* GetResource() const { return mpResource; }
};

cRetailCreatureBlock* GetElement(cRetailSkinObject* owner, uint32_t index); // 0x005332f0

struct cWeightPair {
    cRetailCreatureBlock* first;
    float second;
};

struct cWeightGreaterSecond {
    cWeightGreaterSecond() {}
    bool operator()(const cWeightPair& a, const cWeightPair& b) const { return a.second > b.second; }
};

void sort_bone_weights(cWeightPair* first, cWeightPair* last, cWeightGreaterSecond compare); // 0x00533680


struct NearbyVecBase {
    eastl::pair<unsigned int, float>* mpBegin;
    eastl::pair<unsigned int, float>* mpEnd;
    eastl::pair<unsigned int, float>* mpCapacity;
    uint32_t mAlloc[2];
    NearbyVecBase(const EmptyAlloc& a);                                     // 0x00540470
};

struct NearbyVec : NearbyVecBase {
    NearbyVec(const EmptyAlloc& a = EmptyAlloc()) : NearbyVecBase(a) {}     // 0x00540470
    ~NearbyVec()
    {
        ScratchSlots<7>();
        for (eastl::pair<unsigned int, float>* t11 = mpBegin; t11 < mpEnd; ++t11) {
        }
        ((RawVec8*)this)->dealloc();
    }
    void erase(eastl::pair<unsigned int, float>* first, eastl::pair<unsigned int, float>* last); // 0x00530c80
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    eastl::pair<unsigned int, float>& operator[](uint32_t i) { return mpBegin[i]; }
};

struct WeightMap {
    cWeightPair* mpBegin;
    cWeightPair* mpEnd;
    cWeightPair* mpCapacity;
    uint32_t mAlloc[3];
    cWeightPair mFixed[8];
    WeightMap();                                                            // 0x00533410
    ~WeightMap();                                                           // 0x005333d0
    float& operator[](cRetailCreatureBlock* const& key);                    // 0x00533430
    cWeightPair& operator[](uint32_t i) { return mpBegin[i]; }
    __forceinline cWeightPair* begin() { return mpBegin; }
    __forceinline cWeightPair* end() { return mpEnd; }
    uint32_t size() const { return mpEnd - mpBegin; }
};

struct cPaintEffectBase0 {
    virtual void b0();
    int mRef;
};

struct cPaintParticleEffect : cPaintEffectBase0, cPaintBrushDescription {
};

struct cPaintEffectsManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual cPaintParticleEffect* CreateEffect(int kind, int id, int componentId); // +0x70
};


struct ParticleSelectVec {
    eastl::pair<int, float>* mpBegin;
    eastl::pair<int, float>* mpEnd;
    eastl::pair<int, float>* mpCapacity;
    uint32_t mAlloc[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const eastl::pair<int, float>& operator[](uint32_t i) const { return mpBegin[i]; }
};

struct cSPSkinPaintDistributeDescription {
    void* vftable;
    int mRefCount;
    eastl::string8 mEffect;                                                 // +0x08
    int mParticleDescId;                                                    // +0x18
    float mSpacing;                                                         // +0x1c
    uint32_t mLimit;                                                        // +0x20
    uint32_t mRegionFlags;                                                  // +0x24
    float mBackCutoff;                                                      // +0x28
    float mBellyCutoff;                                                     // +0x2c
    cSPVector2 mSpineRange;                                                 // +0x30
    bool mInvertRegions;                                                    // +0x38
    bool mCenterOnly;                                                       // +0x39
    bool mExtraCover;                                                       // +0x3a
    bool mNonRandom;                                                        // +0x3b
    ParticleSelectVec mParticleSelect; // +0x3c
    bool mParticleSelectIndependent;                                        // +0x50
};

class cSPSkinPaintDistributeEffect : public cComponentBase {
 public:
    cSPSkinPaintDistributeDescription* mpDesc;                              // +0x0c
    void* mpWorld;                                                          // +0x10
    int mComponentId;                                                       // +0x14
    PtrVec mEffectsList;                                             // +0x18
    bool mNeedsFirstTick;                                                   // +0x2c

    cSPSkinPaintDistributeEffect(void* desc, int componentId);              // @ 0x00531270
    ~cSPSkinPaintDistributeEffect();                                        // @ 0x00531310
    void SetWorld(void* world, void* b, void* c);                           // @ 0x00531360
    void Clear();                                                           // @ 0x00531380
    void Start(void* a);                                                    // @ 0x005313c0
    void Stop(cIVisualEffect::tTransitionType immediate);                   // @ 0x005313e0
    bool IsRunning();                                                       // @ 0x00531470
    void ApplyEffect(float a, float b, cComponentStats* stats);             // @ 0x00531510
};

// @ 0x00531360
void cSPSkinPaintDistributeEffect::SetWorld(void* world, void* b, void* c)
{
    (void)b;
    (void)c;
    mpWorld = world;
    mNeedsFirstTick = false;
}

// @ 0x00531380
void cSPSkinPaintDistributeEffect::Clear()
{
    mEffectsList.clear();
    mpWorld = 0;
}

// @ 0x005313c0
void cSPSkinPaintDistributeEffect::Start(void* a)
{
    (void)a;
    mNeedsFirstTick = true;
}

// @ 0x005313e0
template<class T> struct ValBase_5313e0 { T mv; operator T() const { return mv; } T operator->() const { return mv; } };
struct PtrVal_5313e0 : ValBase_5313e0<cIVisualEffect*> {};
void cSPSkinPaintDistributeEffect::Stop(cIVisualEffect::tTransitionType immediate)
{
    cPaintSystem* paint = GetPaintSystem();
    for (cIVisualEffect** it = mEffectsList.mpBegin; it != mEffectsList.end(); ++it) {
        ((cIVisualEffect*)*(PtrVal_5313e0*)it)->Stop(immediate);
    }
    mEffectsList.clear();
    mNeedsFirstTick = false;
}

struct EPtr {
    cIVisualEffect* p;
    EPtr() {}
    EPtr(const EPtr& o) : p(o.p) {}
    EPtr& operator=(cIVisualEffect* q) { p = q; return *this; }
    cIVisualEffect* operator->() const { return p; }
};

// @ 0x00531470
bool cSPSkinPaintDistributeEffect::IsRunning()
{
    cPaintSystemBusyView* pPaint;
    uint32_t i;
    if (mNeedsFirstTick || (pPaint = (cPaintSystemBusyView*)GetPaintSystem(), pPaint->IsEffectRunning()))
        return true;
    for (i = 0; i < mEffectsList.size(); ++i) {
        if ((*(EPtr*)mEffectsList.at(i))->IsRunning())
            return true;
    }
    return false;
}

inline const float& VecComponent(const rw::math::fpu::Vector2Template<float, 0>& v, int i)
{
    return (&v.x)[i];
}

struct Vec3_s00cb2770 {
    float x, y, z;
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(const Vec3_s00cb2770& v);                                            // 0x004098a0
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
};
struct Mat33_AE {
    Vec3_s00cb2770 xAxis, yAxis, zAxis;
};
struct cSPVec3_AE : Vec3_s00cb2770 {
    cSPVec3_AE() {}
    cSPVec3_AE(const cSPVec3_AE& v) : Vec3_s00cb2770(v) {}
    cSPVec3_AE(const Vec3_s00cb2770& v) { x = v.x; y = v.y; z = v.z; }
    cSPVec3_AE(float px, float py, float pz) { x = px; y = py; z = pz; }
    cSPVec3_AE& operator=(const Vec3_s00cb2770& v);                               // 0x004098a0
};
Vec3_s00cb2770 operator+(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);                   // 0x0041dc10
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);                   // 0x0041db10
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& f);                      // 0x0041dca0
Vec3_s00cb2770 operator*(const float& f, const Vec3_s00cb2770& v);                      // 0x0041de40
Vec3_s00cb2770 operator/(const Vec3_s00cb2770& v, const float& f);                      // 0x00453880
extern "C" Vec3_s00cb2770 __cdecl Unchecked_idl0(const Vec3_s00cb2770& v, const Mat33_AE& m); // 0x0041daf0
cSPVec3_AE& operator+=(cSPVec3_AE& a, const Vec3_s00cb2770& b);                   // 0x0041ddb0
extern "C" cSPVec3_AE& __cdecl ScaleInPlace(cSPVec3_AE& a, const float& f); // 0x0041dba0
__forceinline cSPVec3_AE& operator*=(cSPVec3_AE& a, const Mat33_AE& m) { a = Unchecked_idl0((const Vec3_s00cb2770&)a, m); return a; }
extern "C" float LengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v); // 0x00532f80
cSPVec3_AE Normalize_AE(const cSPVec3_AE& v);                               // 0x00436ce0
cSPVec3_AE normalized_safe_AE(const cSPVec3_AE& v);                         // 0x00449c20
void BuildOrthonormalBasis(const Vec3fL* normal, Vec3fL* outA, Vec3fL* outB); // 0x00520220
typedef cSPVector2 (__cdecl *BarycentricCoordsFn)(cSPVec3_AE, cSPVec3_AE, cSPVec3_AE, cSPVec3_AE, cSPVec3_AE);
inline float DotInline_AE(const cSPVec3_AE& a, const cSPVec3_AE& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
extern const cSPVec3_AE kZeroVector3_AE;                                    // 0x015e12d8

struct cSPVec2_Inl {
    float x, y;
    cSPVec2_Inl() {}
    __forceinline cSPVec2_Inl(const cSPVec2_Inl& v) { x = v.x; y = v.y; }
};
struct cMeshPos_Inl {
    unsigned int mTriIndex;
    cSPVec2_Inl mUV;
    __forceinline cMeshPos_Inl(const cMeshPos_Inl& o) : mTriIndex(o.mTriIndex), mUV(o.mUV) {}
};

struct cMesh_AE {
    uint8_t mHdr[8];
    eastl::vector<cSPVec3_AE, eastl::sp_vector_allocator> mVertices;        // 0x008
    eastl::vector<cSPVec3_AE, eastl::sp_vector_allocator> mNormals;         // 0x01c
    uint8_t mPad1[0x58 - 0x30];
    eastl::vector<uint32_t, eastl::sp_vector_allocator> mVertexIndices_TV;  // 0x058
    eastl::vector<uint32_t, eastl::sp_vector_allocator> mNormalIndices_TV;  // 0x06c
    uint8_t mPad2[0x94 - 0x80];
    eastl::vector<uint32_t, eastl::sp_vector_allocator> mNeighborIndices_TE; // 0x094
    uint8_t mPad3[0x190 - 0xa8];
    eastl::vector<uint32_t, eastl::sp_vector_allocator> mUserData_T;        // 0x190
    cSPVec3_AE ComputePosition(cMeshPosition) const;                        // 0x0050c490
    cSPVec3_AE ComputePosition_Inl(cMeshPos_Inl) const;                     // 0x0050c490
    cSPVec3_AE ComputeTriFaceNormal(unsigned int) const;                    // 0x005121c0
};

struct cRetailCreatureBlock_AE {
    uint8_t mHead[0x0b];
    uint8_t mBlockType;                                                     // 0x00b
    uint8_t mPad0[0x14 - 0x0c];
    cSPVec3_AE mBoundsMin;                                                  // 0x014
    cSPVec3_AE mBoundsMax;                                                  // 0x020
    float mScale;                                                           // 0x02c
    Mat33_AE mRotation;                                                     // 0x030
    cSPVec3_AE mTranslation;                                                // 0x054
    uint8_t mTail[0x8c - 0x60];
};

struct cImplicitSurface_AE {
    void EvaluateWeightsAt(const cSPVec3_AE& pos, eastl::vector<eastl::pair<unsigned int, float>, eastl::sp_vector_allocator>& out); // 0x004f9570
};

inline const float& VecComponent(const rw::math::fpu::Vector3Template<float, 0>& v, int i)
{
    return (&v.x)[i];
}
__forceinline float VecComponentF3_AE(const Vec3_s00cb2770& v, int i)
{
    return (const float&)(&v.x)[i];
}
__forceinline float ToFloat_AE(const float& x) { return x; }
__forceinline float ToFloatVal_AE(float x) { return x; }
__forceinline float VecComponentF_AE(const Vec3_s00cb2770& v, int i)
{
    return (&v.x)[i];
}
__forceinline float RandFloat_AE()
{
    float r = (float)sRandom.RandomDoubleUniform();
    return r;
}
__forceinline void SortWeights_SW2(cWeightGreaterSecond comp, cWeightPair* first, cWeightPair* last)
{
    sort_bone_weights(first, last, comp);
}
__forceinline void SortWeights_AE(const cWeightGreaterSecond& comp, WeightMap& s)
{
    SortWeights_SW2(comp, s.begin(), s.end());
}
__forceinline cPaintSystem* GetPS_AE()
{
    return GetPaintSystem();
}

inline float VecComponentF(const rw::math::fpu::Vector3Template<float, 0>& v, int i)
{
    return (&v.x)[i];
}

struct Dead36_AE {
    uint32_t d0, d1, d2, d3, d4, d5, d6, d7, d8;
    Dead36_AE() {}
};

// @ 0x00531510
void cSPSkinPaintDistributeEffect::ApplyEffect(float a, float b_param, cComponentStats* stats)
{
    (void)a;
    (void)b_param;
    (void)stats;
    if (mNeedsFirstTick) {
    mNeedsFirstTick = false;
    if (!((VectorU32*)&mEffectsList)->empty())
        return;

    uint32_t p6 = mpDesc->mLimit;
    cMesh_AE* y = (cMesh_AE*)GetPS_AE()->GetMesh();
    if (y == 0)
        return;

    uint32_t b = y->mVertexIndices_TV.size() / 3;

    // Seeded shuffle of the triangle visiting owner.
    RandomLinearCongruential t21(0xffffffff);
    t21.SetSeed(sRandom.RandomUint32Uniform() ^ 0x3098a4a3);
    OrderVec owner(b);
    for (uint32_t i = 0; i < b; i++)
        owner[i] = i;
    if (!mpDesc->mNonRandom) {
        for (uint32_t i = 0; i < b >> 1; i++) {
            SwapVals(owner[i], owner[t21.RandomUint32Uniform(b - i) + i]);
        }
    }

    bool v = true;
    (void)v;
    ByteVector p(b, 0);   // bit 0: already p
    cRetailSkinObject* p30 = reinterpret_cast<cRetailSkinObject*>(GetPaintSystem()->GetCreatureSkin());
    cImplicitSurface_AE* q = (cImplicitSurface_AE*)p30->mSurface.mpObject;
    int n30 = -1;
    float t32 = mpDesc->mSpacing * mpDesc->mSpacing;
    UIntVector t24;
    ByteVector p12;
    ((D_004c0410*)&p12)->FUN_004c0410(b);
    NearbyVec v8;
    ScratchSlots<3>();

    for (uint32_t i = 0; p6 != 0 && i < b; i++) {
        uint32_t count = owner[i];
        if (p[count] & 1)
            continue;
        if (y->mUserData_T[count] & 0x40)
            continue;

        cMeshPosition t18;
        t18.Set(count, 0.33333334f, 0.33333334f);
        cSPVec3_AE bucket = y->ComputePosition(t18);

        if (mpDesc->mCenterOnly) {
            // Only triangles crossing the symmetry plane (x == 0).
            if ((float)fabs(VecComponentF_AE(bucket, 0)) > 0.1f)
                continue;
            cSPVec3_AE triNormal = y->ComputeTriFaceNormal(count);
            ScratchSlots<17>();
            cSPVec3_AE onPlane(0.0f, bucket[1], bucket[2]);
            onPlane += triNormal * DotInline_AE(bucket - onPlane, triNormal);
            t18.mUV = ((BarycentricCoordsFn)BarycentricCoords)(y->mVertices[y->mVertexIndices_TV[count * 3]],
                                                               y->mVertices[y->mVertexIndices_TV[count * 3 + 1]],
                                                               y->mVertices[y->mVertexIndices_TV[count * 3 + 2]], triNormal, onPlane);
            ScratchSlots<52>();
            if (0.0f > VecComponent(t18.mUV, 0) || 0.0f > VecComponent(t18.mUV, 1) ||
                VecComponent(t18.mUV, 0) + VecComponent(t18.mUV, 1) > 1.0f ||
                (float)fabs(ToFloatVal_AE(y->ComputePosition_Inl(*(const cMeshPos_Inl*)&t18)[0])) > 0.01f)
                continue;
        }
        ScratchSlots<3>();

        if (mpDesc->mRegionFlags != 0xffffffff) {
            bool inRegion = false;
            uint32_t flags = y->mUserData_T[count] & mpDesc->mRegionFlags;
            if (flags != 0) {
                uint32_t v6 = y->mUserData_T[count] >> 16;
                cRetailCreatureBlock* t7 = GetElement(p30, v6);
                if (t7 != 0) {
                    if (n30 == -1) {
                        n30 = 0;
                        cRetailCreatureBlock* bones = p30->GetResource()->mRuntimeBlocks.mpBegin;
                        for (int j = 0, n = p30->GetResource()->mRuntimeBlocks.size(); j < n; j++) {
                            if (bones[j].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra)
                                n30++;
                        }
                    }
                    if (flags & 0x18)
                        flags &= ~1u;
                    if (flags & 7)
                        inRegion = true;

                    if (!inRegion && (flags & 0x18)) {
                        // Back (8) / belly (0x10): compare the t7-weighted n26 direction
                        // with the weighted t7 up axis.
                        v8.erase(v8.mpBegin, v8.mpEnd);
                        q->EvaluateWeightsAt(bucket, reinterpret_cast<eastl::vector<eastl::pair<unsigned int, float>, eastl::sp_vector_allocator>&>(v8));
                        cSPVec3_AE n26(*(const cSPVec3_AE*)&kZeroVector3_15e12d8);
                        cSPVec3_AE up(*(const cSPVec3_AE*)&kZeroVector3_15e12d8);
                        for (int j = 0, n = v8.size(); j < n; j++) {
                            cRetailCreatureBlock_AE* nb = (cRetailCreatureBlock_AE*)GetElement(p30, v8[j].first);
                            if (nb != 0 && nb->mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                                ScratchSlots<3>();
                                cSPVec3_AE mid = (nb->mBoundsMin + nb->mBoundsMax) * 0.5f;
                                ScaleInPlace(mid, nb->mScale);
                                mid *= nb->mRotation;
                                mid += nb->mTranslation;
                                n26 += (v8[j].second * (bucket - mid)) / nb->mScale;
                                up += v8[j].second * nb->mRotation.zAxis;
                            }
                        }
                        n26 = normalized_safe_AE(n26);
                        up = normalized_safe_AE(up);
                        if (flags & 8)
                            inRegion = DotInline_AE(n26, up) >= mpDesc->mBackCutoff;
                        if (!inRegion && (flags & 0x10))
                            inRegion = mpDesc->mBellyCutoff >= DotInline_AE(n26, up);
                    }

                    if (!inRegion && (flags & 0x20)) {
                        // Limb (0x20): the second-heaviest t7 must be a limb t7.
                        v8.erase(v8.mpBegin, v8.mpEnd);
                        q->EvaluateWeightsAt(bucket, reinterpret_cast<eastl::vector<eastl::pair<unsigned int, float>, eastl::sp_vector_allocator>&>(v8));
                        WeightMap weights;
                        ScratchSlots<10>();
                        for (int j = 0, n = v8.size(); j < n; j++) {
                            cRetailCreatureBlock* key = GetElement(p30, v8[j].first);
                            weights[key] += v8[j].second;
                        }
                        WeightMap& sorted = weights;
                        ScratchSlots<10>();
                        SortWeights_AE(cWeightGreaterSecond(), sorted);
                        ScratchSlots<2>();
                        if (sorted.size() > 1) {
                            cRetailCreatureBlock* second = sorted[1].first;
                            if (second->mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                                inRegion = true;
                        }
                    }

                    if (inRegion &&
                        (VecComponent(mpDesc->mSpineRange, 0) > 0.0f || VecComponent(mpDesc->mSpineRange, 1) < 1.0f)) {
                        uint32_t spinePos = (y->mUserData_T[count] >> 8) & 0xff;
                        if ((float)n30 * VecComponent(mpDesc->mSpineRange, 0) > (float)spinePos ||
                            (float)n30 * VecComponent(mpDesc->mSpineRange, 1) < (float)spinePos)
                            inRegion = false;
                    }
                }
            }
            if (inRegion == mpDesc->mInvertRegions)
                continue;
        }

        // Pick the particle effects for this spot.
        IdVector last;
        Dead36_AE v33;
        if (!((VectorU32*)&mpDesc->mParticleSelect)->empty()) {
            if (mpDesc->mParticleSelectIndependent) {
                for (int n26 = 0, n = mpDesc->mParticleSelect.size(); n26 < n; n26++) {
                    if (mpDesc->mParticleSelect.mpBegin[n26].second >= RandFloat_AE())
                        ((::IntVec*)&last)->PushByte((*(unsigned int const*)&(mpDesc->mParticleSelect[n26].first)));
                }
            } else {
                int chosen = -1;
                float r = (float)sRandom.RandomDoubleUniform();
                ScratchSlots<2>();
                for (int n26 = 0, n = mpDesc->mParticleSelect.size(); chosen == -1 && n26 < n; n26++) {
                    if (mpDesc->mParticleSelect[n26].second >= r)
                        chosen = n26;
                }
                if (chosen != -1)
                    ((::IntVec*)&last)->PushByte((*(unsigned int const*)&(mpDesc->mParticleSelect[chosen].first)));
            }
        } else if (mpDesc->mParticleDescId != -1) {
            ((::IntVec*)&last)->PushByte((*(unsigned int const*)&(mpDesc->mParticleDescId)));
        }

        ScratchSlots<4>();
        for (int n26 = 0, n = last.size(); n26 < n; n26++) {
            cPaintParticleEffect* effect =
                ((cPaintEffectsManager*)SP::EffectsManager())->CreateEffect(0x26, last[n26], mComponentId);
            effect->mRuntimeComponentId = mComponentId;
            uint32_t seed = sRandom.RandomUint32Uniform();
            GetPS_AE()->AddParticle(effect, t18, seed);
        }

        cSPVec3_AE n34 = Normalize_AE((y->mNormals[y->mNormalIndices_TV[count * 3]] +
                                     y->mNormals[y->mNormalIndices_TV[count * 3 + 1]]) +
                                    y->mNormals[y->mNormalIndices_TV[count * 3 + 2]]);

        ScratchSlots<5>();
        if (!mpDesc->mEffect.empty()) {
            ScratchSlots<22>();
            // Builds the effect transform; the result is not used in this build.
            cSPVec3_AE t15, pNode;
            BuildOrthonormalBasis((const Vec3fL*)&n34, (Vec3fL*)&t15, (Vec3fL*)&pNode);
            RawMat33 rot;
            rot[0] = *(const Vec3fL*)&t15;
            rot[1] = *(const Vec3fL*)&pNode;
            rot[2] = *(const Vec3fL*)&n34;
            cTransform xf;
            xf.SetRotation(rot);
            xf.SetTranslation(*(const Vec3fL*)&bucket);
        }

        p6--;

        // Flood-fill the neighbourhood within mSpacing as p.
        t24.push_back(count);
        memset(p12.mpBegin, 0, p12.size());
        while (!((VectorU32*)&t24)->empty()) {
            uint32_t t = t24.back();
            t24.pop_back();
            if (p12[t])
                continue;
            cSPVec3_AE centroid = ((y->mVertices[y->mVertexIndices_TV[t * 3]] +
                                    y->mVertices[y->mVertexIndices_TV[t * 3 + 1]]) +
                                   y->mVertices[y->mVertexIndices_TV[t * 3 + 2]]) * 0.33333334f;
            if (LengthSquared(*(const Vec3fL*)&(centroid - bucket)) < t32) {
                if (!mpDesc->mExtraCover ||
                    (DotInline_AE(y->mNormals[y->mNormalIndices_TV[t * 3]], n34) > 0.31f &&
                     DotInline_AE(y->mNormals[y->mNormalIndices_TV[t * 3 + 1]], n34) > 0.31f &&
                     DotInline_AE(y->mNormals[y->mNormalIndices_TV[t * 3 + 2]], n34) > 0.31f)) {
                    p[t] |= 1;
                    p12[t] = 1;
                    t24.push_back(y->mNeighborIndices_TE[t * 3] / 3);
                    t24.push_back(y->mNeighborIndices_TE[t * 3 + 1] / 3);
                    t24.push_back(y->mNeighborIndices_TE[t * 3 + 2] / 3);
                }
            }
        }
        ScratchSlots<6>();
    }
    ScratchSlots<3>();
    }
}

// @ 0x00532f80
extern "C" float LengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v) throw(...)
{
    return VecComponent(v, 0) * VecComponent(v, 0)
         + VecComponent(v, 1) * VecComponent(v, 1)
         + VecComponent(v, 2) * VecComponent(v, 2);
}

struct V3Copy : cSPVector3 {
    __forceinline V3Copy(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
};

struct V3Conv {
    float x, y, z;
    V3Conv(const cSPVector3& v);                                            // 0x004098a0
};
cSPVector3 CrossConv(const V3Conv& a, const V3Copy& b);                 // 0x0044e460

#pragma inline_depth(0)
// @ 0x00532fe0
extern "C" cSPVector2 BarycentricCoords(cSPVector3 a, cSPVector3 b, cSPVector3 c, cSPVector3 normal, cSPVector3 point) throw(...)
{
    float tS, j, tA, t;
    j = DotInline(normal, Cross(V3Copy(b - point), V3Copy(c - point)));
    tA = DotInline(normal, Cross(V3Copy(c - point), V3Copy(a - point)));
    tS = Dot(normal, CrossConv(a - point, b - point));
    t = j + tA + tS;
    return (t != 0.0f) ? cSPVector2(tA / t, tS / t) : kZeroVector2;
}
#pragma inline_depth()

// @ 0x005332f0
cRetailCreatureBlock* GetElement(cRetailSkinObject* owner, uint32_t index)
{
    if (index & 0x80000000) {
        uint8_t* pRemap = (index & 0x7fffffff) + owner->mNodeBlockMap.mpBegin;
        cRetailCreatureResource* table = owner->mpResource;
        return &table->mRuntimeBlocks.mpBegin[*pRemap];
    } else {
        cRetailCreatureResource* table = owner->mpResource;
        return &table->mRuntimeBlocks.mpBegin[index];
    }
}

struct FixedVectorBase_s00533410 {
    uint32_t mStorage[0x44 / 4 + 3];
    FixedVectorBase_s00533410();                                            // 0x0041cfe0
};
struct WeightMapCtor_s00533410 : FixedVectorBase_s00533410 {
    uint8_t mValueCompare;
    WeightMapCtor_s00533410();
};

// @ 0x00533410
WeightMapCtor_s00533410::WeightMapCtor_s00533410() { ScratchSlots<4>(); }

struct WeightPair_s00533430 {
    cRetailCreatureBlock* first;
    float second;
    WeightPair_s00533430(cRetailCreatureBlock* const& a, const float& b) : first(a), second(b) {}
};
struct WeightPairCmp_s00533430 {
    bool operator()(const WeightPair_s00533430& a, const WeightPair_s00533430& b) const { return a.first < b.first; }
    bool operator()(cRetailCreatureBlock* const& a, const WeightPair_s00533430& b) const { return a < b.first; }
};
WeightPair_s00533430* LowerBound_s00533430(WeightPair_s00533430* first, WeightPair_s00533430* last, cRetailCreatureBlock* const& value, WeightPairCmp_s00533430 compare); // 0x005701b0
struct WeightMapIndex_s00533430 {
    WeightPair_s00533430* mpBegin;
    WeightPair_s00533430* mpEnd;
    WeightPair_s00533430* mpCapacity;
    uint32_t mAlloc[3];
    WeightPair_s00533430 mFixed[8];
    WeightPairCmp_s00533430 mValueCompare;
    WeightPair_s00533430* begin() { return mpBegin; }
    WeightPair_s00533430* end() { return mpEnd; }
    WeightPair_s00533430* insert(WeightPair_s00533430* position, const WeightPair_s00533430& value);   // 0x005335b0
    float& operator[](cRetailCreatureBlock* const& key);
};

// @ 0x00533430
float& WeightMapIndex_s00533430::operator[](cRetailCreatureBlock* const& key)
{
    WeightPair_s00533430* itLB = LowerBound_s00533430(this->begin(), this->end(), key, mValueCompare);
    uint32_t unused;
    if ((itLB == this->end()) || mValueCompare(key, *itLB)) {
        itLB = insert(itLB, WeightPair_s00533430(key, float()));
    }
    return itLB->second;
}

struct CIter_s005334d0 {
    void* mp;
    CIter_s005334d0(void* p) : mp(p) {}
    CIter_s005334d0(const CIter_s005334d0& x) : mp(x.mp) {}
};
CIter_s005334d0 FillImpl_s005334d0(void* first, void* last, void* value);   // 0x004c6ae0
inline CIter_s005334d0 FillWrap_s005334d0(void* first, void* last, void* value) { void* f = first; return FillImpl_s005334d0(f, last, value); }

// @ 0x005334d0
void Fill_s005334d0(void* first, void* last, void* value)
{
    uint32_t mem;
    void* block = first;
    FillWrap_s005334d0(block, last, value);
}

typedef EA::AutoRefCount<cIVisualEffect> EffectRef_s00533500;
extern "C" EffectRef_s00533500* CopyPtrs_0042f530(EffectRef_s00533500* first, EffectRef_s00533500* last, EffectRef_s00533500* result); // 0x0042f530
inline void DoDestroyValues_s00533500(EffectRef_s00533500* first, EffectRef_s00533500* last)
{
    for (; first < last; ++first)
        first->~AutoRefCount();
}
inline EffectRef_s00533500* Copy_s00533500(EffectRef_s00533500* first, EffectRef_s00533500* last, EffectRef_s00533500* result)
{
    const bool t38 = false, n12 = false, n21 = false;
    ScratchSlots<2>();
    return CopyPtrs_0042f530(first, last, result);
}

// @ 0x00533500
cIVisualEffect** PtrVec::erase(cIVisualEffect** first, cIVisualEffect** last)
{
    cIVisualEffect** position = (cIVisualEffect**)Copy_s00533500(
        (EffectRef_s00533500*)last, (EffectRef_s00533500*)mpEnd, (EffectRef_s00533500*)first);
    DoDestroyValues_s00533500((EffectRef_s00533500*)position, (EffectRef_s00533500*)mpEnd);
    mpEnd -= (last - first);
    return first;
}

// Declarations for the two vector-map instantiations below (from slice s00532f80).
// These stand-ins are local to this object file; the canonical eastl headers in the
// includes above have different names, so no header class is redefined here.
typedef int ptrdiff_t;
KeyPair* LowerBoundPair(KeyPair*, KeyPair*, const KeyPair*);   // @ 0x5701b0
namespace eastl {
template<typename T1, typename T2> struct pair_s0053_2f80 {
    T1 first;
    T2 second;
    pair_s0053_2f80(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
template<typename T> struct less_s0053_2f80 {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
class allocator_s0053_2f80 { public:
    uint32_t mFlags;
};
}
namespace eastl {
class fixed_vector_allocator_s005335b0 { public:
    allocator_s0053_2f80 mOverflowAllocator;
    void* mpPoolBegin;
};
}
namespace eastl {
template<typename T> class fixed_vector_s0053_2f80 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    fixed_vector_allocator_s005335b0 mAllocator;
    uint32_t mBuffer[0x44 / 4];

    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T* insert(T* position, const T& value);
    void DoInsertValue(T* position, const T& value);   // defined in _at_00530000.cpp (0x00533960)
};
}
namespace eastl {
// Renamed from lower_bound: the real eastl::lower_bound comes in with the headers.
template<typename It, typename T, typename Compare>
It lower_bound_s005335b0(It first, It last, const T& value, Compare compare)
{
    typedef KeyPair* P8Ptr;
    typedef const KeyPair* CP8Ptr;
    typedef It Iter;
    return Iter(LowerBoundPair(P8Ptr(first), P8Ptr(last), CP8Ptr(&value)));
}
}
// The source file this instantiation came from used a plain inline scratch helper.
template<int N> inline void ScratchSlots_s005335b0() { uint32_t s[N]; }

namespace eastl {
template<typename T>
T* fixed_vector_s0053_2f80<T>::insert(T* position, const T& value)
{
    const ptrdiff_t n = position - mpBegin;
    if ((position != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(position, value);
    else
        ::new(mpEnd++) T(value);
    return mpBegin + n;
}
}
namespace eastl {
template<typename Key, typename T, typename Compare = less_s0053_2f80<Key> >
class vector_map_s0053_2f80 : public fixed_vector_s0053_2f80<pair_s0053_2f80<Key, T> > { public:
    typedef fixed_vector_s0053_2f80<pair_s0053_2f80<Key, T> > base_type;
    typedef pair_s0053_2f80<Key, T> value_type;
    typedef value_type* iterator;
    struct value_compare {
        bool operator()(const value_type& a, const value_type& b) const { return a.first < b.first; }
        bool operator()(const Key& a, const value_type& b) const { return a < b.first; }
    };
    value_compare mValueCompare;    // +0x58

    vector_map_s0053_2f80() { ScratchSlots_s005335b0<4>(); }
    iterator insert(iterator position, const value_type& value);
};
}
namespace eastl {
template<typename Key, typename T, typename Compare>
typename vector_map_s0053_2f80<Key, T, Compare>::iterator
vector_map_s0053_2f80<Key, T, Compare>::insert(iterator position, const value_type& value)
{
    iterator itLB;
    if ((position != this->end()) && mValueCompare(value, *position))
        itLB = lower_bound_s005335b0(this->begin(), position, value, mValueCompare);
    else
        itLB = lower_bound_s005335b0(position, this->end(), value, mValueCompare);
    if ((itLB == this->end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots_s005335b0<3>();
    return itLB;
}
}
typedef eastl::pair_s0053_2f80<uint32_t, float> WeightPair_s005335b0;
typedef eastl::vector_map_s0053_2f80<uint32_t, float> WeightMap_s005335b0;

// @ 0x005335b0
template WeightMap_s005335b0::iterator WeightMap_s005335b0::insert(iterator, const value_type&);
// @ 0x00533740
template WeightPair_s005335b0* eastl::fixed_vector_s0053_2f80<WeightPair_s005335b0>::insert(WeightPair_s005335b0*, const WeightPair_s005335b0&);

// @ 0x00533680
template void eastl::sort(WeightPair*, WeightPair*, WeightCompare);

// @ 0x005337e0
template void eastl::insertion_sort(WeightPair*, WeightPair*, WeightCompare);

// @ 0x005338b0
template void eastl::insertion_sort_simple(WeightPair*, WeightPair*, WeightCompare);
