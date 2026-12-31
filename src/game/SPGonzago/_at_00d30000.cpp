// src/game/SPGonzago/_at_00d30000.cpp -- migrated from slice(s) s00d377f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d30000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_147a938[];
extern "C" char g_147a948[];
extern "C" char g_147a96c[];

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include "SP/GonzagoSystems.h"
#include "SP/cTerrainEditor.h"
using SP::cTerrainEditor;
using SP::cTerrainSphere;
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct MissionMgr {  // defined in SPGonzago/SPMissionManagerBase.cpp
    void RefreshCards();  // 0x00b6f760
    void Shutdown();  // 0x00b70070
    void Dtor();  // 0x00b705a0
};
struct MMgr {  // defined in SPGonzago/SPMissionManagerBase.cpp
    bool IsTracked(void*);  // 0x00b6f800
};
struct StratMapErase {  // defined in SPGonzago/SPMissionManagerBase.cpp
    int Erase(unsigned int*);  // 0x00b6faa0
};
struct NounVecLocal {                           // cGameNounManager::GetGameDataVector result
    unsigned int mField00;
    void** mpBegin;
    void** mpEnd;
    unsigned int mField0c;
    unsigned int mField10;
};
struct NounMgrLocal {
    NounVecLocal* GetGameDataVector(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00b21340
    void RemoveNoun(void* noun);                               // 0x00b225d0
};
void operator delete[](void*);  // 0x00f47380
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    float GetTraitProgress(bool) const;  // 0x00c75680
};
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    void* SetupMissionCard(void*, unsigned int, unsigned int, char);  // 0x00e18200
};
struct ARCObj;
struct IRefLite;
extern "C" ARCObj* FUN_00b6f4f0(ARCObj*, ARCObj*, ARCObj*, IRefLite**) throw(...);  // 0x00b6f4f0
extern "C" void* __cdecl X_FUN_00b6f4f0(void*, void*, void*, void*);  // 0x00b6f4f0 (slice spelling)
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
bool FUN_00d317e0(int);  // 0x00d317e0  (defined in SPCreatureInputStrategy.cpp)

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl UninitCopyRefs_00829110(void*, void*, void*, void*, void*) throw(...); // 0x00829110
extern float g_len1582e38[4];              // 0x001582e38   length-distribution bounds
extern void* g_CreatureMissionManager;     // 0x00169e230

// ---- items of slice s00d377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
struct RectT_M { u32 a, b, c; };
typedef void  (__thiscall *FnV0)(void*);
static inline void** VTBL(void* p) { return *(void***)p; }
extern "C" void  __cdecl UninitCopyRefs_00829110(void*, void*, void*, void*, void*) throw(...); // 0x00829110
extern float g_len1582e38[4];              // 0x001582e38   length-distribution bounds
struct PtrVec {                            // local eastl vector<void*> used by the sweep
    void** mpBegin;                        // +0x00
    void** mpEnd;                          // +0x04
    void** mpCapacity;                     // +0x08
};
struct BoolTag {                           // EASTL bool tag passed by value to the insert
    bool b;
};
struct HashTable {                         // eastl hash_map sub-object
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    u32   mField1c;                        // +0x1c
    void  Find(void* outIter, void* key);  // 0x00833840
    void* FUN_d380c0(u32* key);            // 0x00d380c0  find-or-insert, returns &value
    int   Erase(u32* key);                 // 0x00d37fe0
    int   EraseU32(u32* key);              // 0x00b6faa0
    void  FUN_b6fe40(void*, void*, BoolTag);// 0x00b6fe40
};
struct IRefLite {                          // ref-counted payload held by the +0x48 map
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
};
struct InsIt {                             // iterator written by Find / by the insert
    void*         node;                    // +0x00
    void*         bucket;                  // +0x04
    unsigned char flag;                    // +0x08
};
struct TripleNodeValue {                   // value handed to the triple-table insert
    u32        k0, k1, k2;                 // +0x00..+0x08
    IRefLite*  value;                      // +0x0c
};
struct HashTableU32 {                      // eastl hash_map<uint> sub-object (0x1c bytes)
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
};
struct ARCList {                           // eastl vector<AutoRefCount<mission>>
    void* mpBegin;                         // +0x00
    void* mpEnd;                           // +0x04
    void* mpCapacity;                      // +0x08
    void* Erase(void* first, void* last);  // 0x00e25bd0
    void  PushBack(void* value);           // 0x00e1c7f0
};
struct cMission {                          // the mission object held by an AutoRefCount
    bool  FUN_c2f300();                    // 0x00c2f300
    void  FUN_c2fc80();                    // 0x00c2fc80
    void  FUN_c2fc10();                    // 0x00c2fc10
    void  FUN_c2ebc0();                    // 0x00c2ebc0
    void* FUN_c2e7a0();                    // 0x00c2e7a0  mission key
    void* FUN_c2e780();                    // 0x00c2e780  species profile
    void  FUN_c30100(u32);                 // 0x00c30100  cSPCreatureNestMission::Init
    void  FUN_c301c0(void*);               // 0x00c301c0
};
struct cARC {                              // EA::AutoRefCount<mission>
    void* mpObj;                           // +0x00
    cARC* Assign(void* p);                 // 0x00b5f950
    void  FUN_ac9480(cARC* src);           // 0x00ac9480
    void  FUN_572660(void* p);             // 0x00572660  AutoRefCount ctor
};
struct cMissionCardPanel {
    void RemoveMissionCard(void* mission);                     // 0x00e17fb0
    void ExpandMissionCard(int);                               // 0x00e15b90
    void CollapseMissionCard(void* mission);                   // 0x00e15c00
    void SetPanelArea(RectT_M area);                           // 0x00e14d00
};
struct Cls_e3f7a0 {                       // global object, adds a timer fraction
    float F(u32 event);                    // 0x00e3f7a0
};
extern void* g_CreatureMissionManager;     // 0x00169e230
class cSPMissionManagerBase {
public:
    void  InitBase();                          // 0x00b70820   base ctor
    bool  WriteBase(void* stream);             // 0x00b6f570
    bool  ReadBase(void* stream);              // 0x00b6f5e0
    void  NotifyAll();                         // 0x00b6f7d0
    void  FUN_b6f650(void* a, void* b);        // 0x00b6f650
};
class cSPCreatureMissionManager : public cSPMissionManagerBase {
public:
    void*  mpVtbl00;                       // +0x00
    u32    mField04;                       // +0x04
    void*  mpVtbl08;                       // +0x08
    u32    mField0c;                       // +0x0c
    void*  mpVtbl10;                       // +0x10
    ARCList mMissionList;                  // +0x14
    u32    mField20;                       // +0x20
    u32    mField24;                       // +0x24
    HashTableU32 mCreatureMissions;         // +0x28
    u32    mField44;                       // +0x44
    HashTable mSpeciesMissions;            // +0x48
    cARC   mDisplayedSpeciesMission;       // +0x68
    cARC   mDisplayedTutorialMission;      // +0x6c
    u8     mbMissionDataDirty;             // +0x70
    u8     mPad71[3];                      // +0x71
    cARC   mpFindMission;                  // +0x74
    u8     bUnlockedPart;                  // +0x78
    u8     mPad79[3];                      // +0x79
    cARC   mSpeciesMission;                // +0x7c
public:
    cSPCreatureMissionManager* Init();                            // 0x00d37cf0
    bool  Write(void* stream);                                    // 0x00d37d80
    bool  Read(void* stream);                                     // 0x00d37e10
    void  SetupNestMissionCard();                                 // 0x00d37ea0
    void  ReleaseNestMission();                                   // 0x00d37ed0
    bool  IsTracked(void* p);                                     // 0x00d37ef0
    void  SetCardArea(u32 a, u32 b, u32 c);                       // 0x00d37f10
    void* ScalarDeletingDtor(u32 flags);                          // 0x00d37f50
    void  OnTick(void* a, void* b);                               // 0x00d38150
    void  SweepDeadMissions(void* unused);                        // 0x00d38530
};
// ---- items of slice s00d377f0 end

// @ 0x00d37ea0
void cSPCreatureMissionManager::SetupNestMissionCard()
{
    ((MissionMgr*)this)->RefreshCards();
    cMissionCardPanel* panel = (cMissionCardPanel*)SP::Timeline();
    if (panel != 0 && mpFindMission.mpObj != 0)
        ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mpFindMission.mpObj, 0, 1, 1);
}

// @ 0x00d37ed0
void cSPCreatureMissionManager::ReleaseNestMission()
{
    ((MissionMgr*)this)->Shutdown();
    if (mpFindMission.mpObj != 0)
    {
        void* p = mpFindMission.mpObj;
        mpFindMission.mpObj = 0;
        ((FnV0)VTBL(p)[1])(p);
    }
}

// @ 0x00d37ef0
bool cSPCreatureMissionManager::IsTracked(void* p)
{
    if (p == mpFindMission.mpObj)
        return true;
    return ((MMgr*)this)->IsTracked(p);
}

// globals this file uses, with the values the game starts with
void* g_CreatureMissionManager = 0;  // 0x0169e230
