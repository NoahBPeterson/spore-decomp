// Functions near 0x00bd91e0 whose own source file is not known yet.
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

struct ResourceKey {
    uint32_t mInstanceID;                                   // +0x00
    uint32_t mGroupID;                                      // +0x04
    uint32_t mTypeID;                                       // +0x08
};

template <class T>
struct cVec {
    T*       mpBegin;                                       // +0x00
    T*       mpEnd;                                         // +0x04
    T*       mpCapacity;                                    // +0x08
    void*    mpAllocator;                                   // +0x0c
    uint32_t mPad10;                                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t nIndex) const { return mpBegin[nIndex]; }
};

struct cCity;
struct cAnimatingCreature;

struct cGameData {
    virtual void       AddRef();                            // +0x00
    virtual void       Release();                           // +0x04
    virtual void       v08();                               // +0x08
    virtual cGameData* Cast(uint32_t nType);                // +0x0c
};

struct cGameTimeManager {
    void IncPauseGate(uint32_t nGate);                      // 0x00b32220
};

struct cStarEmpire;

struct cCivilization {
    uint8_t CanUseSuperweapon(bool bValue);                 // 0x00bf8a00
    char    mPad000[0xc4];                                  // +0x000 .. +0xc3
    uint8_t mDataC4;                                        // +0xc4
};

struct cSlotObjectVtbl {
    void* mpSlots00[0x30];                                  // +0x00 .. +0xbf
    void (*pRelease)(void* pThis);                          // +0xc0
};

struct cSlotObject {
    cSlotObjectVtbl* mpVtbl;                                // +0x00
};

struct cModeHelper;
cModeHelper* __cdecl GetLiveSimulator();                    // 0x00b3d240

struct cLayoutSlot {
    cGameData* GetObject();                                 // 0x00fcc210
    void       Reserve(cGameData* pObject);                 // 0x00afa030

    bool       mbIsOccupied;                                // +0x00
    uint32_t   mPad04;                                      // +0x04
    cGameData* mpObject;                                    // +0x08
    Vector3    mPosition;                                   // +0x0c
};

struct cCommunityLayout {
    cLayoutSlot* SlotAt(uint32_t nIndex);                   // 0x00af9ff0
    cLayoutSlot* FindSlotAt(const Vector3* pPosition);      // 0x00afad70
    void         SetAtCenter(const Vector3* pCenter, float fRadius, const Vector3* pFacing); // 0x00af9cf0
    void         EmitCopy(void* pOwner, float fScale);      // 0x00afec00

    Vector3           mDirection;                           // +0x00
    float             mField0C;                             // +0x0c
    float             mField10;                             // +0x10
    Vector3           mOrigin;                              // +0x14
    float             mField20;                             // +0x20
    int32_t           mField24;                             // +0x24
    bool              mbField28;                            // +0x28
    Quaternion        mOrientation;                         // +0x2c
    cVec<int32_t>     mField3C;                             // +0x3c
    cVec<cLayoutSlot> mSlots;                               // +0x50 .. +0x63
};

struct cSpatialObject {
    virtual void     v00();                                 // +0x00
    virtual void     v04();                                 // +0x04
    virtual void     v08();                                 // +0x08
    virtual void     v0c();                                 // +0x0c
    virtual void     v10();                                 // +0x10
    virtual void     v14();                                 // +0x14
    virtual void     v18();                                 // +0x18
    virtual void     v1c();                                 // +0x1c
    virtual void     v20();                                 // +0x20
    virtual void     v24();                                 // +0x24
    virtual void     v28();                                 // +0x28
    virtual Vector3*    GetPosition(const Vector4* pParams);   // +0x2c
    virtual Quaternion* GetOrientation();                   // +0x30
    virtual void        v34();                              // +0x34
    virtual void     SetPosition(const Vector3* pValue);    // +0x38
    virtual void     SetOrientation(const Quaternion* pValue);   // +0x3c
    virtual void     v40();                                 // +0x40
    virtual void     v44();                                 // +0x44
    virtual void     v48();                                 // +0x48
    virtual void     v4c();                                 // +0x4c
    virtual void     v50();                                 // +0x50
    virtual void     v54();                                 // +0x54
    virtual void*    GetPlanetPosition(void* pOut);         // +0x58
    virtual void*    v5c(void* pOut, float fAltitude);      // +0x5c

    int32_t GetObjectCount();                               // 0x008e7f80
};

struct cHallObject {
    virtual void     v00(void* pArg);                       // +0x00
    virtual void     v04();
    virtual void     v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual Vector3*    GetPosition();                      // +0x2c
    virtual Quaternion* GetOrientation();                   // +0x30
    virtual void        v34();                              // +0x34
    virtual void        SetPosition(const Vector3* pValue); // +0x38
    virtual void        SetOrientation(const Quaternion* pValue);   // +0x3c
};

struct cWallsVtbl {
    void*    mpSlots00[0x1b];                               // +0x00 .. +0x6b
    int32_t (*pGetState)(void* pThis);                      // +0x6c
};

struct cCityWalls {
    cWallsVtbl* mpVtbl;                                     // +0x000
    char        mPad004[0x258];                             // +0x004 .. +0x25b
    float       mRadius;                                    // +0x25c

    int32_t     GetState();                                 // vtable slot +0x6c
    void        GetCenter(Vector3* pOut);                   // 0x00bec190
    bool        ContainsPoint(const Vector3* pPoint);       // 0x00bec0f0
    Vector3*    RequestPosition(Vector3* pOut, int32_t nWhich);   // 0x00bec2d0
};

struct cCityObjectVtbl {
    void*    mpSlots00[0x23];                               // +0x00 .. +0x8b
    Vector3* (__fastcall* pGetPosition)(void* pThis);       // +0x8c
};

struct cCityObject {
    cCityObjectVtbl* mpVtbl;                                // +0x000
    char           mPad004[0x30];                           // +0x004 .. +0x033
    cHallObject    mObject34;                               // +0x034
    char           mPad038[0xe8];                           // +0x038 .. +0x11f
    cSpatialObject mSpatial120;                             // +0x120
    char           mPad124[0x165];                          // +0x124 .. +0x288
    uint8_t        mbFlag289;                               // +0x289
};

struct cTurret {
    char           mPad000[0x34];                           // +0x000 .. +0x033
    cHallObject    mObject34;                               // +0x034
    char           mPad038[0x550];                          // +0x038 .. +0x587
    cSpatialObject mSpatial588;                             // +0x588
};

struct cActionTarget {
    char    mPad000[0xc4];                                  // +0x000 .. +0xc3
    Vector3 mPosition;                                      // +0xc4
};

struct cGonzagoTimer {
    virtual ~cGonzagoTimer();                               // +0x00

    void Reset();                                           // 0x00bc3170
    void Stop();                                            // 0x00bc3110

    uint32_t mRefCount;                                     // +0x04
    uint32_t mElapsedTime[2];                               // +0x08
    uint32_t mField10[2];                                   // +0x10
    uint8_t  mbRunning;                                     // +0x18
    uint32_t mpTimeFunction;                                // +0x1c
};

struct cCulturalTarget {
    void*   mpVtbl;                                         // +0x000
    char    mPad004[0x1d4];                                 // +0x004 .. +0x1d7
    int32_t mState;                                         // +0x1d8
};

struct tCultureTargetInfo {
    int32_t mBucketMaxPopulation[2];                        // +0x00
    int32_t mBucketPopulation[2];                           // +0x08
    int32_t mBucketEmigration[2];                           // +0x10
    int32_t mBucketImmigration[2];                          // +0x18
    bool    mbClearEverything;                              // +0x20
    char    mPad21[3];                                      // +0x21
    float   mAngryCrowdFraction;                            // +0x24
    float   mDancingCrowdFraction;                          // +0x28
    float   mIndifferentCrowdFraction;                      // +0x2c
    cGonzagoTimer mConvertCheckTimer;                       // +0x30
    cGonzagoTimer mConvertedTimer;                          // +0x50
    cSlotObject* mpAttackTarget;                            // +0x70
    bool    mbAttackTargetChanged;                          // +0x74
    char    mPad75[3];                                      // +0x75
    void*   mpCultureObject;                                // +0x78
    char    mPad7c[4];                                      // +0x7c
};

struct cCityPartner {
    void*   mpInterCityRoad;                                // +0x00 (first dword is the empire id)
    void*   mpPartnerCity;                                  // +0x04
    int32_t mField08;                                       // +0x08
};

struct cCreatureDisplay {
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual void v20();                                     // +0x20
    virtual void v24();                                     // +0x24
    virtual void v28();                                     // +0x28
    virtual void v2c();                                     // +0x2c
    virtual void v30();                                     // +0x30
    virtual void v34();                                     // +0x34
    virtual void v38();                                     // +0x38
    virtual void SetCreature(cAnimatingCreature* pCreature);   // +0x3c
};

struct cModeHelper {
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual void v20();                                     // +0x20
    virtual void v24();                                     // +0x24
    virtual void v28();                                     // +0x28
    virtual void v2c();                                     // +0x2c
    virtual void v30();                                     // +0x30
    virtual void v34();                                     // +0x34
    virtual void v38();                                     // +0x38
    virtual void v3c();                                     // +0x3c
    virtual void v40();                                     // +0x40
    virtual void v44();                                     // +0x44
    virtual void v48();                                     // +0x48
    virtual void v4c();                                     // +0x4c
    virtual void v50();                                     // +0x50
    virtual void v54();                                     // +0x54
    virtual void v58();                                     // +0x58
    virtual void v5c();                                     // +0x5c
    virtual void v60();                                     // +0x60
    virtual void v64();                                     // +0x64
    virtual void v68();                                     // +0x68
    virtual void v6c();                                     // +0x6c
    virtual void v70();                                     // +0x70
    virtual cCreatureDisplay* GetDisplay();                  // +0x74
};

struct cAnimatingCreature {
    void Release();                                         // 0x00a05270
};

struct cSectionObject {
    void OnCityChanged(cCity* pCity, int32_t nValue);       // 0x00ff2810
};

struct cCityVtbl {
    void*    mpSlots00[0x16];                               // +0x00 .. +0x57
    void*    (*pGetPlanetPosition)(void* pThis, void* pOut);   // +0x58
    void*    mpSlot5C;                                      // +0x5c
    void*    mpSlots60[3];                                  // +0x60 .. +0x6b
    int32_t  (__fastcall* pGetState)(void* pThis);           // +0x6c
};

struct cCity {
    cCityVtbl*     mpVtbl;                                  // +0x000
    char           mPad004[0x11c];                          // +0x004 .. +0x11f
    cSpatialObject mSpatial;                                // +0x120
    char           mPad124[0xe0];                           // +0x124 .. +0x203
    cCityWalls*    mpLayoutWalls;                           // +0x204
    char           mPad208[0x6c];                           // +0x208 .. +0x273
    uint8_t        mFlagTable[0x28];                        // +0x274 .. +0x29b (overlaps a timer at +0x270)
    int32_t        mContextState;                           // +0x29c
    char           mPad2a0[0x50];                           // +0x2a0 .. +0x2ef
    cSectionObject* mpSection2F0;                           // +0x2f0
    char           mPad2f4[0x2c];                           // +0x2f4 .. +0x31f
    cCityObject*   mpCityHall;                              // +0x320
    cCityWalls*    mpCityWalls;                             // +0x324
    void*          mpCityTerritory;                         // +0x328
    Vector3        mCityPosition;                           // +0x32c
    char           mPad338[8];                              // +0x338 .. +0x33f
    cVec<cCityObject*> mBuildings;                          // +0x340
    cVec<cTurret*> mTurrets;                                // +0x354 (fixed_vector: 32 entries)
    char           mPad368[0x84];                           // +0x368 .. +0x3eb
    cCommunityLayout mBuildingsLayout;                      // +0x3ec
    cCommunityLayout mDecorationsLayout;                    // +0x450
    cCommunityLayout mTurretsLayout;                        // +0x4b4
    bool           mbSmallCity;                             // +0x518
    bool           mbField519;                              // +0x519
    char           mPad51a[2];                              // +0x51a
    Vector3        mPendingPosition;                        // +0x51c
    char           mPad528[0x18];                           // +0x528 .. +0x53f
    int32_t        mVehicleSpecialty;                       // +0x540
    char           mPad544[0x18];                           // +0x544 .. +0x55b
    cVec<cCityPartner> mTradePartners;                      // +0x55c
    char           mPad570[0x20];                           // +0x570 .. +0x58f
    cCivilization* mpCivilization;                          // +0x590
    char           mPad594[0x84];                           // +0x594 .. +0x617
    cVec<tCultureTargetInfo> mCultureTargetInfo;            // +0x618
    cVec<cCulturalTarget*> mCulturalTargets;                // +0x62c
    char           mPad640[0xc];                            // +0x640 .. +0x64b
    int32_t        mRoboPopulation;                         // +0x64c
    char           mPad650[0x114];                          // +0x650 .. +0x763
    cAnimatingCreature* mpCreature;                         // +0x764
    cGameData*     mpObject768;                             // +0x768
    char           mPad76c[4];                              // +0x76c
    cGonzagoTimer  mMessiahTimer;                           // +0x770
    char           mPad790[0x80];                           // +0x790 .. +0x80f
    cGameData*     mpTarget810;                             // +0x810
    char           mPad814[4];                              // +0x814 .. +0x817 (8-byte class alignment tail)

    // --- methods of this slice ---
    void ShowTransitionWarning();                           // 0x00bd91e0
    bool HasTradePartner(uint32_t nEmpireID);               // 0x00bd9260
    cCity* FindNearestCity(int32_t nReason);                // 0x00bd92d0
    void PrintBuildingCount(float fValue);                  // 0x00bd9440
    float GetCityRadius();                                  // 0x00bd9470
    Vector3* GetWallsCenter(Vector3* pOut);                 // 0x00bd9480
    void UpdateTurretLayout(void* pOwner);                  // 0x00bd94a0
    void SetField51C(const cVec<Vector3>* pPositions);      // 0x00bd9620
    bool SetDecoration(cCityObject* pObject);               // 0x00bd9660
    void UpdateCityPosition();                              // 0x00bd9710
    cLayoutSlot* FindFarthestTurretSlot();                  // 0x00bd98c0
    void* GetCivilizationData();                            // 0x00bd99e0
    void DoCityAction(cActionTarget* pTarget);              // 0x00bd9a00
    int32_t GetTurretSlotCount();                           // 0x00bd8b10 (helper used by 00bd98c0)
    int32_t CountEmptyTurrets();                            // 0x00bd9b70
    int32_t CountEmptyBuildings();                          // 0x00bd9bb0
    bool  ContainsPoint(const Vector3* pPoint);             // 0x00bd9c00
    bool  IsWithinRadius(const Vector3& rPoint, float fExtra);   // 0x00bd9c30
    Vector3* GetCenter(Vector3* pOut);                      // 0x00bd9ca0
    void* GetPlayerTerrainSphere();                         // 0x00bd9cf0
    bool  HasOnlyCityHall();                                // 0x00bd9d20
    void  ClearCreature();                                  // 0x00bd9dd0
    void  NotifySectionObject();                            // 0x00bd9e50
    tCultureTargetInfo* GetCultureTarget(int32_t nIndex);   // 0x00bd9e80
    void  SetCultureTargetBuckets(int32_t nIndex, int32_t nFirst, int32_t nSecond);   // 0x00bd9ea0
    void  ResetCultureTarget(int32_t nIndex);               // 0x00bd9ed0
    int32_t IsCultureActive();                              // 0x00bd9fa0
    bool  IsFestivalActive();                               // 0x00bd8f60 (helper used by 00bd9fa0)
    bool  HasCultureEvent(bool bValue);                     // 0x00c004c0 (helper used by 00bd9fa0)
    bool  HasLayoutFlag(int32_t nOffset);                   // 0x00bda000
    bool  CanUseSuperweapon(bool bValue);                   // 0x00bda080
    void  ClearCultureState();                              // 0x00bda0a0
    void  SetTarget810(cGameData* pNew);                    // 0x00bda120

    // --- helpers (no markers) ---
    int32_t GetBuildingCount() const { return (int32_t)(mBuildings.mpEnd - mBuildings.mpBegin); }

    void ReleaseCreature()
    {
        if (!mpCreature)
            return;
        cModeHelper* pSimulator = GetLiveSimulator();
        cCreatureDisplay* pDisplay = pSimulator->GetDisplay();
        pDisplay->SetCreature(mpCreature);
        cAnimatingCreature* pOld = mpCreature;
        mpCreature = 0;
        if (pOld)
            pOld->Release();
    }
};

typedef char cCitySizeCheck[(sizeof(cCity) == 0x818) ? 1 : -1];

namespace UI {
    void __cdecl CalloutMessageBox(const ResourceKey* pTable, const ResourceKey* pMessage);   // 0x00809db0
}

cGameTimeManager*     __cdecl GameTimeManager();            // 0x00b3d380

// @ 0x00bd9e80
tCultureTargetInfo* cCity::GetCultureTarget(int32_t nIndex)
{
    if (nIndex < 0 || nIndex > 3)
        nIndex = 0;
    return &mCultureTargetInfo[nIndex];
}

// @ 0x00bd9ea0
void cCity::SetCultureTargetBuckets(int32_t nIndex, int32_t nFirst, int32_t nSecond)
{
    if ((uint32_t)nIndex > 3)
        return;
    mCultureTargetInfo[nIndex].mBucketMaxPopulation[0] = nFirst;
    mCultureTargetInfo[nIndex].mBucketMaxPopulation[1] = nSecond;
}

// @ 0x00bda120
void cCity::SetTarget810(cGameData* pNew)
{
    if (mpTarget810) {
        mpTarget810->Cast(0);
        cGameData* pReleased = mpTarget810;
        mpTarget810 = 0;
        if (pReleased)
            pReleased->Release();
    }
    cGameData* pOld = mpTarget810;
    if (pNew != pOld) {
        if (pNew)
            pNew->AddRef();
        mpTarget810 = pNew;
        if (pOld)
            pOld->Release();
    }
}
