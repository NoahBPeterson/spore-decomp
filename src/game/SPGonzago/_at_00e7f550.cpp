// SPGonzago/SPCellGame.obj: ending the pending death interaction, then the rollover screen.
// Built with /GL and link /LTCG (ltcg/<va>.cpp): sDoEnd (0x00e7e130) takes the interaction in edi.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SP/cCellInteraction.h"

// The cell game, as far as these two use it.
struct CellGame_s00e7f550 {
    char        pad0[0x54];
    cObjectPool mInteractions;                           // +0x54
    char        pad70[0x5194 - 0x54 - sizeof(cObjectPool)];
    int         mDeathInteraction;                       // +0x5194
};
extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;                                    // 0x016b3c0c  SP::cCellUI*

struct TriggerMgr_s00e7f550 { char pad00[0x2c]; int mMode; };
struct UIThing { void OnClick2(); };                     // 0x00e02e80
namespace SP { void* TribeRelationshipManager(); }       // 0x00b3d4d0

void sDoEnd(SP::cCellInteraction* self, float dt, char a2, char a3);   // 0x00e7e130
char FUN_00e00ac0_impl();                                // 0x00e00ac0
void FUN_00e53660(int control, bool value);              // 0x00e53660

static __forceinline CellGame_s00e7f550* Game() { return (CellGame_s00e7f550*)gCellGame; }
static __forceinline SP::cCellInteraction* InteractionFromId(int id)
{
    cObjectPool& pool = Game()->mInteractions;
    return (SP::cCellInteraction*)pool.Get(id);
}

// @ 0x00e7f550
__declspec(noinline) bool __cdecl FUN_00e7f550()
{
    int id = Game()->mDeathInteraction;
    SP::cCellInteraction* e = InteractionFromId(id);
    Game()->mDeathInteraction = 0;

    if (e != 0) {
        sDoEnd(e, 0.0f, 1, 0);
        FUN_00e7f550();
    }

    return e != 0;
}

// @ 0x00e7f5a0
void __cdecl FUN_00e7f5a0()
{
    SP::cCellInteraction* e = InteractionFromId(Game()->mDeathInteraction);
    Game()->mDeathInteraction = 0;

    if (e != 0) {
        sDoEnd(e, 0.0f, 1, 0);
        FUN_00e7f550();
        return;
    }

    TriggerMgr_s00e7f550* tm = (TriggerMgr_s00e7f550*)SP::TribeRelationshipManager();
    if (tm->mMode == 1 || tm->mMode == 2)
        return;

    char* ui = gCellUI;
    if (ui[0x936] != 0)
        return;

    (*(UIThing**)(ui + 0x98))->OnClick2();
    FUN_00e53660(2, ((bool (*)())FUN_00e00ac0_impl)());
}
