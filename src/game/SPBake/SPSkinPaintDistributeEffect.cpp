// src/game/SPBake/SPSkinPaintDistributeEffect.cpp -- migrated from slice(s) s00532f80, s00531510, s00530db0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinPaintDistributeEffect.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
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

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct VectorAutoRef {
    cIVisualEffect** mpBegin;
    cIVisualEffect** mpEnd;
    cIVisualEffect** mpCapacity;
    uint32_t mAlloc[2];
    VectorAutoRef() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorAutoRef();
    void clear()
    {
        ScratchSlots<7>(); // Reserved inline frame before the vector receiver.
        erase(mpBegin, mpEnd);
    }
    bool empty() const;                                                     // 0x00526430
    uint32_t size() const { return mpEnd - mpBegin; }
    cIVisualEffect** at(uint32_t i) { return mpBegin + i; }
    cIVisualEffect** erase(cIVisualEffect** first, cIVisualEffect** last);  // 0x00533500
};

cPaintSystem* GetPaintSystem();                                             // 0x00401080
extern RandomLinearCongruential sRandom;                                    // 0x016778dc (Swarm random)
extern const cSPVector3 kZeroVector3;                                       // 0x015e12d8
extern const cSPVector2 kZeroVector2;                                       // 0x015e1394

cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);             // 0x0041dc10
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);             // 0x0041db10
cSPVector3 operator*(const cSPVector3& v, const float& f);                  // 0x0041dca0
cSPVector3 operator*(const float& f, const cSPVector3& v);                  // 0x0041de40
cSPVector3 operator/(const cSPVector3& v, const float& f);                  // 0x00453880
cSPVector3 operator*(const cSPVector3& v, const cSPMatrix3& m);             // 0x0041daf0 (row vector * M)
cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b);                 // 0x0041ddb0
cSPVector3& operator*=(cSPVector3& a, const float& f);                      // 0x0041dba0
float LengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v);     // 0x00532f80
cSPVector3 Normalize(const cSPVector3& v);                                  // 0x00436ce0
cSPVector3 normalized_safe(const cSPVector3& v);                            // 0x00449c20
cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b);                 // 0x0044e460
float Dot(const cSPVector3& a, const cSPVector3& b);                        // 0x00455cc0
void OrthonormalBasis(const cSPVector3& n, cSPVector3& right, cSPVector3& up); // 0x00520220
cSPVector2 BarycentricCoords(cSPVector3 a, cSPVector3 b, cSPVector3 c, cSPVector3 normal, cSPVector3 point); // 0x00532fe0

inline float DotInline(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

template <class T> void uninitialized_fill_n_ptr(T* p, uint32_t n, const T& value);  // 0x004fc960 / 0x005334d0

struct UIntVectorBase {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[2];
    UIntVectorBase(uint32_t n, const allocator& a);                         // 0x004aa350
    UIntVectorBase(const allocator& a);
    ~UIntVectorBase();                                                      // 0x00425990
};

struct UIntVector : UIntVectorBase {
    UIntVector(const allocator& a = allocator());                           // 0x00540470
    explicit UIntVector(uint32_t n, const allocator& a = allocator()) : UIntVectorBase(n, a)
    {
        uninitialized_fill_n_ptr<uint32_t>(mpBegin, n, uint32_t());
        mpEnd = mpBegin + n;
    }
    ~UIntVector()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {
        }
    }
    bool empty() const;                                                     // 0x00526430
    void push_back(const uint32_t& value);                                  // 0x00454860
    uint32_t& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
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
    void push_back(const int& value);                                       // 0x00422380
    int size() const { return mpEnd - mpBegin; }
};

struct ByteVectorBase {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAlloc[2];
    ByteVectorBase(uint32_t n, const allocator& a);                         // 0x00423be0
    ByteVectorBase(const allocator& a);
};

struct ByteVector : ByteVectorBase {
    ByteVector(const allocator& a = allocator());                           // 0x00540470
    ByteVector(uint32_t n, const uint8_t& value, const allocator& a = allocator()) : ByteVectorBase(n, a)
    {
        uninitialized_fill_n_ptr<uint8_t>(mpBegin, n, value);
        mpEnd = mpBegin + n;
    }
    ~ByteVector();                                                          // 0x0041e5d0
    void resize(uint32_t n);                                                // 0x004c0410
    uint32_t size() const { return mpEnd - mpBegin; }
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
};

cRetailCreatureBlock* GetElement(cRetailSkinObject* owner, uint32_t index); // 0x005332f0

struct cWeightPair {
    cRetailCreatureBlock* first;
    float second;
};

struct cWeightGreaterSecond {
    bool operator()(const cWeightPair& a, const cWeightPair& b) const { return a.second > b.second; }
};

void sort_bone_weights(cWeightPair* first, cWeightPair* last, cWeightGreaterSecond compare); // 0x00533680

struct WeightMap {
    cWeightPair* mpBegin;
    cWeightPair* mpEnd;
    cWeightPair* mpCapacity;
    uint32_t mAlloc[2];
    WeightMap();                                                            // 0x00533410
    ~WeightMap();                                                           // 0x005333d0
    float& operator[](cRetailCreatureBlock* const& key);                    // 0x00533430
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

cPaintEffectsManager* GetEffectsManager();                                  // 0x0067ddd0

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
    eastl::vector<eastl::pair<int, float>, eastl::sp_vector_allocator> mParticleSelect; // +0x3c
    bool mParticleSelectIndependent;                                        // +0x50
};

class cSPSkinPaintDistributeEffect : public cComponentBase {
 public:
    cSPSkinPaintDistributeDescription* mpDesc;                              // +0x0c
    void* mpWorld;                                                          // +0x10
    int mComponentId;                                                       // +0x14
    VectorAutoRef mEffectsList;                                             // +0x18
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
void cSPSkinPaintDistributeEffect::Stop(cIVisualEffect::tTransitionType immediate)
{
    GetPaintSystem();
    for (cIVisualEffect** p = mEffectsList.mpBegin; p != mEffectsList.mpEnd; ++p)
        (*p)->Stop(immediate);
    mEffectsList.erase(mEffectsList.mpBegin, mEffectsList.mpEnd);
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
    cPaintSystem* pPaint;
    uint32_t i;
    if (mNeedsFirstTick || (pPaint = GetPaintSystem(), pPaint->IsEffectRunning()))
        return true;
    for (i = 0; i < mEffectsList.size(); ++i) {
        if ((*(EPtr*)mEffectsList.at(i))->IsRunning())
            return true;
    }
    return false;
}

// @ 0x00531510
void cSPSkinPaintDistributeEffect::ApplyEffect(float a, float b, cComponentStats* stats)
{
    (void)a;
    (void)b;
    (void)stats;
    if (!mNeedsFirstTick)
        return;
    mNeedsFirstTick = false;
    if (!mEffectsList.empty())
        return;

    uint32_t limit = mpDesc->mLimit;
    cMesh* mesh = GetPaintSystem()->GetMesh();
    if (mesh == 0)
        return;

    uint32_t numTris = mesh->mVertexIndices_TV.size() / 3;

    // Seeded shuffle of the triangle visiting order.
    RandomLinearCongruential rng(0xffffffff);
    rng.SetSeed(sRandom.RandomUint32Uniform() ^ 0x3098a4a3);
    UIntVector order(numTris);
    for (uint32_t i = 0; i < numTris; i++)
        order[i] = i;
    if (!mpDesc->mNonRandom) {
        for (uint32_t i = 0; i < numTris >> 1; i++) {
            uint32_t k = rng.RandomUint32Uniform(numTris - i) + i;
            uint32_t* pk = &order[k];
            uint32_t* pi = &order[i];
            uint32_t tmp = *pi;
            *pi = *pk;
            *pk = tmp;
        }
    }

    bool bUnused = true;
    (void)bUnused;
    const uint8_t zero = 0;
    ByteVector covered(numTris, zero);   // bit 0: already covered
    cRetailSkinObject* rig = reinterpret_cast<cRetailSkinObject*>(GetPaintSystem()->GetCreatureSkin());
    cImplicitSurface* query = rig->mSurface;
    int numSpine = -1;
    float spacingSq = mpDesc->mSpacing * mpDesc->mSpacing;
    UIntVector stack;
    ByteVector visited;
    visited.resize(numTris);
    eastl::vector<eastl::pair<unsigned int, float>, eastl::sp_vector_allocator> nearby;

    for (uint32_t i = 0; limit != 0 && i < numTris; i++) {
        uint32_t tri = order[i];
        if (covered[tri] & 1)
            continue;
        if (mesh->mUserData_T[tri] & 0x40)
            continue;

        cMeshPosition tc;
        tc.Set(tri, 0.33333334f, 0.33333334f);
        cSPVector3 pos = mesh->ComputePosition(tc);

        if (mpDesc->mCenterOnly) {
            // Only triangles crossing the symmetry plane (x == 0).
            if (fabs(pos.x) > 0.1)
                continue;
            cSPVector3 triNormal = mesh->ComputeTriFaceNormal(tri);
            cSPVector3 onPlane(0.0f, pos.y, pos.z);
            cSPVector3 d = pos - onPlane;
            float t = d.x * triNormal.x + d.y * triNormal.y + d.z * triNormal.z;
            onPlane += triNormal * t;
            const uint32_t* idx = &mesh->mVertexIndices_TV[tri * 3];
            tc.mUV = BarycentricCoords(mesh->mVertices[idx[0]], mesh->mVertices[idx[1]],
                                       mesh->mVertices[idx[2]], triNormal, onPlane);
            if (0.0f > tc.mUV.x || 0.0f > tc.mUV.y || tc.mUV.x + tc.mUV.y > 1.0f)
                continue;
            if (fabs(mesh->ComputePosition(tc).x) > 0.01)
                continue;
        }

        if (mpDesc->mRegionFlags != 0xffffffff) {
            bool inRegion = false;
            uint32_t flags = mesh->mUserData_T[tri] & mpDesc->mRegionFlags;
            if (flags != 0) {
                uint32_t boneId = mesh->mUserData_T[tri] >> 16;
                cRetailCreatureBlock* bone = GetElement(rig, boneId);
                if (bone != 0) {
                    if (numSpine == -1) {
                        numSpine = 0;
                        cRetailCreatureBlock* bones = rig->mpResource->mRuntimeBlocks.mpBegin;
                        for (uint32_t j = 0, n = rig->mpResource->mRuntimeBlocks.size(); j < n; j++) {
                            if (bones[j].mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra)
                                numSpine++;
                        }
                    }
                    if (flags & 0x18)
                        flags &= ~1u;
                    if (flags & 7)
                        inRegion = true;

                    if (!inRegion && (flags & 0x18)) {
                        // Back (8) / belly (0x10): compare the bone-weighted outward direction
                        // with the weighted bone up axis.
                        nearby.erase(nearby.mpBegin, nearby.mpEnd);
                        query->EvaluateWeightsAt(pos, nearby);
                        cSPVector3 outward(kZeroVector3);
                        cSPVector3 up(kZeroVector3);
                        for (uint32_t j = 0, n = nearby.size(); j < n; j++) {
                            cRetailCreatureBlock* nb = GetElement(rig, nearby[j].first);
                            if (nb != 0 && nb->mBlockType == SP::cRuntimeCreatureBlock::kTypeVertebra) {
                                cSPVector3 mid = (nb->mBoundsMin + nb->mBoundsMax) * 0.5f;
                                mid *= nb->mScale;
                                mid = mid * nb->mRotation;
                                mid += nb->mTranslation;
                                outward += (nearby[j].second * (pos - mid)) / nb->mScale;
                                up += nearby[j].second * nb->mRotation[2];
                            }
                        }
                        outward = normalized_safe(outward);
                        up = normalized_safe(up);
                        if (flags & 8)
                            inRegion = DotInline(outward, up) >= mpDesc->mBackCutoff;
                        if (!inRegion && (flags & 0x10))
                            inRegion = mpDesc->mBellyCutoff >= DotInline(outward, up);
                    }

                    if (!inRegion && (flags & 0x20)) {
                        // Limb (0x20): the second-heaviest bone must be a limb bone.
                        nearby.erase(nearby.mpBegin, nearby.mpEnd);
                        query->EvaluateWeightsAt(pos, nearby);
                        WeightMap weights;
                        for (uint32_t j = 0, n = nearby.size(); j < n; j++) {
                            cRetailCreatureBlock* key = GetElement(rig, nearby[j].first);
                            weights[key] += nearby[j].second;
                        }
                        WeightMap& sorted = weights;
                        sort_bone_weights(sorted.mpBegin, sorted.mpEnd, cWeightGreaterSecond());
                        if (sorted.size() > 1) {
                            cRetailCreatureBlock* second = sorted.mpBegin[1].first;
                            if (second->mBlockType == SP::cRuntimeCreatureBlock::kTypeBone)
                                inRegion = true;
                        }
                    }

                    if (inRegion &&
                        (mpDesc->mSpineRange.x > 0.0f || mpDesc->mSpineRange.y < 1.0f)) {
                        uint32_t spinePos = (mesh->mUserData_T[tri] >> 8) & 0xff;
                        float numSpineF = numSpine;
                        float spinePosF = spinePos;
                        if (numSpineF * mpDesc->mSpineRange.x > spinePosF ||
                            spinePosF > numSpineF * mpDesc->mSpineRange.y)
                            inRegion = false;
                    }
                }
            }
            if (inRegion == mpDesc->mInvertRegions)
                continue;
        }

        // Pick the particle effects for this spot.
        IdVector particles;
        if (mpDesc->mParticleSelect.empty()) {
            if (mpDesc->mParticleDescId != -1)
                particles.push_back(mpDesc->mParticleDescId);
        } else if (mpDesc->mParticleSelectIndependent) {
            for (uint32_t j = 0, n = mpDesc->mParticleSelect.size(); j < n; j++) {
                float r = sRandom.RandomDoubleUniform();
                if (mpDesc->mParticleSelect[j].second >= r)
                    particles.push_back(mpDesc->mParticleSelect[j].first);
            }
        } else {
            int chosen = -1;
            float r = sRandom.RandomDoubleUniform();
            for (uint32_t j = 0, n = mpDesc->mParticleSelect.size(); chosen == -1 && j < n; j++) {
                if (mpDesc->mParticleSelect[j].second >= r)
                    chosen = j;
            }
            if (chosen != -1)
                particles.push_back(mpDesc->mParticleSelect[chosen].first);
        }

        for (int j = 0, n = particles.size(); j < n; j++) {
            cPaintParticleEffect* effect =
                GetEffectsManager()->CreateEffect(0x26, particles.mpBegin[j], mComponentId);
            effect->mRuntimeComponentId = mComponentId;
            uint32_t seed = sRandom.RandomUint32Uniform();
            GetPaintSystem()->AddParticle(effect, tc, seed);
        }

        const uint32_t* nidx = &mesh->mNormalIndices_TV[tri * 3];
        cSPVector3 normalSum = (mesh->mNormals[nidx[0]] + mesh->mNormals[nidx[1]]) +
                               mesh->mNormals[nidx[2]];
        cSPVector3 normal = Normalize(normalSum);

        if (!mpDesc->mEffect.empty()) {
            // Builds the effect transform; the result is not used in this build.
            cSPVector3 right, up;
            OrthonormalBasis(normal, right, up);
            cSPMatrix3 rot;
            rot.xAxis = right;
            rot.yAxis = up;
            rot.zAxis = normal;
            cTransform xf;
            xf.SetRotation(rot);
            xf.SetTranslation(pos);
        }

        limit--;

        // Flood-fill the neighbourhood within mSpacing as covered.
        stack.push_back(tri);
        memset(visited.mpBegin, 0, visited.size());
        while (!stack.empty()) {
            uint32_t t = stack.back();
            stack.pop_back();
            if (visited[t])
                continue;
            float third = 0.33333334f;
            const uint32_t* vidx = &mesh->mVertexIndices_TV[t * 3];
            cSPVector3 centroid = ((mesh->mVertices[vidx[0]] + mesh->mVertices[vidx[1]]) +
                                   mesh->mVertices[vidx[2]]) * third;
            if (LengthSquared(centroid - pos) < spacingSq) {
                const uint32_t* tn = &mesh->mNormalIndices_TV[t * 3];
                if (!mpDesc->mExtraCover ||
                    (DotInline(mesh->mNormals[tn[0]], normal) > 0.31f &&
                     DotInline(mesh->mNormals[tn[1]], normal) > 0.31f &&
                     DotInline(mesh->mNormals[tn[2]], normal) > 0.31f)) {
                    covered[t] |= 1;
                    visited[t] = 1;
                    const uint32_t* adj = &mesh->mNeighborIndices_TE[t * 3];
                    uint32_t n0 = adj[0] / 3;
                    stack.push_back(n0);
                    uint32_t n1 = adj[1] / 3;
                    stack.push_back(n1);
                    uint32_t n2 = adj[2] / 3;
                    stack.push_back(n2);
                }
            }
        }
    }
}

inline const float& VecComponent(const rw::math::fpu::Vector3Template<float, 0>& v, int i)
{
    return (&v.x)[i];
}

// @ 0x00532f80
float LengthSquared(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    return VecComponent(v, 0) * VecComponent(v, 0)
         + VecComponent(v, 1) * VecComponent(v, 1)
         + VecComponent(v, 2) * VecComponent(v, 2);
}

// @ 0x00532fe0
cSPVector2 BarycentricCoords(cSPVector3 a, cSPVector3 b, cSPVector3 c, cSPVector3 normal, cSPVector3 point)
{
    float areaC, areaA, areaB, sum;
    areaA = DotInline(normal, Cross(b - point, c - point));
    areaB = DotInline(normal, Cross(c - point, a - point));
    areaC = Dot(normal, Cross(a - point, b - point));
    sum = areaA + areaB + areaC;
    return (sum != 0.0f) ? cSPVector2(areaB / sum, areaC / sum) : kZeroVector2;
}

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

// @ 0x00533680
template void eastl::sort(WeightPair*, WeightPair*, WeightCompare);

// @ 0x005337e0
template void eastl::insertion_sort(WeightPair*, WeightPair*, WeightCompare);

// @ 0x005338b0
template void eastl::insertion_sort_simple(WeightPair*, WeightPair*, WeightCompare);
