// src/game/SPGonzago/SPMissionBiosphere.cpp -- migrated from slice(s) s00c4cb90, s00c4bc00, s00c4a850 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionBiosphere.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f01bc[];
extern "C" char g_146da54[];
extern "C" char g_146da64[];
extern "C" char g_146da78[];
extern "C" char g_1667bac[];
extern "C" char g_1667bae[];
extern "C" struct cPlayerGlobals_s00c4_c4b0* g_16e0d08;   // 0x016e0d08

void operator delete(void* p);         // 0x00f47380
void operator delete[](void* p);       // 0x00f47380
#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPMissionBase.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cHerd.h"
#include "SP/cSPTimer.h"
#include "SP/cSimPlanetLowLOD.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cTribe.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "EA/Allocator/GlobalOperators.h"
using SP::cPlanet;
#include "cSPUIPropertyLayout.h"
typedef cSPUIPropertyLayout::cProperty cProperty;
using SP::cPropertyList;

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
struct cPlanetRecord;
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
    cPlanet*       GetTargetPlanet();                       // 0x00970b30
    void           SetTargetPlanet(void* pPlanet);          // 0x00c47180
    void           SetInitialized();                        // 0x00c4a0c0
    void           TriggerUIUpdate();                       // 0x00c47d80
    int32_t        Update(void* pArg);                      // 0x00c478b0
    void*          PickPlanet(cPlanetSearch* pSearch);      // 0x00c47e20
    uint32_t       ReadTargetPlanetType();                  // 0x00c45b40
    cPlanetRecord* GetPlanetRecordFromTargetType(uint32_t nType);   // 0x00c474b0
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

    cPlanetSearch();                                        // 0x00ba7bd0
    ~cPlanetSearch();                                       // 0x00ba8220
};
struct cTerraformingManager_s00c4_a850 {
    ResourceKey* GetKey(ResourceKey* pOut, int32_t nLevel, int32_t nIndex, void* pPlanet);   // 0x00bbc950
    ResourceKey* GetKeyC(ResourceKey* pOut, int32_t nLevel, void* pPlanet);                  // 0x00bbca30
    int32_t      GetLevel();                                // 0x00bbce40
};
cTerraformingManager_s00c4_a850*  __stdcall TerraformingManager();                 // 0x00b3d430
cTerraformingManager_s00c4_a850*  __stdcall TerraformingManager(void* pPlanet);    // 0x00b3d430
extern ResourceKey kUndefinedTerraformKey;                  // 0x0168f5f4
extern ResourceKey kDeliveryTargetKey;                      // 0x0168f784
static bool IsUndefinedKey(const ResourceKey& rKey)
{
    return rKey.mInstanceID == kUndefinedTerraformKey.mInstanceID &&
           rKey.mGroupID == kUndefinedTerraformKey.mGroupID &&
           rKey.mTypeID == kUndefinedTerraformKey.mTypeID;
}
// ---- items of slice s00c4a850 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00c4bc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class IProperty;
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
class cSPMissionBiosphere : public cSPMissionBase_s00c4_bc00 {
public:
    static int __cdecl GetPlanetCount(int nPlanets);   // retail: plain ret, the count is on the stack and ecx is unused
    void UpdateEventLog();
};
}
// ---- items of slice s00c4bc00 end

// ---- items of slice s00c4cb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_01021260();                   // the active planet
extern "C" void* __cdecl FUN_01021080();                   // living-universe context
extern "C" void* __cdecl FUN_00b3d300();                   // SP::NounManager
extern "C" void* __cdecl FUN_00b3d480();                   // the global cargo manager
extern "C" void* __cdecl FUN_00b3d430();                   // SP::TerraformingManager
extern "C" void* __cdecl FUN_0067dcc0();                   // SP::MessageServer
extern "C" void* __cdecl FUN_01002bd0();                   // SpaceGameGet
extern "C" int   __cdecl FUN_00c4b8f0(void* eco);
extern "C" float __cdecl FUN_00c4bea0(void* prop, void* eco);
extern "C" float __cdecl FUN_00c4bf10(void* prop, void* eco);
extern "C" void* __cdecl FUN_00c4bdc0(void* tmp, void* vec, void* arg);
extern "C" int   __cdecl FUN_00c17350(void* creature, int eff, int one);
extern "C" void  __cdecl FUN_00aca360(void* p);            // (reached through cCargoManager::FUN_00aca360)
extern "C" void  __cdecl FUN_006a1250(void* prop, int key, void* out);   // SP::GetPropertyAsKey
extern "C" void  __cdecl FUN_00feff80(void* species, int n, int a, int b, int c, int eff, void* herds);
extern "C" void* __cdecl FUN_00ae33b0(void* p);            // OnAbduction helper
extern "C" void  __cdecl FUN_00fefbb0(void* species, void* herd, int one, int political, int eff);
extern "C" void  FUN_00fe5430(void* tribe, int a, int b);  // (reached through cTribe::FUN_00fe5430)
extern "C" void* __cdecl FUN_00bbcb10(void* a, void* planet);  // (reached through cTerraformingManager)
extern "C" void* __cdecl FUN_00bbf2b0(void* planet);
extern "C" void* __cdecl FUN_00bbe740(void* planet);
extern "C" void* __cdecl FUN_00bbc540(void* a, void* b);
float __cdecl RandomSigned(float x);  // RandomSigned(float)
extern "C" double __cdecl fabs(double);
void* gPlaceBiostabilizerKey;      // hash key "placebiostabilizer", passed to SetBiostabilizer
int gHerbivoreTimeAccumulated;     // accumulated herbivore time
int gHerbivoreTimeThreshold = 5000;
extern "C" float g_1471064;        // 0x01471064
extern "C" float g_146da50;        // 0x0146da50
extern "C" float g_13ef580;        // 0x013ef580
extern "C" float g_13f9428;        // 0x013f9428  (0.001f)
extern "C" float g_13f1f04;        // 0x013f1f04  default biosphere value
extern "C" float g_14853bc;        // 0x014853bc  default biosphere value
extern "C" void* __cdecl FUN_0107bcb0();
extern "C" double ceil(double);
extern "C" float g_13ec5b4;                                // 0x013ec5b4
struct cBiosphereValueSource {                           // the object stored at mission+0x180
    float FUN_00c06330();                                // 0x00c06330
    float FUN_00fd9440();                                // 0x00fd9440
    float FUN_00c48ea0();                                // 0x00c48ea0
};
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct Vec3 {
    float x, y, z;
};
struct tAllocHeader {                // element count stored in front of every sp_vector block
    u32 mCount;
};
struct cProperty_s00c4_cb90;
struct cPropertyList_s00c4_cb90 : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 key, cProperty_s00c4_cb90** out);          // 0x24
};
struct cProperty_s00c4_cb90 {
    u8    pad00[0x12];
    short mType;                                                 // +0x12
    int*  GetUInt();                                             // 0x0041ea00
    float* GetFloat();                                           // 0x0041ea70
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
struct IMessageServer : VPad<5, IEmpty> {
    virtual void SendEvent(int id, int a, int b);                // 0x14
};
struct IPlantSpecies : VPad<6, IEmpty> {
    virtual void* FUN_v18();                                     // 0x18
};
struct IMissionParam : VPad<23, IEmpty> {
    virtual void* GetComponent(u32 key);                         // vtable +0x5c
};
struct cSPTimer {                                            // 0x20 bytes
    u8        pad00[0x20];
    void      Restart();                                     // 0x00bc3130
    long long GetElapsedTime();                              // 0x00bc3190
    void      FUN_00b63890();                                // 0x00b63890 (constructor)
    void      FUN_00b638b0();                                // 0x00b638b0 (destructor)
};
struct cHerd;
struct cHerdPtrVector {
    cHerd** mpBegin;                                         // +0x00
    cHerd** mpEnd;                                           // +0x04
    cHerd** mpCapacity;                                      // +0x08
    void    Erase(cHerd** first, cHerd** last);              // 0x00e25bd0
    void    FUN_00ae6970();                                  // 0x00ae6970 (destructor)
};
struct cLocomotive : VPad<11, IEmpty> {
    virtual const Vec3* GetPosition();                       // 0x2c
};
struct IQueryable_s00c4_c790 : VPad<3, IEmpty> {
    virtual void* Query(u32 nKey);                           // 0x0c
};
struct cAnimBase_s00c4_c790 : VPad<6, IEmpty> {
    virtual void SetValue(float fValue);                     // 0x18
};
struct cCreatureAnim_s00c4_c790 : VPad<15, cAnimBase_s00c4_c790> {
    virtual float Compute(int nA, int nB, const void* pDirection, int nC);   // 0x58 (ret 0x10)
};
class cCreatureBase {
  public:
    u8          pad000[0xc0];
    cLocomotive mLoco_c0;                                    // +0xc0 (vfptr only)
    u8          pad_c4[0x135 - 0xc4];
    bool        mbFlag_135;                                  // +0x135
    u8          pad136[0x5a8 - 0x136];
    cCreatureAnim_s00c4_c790 mAnim_5a8;                      // +0x5a8 (vfptr only)
    u8          pad5ac[0xb5e - 0x5ac];
    bool        mbFlag_b5e;                                  // +0xb5e
    u8          padb5f[0xb62 - 0xb5f];
    bool        mbFlag_b62;                                  // +0xb62

    int   GetEmpireID();                                     // 0x00c03180
    void* GetSpeciesProfile();                               // 0x00c0bbd0
    void* FUN_00c17350(int eff, int one);                    // 0x00c17350
    int   GetDamageState();                                  // 0x008e7f80
    void* GetHerd();                                         // 0x00c04590
};
struct cHerd {
    u8              pad00[0x40];
    cCreatureBase** mpMembers_40;                            // +0x40
    cCreatureBase** mpMembersEnd_44;                         // +0x44
};
struct Vec3Vector {
    Vec3* mpBegin;                                           // +0x00
    Vec3* mpEnd;                                             // +0x04
    Vec3* mpCapacity;                                        // +0x08
    void  DoInsertValue(Vec3* insertPos, const Vec3* value);  // 0x004b5ad0
};
struct cSpeciesProfile {                                     // the descriptor stored at mission+0x16c
    u8 pad000[0x504];
    u8 mData_504;                                            // +0x504
};
struct cTerraformingManager {
    cTerraformingManager* FUN_00bbcb10(void* a, void* planet);   // 0x00bbcb10
    cTerraformingManager* FUN_00bbf2b0(void* planet);            // 0x00bbf2b0
    cTerraformingManager* FUN_00bbe740(void* planet);            // 0x00bbe740
    cTerraformingManager* FUN_00bbc540(void* a, void* b);        // 0x00bbc540
};
struct cCargoManager {
    void FUN_00aca360(void* creature);                       // 0x00aca360
};
struct cVoidPtrVector {
    void** mpBegin;                                          // +0x00
    void** mpEnd;                                            // +0x04
};
class cNounManager {
  public:
    void*           FUN_00f67d90();                          // 0x00f67d90
    cVoidPtrVector* FUN_00ace2f0();                          // 0x00ace2f0
};
struct cTribe {
    void FUN_00fe5430(int a, int b);                         // 0x00fe5430
};
struct cSpaceGame {
    cTribe* GetPlayerTribe();                                // 0x00bfc5f0
    void    FUN_01005d80(int a, int b);                      // 0x01005d80
};
struct cPlanetEco {                                          // object stored at planet+0x13c
    u8     pad000[0xbc];
    Vec3*  mpVecA_bc;                                        // +0xbc
    Vec3*  mpVecAEnd_c0;                                     // +0xc0
    u8     padC4[0xd0 - 0xc4];
    Vec3*  mpVecB_d0;                                        // +0xd0
    Vec3*  mpVecBEnd_d4;                                     // +0xd4
    bool   SetBiostabilizer(void* key);                      // 0x00b8e040
};
class cSimPlanetLowLOD {
  public:
    void FUN_00c830f0(int dt);                               // 0x00c830f0
    void FUN_00c7e2f0(int a);                                // 0x00c7e2f0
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
struct cEventIdVector_s00c4_c4b0 {                          // SP::SimpleVector<unsigned int>
    u32* mpBegin;                                            // +0x00
    u32* mpEnd;                                              // +0x04
    u32* mpCapacity;                                         // +0x08
    void DoInsertValue(u32* pPos, const u32* pValue);        // 0x004558a0
};
struct cMissionText_s00c4_c4b0 {                             // eastl::wstring, 3 words used
    wchar_t* mpBegin;                                        // +0x00
    wchar_t* mpEnd;                                          // +0x04
    wchar_t* mpCapacity;                                     // +0x08
    void Assign(const wchar_t* pFirst, const wchar_t* pLast);   // 0x00423650
};
class cSPMission_s00c4_cb90 : public IMission6 {
  public:
    u8             pad004[0x20];                             // +0x04
    u32            mPoliticalID_24;                          // +0x24
    u8             pad028[0x134 - 0x28];                     // +0x28 (handler sub-object at +0x34)
    cEventIdVector_s00c4_c4b0 mEventIDs_134;                 // +0x134
    u8             pad140[0x16c - 0x140];                    // +0x140
    void*          mpTargetSpecies_16c;                      // +0x16c
    u32            mUnk170_170;                              // +0x170
    u8             pad174[0x180 - 0x174];                    // +0x174
    cPropertyList_s00c4_cb90* mpPropList_180;                           // +0x180

    cPlanet_s00c4_cb90* GetTargetPlanet();                              // 0x00970b30
    int      Update(int delta);                              // 0x00c478b0
    void     GetText(u32 textID, cMissionText_s00c4_c4b0* pOut);   // 0x00c487d0
    void     UpdateEventLog(int a, int b);                    // 0x00c4c4b0 (ret 8)
    void     ValidateProgressEvent();                        // 0x00c44f20
    void     TriggerUIUpdate();                              // 0x00c47d80
    void     UnkC690(void* p);                               // 0x00c4c690
    void     UnkC790(void* p);                               // 0x00c4c790
    void     UnkC610(int v);                                 // 0x00c4c610
    void     FUN_00c48d40(void* p);                          // 0x00c48d40
    void     UnkC2e4e0();                                    // 0x00c2e4e0
    void     UnkC471c0();                                    // 0x00c471c0
    void     UnkC472e0();                                    // 0x00c472e0
    void     UnkC46b80();                                    // 0x00c46b80
    void     UnkC44b80();                                    // 0x00c44b80
    void     UnkC44bd0();                                    // 0x00c44bd0
    int      GetDiseaseEffectID();                           // 0x00c4bd60 (SP::cSPMissionEradicate::GetDiseaseEffectID)
};
class cSPMissionBiosphere_s00c4_cb90 : public cSPMission_s00c4_cb90 {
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
    union {
        cHerdPtrVector mVector_238;                          // +0x238
        cMissionText_s00c4_c4b0 mText_238;                   // +0x238 (the UI text, in the mission kinds that use it)
    };
    u8             pad244[0x248 - 0x244];                    // +0x244
    cHerdPtrVector mHerds_248;                               // +0x248

    char FindClosestDiseasedAnimal(void* outHerd, Vec3* outPos);   // 0x00c4cb90 (ret 8)
    int  FailCurrentPhase();                                       // 0x00c4ccd0
    void OnPlanetDeactivate();                                     // 0x00c4d050
    int  UpdateStateMachine(int delta);                            // 0x00c4d150 (ret 4)
    void ReportEventLate();                                        // 0x00c4d830
    void ReportEventEarly();                                       // 0x00c4d920
    void TriggerHerbivoreBonus();                                  // 0x00c4da10
    void BeginHerbivorePhase();                                    // 0x00c4db40
    void GetPropertyInstance(void* key, int* out);                 // 0x00c4db90 (ret 8)
    bool FUN_00c491c0(u32 eventID, void* pParam);                  // 0x00c491c0 (ret 8)
    void FUN_00c5ed90(int state);                                  // 0x00c5ed90
    void FUN_00c48e90();                                           // 0x00c48e90 (base constructor)
    void FUN_00c47680();                                           // 0x00c47680 (base destructor)
};

// the message-handler sub-object embedded at mission+0x34
struct cBiosphereHandler_s00c4_cb90 {
    void HandleMessage(u32 message, void* data);             // 0x00c4a6b0
    void DispatchMessage(u32 message, void* data);           // 0x00c4d590 (ret 8)
};
// ---- items of slice s00c4cb90 end

// @ 0x00c4b8f0
int32_t __cdecl GetTerraformableLevel(void* pPlanet)
{
    cTerraformingManager_s00c4_a850* pManager = TerraformingManager();
    ResourceKey keyA;
    ResourceKey keyB;
    ResourceKey keyC;
    for (int32_t nLevel = 3; nLevel > 0; --nLevel) {
        if (!IsUndefinedKey(*pManager->GetKey(&keyA, nLevel, 0, pPlanet)))
            return nLevel;
        if (!IsUndefinedKey(*pManager->GetKey(&keyB, nLevel, 1, pPlanet)))
            return nLevel;
        if (!IsUndefinedKey(*pManager->GetKeyC(&keyC, nLevel, pPlanet)))
            return nLevel;
    }
    return 0;
}

// @ 0x00c4baa0
bool cSPMissionMultiDelivery::InitWrapper()
{
    return cSPMission::Init();
}

// @ 0x00c4bb60
bool cSPMissionMultiDelivery::IsAtDeliveryTarget(void* pPlanet, ResourceKey* pKey)
{
    if (pPlanet == GetTargetPlanet() &&
        pKey->mInstanceID == kDeliveryTargetKey.mInstanceID &&
        pKey->mGroupID == kDeliveryTargetKey.mGroupID &&
        pKey->mTypeID == kDeliveryTargetKey.mTypeID)
        return true;
    return false;
}

// @ 0x00c4bba0
int32_t cSPMissionMultiDelivery::GetCountA()
{
    if (mStatus == 0)
        return mField208;
    return 0;
}

// @ 0x00c4bbc0
int32_t cSPMissionMultiDelivery::GetCountB()
{
    if (mStatus == 0)
        return mField204;
    return 0;
}

// @ 0x00c4bc00
struct cPlanetRec_s00c4_bc00 {
    u8   pad00[0x28];
    int  mState_28;                                          // +0x28
    u32  mFlags_2c;                                          // +0x2c
    u8   pad30[0xd0 - 0x30];
    void* mpD0;                                              // +0xd0
    void* mpD4;                                              // +0xd4
    int  FUN_00b8dab0();                                     // 0x00b8dab0
    struct cBioElemSort_s00c4_bc00* SortBanners();           // 0x00b8de30
};
struct cBioElemSort_s00c4_bc00 {
    u32 GetAvatar();                                         // 0x00b1fdb0
};
struct cEmpireRef_s00c4_bc00;
struct cStarManager_s00c4_bc00 {
    cEmpireRef_s00c4_bc00* GetEmpireByID(u32 nEmpireID);     // 0x00ba9370
};
struct cRelationshipManager_s00c4_bc00 {
    bool FUN_00d01ff0(cEmpireRef_s00c4_bc00* pEmpire, int nZero);   // 0x00d01ff0
};
extern "C" void* __cdecl FUN_00b3d460();                                   // 0x00b3d460
extern "C" void* __cdecl FUN_01021370();                                   // 0x01021370
extern "C" u32 __cdecl FUN_01021090();                                     // 0x01021090 (player empire ID)
extern "C" cStarManager_s00c4_bc00* __cdecl FUN_00b3d2a0();                // 0x00b3d2a0
extern "C" cRelationshipManager_s00c4_bc00* __cdecl FUN_00b3d2c0();        // 0x00b3d2c0
bool __cdecl FUN_00c4bc00(cPlanetRec_s00c4_bc00* pPlanet)
{
    if (pPlanet->mState_28 == 2)
        return false;
    if (pPlanet->FUN_00b8dab0() != 5)
        return false;
    FUN_00b3d460();
    if (pPlanet == FUN_01021370())
        return false;
    if (pPlanet->mpD0 == pPlanet->mpD4)
        return false;
    if ((pPlanet->mFlags_2c & 0x800) != 0)
        return false;
    if (FUN_00c4b8f0(pPlanet) <= 0)
        return false;
    u32 nAvatar = pPlanet->SortBanners()->GetAvatar();
    if (nAvatar == FUN_01021090())
        return true;
    cEmpireRef_s00c4_bc00* pEmpire = FUN_00b3d2a0()->GetEmpireByID(nAvatar);
    if (pEmpire == 0)
        return false;
    return FUN_00b3d2c0()->FUN_00d01ff0(pEmpire, 0);
}

// @ 0x00c4bca0
float __stdcall GetFactor_c44d00(void* pThing, const bool* pFlag);   // 0x00c44d00
float __stdcall FUN_00c4bca0(cPlanetRec_s00c4_bc00* pPlanet, const bool* pFlag)
{
    float fFactor = GetFactor_c44d00(pPlanet, pFlag);
    if (fFactor <= 0.0f)
        return fFactor;
    if (FUN_00c4bc00(pPlanet))
        return 1.0f;
    return 0.0f;
}

// @ 0x00c4bd00
namespace SP {
void __fastcall FUN_00c4bd00(cSPMissionBase_s00c4_bc00* this_, int unused)
{
    this_->SetSerializer();
    if (this_->mState != 2) {
        this_->mState = 2;
        this_->TriggerUIUpdate();
    }
}
}  // namespace SP

// @ 0x00c4bd30
namespace SP {
void __fastcall FUN_00c4bd30(cSPMissionBase_s00c4_bc00* this_, int unused, tUShortVector* pVector)
{
    if (this_->mState == 1) {
        if (pVector->mpBegin != pVector->mpEnd) {
            *pVector->mpBegin = 0;
            pVector->mpEnd = pVector->mpBegin;
        }
        return;
    }
    this_->FUN_00c48db0(pVector);
}
}  // namespace SP

// @ 0x00c4bea0
extern "C" float __cdecl FUN_00c4bea0(void* pProp, void* pEco)
{
    float value = g_13f1f04;
    if (pProp && ((cPropertyList_s00c4_cb90*)pProp)->GetProperty(0x44978e6, (cProperty_s00c4_cb90**)&pProp)) {
        if (((cProperty_s00c4_cb90*)pProp)->mType == 0xd)
            value = *((cProperty_s00c4_cb90*)pProp)->GetFloat();
    }
    if (((cPlanetEco*)pEco)->SetBiostabilizer(gPlaceBiostabilizerKey))
        value = ((cBiosphereValueSource*)FUN_0107bcb0())->FUN_00c06330() * value;
    return value;
}

// @ 0x00c4bf10
extern "C" float __cdecl FUN_00c4bf10(void* pProp, void* pEco)
{
    float value = g_14853bc;
    if (pProp && ((cPropertyList_s00c4_cb90*)pProp)->GetProperty(0x449793e, (cProperty_s00c4_cb90**)&pProp)) {
        if (((cProperty_s00c4_cb90*)pProp)->mType == 0xd)
            value = *((cProperty_s00c4_cb90*)pProp)->GetFloat();
    }
    if (((cPlanetEco*)pEco)->SetBiostabilizer(gPlaceBiostabilizerKey))
        value = ((cBiosphereValueSource*)FUN_0107bcb0())->FUN_00fd9440() * value;
    return value;
}

// @ 0x00c4bf80 ?GetPlanetCount@cSPMissionBiosphere@SP@@SAHH@Z
namespace SP {
struct cPlanetCountProperty {
    char  pad00[0x12];
    short mType;                                                 // +0x12
    int*  GetInt();                                              // 0x0041e990
};
struct cPlanetCountList : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 key, cPlanetCountProperty** out);   // 0x24
};
struct IPlanetCountRef {
    virtual void AddRef();                                       // 0x00
    virtual void Release();                                      // 0x04
};
struct cPlanetCountListRef {                                     // AutoRefCount of the list
    cPlanetCountList* mpList;
    cPlanetCountListRef() : mpList(0) {}
    ~cPlanetCountListRef() { if (mpList) ((IPlanetCountRef*)mpList)->Release(); }
    cPlanetCountList** operator&()                               // resets, then hands out the slot
    {
        if (mpList) {
            cPlanetCountList* pOld = mpList;
            mpList = 0;
            ((IPlanetCountRef*)pOld)->Release();
        }
        return &mpList;
    }
};
struct IPlanetCountPropertyManager : VPad<11, IEmpty> {
    virtual bool GetPropertyList(u32 instanceID, u32 groupID, cPlanetCountList** out);   // 0x2c
};
extern "C" IPlanetCountPropertyManager* __cdecl FUN_0067de30();   // SP::PropertyManager
template <class T> static const T& MaxRef(const T& a, const T& b) { return (a > b) ? a : b; }

int __cdecl cSPMissionBiosphere::GetPlanetCount(int nPlanets)
{
    int nResult = 1;
    cPlanetCountListRef list;
    FUN_0067de30()->GetPropertyList(0x311cc10f, 0x2ae1a8e, &list);
    if (list.mpList) {
        int nMin = 0x38;
        int nStep = 10000;
        cPlanetCountProperty* pProp;
        if (list.mpList->GetProperty(0x4935a7f, &pProp) && pProp->mType == 9)
            nMin = *pProp->GetInt();
        if (list.mpList && list.mpList->GetProperty(0x4935a80, &pProp) && pProp->mType == 9) {
            nStep = *pProp->GetInt();
            if (nStep <= 0)
                nPlanets = nMin;                                 // a non-positive step leaves the result at 1
        }
        if (nPlanets - nMin > 0)
            nResult = MaxRef(nPlanets + (nStep - nMin) - 1, 0) / nStep + 1;
    }
    return nResult;
}
}  // namespace SP

// @ 0x00c4c090
extern "C" float __cdecl FUN_00c4bea0(void* pProp, void* pEco);
extern "C" float __cdecl FUN_00c4bf10(void* pProp, void* pEco);
namespace SP
{
// Retail fetches the target planet's eco before testing the state (state 0 -> FUN_00c4bea0,
// state 1 -> FUN_00c4bf10, both scaled by g_13ec5b4), then converts with the vetted SSE ceiling
// helper: SseCeilToInt in match/include/sse_helpers.h (cvtss2si + cvtsi2ss + add 1 + ucomiss +
// cmovb). The earlier C-only spelling ((int) cast plus a '<' compare) compiled to cvttss2si and a
// jbe/inc branch instead.
int __fastcall FUN_00c4c090(cSPMissionBiosphere_s00c4_cb90* this_, int unused)
{
    cPlanetEco* pEco = this_->GetTargetPlanet()->mpEco_13c;
    switch (this_->mState_1f0) {
    case 1: {
        void* pProp = this_->mpPropList_180;
        return SseCeilToInt(FUN_00c4bf10(pProp, pEco) * g_13ec5b4);
    }
    case 0: {
        void* pProp = this_->mpPropList_180;
        return SseCeilToInt(FUN_00c4bea0(pProp, pEco) * g_13ec5b4);
    }
    default:
        return 0;
    }
}
}  // namespace SP

// @ 0x00c4c130
namespace SP {
void __fastcall FUN_00c4c130(cSPMissionBase_s00c4_bc00* this_, int unused)
{
    (void)this_;
}
}  // namespace SP

// @ 0x00c4c2f0
namespace SP {
cSPMissionBiosphere_s00c4_cb90* __fastcall cMissionBiosphere_ctor(cSPMissionBiosphere_s00c4_cb90* this_, int unused)
{
    this_->FUN_00c48e90();
    this_->mEventID_1f4 = 1;
    this_->mCount_200 = 1;
    *(u32*)this_ = (int)g_146da78;
    *(u32*)((char*)this_ + 0x04) = (int)g_146da64;
    *(u32*)((char*)this_ + 0x34) = (int)g_146da54;
    this_->mState_1f0 = 0;
    this_->mThreshold_1f8 = 0;
    this_->mThreshold_1fc = 0;
    this_->mCount_204 = 5;
    this_->mCount_208 = 0;
    this_->mCount_20c = 5;
    this_->mCount_210 = 0;
    this_->mTimer_218.FUN_00b63890();
    this_->mVector_238.mpBegin = (::cHerd**)g_1667bac;
    this_->mVector_238.mpEnd = (::cHerd**)g_1667bac;
    this_->mVector_238.mpCapacity = (::cHerd**)g_1667bae;
    _ReadWriteBarrier();
    this_->mHerds_248.mpBegin = 0;
    this_->mHerds_248.mpEnd = 0;
    this_->mHerds_248.mpCapacity = 0;
    return this_;
}
}  // namespace SP

// @ 0x00c4c3f0
extern "C" void* __cdecl FUN_010212a0();               // the planet the player is looking at
struct cMissionParam {
    void FUN_00c57cb60(void* pVector);                   // 0x00c57cb60
};
namespace SP
{
void __fastcall FUN_00c4c3f0(cSPMissionBiosphere_s00c4_cb90* this_, int unused, void* pParam)
{
    cPlanetEco* pEco = this_->GetTargetPlanet()->mpEco_13c;
    if (FUN_010212a0() == (void*)pEco && (unsigned)this_->mState_1f0 <= 1) {
        cHerdPtrVector* pVector = &this_->mVector_238;
        if (pVector->mpBegin != pVector->mpEnd) {
            ((cMissionParam*)pParam)->FUN_00c57cb60(pVector);
            return;
        }
    }
    this_->FUN_00c48d40(pParam);
}
}  // namespace SP

// @ 0x00c4c450
namespace SP {
void* __fastcall FUN_00c4c450(cSPMissionBiosphere_s00c4_cb90* this_, int unused, unsigned flags)
{
    this_->mHerds_248.FUN_00ae6970();
    int bytes = (int)((char*)this_->mVector_238.mpCapacity - (char*)this_->mVector_238.mpBegin);
    bytes &= ~1;
    if (bytes > 2 && this_->mVector_238.mpBegin != 0)
        operator delete[](this_->mVector_238.mpBegin);
    this_->mTimer_218.FUN_00b638b0();
    this_->FUN_00c47680();
    if (flags & 1)
        operator delete[](this_);
    return this_;
}
}  // namespace SP

// @ 0x00c4c4b0
struct cPlayerGlobals_s00c4_c4b0 {
    u8    pad00[0x30];
    void* mpPlayerInventory_30;                              // +0x30
};
struct cSimSpaceGame_s00c4_c4b0 {
    void* GetPlayerInventory();                              // 0x00a1ad60
};
struct cUIEventLog_s00c4_c4b0 {
    u32  PostFeedbackEvent(u32 nTextID, u32 nGroup, int nA, int nB, int nPersist, int nC);   // 0x00dd8640
    bool ModifyEventText(u32 nEventID, const wchar_t* pText);   // 0x00dd6df0
    bool EventDoNotAddToHistory(u32 nEventID, u32 nMode);       // 0x00dd67d0
    void SetEventDuration(u32 nEventID, float fSeconds);        // 0x00dd6ac0
};
extern "C" void __cdecl FUN_00f47380(void* p);                           // 0x00f47380 (operator delete)
extern "C" cSimSpaceGame_s00c4_c4b0* __cdecl FUN_00ffbe50();                // 0x00ffbe50
extern "C" cUIEventLog_s00c4_c4b0* __cdecl FUN_00b3d3e0();                  // 0x00b3d3e0 (EventLog)
void cSPMission_s00c4_cb90::UpdateEventLog(int nKind, int nTextID)
{
    u32 kEventIDs[4] = { 0x6c0fa994, 0x5e40fcb9, 0x889026f0, 0xcc0a183b };
    g_16e0d08->mpPlayerInventory_30 = FUN_00ffbe50()->GetPlayerInventory();
    cMissionText_s00c4_c4b0 text;
    text.mpBegin = (wchar_t*)g_1667bac;
    text.mpEnd = (wchar_t*)g_1667bac;
    text.mpCapacity = (wchar_t*)g_1667bae;
    GetText((u32)nTextID, &text);
    if (nKind == 2) {
        cMissionText_s00c4_c4b0* pUIText = &((cSPMissionBiosphere_s00c4_cb90*)this)->mText_238;
        if (&text != pUIText)
            pUIText->Assign(text.mpBegin, text.mpEnd);
        TriggerUIUpdate();
    } else {
        bool bSilent = (nKind == 1 || nKind == 3);
        u32 nEvent = FUN_00b3d3e0()->PostFeedbackEvent(kEventIDs[nKind], 0x131a9f54, 0, 0, !bSilent, 0);
        FUN_00b3d3e0()->ModifyEventText(nEvent, text.mpBegin);
        FUN_00b3d3e0()->EventDoNotAddToHistory(nEvent, 1);
        FUN_00b3d3e0()->SetEventDuration(nEvent, 0.0f);
        if (!bSilent) {
            cEventIdVector_s00c4_c4b0& ids = mEventIDs_134;
            if (ids.mpEnd < ids.mpCapacity) {
                u32* pSlot = ids.mpEnd;
                ids.mpEnd = pSlot + 1;
                if (pSlot != 0)
                    *pSlot = nEvent;
            } else {
                ids.DoInsertValue(ids.mpEnd, &nEvent);
            }
        }
    }
    if ((((char*)text.mpCapacity - (char*)text.mpBegin) & ~1) > 2 && text.mpBegin != 0)
        FUN_00f47380(text.mpBegin);
}

// @ 0x00c4c610
extern "C" void* __stdcall FUN_010666a0(int n);
struct cGameNounSet {
    void FUN_0106ab20();                                 // 0x0106ab20
};
namespace SP
{
void __fastcall FUN_00c4c610(cSPMissionBiosphere_s00c4_cb90* this_, int unused, bool flag)
{
    ((cGameNounSet*)FUN_010666a0(3))->FUN_0106ab20();
    if (this_->mState_1f0 == 0) {
        int32_t count = this_->mCount_204 - this_->mCount_208;
        if (this_->mpTargetSpecies_16c != 0 && count > 0) {
            int32_t political = this_->mPoliticalID_24;
            FUN_00feff80(this_->mpTargetSpecies_16c, count, 1, 2, political,
                         this_->GetDiseaseEffectID(), &this_->mHerds_248);
            if (flag)
                this_->UpdateEventLog(2, 0xd19969f6);
        }
    }
    this_->TriggerUIUpdate();
}
}  // namespace SP

// @ 0x00c4c690
namespace SP {
void __fastcall FUN_00c4c690(cSPMissionBiosphere_s00c4_cb90* this_, int unused, void* pParam)
{
    if (FUN_01021260() != this_->GetTargetPlanet() || pParam == 0)
        return;
    cCreatureBase* pCreature =
        (cCreatureBase*)((IMissionParam*)pParam)->GetComponent(0xd0036e08);
    if (!pCreature)
        return;
    if (pCreature->GetSpeciesProfile() != this_->mpTargetSpecies_16c)
        return;
    if (pCreature->mbFlag_b62) {
        pCreature->FUN_00c17350(this_->GetDiseaseEffectID(), 0);
        if (this_->mCount_210 >= this_->mCount_20c)
            return;
        ++this_->mCount_208;
        if (this_->mCount_208 >= this_->mCount_204 && this_->mState_1f0 == 0)
            this_->FUN_00c5ed90(2);
        this_->UpdateEventLog(2, 0xd19969f6);
        return;
    }
    this_->mCount_210++;
    int remaining = this_->mCount_20c - this_->mCount_210;
    if (remaining >= 1 && remaining <= 3) {
        this_->UpdateEventLog(0, 0xbf13693a);
        return;
    }
    if (this_->mCount_210 < this_->mCount_20c)
        this_->UpdateEventLog(0, 0xed4727a9);
}
}  // namespace SP

// @ 0x00c4c790
extern "C" void* __cdecl FUN_00b7e560(void* pOut);   // 0x00b7e560 (RandomDirection3)
namespace SP {
void __fastcall FUN_00c4c790(cSPMissionBiosphere_s00c4_cb90* this_, int unused, void* pParam)
{
    if (FUN_01021260() != this_->GetTargetPlanet() || pParam == 0)
        return;
    cCreatureBase* pCreature = (cCreatureBase*)((IQueryable_s00c4_c790*)pParam)->Query(0xd0036e08);
    if (!pCreature)
        return;
    if (pCreature->GetSpeciesProfile() != this_->mpTargetSpecies_16c)
        return;
    if ((u32)pCreature->GetEmpireID() != this_->mPoliticalID_24)
        return;
    this_->UpdateEventLog(2, (-(int)pCreature->mbFlag_b62 & 0xd4d039ff) + 0x2e555b9b);
    Vec3 dir;
    float fValue = pCreature->mAnim_5a8.Compute(-1, 0, FUN_00b7e560(&dir), 0);
    pCreature->mAnim_5a8.SetValue(fValue);
}
}  // namespace SP

// @ 0x00c4c850
extern "C" void* __cdecl WStr_Format(void* dst, const void* fmt, ...);  // 0x0041e050
namespace SP {
bool __fastcall FUN_00c4c850(cSPMissionBiosphere_s00c4_cb90* this_, int unused,
                             u32 eventID, void* pParam)
{
    if (eventID == 0x3f80b6b3) {
        WStr_Format(pParam, (const void*)g_13f01bc, this_->mCount_204);
        return true;
    }
    if (eventID == 0xcd3e21a2) {
        WStr_Format(pParam, (const void*)g_13f01bc, this_->mCount_208);
        return true;
    }
    if (eventID == 0xc1a31746) {
        WStr_Format(pParam, (const void*)g_13f01bc, this_->mCount_204 - this_->mCount_208);
        return true;
    }
    if (eventID == 0xd34ef208) {
        WStr_Format(pParam, (const void*)g_13f01bc, this_->mCount_210);
        return true;
    }
    if (eventID == 0xbd31ee03) {
        WStr_Format(pParam, (const void*)g_13f01bc, this_->mCount_20c - this_->mCount_210);
        return true;
    }
    return this_->FUN_00c491c0(eventID, pParam);
}
}  // namespace SP

// @ 0x00c4c910
namespace SP {
void __fastcall FUN_00c4c910(cSPMissionBase_s00c4_bc00* this_, int unused)
{
    (void)this_;
}
}  // namespace SP

// @ 0x00c4cb90
char cSPMissionBiosphere_s00c4_cb90::FindClosestDiseasedAnimal(void* outHerd, Vec3* outPos)
{
    int count = mHerds_248.mpEnd - mHerds_248.mpBegin;
    Vec3Vector out;
    out.mpBegin = 0;
    out.mpEnd = 0;
    out.mpCapacity = 0;
    Vec3 tmp;
    for (int i = 0; i < count; i++) {
        cHerd* herd = mHerds_248.mpBegin[i];
        int n = herd->mpMembersEnd_44 - herd->mpMembers_40;
        for (int j = 0; j < n; j++) {
            cCreatureBase* a = herd->mpMembers_40[j];
            if (a->mbFlag_b62 && !a->mbFlag_b5e) {
                const Vec3* pos = a->mLoco_c0.GetPosition();
                if (out.mpEnd != out.mpCapacity) {
                    Vec3* slot = out.mpEnd;
                    out.mpEnd++;
                    if (slot)
                        *slot = *pos;
                } else {
                    out.DoInsertValue(out.mpEnd, pos);
                }
            }
        }
    }
    char found = (out.mpBegin != out.mpEnd);
    if (found) {
        Vec3* r = (Vec3*)FUN_00c4bdc0(&tmp, &out, outHerd);
        *outPos = *r;
    }
    if (out.mpBegin && ((tAllocHeader*)out.mpBegin - 1)->mCount != 0)
        operator delete[](out.mpBegin);
    return found;
}

// @ 0x00c4ccd0
int cSPMissionBiosphere_s00c4_cb90::FailCurrentPhase()
{
    if (mState_1f0 != 0)
        return 3;
    if (mpTargetSpecies_16c == 0)
        return 6;

    bool onActive = false;
    if (GetTargetPlanet() == FUN_01021260()) {
        onActive = true;
        if (FUN_01021080() != 0)
            onActive = false;
    }
    ValidateProgressEvent();
    UpdateEventLog(0, (-(int)onActive & 0xff79c673) + 0x357ae5b4);

    cHerd** it = mHerds_248.mpBegin;
    cHerd** end = mHerds_248.mpEnd;
    while (it != end) {
        cHerd* herd = *it;
        int n = herd->mpMembersEnd_44 - herd->mpMembers_40;
        for (int j = 0; j < n; j++) {
            cCreatureBase* a = herd->mpMembers_40[j];
            if (a && a->GetEmpireID() == (int)mPoliticalID_24) {
                int key[3];
                int eff;
                if (!mpPropList_180) {
                    eff = -1;
                } else {
                    key[0] = 0;
                    key[1] = 0;
                    key[2] = 0;
                    FUN_006a1250(mpPropList_180, 0x7a2db2dd, key);
                    eff = key[0];
                }
                FUN_00c17350(a, eff, 1);
                ((cCargoManager*)FUN_00b3d480())->FUN_00aca360(a);
            }
        }
        it++;
    }
    mHerds_248.Erase(mHerds_248.mpBegin, mHerds_248.mpEnd);

    FUN_00bbcb10(&((cSpeciesProfile*)mpTargetSpecies_16c)->mData_504, GetTargetPlanet());
    FUN_00bbf2b0(GetTargetPlanet());
    FUN_00bbe740(GetTargetPlanet());

    mpTargetSpecies_16c = 0;
    mTimer_218.Restart();

    if (FUN_00c4b8f0(GetTargetPlanet()->mpEco_13c) >= mCount_200) {
        if (!IsPhaseComplete())
            return 6;
        mCount_210 = 0;
        mCount_208 = 0;
        if (onActive)
            FUN_00feff80(mpTargetSpecies_16c, mCount_204, 1, 2, mPoliticalID_24,
                         GetDiseaseEffectID(), &mHerds_248);
        UpdateEventLog(2, (-(GetTargetPlanet() != FUN_01021260()) & 0x92568317) + 0xf8142a0e);
        return 3;
    }

    if (mState_1f0 != 1) {
        mState_1f0 = 1;
        TriggerUIUpdate();
    }
    GetTargetPlanet()->GetSim()->FUN_00c7e2f0(1);
    float a = GetTargetPlanet()->FUN_00c709d0();
    if (fabs(a - g_1471064) < g_146da50) {
        float b = GetTargetPlanet()->FUN_00c70a20();
        if (fabs(b - g_1471064) < g_146da50) {
            GetTargetPlanet()->FUN_00c70a00(RandomSigned(g_13ef580) + a);
            GetTargetPlanet()->FUN_00c70a50(RandomSigned(g_13ef580) + b);
        }
    }
    UpdateEventLog(2, (-(GetTargetPlanet() != FUN_01021260()) & 0xd7de1a37) + 0x4fd65556);
    return 3;
}

// @ 0x00c4d050
void cSPMissionBiosphere_s00c4_cb90::OnPlanetDeactivate()
{
    int key[3];
    int eff;
    FUN_00b3d300();
    if (!mpPropList_180) {
        eff = -1;
    } else {
        key[0] = 0;
        key[1] = 0;
        key[2] = 0;
        FUN_006a1250(mpPropList_180, 0x7a2db2dd, key);
        eff = key[0];
    }
    cHerd** it = mHerds_248.mpBegin;
    cHerd** end = mHerds_248.mpEnd;
    while (it != end) {
        cHerd* herd = *it;
        int n = herd->mpMembersEnd_44 - herd->mpMembers_40;
        for (int j = 0; j < n; j++) {
            cCreatureBase* a = herd->mpMembers_40[j];
            if (a) {
                int pid = mPoliticalID_24;
                if (a->GetEmpireID() == pid) {
                    FUN_00c17350(a, eff, 1);
                    ((cCargoManager*)FUN_00b3d480())->FUN_00aca360(a);
                }
            }
        }
        it++;
    }
    mHerds_248.Erase(mHerds_248.mpBegin, mHerds_248.mpEnd);
    TriggerUIUpdate();
}

// @ 0x00c4d150
int cSPMissionBiosphere_s00c4_cb90::UpdateStateMachine(int delta)
{
    int state = cSPMission_s00c4_cb90::Update(delta);
    cPlanetEco* eco = GetTargetPlanet()->mpEco_13c;
    eco->SetBiostabilizer(gPlaceBiostabilizerKey);
    if (state != 3)
        return state;

    if (GetTargetPlanet()->FUN_00c70fb0() < (int)mEventID_1f4) {
        UpdateEventLog(1, (-(GetTargetPlanet() != FUN_01021260()) & 0x866a22cd) + 0x274a455f);
        return state + 3;
    }

    switch (mState_1f0) {
    case 2:
        UpdateEventLog(3, 0x90b73292);
        {
            cTribe* tribe = ((cSpaceGame*)FUN_01002bd0())->GetPlayerTribe();
            if (tribe)
                tribe->FUN_00fe5430(9, 1);
        }
        ((IMessageServer*)FUN_0067dcc0())->SendEvent(0xf46092d9, 0, 0);
        return 5;

    case 0:
        if (GetTargetPlanet()->HasAnimalSpecies(&mUnk170_170)) {
            if (mCount_20c - mCount_210 > 0) {
                long long elapsed = mTimer_218.GetElapsedTime();
                float limit = FUN_00c4bea0(mpPropList_180, eco);
                if ((float)elapsed * g_13f9428 > limit) {
                    if (FUN_01021080() != 0)
                        break;
                    if (GetTargetPlanet() != FUN_01021260())
                        break;
                    gHerbivoreTimeAccumulated += delta;
                    if (gHerbivoreTimeAccumulated <= gHerbivoreTimeThreshold)
                        break;
                    gHerbivoreTimeAccumulated = 0;
                    int count = 0;
                    cVoidPtrVector* v = ((cNounManager*)FUN_00b3d300())->FUN_00ace2f0();
                    for (void** p = v->mpBegin; p != v->mpEnd; p++) {
                        cCreatureBase* c = (cCreatureBase*)*p;
                        if (c->GetSpeciesProfile() == mpTargetSpecies_16c && c->mbFlag_b62 &&
                            c->mbFlag_135 && !c->mbFlag_b5e)
                            count++;
                    }
                    if (count >= mCount_204 - mCount_208)
                        break;
                    FUN_00feff80(mpTargetSpecies_16c, (mCount_204 - mCount_208) - count, 1, 2,
                                 mPoliticalID_24, GetDiseaseEffectID(), &mHerds_248);
                    break;
                }
                return FailCurrentPhase();
            }
            UpdateEventLog(0, 0xc4deccc8);
        }
        return FailCurrentPhase();

    case 1:
        if (GetTargetPlanet() != FUN_01021260())
            GetTargetPlanet()->GetSim()->FUN_00c830f0(delta);
        {
            long long elapsed = mTimer_218.GetElapsedTime();
            float limit = FUN_00c4bf10(mpPropList_180, eco);
            if (limit < (float)elapsed * g_13f9428) {
                mTimer_218.Restart();
                IPlantSpecies* plant = (IPlantSpecies*)GetTargetPlanet()->GetRandomPlantSpecies();
                if (plant) {
                    void* a = plant->FUN_v18();
                    cTerraformingManager* tm = (cTerraformingManager*)FUN_00b3d430();
                    tm->FUN_00bbc540(a, GetTargetPlanet());
                    tm->FUN_00bbf2b0(GetTargetPlanet());
                    tm->FUN_00bbe740(GetTargetPlanet());
                    UpdateEventLog(0,
                        (-(GetTargetPlanet() != FUN_01021260()) & 0xc1226e27) + 0x60c074f0);
                }
            }
        }
        {
            cPlanetEco* e = GetTargetPlanet()->mpEco_13c;
            if (e->mpVecBEnd_d4 - e->mpVecB_d0 < mThreshold_1fc)
                break;
            if (e->mpVecAEnd_c0 - e->mpVecA_bc < mThreshold_1f8)
                break;
            if (GetTargetPlanet()->FUN_00c70fb0() < (int)mEventID_1f4)
                break;
            UpdateEventLog(3, 0x90b73292);
            cTribe* tribe = ((cSpaceGame*)FUN_01002bd0())->GetPlayerTribe();
            if (tribe)
                tribe->FUN_00fe5430(9, 1);
            ((IMessageServer*)FUN_0067dcc0())->SendEvent(0xf46092d9, 0, 0);
            return 5;
        }
    }
    return state;
}

// @ 0x00c4d590
void cBiosphereHandler_s00c4_cb90::DispatchMessage(u32 msg, void* arg)
{
    // the handler sub-object is embedded in its owner at +0x34; recover the mission
    cSPMissionBiosphere_s00c4_cb90* self = (cSPMissionBiosphere_s00c4_cb90*)((char*)this - 0x34);
    if (msg <= 0x3029f11u) {
        if (msg == 0x3029f11u) {
            if (self->GetTargetPlanet() == FUN_01021260()) {
                void* p = *(void**)((char*)arg + 8);
                if (!p)
                    self->UnkC790(0);
                else
                    self->UnkC790((*(void* (__thiscall**)(void*, u32))((char*)*(void**)p + 8))(p, 0xce9f6639u));
            }
        } else if (msg == 0x1622184u) {
            if (self->GetTargetPlanet() == FUN_01021260()) {
                cCreatureBase* a1 = (cCreatureBase*)*(void**)((char*)arg + 8);
                void* a2 = *(void**)((char*)arg + 0x10);
                if (a1->GetDamageState() == 2) {
                    if (!a2 || !(*(char (__thiscall**)(void*, u32))((char*)*(void**)a2 + 0x5c))(a2, 0xd0036e08u))
                        self->UnkC690(a1);
                    else {
                        cCreatureBase* ani = (cCreatureBase*)FUN_00ae33b0(a1);
                        if (ani && ani->mbFlag_b62 && ani->GetEmpireID() == (int)self->mPoliticalID_24) {
                            void* herd = ani->GetHerd();
                            if (herd)
                                FUN_00fefbb0(self->mpTargetSpecies_16c, herd, 1,
                                             self->mPoliticalID_24, self->GetDiseaseEffectID());
                        }
                    }
                }
            }
        } else if (msg == 0x2489760u) {
            if (*(void**)((char*)arg + 8) == (void*)self->GetTargetPlanet())
                self->OnPlanetDeactivate();
        }
    } else if (msg == 0x5e37a53u) {
        void* active = FUN_01021260();
        if (active == (void*)self->GetTargetPlanet())
            self->UnkC610(1);
    }
    HandleMessage(msg, arg);
}
