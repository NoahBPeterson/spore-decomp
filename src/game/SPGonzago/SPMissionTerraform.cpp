// src/game/SPGonzago/SPMissionTerraform.cpp -- migrated from slice(s) s00c61390, s00c602b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionTerraform.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPMission.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cITerrainSphere.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "eastl/string.h"
#include "SP/SPUISpaceFuncs.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const wchar_t g_13f01bc[];                      // 0x013f01bc
#include <math.h>
#include <intrin.h>
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
int GetUniverseContext();                           // 0x01021080
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct cSPPlayerInventory;
struct cTool_s00a0_2d30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int GetStackCount();  // 0x00a02d30
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { class cSPPaletteItem; }
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void RemoveToolVector1bc();  // 0x00c461d0
    void RemoveToolVector1a8();  // 0x00c46250
    void RemoveToolVector194();  // 0x00c46160
    void ShutdownSystems();      // 0x00c46590
};
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
};
struct SelfB_s00bdc350 {  // defined in SPGonzago/_at_00bd0000.cpp
    bool FUN_00bdc4a0(char);  // 0x00bdc4a0
};
struct CargoItem;
bool __fastcall FUN_00ac0c30(CargoItem*);  // 0x00ac0c30
bool __fastcall FUN_00ac0c50(CargoItem*);  // 0x00ac0c50
struct Owner;
struct Src;
void FUN_00acdff0(Owner*, Src*);           // 0x00acdff0
extern "C" void FUN_00b1e500();            // 0x00b1e500
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
extern "C" void Fn_00d3d420();             // 0x00d3d420
extern "C" int FUN_01021240();             // 0x01021240
namespace EA { namespace ResourceMan { class Key; bool operator!=(const Key&, const Key&); } }  // 0x005f78f0
namespace SP {
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/SPPlanetSim.cpp
    int GetNumTurrets() const;  // 0x00ff0760
    int GetNumBuildings() const;  // 0x00ff0870
}; }
struct S {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8f860();  // 0x00b8f860
};
using SP::cPlanet;

// ---- items of slice s00c602b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
class cSPMission;
class cSPMissionObj1f5;
struct cPlanet;
struct cProperty;
using SP::cPropertyList;
struct wstring {
    wchar_t* mpBegin;               // +0x00
    wchar_t* mpEnd;                 // +0x04
    bool IsEmpty() const { return mpBegin == mpEnd; }
    wstring& operator=(const wstring& rhs);     // 0x0057cb60
};
struct ResourceKey {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
inline bool operator!=(const ResourceKey& a, const ResourceKey& b)
{
    return a.mGroup != b.mGroup || a.mType != b.mType || a.mInstance != b.mInstance;
}
struct cProperty {
    uint16_t pad00[9];              // +0x00
    uint16_t mwType;                // +0x12 (property type tag; 9 == int)
};
struct cMissionVtbl {
    PV32 PV8 PV                                             // +0x000 .. +0x0a0
    virtual void* FindMissionRecord(uint32_t id, void* pMission, int flags);   // +0x0a4
    PV32                                                    // +0x0a8 .. +0x124
    virtual char IsReady();                                 // +0x128
    PV8                                                     // +0x12c .. +0x148
    virtual void AddMessageHandler(uint32_t id);            // +0x14c
    virtual void RemoveMessageHandler(uint32_t id);         // +0x150
    PV4 PV2 PV                                              // +0x154 .. +0x16c
    virtual void RefreshProgress();                         // +0x170
};
struct cPlanetType {
    uint32_t pad00[2];
    uint32_t mHash;                 // +0x08
};
struct cToolID {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
struct cTool {
    uint32_t pad00[0x7c / 4];
};
struct cGameDataInterface {
    PV2 PV
    virtual void* Find(uint32_t id);        // +0x0c
};
struct cInventoryEntry {
    uint8_t pad00[0x0c];
    cGameDataInterface mInterface;          // +0x0c
};
struct cPlayerInventory {
    PV16 PV4 PV2 PV                         // +0x000 .. +0x058
    virtual int GetToolCount();             // +0x5c
    virtual void* GetToolEntry(int index);  // +0x60
    PV4                                     // +0x64 .. +0x070
    virtual bool HasToolID(const cToolID* pID);     // +0x74
    cTool* GetToolFromToolID(const cToolID* pID);   // 0x00ff3d40
    void SetNormal(const float* pNormal);           // 0x00c3be70
    void SetDistance(float distance);               // 0x00c3daa0
};
struct cSPSimulatorSpaceGame {
    uint8_t pad00[0x40];
    cPlayerInventory* mpPlayerInventory;    // +0x40
    uint8_t pad44[0x54 - 0x44];
    void* mpAvatar;                         // +0x54
    void* GetAvatar();                      // 0x00b1fdb0
};
struct cTerraformingManager {
    ResourceKey* QueryLevelValues(ResourceKey* pOut, int score, uint32_t id, cPlanet* pPlanet);  // 0x00bbc870
    ResourceKey* QueryFaceValues(ResourceKey* pOut, int score, uint32_t id, cPlanet* pPlanet);   // 0x00bbc950
    ResourceKey* QueryValue(ResourceKey* pOut, int score, uint32_t id);                          // 0x00bbca30
};
struct cPlanetPickParams {
    uint32_t mPlanetType;           // +0x00
    uint32_t mPickMode;             // +0x04
    uint32_t mPad08;                // +0x08
    uint32_t mPad0C;                // +0x0c
    uint32_t mPad10;                // +0x10
    uint32_t mPad14;                // +0x14
    uint32_t mPad18;                // +0x18
    uint32_t mPad1C;                // +0x1c
    uint32_t mPad20;                // +0x20
    uint32_t mPad24;                // +0x24
    uint32_t mPad28;                // +0x28
    uint32_t mPad2C;                // +0x2c
    uint32_t mPad30;                // +0x30
    uint32_t mPad34;                // +0x34
    uint32_t mPad38;                // +0x38
    uint32_t mPad3C;                // +0x3c
    uint32_t mPad40;                // +0x40
    uint32_t mPad44;                // +0x44
    cPlanetPickParams();            // 0x00ba7bd0
    ~cPlanetPickParams();           // 0x00ba8220
};
// A planet's star record pointer (0x13c) is all the terraform title lookup reads.
struct cPlanetStarRecord_s00c61070 {
    uint8_t pad00[0x13c];           // +0x00
    void* mpStarRecord;             // +0x13c
};
class cSPMission {
public:
    // The message handler subobject sits 0x34 bytes into a mission object.
    static const uint32_t kHandlerOffset = 0x34;

    uint8_t pad000[0x78];
    uint32_t mMissionTypeKey;       // +0x78 (0xd85005e9 for the terraform missions)
    uint8_t pad07c[0x14c - 0x7c];
    wstring mUITitle;               // +0x14c
    uint8_t pad154[0x180 - 0x154];  // +0x154 .. +0x180 (the base ends where the subclasses' members begin)

    bool Init();                                        // 0x00c4ad50
    bool IsActive();                                    // 0x00c44c80
    cPlanet* PickPlanet(const cPlanetPickParams* pParams);   // 0x00c47e20
    void GetText(uint32_t id, wstring* pOut)            // 0x00c487d0
    { ((SP::cSPMission*)this)->SP::cSPMission::GetText(id, (eastl::basic_string<wchar_t, eastl::allocator>*)pOut); }
    void GetUITitle(wstring* pOut);                     // 0x00c48d40
    bool GetTagString(uint32_t tag, wstring* pOut);     // 0x00c491c0
    float FUN_00c44d00(cPlanet* pPlanet, void* arg);    // 0x00c44d00
    int FUN_00c478b0(int deltaMs);                      // 0x00c478b0
    cPlanetStarRecord_s00c61070* GetTargetPlanet() { return (cPlanetStarRecord_s00c61070*)((SP::cSPMission*)this)->SP::cSPMission::GetTargetPlanet(); } // 0x970b30
    cMissionVtbl* Vtbl() { return (cMissionVtbl*)this; }
};
class cSPMissionObj1f5 : public cSPMission {
public:
    cPropertyList* mpPropertyList;  // +0x180
    uint8_t pad184[0x194 - 0x184];
    cToolID* mpToolIDsBegin;        // +0x194
    cToolID* mpToolIDsEnd;          // +0x198
    uint8_t pad19c[0x1e8 - 0x19c];
    cPlanet* mpTargetPlanet;        // +0x1e8
    uint8_t pad1ec[0x1f0 - 0x1ec];
    uint32_t mTerraformState;       // +0x1f0
    bool mFlag1F4;                  // +0x1f4
    bool mFlag1F5;                  // +0x1f5

    void OnTerraformSphereChange(int param);            // 0x00c60850
    void RegisterMessages();                            // 0x00c608d0
    void UnregisterMessages();                          // 0x00c60930
    bool Check();                          // 0x00c609d0
    int GetTargetPlanetScore();                         // 0x00c60a70
    int GetTargetTerraformScore();                      // 0x00c60ab0
    bool IsStageOneComplete();                          // 0x00c60af0
    bool IsStageTwoComplete();                          // 0x00c60cc0
    bool Init();                                        // 0x00c60e90
    float ScoreTerraformStep(cPlanet* pPlanet, void* arg);  // 0x00c60fa0
    void GetUITitle(wstring* pOut);                     // 0x00c61070
    bool GetTagString(uint32_t tag, wstring* pOut);     // 0x00c61300
    int FUN_00c615c0(int deltaMs);                      // 0x00c615c0
};
extern "C" void* __cdecl SpaceGameGet() throw(...);                           // 0x01002bd0
extern "C" const wchar_t g_13f01bc[];                      // 0x013f01bc
extern "C" const ResourceKey kNoPlanetKey;                  // 0x01693170
// ---- items of slice s00c602b0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" const ResourceKey kNoPlanetKey;                  // 0x01693170

// ---- items of slice s00c61390 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
struct Mission {
    // Functions defined by this slice.
    void  FUN_00c61390(bool arg);
    void  FUN_00c61550();
    void  FUN_00c61570();
    void* FUN_00c61bb0();
    char  FUN_00c61d70();
    int   FUN_00c61dd0(int param);
    void  FUN_00c61e20(int msg, int arg);
    char  FUN_00c61e80(int msg, int out);
    void* FUN_00c61f20();
    bool  FUN_00c620c0(int tag);
    void  FUN_00c62100();
    void  FUN_00c62180(int* a, int* b);
    char  FUN_00c62200();
    void  FUN_00c62250(int msg, int arg);
    void* FUN_00c62370();
    char  FUN_00c624c0();
    int   FUN_00c62540(int param);
    void  FUN_00c62590(int msg, int arg);
    int   FUN_00c62710();
    void  FUN_00c62750(int msg, int arg);

    // __thiscall helpers from the rest of the game.
    void* FUN_0970b30() { return ((SP::cSPMission*)this)->SP::cSPMission::GetTargetPlanet(); } // 0x970b30
    void* FUN_00b21340(int a, int b, int c, int d, int e);
    void  FUN_00ba95a0(void* src);
    void  FUN_00bdc4a0(bool arg);
    void  FUN_00c4a6b0(int msg, int arg);
    void* FUN_00bfc5f0();
    char  FUN_00fe4180(int id);
    char  FUN_00c308e0(int arg);
    int   FUN_00c70fb0();
    void* FUN_005c65e0();
    char  FUN_00ae9390();
    void  FUN_00dd8640(int a, int b, int c, int d, int e, int f);
    void* FUN_00ba6dc0(int arg);
    void* FUN_00b1fdb0();
};
void* FUN_00b3d430();
namespace SP { char  HasColony(void* civs, void* owner, int flag); }
typedef char (__thiscall* VTCFn)(void*);
typedef void (__thiscall* VTVFn)(void*);
#define VTC(o,off) (((VTCFn)(*(void***)(o))[(off)/4])((void*)(o)))
#define VTV(o,off) (((VTVFn)(*(void***)(o))[(off)/4])((void*)(o)))
// ---- items of slice s00c61390 end

// @ 0x00c609d0
bool cSPMissionObj1f5::Check()
{
    cPlayerInventory* pInventory =
        ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    if (pInventory == 0)
        return false;
    int count = (int)(mpToolIDsEnd - mpToolIDsBegin);
    bool found = false;
    for (int i = 0; i < count; i++) {
        const cToolID* pID = &mpToolIDsBegin[i];
        if (pInventory->HasToolID(pID)) {
            cTool* pTool = pInventory->GetToolFromToolID(pID);
            if (pTool != 0 && ((cTool_s00a0_2d30*)pTool)->GetStackCount() > 0)
                found = true;
        }
    }
    return found;
}

// @ 0x00c60a70
int cSPMissionObj1f5::GetTargetPlanetScore()
{
    int score = -1;
    cPropertyList* pList = mpPropertyList;
    if (pList != 0) {
        EA::Variant const* pProperty;
        if (pList->GetProperty(0xd7a6baad, &pProperty) && pProperty->mTypeId == 9)
            score = *pProperty->GetInt();
    }
    return score;
}

// @ 0x00c60ab0
int cSPMissionObj1f5::GetTargetTerraformScore()
{
    int score = -1;
    cPropertyList* pList = mpPropertyList;
    if (pList != 0) {
        EA::Variant const* pProperty;
        if (pList->GetProperty(0xe51c23d2, &pProperty) && pProperty->mTypeId == 9)
            score = *pProperty->GetInt();
    }
    return score == -1 ? 3 : score;
}

// @ 0x00c60af0
bool cSPMissionObj1f5::IsStageOneComplete()
{
    if (mTerraformState != 1)
        return false;
    int score = GetTargetTerraformScore();
    ResourceKey value;
    bool bLevelA = *((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&value, score, 0x6d60a1cc, 0) !=
                   kNoPlanetKey;
    bool bLevelB = *((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&value, score, 0x29c388a, 0) !=
                   kNoPlanetKey;
    bool bLevelC = *((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&value, score, 0x3a8be428, 0) !=
                   kNoPlanetKey;
    bool bToolA = false;
    bool bToolB = false;
    bool bToolC = false;
    cPlayerInventory* pInventory =
        ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    int count = pInventory->GetToolCount();
    for (int i = 0; i < count; i++) {
        cInventoryEntry* pEntry = (cInventoryEntry*)pInventory->GetToolEntry(i);
        if (pEntry == 0)
            continue;
        cTool* pTool = (cTool*)pEntry->mInterface.Find(0x70a2863c);
        if (pTool == 0)
            continue;
        uint32_t toolKey = ((S*)pTool)->FUN_00b8f860();
        switch (toolKey) {
        case 0x29c388a:
            bToolB = true;
            break;
        case 0x3a8be428:
            bToolC = true;
            break;
        case 0x6d60a1cc:
            bToolA = true;
            break;
        }
    }
    if (!(bLevelA || bToolA))
        return true;
    if (!(bLevelB || bToolB))
        return true;
    if (!(bLevelC || bToolC))
        return true;
    return false;
}

// the comparison is made as an int and read back as a bool
static __forceinline bool KeysDiffer(const ResourceKey& a, const ResourceKey& b)
{
    int differ = a.mGroup != b.mGroup || a.mType != b.mType || a.mInstance != b.mInstance;
    return (bool&)differ;
}
// @ 0x00c60cc0
bool cSPMissionObj1f5::IsStageTwoComplete()
{
    if (mTerraformState != 2)
        return false;
    int score = GetTargetTerraformScore();
    ResourceKey firstFace;
    bool bFaceA = KeysDiffer(*((cTerraformingManager*)SP::TerraformingManager())->QueryFaceValues(&firstFace, score, 0, 0), kNoPlanetKey);
    bool bFaceB;
    {
        ResourceKey key;
        bFaceB = KeysDiffer(*((cTerraformingManager*)SP::TerraformingManager())->QueryFaceValues(&key, score, 1, 0), kNoPlanetKey);
    }
    int faces = (bFaceB ? 1 : 0) + (bFaceA ? 1 : 0);
    bool bValue;
    {
        ResourceKey key;
        bValue = KeysDiffer(*((cTerraformingManager*)SP::TerraformingManager())->QueryValue(&key, score, 0), kNoPlanetKey);
    }
    int values = bValue;
    int countA = 0;
    int countB = 0;
    cPlayerInventory* pInventory =
        ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
    int count = pInventory->GetToolCount();
    for (int i = 0; i < count; i++) {
        cInventoryEntry* pEntry = (cInventoryEntry*)pInventory->GetToolEntry(i);
        if (pEntry == 0)
            continue;
        cTool* pTool = (cTool*)pEntry->mInterface.Find(0x30fc270b);
        if (pTool == 0)
            continue;
        if (FUN_00ac0c30((CargoItem*)pTool))
            countA++;
        if (FUN_00ac0c50((CargoItem*)pTool))
            countB++;
    }
    if (countA + faces >= 2 && countB + values >= 1)
        return false;
    return true;
}

// @ 0x00c60e90
bool cSPMissionObj1f5::Init()
{
    if (!cSPMission::Init())
        return false;
    uint32_t type = ((SP::cSPMission*)this)->ReadTargetPlanetType();
    if (type != 0x2ca33bdb) {
        void* pRecord = ((SP::cSPMission_s00c4_6ab0*)this)->GetPlanetRecordFromTargetType(type);
        if (pRecord != 0)
            ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(pRecord));
        if (((SP::cSPMission*)this)->GetTargetPlanet() == 0) {
            int score = GetTargetPlanetScore();
            cPlanetPickParams params;
            switch (score) {
            case 0:
                params.mPlanetType = 4;
                break;
            case 1:
                params.mPlanetType = 8;
                break;
            case 2:
                params.mPlanetType = 0x10;
                break;
            default:
                params.mPlanetType = 0x1c;
                break;
            }
            params.mPickMode = 2;
            cPlanet* pPlanet = PickPlanet(&params);
            if (pPlanet == 0)
                return false;
            ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(pPlanet));
        }
    }
    if (!Vtbl()->IsReady())
        return false;
    ((SP::cSPMission*)this)->PickRewards();
    Vtbl()->RefreshProgress();
    return true;
}

// @ 0x00c60fa0
float cSPMissionObj1f5::ScoreTerraformStep(cPlanet* pPlanet, void* arg)
{
    float value = FUN_00c44d00(pPlanet, arg);
    if (0.0f < value) {
        int score = GetTargetPlanetScore();
        (void)SP::TerraformingManager();
        int level = PlanetTerraformDist(pPlanet);
        if (score == -1) {
            if (level == 3)
                return 1.0f;
            return -1.0f;
        }
        if (level == score)
            return 1.0f;
        return -1.0f;
    }
    return value;
}
int GetUniverseContext();
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
struct cBioElemSort { unsigned int SortBanners(); };

// unnamed retail callees used by the terraform title lookup (address in the comment)
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); void* GetActivePlanet(); }                  // 0x010212a0
inline int IsArchivedMission() { return FUN_01021240(); }  // 0x01021240
void* __cdecl FUN_00b8de30(void* pRecord);              // 0x00b8de30

#define STANDIN_SPOBJECT_TITLE
#define STANDIN_HAS_CCITYDATA_S00FE_FF80
#include "SPGonzago/StandInCallees.h"
// @ 0x00c61070
void cSPMissionObj1f5::GetUITitle(wstring* pOut)
{
    int t1022, t1034, t1047, t1060, t1078, t1090, t1106, t1118, t1134, t1146;
    int t1003 = (int)this;
    int t1005 = t1003 + 332;
    if (*(int*)((char*)t1003 + 332) == *(int*)((char*)t1005 + 4)) {
        if ((int)mMissionTypeKey == (-665844247)) {
            int t1007 = mTerraformState;
            switch ((unsigned int)(t1007)) {
              case 0:
                if (mFlag1F4 != 0) {
                    ((SP::cSPMission*)this)->GetText(802482026, (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                    return;
                }
                if ((int)GetUniverseContext() == 1) {
                    t1022 = (int)SP::GetActivePlanetRecord();
                    if (t1022 != 0) {
                        if (((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) != 0) {
                            t1034 = *(int*)((char*)((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) + 316);
                        } else {
                            t1034 = 0;
                        }
                        if (t1022 == t1034) {
                            ((SP::cSPMission*)t1003)->GetText(2031942262, (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                            ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                            return;
                        }
                    }
                    t1047 = (int)((int(__cdecl*)(...))&FUN_01021240)();
                    if (((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) != 0) {
                        t1060 = (int)((cBioElemSort*)*(int*)((char*)((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) + 316))->SortBanners();
                    } else {
                        t1060 = 0;
                    }
                    if (t1047 == 0) {
                        break;
                    }
                    if (t1047 != t1060) {
                        break;
                    }
                    ((SP::cSPMission*)t1003)->GetText(1671367424, (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                    return;
                }
                if ((int)GetUniverseContext() != 0) {
                    break;
                }
                t1078 = (int)SP::GetActivePlanetRecord();
                if (t1078 == 0) {
                    break;
                }
                if (((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) != 0) {
                    t1090 = *(int*)((char*)((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) + 316);
                } else {
                    t1090 = 0;
                }
                if (t1078 != t1090) {
                    break;
                }
                ((SP::cSPMission*)t1003)->GetText((unsigned int)(-545140690), (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                return;
              case 1:
                if ((int)GetUniverseContext() != 0) {
                    break;
                }
                t1106 = (int)SP::GetActivePlanetRecord();
                if (t1106 == 0) {
                    break;
                }
                if (((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) != 0) {
                    t1118 = *(int*)((char*)((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) + 316);
                } else {
                    t1118 = 0;
                }
                if (t1106 != t1118) {
                    break;
                }
                ((SP::cSPMission*)t1003)->GetText(349890085, (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                return;
              case 2:
                if ((int)GetUniverseContext() != 0) {
                    break;
                }
                t1134 = (int)SP::GetActivePlanetRecord();
                if (t1134 == 0) {
                    break;
                }
                if (((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) != 0) {
                    t1146 = *(int*)((char*)((int)((SP::cSPMission*)t1003)->GetTargetPlanet()) + 316);
                } else {
                    t1146 = 0;
                }
                if (t1134 != t1146) {
                    break;
                }
                ((SP::cSPMission*)t1003)->GetText((unsigned int)(-531579334), (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                return;
              case 3:
                if (mFlag1F5 == 0) {
                    ((SP::cSPMission*)this)->GetText((unsigned int)(-1040889041), (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                    return;
                }
                ((SP::cSPMission*)this)->GetText((unsigned int)(-1940004510), (eastl::basic_string<wchar_t, eastl::allocator> *)pOut);
                ((eastl::basic_string<wchar_t, eastl::allocator>*)t1005)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pOut);
                return;
            }
        }
    }
    ((SPObject*)t1003)->GetUITitle((MissionWideStringAlloc*)pOut);
}

// @ 0x00c61300
bool cSPMissionObj1f5::GetTagString(uint32_t tag, wstring* pOut)
{
    eastl::basic_string<wchar_t>* pStr = (eastl::basic_string<wchar_t>*)pOut;
    if (tag == 0xd1ebc6a6) {
        int score = GetTargetPlanetScore();
        pStr->sprintf(g_13f01bc, score);
        return true;
    }
    if (tag == 0x6b6f15e7) {
        int score = GetTargetTerraformScore();
        pStr->sprintf(g_13f01bc, score);
        return true;
    }
    return cSPMission::GetTagString(tag, pOut);
}

// unnamed retail globals (address in the comment)
void operator delete[](void*);  // 0x00f47380

// @ 0x00c61390
void Mission::FUN_00c61390(bool arg)
{
    void* planet = this->FUN_0970b30();
    void* active = SP::GetActivePlanet();
    if (active != planet)
        return;
    if (GetUniverseContext() != 0)
        return;

    void* nm = SP::NounManager();
    void* vec = ((Mission*)nm)->FUN_00b21340(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00acdff0, (int)&FUN_00b1e500, 0x018c43e8);
    int local[5];
    ((Mission*)local)->FUN_00ba95a0((char*)vec + 4);
    int* begin = (int*)local[0];
    int* end = (int*)local[1];
    _ReadWriteBarrier();

    for (int* it = begin; it != end; it++)
        if (*it)
            ((Mission*)*it)->FUN_00bdc4a0(arg);
    for (int* it = begin; it < end; it++)
        if (*it)
            VTV((void*)*it, 4);
    if (begin != 0 && begin[-1] != 0)
        operator delete[](begin);
}

// The terraform mission on the canonical base: HandleMessage sits in the handler vtable of the second base, so it
// is entered with `this` 0x34 bytes into the mission.
class cTerraformMission_s00c61450 : public SP::cSPMission {
public:
    int mTerraformState;                                    // +0x1f0
    virtual bool HandleMessage(unsigned int msg, void* arg);
};

// @ 0x00c61450
bool cTerraformMission_s00c61450::HandleMessage(unsigned int msg, void* arg)
{
    switch (msg) {
    case 0x248975f:
        if (mMissionID == 0xd85005e9 && mTerraformState == 0)
            ((cSPMission_s00c4_5860*)this)->RemoveToolVector194();
        // fall through
    case 0x43f2583:
        // vtable +0xf8
        if (mMissionID == 0xd85005e9 && SP::GetActivePlanet() == (void*)GetTargetPlanet() && !IsFulfilled()) {
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
            ((Mission*)this)->FUN_00c61390(mTerraformState == 3);
        }
        break;
    case 0x2489766:
    case 0x248976a:
    case 0x490d429:
        if (mMissionID == 0xd85005e9 && !IsFulfilled())
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
        break;
    }
    return SP::cSPMission::HandleMessage(msg, arg);
}

// @ 0x00c61550
void Mission::FUN_00c61550()
{
    ((cSPMission_s00c4_5860*)this)->ShutdownSystems();
    this->FUN_00c61390(0);
}

// @ 0x00c61570
void Mission::FUN_00c61570()
{
    if (*(int*)((char*)this + 0x1f0) == 4)
        return;
    VTV(this, 0x6c);
    if (*(int*)((char*)this + 0x1f0) != 4) {
        if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
            this->FUN_00c61390(0);
        *(int*)((char*)this + 0x1f0) = 4;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
}

// @ 0x00c615c0
int cSPMissionObj1f5::FUN_00c615c0(int deltaMs)
{
    int rc = FUN_00c478b0(deltaMs);
    int st;
    bool needRefresh = false;

    if (rc != 3)
        return rc;

    if (VTC(this, 0xf8) == 0) {
        void* planet = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (SP::GetActivePlanet() == planet) {
            int f = ((Mission*)((SP::cSPMission*)this)->GetTargetPlanet())->FUN_00c70fb0();
            int score = GetTargetTerraformScore();
            st = *(int*)((char*)this + 0x1f0);
            if (st != 0 && score > f) {
                if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
                    ((Mission*)this)->FUN_00c61390(0);
                *(int*)((char*)this + 0x1f0) = 0;
                ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
            } else if (st != 1 && IsStageOneComplete()) {
                if (*(int*)((char*)this + 0x1f0) != 1) {
                    if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
                        ((Mission*)this)->FUN_00c61390(0);
                    *(int*)((char*)this + 0x1f0) = 1;
                    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                }
                ((cSPMission_s00c4_5860*)this)->RemoveToolVector1bc();
            } else if (*(int*)((char*)this + 0x78) == (int)0xd85005e9 &&
                       st != 2 && IsStageTwoComplete()) {
                if (*(int*)((char*)this + 0x1f0) != 2) {
                    if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
                        ((Mission*)this)->FUN_00c61390(0);
                    *(int*)((char*)this + 0x1f0) = 2;
                    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                }
                ((cSPMission_s00c4_5860*)this)->RemoveToolVector1a8();
            }
        }
    }

    switch (*(int*)((char*)this + 0x1f0)) {
    case 0: {
        void* planet = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (SP::GetActivePlanet() == planet && GetUniverseContext() == 0) {
            int f = ((Mission*)((SP::cSPMission*)this)->GetTargetPlanet())->FUN_00c70fb0();
            int score = GetTargetTerraformScore();
            if (score > f) {
                if (*(int*)((char*)this + 0x78) == (int)0xd85005e9 &&
                    *(uint8*)((char*)this + 0x1f4) == 0) {
                    if (!Check()) {
                        void* body = ((SP::cSPOLDPaletteItemUIDragAndBuy*)((SP::cSPMission*)this)->GetTargetPlanet())->GetPaletteItem();
                        if (body != 0 &&
                            *(float*)0x013f9428 >= *(float*)((char*)body + 0x1fd4) &&
                            *(float*)0x013f9428 >= *(float*)((char*)body + 0x1fd8)) {
                            *(uint8*)((char*)this + 0x1f4) = 1;
                            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                        }
                    }
                }
            } else {
                if (*(int*)((char*)this + 0x1f0) != 1) {
                    if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
                        ((Mission*)this)->FUN_00c61390(0);
                    *(int*)((char*)this + 0x1f0) = 1;
                    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                }
                ((cSPMission_s00c4_5860*)this)->RemoveToolVector1bc();
            }
        }
        if (*(uint8*)((char*)this + 0x1f4) != 0 && Check()) {
            *(uint8*)((char*)this + 0x1f4) = 0;
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
        }
        break;
    }
    case 1: {
        void* planet = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (SP::GetActivePlanet() != planet)
            break;
        int score = GetTargetTerraformScore();
        ResourceKey k1, k2, k3;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&k1, score, 0x6d60a1cc, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&k2, score, 0x029c388a, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryLevelValues(&k3, score, 0x3a8be428, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;

        if (*(int*)((char*)this + 0x78) != (int)0xd85005e9) {
            needRefresh = true;
            break;
        }
        if (*(int*)((char*)this + 0x1f0) != 2) {
            ((Mission*)this)->FUN_00c61390(0);
            *(int*)((char*)this + 0x1f0) = 2;
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
        }
        ((cSPMission_s00c4_5860*)this)->RemoveToolVector1a8();
        break;
    }
    case 2: {
        void* planet = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (SP::GetActivePlanet() != planet)
            break;
        int score = GetTargetTerraformScore();
        ResourceKey k1, k2, k3;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryFaceValues(&k1, score, 0, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryFaceValues(&k2, score, 1, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;
        if (!EA::ResourceMan::operator!=(
                (const EA::ResourceMan::Key&)*((cTerraformingManager*)SP::TerraformingManager())->QueryValue(&k3, score, 0),
                *(const EA::ResourceMan::Key*)0x01693170))
            break;

        if (*(int*)((char*)this + 0x78) == (int)0xd85005e9) {
            void* p = ((SP::cSPMission*)this)->GetTargetPlanet();
            int civs = *(int*)((char*)p + 0x13c);
            if (((Mission*)SP::GetPlayerEmpire())->FUN_00c308e0(civs)) {
                if (*(int*)((char*)this + 0x1f0) == 3)
                    break;
                if (*(int*)((char*)this + 0x78) == (int)0xd85005e9)
                    ((Mission*)this)->FUN_00c61390(1);
                *(int*)((char*)this + 0x1f0) = 3;
                ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                break;
            }
        }
        needRefresh = true;
        break;
    }
    case 3: {
        void* planet = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (SP::GetActivePlanet() != planet)
            break;
        void* tp = ((SP::cSPMission*)this)->GetTargetPlanet();
        if (*(uint8*)((char*)this + 0x1f5) == 0) {
            void* civs = (void*)*(int*)((char*)tp + 0x13c);
            void* owner = ((SP::cSPMission*)this)->GetOwnerEmpire();
            if (SP::HasColony(civs, owner, 0) != 0) {
                *(uint8*)((char*)this + 0x1f5) = 1;
                ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
            }
            break;
        }
        {
            char* civVec = (char*)*(int*)((char*)tp + 0x13c);
            void* owner = ((SP::cSPMission*)this)->GetOwnerEmpire();
            if (SP::HasColony(civVec, owner, 0) == 0) {
                *(uint8*)((char*)this + 0x1f5) = 0;
                ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                break;
            }
            int n = (*(int*)(civVec + 0x160) - *(int*)(civVec + 0x15c)) >> 2;
            char found = 0;
            for (int i = 0; i < n; i++) {
                Mission* civ = *(Mission**)(*(int*)(civVec + 0x15c) + i * 4);
                void* owner2 = ((SP::cSPMission*)this)->GetOwnerEmpire();
                int eid = *(int*)((char*)owner2 + 0x84);
                if (((EA::ResourceMan::DatabasePackedFile*)civ)->EA::ResourceMan::DatabasePackedFile::GetAccessFlags() == eid) {
                    int* cities = (int*)civ->FUN_005c65e0();
                    int nc = (cities[1] - cities[0]) >> 2;
                    for (int j = 0; j < nc; j++) {
                        Mission* city = *(Mission**)(cities[0] + j * 4);
                        int nb = ((SP::cCityData_s00fe_ff80*)city)->GetNumBuildings();
                        char* link = *(char**)((char*)city + 0x7c) + 0x34;
                        for (int k = 0; k < nb; k++) {
                            if (*(int*)link == 0x018ea2cc)
                                found = 1;
                            link += 0x38;
                        }
                        ((SP::cCityData_s00fe_ff80*)city)->GetNumTurrets();
                    }
                }
            }
            needRefresh = found != 0;
        }
        break;
    }
    }

    if (needRefresh)
        ((Mission*)this)->FUN_00c61570();
    return rc;
}
