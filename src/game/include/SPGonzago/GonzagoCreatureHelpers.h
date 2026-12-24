// src/game/include/SPGonzago/GonzagoCreatureHelpers.h -- hand-written (not generated): the file-local stand-in classes and the
// free helper functions defined in src/game/SPGonzago/_at_00d90000.cpp (retail 0x00d99470..0x00d99e20), declared so other
// files can call them by name instead of as FUN_<address>. No real class exists for these stand-ins yet (the dev build's
// cSPCreatureBase offsets differ from retail's), so they live here until one does.
#pragma once
#include "game/types.h"
#include "SP/cActionCircle.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cActionCircle;

#define VSLOT(n) virtual void _v##n();
class cPlanetModel;
cPlanetModel* PlanetModel_s00d9_90a0();                                          // 0x00b3d350
class cPlanetModel {
public:
    float GetWaterHeight();                                           // 0x00b7e390
    // writes the surface orientation of a position into pOut and returns it.
    Vector3* BuildSurfaceOrientation2(Vector3* pOut, const Vector3* pDir,
                                      Vector3* pUp);                  // 0x00b7f250
    Vector3 DirectionToSurfacePosition(const Vector3& pos);           // 0x00b815a0
    Vector3 SnapToSurface(const Vector3& pos);                        // 0x00b81630
};
class cCreatureStatus {
public:
    uint8_t mOpaque[0x75];
    bool mIsAlive;                                                    // +0x75
};
class cCreatureOwner {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual bool IsUnavailable();                                     // +0x2c
};
class cSpatialObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual Vector3* GetPosition(float fT);                           // +0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20)
    VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    virtual float GetRadius(const Vector3* pToward);                  // +0x74

    uint8_t mPad04[0x10];                                             // +0x04 .. +0x13
    Vector3 mPos;                                                     // +0x14
    uint8_t mPad20[0x30];                                             // +0x20 .. +0x4f
    uint32_t mFlags50;                                                // +0x50
    uint8_t mPad54[8];                                                // +0x54 .. +0x5b
    int32_t mField5c;                                                 // +0x5c (size 0x60)
};
// The locomotion part of a creature (+0xc0) is a spatial object.
class cLocomotiveObject : public cSpatialObject {
public:
    bool IsNearGoal();                                                // 0x00c42e20
};
class cCombatant {
public:
    int32_t GetDamageState();                                         // 0x008e7f80 (reads +0x34)
    uint8_t mOpaque[0x15];                                            // +0x00 .. +0x14
};
class cAnimState {
public:
    uint8_t mPad00[8];
    float mfProgress;                                                 // +0x08
};
class cAnimationPlayer {
public:
    cAnimState* Play(uint32_t nAnimID, uint32_t nFlags);              // 0x00bc96a0
    void ClearAll(uint32_t nMaskLo, uint32_t nMaskHi);                // 0x00bc98f0
};
class cAnimation {
public:
    uint8_t mPad00[8];
    cAnimationPlayer mPlayer;                                         // +0x08
};
class cActionSlot {
public:
    uint32_t mField00;                                                // +0x00
    void* mpField04;                                                  // +0x04
    uint8_t mPad08[4];
    Vector3 mPos;                                                     // +0x0c
};
class cCreatureTree {
public:
    uint8_t mPad000[0x220];
    cActionCircle* mpCircles;                                         // +0x220
};
class cNearNoun;
class cSPCreatureBase {
public:
    VSLOT(0) VSLOT(1)
    virtual cCreatureStatus* GetStatus();                             // +0x08
    virtual cCreatureOwner* GetOwner();                               // +0x0c
    VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    virtual uint32_t GetTypeID();                                     // +0x20
    VSLOT(9) VSLOT(10)
    virtual bool IsUnavailable();                                     // +0x2c

    int32_t GetDamageState();                                         // 0x008e7f80 (reads +0x34)
    bool AnimationFinished(int32_t nFlags);                           // 0x00c123f0
    void PlayAnimation(uint32_t nAnimID, int32_t nLoops, int32_t nFlags);  // 0x00c12190
    cNearNoun* Get();                                                 // 0x00c04590
    void FUN_00c1b020(int arg);                                       // 0x00c1b020
    void MoveToPointAtSpeed(int nSpeed, const Vector3* pPos, float fRadius, float fArrival);  // 0x00c1c1d0

    uint8_t mPad04[0x30];                                             // +0x04 .. +0x33
    int32_t mnDamageState;                                            // +0x34
    float mf38;                                                       // +0x38
    uint8_t mPad3c[0x84];                                             // +0x3c .. +0xbf
    cLocomotiveObject mLocomotive;                                    // +0xc0
    cCombatant mCombatant;                                            // +0x120
    bool mB135;                                                       // +0x135
    uint8_t mPad136[0x472];                                           // +0x136 .. +0x5a7
    uint8_t mB5a8;                                                    // +0x5a8
    uint8_t mPad5a9[0x5a3];                                           // +0x5a9 .. +0xb4b
    cAnimation* mB4c;                                                 // +0xb4c
    uint8_t mPadB50[8];                                               // +0xb50 .. +0xb57
    uint8_t mB58;                                                     // +0xb58 (flags)
    uint8_t mPadB59[5];                                               // +0xb59 .. +0xb5d
    bool mB5e;                                                        // +0xb5e
    uint8_t mPadB5f[0x459];                                           // +0xb5f .. +0xfb7
    cCreatureTree* mFB8;                                              // +0xfb8
};
void* CastCreature(void* pObject, uint32_t nTypeID);                  // 0x00ac80d0
class cStimulusSource {
public:
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual cSPCreatureBase* FindObject(uint32_t nStimulusID);        // +0x0c
};
struct cStimulusContext {
    uint8_t mPad00[0x2c];
    cStimulusSource* mpSource;                                        // +0x2c
};
class cStimulusAttrA {
public:
    VSLOT(0)
    VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19)
    VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual int32_t AddRef();                                         // +0x60
    virtual int32_t Release();                                        // +0x64
};
class cStimulusAttrB {
public:
    virtual int32_t AddRef();                                         // +0x00
    virtual int32_t Release();                                        // +0x04
};
class cStimulusAttrC {
public:
    VSLOT(0)
    virtual int32_t AddRef();                                         // +0x04
    virtual int32_t Release();                                        // +0x08
};
template <class T>
class IntrusivePtr {
public:
    IntrusivePtr& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    T* mpObject;                                                      // +0x00
};
struct sStimulusRecord {
    cStimulusAttrC* mpC;                                              // +0x00
    cStimulusAttrA* mpA;                                              // +0x04
    cStimulusAttrB* mpB;                                              // +0x08
    Vector3 mOffset;                                                  // +0x0c
    int32_t mField18;                                                 // +0x18
    int32_t mField1c;                                                 // +0x1c
    int32_t mField20;                                                 // +0x20
    float mf24;                                                       // +0x24
};
struct sStimulusAssignment {
    IntrusivePtr<cStimulusAttrA> mpA;                                 // +0x00
    IntrusivePtr<cStimulusAttrB> mpB;                                 // +0x04
    IntrusivePtr<cStimulusAttrC> mpC;                                 // +0x08
    Vector3 mOffset;                                                  // +0x0c
    int32_t mField18;                                                 // +0x18
    int32_t mField1c;                                                 // +0x1c
    int32_t mField20;                                                 // +0x20
    float mf24;                                                       // +0x24
    float mf28;                                                       // +0x28
};
struct sStimulusFlat {
    uint32_t mField00;                                                // +0x00
    uint32_t mField04;                                                // +0x04
    uint32_t mField08;                                                // +0x08
    Vector3 mOffset;                                                  // +0x0c
    uint32_t mField18;                                                // +0x18
    uint32_t mField1c;                                                // +0x1c
    uint32_t mField20;                                                // +0x20
    float mf24;                                                       // +0x24
};
struct sStimulusRotated {
    uint32_t mFieldSrc08;                                             // +0x00
    uint32_t mFieldSrc00;                                             // +0x04
    uint32_t mFieldSrc04;                                             // +0x08
    Vector3 mOffset;                                                  // +0x0c
    uint32_t mField18;                                                // +0x18
    uint32_t mField1c;                                                // +0x1c
    uint32_t mField20;                                                // +0x20
    float mf24;                                                       // +0x24
};
void AssignStimulus(const sStimulusRecord* pSrc, sStimulusAssignment* pDst);  // 0x00d99730
class cTreeNode {
public:
    uint32_t GetID();                                                 // 0x00c0ee60 (reads +0xe7c)
    uint8_t mOpaque[0xe80];
};
struct cTreeRing {
    cTreeNode* mpNodes[1];                                            // +0x00
    uint8_t mPad04[0x10];                                             // +0x04 .. +0x13
    uint32_t mnIndex;                                                 // +0x14
};
float DistanceBetweenBodies(const Vector3* pA, float fRadiusA, const Vector3* pB,
                            float fRadiusB, bool bClamp);              // 0x00d99a60
float RecursiveSurfaceProbe(const Vector3* pFrom, const Vector3* pDir, float fLow,
                            float fHigh);                              // 0x00d99cd0
void WalkTree(float fA, double dB, void* pC, void* pD, void* pE, void* pF, void* pG,
              void* pH);                                              // 0x00bc8ff0
struct sStimulusDesc {
    uint32_t mID;                                                     // +0x00
    uint32_t mCount;                                                  // +0x04
    uint32_t mMax;                                                    // +0x08
    Vector3 mOffset;                                                  // +0x0c
};

#undef VSLOT

// Callable helpers (definitions in src/game/SPGonzago/_at_00d90000.cpp).
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase* pCreature);                         // 0x00d99470
cSPCreatureBase* FireTarget(cSPCreatureBase* pCreature);                               // 0x00d994c0
bool RingNodeMatches(cTreeRing* pRing, const uint32_t* pValue);                        // 0x00d995c0
void ForwardWalkTree(float fA, double dB, void* pC, void* pD, void* pE, void* pF, void* pG, void* pH);  // 0x00d995f0
void MakeStimulusDesc(uint32_t nID, uint32_t nUnused, const Vector3* pOffset, sStimulusDesc* pOut);     // 0x00d996b0
void CopyStimulusFlat(const sStimulusFlat* pSrc, sStimulusRotated* pDst);              // 0x00d996e0
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext);                      // 0x00d99a10
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, uint32_t nFlag);     // 0x00d99ac0
void ProjectToSurface(const Vector3* pFrom, Vector3* pTo);                             // 0x00d99e20
