// Functions near 0x00d990a0 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

#define VSLOT(n) virtual void _v##n();


template <class T>
class AutoRefCount {
public:
    T** AsPPTypeParam();                                              // 0x00a16f40
    T* mpObject;                                                      // +0x00
};

class cPlanetModel;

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

class cLocomotiveObject {
public:
    bool IsNearGoal();                                                // 0x00c42e20
    uint8_t mOpaque[0x60];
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

class cActionCircle {
public:
    uint8_t mPad00[0x14];
    Vector3 mPos;                                                     // +0x14
    uint8_t mPad20[0x30];                                             // +0x20 .. +0x4f
    cActionSlot* mpBegin;                                             // +0x50
    cActionSlot* mpEnd;                                               // +0x54
    uint8_t mPad58[0x0c];                                             // +0x58 .. +0x63
    cActionSlot* SlotAt(uint32_t nIndex);                             // 0x00af9ff0
};

class cCreatureTree {
public:
    uint8_t mPad000[0x220];
    cActionCircle* mpCircles;                                         // +0x220
};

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

void AssignStimulus(const sStimulusRecord* pSrc, sStimulusAssignment* pDst);  // 0x00d99730

struct cStreamSub {
    uint8_t mOpaque[0x70];
};

struct cStreamSlot {
    uint8_t mPad00[0x10];                                             // +0x00 .. +0x0f
    int32_t mNodeIndex;                                               // +0x10
    uint8_t mPad14[0x28];                                             // +0x14 .. +0x3b
    cStreamSub mSub;                                                  // +0x3c
};

struct cStreamTable {
    cStreamSlot mSlots[1];                                            // stride 0xac
};

cStreamSub* GetSlotSub(cStreamTable* pTable, uint32_t nIndex);

float DistanceBetweenBodies(const Vector3* pA, float fRadiusA, const Vector3* pB,
                            float fRadiusB, bool bClamp);              // 0x00d99a60
float RecursiveSurfaceProbe(const Vector3* pFrom, const Vector3* pDir, float fLow,
                            float fHigh);                              // 0x00d99cd0

cStreamSub* GetSlotSub(cStreamTable* pTable, uint32_t nIndex);

// @ 0x00d99500
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase* pCreature) throw(...)
{
    if (pCreature != 0 && pCreature->GetTypeID() == 0x18eb45e && !pCreature->mB5e &&
        pCreature->mB135 && !pCreature->IsUnavailable() && (pCreature->mB58 & 4) == 0)
        return pCreature;
    return 0;
}

int32_t IsAnimRunning(cAnimState* pState);

void AssignStimulus(const sStimulusRecord* pSrc, sStimulusAssignment* pDst);

float DistanceBetweenBodies(const Vector3* pA, float fRadiusA, const Vector3* pB,
                            float fRadiusB, bool bClamp);

float RecursiveSurfaceProbe(const Vector3* pFrom, const Vector3* pDir, float fLow, float fHigh);

