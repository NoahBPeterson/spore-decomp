// src/game/SPGonzago/SPMissionBalance.cpp -- migrated from slice(s) s00c4a850 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionBalance.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanet.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/GonzagoSystems.h"
using SP::cStarManager;
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
using SP::cGameData;
namespace s00c47e20 {  // SPGonzago/SPMission.cpp
struct tGenerationPreferences;
struct cPlanet;
struct cSPMission { cPlanet* PickPlanet(tGenerationPreferences* prefs); };  // 0x00c47e20
}
struct HashTableCtl { HashTableCtl* Reset(); };  // 0x00ba7bd0, SPGonzago/_at_00ba0000.cpp
struct TwoArrayOwner { void Free(); };           // 0x00ba8220, SPGonzago/_at_00ba0000.cpp

// ---- items of slice s00c4a850 begin (TODO(rewrite): local stubs, replace by canonical classes)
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

    void     push_back(const T& rValue)
    {
        if (mpEnd != mpCapacity) {
            T* pSlot = mpEnd;
            ++mpEnd;
            if (pSlot)
                *pSlot = rValue;
            return;
        }
        DoInsertValue(mpEnd, rValue);
    }

    void     DoInsertValue(T* pPos, const T& rValue);       // 0x00aea5d0
};
struct cPlanet {
    char     mPad000[0x13c];                                // +0x000
    void*    mpData13C;                                     // +0x13c
    char     mPad140[0x2c];                                 // +0x140
};
struct cPlanetRecord;
struct cProperty {
    void*     mpValue;                                      // +0x00
    uint32_t  mPad04;                                       // +0x04
    uint32_t  mCount;                                       // +0x08
    uint32_t  mPad0c;                                       // +0x0c
    uint16_t  mFlags;                                       // +0x10
    uint16_t  mType;                                        // +0x12

    bool*     GetBool();                                    // 0x0041e920
};
using SP::cPropertyList;
struct cSPMission;
struct cSPMissionMultiDelivery;
struct cPlanetSearch;
struct cSPMission {
    // vtable +0x00 (slots used by this slice: +0x6c, +0x128, +0x16c, +0x170, +0x188)
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
    virtual void Abort();                                   // +0x06c
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
virtual void v0bc();
virtual void v0c0();
virtual void v0c4();
virtual void v0c8();
virtual void v0cc();
virtual void v0d0();
virtual void v0d4();
virtual void v0d8();
virtual void v0dc();
virtual void v0e0();
virtual void v0e4();
virtual void v0e8();
virtual void v0ec();
virtual void v0f0();
virtual void v0f4();
virtual void v0f8();
virtual void v0fc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
virtual void v120();
virtual void v124();
    virtual bool CheckTargetValid();                        // +0x128
virtual void v12c();
virtual void v130();
virtual void v134();
virtual void v138();
virtual void v13c();
virtual void v140();
virtual void v144();
virtual void v148();
virtual void v14c();
virtual void v150();
virtual void v154();
virtual void v158();
virtual void v15c();
virtual void v160();
virtual void v164();
virtual void v168();
    virtual void OnMissionStarted();                        // +0x16c
    virtual void OnMissionSucceeded();                      // +0x170
virtual void v174();
virtual void v178();
virtual void v17c();
virtual void v180();
    virtual void v184();
    virtual void OnPropertiesLoaded();                      // +0x188

    char           mPad004[0x12c];                          // +0x004 .. +0x12f
    uint32_t       mFlags;                                  // +0x130
    char           mPad134[0x4c];                           // +0x134 .. +0x17f
    cPropertyList* mpPropertyList;                          // +0x180
    int32_t        mField184;                               // +0x184
    int32_t        mField188;                               // +0x188
    char           mPad18c[4];                              // +0x18c
    int32_t        mField190;                               // +0x190
    cVec<ResourceKey> mKeys194;                             // +0x194
    cVec<ResourceKey> mKeys1a8;                             // +0x1a8
    cVec<ResourceKey> mKeys1bc;                             // +0x1bc
    char           mPad1d0[0x20];                           // +0x1d0 .. +0x1ef
    int32_t        mStatus;                                 // +0x1f0
    void*          mpData1f4;                               // +0x1f4
    char           mPad1f8[0xc];                            // +0x1f8 .. +0x203
    int32_t        mField204;                               // +0x204
    int32_t        mField208;                               // +0x208

    char           Init();                                  // 0x00c4ad50
    void           PickGiveOnAcceptItems();                 // 0x00c4a980
    void           TriggerUIUpdate();                       // 0x00c47d80
    int32_t        Update(void* pArg);                      // 0x00c478b0
    __forceinline void* PickPlanet(cPlanetSearch* pSearch)   // 0x00c47e20
    {
        return ((s00c47e20::cSPMission*)this)->PickPlanet((s00c47e20::tGenerationPreferences*)pSearch);
    }
};
struct cSPMissionMultiDelivery : cSPMission {
    void    ReturnForRewards();                             // 0x00c4b760
    int32_t Update(void* pArg);                             // 0x00c4b7a0
    bool    IsAtDeliveryTarget(void* pPlanet, ResourceKey* pKey);   // 0x00c4bb60
    bool    InitWrapper();                                  // 0x00c4baa0
    int32_t GetCountA();                                    // 0x00c4bba0
    int32_t GetCountB();                                    // 0x00c4bbc0
};
struct cPlanetSearch {                                      // pick request built by cMissionBalance::Init
    uint32_t mKind;                                         // +0x00 (0x20 / 0x38)
    char     mPad004[0x40];                                 // +0x004

    __forceinline cPlanetSearch() { ((HashTableCtl*)this)->Reset(); }    // 0x00ba7bd0
    __forceinline ~cPlanetSearch() { ((TwoArrayOwner*)this)->Free(); }  // 0x00ba8220
};
struct cMissionBalance : cSPMission {
    bool Init();                                            // 0x00c4b7f0
};
namespace Simulator {
struct cMissionBalance {
    void**  mpVtbl;                                         // +0x000
    void**  mpVtbl04;                                       // +0x004
    char    mPad008[0x2c];                                  // +0x008 .. +0x033
    void**  mpVtbl34;                                       // +0x034
    char    mPad038[0x1b8];                                 // +0x038 .. +0x1ef
    int32_t mField1f0;                                      // +0x1f0
    int32_t mThreshold;                                     // +0x1f4

    cMissionBalance();                                      // 0x00c4b570
    long double GetBalanceFactor(void* pA, void* pB);       // 0x00c4b6c0
};
}
struct cTerraformingManager {
    ResourceKey* GetKey(ResourceKey* pOut, int32_t nLevel, int32_t nIndex, void* pPlanet);   // 0x00bbc950
    ResourceKey* GetKeyC(ResourceKey* pOut, int32_t nLevel, void* pPlanet);                  // 0x00bbca30
    int32_t      GetLevel(void* pPlanet);                   // 0x00bbce40
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct MissionThing;  // defined in SPGonzago/SPMission.cpp
float __stdcall GetFactor_c44d00(MissionThing* pTarget, bool const* pMode);  // 0x00c44d00
// ---- items of slice s00c4a850 end

// @ 0x00c4b6c0
long double Simulator::cMissionBalance::GetBalanceFactor(void* pA, void* pB)
{
    long double fResult = GetFactor_c44d00((MissionThing*)pA, (bool const*)pB);
    if (fResult <= 0.0)
        return fResult;
    void* pObject = (void*)((cBioElemSort*)pA)->SortBanners();
    void* pAvatar = ((SP::cGameNounManager*)pObject)->GetAvatar();
    if (((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)(pAvatar)))
        return -1.0f;
    if (((SimCivObject_c7_s00b8_dab0*)pA)->GetRecordType() != 1)
        return -1.0f;
    float fFactor = 1.0f;
    if (mThreshold > ((cTerraformingManager*)SP::TerraformingManager())->GetLevel(pA))
        return fFactor;
    fFactor = -1.0f;
    return fFactor;
}

// @ 0x00c4b7a0
int32_t cSPMissionMultiDelivery::Update(void* pArg)
{
    int32_t nResult = cSPMission::Update(pArg);
    if (nResult == 3 && mStatus == 0) {
        void* pPlanetData = ((cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet())->mpData13C;
        int32_t nLevel = ((cTerraformingManager*)SP::TerraformingManager())->GetLevel(pPlanetData);
        if (nLevel >= (int32_t)(uint32_t)mpData1f4)
            ReturnForRewards();
    }
    return nResult;
}

struct il2c_vc0_s00c4b7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s00c4b7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73();
    virtual int s74();
};
struct C_00c4ad50_s00c4b7f0 { int FUN_00c4ad50(); };
// @ 0x00c4b7f0
bool cMissionBalance::Init()
{
    int t21, t1047;
    bool t1054;
    int t1002 = (int)this;
    do {
        int v_l72[18];
        int il2c_f1 = 0;
        if ((unsigned char)((int)((C_00c4ad50_s00c4b7f0*)(int)this)->FUN_00c4ad50()) != (unsigned char)0) {
            if ((int)(*(int*)((char*)t1002 + 384)) != 0) {
                int v_l76;
                int t1010 = (int)((il2c_vc0_s00c4b7f0*)*(int*)((char*)t1002 + 384))->s9((int)((-115020808)), (int)(((int)((int)&v_l76))));
                if ((unsigned char)t1010 != (unsigned char)0) {
                    if (*(unsigned short*)((char*)v_l76 + 18) == 9) {
                        *(int*)((char*)t1002 + 500) = (int)(((int)(*(int*)((int)((EA::Variant*)v_l76)->GetInt()))));
                    }
                }
            }
            if (((int)((SP::cSPMission*)t1002)->GetTargetPlanet()) != 0) {
                break;
            }
            if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)((char*)t1002 + 304)))) >> 3) & (unsigned char)1) != (unsigned char)0) {
                int t1029 = (int)((SP::cSPMission_s00c4_6ab0*)t1002)->GetPlanetRecordFromTargetType((unsigned int)((int)((SP::cSPMission*)t1002)->ReadTargetPlanetType()));
                if (t1029 != 0) {
                    ((SP::cSPMission_s00c4_6ab0*)t1002)->FUN_00c47180((unsigned int)t1029);
                    break;
                }
                ((HashTableCtl*)&v_l72)->Reset();
                (v_l72[0]) = 32;
                t21 = ((int)&v_l72);
                t1047 = (int)((s00c47e20::cSPMission*)t1002)->PickPlanet((s00c47e20::tGenerationPreferences*)t21);
            } else {
                ((HashTableCtl*)&v_l72)->Reset();
                (v_l72[0]) = 56;
                t21 = ((int)&v_l72);
                t1047 = (int)((s00c47e20::cSPMission*)t1002)->PickPlanet((s00c47e20::tGenerationPreferences*)t21);
            }
            if (t1047 != 0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                ((TwoArrayOwner*)&v_l72)->Free();
            }
        }
        if (il2c_f1 == 0) {
            t1054 = false;
            return t1054;
        }
        ((SP::cSPMission_s00c4_6ab0*)t1002)->FUN_00c47180((unsigned int)t1047);
        ((TwoArrayOwner*)&v_l72)->Free();
    } while (0);
    if ((unsigned char)((int)((il2c_vc1_s00c4b7f0*)t1002)->s74()) == (unsigned char)0) {
        t1054 = false;
        return t1054;
    }
    ((SP::cSPMission*)t1002)->PickRewards();
    return true;
}
