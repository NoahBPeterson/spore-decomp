// src/game/include/EA/Swarm/cDistributeEffect.h -- hand-written (not generated): the distribute effect component
// (EA::Swarm::cDistributeEffect, Swarm/DistributeEffect.obj) with the description, sample and vector types its layout
// uses, the resource collector entry EA::Swarm::CollectSamples (0x00a89680) and the free helper MulVec3 (0x00705290).
// Definitions live in src/game/Swarm/DistributeEffect.cpp.
#ifndef GAME_EA_SWARM_CDISTRIBUTEEFFECT_H
#define GAME_EA_SWARM_CDISTRIBUTEEFFECT_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/vector.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate.h"
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cIMap.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleRenderer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/Swarm/cTransform.h"

// Component-wise product: a->x *= b->x, a->y *= b->y, a->z *= b->z.
void MulVec3(rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b); // 0x00705290

namespace EA {
namespace Swarm {

typedef rw::math::fpu::Vector2Template<float, 0> Vec2f;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;

// Trivially-destructible eastl::VectorBase view (0x14 bytes, retail layout)
template <class T>
struct SpVectorView : public eastl::VectorBase<T, eastl::sp_vector_allocator> {
    unsigned size() const { return static_cast<unsigned>(this->mpEnd - this->mpBegin); }
    bool empty() const { return this->mpBegin == this->mpEnd; }
    T& operator[](unsigned i) { return this->mpBegin[i]; }
    const T& operator[](unsigned i) const { return this->mpBegin[i]; }
};

struct cComponentStats {
    int mActiveEffects;      // +0x00
    int mField04;            // +0x04
    int mChildEffects;       // +0x08
    int mField0c;            // +0x0c
    int mTextureSamples;     // +0x10
    int mTextureRendered;    // +0x14
    int mModelSamples;       // +0x18
    int mModelRendered;      // +0x1c
    int mField20;            // +0x20
    int mField24;            // +0x24
    int mDecalCount;         // +0x28
    int mField2c;            // +0x2c
    int mField30;            // +0x30
    int mDistributeUpdated;  // +0x34
    int mDistributeBudget;   // +0x38
};

struct cSurfaceDescription { // 0x58-byte element of cDistributeDescription::mSurfaces
    uint32_t mFlags0;        // +0x00
    uint32_t mFlags1;        // +0x04
    uint32_t mSurfaceIDLo;   // +0x08
    uint32_t mSurfaceIDHi;   // +0x0c
    uint32_t mData[18];      // +0x10
};
typedef char cSurfaceDescription_size_check[(sizeof(cSurfaceDescription) == 0x58) ? 1 : -1];

struct cDistributeDrawInfo { // 0x20 bytes (cIRenderer::cDrawInfo with 8-byte aligned mResourceID2)
    uint32_t mResourceIDLo;  // +0x00
    uint32_t mResourceIDHi;  // +0x04
    uint8_t mFormat;         // +0x08
    uint8_t mDrawMode;       // +0x09
    uint8_t mDrawFlags;      // +0x0a
    uint8_t mBuffer;         // +0x0b
    int16_t mLayer;          // +0x0c
    uint16_t mLayerReserved; // +0x0e
    float mSortOffset;       // +0x10
    uint32_t mSortReserved;  // +0x14
    uint32_t mResourceID2Lo; // +0x18
    uint32_t mResourceID2Hi; // +0x1c
};
typedef char cDistributeDrawInfo_size_check[(sizeof(cDistributeDrawInfo) == 0x20) ? 1 : -1];

struct cDistributeDescription : public cDescription {
    uint32_t mFlags;                                      // +0x008
    int mDensity;                                         // +0x00c
    int mEffectIndex;                                     // +0x010
    uint8_t mEffectType;                                  // +0x014
    int mSeed;                                            // +0x018
    uint8_t mSourceType;                                  // +0x01c
    float mScale;                                         // +0x020
    cTransform mTransform;                                // +0x024
    float mRingInnerRadius;                               // +0x05c
    SpVectorView<float> mSizeCurve;                       // +0x060
    float mSizeVary;                                      // +0x074
    SpVectorView<float> mPitchCurve;                      // +0x078
    SpVectorView<float> mRollCurve;                       // +0x08c
    SpVectorView<float> mHeadingCurve;                    // +0x0a0
    float mPitchVary;                                     // +0x0b4
    float mRollVary;                                      // +0x0b8
    float mHeadingVary;                                   // +0x0bc
    float mPitchOffset;                                   // +0x0c0
    float mRollOffset;                                    // +0x0c4
    float mHeadingOffset;                                 // +0x0c8
    SpVectorView<Vec3f> mColorCurve;                      // +0x0cc
    Vec3f mColorVary;                                     // +0x0e0
    SpVectorView<float> mAlphaCurve;                      // +0x0ec
    float mAlphaVary;                                     // +0x100
    SpVectorView<cSurfaceDescription> mSurfaces;          // +0x104
    uint32_t mEmitMapIDLo;                                // +0x118
    uint32_t mEmitMapIDHi;                                // +0x11c
    uint32_t mColorMapIDLo;                               // +0x120
    uint32_t mColorMapIDHi;                               // +0x124
    uint32_t mPinMapIDLo;                                 // +0x128
    uint32_t mPinMapIDHi;                                 // +0x12c
    float mAltitudeRange[2];                              // +0x130
    cDistributeDrawInfo mDrawInfo;                        // +0x138
    uint8_t mOverrideSet;                                 // +0x158
    uint32_t mMessageID;                                  // +0x15c
    int mNumClusters;                                     // +0x160
    int mClusterStart;                                    // +0x164
    float mClusterScale;                                  // +0x168
    SpVectorView<float> mClusterSizeCurve;                // +0x16c
};
typedef char cDistributeDescription_size_check[(sizeof(cDistributeDescription) == 0x180) ? 1 : -1];

struct cDistributeSample {                                // 0x4c bytes
    cTransform mTransform;                                // +0x00
    Vec4f mColorAlpha;                                    // +0x38
    int mNumber;                                          // +0x48

    cDistributeSample() {}
    cDistributeSample(const cTransform& tf, int number);  // 0x00a89980
    cDistributeSample(const cDistributeSample& src);      // 0x00a89de0
};
typedef char cDistributeSample_size_check[(sizeof(cDistributeSample) == 0x4c) ? 1 : -1];

// Uninitialized room for one sample; Construct (DistributeSample.cpp) runs cDistributeSample's constructor in it.
struct cDistributeSampleStorage {
    int mRaw[sizeof(cDistributeSample) / 4];
    __declspec(noalias) cDistributeSample* Construct(const cTransform& tf, int number);
};

struct cDistributeSampleVector : public SpVectorView<cDistributeSample> {
    void DoInsertValue(cDistributeSample* position, const cDistributeSample& value); // 0x00a8ce30
    void reserve(unsigned n);                                                        // 0x00a8cc40
    void swap(cDistributeSampleVector& other);                                       // 0x00a8cf50
    void Free();                                                                     // 0x00a8cfe0
    cDistributeSampleVector& Assign(const cDistributeSampleVector& src);             // 0x00a8cd10 (operator=)
    cDistributeSample* AllocateAndCopy(unsigned n, cDistributeSample* first, cDistributeSample* last);  // 0x00a8c010
    cDistributeSampleVector* CopyInit(const cDistributeSampleVector& src);           // 0x00a8c480
    void push_back(const cDistributeSample& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cDistributeSample(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct cSurfaceObject {
    virtual int AddRef();                                                            // +0x00
    virtual int Release();                                                           // +0x04
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void UpdateSurfaceState(int info, cTransform* source, cTransform* rigid, void* state); // +0x20
};

struct cSurfaceRec {                                      // 0x18 bytes
    cSurfaceObject* mpSurface;                            // +0x00
    int mSurfaceInfo;                                     // +0x04
    uint32_t mNumStateBytes;                              // +0x08
    uint32_t mStateDataOffset;                            // +0x0c
    uint32_t mNumParticleBytes;                           // +0x10
    uint32_t mParticleDataOffset;                         // +0x14
};
typedef char cSurfaceRec_size_check[(sizeof(cSurfaceRec) == 0x18) ? 1 : -1];

struct cSurfaceRecVector : public SpVectorView<cSurfaceRec> {
    void reserve(unsigned n);                             // 0x00a8bf60
    void insert(cSurfaceRec* position, const cSurfaceRec& value); // 0x00a8c540
    void Destroy();                                       // 0x00a8c440
};

struct cComponentVector : public SpVectorView<cIComponent*> {
    void Destroy();                                       // 0x00a89da0
    cIComponent** erase(cIComponent** first, cIComponent** last);                    // 0x00a8c4e0
    void insert(cIComponent** position, unsigned n, cIComponent* const& value);      // 0x00a8c690
};

struct cSubdivBounds {                                    // 0x18 bytes (offset + scale)
    Vec3f mOffset;
    Vec3f mScale;
};

struct cSubdivBoundsVector {
    cSubdivBounds* mpBegin;
    cSubdivBounds* mpEnd;
    cSubdivBounds* mpCapacity;
    void reserve(unsigned n);                             // 0x00a8bf60
    void insert(cSubdivBounds* position, const cSubdivBounds& value); // 0x00a8c540
};

struct cSubdivOwner : public EA::COM::IUnknown32 {        // 0x14 bytes
    void* mpSecondaryVtbl;                                // +0x04
    int mRefCount;                                        // +0x08
    int mSourceType;                                      // +0x0c
    cTransform* mpTransform;                              // +0x10
};

struct cDistributeWorld;
struct cModelStreamRenderer {                             // 2-slot model particle renderer (cIModelParticleRenderer)
    virtual int Acquire(int count, uint8_t** ppBuffer, int* pStride);
    virtual void Commit();
};

struct cResourceRecord {                                  // 0x10-byte output record for CollectResources
    uint32_t mIdLo;                                       // +0x00
    uint32_t mIdHi;                                       // +0x04
    uint32_t mKind;                                       // +0x08
    uint32_t mReserved;                                   // +0x0c
};

struct cResourceCollector {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual int CollectEffectResources(int effectIndex, cResourceRecord* out, int capacity); // +0x2c
};

// Writes the resource IDs an effect description needs into out[0..capacity) and returns how many it needs.
int CollectSamples(cResourceCollector* target, cDistributeDescription* info, cResourceRecord* out, int capacity); // 0x00a89680

struct cComponentHeader : public cIComponent, public EA::RefCountTemplate<int> { // +0x00..+0x0b (cComponentBase layout)
    virtual ~cComponentHeader() {}
};
typedef char cComponentHeader_size_check[(sizeof(cComponentHeader) == 0x0c) ? 1 : -1];

class cDistributeEffect : public cComponentHeader,
                          public cITextureParticleStreamer,
                          public cIModelParticleStreamer {
public:
    cDistributeDescription* mDesc;                        // +0x014
    int mCollectionIndex;                                 // +0x018
    cDistributeWorld* mWorld;                             // +0x01c
    cGlobalParams* mGlobalParams;                         // +0x020
    cEffectParams* mChildParams;                          // +0x024
    uint32_t mFlags;                                      // +0x028
    cTransform mSourceTransform;                          // +0x02c
    cTransform mRigidTransform;                           // +0x064
    int mRenderCount;                                     // +0x09c
    Vec2f mAltitudeRange;                                 // +0x0a0
    cDistributeSampleVector mRenderSamples;               // +0x0a8
    cDistributeSampleVector mSamples;                     // +0x0bc
    int mRenderSampleCount;                               // +0x0d0
    int mTargetSampleCount;                               // +0x0d4
    cComponentVector mEffects;                            // +0x0d8
    int mSetID;                                           // +0x0ec
    uint32_t mOverrideIDLo;                               // +0x0f0
    uint32_t mOverrideIDHi;                               // +0x0f4
    uint8_t mCurrentFormat;                               // +0x0f8
    uint8_t mOffsets[5];                                  // +0x0f9
    Vec3f mSubdivOffset;                                  // +0x100
    Vec3f mSubdivScale;                                   // +0x10c
    cSubdivOwner* mSubdivOwner;                           // +0x118
    cSurfaceRecVector mSurfaceRecs;                       // +0x11c
    SpVectorView<uint8_t> mSurfaceStateData;              // +0x130
    SpVectorView<uint8_t> mSurfaceSampleData;             // +0x144
    int mSampleDataSize;                                  // +0x158
    cIMap* mEmitMap;                                      // +0x15c
    cIMap* mColorMap;                                     // +0x160
    cIMap* mPinMap;                                       // +0x164
    uint32_t mMapModCount;                                // +0x168
    float mUpdateTime;                                    // +0x16c
    Vec3f mColorScale;                                    // +0x170
    float mCurrentAlphaScale;                             // +0x17c
    float mAlphaScale;                                    // +0x180
    Vec2f mLODAlphaScale;                                 // +0x184
    float mSizeScale;                                     // +0x18c
    int mSeqID;                                           // +0x190
    int mSeqCount;                                        // +0x194
    int mExtraFlags;                                      // +0x198
    void* volatile mExtraBlock;                           // +0x19c
    uint32_t mExtraTail[4];                               // +0x1a0

    virtual ~cDistributeEffect();                         // 0x00a8cb00
    __int64 GetResourceID();                              // 0x00a88220
    bool IsEmitMapDirty();                                // 0x00a88350
    virtual void SetIsVisible(bool visible);              // 0x00a886f0
    void SetSampleAlpha(int index, float value);          // 0x00a887b0
    void RigidTransformRange(int first, int last);        // 0x00a88800
    void ApplyColorAndAlpha(int first, int last);         // 0x00a88d50
    void ReleaseRenderSet();                              // 0x00a89490
    void Render(cITextureParticleRenderer* renderer);     // 0x00a894e0
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid); // 0x00a89a00
    virtual void StreamTextureParticles(cITextureParticleRenderer* renderer); // 0x00a89a30
    virtual void StreamModelParticles(cIModelParticleRenderer* renderer); // 0x00a8c0e0
    bool ProjectSample(Vec3f* pos, int i0, int i1);       // 0x00a89a90
    void MapSample(Vec3f* pos);                           // 0x00a89ce0
    void Stream_Quad_V3F_C4B_T2F(cModelStreamRenderer* stream); // 0x00a8a450
    void CreateSamples2D(int count, int first, int last); // 0x00a8d450
    void CreateClusteredSamples2D(int count, int first, int last); // 0x00a8dea0
    void CreateRandomSamples(int count, int first, int last); // 0x00a8e7c0
    void CreateClusteredMatchingSamples2D(cSubdivBoundsVector* out); // 0x00a8f6a0
    virtual bool SetFloatParams(int param, const float* data, int count); // 0x00a92450
    virtual bool SetIntParams(int param, const int* data, int count);     // 0x00a92920
    virtual bool SetUnknownParam(int param, EA::COM::IUnknown32* data);   // 0x00a92b80
    int UpdateSamples(int target);                        // 0x00a92d90
    virtual void ApplyEffect(float dt, float time, cComponentStats* stats); // 0x00a934e0

    // Out-of-line methods in other TUs of this .obj
    void ClearSamples(int keepData);                      // 0x00a8d350
    void PinSamplesToSurface(int first, int last);        // 0x00a91860
    void CreateRenderSet();                               // 0x00a91bc0
    void Start(float dt, float time, cComponentStats* stats); // 0x00a91e40

    inline void AddSample(cTransform& sampleTransform, Vec3f& pos, int index, int count);
    inline void CreateSphereSamples(const cTransform& tf, cTransform& sampleTransform,
                                    bool bReseed, int count, int first, int last);
};

typedef char cDistributeEffect_size_check[(sizeof(cDistributeEffect) == 0x1b0) ? 1 : -1];

}  // namespace Swarm
}  // namespace EA

#endif  // GAME_EA_SWARM_CDISTRIBUTEEFFECT_H
