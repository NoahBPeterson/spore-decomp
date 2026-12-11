// Functions near 0x00bda190 whose own source file is not known yet.
extern "C" char g_156e448[];

#include "types.h"
#include <math.h>

struct Vector3 {
    float x;                                                // +0x00
    float y;                                                // +0x04
    float z;                                                // +0x08
};

struct Vector4 {
    float x;                                                // +0x00
    float y;                                                // +0x04
    float z;                                                // +0x08
    float w;                                                // +0x0c
};

struct Quaternion {
    float x;                                                // +0x00
    float y;                                                // +0x04
    float z;                                                // +0x08
    float w;                                                // +0x0c
};

struct cPtrVec {
    void*    mpBegin;                                       // +0x00
    void*    mpEnd;                                         // +0x04
    void*    mpCapacity;                                    // +0x08
};

template <class T>
struct cVec {
    T*       mpBegin;                                       // +0x00
    T*       mpEnd;                                         // +0x04
    T*       mpCapacity;                                    // +0x08

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t nIndex) const { return mpBegin[nIndex]; }
};

struct cCulturalTarget;
struct cHallTarget;

struct cGameData {
    virtual void       AddRef();                            // +0x00
    virtual void       Release();                           // +0x04
    virtual void       v08();                               // +0x08
    virtual cGameData* Cast(uint32_t nType);                // +0x0c
    virtual void       v10();                               // +0x10
    virtual void       v14();                               // +0x14
    virtual void       v18();                               // +0x18
    virtual void       v1c();                               // +0x1c
    virtual int32_t    GetDefinitionID();                   // +0x20
    virtual void       v24();                               // +0x24
    virtual void       v28();                               // +0x28
    virtual void       v2c();                               // +0x2c
    virtual void       v30();                               // +0x30
    virtual void       v34();                               // +0x34
    virtual void       v38();                               // +0x38
    virtual void       v3c();                               // +0x3c
    virtual void       v40();                               // +0x40
    virtual void       v44();                               // +0x44
    virtual void       v48();                               // +0x48
    virtual int32_t    GetPoliticalID();                    // +0x4c
    virtual void       v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void       v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void       v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void       v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void       v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void       va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void       vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void       ReleaseGameData();                   // +0xc0
};

struct cSpatialVtbl {
    void*    mpSlots00[0xb];                                // +0x00 .. +0x2b
    Vector3* (*pGetPosition)(void* pThis, const Vector4* pParams);   // +0x2c
    void*    mpSlots30[2];                                  // +0x30 .. +0x37
    void     (*pSetPosition)(void* pThis, const Vector3* pValue);     // +0x38
    void     (*pSetOrientation)(void* pThis, const Quaternion* pValue);  // +0x3c
    void*    mpSlots40[6];                                  // +0x40 .. +0x57
    void*    (*pGetPlanetPosition)(void* pThis, void* pOut);   // +0x58
    void*    mpSlots5C[1];                                  // +0x5c
};

struct cSpatialObject {
    cSpatialVtbl* mVtbl;                                    // +0x00

    int32_t  GetObjectCount();                              // 0x008e7f80
    Vector3* GetPosition(const Vector4* pParams) { return mVtbl->pGetPosition(this, pParams); }
    void     SetPosition(const Vector3* pValue) { mVtbl->pSetPosition(this, pValue); }
    void     SetOrientation(const Quaternion* pValue) { mVtbl->pSetOrientation(this, pValue); }
    void*    GetPlanetPosition(void* pOut) { return mVtbl->pGetPlanetPosition(this, pOut); }
};

class cCombatant {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
};

struct cAutoRefData {
    virtual void AddRef();                                  // +0x00
    virtual void Release();                                 // +0x04
};

struct cAutoRef12 {
    cAutoRefData* mpFirst;                                  // +0x00
    cAutoRefData* mpSecond;                                 // +0x04
    uint32_t      mField08;                                 // +0x08
};

struct cRefOps {
    cRefOps*    AssignRefPairObj(const cAutoRef12* pSrc);   // 0x00bda760
    void        CopyTransform50Obj(const void* pSrc);       // 0x00bda7d0
    void        DestroyGonzagoTimerObj();                   // 0x00b638b0 (~SP::cGonzagoTimer)
};

inline void DestroyGonzagoTimer(void* pTimer)
{
    ((cRefOps*)pTimer)->DestroyGonzagoTimerObj();
}

struct cCulturalTarget {
    cGameData      mGameData;                               // +0x000
    char           mPad004[0x34];                           // +0x004 .. +0x037
    cCombatant     mCombatant;                              // +0x038
    char           mPad03c[0xc4];                           // +0x03c .. +0x0ff
    char           mPad100[0xd4];                           // +0x100 .. +0x1d3
    int8_t         mGateIndex;                              // +0x1d4
    char           mPad1d5[3];                              // +0x1d5
    int32_t        mAttackState;                            // +0x1d8
    uint32_t       mAttackerPoliticalID;                    // +0x1dc
    cPtrVec        mAttackOrders;                           // +0x1e0 .. +0x1eb (vector<int>)
    char           mPad1ec[8];                              // +0x1ec .. +0x1f3
    cPtrVec        mAttackers;                              // +0x1f4 .. +0x1ff (vector<AutoRefCount>)
    char           mPad200[8];                              // +0x200 .. +0x207
    cGameData*     mpHitSphere;                             // +0x208
    float          mLastDancingCrowdFraction;               // +0x20c
    float          mLastAngryCrowdFraction;                 // +0x210
    int32_t        mAngerLevel;                             // +0x214

    cSpatialObject* GetSpatial() { return (cSpatialObject*)((char*)this + 0x100); }

    ~cCulturalTarget();                                     // 0x00bdace0
    bool RemoveAttacker(cGameData* pTarget);                // 0x00bdad60
};

typedef char cCulturalTargetSizeCheck[(sizeof(cCulturalTarget) == 0x218) ? 1 : -1];

struct cHallTarget {
    char  mPad000[0x14];                                    // +0x000 .. +0x013
    float mScale;                                           // +0x014
    char  mPad018[0x220];                                   // +0x018 .. +0x237
    float mRadius;                                          // +0x238
};

struct tCultureTargetInfo {
    int32_t mBucketMaxPopulation[2];                        // +0x00
    int32_t mBucketPopulation[2];                           // +0x08
    int32_t mBucketEmigration[2];                           // +0x10
    int32_t mBucketImmigration[2];                          // +0x18
    uint8_t mbClearEverything;                              // +0x20
    char    mPad21[3];                                      // +0x21
    float   mAngryCrowdFraction;                            // +0x24
    float   mDancingCrowdFraction;                          // +0x28
    float   mIndifferentCrowdFraction;                      // +0x2c
    char    mConvertCheckTimer[0x20];                       // +0x30 .. +0x4f
    char    mConvertedTimer[0x20];                          // +0x50 .. +0x6f
    cGameData*    mpAttackTarget;                           // +0x70
    uint8_t mbAttackTargetChanged;                          // +0x74
    char    mPad75[3];                                      // +0x75
    cGameData* mpCultureObject;                             // +0x78
    char    mPad7c[4];                                      // +0x7c
};

typedef char tCultureTargetInfoSizeCheck[(sizeof(tCultureTargetInfo) == 0x80) ? 1 : -1];

const float    kSqrtEpsilon       = 1.0e-8f;                // 0x013ec4b8 (0x322bcc77)
const float    kCultureScaleSpace = 1.3f;                   // 0x013ef578 (0x3fa66666)
const float    kCultureScalePlanet = 0.8f;                  // 0x01486374 (0x3f4ccccd)
const float    kFloatMax          = 3.402823466e38f;        // 0x0146847c (0x7f7fffff)

const uint32_t kSpaceGameModeID   = 0x01654c05;
const uint32_t kCulturalEffect0   = 0x04aef54c;
const uint32_t kCulturalEffect1   = 0x05f2281e;
const uint32_t kCulturalEffect2   = 0x05f22835;
const uint32_t kSerializerGroup   = (int)g_156e448;
const uint32_t kCultureTargetInfoNote = 0x01a80d26;
const uint32_t kCultureTargetCastType = 0x0137e8e0;
const wchar_t  kCultureTargetInfoName[] = L"tCultureTargetInfo";   // 0x014684a4

// @ 0x00bda6a0
extern "C" bool ContainsInt(const cPtrVec* pVec, const int32_t* pValue) throw(...)
{
    const int32_t* pEnd = (const int32_t*)pVec->mpEnd;
    const int32_t* pIter = (const int32_t*)pVec->mpBegin;
    while (pIter != pEnd) {
        if (*pIter == *pValue)
            break;
        ++pIter;
    }
    return pIter != pEnd;
}

void __stdcall DestroyRefPairs(cAutoRef12* pFirst, cAutoRef12* pLast);

inline void __thiscall cRefOps::CopyTransform50Obj(const void* pSrc)
{
    void* pDst = this;
    const uint32_t* pS = (const uint32_t*)pSrc;
    uint32_t* pD = (uint32_t*)pDst;
    pD[0] = pS[0];
    pD[1] = pS[1];
    for (int32_t n = 2; n < 0x14; ++n)
        ((float*)pD)[n] = ((const float*)pS)[n];
}

void CopyBucket20(uint8_t* pSrc, uint8_t* pEnd, uint8_t* pDst);

namespace Simulator {

struct CGameDataPart {
    void* volatile mpVtbl;  // +0x00
    void Ctor();            // 0x00b18660
};

struct CCombatantPart {
    void* volatile mpVtbl;  // +0x00
    void Ctor();            // 0x00bfd4e0
};

struct CSpatialPart {
    void* volatile mpVtbl;  // +0x00
    void Ctor();            // 0x00c89630
};

struct VPtrVec {
    void* volatile mpBegin;     // +0x00
    void* volatile mpEnd;       // +0x04
    void* volatile mpCapacity;  // +0x08
};

struct cCulturalTarget {
    CGameDataPart  mGameData;                           // +0x000
    void* volatile mpVtbl04;                            // +0x004
    char           mPad008[0x30];                       // +0x008 .. +0x037
    CCombatantPart mCombatant;                          // +0x038
    char           mPad03c[0xc4];                       // +0x03c .. +0x0ff
    CSpatialPart   mSpatial;                            // +0x100
    char           mPad104[0xd0];                       // +0x104 .. +0x1d3
    uint8_t        volatile mGateIndex;                 // +0x1d4
    char           mPad1d5[3];                          // +0x1d5 .. +0x1d7
    int32_t        volatile mAttackState;               // +0x1d8
    uint32_t       volatile mAttackerPoliticalID;       // +0x1dc
    VPtrVec        mAttackOrders;                       // +0x1e0
    char           mPad1ec[8];                          // +0x1ec .. +0x1f3
    VPtrVec        mAttackers;                          // +0x1f4
    char           mPad200[8];                          // +0x200 .. +0x207
    void*          volatile mpHitSphere;                // +0x208
    float          mLastDancingCrowdFraction;           // +0x20c
    float          mLastAngryCrowdFraction;             // +0x210
    int32_t        volatile mAngerLevel;                // +0x214

    cCulturalTarget();
};

typedef char cCulturalTargetSizeCheck[(sizeof(cCulturalTarget) == 0x218) ? 1 : -1];

}  // namespace Simulator
