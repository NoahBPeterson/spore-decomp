// Functions near 0x00baf630 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include "SP/Accessor.h"
#include "SP/cStarManager.h"
#include "SP/cEmpire.h"
#include "SP/cPropertyList.h"

extern char g_0156c61c[];   // 0x0156c61c  global rbtree object
extern char g_0156c620[];   // 0x0156c620  its end/sentinel node

struct FeedbackEvent
{
    virtual void AddRef(void);                  // vtable[0x00]
    virtual void Release(void);                 // vtable[0x04]
    void FUN_00bb9b00(int a, int b);            // 0x00bb9b00
    int  FUN_00bb9b80(void);                    // 0x00bb9b80
    void FUN_00bb9b90(int v);                   // 0x00bb9b90
    void FUN_00a16a90(int v);                   // 0x00a16a90
};

struct RBTree
{
    void  find(void** pOut, const void* pKey);  // 0x00e5c780
    void  FUN_00baa110(void* p);                // 0x00baa110
};

struct cEmpire;
struct EventSlot;
struct EventMap_s00dd_85c0 { EventSlot& GetOrInsert(const unsigned int& key); };  // 0x00dd85c0
extern unsigned int __fastcall cEmpireFUN_00c30e80(::cEmpire* self);  // 0x00c30e80

struct PropMgrLocal
{
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual void p2c(unsigned a, const char* name, void* b);
};

// @ 0x00baf700
SP::cPropertyList* SP::cStarManager::GetEmpirePersonalityTuning(SP::cEmpire const* param_1)
{
    unsigned key = cEmpireFUN_00c30e80((::cEmpire*)(void*)param_1);
    // The tree lookups take the key by address; the copy keeps the value
    // itself in a register for the PropertyManager call.
    unsigned lookupKey = key;

    void* it;
    ((RBTree*)(void*)g_0156c61c)->find(&it, &lookupKey);
    if (it != (void*)g_0156c620)
        return (SP::cPropertyList*)*(void**)((char*)it + 0x14);

    PropMgrLocal* pm = (PropMgrLocal*)(void*)SP::PropertyManager();
    FeedbackEvent** slot =
        (FeedbackEvent**)&((EventMap_s00dd_85c0*)(void*)g_0156c61c)->GetOrInsert(lookupKey);
    FeedbackEvent* old = *slot;
    if (old != 0)
    {
        *slot = 0;
        old->Release();
    }
    pm->p2c(key, (const char*)0x568de14, slot);

    FeedbackEvent** s2 =
        (FeedbackEvent**)&((EventMap_s00dd_85c0*)(void*)g_0156c61c)->GetOrInsert(lookupKey);
    return (SP::cPropertyList*)*s2;
}

// Alias definitions: the retail function at 0x00baf700 is reached through several
// stand-in names in other translation units.  Each forwards to the real body above.
struct cGameData;
struct cStarEmpire;
struct cStarManager {
    cGameData* GetEmpireData(cStarEmpire* pEmpire);  // 0x00baf700
};
cGameData* cStarManager::GetEmpireData(cStarEmpire* pEmpire)
{
    return (cGameData*)((SP::cStarManager*)0)->GetEmpirePersonalityTuning((SP::cEmpire*)(void*)pEmpire);
}

struct cRewardTierOwner {
    cRewardTierOwner* m_baf700(cRewardTierOwner* empire);  // 0x00baf700
};
cRewardTierOwner* cRewardTierOwner::m_baf700(cRewardTierOwner* empire)
{
    return (cRewardTierOwner*)((SP::cStarManager*)0)->GetEmpirePersonalityTuning((SP::cEmpire*)(void*)empire);
}

struct Obj_s00c3_49e0 {
    void* m_baf700(void* arg);  // 0x00baf700
};
void* Obj_s00c3_49e0::m_baf700(void* arg)
{
    return ((SP::cStarManager*)0)->GetEmpirePersonalityTuning((SP::cEmpire*)arg);
}

struct cStarManagerStub {
    void* GetEmpirePropList(void* empire);  // 0x00baf700
};
void* cStarManagerStub::GetEmpirePropList(void* empire)
{
    return ((SP::cStarManager*)0)->GetEmpirePersonalityTuning((SP::cEmpire*)empire);
}

namespace SP { class cPropertyList_s00c7_5d70; }
namespace SP {
struct cStarManager_s00c7_5d70 {
    cPropertyList_s00c7_5d70* GetEmpirePersonalityTuning();  // 0x00baf700
};
cPropertyList_s00c7_5d70* cStarManager_s00c7_5d70::GetEmpirePersonalityTuning()
{
    return (cPropertyList_s00c7_5d70*)((SP::cStarManager*)this)->GetEmpirePersonalityTuning((SP::cEmpire*)(void*)this);
}
}

struct StarManagerObj {
    void* GetHomeStar();  // 0x00baf700
};
void* StarManagerObj::GetHomeStar()
{
    return ((SP::cStarManager*)this)->GetEmpirePersonalityTuning((SP::cEmpire*)(void*)this);
}

// Globals this file owns
char g_0156c61c[4];   // 0x0156c61c
