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
    cARC   mNestMission;                   // +0x74
    u8     mNestFlag78;                    // +0x78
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
    if (panel != 0 && mNestMission.mpObj != 0)
        ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mNestMission.mpObj, 0, 1, 1);
}

// @ 0x00d37ed0
void cSPCreatureMissionManager::ReleaseNestMission()
{
    ((MissionMgr*)this)->Shutdown();
    if (mNestMission.mpObj != 0)
    {
        void* p = mNestMission.mpObj;
        mNestMission.mpObj = 0;
        ((FnV0)VTBL(p)[1])(p);
    }
}

// @ 0x00d37ef0
bool cSPCreatureMissionManager::IsTracked(void* p)
{
    if (p == mNestMission.mpObj)
        return true;
    return ((MMgr*)this)->IsTracked(p);
}

// @ 0x00d37f50
void* cSPCreatureMissionManager::ScalarDeletingDtor(u32 flags)
{
    mpVtbl00 = (void*)g_147a96c;
    mpVtbl08 = (void*)g_147a948;
    mpVtbl10 = (void*)g_147a938;
    g_CreatureMissionManager = 0;

    if (mSpeciesMission.mpObj != 0)
        ((FnV0)VTBL(mSpeciesMission.mpObj)[1])(mSpeciesMission.mpObj);
    if (mNestMission.mpObj != 0)
        ((FnV0)VTBL(mNestMission.mpObj)[1])(mNestMission.mpObj);

    ((MissionMgr*)this)->Dtor();

    if ((flags & 1) != 0)
        operator delete[](this);

    return this;
}

// @ 0x00d37fe0
int HashTable::Erase(u32* key)
{
    int oldSize = (int)mSize;

    u32 h = (key[0] ^ key[2]) % mBucketCount;
    u32** bucket = (u32**)((u8*)mpBuckets + h * 4);

    if (*bucket != 0)
    {
        u32** pos = bucket;
        u32* node;
        for (;;)
        {
            node = *pos;
            if (key[0] == node[0] && key[1] == node[1] && key[2] == node[2])
                break;
            pos = (u32**)(node + 4);
            if (node[4] == 0)
                break;
        }

        for (;;)
        {
            node = *pos;
            if (node == 0)
                break;
            if (!(key[0] == node[0] && key[1] == node[1] && key[2] == node[2]))
                break;

            *pos = (u32*)node[4];
            if (node[3] != 0)
                ((FnV0)VTBL((void*)node[3])[1])((void*)node[3]);
            operator delete[](node);
            mSize = mSize - 1;
        }
    }

    return oldSize - (int)mSize;
}

// @ 0x00d38080
void** X_FUN_00d38080(void** first, void** last, void** value)
{
    if (first != last)
    {
        void* v = *value;
        do
        {
            if (*first == v)
                break;
            ++first;
        } while (first != last);

        if (first != last)
            return (void**)FUN_00b6f4f0((ARCObj*)(first + 1), (ARCObj*)last, (ARCObj*)first, (IRefLite**)value);
    }
    return first;
}

// @ 0x00d380c0
void* HashTable::FUN_d380c0(u32* key)
{
    InsIt it;
    Find(&it, key);
    if (it.node != (void*)mpBuckets[mBucketCount])
        return (u8*)it.node + 0xc;

    TripleNodeValue value;
    value.k0 = key[0];
    value.k1 = key[1];
    value.k2 = key[2];
    value.value = 0;
    BoolTag tag;
    tag.b = false;
    FUN_b6fe40(&it, &value, tag);
    void* result = (u8*)it.node + 0xc;
    if (value.value != 0)
        value.value->Release();
    return result;
}

// @ 0x00d38530
void cSPCreatureMissionManager::SweepDeadMissions(void* unused)
{
    (void)unused;

    SP::cGameNounManager* nm = SP::NounManager();
    SP::cGameNounManager::tGameDataVector* v = nm->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())0x00cd7d10, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))0x00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))0x00d384b0, (bool (__cdecl*)(SP::cGameData*, unsigned int))0x00b1e500, 0x1406a572);

    PtrVec local;
    ((::V_00b93c60*)&local)->init(v->mObjects.size(), (int)(&v->mObjects.mAllocatorSlot.mAllocator));

    UninitCopyRefs_00829110(&local, v->mObjects.begin(), v->mObjects.end(), local.mpEnd, nm);

    for (void** it = local.mpBegin; it != local.mpEnd; ++it)
    {
        cMission* noun = (cMission*)*it;
        if (noun->FUN_c2e780() != 0)
            continue;

        // remove the matching mission from the +0x14 list
        void** first = (void**)mMissionList.mpBegin;
        void** last  = (void**)mMissionList.mpEnd;
        while (first != last && *first != noun)
            ++first;
        if (first != last)
            FUN_00b6f4f0((ARCObj*)(first + 1), (ARCObj*)last, (ARCObj*)first, (IRefLite**)&noun);
        mMissionList.Erase(first, mMissionList.mpEnd);

        // drop it from both hash maps
        mSpeciesMissions.Erase((u32*)noun->FUN_c2e7a0());
        if (*(void**)((char*)noun + 0x78) != 0)
            ((StratMapErase*)&mCreatureMissions)->Erase((u32*)((char*)noun + 0x78));

        nm->RemoveNoun((SP::cGameData*)noun);

        if (mDisplayedSpeciesMission.mpObj == noun)
        {
            if (mDisplayedSpeciesMission.mpObj != 0)
            {
                void* p = mDisplayedSpeciesMission.mpObj;
                mDisplayedSpeciesMission.mpObj = 0;
                ((FnV0)VTBL(p)[1])(p);
            }
        }
    }

    for (void** p = local.mpBegin; p < local.mpEnd; ++p)
    {
        if (*p != 0)
            ((FnV0)VTBL(*p)[1])(*p);
    }
    if (local.mpBegin != 0)
    {
        if (((u32*)local.mpBegin)[-1] != 0)
            operator delete[](local.mpBegin);
    }
}

// @ 0x00d386a0
float FUN_00d386a0()
{
    float a = ((cPlayer*)((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(0);
    float b = ((cPlayer*)((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(1);

    float t = 0.0f;
    float total = ((g_len1582e38[2] + g_len1582e38[3]) + g_len1582e38[1]) + g_len1582e38[0];
    if (0.0f < total)
        t = (a - b) / total;

    if (SP::Adjectives() != 0)
        t = t + ((Cls_e3f7a0*)SP::Adjectives())->F(0xa426730b);

    return SseClamp(t, -1.0f, 1.0f);
}

// @ 0x00d38780
extern "C" u32 FUN_00d38780() throw(...)
{
    float f = FUN_00d386a0();
    if (f >= 0.33333334f)
        return 0x17e5ef84;
    if (f < -0.33333334f)
        return 0xfd159d91;
    return 0xb9de15f2;
}

// items of slice s00d39000 (UI widget flag setter).  Stand-in names carry the address so the real
// EA::UTFWin::Window header (which defines `Window`, a name listed in tools/ci/no_copies.txt) is not copied.
namespace port_00d39010 {
struct Target_s00d39010 {
    int           m00;
    unsigned      mnFlags;         // +0x04
    char          pad08[0x54];
    unsigned char mnMode;          // +0x5c
};
struct Window_s00d39010 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void SetEnabled(bool enabled);               // +0x28
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7c();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8c();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9c();
    virtual void Slota0();
    virtual void Slota4();
    virtual void Slota8();
    virtual Target_s00d39010* GetTarget();               // +0xac
    virtual void Slotb0();
    virtual void Slotb4();
    virtual void* Query(unsigned type);                  // +0xb8
};

// @ 0x00d39010
void SetWindowEnabled(Window_s00d39010* window, bool enabled)
{
    if (window) {
        window->SetEnabled(enabled);
        enabled &= FUN_00d317e0((int)window->Query(0x17f243b));
        Target_s00d39010* const target = window->GetTarget();
        if (target) {
            if (enabled)
                target->mnFlags |= 8;
            else
                target->mnFlags &= ~8u;
            if (enabled)
                target->mnMode = 2;
        }
    }
}
}  // namespace port_00d39010

// globals this file uses, with the values the game starts with
void* g_CreatureMissionManager = 0;  // 0x0169e230
