// EA::Swarm::cFastParticlesEffect -- hand-written from retail code (no dev-PDB header was generated for it).
// Layout evidence: the byte-exact Shutdown/SetIsVisible/Start/SwitchDescription/StreamTextureParticles/~ rows and the
// other bodies in src/game/Swarm/_at_00a90000.cpp read exactly these offsets with these sizes (virtuals of
// cComponentBase are compiled with this = object + 4).  The allocation size 0x198 is taken from the dev PDB only; the
// retail allocation size is unverified.
#ifndef GAME_EA_SWARM_CFASTPARTICLESEFFECT_H
#define GAME_EA_SWARM_CFASTPARTICLESEFFECT_H
#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "rw/math/fpu/VectorTemplates.h"

// Doubly linked list head used by the effect's particle list (retail 0x00620230 is its destructor).
struct IntrusiveList {
    IntrusiveList* mpNext;                                      // +0x00 (empty list points at itself)
    IntrusiveList* mpPrev;                                      // +0x04
    void FUN_00620230();                                        // 0x00620230 destructor
};

namespace EA { namespace Swarm {
class cFastParticlesDescription;
// Retail EA::Swarm::cFastParticlesEffect (dev PDB 0x198, retail allocation size unverified).  Evidence per member: the
// byte-exact Shutdown/SetIsVisible/Start/SwitchDescription/StreamTextureParticles/~ rows and the other bodies in this
// file read exactly these offsets with these sizes (virtuals of cComponentBase are compiled with this = object + 4).
#pragma pack(push, 8)
class cFastParticlesEffect : public cITextureParticleStreamer, public cComponentBase {
public:
    virtual void StreamTextureParticles(cITextureParticleRenderer* pRenderer); // 0x00a940a0
    virtual void Init(cIEffectsWorld* pWorld, cIEffectsManager* pManager, cEffectParams* pParams); // 0x00a94800
    virtual void Shutdown();                                                   // 0x00a93ea0
    virtual void Start(int transition);                                        // 0x00a94130
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid); // 0x00a94940
    virtual bool SetFloatParams(int type, const float* values, int count);    // 0x00a94220
    virtual bool SetIntParams(int type, const int* values, int count);        // 0x00a93ee0
    virtual void SetIsVisible(bool visible);                                   // 0x00a94030
    virtual void SwitchDescription(cDescription* pDesc);                       // 0x00a94b70

    cFastParticlesEffect* FUN_00a94470(cFastParticlesDescription* pDesc);      // 0x00a94470 constructor body
    cFastParticlesEffect* FUN_00a947b0(unsigned char freeIt);                  // 0x00a947b0 scalar deleting destructor
    int __declspec(noinline) FUN_00a943a0();                                   // 0x00a943a0 refresh from the description

    bool mStarted;                                              // 0x010
    bool mDelayedStopActive;                                    // 0x011
    bool mIsVisible;                                            // 0x012
    IntrusiveList mParticles;                                   // 0x014
    int mParticleCount;                                         // 0x01c
    cFastParticlesDescription* mDesc;                           // 0x020
    cIEffectsWorld* mWorld;                                     // 0x024
    cGlobalParams* mGlobalParams;                               // 0x028
    double mOverallTime;                                        // 0x030
    bool mPreroll;                                              // 0x038
    double mParticleSystemTime;                                 // 0x040
    int mCurrentCycle;                                          // 0x048
    double mInverseRateCurveTime;                               // 0x050
    float mParticlesToGenerate;                                 // 0x058
    rw::math::fpu::Vector3Template<float,0> mDirectionalForcesSum; // 0x05c
    float mRetriggerTime;                                       // 0x068
    cBoundingBox mBoundingBox;                                  // 0x06c
    float mMaxParticleSize;                                     // 0x084
    rw::math::fpu::Vector3Template<float,0> mLocation;          // 0x088
    cTransform mSourceTransform;                                // 0x094
    cTransform mRigidTransform;                                 // 0x0cc
    rw::math::fpu::Vector3Template<float,0> mLastEmitLocation;  // 0x104
    unsigned short mRenderCount;                                // 0x110
    unsigned short mLastRenderCount;                            // 0x112
    rw::math::fpu::Vector2Template<float,0> mLODEmitScale;      // 0x114
    rw::math::fpu::Vector2Template<float,0> mLODSizeScale;      // 0x11c
    rw::math::fpu::Vector2Template<float,0> mLODAlphaScale;     // 0x124
    float mEmitVelocityScale;                                   // 0x12c
    float mEmitScale;                                           // 0x130
    float mLifeScale;                                           // 0x134
    float mSizeScale;                                           // 0x138
    float mAlphaScale;                                          // 0x13c
    rw::math::fpu::Vector3Template<float,0> mColorScale;        // 0x140
    float mCurrentEmitRateScale;                                // 0x14c
    float mCurrentSizeScale;                                    // 0x150
    float mCurrentAlphaScale;                                   // 0x154
    rw::math::fpu::Vector3Template<float,0> mCurrentColorScale; // 0x158
    cBoundingBox mEmissionVolume;                               // 0x164
    unsigned short mID;                                         // 0x17c
    union {
        long long mTextureOverride;                             // 0x180 (key of the texture particles resource)
        struct {
            int mTextureOverrideLow;                            // 0x180
            int mTextureOverrideHigh;                      // 0x184
        };
    };
    int mTextureParticlesID;                                    // 0x188 (handle; -1 == none)
    unsigned char mOffsets[4];                                  // 0x18c
    unsigned char mCurrentFormat;                               // 0x190
};
#pragma pack(pop)
typedef char sizeof_check_EA_Swarm_cFastParticlesEffect[(sizeof(cFastParticlesEffect) == 0x198) ? 1 : -1];
} }

#endif  // GAME_EA_SWARM_CFASTPARTICLESEFFECT_H
