// SPGonzago/SPCellGame.obj: end the cinematic object of an interaction and move the tutorial on.
// Built with /GL and link /LTCG (ltcg/00e7cbb0.cpp): the object arrives in eax.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SP/cCellGlobals.h"
#include "SP/cCellInteraction.h"
#include "SPEngine/RefPtr.h"
#include "EA/Hash/HashString.h"

extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;                                    // 0x016b3c0c  SP::cCellUI*
extern int   g_16b3c10;                                  // 0x016b3c10
extern void* g_15a842c;                                  // 0x015a842c

struct CinematicObject {
    virtual void slot00();
    virtual void Release();                              // +0x04
    virtual void slot08();
    virtual void Stop(int how);                          // +0x0c
};
struct Sim { void goStop(); };                           // 0x00ad7dc0
struct ConfigQuery_s00e7cbb0 {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1c();
    virtual void slot20(); virtual void slot24(); virtual void slot28(); virtual void slot2c();
    virtual unsigned int Query(unsigned int id);         // +0x30
};
namespace SP {
    class cIConfigManager;
    cIConfigManager* ConfigManager();                    // 0x0067dd30
    void* TribeRelationshipManager();                    // 0x00b3d4d0
    void* GlobalsGet(void* guard);                       // 0x00e4ce40
}
void __fastcall FUN_00e82130(int* ref);                  // 0x00e82130
struct GlobalsRef_s00e7cbb0 : EngineRefPtr {
    ~GlobalsRef_s00e7cbb0() { FUN_00e82130((int*)this); }
};

void FUN_00e53660(int a, bool b);                        // 0x00e53660
void FUN_00e50450(unsigned int id, void* owner);         // 0x00e50450
bool FUN_00e56a10();                                     // 0x00e56a10
int  FUN_00e4fca0();                                     // 0x00e4fca0
void FUN_00e56870();                                     // 0x00e56870; leaves the new interaction in eax
int  FUN_00e7ba30(SP::cCellInteraction* self, float dt); // 0x00e7ba30

static __forceinline int TutorialMethod()                // 0x00e4fca0, inlined
{
    GlobalsRef_s00e7cbb0 guard;
    return static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&guard))->tutorialMethod;
}
static __forceinline cObjectPool* InteractionPool()
{
    return (cObjectPool*)(gCellGame + 0x54);
}

// Ends the cinematic object of an interaction and moves the tutorial on.
// @ 0x00e7cbb0
void FUN_00e7cbb0(char a1, char a2, CinematicObject* obj)
{
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    if (a1)
        obj->Stop(1);
    obj->Release();
    if (a2 == 1)
        return;
    if (TutorialMethod() == 1 || TutorialMethod() == 2) {
        if (a1) {
            FUN_00e53660(2, true);
            *(unsigned char*)(gCellUI + 0x938) = 1;
            FUN_00e50450(EA::Hash::FNV1_String8("CAllout_CLG_Opening", 0x811c9dc5, 1), 0);
            FUN_00e50450(EA::Hash::FNV1_String8("CAllout_CLG_ProgressBar", 0x811c9dc5, 1), &g_15a842c);
        } else if (((ConfigQuery_s00e7cbb0*)SP::ConfigManager())->Query(0x4ea96cb) > 0) {
            FUN_00e56a10();
        }
    } else if (FUN_00e4fca0() == 0) {
        SP::cCellInteraction* interaction = (SP::cCellInteraction*)InteractionPool()->Get(g_16b3c10);
        if (a1) {
            if (interaction == 0)
                interaction = ((SP::cCellInteraction* (*)())FUN_00e56870)();
            FUN_00e7ba30(interaction, interaction->endTimer - 4.0f);
        }
    }
}
