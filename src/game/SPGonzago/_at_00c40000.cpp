// src/game/SPGonzago/_at_00c40000.cpp -- migrated from slice(s) s00c44940, s00c4dbf0, s00c4cb90, s00c4bc00, s00c4a850 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c40000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_146dd34[];
extern "C" char g_146dd44[];
extern "C" char g_146dd58[];
extern "C" char g_146dfa4[];
extern "C" char g_146dfb4[];
extern "C" char g_146dfc8[];
extern "C" char g_146e248[];   // 0x0146e248 vtbl_Simulator::cMissionEradicate
extern "C" char g_146e238[];   // 0x0146e238
extern "C" char g_146e228[];   // 0x0146e228

#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cHerd.h"
#include "SP/cSPTimer.h"
#include "SP/cSimPlanetLowLOD.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cTribe.h"
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include <new>
using SP::cGameData;
#include "cSPUIPropertyLayout.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cTribe;
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
}; }
struct cB3d3d0Obj_s0103_dcc0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void FUN_0103dcc0();  // 0x0103dcc0
};
struct cSPMissionMultiDelivery_s00c4_5b80 {  // defined in SPGonzago/SmallFunctions.cpp
    float ReadMinRange();  // 0x00c45b80
};
struct cSPMissionMultiDelivery_s00c4_5bd0 {  // defined in SPGonzago/SmallFunctions.cpp
    float ReadMaxRange();  // 0x00c45bd0
};
struct H_00c45c20 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int f();  // 0x00c45c20
};
struct MissionGameObject {  // defined in SPGonzago/SPMission.cpp
    void RegisterIds_c44b80();  // 0x00c44b80
    void UnregisterIds_c44bd0();  // 0x00c44bd0
};
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
void operator delete[](void*);  // 0x00f47380
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void RemoveToolVector194();  // 0x00c46160
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
}; }
struct cSPMissionMultiDelivery {  // defined in SPGonzago/SPMissionMultiDelivery.cpp
    void ReturnForRewards();  // 0x00c4b760
};
struct cMissionFindAliens {  // defined in SPGonzago/SPMissionFindAliens.cpp
    void ReturnForRewards();  // 0x00c55500
};
struct Mission {  // defined in SPGonzago/SPMissionStory201.cpp
    void FUN_00c5ed90(int);  // 0x00c5ed90
};
struct cPropertyObject_s00c7_5cc0 {  // defined in SPGonzago/SPPlayer.cpp
    void FUN_00c75cc0(int, int);  // 0x00c75cc0
};
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
namespace SP { class cSPSpaceTrading; }
namespace SP { ::SP::cSPSpaceTrading* SpaceTrading(); }  // 0x00b3d3d0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
extern "C" int FUN_01021240() throw(...);  // 0x01021240
typedef cSPUIPropertyLayout::cProperty cProperty;
using SP::cPropertyList;
using SP::cSPTimer;
using SP::cHerd;
using SP::cSimPlanetLowLOD;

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
struct cSPMission;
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
    void           SetTargetPlanet(void* pPlanet);          // 0x00c47180
    void           SetInitialized();                        // 0x00c4a0c0
    void           TriggerUIUpdate();                       // 0x00c47d80
    int32_t        Update(void* pArg);                      // 0x00c478b0
    void*          PickPlanet(cPlanetSearch* pSearch);      // 0x00c47e20
    uint32_t       ReadTargetPlanetType();                  // 0x00c45b40
    cPlanetRecord* GetPlanetRecordFromTargetType(uint32_t nType);   // 0x00c474b0
};
struct cPlanetSearch {                                      // pick request built by cMissionBalance::Init
    uint32_t mKind;                                         // +0x00 (0x20 / 0x38)
    char     mPad004[0x40];                                 // +0x004

    cPlanetSearch();                                        // 0x00ba7bd0
    ~cPlanetSearch();                                       // 0x00ba8220
};
struct cSPMissionAdventureBase : cSPMission {
    void* PickAdventureAsset();                             // 0x00c4b220
    bool  RerollAdventureAsset();                           // 0x00c4b250
    void  InitAdventure();                                  // 0x00c4b2b0
};
struct cStarManager {
    bool PickRandomAsset();                                 // 0x00bb7940
    cGameData* GetBannerByID(uint32_t nID);                 // 0x00ba6d80
    void* GetEmpireByID();                                  // 0x00ba9370
};
void   __fastcall FUN_00baf790(cStarManager* pThis);                    // 0x00baf790
typedef void* (__stdcall *ImpostorFn)(void*);
typedef void* (__stdcall *EmpireFn)(void*);
typedef cStarManager* (__stdcall *StarMgrKindFn)(void*, int32_t);
typedef cStarManager* (__stdcall *StarMgrPtrFn)(void*, void*);
extern "C" void   __fastcall FUN_00b7d580(void* pThis) throw(...);                            // 0x00b7d580
// ---- items of slice s00c4a850 end

// ---- items of slice s00c4bc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class IProperty;
}
namespace SP {
}
namespace SP {
struct tUShortVector {
    uint16_t* mpBegin;                                  // +0x00
    uint16_t* mpEnd;                                    // +0x04
    uint16_t* mpCapacity;                               // +0x08
};
}
namespace SP {
class cSPMissionBase_s00c4_bc00 {
public:
    void SetSerializer();                               // 0x00c2e4e0
    void TriggerUIUpdate();                             // 0x00c47d80
    void FUN_00c48db0(tUShortVector* pVector);          // 0x00c48db0

    uint8_t      pad000[0x180];                         // +0x000 .. +0x17f
    IProperty*   mpMissionKey;                          // +0x180
    uint8_t      pad184[0x6c];                          // +0x184 .. +0x1ef
    int32_t      mState;                                // +0x1f0
};
}
namespace SP {
class cSPMissionEradicate : public cSPMissionBase_s00c4_bc00 {
public:
    uint32_t GetDiseaseEffectID();
};
}
// ---- items of slice s00c4bc00 end

// ---- items of slice s00c4cb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SpaceGameGet() throw(...);                   // SpaceGameGet
extern "C" void* __cdecl GetController_00675250() throw(...);
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
extern "C" void  FUN_00fe5430(void* tribe, int a, int b);  // (reached through cTribe::FUN_00fe5430)
extern "C" void  __cdecl FUN_00676e90(void* a, int key, int n);
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct cProperty_s00c4_cb90;
struct cPropertyList_s00c4_cb90 : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 key, cProperty_s00c4_cb90** out);          // 0x24
};
struct cProperty_s00c4_cb90 {
    u8    pad00[0x12];
    short mType;                                                 // +0x12
};
struct IMission0 : VPad<27, IEmpty> {
    virtual void StartCompletedFeedbackTimer();                  // 0x06c
};
struct IMission1 : VPad<46, IMission0> {
    virtual bool SetupTargetPlanet();                            // 0x128
};
struct IMission2 : VPad<8, IMission1> {
    virtual void AddMessageHandler(u32 message);                 // 0x14c
};
struct IMission3 : IMission2 {
    virtual void RemoveMessageHandler(u32 message);              // 0x150
};
struct IMission4 : VPad<6, IMission3> {
    virtual void PreInit();                                      // 0x16c
};
struct IMissionVtbl : IMission4 {
    virtual void DataExportOnInit();                             // 0x170
};
struct IMission6 : VPad<6, IMissionVtbl> {
    virtual bool IsPhaseComplete();                              // 0x18c
};
struct cHerd;
struct cHerdPtrVector {
    cHerd** mpBegin;                                         // +0x00
    cHerd** mpEnd;                                           // +0x04
    cHerd** mpCapacity;                                      // +0x08
    void    Erase(cHerd** first, cHerd** last);              // 0x00e25bd0
};
struct cLocomotive : VPad<11, IEmpty> {
    virtual const Vector3* GetPosition();                       // 0x2c
};
class cCreatureBase {
  public:
    u8          pad000[0xc0];
    cLocomotive mLoco_c0;                                    // +0xc0 (vfptr only)
    u8          pad_c4[0x135 - 0xc4];
    bool        mbFlag_135;                                  // +0x135
    u8          pad136[0xb5e - 0x136];
    bool        mbFlag_b5e;                                  // +0xb5e
    u8          padb5f[0xb62 - 0xb5f];
    bool        mbFlag_b62;                                  // +0xb62

    int   GetEmpireID();                                     // 0x00c03180
    void* GetSpeciesProfile();                               // 0x00c0bbd0
    int   GetDamageState();                                  // 0x008e7f80
    void* GetHerd();                                         // 0x00c04590
};
struct cSpaceGame {
    void    FUN_01005d80(int a, int b);                      // 0x01005d80
};
struct cNounObj {                                            // object returned by NounManager::FUN_00f67d90
};
struct c6_75250Obj {                                       // object returned by GetController_00675250
};
struct cB3d3d0Obj {                                          // object returned by FUN_00b3d3d0
};
struct cPlanetEco {                                          // object stored at planet+0x13c
    u8     pad000[0xbc];
    Vector3*  mpVecA_bc;                                        // +0xbc
    Vector3*  mpVecAEnd_c0;                                     // +0xc0
    u8     padC4[0xd0 - 0xc4];
    Vector3*  mpVecB_d0;                                        // +0xd0
    Vector3*  mpVecBEnd_d4;                                     // +0xd4
    void   SetBiostabilizer(void* key);                      // 0x00b8e040
};
class cPlanet_s00c4_cb90 {
  public:
    u8                pad000[0x13c];
    cPlanetEco*       mpEco_13c;                             // +0x13c
    cSimPlanetLowLOD* GetSim();                              // 0x008414c0
    bool              HasAnimalSpecies(void* species);       // 0x00c70d10
    int               FUN_00c70fb0();                        // 0x00c70fb0
    void*             GetRandomPlantSpecies();               // 0x00c70c90
    float             FUN_00c709d0();                        // 0x00c709d0
    float             FUN_00c70a20();                        // 0x00c70a20
    void              FUN_00c70a00(float f);                 // 0x00c70a00
    void              FUN_00c70a50(float f);                 // 0x00c70a50
};
class cSPMission_s00c4_cb90 : public IMission6 {
  public:
    u8             pad004[0x20];                             // +0x04
    u32            mPoliticalID_24;                          // +0x24
    u8             pad028[0x16c - 0x28];                     // +0x28 (handler sub-object at +0x34)
    void*          mpTargetSpecies_16c;                      // +0x16c
    u32            mUnk170_170;                              // +0x170
    u8             pad174[0x180 - 0x174];                    // +0x174
    cPropertyList_s00c4_cb90* mpPropList_180;                           // +0x180

    cPlanet_s00c4_cb90* GetTargetPlanet();                              // 0x00970b30
    int      Update(int delta);                              // 0x00c478b0
    void     UpdateEventLog(int a, int b);                   // 0x00c4c4b0
    void     ValidateProgressEvent();                        // 0x00c44f20
    void     UnkC690(void* p);                               // 0x00c4c690
    void     UnkC790(void* p);                               // 0x00c4c790
    void     UnkC610(int v);                                 // 0x00c4c610
    void     UnkC2e4e0();                                    // 0x00c2e4e0
    void     UnkC46b80();                                    // 0x00c46b80
    int      GetDiseaseEffectID();                           // 0x00c4bd60
};
class cSPMissionBiosphere : public cSPMission_s00c4_cb90 {
  public:
    u8             pad184[0x1f0 - 0x184];                    // +0x184
    int            mState_1f0;                               // +0x1f0
    u32            mEventID_1f4;                             // +0x1f4
    int            mThreshold_1f8;                           // +0x1f8
    int            mThreshold_1fc;                           // +0x1fc
    int            mCount_200;                               // +0x200
    int            mCount_204;                               // +0x204
    int            mCount_208;                               // +0x208
    int            mCount_20c;                               // +0x20c
    int            mCount_210;                               // +0x210
    u8             pad214[0x218 - 0x214];                    // +0x214
    cSPTimer       mTimer_218;                               // +0x218
    cHerdPtrVector mHerds_248;                               // +0x248

    char FindClosestDiseasedAnimal(void* outHerd, Vector3* outPos);   // 0x00c4cb90 (ret 8)
    int  FailCurrentPhase();                                       // 0x00c4ccd0
    void OnPlanetDeactivate();                                     // 0x00c4d050
    int  UpdateStateMachine(int delta);                            // 0x00c4d150 (ret 4)
    void ReportEventLate();                                        // 0x00c4d830
    void ReportEventEarly();                                       // 0x00c4d920
    void TriggerHerbivoreBonus();                                  // 0x00c4da10
    void BeginHerbivorePhase();                                    // 0x00c4db40
    void GetPropertyInstance(void* key, int* out);                 // 0x00c4db90 (ret 8)
};
struct cMissionKeys {
    u8   pad000[0x200];
    int* mpKeys_200;                                         // +0x200
    int* mpKeysEnd_204;                                      // +0x204
    char ContainsKey(int key);                               // 0x00c4db00 (ret 4)
};
// ---- items of slice s00c4cb90 end

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_010212a0();
extern "C" int   __fastcall FUN_00b8de30(int a);
extern "C" void* __cdecl FUN_00ffbe50();
struct FnFfbfc0 {
    float f();   // 0x00ffbfc0 cSPSimulatorPlayerUFO::GetMaxTravelDistance, thiscall
};
struct FnAe6970 {
    void f();   // 0x00ae6970 RefVector::Destroy, thiscall
};
struct FnC344f0 {
    char f(void* vec, void* b);   // 0x00c344f0 cEmpire::CollectColonizable, thiscall ret 8
};
extern "C" void  __cdecl FUN_00c4dbe0(void* vec, void* val);        // eastl push_back
extern "C" void  __cdecl FUN_00c4db30(void* self, int a);
extern "C" int   __cdecl FUN_01021080();
struct FnCe6950 {
    int f();   // 0x00ce6950 cStarRecordRef::GetCommContext, thiscall
};
extern "C" float __stdcall FUN_00c44d00(int a, int b);   // 0x00c44d00, ret 8, no this
extern "C" int   __fastcall FUN_00bb9ae0x(int p);
extern "C" int   __fastcall FUN_00801920(int p);
extern "C" int   __fastcall FUN_00b8dab0x(int p);
extern "C" char  __fastcall FUN_00fefe90x(int a, int b, int c);
extern "C" void* __fastcall FUN_00b3d430x(int p);
extern "C" char  __fastcall FUN_00bbe5c0x(int p);
extern "C" int   __cdecl FUN_00c5c5e0x(int p);                        // cCivData::GetCities -> float[3]
extern "C" void  __cdecl FUN_00b3d2a0x(void* a, void* b, void* c);
extern "C" void  __cdecl FUN_00bb1080x(void* a, void* b, void* c);
extern "C" char  __cdecl FUN_00bb9af0x(int a);
extern "C" char  __cdecl FUN_00bb9c90x(void* p);
extern "C" void* __cdecl FUN_00bba790x(int p);
extern "C" void  __cdecl FUN_00bb4af0x(void* a, void* b);
extern "C" void  __cdecl FUN_00b3d2a0y(void* a, void* b);
struct FnC70b20 {
    char f(void* player, int flag);   // 0x00c70b20, thiscall ret 8
};
extern "C" int   __cdecl FUN_00c487d0(void* self, int key, void* out);
extern "C" void  __cdecl FUN_00c48d40(void* self, void* out);
extern float gNegOneF;   // 0x013eb1bc  -1.0f
extern "C" float DAT_01485720;   // 0x01485720   1.0f
extern float gZeroF;     // 0x01485378   0.0f
float gHugeF = 3.402823466e+38f;     // 0x0146dfa0   3.4028235e+38f
extern "C" char g_1601760[];   // cRandomGlobal
struct FnA68fb0 {
    u32 f(int n);   // 0x00a68fb0 RandomUint32Uniform, thiscall ret 4
};
extern "C" void  __cdecl FUN_00ba6310x(void* self, u32 a, int b);
namespace SP {
class ThisStubs
{
  public:
    void  A();               // 0x00c48e90 cGenericPressureEvent ctor
    void  B();               // 0x00c47680 cSPMission dtor
    bool  Init();            // 0x00c4ad50
    bool  IsActive();        // 0x00c44c80
    u32   ReadTargetType();  // 0x00c45b40
    int   CalcDuration();    // 0x00c45a10
    void  BaseInitA();       // 0x00c44b80
    void  BaseInitB();       // 0x00c44bd0
    void  SetSerializer();   // 0x00c2e4e0
    void  GetText(int key, void* out);   // 0x00c487d0
    void  GetUITitle(void* out);         // 0x00c48d40
    void* PickPlanet(void* a);           // 0x00c47e20
    int   Update(int a);                 // 0x00c478b0
    void  SetText(void* a);              // 0x0057cb60 eastl wstring operator=
    void  vt14c(int a);                  // mission list register
    void  vt150(int a);                  // mission list register
    void  RemoveEvent();                 // 0x00dd6d10 cSPUIEventLog::RemoveEvent
    bool  RegisterCallback();            // 0x00dd6b20 cSPUIEventLog::RegisterCallback
    void  MoveNestInit(void* a, void* b);  // 0x00c4db90
    bool  GetTagString(int tag, void* out); // 0x00c491c0 cSPMission::GetTagString
    int   HandleMessage(u32 msg, void* arg);  // 0x00c4a6b0 cSPMission::HandleMessage, thiscall ret 8
};
}
namespace SP {
class cMission
{
  public:
    unsigned char pad000[0x44];
    u32    mField44;               // 0x44
    unsigned char pad048[0x78 - 0x48];
    u32    mField78;               // 0x78
    unsigned char pad07c[0x80 - 0x7c];
    int    mDuration80;            // 0x80
    unsigned char pad084[0x14c - 0x84];
    void*  mp14c;                  // 0x14c  eastl wstring (UI text)
    unsigned char pad150[0x180 - 0x150];
    void*  mp180;                  // 0x180  property list
    unsigned char pad184[0x1bc - 0x184];
    int    mField1bc;              // 0x1bc
    unsigned char pad1c0[0x1c4 - 0x1c0];
    int    mField1c4;              // 0x1c4
    int    mCounter1c8;            // 0x1c8
    unsigned char pad1cc[0x1f0 - 0x1cc];
    int    mField1f0;              // 0x1f0
    unsigned char pad1f4[0x1f8 - 0x1f4];
    int    mCount1f8;              // 0x1f8
    int    mCount1fc;              // 0x1fc
    unsigned char pad200[0x204 - 0x200];
    int    mNum204;                // 0x204
    int    mNum208;                // 0x208
    unsigned char pad20c[0x218 - 0x20c];
    int    mNum218;                // 0x218 (=-1 sentinel)
    int    mNum21c;                // 0x21c (=-1 sentinel)

    void* vtbl() { return *(void**)this; }
};
}
// ---- items of slice s00c4dbf0 end

// ---- items of slice s00c44940 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Point3_s00c4_4940 {
    float x, y, z;

    Point3_s00c4_4940(const Point3_s00c4_4940& o) : x(o.x), y(o.y), z(o.z) {}
};
struct PointVector_s00c4_4940 {
    Point3_s00c4_4940* mpBegin;     // +0x0
    Point3_s00c4_4940* mpEnd;       // +0x4
    Point3_s00c4_4940* mpCapacity;  // +0x8

    void DoInsertValue(Point3_s00c4_4940* position, const Point3_s00c4_4940& value);  // 0x004b5ad0

    void push_back(const Point3_s00c4_4940& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Point3_s00c4_4940(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
extern "C" PointVector_s00c4_4940 g_PointList_s00c4_4940;  // 0x0168e81c
// ---- items of slice s00c44940 end

// @ 0x00c44940
void AddPoint_s00c4_4940(Point3_s00c4_4940 p)
{
    g_PointList_s00c4_4940.push_back(p);
}

// @ 0x00c4b220
void* cSPMissionAdventureBase::PickAdventureAsset()
{
    const StarMgrKindFn starMgrKind = (StarMgrKindFn)&SP::StarManager;
    starMgrKind(&mpData1f4, 0)->PickRandomAsset();
    return mpData1f4;
}

// @ 0x00c4b250
bool cSPMissionAdventureBase::RerollAdventureAsset()
{
    void* pOld = mpData1f4;
    const StarMgrKindFn starMgrKind = (StarMgrKindFn)&SP::StarManager;
    bool bResult = starMgrKind(&mpData1f4, 0)->PickRandomAsset();
    if (mpData1f4 != pOld) {
        cPlanet* pPlanet = ((cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet());
        void* pPlanetData = pPlanet->mpData13C;
        const EmpireFn empireFn = (EmpireFn)&SP::GetPlayerEmpire;
        void* pAssetRef = empireFn(mpData1f4);
        const StarMgrPtrFn starMgrPtr = (StarMgrPtrFn)&SP::StarManager;
        FUN_00baf790(starMgrPtr(pPlanetData, pAssetRef));
        const ImpostorFn impostorFn = (ImpostorFn)&SP::PlanetImpostorManager;
        FUN_00b7d580(impostorFn(pPlanet));
    }
    return bResult;
}

// @ 0x00c4bda0
namespace SP {
void __fastcall FUN_00c4bda0(cSPMissionEradicate* this_, int unused, void* pOut)
{
    SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)this_->mpMissionKey, 0xff60c676, (EA::ResourceMan::Key*)pOut);
}
}  // namespace SP

// @ 0x00c4bdc0
namespace SP {
struct Vec3Range_s00c4_bdc0 { Vector3* mpBegin; Vector3* mpEnd; };
float g_168f5e8 = 0.0f;   // 0x0168f5e8
float g_168f5ec = 0.0f;   // 0x0168f5ec
float g_168f5f0 = 0.0f;   // 0x0168f5f0
float g_146da4c = 3.402823466e+38f;   // 0x0146da4c

// the element of the range nearest to *p (a default point when the range is empty)
Vector3 __cdecl FUN_00c4bdc0(const Vec3Range_s00c4_bdc0* range, const Vector3* p)
{
    Vector3 best;
    best.x = g_168f5e8;
    best.y = g_168f5ec;
    best.z = g_168f5f0;
    float bestDist = g_146da4c;
    for (const Vector3* it = range->mpBegin; it != range->mpEnd; ++it) {
        float dx = it->x - p->x;
        float dz = it->z - p->z;
        float dy = it->y - p->y;
        float d = dz * dz + dx * dx + dy * dy;
        if (d < bestDist) {
            best = *it;
            bestDist = d;
        }
    }
    return best;
}
}  // namespace SP

// @ 0x00c4d830
void cSPMissionBiosphere::ReportEventLate()
{
    ((MissionGameObject*)this)->RegisterIds_c44b80();
    switch (mEventID_1f4) {
    case 0x24baa909u: AddMessageHandler(0xf46092da); break;
    case 0x4bf9b404u: AddMessageHandler(0xf46092d4); break;
    case 0x519c1e5du: AddMessageHandler(0xf46092d8); break;
    case 0x60678523u: AddMessageHandler(0x04445d43); break;
    case 0x89f8a63au: AddMessageHandler(0xf46092d5); break;
    case 0xd91d5c7bu: AddMessageHandler(0xf46092db); break;
    case 0xda05d5c1u: AddMessageHandler(0xf46092c1); break;
    case 0xf9f35d90u: AddMessageHandler(0x04446533); break;
    }
}

// @ 0x00c4d920
void cSPMissionBiosphere::ReportEventEarly()
{
    ((MissionGameObject*)this)->UnregisterIds_c44bd0();
    switch (mEventID_1f4) {
    case 0x24baa909u: RemoveMessageHandler(0xf46092da); break;
    case 0x4bf9b404u: RemoveMessageHandler(0xf46092d4); break;
    case 0x519c1e5du: RemoveMessageHandler(0xf46092d8); break;
    case 0x60678523u: RemoveMessageHandler(0x04445d43); break;
    case 0x89f8a63au: RemoveMessageHandler(0xf46092d5); break;
    case 0xd91d5c7bu: RemoveMessageHandler(0xf46092db); break;
    case 0xda05d5c1u: RemoveMessageHandler(0xf46092c1); break;
    case 0xf9f35d90u: RemoveMessageHandler(0x04446533); break;
    }
}

// @ 0x00c4da10
void cSPMissionBiosphere::TriggerHerbivoreBonus()
{
    UnkC46b80();
    u32 ev = 0xa5656e84;
    switch (mEventID_1f4) {
    case 0x24baa909u: ev = 0xd9c806e4; break;
    case 0x4bf9b404u: ev = 0x50fee6bf; break;
    case 0x519c1e5du: ev = 0x9ce4639c; break;
    case 0x60678523u: ev = 0xb436c0bc; break;
    case 0x89f8a63au: ev = 0xb40d2187; break;
    case 0xd91d5c7bu: ev = 0xcf6c2ab4; break;
    case 0xda05d5c1u: ev = 0xb7cb9f7a; break;
    case 0xf9f35d90u: ev = 0x2b35f523; break;
    }
    ((cPropertyObject_s00c7_5cc0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75cc0(0x2db6dad3, ev);
    ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x1e, 1);
    ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0x4a559e78, 1);
    ((cSpaceGame*)SpaceGameGet())->FUN_01005d80(0, 1);
    ((::cB3d3d0Obj_s0103_dcc0*)SP::SpaceTrading())->FUN_0103dcc0();
}

// @ 0x00c4db00
char cMissionKeys::ContainsKey(int key)
{    int n = (int)((char*)mpKeysEnd_204 - (char*)mpKeys_200);
    int i = 0;
    if (n >> 2 > 0) {
        _ReadWriteBarrier();
        while (i < n >> 2) {
            if (mpKeys_200[i] == key)
                return true;
            i++;
        }
    }
    return false;
}

// @ 0x00c4db40
void cSPMissionBiosphere::BeginHerbivorePhase()
{
    UnkC2e4e0();
    if (mState_1f0 == 1)
        return;
    StartCompletedFeedbackTimer();
    if (mState_1f0 != 1) {
        mState_1f0 = 1;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
}

// @ 0x00c4db90
void cSPMissionBiosphere::GetPropertyInstance(void* key, int* out)
{
    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)mpPropList_180, 0xf924ed01, (unsigned int*)key);
    cPropertyList_s00c4_cb90* prop = mpPropList_180;
    if (!prop)
        return;
    cProperty_s00c4_cb90* p;
    if (prop->GetProperty(0xf924ed02, &p))
        if (p->mType == 10)
            *out = *((EA::Variant*)p)->GetUint32();
}

// @ 0x00c4dbf0
void* __fastcall FUN_00c4dbf0(void* ecx_this, void* edx)
{
    ((SP::ThisStubs*)ecx_this)->A();
    int zero = 0;
    *(int*)((char*)ecx_this + 0x1f0) = zero;
    *(int*)((char*)ecx_this + 0x1f4) = zero;
    *(int*)((char*)ecx_this + 0x1f8) = zero;
    *(int*)((char*)ecx_this + 0x1fc) = zero;
    *(void**)ecx_this = (void*)g_146dd58;
    *(void**)((char*)ecx_this + 4) = (void*)g_146dd44;
    *(void**)((char*)ecx_this + 0x34) = (void*)g_146dd34;
    _ReadWriteBarrier();
    *(void**)((char*)ecx_this + 0x200) = (void*)zero;
    *(void**)((char*)ecx_this + 0x204) = (void*)0;
    *(void**)((char*)ecx_this + 0x208) = (void*)0;
    return ecx_this;
}

// @ 0x00c4dca0
void* __fastcall FUN_00c4dca0(void* ecx_this, void* edx, u8 flags)
{
    void* p = *(void**)((char*)ecx_this + 0x200);
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    ((SP::ThisStubs*)ecx_this)->B();
    if (flags & 1)
        operator delete[](ecx_this);
    return ecx_this;
}

// @ 0x00c4dce0
char __fastcall FUN_00c4dce0(void* ecx_this, void* edx)
{
    if (!((SP::ThisStubs*)ecx_this)->Init())
        return 0;
    ((SP::ThisStubs*)ecx_this)->MoveNestInit((char*)ecx_this + 0x1f4, (char*)ecx_this + 0x1f8);
    ((SP::cSPMission*)ecx_this)->PickRewards();
    return 1;
}

// @ 0x00c4dd10
void __fastcall FUN_00c4dd10(void* ecx_this, void* edx, u32 msg, void* arg)
{
    SP::cMission* self = (SP::cMission*)ecx_this;
    if (msg < 0x4446534u) {
        if (msg != 0x4446533u && msg != 0x4445d43u) {
            ((SP::ThisStubs*)ecx_this)->HandleMessage(msg, arg);
            return;
        }
    } else if (msg != 0xf46092c1u && msg != 0xf46092d4u && msg != 0xf46092d5u &&
               msg != 0xf46092d8u && msg != 0xf46092dau && msg != 0xf46092dbu) {
        ((SP::ThisStubs*)ecx_this)->HandleMessage(msg, arg);
        return;
    }
    enum { kDefault, kIncrement, kCompare, kAddThenCompare };
    int action = kIncrement;
    if (msg == 0xf46092d4u) {
        u32 key = *(u32*)((char*)arg + 8);
        if (((cMissionKeys*)((char*)ecx_this - 0x34))->ContainsKey(key))
            return;  // fallthrough to HandleMessage
        FUN_00c4dbe0((char*)ecx_this + 0x1cc, &key);   // push_back
    } else if (msg == 0xf46092dau) {
        int v = *(int*)((char*)arg + 8);
        action = kDefault;
        if (v >= 1) {
            self->mCounter1c8 += v;
            action = kCompare;
        }
    } else if (msg == 0xf46092dbu) {
        action = kDefault;
        if (FUN_01021080() == 0 && FUN_010212a0() != 0) {
            int ctx = (int)FUN_010212a0();
            u32 found = ((FnCe6950*)ctx)->f();
            if (!((cMissionKeys*)((char*)ecx_this - 0x34))->ContainsKey(found)) {
                FUN_00c4dbe0((char*)ecx_this + 0x1cc, &found);
                action = kIncrement;
            }
        }
    } else if (msg == 0xf46092c1u) {
        int a0 = *(int*)((char*)arg + 0x20);
        int a1 = *(int*)((char*)arg + 0x28);
        if (*(int*)((char*)arg + 8) == 0) {
            int ctx = (int)SP::GetPlayerEmpire();
            int found = ((FnCe6950*)ctx)->f();
            if (a1 != found)
                action = kAddThenCompare;
        } else {
            int v = *(int*)((char*)arg + 0x10);
            if (v == (int)0xb978c47a || v == 0x7ecbe6f5)
                self->mCounter1c8 -= a0;
            action = kDefault;
        }
    }
    if (action == kAddThenCompare) {
        int a0 = *(int*)((char*)arg + 0x20);
        self->mCounter1c8 += a0;
        action = kCompare;
    } else if (action == kIncrement) {
        FUN_00c4db30(ecx_this, 1);
        self->mCounter1c8 += 1;
        action = kCompare;
    }
    if (action == kCompare) {
        if ((u32)self->mField1c4 > (u32)self->mCounter1c8)
            ((cSPMission_s00c4_7a10*)((char*)ecx_this - 0x34))->TriggerUIUpdate();
        else
            ((cSPMissionMultiDelivery*)((char*)ecx_this - 0x34))->ReturnForRewards();
    }
    ((SP::ThisStubs*)ecx_this)->HandleMessage(msg, arg);
}

// @ 0x00c4deb0
bool __fastcall FUN_00c4deb0(void* ecx_this, void* edx, int tag, eastl::basic_string<wchar_t>* out)
{    if (tag == 0x649ad9de) {
        SP::cMission* self = (SP::cMission*)ecx_this;
        out->sprintf(L"%d", self->mCount1f8 - self->mCount1fc);
        return true;
    }
    return ((SP::ThisStubs*)ecx_this)->GetTagString(tag, out);
}

// @ 0x00c4def0
void* __fastcall FUN_00c4def0(void* ecx_this, void* edx)
{
    ((SP::ThisStubs*)ecx_this)->A();
    int zero = 0;
    *(int*)((char*)ecx_this + 0x1f0) = zero;
    *(char*)((char*)ecx_this + 0x1f4) = 0;
    *(char*)((char*)ecx_this + 0x1f5) = 0;
    *(void**)ecx_this = (void*)g_146dfc8;
    *(void**)((char*)ecx_this + 4) = (void*)g_146dfb4;
    *(void**)((char*)ecx_this + 0x34) = (void*)g_146dfa4;
    return ecx_this;
}

// @ 0x00c4e0f0
void __fastcall FUN_00c4e0f0(void* ecx_this, void* edx, u32 msg, void* arg)
{
    SP::cMission* self = (SP::cMission*)ecx_this;
    switch (msg) {
    case 0x248975f:
        if (self->mField44 != 0x398aca5e)
            break;
        if (!self->mField1bc)
            ((cSPMission_s00c4_5860*)((char*)self - 0x34))->RemoveToolVector194();
        // Fall through to refresh after removing the tools.
    case 0x2489766:
    case 0x248976a:
    case 0x490d429:
        if (self->mField44 == 0x398aca5e && !self->mField1bc)
            ((cSPMission_s00c4_7a10*)((char*)self - 0x34))->TriggerUIUpdate();
        break;
    }
    ((SP::ThisStubs*)self)->HandleMessage(msg, arg);
}

struct cNoun_s00c4_e280 {
    int FUN_00801920();                                    // 0x00801920 (thiscall)
};
struct cPlanetRec_s00c4_e280 {
    cNoun_s00c4_e280* FUN_00b8de30();                      // 0x00b8de30 (thiscall)
    int FUN_00b8dab0();                                    // 0x00b8dab0 (thiscall)
};
struct cTerraformMgr_s00c4_e280 {
    char FUN_00bbe5c0(cPlanetRec_s00c4_e280* planet);      // 0x00bbe5c0 (thiscall)
};
extern "C" char __cdecl FUN_00fefe90(cPlanetRec_s00c4_e280* planet, int* a, int* b);   // 0x00fefe90
struct cToolScore_s00c4_e280 {
    char pad000[0x130];
    u32  mFlags130;                                        // +0x130
    char pad134[0x1f4 - 0x134];
    char mbInvert1f4;                                      // +0x1f4
    float FUN_00c4e280(cPlanetRec_s00c4_e280* planet, int a3);
};
// @ 0x00c4e280
float cToolScore_s00c4_e280::FUN_00c4e280(cPlanetRec_s00c4_e280* planet, int a3)
{
    float r = FUN_00c44d00((int)planet, a3);
    if (0.0f >= r)
        return r;
    cNoun_s00c4_e280* noun = planet->FUN_00b8de30();
    if ((((SP::cSPEditorVerbIcon*)noun)->GetState() != 1 && noun->FUN_00801920() != 0) ||
        ((SP::cGameNounManager*)noun)->GetAvatar() != (SP::cSPCreatureAnimal*)-1)
        return gNegOneF;
    int kind = planet->FUN_00b8dab0();
    if (kind != 1)
        return gNegOneF;
    if (((u8)(mFlags130 >> 3) & (u8)kind) != 0) {
        int b, a;
        if (!FUN_00fefe90(planet, &a, &b))
            return gNegOneF;
    }
    char c = ((cTerraformMgr_s00c4_e280*)SP::TerraformingManager())->FUN_00bbe5c0(planet);
    if (mbInvert1f4 != 0)
        return c ? DAT_01485720 : gNegOneF;
    return !c ? DAT_01485720 : gNegOneF;
}

// @ 0x00c4e570
void* __fastcall FUN_00c4e570(void* ecx_this, void* edx, u32* a)
{
    SP::ThisStubs* self = (SP::ThisStubs*)ecx_this;
    u32* p = a;
    void* chosen = 0;
    if (*(u32*)((char*)ecx_this + 0x78) == 0x398aca5eu) {
        float minR = ((cSPMissionMultiDelivery_s00c4_5b80*)self)->ReadMinRange();
        float maxR = ((cSPMissionMultiDelivery_s00c4_5bd0*)self)->ReadMaxRange();
        int numJumps = ((H_00c45c20*)self)->f();
        u32 r1 = p[1];

        // query block (0x1ff1 / r1 / 4 / -1,-1,-1 / jumps)
        int   q0 = 0x1ff1;
        u32   q1 = r1;
        int   q2 = 4;
        float qmin = gNegOneF, qmax = gNegOneF, qtravel = gNegOneF;
        int   qjumps = 0;
        (void)qjumps;
        if (0.0f <= minR)
            qmin = minR;
        if (maxR > gZeroF)
            qmax = maxR;
        qtravel = ((FnFfbfc0*)FUN_00ffbe50())->f();
        qjumps = numJumps;

        float hostPos[3];      // esp+0x30/34/38
        void* civ = (void*)((SP::cSPMission_s00c4_6ab0*)self)->GetPlanetRecordFromTargetType(0);      // esp+0x54
        (void)civ;
        float* cp = (float*)FUN_00c5c5e0x((int)p);     // GetCities -> float[3]
        hostPos[0] = cp[0];
        hostPos[1] = cp[1];
        hostPos[2] = cp[2];

        // build the star-record vector
        struct Vec { void* b; void* e; void* c; };
        Vec planetVec;
        planetVec.b = 0; planetVec.e = 0; planetVec.c = 0;
        FUN_00b3d2a0x(hostPos, &q0, &planetVec);
        FUN_00bb1080x(hostPos, &q0, &planetVec);

        void** pv = (void**)planetVec.b;
        void** endv = (void**)planetVec.e;
        int n = (int)((char*)endv - (char*)pv) / 4;
        float bestTravel = gHugeF;
        float bestDist = gNegOneF;
        void* bestStar = 0;
        for (int i = 0; i < n; ++i) {
            void* star = pv[i];
            if (FUN_00bb9af0x(1))
                continue;
            int bit = FUN_00bb9ae0x((int)star) & 0x1f;
            if ((p[1] & (1u << bit)) == 0)
                continue;
            if (bestStar == star)
                continue;
            float* sp = (float*)FUN_00c5c5e0x((int)star);
            float dx = hostPos[0] - sp[0];
            float dy = hostPos[1] - sp[1];
            float dz = hostPos[2] - sp[2];
            float dist = dz * dz + dy * dy + dx * dx;
            if (!FUN_00bb9c90x(star)) {
                FUN_00b3d2a0y(star, p);
                FUN_00bb4af0x(star, p);
            }
            void** pl = (void**)FUN_00bba790x((int)star);
            int m = (int)((char*)pl[1] - (char*)pl[0]) / 4;
            for (int j = 0; j < m; ++j) {
                int planet = *(int*)((char*)pl[0] + j * 4);
                int pb = (*(int*)(planet + 0x28)) & 0x1f;
                if ((*p & (1u << pb)) == 0)
                    continue;
                int pb2 = FUN_00b8dab0x(planet) & 0x1f;
                if ((p[2] & (1u << pb2)) == 0)
                    continue;
                int t1 = 0, t2 = 0;
                float travel = (*(float(__thiscall**)(void*, int, void*))(*(char**)ecx_this + 0x184))(ecx_this, planet, &t1);
                (void)t2;
                if (travel <= 0.0f)
                    continue;
                bool better;
                if (travel == bestDist)
                    better = (dist < bestTravel);
                else
                    better = (bestDist < travel);
                if (better) {
                    bestTravel = dist;
                    bestDist = travel;
                    bestStar = star;
                }
            }
        }

        // tear down the vector
        for (void** it = pv; it < endv; ++it) {
            if (*it)
                (*(void(__thiscall**)(void*))(*(char**)*it + 4))(*it);
        }
        if (planetVec.b && *((int*)planetVec.b - 1) != 0)
            operator delete[](planetVec.b);

        chosen = bestStar;
    }
    if (!chosen)
        chosen = self->PickPlanet(a);
    if (*(u32*)((char*)ecx_this + 0x78) == 0x398aca5eu && chosen) {
        u32 keys[13];
        keys[0] = 0xb4fe6c1d; keys[1] = 0xef9a0e5d; keys[2] = 0x6c836e17; keys[3] = 0x6fbf28c4;
        keys[4] = 0x09f1a11b; keys[5] = 0x7fb9baf3; keys[6] = 0xcb3c5ecb; keys[7] = 0x524a8dc4;
        keys[8] = 0xd84910a0; keys[9] = 0xdf5be6d5; keys[10] = 0x4c7c77a7; keys[11] = 0x618e762a;
        keys[12] = 0x1b917be2;
        u32 idx = ((FnA68fb0*)g_1601760)->f(13);
        u32 key = keys[idx];
        FUN_00b3d2a0y(chosen, (void*)key);
        FUN_00ba6310x(chosen, key, 0xa6);
    }
    return chosen;
}

// @ 0x00c4e9a0
int __fastcall FUN_00c4e9a0(void* ecx_this, void* edx, int a)
{
    SP::ThisStubs* self = (SP::ThisStubs*)ecx_this;
    int r = self->Update(a);
    if (r != 3)
        return r;
    int owner = ((SP::cMission*)ecx_this)->mField1f0;
    if (owner == 0) {
        bool ok;
        if (((SP::cMission*)ecx_this)->mField78 == 0x398aca5eu) {
            void* v[3];
            v[0] = 0; v[1] = 0; v[2] = 0;
            ((FnC344f0*)SP::GetPlayerEmpire())->f(v, 0);
            int cnt = (int)((char*)v[1] - (char*)v[0]) / 4;
            ok = cnt > 1;
            ((FnAe6970*)v)->f();
        } else {
            void* player = SP::GetPlayerEmpire();
            ok = ((FnC70b20*)((SP::cSPMission*)self)->GetTargetPlanet())->f(player, 0) != 0;
        }
        if (!ok)
            return 3;
        if (*(u8*)((char*)ecx_this + 0x1f5) != 0) {
            ((Mission*)self)->FUN_00c5ed90(1);
            return 3;
        }
    } else if (owner != 1) {
        return 3;
    } else {
        void* player = SP::GetPlayerEmpire();
        if (!((FnC70b20*)((SP::cSPMission*)self)->GetTargetPlanet())->f(player, 1))
            return 3;
    }
    ((cMissionFindAliens*)self)->ReturnForRewards();
    return 3;
}

struct C_0057cb60_s00c4ea70 { int FUN_0057cb60(unsigned int); };  // eastl wstring assign
struct C_00970b30_s00c4ea70 { int FUN_00970b30(); };               // cSPMission::GetTargetPlanet
struct C_00b8de30_s00c4ea70 { int FUN_00b8de30(); };               // cPlanetRec method
struct C_00c487d0_s00c4ea70 { void FUN_00c487d0(unsigned int, unsigned int); };  // cSPMission::GetText
struct C_00c48d40_s00c4ea70 { void FUN_00c48d40(unsigned int); };  // cSPMission::GetUITitle
struct C_01021080_s00c4ea70 { int FUN_01021080(); };               // cSPLivingUniverse::GetUniverseContext

// @ 0x00c4ea70
extern "C" void __fastcall FUN_00c4ea70(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1056;
    int t1063;
    int t1066;
    int t1069;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1084;
    int t1091;
    int t1092;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 332));
    t1005 = (int)(t1003 + (int)332);
    if (t1004 == (int)*(int*)((char*)(t1005) + 4)) {
        if ((int)*(int*)((char*)(t1003) + 496) == (int)0) {
            if ((int)*(int*)((char*)(t1003) + 120) == (int)965397086) {
                t1007 = (int)((C_01021080_s00c4ea70*)((int)(self)))->FUN_01021080();
                if (t1007 == (int)1) {
                    t1010 = (int)FUN_010212a0();
                    t1013 = (int)(t1010);
                    if (t1013 != (int)0) {
                        t1014 = (int)(t1003);
                        t1015 = (int)((C_00970b30_s00c4ea70*)(t1014))->FUN_00970b30();
                        if (t1015 != (int)0) {
                            t1018 = (int)(t1003);
                            t1019 = (int)((C_00970b30_s00c4ea70*)(t1018))->FUN_00970b30();
                            t1022 = (int)(*(int*)((char*)(t1019) + 316));
                        } else {
                            t1022 = (int)((int)0);
                        }
                        if (t1013 == t1022) {
                            t1023 = (int)((int)(a4));
                            t1024 = (int)(t1003);
                            ((C_00c487d0_s00c4ea70*)(t1024))->FUN_00c487d0((unsigned int)((int)2031942262), (unsigned int)(t1023));
                            t1028 = (int)(t1005);
                            ((C_0057cb60_s00c4ea70*)(t1028))->FUN_0057cb60((unsigned int)(t1023));
                            return;
                        }
                    }
                    t1035 = (int)FUN_01021240();
                    t1038 = (int)(t1003);
                    t1039 = (int)(t1035);
                    t1040 = (int)((C_00970b30_s00c4ea70*)(t1038))->FUN_00970b30();
                    if (t1040 != (int)0) {
                        t1043 = (int)(t1003);
                        t1044 = (int)((C_00970b30_s00c4ea70*)(t1043))->FUN_00970b30();
                        t1047 = (int)(*(int*)((char*)(t1044) + 316));
                        t1048 = (int)((C_00b8de30_s00c4ea70*)(t1047))->FUN_00b8de30();
                    } else {
                        t1048 = (int)((int)0);
                    }
                    if (t1039 != (int)0) {
                        if (t1039 == t1048) {
                            t1051 = (int)((int)(a4));
                            t1052 = (int)(t1003);
                            ((C_00c487d0_s00c4ea70*)(t1052))->FUN_00c487d0((unsigned int)((int)1671367424), (unsigned int)(t1051));
                            t1056 = (int)(t1005);
                            ((C_0057cb60_s00c4ea70*)(t1056))->FUN_0057cb60((unsigned int)(t1051));
                            return;
                        }
                    }
                } else {
                    t1063 = (int)FUN_01021080();
                    if (t1063 == (int)0) {
                        t1066 = (int)FUN_010212a0();
                        t1069 = (int)(t1066);
                        if (t1069 != (int)0) {
                            t1070 = (int)(t1003);
                            t1071 = (int)((C_00970b30_s00c4ea70*)(t1070))->FUN_00970b30();
                            if (t1071 != (int)0) {
                                t1074 = (int)(t1003);
                                t1075 = (int)((C_00970b30_s00c4ea70*)(t1074))->FUN_00970b30();
                                t1078 = (int)(*(int*)((char*)(t1075) + 316));
                            } else {
                                t1078 = (int)((int)0);
                            }
                            if (t1069 == t1078) {
                                t1079 = (int)((int)(a4));
                                t1080 = (int)(t1003);
                                ((C_00c487d0_s00c4ea70*)(t1080))->FUN_00c487d0((unsigned int)((int)1872530419), (unsigned int)(t1079));
                                t1084 = (int)(t1005);
                                ((C_0057cb60_s00c4ea70*)(t1084))->FUN_0057cb60((unsigned int)(t1079));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    t1091 = (int)((int)(a4));
    t1092 = (int)(t1003);
    ((C_00c48d40_s00c4ea70*)(t1092))->FUN_00c48d40((unsigned int)(t1091));
    return;
}

struct RefVector_s00c4_f920 { void Destroy(); };        // 0x00ae6970
struct cSPMission_s00c4_f920 { ~cSPMission_s00c4_f920(); };  // 0x00c47680

struct cMissionEradicate_s00c4_f920 {
    void* mpVtbl;               // +0x00
    void* mpVtbl4;              // +0x04
    char  pad8[0x2c];
    void* mpVtbl34;             // +0x34
    char  pad38[0x1e8];
    RefVector_s00c4_f920 mTargets;   // +0x220

    cMissionEradicate_s00c4_f920* deleting_dtor(unsigned char flags);
};

// @ 0x00c4f920
cMissionEradicate_s00c4_f920* cMissionEradicate_s00c4_f920::deleting_dtor(unsigned char flags)
{
    mpVtbl = g_146e248;
    mpVtbl4 = g_146e238;
    mpVtbl34 = g_146e228;
    mTargets.Destroy();
    ((cSPMission_s00c4_f920*)this)->~cSPMission_s00c4_f920();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// globals this file uses, with the values the game starts with
float gNegOneF = -1.0f;  // 0x013eb1bc
