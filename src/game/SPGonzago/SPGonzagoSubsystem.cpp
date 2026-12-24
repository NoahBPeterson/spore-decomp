// src/game/SPGonzago/SPGonzagoSubsystem.cpp -- migrated from slice(s) s00b5b540 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoSubsystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/eGameMode.h"
#include "SP/GameMode.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cSPPaletteItem.h"

// unnamed retail callees and globals (address in the comment)
extern char g_vt0dummy;
extern "C" char g_1461580[];
extern "C" char g_1461578[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00b5b540 begin
#include "SPGonzago/cGonzagoSubsystem.h"
struct TrayData;
struct IVerbTray_s00a4_2730 {  // defined in SPAudio/SmallFunctions.cpp
    TrayData* GetData();  // 0x00a42730
};
namespace SP { class cGameModeManager; }
namespace SP { ::SP::cGameModeManager* GameModeManager(); }  // 0x00b3d320
struct GameModeObj
{
    TrayData* GetData();         // 0x00a42730 (used by GetCurrentGameMode below)
};
extern char g_vt0dummy;
// ---- items of slice s00b5b540 end

// @ 0x00b5b800
namespace SP {
eGameMode GetCurrentGameMode()
{
    GameModeObj* p = (GameModeObj*)SP::GameModeManager();
    if (p) return (SP::eGameMode)(((int)((::IVerbTray_s00a4_2730*)p)->GetData()));
    return (SP::eGameMode)(-1);
}
}  // namespace SP

// @ 0x00b5b820
extern "C" int GetCurrentGameModeAlt()
{
    SP::cSPPaletteItem* p = (SP::cSPPaletteItem*)SP::GameModeManager();
    if (p) return p->GetItemType();
    return -1;
}

// @ 0x00b5b840
bool cGonzagoSubsystem::CheckGonzagoSubsystemInitState(SP::eGameMode mode)
{
    return mode == ((SP::eGameMode(__thiscall*)(void*))vt0[0x1c / 4])(this) &&
           mode == ((SP::eGameMode(__thiscall*)(void*))vt0[0x20 / 4])(this) &&
           mCurrent == SP::kNoActiveGameMode;
}

// @ 0x00b5b880
void cGonzagoSubsystem::SetTransitionState1(int p)
{
    mPhase = 1;
    if (mCurrent == -1) mCurrent = p;
}

// @ 0x00b5b8a0
void cGonzagoSubsystem::SetTransitionState2(int p)
{
    mPhase = 2;
    if (mCurrent == -1) mCurrent = p;
}

// @ 0x00b5b8c0
void cGonzagoSubsystem::EndTransitionPre()
{
    mPreMode = mCurrent;
    mCurrent = -1;
    mPhase = 0;
}

// @ 0x00b5b8e0
void cGonzagoSubsystem::EndTransitionPost()
{
    mPostMode = mCurrent;
    mCurrent = -1;
    mPhase = 0;
}

// @ 0x00b5b900
void cGonzagoSubsystem::PostGameModeTransition(int, int mode)
{
    if (((int(__thiscall*)(void*))vt0[0x20 / 4])(this) != mode)
    {
        ((void(__thiscall*)(void*, int))vt0[0x44 / 4])(this, mode);
        ((void(__thiscall*)(void*))vt0[0x4c / 4])(this);
    }
}

// @ 0x00b5b930
void cGonzagoSubsystem::PreGameModeTransition(int, int mode)
{
    if (((int(__thiscall*)(void*))vt0[0x1c / 4])(this) != mode)
    {
        ((void(__thiscall*)(void*, int))vt0[0x40 / 4])(this, mode);
        ((void(__thiscall*)(void*))vt0[0x48 / 4])(this);
    }
}
extern "C" void* const kRefCountBaseVtbl[];

// @ 0x00b5b960
cGonzagoSubsystem::cGonzagoSubsystem()
{
    vt4 = (void**)kRefCountBaseVtbl;   // GmeRefCount base vtable
    _ReadWriteBarrier();
    m08 = 0;
    _ReadWriteBarrier();
    vt0 = (void**)g_1461580;
    vt4 = (void**)g_1461578;
    mPreMode = -1;
    mPostMode = -1;
    mCurrent = -1;
    mPhase = 0;
}

// @ 0x00b5b9a0
cGonzagoSubsystem::~cGonzagoSubsystem()
{
    vt0 = (void**)&g_vt0dummy;
    vt4 = (void**)&kRefCountBaseVtbl;
}
