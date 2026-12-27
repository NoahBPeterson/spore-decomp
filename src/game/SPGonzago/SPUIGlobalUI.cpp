// src/game/SPGonzago/SPUIGlobalUI.cpp -- migrated from slice(s) s00e00760, s00e033d0, s00e02580, s00e01750 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIGlobalUI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

extern "C" char g_13ec458[];
extern "C" char g_147f16c[];
extern "C" char g_147f17c[];
extern "C" char g_147f198[];

#include <math.h>
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Stopwatch.h"
#include <new>
#include "SP/GameMode.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Messaging/Server.h"
#include "SP/cString.h"
#include "SP/EastlStringStandIns.h"
#include "cSPUILayoutManager.h"
#include "cSPUILayout.h"
#include <intrin.h>
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "EA/AutoRefCount.h"
#include "SP/cTelemetry.h"
#include "SP/Accessor.h"
#include "SP/cIAppStateManager.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/cUIHints.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cGameTimeManager.h"
#include "Spui/SPUIHelpers.h"
#include <string.h>
#include "SP/cStringTokenTranslator.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cCombatant.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "eastl/string.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP { extern "C" void* StatusDisplay(); }
unsigned char FUN_00685520(int id);
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
namespace SP { void* GetUFOSimulator(); }
namespace SP { void* GetActivePlanet(); }
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" char g_13f09b4[];
extern wchar_t gEmptyString16[];
extern "C" void* gpGlobalUI;
extern "C" { void* gpGlobalUI; }   // 0x016c7aa4, set up at run time
extern "C" { extern char vtbl_IHandlerRC[]; char g_13ec458[4]; }   // vtables, storage only
namespace SP { void * TribeModeStrategy(); }
extern "C" unsigned char FUN_00e09540();  // 0x00e09540
extern "C" unsigned char FUN_00dd1230();  // 0x00dd1230
struct Sub24 {  // defined in SPEngine/SPGraphicsThumbnailManager.cpp
    void f();  // 0x005725a0
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
struct cSPUITooltipWinProc_s0063_4490_b {  // defined in Spui/SPUITooltip.cpp
    cSPUITooltipWinProc_s0063_4490_b();  // 0x00835cc0
    void SetText(wchar_t const*, void*, char);  // 0x00835ed0
};
struct cSPUIAssetBrowser_s0064_acd0 {  // defined in SPEditors/SPUIAssetBrowser.cpp
    void ShowSporeGuide();  // 0x0064b6a0
};
void operator delete[](void*);  // 0x00f47380
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void FUN_00e01620_impl(bool, int*);  // 0x00e01620
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct F4;
struct UIWindowInterface;
void SetWindowRotation(UIWindowInterface*, F4 const*);  // 0x00808230
struct cSPUIAssetBrowserLaunch;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
bool ShowSettingsWindow(int);  // 0x006035d0
void* FUN_010666a0();  // 0x010666a0
void FUN_0064aba0(void*);  // 0x0064aba0
void FUN_00e3c6f0(char, unsigned int);  // 0x00e3c6f0
void FUN_00e097c0();  // 0x00e097c0
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
char FUN_00e01390_impl();  // 0x00e01390
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080
void* FUN_01021370();  // 0x01021370
char FUN_00e014a0_impl();  // 0x00e014a0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
extern "C" void ShowContextSensitiveSporepedia(void*) throw(...);  // 0x00e02040
void FUN_00e09600();  // 0x00e09600
void on_ban_content_button();  // 0x00e009f0
bool IsGameModeAllowed();  // 0x00e00a40
char FUN_00e00c40_impl();  // 0x00e00c40
char FUN_00e00d20_impl();  // 0x00e00d20
char FUN_00e00ac0_impl();  // 0x00e00ac0
#pragma intrinsic(_ReadWriteBarrier)

namespace eastl { template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }
namespace SP { extern "C" void* SPUILayoutManager() throw(...); }  // 0x0080fee0
namespace SP { cSPUICursorManager* CursorManager(); }  // 0x0067cab0
struct cUIHintsThunkTarget;
void __fastcall RefreshHintsThunk(cUIHintsThunkTarget* self);  // 0x0067ca40
struct cHud_s00a9_8020 { bool IsActive(); };  // 0x00a98020, Swarm/SmallFunctions.cpp
struct TM { bool F_cd44a0(); };  // SPGonzago/SPTribeModeStrategy.cpp
struct T5d20 { bool isStateSpecial(); };  // 0x01065e20, SPGonzago/SPUISpace.cpp
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { bool TogglePauseGate(unsigned int gate); }; }  // 0x00b32280
struct ISpaceModeManager_s00e3_6fa0 { bool IsReady(); };  // 0x00e36fa0, SPGonzago/SmallFunctions.cpp
struct cCreatureTokenTranslator { cCreatureTokenTranslator(); };  // 0x00d486f0, SPGonzago/_at_00d40000.cpp

class cEffectsManager;

// unnamed retail callees and globals (address in the comment)

extern "C" void* __cdecl CivModeStrategy() throw(...);                // 0xcf74c0
extern "C" void* __cdecl SpaceGameGet() throw(...);                      // 0x1002bd0
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                         // 0x9512c0
extern "C" void* __cdecl FUN_00c707e0(void*);                    // 0xc707e0 cPlanet::GetName
extern "C" void* __cdecl AppModeSpace() throw(...);                    // 0xfd9c60
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };          // 0x00a16f40
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
bool gGlobalOptionsPaused;  // 0x016a1890, set while the game is paused

extern "C" char g_147f1c8[];   // vtables retail relocates here (cSPUIGlobalUIRootWinProc and its
extern "C" char g_147f1b8[];   //   two secondary bases)
extern "C" char g_147f1a8[];
extern "C" char g_13eb394[];   // IHandler vtable

extern "C" char g_vtblListenerBase[];                 // @ 0x13eb384
extern "C" char g_vtblNetworkActivityProc[];          // @ 0x147f0dc
extern "C" char g_vtblNetworkActivityProc04[];        // @ 0x147f0cc
extern "C" char g_vtblNetworkActivityProc0c[];        // @ 0x147f0bc

// ---- items of slice s00e01750 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GlobalState {                     // @ 0x16c7aa4
    uint8_t pad00[0xcc];
    int     mFieldCC;                    // +0xcc
    int     mFieldD0;                    // +0xd0
};

class cTranslator;                       // cSPEditorShoppingTokenTranslator
extern "C" { cTranslator* g_pTranslator; }   // 0x015ee298
class cVtblObj {
public:
    virtual void* v000();
    virtual void* v004();
    virtual void* v008();
    virtual void* v00c(uint32_t id);                    // 0x00c  make/attach child
    virtual void* v010();
    virtual void* v014(uint32_t, void*, void*);         // 0x014  message send
virtual void* v018();
virtual void* v01c();
virtual void* v020();
virtual void* v024();
virtual void* v028();
virtual void* v02c();
    virtual void* v030(uint32_t, void*);                // 0x030  property set
virtual void* v034();
virtual void* v038();
virtual void* v03c();
virtual void* v040();
virtual void* v044();
virtual void* v048();
virtual void* v04c();
virtual void* v050();
virtual void* v054();
virtual void* v058();
virtual void* v05c();
virtual void* v060();
virtual void* v064();
virtual void* v068();
virtual void* v06c();
    virtual void* v070();                               // 0x070
virtual void* v074();
virtual void* v078();
    virtual void* v07c(int, char);                      // 0x07c  set visual state
virtual void* v080();
virtual void* v084();
virtual void* v088();
virtual void* v08c();
virtual void* v090();
virtual void* v094();
virtual void* v098();
virtual void* v09c();
virtual void* v0a0();
virtual void* v0a4();
virtual void* v0a8();
virtual void* v0ac();
virtual void* v0b0();
virtual void* v0b4();
virtual void* v0b8();
virtual void* v0bc();
virtual void* v0c0();
virtual void* v0c4();
virtual void* v0c8();
virtual void* v0cc();
virtual void* v0d0();
virtual void* v0d4();
virtual void* v0d8();
virtual void* v0dc();
virtual void* v0e0();
virtual void* v0e4();
virtual void* v0e8();
virtual void* v0ec();
virtual void* v0f0();
virtual void* v0f4();
virtual void* v0f8();
virtual void* v0fc();
    virtual void* v100();
    virtual void* v104(void* child);                    // 0x104  attach child object
};
class cSPUILayout_s00e0_1750 {
public:
};
class cSPUITooltipWinProc_s00e0_1750 {
public:
    virtual void* v000();                               // 0x00
    virtual void* v004();                               // 0x04
    void SetText(const wchar_t* text, void* a, char b); // va 00835ed0 0x00835ed0
};
class cStopwatch {
public:
    void Restart();                                     // va 00571e80
};
class cCurMgr {
public:
    void* GetSystem();                                  // va 008013b0
    void  FindGlobal(uint32_t id);                      // va 00801b60
};
class cSPUIGlobalUI {
public:
    void SetVisibility(int visible);                    // va 00e01350
};
class cAppModeSpace_s00fd_dba0 {
public:
    void TransitionFromPlanetToSolar(bool bUpdateEmpire);  // va 00fde3e0
};
class cCivStrategy {
public:
    void* GetState();                                   // va 00cf74f0
};
class cEffectRef {
public:
    char IsActive();                                    // va 00d09660
};
class cBrowser {
public:
    char CanSporepediaShowSporeGuide();                 // va 00644df0
    void ShowSporeGuide();                              // va 0064b6a0
};
class cTranslator {
public:
    void SetUserName(void* name);                       // va 005cd160
};
struct SpLaunch {
    uint32_t mHash;                                     // +0x00
    uint32_t mMode;                                     // +0x04
    uint8_t  pad08[0x40];                               // +0x08 (launcher payload)
};
class cSporeLaunchCtx {
public:
    void Init(void* param);                             // va 00e01570
};
struct cActiveView {
    uint8_t pad00[0x289];
    uint8_t mActive;                                    // +0x289
};
struct NetworkActivityProc {
    void*   mVtbl00;                                    // +0x00
    void*   mVtbl04;                                    // +0x04
    void*   mField08;                                   // +0x08
    void*   mVtbl0c;                                    // +0x0c
    float   mF10;                                       // +0x10
    float   mF14;                                       // +0x14
    float   mF18;                                       // +0x18
    float   mF1c;                                       // +0x1c
    float   mF20;                                       // +0x20
    float   mF24;                                       // +0x24
    uint8_t mB28;                                       // +0x28
    uint8_t pad29[3];
    void*   mField2c;                                   // +0x2c
    void*   mField30;                                   // +0x30
};
class cEffectsHandler {
public:
    virtual void v000();
    virtual void Release();
    virtual void Delete(int unused);
    virtual void SetEnabled(int enabled);
};
class cEffectsManager {
public:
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
    virtual bool AddMessageHandler(uint32_t id, int priority, cEffectsHandler** handlerOut);
};
class cOwned {
public:
    uint8_t      pad00[0x10];
    cSPUILayout_s00e0_1750* mLayout;                               // +0x10
    cVtblObj*    mWin14;                                // +0x14
    cVtblObj*    mWin18;                                // +0x18
    cVtblObj*    mWin1c;                                // +0x1c
    cVtblObj*    mWin20;                                // +0x20
    cEffectsHandler* mEffectsHandler;                   // +0x24
    void Enable(char on);
    void Update();
};
class cSPUIGlobalUIRootWinProc {
public:
    uint8_t        pad00[0x24];
    int            mState;                              // +0x24
    cStopwatch     mTimer;                              // +0x28
    uint8_t        pad2c[0x2c];
    void*          mField58;                            // +0x58
    cSPUIGlobalUI* mUI;                                 // +0x5c
    void OnModalWindowEnd(uint32_t wparam, uint32_t msg);
};
enum SpGameMode : uint32_t {
    kModeC00  = 0x1654c00,
    kModeC01  = 0x1654c01,
    kModeC02  = 0x1654c02,
    kModeC03  = 0x1654c03,
    kModeC04  = 0x1654c04,
    kModeC05  = 0x1654c05,
    kModeC10  = 0x1654c10,
    kModeNone = 0xffffffff,
    kModeGal  = 0x2ccd1d2
};
static void AssignWindow(cVtblObj** slot, cVtblObj* w) {
    cVtblObj* old = *slot;
    if (w != old) {
        if (w) w->v000();
        *slot = w;
        if (old) old->v004();
    }
}
static void InitNetworkActivityProc(NetworkActivityProc* p) {
    p->mVtbl04 = g_13ec458;  // base ctor store (overwritten)
    p->mField08 = 0;
    p->mVtbl0c = g_vtblListenerBase;                 // base ctor store (overwritten)
    p->mVtbl00 = g_vtblNetworkActivityProc;
    p->mVtbl04 = g_vtblNetworkActivityProc04;
    p->mVtbl0c = g_vtblNetworkActivityProc0c;
    p->mF10 = 0.0f;
    p->mF14 = 0.0f;
    p->mF18 = 1.0f;
    p->mF1c = 0.0f;
    p->mF20 = 0.0f;
    p->mF24 = 0.0f;
    p->mB28 = 0;
    p->mField2c = 0;
    p->mField30 = 0;
}
static void MakeTooltip(cVtblObj* win, uint32_t textId) {
    win->v07c(2, 0);
    cSPUITooltipWinProc_s00e0_1750* tip;
    void* mem = AllocAligned(0x68, 4, (char const*)("UI/cSPUITooltipWinProc"), (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    if (mem) {
        tip = (cSPUITooltipWinProc_s00e0_1750*)new (mem) cSPUITooltipWinProc_s0063_4490_b;
        if (tip) tip->v000();
    } else {
        tip = 0;
    }
    {
        SP::cString text(0xc0152a6d, textId, 0);
        ((cSPUITooltipWinProc_s0063_4490_b*)tip)->SetText(text.c_str(), (void*)-1, 1);
    }
    win->v104(tip);
    if (tip) tip->v004();
}
static void PauseGateOnce() {
    if (!gGlobalOptionsPaused) {
        ((SP::cGameTimeManager*)SP::GameTimeManager())->IncPauseGate(0x4bf38a7);
    }
    gGlobalOptionsPaused = true;
}
static void SpaceUniverseTransition() {
    if (SP::GetCurrentGameMode() == SP::kSpaceMode &&
        GetUniverseContext() == 0) {
        ((cAppModeSpace_s00fd_dba0*)AppModeSpace())->TransitionFromPlanetToSolar(false);
    }
}
struct Ctl { uint32_t pad00[2]; cSPUILayout* mpLayout; };
struct GlobalOpts2 {
    uint32_t pad00[0x5c / 4];
    Ctl* mpGlobalUI;
    EA::UTFWin::IWindow* FindWin(uint32_t id);
};
struct PlanetInfo { uint8_t pad00[0x18]; void* mName; };  // planet object name at +0x18
struct PlanetName { void* mName; };                        // cPlanet::GetName result
struct CivStrategyData { uint8_t pad00[0x148]; uint8_t mField148; };
struct EffectSlots {
    uint8_t pad00[0x20];
    void*   mField20;                                   // +0x20
    uint8_t pad24[0x38];
    void*   mField5c;                                   // +0x5c
    uint8_t pad60[0x20];
    void*   mField80;                                   // +0x80
};
// ---- items of slice s00e01750 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00e02580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g147f09c;        // 0x0147f09c
extern uint32_t g147f0a0;        // 0x0147f0a0
extern uint32_t g147f0a4;        // 0x0147f0a4
extern uint32_t g147f0a8;        // 0x0147f0a8
extern "C" uint32_t g147f0ac;     // 0x0147f0ac, a sound message id
extern char  g15a4ae0;        // 0x015a4ae0
void* g169e3e8 = 0;        // 0x0169e3e8  gpCreatureTokenTranslator


char gRootWinProcName[] = "Simulator/cSPUIGlobalUIRootWinProc";  // 0x0147f214 "Simulator/cSPUIGlobalUIRootWinProc"
char gGlobalOptionsName[] = "UI/cOwned";// 0x0147f1fc "UI/cOwned"
typedef unsigned short wchar16;
typedef unsigned int   uint32;

void*     FUN_0067cae0();                              // 0x0067cae0
extern "C" void*     CivModeStrategy() throw(...);                              // 0x00cf74c0  cCivModeStrategy::Get
extern "C" void*     SpaceGameGet() throw(...);                              // 0x01002bd0  SpaceGameGet
namespace SP { extern "C" void* OnlineSystem() throw(...); }        // 0x0067de90
void* __fastcall FUN_00644b10(void* self);             // 0x00644b10  (returns self)
struct TwoRef { void Release2(); };                             // 0x00644b60  (dtor)
struct AchievementNotifier { void Update(); };         // 0x005fdf40, SPEditors/_at_005f0000.cpp
struct Timeline_s00e3_8ce0;
int   __fastcall FUN_00e393b0(Timeline_s00e3_8ce0* self, void* other);   // 0x00e393b0
struct cPanel { void ShowMissionUI(void* p); };        // 0x00e190c0, SPGonzago/_at_00e10000.cpp
struct HintsSink { };               // 0x0067ca50
struct WinProc   { };         // 0x00e010c0
typedef void   (__thiscall *VF0)(void*);
typedef void   (__thiscall *VF1)(void*, int);
typedef void   (__thiscall *VF2)(void*, int, int);
typedef void   (__thiscall *VF3)(void*, int, int, int);
typedef void   (__thiscall *VF4)(void*, int, int, int, int);
typedef void*  (__thiscall *VFP)(void*);
typedef void*  (__thiscall *VFP2)(void*, int, int);
typedef char   (__thiscall *VFC)(void*);
typedef int    (__thiscall *VFCI)(void*);
struct GameTimeManager {
    void  IncPauseGate(int v);                   // 0x00b32220
    void  DecPauseGate(int v);                   // 0x00b32250
    char  pad_00[0x48];
    uint32 m48;                                  // +0x48
};
struct GlobalOptions {                           // UI::cOwned
    char  pad_00[0x14];
    void* m14;                                   // +0x14
    void  CreateDialog();                        // 0x00e02430
};
struct ObjB {                                    // the object at [this+0x5c]+4
    char  pad_00[0x0c];
    char  m0c;                                   // +0x0c  byte flag
    char  pad_0d[0x14 - 0x0d];
    void* m14;                                   // +0x14
    char  pad_18[0x1c - 0x18];
    void* m1c;                                   // +0x1c
    char  pad_20[0x24 - 0x20];
    void* m24;                                   // +0x24
};
struct ObjA {                                    // the object at [this+0x5c]
    char  pad_00[4];
    ObjB* m04;                                   // +0x04
};
struct WStr {
    uint32 begin;                                // +0x00
    uint32 end;                                  // +0x04
    uint32 cap;                                  // +0x08
    uint32 pad;                                  // +0x0c
    void   assign(const wchar16* first, const wchar16* last);   // 0x00423650
};
struct Elem24 {
    uint32 m00;                                  // +0x00
    WStr   s1;                                   // +0x04
    WStr   s2;                                   // +0x14
};
class UIThing {
public:
    char     pad_00[4];
    void*    m04;                                // +0x04  AutoRefCount<GlobalOptions>
    void*    m08;                                // +0x08  cSPUILayout*
    char     m0c;                                // +0x0c  byte flag
    char     pad_0d[3];
    void*    m10;                                // +0x10  cSPUILayout*
    uint32   m14;                                // +0x14
    void*    m18;                                // +0x18  window
    void*    m1c;                                // +0x1c
    void*    m20;                                // +0x20  window
    uint32   m24;                                // +0x24  state
    unsigned __int64 m28;                        // +0x28
    char     pad_30[0x3c - 0x30];
    uint32   m3c;                                // +0x3c
    unsigned __int64 m40;                        // +0x40
    char     pad_48[0x54 - 0x48];
    uint32   m54;                                // +0x54
    char     pad_58[4];
    ObjA*    m5c;                                // +0x5c

    void  FUN_00e02580(bool enable);
    void  FUN_00e02900();
    void  FUN_00e02950();
    void  FUN_00e02a20();
    bool  FUN_00e02af0();
    void  FUN_00e02e10();
    void  OnClick2();
    char  FUN_00e02f00(int a, void* msg);

    void  Enable(char v);                        // 0x00e018c0
    void* FindWindowByID(uint32 id);             // 0x00e01ce0
    void  FUN_00e00bb0();                        // 0x00e00bb0
    void  FUN_00e00bd0();                        // 0x00e00bd0
    void  FUN_00e00bf0();                        // 0x00e00bf0
    void  ShowTransition();                      // 0x00e01d00
    void  FUN_00e01270();                        // 0x00e01270
};
// ---- items of slice s00e02580 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" void FUN_00e02c40() throw(...);  // 0x00e02c40 (stays in the slice: not this object's)

// ---- items of slice s00e033d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f01bc[];
extern "C" char g_147f264[];
extern "C" char g_147f27c[];
extern "C" char g_147f288[];
extern "C" char g_15a4854[];
extern "C" char g_15a4860[];



extern "C" void* __cdecl StatusDisplay() throw(...);                        // 0x0067de40
extern "C" void* __cdecl FUN_00b3d340(int, int);                // 0x00b3d340
extern "C" void* __cdecl GetCurrentGameModeAlt() throw(...);                        // 0x00b5b820 FUN_00b5b820
extern "C" void ShowContextSensitiveSporeGuide() throw(...);    // 0x00e02200
extern "C" void  __cdecl FUN_00dd14b0();                        // 0x00dd14b0
extern "C" void  __cdecl FUN_00dd12f0();                        // 0x00dd12f0
typedef void  (__thiscall* TFnV)(void*);
typedef void  (__thiscall* TFnVI)(void*, int);
typedef void  (__thiscall* TFnVII)(void*, int, int);
typedef void  (__thiscall* TFnVIIII)(void*, int, int, int, int);
typedef void  (__thiscall* TC_VIIII)(void*, int, int, int, int);
typedef void  (__thiscall* TFnVP)(void*, void*);
typedef void* (__thiscall* TFnP)(void*);
typedef void* (__thiscall* TFnPI)(void*, int);
typedef void* (__thiscall* TFnPII)(void*, int, int);
typedef void  (__thiscall* TC_V)(void*);
typedef void  (__thiscall* TC_VI)(void*, int);
typedef void  (__thiscall* TC_VII)(void*, int, int);
typedef void  (__thiscall* TC_VP)(void*, void*);
typedef int   (__thiscall* TC_I)(void*);
typedef long long (__thiscall* TC_LL)(void*);
typedef void* (__thiscall* TC_P)(void*);
typedef void* (__thiscall* TC_PII)(void*, int, int);
#define VT(o, off) (*(void***)(o))[(off) / 4]
struct wstring {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08

    void __thiscall Assign(const wchar_t* first, const wchar_t* last); // 0x423650
    void __thiscall Destroy();                                         // 0x5725a0
};
struct BanVec;
struct BanEntry {
    int     miId;      // +0x00
    wstring mName;     // +0x04
    int     miUnk10;   // +0x10
    wstring mText;     // +0x14
    int     miExtra;   // +0x20

    BanEntry() {}
    BanEntry(const BanEntry& src);   // 0x00e03830
};
struct BanVec {
    BanEntry* mpBegin;   // +0x00
    BanEntry* mpEnd;     // +0x04
    BanEntry* mpCap;     // +0x08

    BanEntry* __thiscall EraseLast(BanEntry* pos);                    // 0x00e03c30
    void __thiscall Insert(BanEntry* pos, const BanEntry& val);  // 0x00e03ca0
    void      __thiscall DestroyRange(BanEntry* first, BanEntry* last); // 0x00e02c60
    void push_back(const BanEntry& value) {
        if (mpEnd < mpCap)
            ::new ((void*)mpEnd++) BanEntry(value);
        else
            Insert(mpEnd, value);
    }
};
struct BanTranslator {
    void*    mpVtbl;     // +0x00
    int      miUnk04;    // +0x04
    char     mbActive;   // +0x08 (BanContent+0x0c)
    char     mbHold;     // +0x09 (BanContent+0x0d)
    short    miPad0A;    // +0x0a
    int      miId;       // +0x0c
    wstring  mText;      // +0x10
    int      miUnk1C;    // +0x1c
    wstring  mExtra;     // +0x20
    int      miUnk2C;    // +0x2c
    BanVec   mList;      // +0x30

    bool __thiscall Format(const wchar_t* key, wchar_t* out);      // 0x00e03b80
};
struct BanContent {
    void*         mpVtbl;    // +0x00
    BanTranslator mTokens;   // +0x04

    void __thiscall Dtor();                     // 0x00e03930
    void __thiscall SetText(int id, const wchar_t* text, const void* extras); // 0x00e03590
    void __thiscall OnDeactivate(int a, int b); // 0x00e03e10
    void __thiscall OnToggle(char on);          // 0x00e03f40
    void __thiscall AddRow(int id, const wchar_t* name, const wchar_t* text); // 0x00e03e50
    void __thiscall Reactivate();               // 0x00e02e80 (external)
};
struct CivPauseUI {
    int       miPad00[9];  // +0x00
    int       miState;     // +0x24
    EA::Stopwatch mSaveTimer;   // +0x28, runs while a save is asked for
    EA::Stopwatch mQuitTimer;   // +0x40, runs while leaving the game is asked for
    int       miHandler;   // +0x58, the cursor to put back

    void __thiscall Pause();                  // 0x00e033d0
    bool __thiscall OnMessage(int id, int arg); // 0x00e03a90
};
struct UIMessage {
    int miPad00;   // +0x00
    int miPad04;   // +0x04
    int miType;    // +0x08
    int miId;      // +0x0c
    int miSub;     // +0x10
    int miFlag;    // +0x14
};
struct cSPUIGlobalOptions_s00e0_33d0 {
    int   miPad00[3];   // +0x00
    int   miType;       // +0x0c
    int   miId;         // +0x10
    int   miSub;        // +0x14

    void __thiscall Reactivate();                        // 0x00e02e80
    void __thiscall Enable(int on);                      // 0x00e018c0
    bool __thiscall HandleMessage(int arg, UIMessage* msg); // 0x00e039d0
};
struct cSPUILayout_s00e0_33d0;
struct cSPUIGlobalUI_s00e0_33d0 {
    void*            mpVtbl;        // +0x00
    cSPUIGlobalOptions_s00e0_33d0* mpOptions;  // +0x04
    cSPUILayout_s00e0_33d0*     mpLayout;      // +0x08
    BanContent       mBan;          // +0x0c
    int              miPad4C;       // +0x4c
    int              miPad50;       // +0x50
    void*            mpHandler;     // +0x54
    void*            mpHandlerThis; // +0x58
    int              miHandlerTag;  // +0x5c
    int              miHandlerCount;// +0x60
    int              miHandlerExtra;// +0x64

    bool __thiscall Init(int param);                                // 0x00e03620
    bool __thiscall Shutdown();                                     // 0x00e03740
    void* __thiscall Construct();                                   // 0x00e03ab0
    void __thiscall Destroy();                                      // 0x00e03b20
    void* __thiscall FindWindowByID(unsigned id);                   // 0x00e012b0
    void __thiscall ShowOptionWindows(char on);                     // 0x00e042d0
    bool __thiscall HandleMessage(unsigned msg, int arg);           // 0x00e03f80
    bool __thiscall AnyCivSlotUsed();                               // 0x00e042b0
    void* __thiscall AsInterface(unsigned id);                      // 0x00e04270
};
static const unsigned kUIStrings       = 0x0147f238;
static inline void  GameTime_Dec(unsigned gate) { ((TC_VI)0x00b32250)(SP::GameTimeManager(), (int)gate); }
static inline void  GameTime_Inc(unsigned gate) { ((TC_VI)0x00b32220)(SP::GameTimeManager(), (int)gate); }
// ---- items of slice s00e033d0 end

// ---- items of slice s00e00760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl GetHud() throw(...);                 // 0x01015df0 universe context

extern "C" void  __cdecl FUN_00b32280();
extern "C" void  __cdecl FUN_00b32250();
extern "C" void  __cdecl FUN_00b32220();
extern "C" void  __cdecl FUN_006a17e0();
extern "C" void* __cdecl FUN_00810620();
extern "C" void  __cdecl FUN_006b5770();
extern "C" void  __cdecl FUN_006b5240();
extern "C" double __cdecl cos(double);

#pragma intrinsic(cos)
typedef void  (__thiscall* VFnV)(void*);
typedef char  (__thiscall* VFnC)(void*);
typedef int   (__thiscall* VFnI)(void*);
typedef void* (__thiscall* VFnP)(void*);
typedef void* (__thiscall* VFnPUI)(void*, uint32_t, int);
typedef void  (__thiscall* VFnVV)(void*, void*);
typedef void  (__thiscall* VFnVFF)(void*, float, float);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
bool __stdcall FUN_00ed9e60(char a);   // 0x00ed9e60
struct cNibbleHolder {
    bool HasBits();                 // 0x00b18e40
    char  F_00ae9390();                 // 0x00ae9390
};
void* g_16c7aa4;
int g_15fd918;
float g_16a18d8;
void* sWinProcInstance;
void* g_15a4878;
int g_15a4848, g_15a483c;
struct OptObj { void Dtor(); void* DelDtor(unsigned int flags); void Reset(); };
struct OptLayout {
    uint8_t pad00[0x14];
    void*   mWin14;      // +0x14
    void*   mWin18;      // +0x18
    void*   mWin1c;      // +0x1c
    void*   mWin20;      // +0x20
};
struct WinObj {
    void* Ctor(void* arg);
    void Dtor();
    void*                     mpVtable;         // +0x00
    void*                     mpHandlerVtable;  // +0x04 the IHandler base (mpHandler points here)
    void*                     mpVtable8;        // +0x08 a second interface base
    int                       mRefCount;        // +0x0c
    EA::Messaging::Server*    mpHandlerServer;  // +0x10 AutoHandler: server, handler, ids, id count, priority
    EA::Messaging::IHandler*  mpHandler;        // +0x14
    const unsigned int*       mpHandlerIds;     // +0x18
    unsigned int              mHandlerIdCount;  // +0x1c
    int                       mHandlerPriority; // +0x20
    void*                     mpArg24;          // +0x24
    EA::Stopwatch             mStopwatch28;     // +0x28
    EA::Stopwatch             mStopwatch40;     // +0x40
};
struct PodObj { void* Copy(void* o); };
struct NetObj {
    void* Ctor();
    void* DelDtor(unsigned int flags);
    uint32_t GetEventFlags() const;
    void  FUN_00e00db0(float dt);
    char  FUN_00e00e90(uint32_t msg, void* arg);
    uint8_t pad00[0x10];
    float   f10;         // +0x10
    float   f14;         // +0x14
    float   f18;         // +0x18
    float   f1c;         // +0x1c
    float   f20;         // +0x20
    float   f24;         // +0x24
    uint8_t mbActive;    // +0x28
    uint8_t pad29[3];
    void*   p2c;         // +0x2c
    void*   p30;         // +0x30
};
struct SPUILayout {
    void* FindWindowByID(void* id, int a);
    void  SetVisibility(void* v);
    char  IsVisible();
};
struct RefObj1 { virtual void v0(); virtual void Release(); };                 // Release = vtable+4
struct RefObj2 { virtual void v0(); virtual void v1(); virtual void Release(); }; // Release = vtable+8
struct GUIRootObj {
    void  resetA();   // 0x0093a2e0 (equiv t3)
    void  resetB();   // 0x0093a2e0 (equiv t3)
};
struct GlobalUI {
    void* pad0;
    void* f04;
    void* f08;
    void* FindWindowByID(void* id);
    char  FUN_12d0(void* id, float f);
    void  SetVisibility(void* v);
    char  IsVisible();
    void  FUN_1250(void* x);
};
struct MsgSrv { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                virtual void v4(); virtual void send(uint32_t, int, int); };
// ---- items of slice s00e00760 end

// @ 0x00e009f0
void on_ban_content_button()
{
    if (FUN_00dd1230()) {
        ((MsgSrv*)SP::MessageServer())->send(0x44eaa93, 0, 0);
    } else if (FUN_00e09540()) {
        ((MsgSrv*)SP::MessageServer())->send(0x620222b, 0, 0);
    }
}

// @ 0x00e00a40
bool IsGameModeAllowed()
{
    bool allowed =
        (SP::GetCurrentGameMode() != SP::kSpaceMode ||
         GetUniverseContext() == 1 || GetUniverseContext() == 2) &&
        (SP::GetCurrentGameMode() != SP::kTribeMode ||
         !((TM*)SP::TribeModeStrategy())->F_cd44a0()) &&
        (SP::GetCurrentGameMode() != 0x1654c10 ||
         ((GlobalState*)g_16c7aa4)->mFieldCC == 1);
    if (allowed)
        return true;
    return false;
}

// @ 0x00e00aa0
int MenuKind()
{
    int r = 0x80;
    if (SP::GetCurrentGameMode() != SP::kCellMode) {
        r += 1;
    }
    return r;
}

// @ 0x00e00ac0
char FUN_00e00ac0_impl()
{
    char r = 0;
    void* w = ((cSPUILayoutManager*)SP::SPUILayoutManager())->GetWorldMainWindow(0x5f1bfc10);
    if (w != 0) {
        void* a = ((VFnPUI)VSLOT(w, 0xf0))(w, 0x615b50d, 1);
        if (a != 0)
            r = ((VFnC)VSLOT(a, 0x28))(a) & 1;
    }
    return r;
}

// @ 0x00e00b00
char FUN_00e00b00_impl()
{
    char r = 0;
    if (FUN_00e00ac0_impl()) {
        void* wm = SP::WindowManager();
        void* g = ((VFnP)VSLOT(wm, 0x84))(wm);
        if (g != 0 && ((VFnI)VSLOT(g, 0x1c))(g) == 0x6318e78) {
            r = 1;
        } else {
            void* w2 = ((cSPUILayoutManager*)((void*)SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(0x5b598f7);
            if (w2 != 0) {
                void* a2 = ((VFnPUI)VSLOT(w2, 0xf0))(w2, 0x43c8b98, 0);
                if (a2 != 0 && (((VFnC)VSLOT(a2, 0x28))(a2) & 1))
                    r = 1;
            }
        }
    }
    return r;
}

// @ 0x00e00bb0
__declspec(noinline) void UIThing::FUN_00e00bb0()
{ FUN_00809db0(&g_15a4878, &g_15a4848); }

// @ 0x00e00bd0
__declspec(noinline) void UIThing::FUN_00e00bd0()
{ FUN_00809db0(&g_15a4878, &g_15a483c); }

// @ 0x00e00bf0
__declspec(noinline) void UIThing::FUN_00e00bf0()
{
    if (FUN_00dd1230()) {
        ((MsgSrv*)SP::MessageServer())->send(0x44eaa93, 0, 0);
    } else if (FUN_00e09540()) {
        ((MsgSrv*)SP::MessageServer())->send(0x620222b, 0, 0);
    }
    ShowSettingsWindow(SP::GetCurrentGameMode());
}

// @ 0x00e00c40
char FUN_00e00c40_impl()
{    char prop = (char)((SP::cDirectPropertyList*)(uint32_t)g_15fd918)->BoolProp(0xd5797c10);
    bool m = (SP::GetCurrentGameMode() == SP::kSpaceMode);
    bool b0 = m && (((cNibbleHolder*)SpaceGameGet())->HasBits() != 0);
    bool b2 = m && ((cHud_s00a9_8020*)GetHud())->IsActive();
    bool b1 = m && (((SP::cCombatant*)((char*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory() + 0x508))->GetDamageState() == 2);
    bool bv = m && (((uint8_t*)SP::GetUFOSimulator())[0x18] != 0);
    if (b0 || b1 || bv || (b2 && prop == 0) ||
        (SP::GetCommManager() != 0 && ((cNibbleHolder*)SP::GetCommManager())->F_00ae9390()))
        return 1;
    return 0;}

extern char g_gameModeTag_1654c00;   // 0x01654c00 game-mode tag
extern char g_spaceModeTag_1654c05;  // 0x01654c05 SPACE game-mode tag

// @ 0x00e00d20
char FUN_00e00d20_impl()
{
    if (SP::GetCurrentGameMode() != SP::kCellMode && !FUN_00e00c40_impl()) {
        if (((SP::cDirectPropertyList*)(uint32_t)g_15fd918)->BoolProp(0xd5797c10) ||
            SP::GetCurrentGameMode() != SP::kSpaceMode ||
            !((cHud_s00a9_8020*)GetHud())->IsActive())
            return 1;
    }
    return 0;
}

// @ 0x00e00d90
uint32_t NetObj::GetEventFlags() const
{
    return (mbActive ? 2 : 0) | 0x410;
}

// @ 0x00e00db0
void NetObj::FUN_00e00db0(float dt)
{
    float t = SPUIHelpers::GetElapsedSeconds();
    if (dt > 0.0f) {
        if (mbActive == 0) {
            f20 = t;
            f24 = t + dt;
            mbActive = 1;
            ((VFnVV)VSLOT(p2c, 0x104))(p2c, this);
        } else {
            f24 = f20 + dt;
        }
    }
    float delta = t - f20;
    f20 = t;
    float& angle = f1c;
    angle -= g_16a18d8 * delta * 0.5f;
    SetWindowRotation((UIWindowInterface*)p30, (F4 const*)&f10);
    if (f20 > f24) {
        if (cosf(f1c) > 0.98f) {
            mbActive = 0;
            ((VFnVV)VSLOT(p2c, 0x104))(p2c, this);
        }
    }
}

// @ 0x00e00e90
char NetObj::FUN_00e00e90(uint32_t msg, void* arg)
{
    if (msg == 0x656435b) {
        ((NetObj*)((char*)this - 0xc))->FUN_00e00db0(*(float*)((char*)arg + 8));
        return 1;
    }
    return 0;
}

// The global options object (sizeof 0x58): two interface bases, the window references and the two tooltip texts.
struct OptionsHandlerBase {
    void* mpHandlerVtable;
    OptionsHandlerBase() { mpHandlerVtable = g_13ec458; }
};
struct OptionsRefCountBase {
    int mRefCount;
    OptionsRefCountBase() : mRefCount(0) {}
};
struct OptionsUnknownBase {
    void* mpVtable;
};
struct OptionsBase : public OptionsUnknownBase, public OptionsHandlerBase, public OptionsRefCountBase {
    OptionsBase() { mpVtable = g_147f17c; mpHandlerVtable = g_147f16c; }
};
struct OptionsWindows : public OptionsBase {
    int mField0c;                               // +0x0c (not set here)
    EA::AutoRefCount<RefObj2> mpLayout;         // +0x10
    EA::AutoRefCount<RefObj1> mpWin14;          // +0x14
    EA::AutoRefCount<RefObj1> mpWin18;          // +0x18
    EA::AutoRefCount<RefObj1> mpWin1c;          // +0x1c
    EA::AutoRefCount<RefObj1> mpWin20;          // +0x20
    EA::AutoRefCount<RefObj1> mpWin24;          // +0x24
    SP::cString mSaveOnPlanetText;              // +0x28
    EA::AutoRefCount<RefObj1> mpWin3c;          // +0x3c
    SP::cString mSaveInTutorialText;            // +0x40
    EA::AutoRefCount<RefObj1> mpWin54;          // +0x54
    __declspec(noinline) OptionsWindows();
};
// @ 0x00e00ec0
OptionsWindows::OptionsWindows()
    : mSaveOnPlanetText(0x2db6dad3, 0x657c8d4, L"Must leave planet to save"),
      mSaveInTutorialText(0xb7b7acea, 0x6722c20, L"Can not save during tutorial")
{
}

// @ 0x00e00f40
void OptObj::Dtor()
{
    void* self = this;
    *(void**)self = (void*)g_147f17c;
    *(void**)((char*)self + 4) = (void*)g_147f16c;
    _ReadWriteBarrier();
    void* p54 = *(void**)((char*)self + 0x54);
    if (p54 != 0) ((RefObj1*)p54)->Release();
    ((SP::cString*)((char*)self + 0x40))->~cString();
    void* p3c = *(void**)((char*)self + 0x3c);
    if (p3c != 0) ((RefObj1*)p3c)->Release();
    ((SP::cString*)((char*)self + 0x28))->~cString();
    void* p24 = *(void**)((char*)self + 0x24);
    if (p24 != 0) ((RefObj1*)p24)->Release();
    void* p20 = *(void**)((char*)self + 0x20);
    if (p20 != 0) ((RefObj1*)p20)->Release();
    void* p1c = *(void**)((char*)self + 0x1c);
    if (p1c != 0) ((RefObj1*)p1c)->Release();
    void* p18 = *(void**)((char*)self + 0x18);
    if (p18 != 0) ((RefObj1*)p18)->Release();
    void* p14 = *(void**)((char*)self + 0x14);
    if (p14 != 0) ((RefObj1*)p14)->Release();
    void* p10 = *(void**)((char*)self + 0x10);
    if (p10 != 0) ((RefObj2*)p10)->Release();
    *(void**)self = (void*)vtbl_cEditorResource;
    _ReadWriteBarrier();
    *(void**)((char*)self + 4) = (void*)g_13ec458;
}

// @ 0x00e00fe0
void OptObj::Reset()
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    OptLayout* lay = (OptLayout*)this;
    if (lay->mWin1c != 0) {
        if (mode == SP::kCellMode) {
            ((VFnVV)VSLOT(lay->mWin1c, 0x108))(lay->mWin1c, this);
        }
        if (lay->mWin1c != 0) {
            void* p = lay->mWin1c;
            lay->mWin1c = 0;
            ((VFnV)VSLOT(p, 4))(p);
        }
    }
    if (lay->mWin20 != 0) {
        if (mode == SP::kCellMode) {
            void* r = ((VFnP)VSLOT(lay->mWin20, 0x10))(lay->mWin20);
            ((VFnVV)VSLOT(r, 0x108))(r, this);
        }
        if (lay->mWin20 != 0) {
            void* p = lay->mWin20;
            lay->mWin20 = 0;
            ((VFnV)VSLOT(p, 4))(p);
        }
    }
    if (lay->mWin14 != 0) {
        if (mode != SP::kCellMode) {
            ((VFnVV)VSLOT(lay->mWin14, 0x108))(lay->mWin14, this);
        }
        if (lay->mWin14 != 0) {
            void* p = lay->mWin14;
            lay->mWin14 = 0;
            ((VFnV)VSLOT(p, 4))(p);
        }
    }
}

// @ 0x00e01090
void* OptObj::DelDtor(unsigned int flags)
{
    void* self = this;
    *(void**)self = (void*)g_147f198;
    *(void**)((char*)self + 4) = 0;
    if (flags & 1) {
        operator delete[](self);
    }
    return self;
}

// Declarations the functions below use (from s00e00760.cpp).
extern "C" void* __cdecl SP_MessageServer();

extern "C" void  __cdecl FUN_0093a560();

extern "C" void  __cdecl FUN_0093a1a0();

extern void* g_15a487c;

// EA::Stopwatch / EA::LimitStopwatch layout (member functions give the shipped __thiscall ABI).
struct StopwatchObj {
    void  FUN_0093a560(int units, int start);   // EA::Stopwatch::Stopwatch
    void  FUN_0093a1a0(int units);              // EA::Stopwatch::SetUnits
    uint64_t mnStartTime;                       // +0x00
    uint64_t mnTotalElapsedTime;                // +0x08
    int      mnUnits;                           // +0x10
    float    mfCyclesToUnitsCoefficient;        // +0x14
};

struct OptionsProcRoot {
    virtual void Unknown00();
};
struct OptionsProcListener {
    virtual void Unknown00();
};
struct OptionsProcCounted {
    virtual void Unknown00();
    int mRefCount;
    OptionsProcCounted() : mRefCount(0) {}
};
struct OptionsProcHandler {
    EA::Messaging::Server* mpServer;
    EA::Messaging::IHandler* mpHandler;
    const unsigned int* mpIdArray;
    unsigned int mnIdArrayCount;
    int mnPriority;
    OptionsProcHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
    void AddHandler(EA::Messaging::Server* pServer, EA::Messaging::IHandler* pHandler, const unsigned int* pIdArray, unsigned int nIdArrayCount, int nPriority = 0)
    {
        mpServer = pServer;
        mpHandler = pHandler;
        mpIdArray = pIdArray;
        mnIdArrayCount = nIdArrayCount;
        mnPriority = nPriority;
        if (mpServer && mpHandler) {
            pServer->AddHandler(pHandler, *pIdArray);
        }
    }
};
struct OptionsProc : OptionsProcRoot, OptionsProcListener, OptionsProcCounted {
    OptionsProcHandler mMessageHandler;
    void* mpUnknown24;
    EA::Stopwatch mStopwatch28;
    EA::Stopwatch mStopwatch40;
    void* mpUnknown58;
    void* mpOwner;
    OptionsProc(void* pOwner);
};
static const unsigned int sOptionsProcMessages[1] = { 0x685d440 };   // 0x0147f1a4

// @ 0x00e010c0
OptionsProc::OptionsProc(void* pOwner)
    : mpUnknown24(0), mStopwatch28(0, false), mStopwatch40(0, false), mpUnknown58(0), mpOwner(pOwner)
{
    g_15a487c = this;
    mStopwatch28.SetUnits(4);
    mStopwatch40.SetUnits(4);
    mMessageHandler.AddHandler(SP::MessageServer(), (EA::Messaging::IHandler*)(OptionsProcListener*)this, sOptionsProcMessages, 1);
}

// @ 0x00e011a0
void WinObj::Dtor()
{
    void* self = this;
    *(void**)self = g_147f1c8;
    *(void**)((char*)self + 4) = g_147f1b8;
    *(void**)((char*)self + 8) = g_147f1a8;
    _ReadWriteBarrier();
    EA::Messaging::Server* pServer = mpHandlerServer;
    if (pServer != 0) {
        EA::Messaging::IHandler* pHandler = mpHandler;
        const unsigned int* pIds = mpHandlerIds;
        unsigned int count = mHandlerIdCount;
        int priority = mHandlerPriority;
        mpHandlerServer = 0;
        EA::Messaging::RemoveHandler(pServer, pHandler, pIds, count, priority);
    }
    sWinProcInstance = 0;
    // The compiler could not prove the callee leaves +0x10 zeroed, so the original has a
    // second identical teardown block; keep it so a callee that writes +0x10 behaves alike.
    pServer = mpHandlerServer;
    if (pServer != 0) {
        EA::Messaging::IHandler* pHandler = mpHandler;
        const unsigned int* pIds = mpHandlerIds;
        unsigned int count = mHandlerIdCount;
        int priority = mHandlerPriority;
        mpHandlerServer = 0;
        EA::Messaging::RemoveHandler(pServer, pHandler, pIds, count, priority);
    }
    *(void**)((char*)self + 8) = g_13ec458;
    *(void**)((char*)self + 4) = g_13eb394;
    *(void**)self = vtbl_cEditorResource;
}

// @ 0x00e01250
void GlobalUI::FUN_1250(void* x)
{
    GUIRootObj* p = (GUIRootObj*)f04;
    if (p != 0) {
        ((EA::Stopwatch*)((char*)p + 0x40))->Stop();
        ((EA::Stopwatch*)((char*)p + 0x28))->Stop();
    }
    (void)x;
}

// @ 0x00e01270
__declspec(noinline) void UIThing::FUN_00e01270()
{
    void* g = SP::GameTimeManager();
    uint8_t b = *(uint8_t*)((char*)g + 0x48);
    bool v = (~(int)b) & 1;                       // `not al; and al,1`
    void* propList = (void*)(uint32_t)g_15fd918;
    ((SP::cDirectPropertyList*)propList)->SetBoolProperty(0x387d0a8u, v);
    g = SP::GameTimeManager();
    ((ns00b318d0::cGameTimeManager_s00b318d0*)g)->TogglePauseGate(0x4bf38a8);
}

// @ 0x00e012b0
void* GlobalUI::FindWindowByID(void* id)
{
    cSPUILayout* p = (cSPUILayout*)f08;
    if (p != 0) {
        return p->FindWindowByID((uint32_t)id, true);
    }
    return 0;
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);
namespace SP { SP::eGameMode GetCurrentGameMode(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
char FUN_00e01390_impl();
namespace SP { void * GetActivePlanet(); }
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }

struct il2c_vc0_s00e012d0 {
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
    virtual int s60(int, int);
};
struct il2c_vc1_s00e012d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc2_s00e012d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
// @ 0x00e012d0
char GlobalUI::FUN_12d0(void* id, float f)
{
    int t1001 = *(int*)&f08;
    if (t1001 != 0) {
        int t1004 = (int)((cSPUILayout*)t1001)->FindWindowByID((unsigned int)id, true);
        if (t1004 != 0) {
            int t1011 = (int)((il2c_vc0_s00e012d0*)t1004)->s60(107347600, 0);
            if (t1011 != 0) {
                int t1017 = (int)((il2c_vc1_s00e012d0*)t1011)->s14();
                float t1025 = (*(float*)((char*)t1017 + 8) - *(float*)t1017) * (float)f;
                ((il2c_vc2_s00e012d0*)t1004)->s29((float)t1025, (float)(*(float*)((char*)t1017 + 12) - *(float*)((char*)t1017 + 4)));
                return true;
            }
        }
    }
    return false;
}

// @ 0x00e01350
void GlobalUI::SetVisibility(void* v)
{
    SPUILayout* p = (SPUILayout*)f08;
    if (p != 0) {
        p->SetVisibility(v);
    }
    void* p2 = f04;
    if (p2 != 0) {
        SPUILayout* p3 = *(SPUILayout**)((char*)p2 + 0x10);
        if (p3 != 0) {
            p3->SetVisibility(v);
        }
    }
}

// @ 0x00e01380
char GlobalUI::IsVisible()
{
    cSPUILayout* p = (cSPUILayout*)f08;
    if (p != 0) {
        return p->IsVisible();
    }
    return 0;
}

// @ 0x00e01390
char FUN_00e01390_impl()
{
    if (SP::TribeRelationshipManager() != 0) {
        int v = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
        if (v == 1 || v == 2) return 0;
    }
    void* wm = SP::WindowManager();
    if (((VFnP)VSLOT(wm, 0x84))(wm) != 0) return 0;
    if (FUN_00e00c40_impl()
        || (SP::GetCurrentGameMode() == SP::kCivMode && ((uint8_t*)CivModeStrategy())[0x148] != 0)
        || (SP::GetCurrentGameMode() == SP::kTribeMode && ((TM*)SP::TribeModeStrategy())->F_cd44a0())
        || (SP::GetCurrentGameMode() == SP::kSpaceMode && ((T5d20*)FUN_010666a0())->isStateSpecial())
        || (SP::GetCurrentGameMode() == SP::kSpaceMode && ((uint8_t*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())[0xa0] != 0))
        return 0;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        if (*(int*)((char*)g_16c7aa4 + 0xcc) == 2) {
            int v = *(int*)((char*)*(void**)((char*)g_16c7aa4 + 0x78) + 0x90);
            if (v == 6 || v == 5) return 0;
        }
    }
    if (*(int*)((char*)g_16c7aa4 + 0xcc) == 1) {
        cNibbleHolder* panel = (cNibbleHolder*)*(void**)((char*)g_16c7aa4 + 0x10);
        if (!((char(__thiscall*)(void*, int))FUN_00ed9e60)(panel, 1))
            return 0;
    }
    return 1;
}

// @ 0x00e014a0
char FUN_00e014a0_impl()
{
    char bl = (FUN_00e01390_impl() || FUN_00e00ac0_impl()) ? 1 : 0;
    if (!(SP::GetCurrentGameMode() == SP::kCivMode && ((uint8_t*)CivModeStrategy())[0x148] != 0)
        && !(SP::GetCurrentGameMode() == SP::kTribeMode && ((TM*)SP::TribeModeStrategy())->F_cd44a0())
        && !(SP::GetCurrentGameMode() == SP::kSpaceMode && ((T5d20*)FUN_010666a0())->isStateSpecial())
        && !(SP::GetCurrentGameMode() == SP::kSpaceMode && ((uint8_t*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())[0xa0] != 0))
        return bl;
    return 0;
}

struct il2c_vc0_s00e01570 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00e01570 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00e01570
extern "C" int __fastcall FUN_00e01570(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1030;
    int t1037;
    (void)edx_unused;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(t1002)) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002) + 8) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1004) + 12));
    *(int*)((char*)(t1002) + 12) = (int)(t1008);
    t1009 = (int)(*(unsigned char*)((char*)(t1004) + 16));
    *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)((unsigned char)(t1009));
    t1010 = (int)(*(unsigned char*)((char*)(t1004) + 17));
    *(unsigned char*)((char*)(t1002) + 17) = (unsigned char)((unsigned char)(t1010));
    t1011 = (int)(*(unsigned char*)((char*)(t1004) + 18));
    *(unsigned char*)((char*)(t1002) + 18) = (unsigned char)((unsigned char)(t1011));
    t1012 = (int)(*(unsigned char*)((char*)(t1004) + 19));
    *(unsigned char*)((char*)(t1002) + 19) = (unsigned char)((unsigned char)(t1012));
    t1013 = (int)(*(unsigned char*)((char*)(t1004) + 20));
    *(unsigned char*)((char*)(t1002) + 20) = (unsigned char)((unsigned char)(t1013));
    t1014 = (int)(*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002) + 24) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002) + 28) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002) + 32) = (int)(t1016);
    t1017 = (int)(*(unsigned char*)((char*)(t1004) + 36));
    *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((unsigned char)(t1017));
    t1018 = (int)(*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002) + 40) = (int)(t1018);
    t1019 = (int)(*(unsigned char*)((char*)(t1004) + 44));
    *(unsigned char*)((char*)(t1002) + 44) = (unsigned char)((unsigned char)(t1019));
    t1020 = (int)(*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002) + 48) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002) + 52) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002) + 56) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002) + 60) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)(t1004) + 64));
    *(int*)((char*)(t1002) + 64) = (int)(t1024);
    if (t1024 != (int)0) {
        ((il2c_vc0_s00e01570*)(t1024))->s1();
    }
    t1030 = (int)(*(int*)((char*)(t1004) + 68));
    *(int*)((char*)(t1002) + 68) = (int)(t1030);
    if (t1030 != (int)0) {
        ((il2c_vc1_s00e01570*)(t1030))->s1();
    }
    t1037 = (int)(t1002);
    return (int)(t1037);
}


// @ 0x00e01620
void FUN_00e01620_impl(bool pause, int* arg)
{
    if (pause) {
        GameTimeManager* gtm = (GameTimeManager*)SP::GameTimeManager();
        ((SP::cGameTimeManager*)gtm)->IncPauseGate(0x4bf38a4);
        bool flag = false;
        int val = 0;
        if (arg != 0) {
            flag = (arg[2] == 1);
            val = arg[4];
        }
        FUN_00e3c6f0(flag, val);
    } else {
        GameTimeManager* gtm = (GameTimeManager*)SP::GameTimeManager();
        ((SP::cGameTimeManager*)gtm)->DecPauseGate(0x4bf38a4);
    }
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147f0bc[];
extern "C" unsigned char g_0147f0cc[];
extern "C" unsigned char g_0147f0dc[];
#pragma pack(push, 1)
struct il2c_bc0_s00e01690 { virtual void f(); int m0; __forceinline il2c_bc0_s00e01690(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00e01690 { virtual void f();  __forceinline il2c_bc1_s00e01690() {  } };
#pragma pack(pop)
// @ 0x00e01690
void* NetObj::Ctor()
{
    int t1004 = (int)this;
    ((il2c_bc0_s00e01690*)((char*)t1004 + 4))->il2c_bc0_s00e01690::il2c_bc0_s00e01690(0);
    ((il2c_bc1_s00e01690*)((char*)t1004 + 12))->il2c_bc1_s00e01690::il2c_bc1_s00e01690();
    *(int*)t1004 = (int)g_0147f0dc;
    *(int*)((char*)t1004 + 4) = (int)g_0147f0cc;
    *(int*)((char*)t1004 + 12) = (int)g_0147f0bc;
    *(float*)((char*)t1004 + 16) = (float)(float)0;
    *(float*)((char*)t1004 + 20) = (float)(float)0;
    *(float*)((char*)t1004 + 24) = (float)(float)(1.0f);
    *(float*)((char*)t1004 + 28) = (float)(float)0;
    *(float*)((char*)t1004 + 32) = (float)(float)0;
    *(float*)((char*)t1004 + 36) = (float)(float)0;
    *(unsigned char*)((char*)t1004 + 40) = (unsigned char)(0);
    *(int*)((char*)t1004 + 44) = 0;
    *(int*)((char*)t1004 + 48) = 0;
    return (void*)t1004;
}

struct il2c_vc0_s00e016f0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00e016f0 {
    virtual void s0();
    virtual void s1();
};




template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }

// @ 0x00e016f0
extern "C" int __fastcall FUN_00e016f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    unsigned char t5;
    int t1018;
    (void)edx_unused;
    t1002 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1002))) = (int)((int)g_vtblNetworkActivityProc);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_vtblNetworkActivityProc04);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_vtblNetworkActivityProc0c);
    t1003 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00e016f0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1009 != (int)0) {
        ((il2c_vc1_s00e016f0*)(t1009))->s1();
    }
    t5 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_13eb394);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_13ec458);
    *(int*)((char*)(t1002)) = (int)((int)vtbl_cEditorResource);
    if (t5 != (unsigned char)0) {
        operator delete[]((void*)t1002);
    }
    t1018 = (int)(t1002);
    return (int)(t1018);
}

// @ 0x00e01750
char Dispatch(void* self, void* win, void* msg)
{
    // Large switch; see nonmatching.txt.
    (void)self; (void)win; (void)msg;
    return 0;
}

// @ 0x00e018c0
void cOwned::Enable(char on)
{
    if (mWin1c != 0)
        mWin1c->v07c(1, on);

    uint32_t mode = (uint32_t)SP::GetCurrentGameMode();
    if (on) {
        if (mode != (uint32_t)kModeC00)
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)mWin14, 0, 0);

        if (cEffectsManager* effects = (cEffectsManager*)SP::EffectsManager()) {
            if (cEffectsHandler* old = mEffectsHandler) {
                mEffectsHandler = 0;
                old->Release();
            }
            if (effects->AddMessageHandler(0x4c4ba0a9, 0, &mEffectsHandler))
                mEffectsHandler->Delete(0);
        }
    } else {
        if (mode != (uint32_t)kModeC00)
            SPUIHelpers::EndModal((EA::UTFWin::IWindow*)mWin14, 0, 0);

        if (mEffectsHandler != 0) {
            mEffectsHandler->SetEnabled(0);
            if (cEffectsHandler* old = mEffectsHandler) {
                mEffectsHandler = 0;
                old->Release();
            }
        }
    }
}

struct S1_00e01990;
struct S2_00e01990;
struct il2c_vc14_s00e01990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147e09c[];
extern "C" unsigned char g_0147f0bc[];
extern "C" unsigned char g_0147f0cc[];
extern "C" unsigned char g_0147f0dc[];
extern "C" unsigned char g_0147f1e4[];
extern "C" unsigned char g_01654c00[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct S1_00e01990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S2_00e01990 {
    virtual void v0();
    virtual void v1();
    void FUN_00835ed0(unsigned int, unsigned int, unsigned int);
};
struct S3_00e01990 {
    virtual int v0();
    virtual void v1();
};
struct B1_00e01990 {
    int m[5];
};
// @ 0x00e01990
void cOwned::Update()
{
    S2_00e01990* obj1;
    S2_00e01990* obj2;
    int t1180;
    S3_00e01990* obj3;
    int t1005 = (int)this;
    S1_00e01990* obj4 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(-1, true);
    S1_00e01990* obj5 = (S1_00e01990*)*(int*)((char*)t1005 + 0x14);
    S1_00e01990* obj6 = obj4;
    int t1012 = 0;
    if (obj6 != obj5) {
        if ((int)obj6 != t1012) {
            obj6->v0();
        }
        *(int*)((char*)t1005 + 0x14) = (int)obj6;
        if ((int)obj5 != t1012) {
            obj5->v1();
        }
    }
    S1_00e01990* obj7 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(102085901, true);
    S1_00e01990* obj8 = (S1_00e01990*)*(int*)((char*)t1005 + 0x18);
    S1_00e01990* obj9 = obj7;
    if (obj9 != obj8) {
        if ((int)obj9 != t1012) {
            obj9->v0();
        }
        *(int*)((char*)t1005 + 0x18) = (int)obj9;
        if ((int)obj8 != t1012) {
            obj8->v1();
        }
    }
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c00) {
        B1_00e01990 n1;
        S1_00e01990* obj10 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(102770169, true);
        if ((int)obj10 != t1012) {
            obj10->v31(2, t1012);
            int r1 = (int)AllocAligned(104, 4, (char const *)g_0147f1e4, (EA::Allocator::ICoreAllocator *)((int)GetDefaultAllocator_009512c0()));
            if (r1 != t1012) {
                obj1 = (S2_00e01990*)&((cSPUITooltipWinProc_s0063_4490_b*)r1)->cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b();
            } else {
                obj1 = 0;
            }
            if ((int)obj1 != t1012) {
                obj1->v0();
            }
            ((SP::cString*)&n1)->SP::cString::cString((unsigned int)-1072354707, (unsigned int)108576842, (wchar_t const *)t1012);
            ((cSPUITooltipWinProc_s0063_4490_b*)obj1)->SetText(((SP::cString*)&n1)->c_str(), (void *)(-1), (char)1);
            obj10->v65((int)obj1);
            ((SP::cString*)&n1)->SP::cString::~cString();
            if ((int)obj1 != t1012) {
                obj1->v1();
            }
        }
        S1_00e01990* obj11 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(72263582, true);
        if ((int)obj11 != t1012) {
            obj11->v31(2, t1012);
            int r2 = (int)AllocAligned(104, 4, (char const *)g_0147f1e4, (EA::Allocator::ICoreAllocator *)((int)GetDefaultAllocator_009512c0()));
            if (r2 != t1012) {
                obj2 = (S2_00e01990*)&((cSPUITooltipWinProc_s0063_4490_b*)r2)->cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b();
            } else {
                obj2 = 0;
            }
            if ((int)obj2 != t1012) {
                obj2->v0();
            }
            ((SP::cString*)&n1)->SP::cString::cString((unsigned int)-1072354707, (unsigned int)108576843, (wchar_t const *)t1012);
            ((cSPUITooltipWinProc_s0063_4490_b*)obj2)->SetText(((SP::cString*)&n1)->c_str(), (void *)(-1), (char)1);
            obj11->v65((int)obj2);
            ((SP::cString*)&n1)->SP::cString::~cString();
            if ((int)obj2 != t1012) {
                obj2->v1();
            }
        }
    }
    S1_00e01990* obj12 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(105653240, true);
    S1_00e01990* obj13 = (S1_00e01990*)*(int*)((char*)t1005 + 0x1c);
    S1_00e01990* obj14 = obj12;
    if (obj14 != obj13) {
        if ((int)obj14 != t1012) {
            obj14->v0();
        }
        *(int*)((char*)t1005 + 0x1c) = (int)obj14;
        if ((int)obj13 != t1012) {
            obj13->v1();
        }
    }
    int t1179 = (int)SP::GetCurrentGameMode();
    if (!(t1179 != (int)g_01654c00 || (t1180 = (int)mWin1c, t1180 == t1012)) || (t1180 = (int)mWin14, t1180 != t1012)) {
        ((il2c_vc14_s00e01990*)t1180)->s65(t1005);
    }
    S1_00e01990* obj15 = (S1_00e01990*)((cSPUILayout*)*(int*)((char*)t1005 + 0x10))->FindWindowByID(17750098, true);
    if ((int)obj15 != t1012) {
        if (t1179 == (int)g_01654c00) {
            obj15->v65(t1005);
        }
        int r3 = (int)operator new[](52, (char const *)g_0147e09c, (int)t1012, (unsigned int)t1012, (char const *)t1012, (int)t1012);
        if (r3 != t1012) {
            float f1 = 0.0f;
            float f2 = 1.0f;
            *(volatile int*)((char*)r3 + 4) = (int)g_013ec458;
            *(int*)((char*)r3 + 8) = t1012;
            char* op1 = (char*)r3 + 0xc;
            *(volatile int*)op1 = (int)g_013eb384;
            *(int*)r3 = (int)g_0147f0dc;
            *(int*)((char*)r3 + 4) = (int)g_0147f0cc;
            *(int*)((char*)r3 + 0xc) = (int)g_0147f0bc;
            *(float*)((char*)r3 + 0x10) = f1;
            *(float*)((char*)r3 + 0x14) = f1;
            *(float*)((char*)r3 + 0x18) = f2;
            *(float*)((char*)r3 + 0x1c) = f1;
            *(float*)((char*)r3 + 0x20) = f1;
            *(float*)((char*)r3 + 0x24) = f1;
            *(unsigned char*)((char*)r3 + 0x28) = t1012;
            *(int*)((char*)r3 + 0x2c) = t1012;
            *(int*)((char*)r3 + 0x30) = t1012;
        } else {
            r3 = 0;
        }
        obj15->v65(r3);
        obj3 = (S3_00e01990*)obj15->v3(-1898807686);
    } else {
        obj3 = 0;
    }
    S3_00e01990* obj16 = (S3_00e01990*)*(int*)((char*)t1005 + 0x20);
    if (obj3 != obj16) {
        if ((int)obj3 != t1012) {
            int r4 = obj3->v0();
        }
        *(int*)((char*)t1005 + 0x20) = (int)obj3;
        if ((int)obj16 != t1012) {
            obj16->v1();
            return;
        }
    }
}

// @ 0x00e01ce0
EA::UTFWin::IWindow* GlobalOpts2::FindWin(uint32_t id)
{
    Ctl* ui = mpGlobalUI;
    _ReadWriteBarrier();
    cSPUILayout* layout = ui->mpLayout;
    return layout ? layout->FindWindowByID(id, true) : 0;
}

// @ 0x00e01db0
void cSPUIGlobalUIRootWinProc::OnModalWindowEnd(uint32_t /*wparam*/, uint32_t msg)
{
    enum SpGameMode : uint32_t { kModeC00 = 0x1654c00, kModeC01 = 0x1654c01, kModeC02 = 0x1654c02, kModeC03 = 0x1654c03, kModeC04 = 0x1654c04, kModeC05 = 0x1654c05, kModeC10 = 0x1654c10, kModeNone = 0xffffffff, kModeGal = 0x2ccd1d2 };
    enum Action { kReturn, kToState9, kToState10, kTransitionOnly, kEnterFromSelect, kEnterFromResume, kCallout };
    int st = mState;
    Action action = kReturn;
    bool handled = false;
    if (st == 1 || st == 2) {
        if (msg == 0x5107b17u) {
            handled = true;
        } else if (msg == 0x5107b1au) {
            action = (st == 1) ? kToState9 : kToState10;
            handled = true;
        }
    }
    if (!handled) {
        if (msg == 0x5107b19u) {
            mState = 0;
        } else if (msg == 0xfffffff1u) {
            if (st == 5) {
                action = kToState9;
            } else if (st == 6) {
                mState = 10;
                ((UIThing*)this)->ShowTransition();
            }
        } else if (msg == 0x5107b1au) {
            if (st == 10 || st == 9) {
                action = kTransitionOnly;
            } else if (st == 3 || st == 7) {
                mState = 5;
                action = kEnterFromSelect;
            } else if (st == 4 || st == 8) {
                mState = 6;
                action = kEnterFromSelect;
            }
        } else if (msg == 0x5107b17u) {
            if (st == 7) action = kToState9;
            else if (st == 8) action = kToState10;
            else if (st == 4 || st == 3) action = kCallout;
            else if (st == 10 || st == 9) action = kEnterFromResume;
        }
    }

    if (action == kToState10) {
        mState = 10;
        ((UIThing*)this)->ShowTransition();
    } else if (action == kToState9) {
        mState = 9;
        ((UIThing*)this)->ShowTransition();
    } else if (action == kTransitionOnly) {
        ((UIThing*)this)->ShowTransition();
    } else if (action == kEnterFromSelect) {
        cActiveView* v = (cActiveView*)((cVtblObj*)SP::WindowManager())->v004();
        v->mActive = 1;
        SpaceUniverseTransition();
        mField58 = ((cCurMgr*)SP::CursorManager())->GetSystem();
        PauseGateOnce();
        ((EA::Stopwatch*)&mTimer)->Restart();
        ((cSPUICursorManager*)SP::CursorManager())->FindGlobal(0x1003);
        ((GlobalUI*)mUI)->SetVisibility(0);
    } else if (action == kEnterFromResume) {
        SpaceUniverseTransition();
        if (mState == 9) mState = 5;
        else if (mState == 10) mState = 6;
        PauseGateOnce();
        mField58 = ((cCurMgr*)SP::CursorManager())->GetSystem();
        ((EA::Stopwatch*)&mTimer)->Restart();
        ((cSPUICursorManager*)SP::CursorManager())->FindGlobal(0x1003);
        ((GlobalUI*)mUI)->SetVisibility(0);
    } else if (action == kCallout) {
        FUN_00809db0((void*)0x15a4878, (void*)0x15a4830);
        if (mState == 4) mState = 8;
        else if (mState == 3) mState = 7;
    }
}

struct il2c_vc0_s00e02040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_015ee298[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
struct C_005cd160_s00e02040 { void FUN_005cd160(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c707e0_s00e02040 { int FUN_00c707e0(); };
// @ 0x00e02040
extern "C" void ShowContextSensitiveSporepedia(void* arg) throw(...)
{
    int t1001;
    int v_l72[18];
    int t1011;
    int t1012;
    int t1024;
    int v_l84;
    int t1025;
    int t1026;
    int t1036;
    int t1043;
    int t1055;
    int t1067;
    t1001 = (int)FUN_00e01390_impl();
    if ((unsigned char)t1001 != (unsigned char)0) {
        ((void (__thiscall*)(void*, unsigned int))&FUN_00e01570)(&v_l72, (unsigned int)arg);
        t1011 = 0;
        t1012 = (int)SP::GetCurrentGameMode();
        do {
            if (t1012 <= (int)g_01654c10) {
                if (t1012 != (int)g_01654c10) {
                    switch ((unsigned int)((t1012 + (-23415808)))) {
                      case 0:
                        t1011 = (-2122482835);
                        break;
                      case 1:
                        t1011 = 1896618074;
                        break;
                      case 2:
                        t1011 = (-2019959349);
                        break;
                      case 4:
                        t1011 = 1361450541;
                        break;
                      case 5:
                        t1011 = (-21394379);
                        break;
                    }
                } else {
                    t1025 = (int)(*(int*)g_016c7aa4);
                    if (t1025 == 0) {
                        t1067 = (int)&v_l72;
                        ((TwoRef*)t1067)->Release2();
                        return;
                    }
                    t1026 = *(int*)((char*)t1025 + 204);
                    if (t1026 == 1) {
                        t1011 = 1584557076;
                        (*(unsigned char*)&v_l72[11]) = (unsigned char)((unsigned char)t1026);
                        ((il2c_vc0_s00e02040*)(int)FUN_0067dcc0())->s5(127407805, 0, 0);
                        break;
                    }
                    if (t1026 != 2) {
                        t1067 = (int)&v_l72;
                        ((TwoRef*)t1067)->Release2();
                        return;
                    }
                    if (*(int*)((char*)t1025 + 208) == t1026) {
                        t1011 = (-648131908);
                        if ((int)(*(int*)g_015ee298) == 0 || (t1036 = (int)((int(__cdecl*)(...))&FUN_01021370)(), t1036 == 0)) {
                            break;
                        }
                        t1043 = (int)((int(__cdecl*)(...))&FUN_01021370)() + 24;
                        ((C_005cd160_s00e02040*)(int)(*(int*)g_015ee298))->FUN_005cd160((unsigned int)*(int*)t1043);
                        break;
                    }
                    t1011 = (-151061954);
                    break;
                }
            } else if (t1012 == 46977490) {
                t1011 = 2060240036;
                break;
            }
            if (!(((t1012 == 46977490 || t1012 == (-1)) || t1012 == (int)g_01654c10) || (int)(*(int*)g_015ee298) == 0)) {
                if ((int)((int(__cdecl*)(...))&FUN_01021370)() != 0) {
                    t1024 = (int)((int(__cdecl*)(...))&FUN_01021370)() + 24;
                    v_l84 = *(int*)t1024;
                    ((C_005cd160_s00e02040*)(int)(*(int*)g_015ee298))->FUN_005cd160((unsigned int)v_l84);
                } else {
                    if ((int)SP::GetActivePlanet() != 0) {
                        t1055 = (int)((C_00c707e0_s00e02040*)(int)SP::GetActivePlanet())->FUN_00c707e0();
                        v_l84 = *(int*)t1055;
                        ((C_005cd160_s00e02040*)(int)(*(int*)g_015ee298))->FUN_005cd160((unsigned int)v_l84);
                    }
                }
            }
        } while (0);
        if (t1011 != 0) {
            (v_l72[1]) = t1012;
            (v_l72[0]) = t1011;
            ((void(__cdecl*)(...))&FUN_0064a990)((unsigned int)(((int)&v_l72)));
        }
        t1067 = (int)&v_l72;
        ((TwoRef*)t1067)->Release2();
        return;
    }
    return;
}

// @ 0x00e02200
extern "C" void ShowContextSensitiveSporeGuide() throw(...)
{
    cBrowser* const browser = (cBrowser*)SP::AssetBrowser();
    if (browser->CanSporepediaShowSporeGuide()
        && !(SP::GetCurrentGameMode() == SP::kCivMode && ((CivStrategyData*)CivModeStrategy())->mField148 != 0)
        && !(SP::GetCurrentGameMode() == SP::kTribeMode && ((TM*)SP::TribeModeStrategy())->F_cd44a0())
        && !(SP::GetCurrentGameMode() == SP::kSpaceMode && ((T5d20*)FUN_010666a0())->isStateSpecial())) {
        ((cSPUIAssetBrowser_s0064_acd0*)browser)->ShowSporeGuide();
        return;
    }
    if (!FUN_00e014a0_impl())
        return;

    unsigned int page = 0;
    EA::AutoRefCount<SP::cPropertyList> list;
    switch (SP::GetCurrentGameMode()) {
    case SP::kCellMode:
        page = 0x54a11ee6;
        break;
    case SP::kCreatureMode:
        page = 0xaee816f4;
        break;
    case SP::kTribeMode:
        if (((cEffectRef*)((EffectSlots*)((cVtblObj*)SP::TribeModeStrategy())->v070())->mField5c)->IsActive()) {
            SP::PropertyManager()->GetPropertyList(0x6b3f727b, (SP::cPropertyList**)((AutoRefCount*)&list)->AsPPTypeParam());
            SP::GetPropertyAsKeyInstance(list, 0xd3a9b56, &page);
        } else {
            page = 0x33d018d7;
        }
        break;
    case SP::kCivMode:
        if (((cEffectRef*)((EffectSlots*)((cCivStrategy*)CivModeStrategy())->GetState())->mField80)->IsActive()) {
            SP::PropertyManager()->GetPropertyList(0x6b3f727b, (SP::cPropertyList**)((AutoRefCount*)&list)->AsPPTypeParam());
            SP::GetPropertyAsKeyInstance(list, 0x5ca318f3, &page);
        } else {
            page = 0x18906190;
        }
        break;
    case SP::kSpaceMode: {
        cEffectRef*& communityEditor = (cEffectRef*&)((EffectSlots*)SpaceGameGet())->mField20;
        if (communityEditor->IsActive()) {
            SP::PropertyManager()->GetPropertyList(0x6b3f727b, (SP::cPropertyList**)((AutoRefCount*)&list)->AsPPTypeParam());
            SP::GetPropertyAsKeyInstance(list, 0x2fd9f52e, &page);
        } else {
            page = 0x45c88342;
        }
        break;
    }
    case (SP::eGameMode)0x1654c10:
    case SP::kMainMenuMode:
        page = 0xa1167bc4;
        break;
    }
    if (page != 0)
        FUN_0064aba0((void*)page);
}

typedef void (__thiscall* VF2b)(void*, int, bool);
static __forceinline void SendUIMessage(unsigned int id) { SP::MessageServer()->MessageSend(id, 0, 0); }

// @ 0x00e02580
// Opens or closes the global options: shows its window, stops the game's clock and hides the other worlds behind it.
void UIThing::FUN_00e02580(bool enable)
{
    using EA::UTFWin::IWindow;
    using EA::UTFWin::IWinProc;

    if (FUN_00dd1230())
        SendUIMessage(0x44eaa93);
    else if (FUN_00e09540())
        SendUIMessage(0x620222b);

    if (m18)
        ((IWindow*)m18)->SetFlag(1, enable);
    if (SP::GetCurrentGameMode() != SP::kCellMode) {
        SP::cGameTimeManager* const time = (SP::cGameTimeManager*)SP::GameTimeManager();
        if (enable)
            time->IncPauseGate(0x4bf38a4);
        else
            time->DecPauseGate(0x4bf38a4);
    }
    cSPUILayoutManager* const layouts = (cSPUILayoutManager*)SP::SPUILayoutManager();
    if (enable)
        layouts->SetAllWorldsVisibility(false);
    layouts->SetWorldVisibility(0x5b598f7, enable);
    layouts->SetWorldVisibility(0x5b598f6, enable);
    layouts->SetWorldVisibility(0x5b598f9, enable);
    layouts->SetWorldVisibility(0x5f1bfc10, enable);
    if (!enable)
        layouts->SetAllWorldsVisibility(true);
    ((cOwned*)this)->Enable(enable);
    if (m20)
        ((VF2b)(*(void***)m20)[0x28 / 4])(m20, 4, enable);

    if (enable) {
        m0c = 1;
        const bool allowed = IsGameModeAllowed();
        IWindow* const window = ((cSPUILayout*)m10)->FindWindowByID(0x10f366e, true);
        IWindow* const saveButton = ((cSPUILayout*)m10)->FindWindowByID(0x44ea79e, true);
        IWindow* const thirdButton = ((cSPUILayout*)m10)->FindWindowByID(0x62025f9, true);
        IWindow* const fourthButton = ((cSPUILayout*)m10)->FindWindowByID(0x447060a, true);
        if (SP::GetCurrentGameMode() == SP::kSpaceMode)
            SpaceGameGet();
        const char blocked = FUN_00e00c40_impl();
        const bool busy = (SP::GetCurrentGameMode() == SP::kCivMode && ((CivStrategyData*)CivModeStrategy())->mField148 == 1)
            || (SP::GetCurrentGameMode() == SP::kTribeMode && ((TM*)SP::TribeModeStrategy())->F_cd44a0() == true)
            || (SP::GetCurrentGameMode() == SP::kSpaceMode && ((T5d20*)FUN_010666a0())->isStateSpecial() == true)
            || (SP::GetCurrentGameMode() == SP::kSpaceMode && ((uint8_t*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())[0xa0] != 0);
        const bool available = allowed && !blocked;
        if (fourthButton)
            fourthButton->SetFlag(2, !busy);
        if (saveButton)
            saveButton->SetFlag(2, !blocked && SP::GetCurrentGameMode() != SP::kCellMode);
        if (thirdButton)
            thirdButton->SetFlag(2, !busy && FUN_00e00d20_impl());
        if (window) {
            window->SetFlag(2, available);
            if (available) {
                window->RemoveProc((IWinProc*)m3c);
                window->RemoveProc((IWinProc*)m54);
            } else if (SP::GetCurrentGameMode() == (SP::eGameMode)0x1654c10) {
                const GlobalState* const state = (const GlobalState*)gpGlobalUI;
                if (state->mFieldCC == 2 && state->mFieldD0 == 2)
                    window->AddProc((IWinProc*)m3c);
            } else if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                window->AddProc((IWinProc*)m3c);
            } else {
                window->AddProc((IWinProc*)m54);
            }
        }
        SendUIMessage(0x64a5044);
        SendUIMessage(0x695d2ed);
    } else {
        SendUIMessage(0x64a504a);
        SendUIMessage(0x695d2f5);
    }
}

// @ 0x00e02900
void UIThing::FUN_00e02900()
{
    if (FUN_00dd1230() != 0) {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x44eaa93, 0, 0);
        return ShowContextSensitiveSporeGuide();
    }
    if (FUN_00e09540() != 0) {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x620222b, 0, 0);
    }
    return ShowContextSensitiveSporeGuide();
}

// @ 0x00e02950
void UIThing::FUN_00e02950()
{
    char cVar2 = FUN_00dd1230();
    if (FUN_00dd1230() != 0) {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x44eaa93, 0, 0);
    } else {
        if (FUN_00e09540() != 0) {
            void* ms = SP::MessageServer();
            ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x620222b, 0, 0);
        }
    }
    if (cVar2 != 0)
        return;
    {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x44eaa93, 0, 0);
    }
    if (m5c == 0)
        return;
    ObjB* obj = m5c->m04;
    if (obj == 0)
        return;
    if (obj->m1c != 0)
        ((VF2)(*(void***)obj->m1c)[0x7c / 4])(obj->m1c, 1, 0);
    if (SP::GetCurrentGameMode() != SP::kCellMode)
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)obj->m14, 0, 0);
    if (obj->m24 != 0) {
        ((VF1)(*(void***)obj->m24)[0xc / 4])(obj->m24, 0);
        void* p = obj->m24;
        if (p != 0) {
            obj->m24 = 0;
            return ((VF0)(*(void***)p)[4 / 4])(p);
        }
    }
}

// @ 0x00e02a20
void UIThing::FUN_00e02a20()
{
    char cVar2 = FUN_00e09540();
    if (FUN_00dd1230() != 0) {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x44eaa93, 0, 0);
    } else {
        if (FUN_00e09540() != 0) {
            void* ms = SP::MessageServer();
            ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x620222b, 0, 0);
        }
    }
    if (cVar2 != 0)
        return;
    {
        void* ms = SP::MessageServer();
        ((VF3)(*(void***)ms)[0x14 / 4])(ms, 0x620222b, 0, 0);
    }
    if (m5c == 0)
        return;
    ObjB* obj = m5c->m04;
    if (obj == 0)
        return;
    if (obj->m1c != 0)
        ((VF2)(*(void***)obj->m1c)[0x7c / 4])(obj->m1c, 1, 0);
    if (SP::GetCurrentGameMode() != SP::kCellMode)
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)obj->m14, 0, 0);
    if (obj->m24 != 0) {
        ((VF1)(*(void***)obj->m24)[0xc / 4])(obj->m24, 0);
        void* p = obj->m24;
        if (p != 0) {
            obj->m24 = 0;
            return ((VF0)(*(void***)p)[4 / 4])(p);
        }
    }
}

// @ 0x00e02af0
bool UIThing::FUN_00e02af0()
{
    ObjB* piVar2 = m08 != 0 ? (ObjB*)((cSPUILayout*)m08)->FindWindowByID(0xffffffff, 1) : 0;
    if (piVar2 != 0) {
            void* pv = operator new[](0x60, gRootWinProcName, 0, 0, 0, 0);
            void* obj = pv != 0 ? new (pv) OptionsProc(this) : 0;
            ((VF1)(*(void***)piVar2)[0x104 / 4])(piVar2, (int)obj);
            GlobalOptions* piVar4 = 0;
            void* pExisting = 0;
            if (m08 != 0)
                pExisting = ((cSPUILayout*)m08)->FindWindowByID(0x10ed874, 1);
            bool hasOptionsWindow = pExisting != 0;
            if (!hasOptionsWindow) {
                void* g = operator new[](0x58, gGlobalOptionsName, 0, 0, 0, 0);
                if (g != 0)
                    piVar4 = (GlobalOptions*)new (g) OptionsWindows;
                GlobalOptions* piVar1 = (GlobalOptions*)m04;
                if (piVar4 != piVar1) {
                    if (piVar4 != 0)
                        ((VF0)(*(void***)piVar4)[0])(piVar4);
                    m04 = piVar4;
                    if (piVar1 != 0)
                        ((VF0)(*(void***)piVar1)[1])(piVar1);
                }
                ((GlobalOptions*)m04)->CreateDialog();
                void* q = ((GlobalOptions*)m04)->m14;
                if (q != 0)
                    ((VF1)(*(void***)q)[0x104 / 4])(q, (int)obj);
            }
        }
    ((cUIHints*)((void*)SP::HintManager()))->AddCondition(&g15a4ae0);
    {
        void* r = operator new[](0x30, g_13f09b4, 0, 0, 0, 0);
        if (r != 0)
            g169e3e8 = new (r) cCreatureTokenTranslator;
        else
            g169e3e8 = 0;
        void* q2 = StatusDisplay();
        void* q3 = ((VFP)(*(void***)q2)[0x20 / 4])(q2);
        ((VF1)(*(void***)q3)[0x1c / 4])(q3, (int)g169e3e8);
    }
    return piVar2 != 0;
}

// @ 0x00e02c40
void FUN_00e02c40()
{
    char buf[0x48];
    void* r = FUN_00644b10(buf);
    ShowContextSensitiveSporepedia(r);
    ((TwoRef*)buf)->Release2();
}

// @ 0x00e02c60
__declspec(noinline) void BanVec::DestroyRange(BanEntry* first, BanEntry* last)
{
    Elem24*& begin = (Elem24*&)first;
    Elem24*& end = (Elem24*&)last;
    for (; begin < end; begin += 1) {
        if (((int)((begin->s2.cap - begin->s2.begin) & 0xfffffffeu) > 2) &&
            begin->s2.begin != 0)
            operator delete[]((void*)begin->s2.begin);
        if (((int)((begin->s1.cap - begin->s1.begin) & 0xfffffffeu) > 2) &&
            begin->s1.begin != 0)
            operator delete[]((void*)begin->s1.begin);
    }
}

// @ 0x00e02cc0
Elem24* FUN_00e02cc0(Elem24* begin, Elem24* end, Elem24* dst)
{
    if (begin != end) {
        do {
            if (((int)((begin->s2.cap - begin->s2.begin) & 0xfffffffeu) > 2) &&
                begin->s2.begin != 0)
                operator delete[]((void*)begin->s2.begin);
            if (((int)((begin->s1.cap - begin->s1.begin) & 0xfffffffeu) > 2) &&
                begin->s1.begin != 0)
                operator delete[]((void*)begin->s1.begin);
            begin += 1;
            dst += 1;
        } while (begin != end);
    }
    return dst;
}

// @ 0x00e02d30
Elem24* FUN_00e02d30(Elem24* src, Elem24* srcEnd, Elem24* dst)
{
    if (src != srcEnd) {
        do {
            dst->m00 = src->m00;
            WStr* ss1 = &src->s1;
            WStr* ss2 = &src->s2;
            WStr* ds1 = &dst->s1;
            WStr* ds2 = &dst->s2;
            if (ss1 != ds1)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)ds1)->assign((wchar_t const*)((const wchar16*)ss1->begin), (wchar_t const*)((const wchar16*)ss1->end));
            if (ss2 != ds2)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)ds2)->assign((wchar_t const*)((const wchar16*)ss2->begin), (wchar_t const*)((const wchar16*)ss2->end));
            dst += 1;
            src += 1;
        } while (src != srcEnd);
    }
    return dst;
}

// @ 0x00e02da0
Elem24* FUN_00e02da0(Elem24* first, Elem24* last, Elem24* dstEnd)
{
    if (last != first) {
        do {
            last -= 1;
            dstEnd -= 1;
            dstEnd->m00 = last->m00;
            if (&last->s1 != &dstEnd->s1)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&dstEnd->s1)->assign((wchar_t const*)((const wchar16*)last->s1.begin), (wchar_t const*)((const wchar16*)last->s1.end));
            if (&last->s2 != &dstEnd->s2)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&dstEnd->s2)->assign((wchar_t const*)((const wchar16*)last->s2.begin), (wchar_t const*)((const wchar16*)last->s2.end));
        } while (last != first);
    }
    return dstEnd;
}

// @ 0x00e02e10
void UIThing::FUN_00e02e10()
{
    bool visible = 0;
    void* w = ((cSPUILayoutManager*)SP::SPUILayoutManager())->GetWorldMainWindow(0x5f1bfc10);
    if (w != 0) {
        void* x = ((VFP2)(*(void***)w)[0xf0 / 4])(w, 0x615b50d, 1);
        if (x != 0)
            visible = ((VFC)(*(void***)x)[0x28 / 4])(x) & 1;
    }
    if (visible)
        FUN_00e02580(0);
    if (m10 != 0) {
        ((cSPUILayout*)m10)->Shutdown(1);
        if (m10 != 0) {
            void* p = m10;
            m10 = 0;
            ((VF0)(*(void***)p)[8 / 4])(p);
        }
    }
}

// @ 0x00e02e80
void UIThing::OnClick2()
{
    if (m18 == 0)
        return;
    PostSoundMessage((uint32_t)&g147f0a0, 1);
    RecordEvent2(0x5da7b944u, (uint32_t)&g147f0a0);
    unsigned char bl = 0;
    void* w = ((cSPUILayoutManager*)SP::SPUILayoutManager())->GetWorldMainWindow(0x5f1bfc10);
    if (w != 0) {
        void* x = ((VFP2)(*(void***)w)[0xf0 / 4])(w, 0x615b50d, 1);
        if (x != 0) {
            bl = (unsigned char)((VFCI)(*(void***)x)[0x28 / 4])(x);
            bl &= 1;
        }
    }
    FUN_00e02580(bl == 0);
}

static inline bool IsSimulationPaused(const SP::cGameTimeManager* time) { return (time->mCachedPauseState & 2) != 0; }
// @ 0x00e02f00
// Commands of the global UI bar, plus the hint refresh and the deferred layout message on update.
char UIThing::FUN_00e02f00(int a, void* msg)
{
    (void)a;
    UIMessage* message = (UIMessage*)msg;
    if (message->miType != 0xc) {
        if (message->miType != 0x287259f6)
            return 0;
        switch (message->miId) {
        case 0x10f366d:
            ((SP::cTelemetry*)SP::OnlineSystem())->Flush(0xffffffff);
            on_ban_content_button();
            PostSoundMessage((uint32_t)&g147f0a8, 1);
            RecordEvent2(0x6d719e97u, (uint32_t)&g147f0a8);
            switch (SP::GetCurrentGameMode()) {
            case SP::kCreatureMode:
            case SP::kTribeMode:
            case SP::kCivMode:
            case SP::kSpaceMode:
                if (m5c->m04->m0c != 0) {
                    if (IsGameModeAllowed() && !FUN_00e00c40_impl()) {
                        m24 = 3;
                        FUN_00e00bd0();
                    } else {
                        m24 = 1;
                        FUN_00e00bb0();
                    }
                    break;
                }
                m24 = 9;
                ShowTransition();
                break;
            case 0x01654c10:
                m24 = 1;
                FUN_00e00bb0();
                break;
            default:
                m24 = 9;
                ShowTransition();
                break;
            }
            return 0;
        case 0x10ed852: {
            EA::UTFWin::IWindow* win = ((GlobalOpts2*)this)->FindWin(0x10ed874);
            if (win == 0)
                return 0;
            PostSoundMessage((uint32_t)&g147f0a0, 1);
            RecordEvent2(0x5da7b944u, (uint32_t)&g147f0a0);
            bool show = !(win->GetFlags() & 1);
            win->SetFlag(1, show);
            if (show)
                SP::MessageServer()->MessageSend(0x64a5044, 0, 0);
            else
                SP::MessageServer()->MessageSend(0x64a504a, 0, 0);
            return 0;
        }
        case (int)0xd305ca84:
            PostSoundMessage((uint32_t)&g147f09c, 1);
            RecordEvent2(0x6938ce2cu, (uint32_t)&g147f09c);
            FUN_00e01270();
            return 0;
        case 0x10f366e:
            ((SP::cTelemetry*)SP::OnlineSystem())->Flush(0xffffffff);
            on_ban_content_button();
            PostSoundMessage((uint32_t)&g147f0a4, 1);
            RecordEvent2(0x31c0d295u, (uint32_t)&g147f0a4);
            if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() == 0) {
                SP::EventLog()->PostFeedbackEvent(0x6251278c, 0x131a9f54, 0, false, 1, 0);
                return 0;
            }
            m5c->m04->m0c = 0;
            SP::MessageServer()->MessagePost(0x1cd20f0, 0, 0, 0);
            return 0;
        case 0x43b72d0:
            FUN_00e00bf0();
            return 0;
        case 0x2268ba4:
            on_ban_content_button();
            PostSoundMessage((uint32_t)&g147f0a4, 1);
            RecordEvent2(0x31c0d295u, (uint32_t)&g147f0a4);
            if (SP::GetCurrentGameMode() != 0x1654c10) {
                if (m5c->m04->m0c == 0) {
                    m24 = 10;
                    ShowTransition();
                    return 0;
                }
                if (IsGameModeAllowed() && !FUN_00e00c40_impl()) {
                    m24 = 4;
                    FUN_00e00bd0();
                    return 0;
                }
            }
            m24 = 2;
            FUN_00e00bb0();
            return 0;
        case 0x447060a:
            PostSoundMessage((uint32_t)&g147f0ac, 1);
            RecordEvent2(0x0d6c6c5cu, (uint32_t)&g147f0ac);
            FUN_00e02900();
            return 0;
        case 0x44ea79e:
            FUN_00e02950();
            return 1;
        case 0x44827b8:
            if (SP::GetCurrentGameMode() == SP::kCivMode &&
                ((CivStrategyData*)CivModeStrategy())->mField148 != 0)
                return 0;
            if (SP::GetCurrentGameMode() == SP::kTribeMode &&
                ((TM*)SP::TribeModeStrategy())->F_cd44a0())
                return 0;
            if (SP::GetCurrentGameMode() == SP::kSpaceMode &&
                ((T5d20*)FUN_010666a0())->isStateSpecial())
                return 0;
            FUN_00e01620_impl(true, 0);
            return 0;
        case 0x62025f9:
            FUN_00e02a20();
            return 1;
        case 0x6244660:
            FUN_00e02c40();
            return 0;
        case 0x6244208:
            ((cPanel*)SP::MissionUI())->ShowMissionUI(0);
            return 0;
        }
        return 0;
    }
    bool ready = ((ISpaceModeManager_s00e3_6fa0*)SP::Adjectives())->IsReady();
    bool paused = IsSimulationPaused((SP::cGameTimeManager*)SP::GameTimeManager()) &&
                  !((char(__fastcall*)(void*))FUN_00e393b0)(SP::Adjectives());
    if (!ready && !paused) {
        ((cUIHints*)SP::HintManager())->Update();
        ((AchievementNotifier*)FUN_0067cae0())->Update();
    }
    if (m28 != 0 || m40 != 0)
        SP::MessageServer()->MessagePost(0x685d440, 0, 0, 0);
    return 0;
}

typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> PlanetNameString;
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };   // 0x00ecdba0, defined in SPEditors/SmallFunctions.cpp
namespace s00b28da0 { uint8_t __fastcall FUN_00b294c0(void* self, void* dummy, const void* name, uint8_t flag); }   // SPGonzago/_at_00b20000.cpp
extern "C" char g_15a4818[];   // 0x015a4818
extern "C" char g_15a4824[];   // 0x015a4824
static __forceinline float GetElapsedMilliseconds(const EA::Stopwatch& timer)
{
    return (float)timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
}
static __forceinline void ReleasePauseGate()
{
    if (gGlobalOptionsPaused) {
        SP::cGameTimeManager* const manager = SP::GameTimeManager();
        manager->DecPauseGate(0x4bf38a7);
    }
    gGlobalOptionsPaused = false;
}

// @ 0x00e033d0
// Once the "please wait" window has been up for 1.5 seconds: saves the game, or quits it.
void CivPauseUI::Pause()
{
    if (mSaveTimer.mnStartTime != 0 && GetElapsedMilliseconds(mSaveTimer) > 1500.0f) {
        ReleasePauseGate();
        mSaveTimer.Stop();
        SP::CursorManager()->FindGlobal(miHandler);

        if (((bool (__thiscall*)(void*, const wchar_t*, int))&s00b28da0::FUN_00b294c0)(SP::GamePersistenceManager(), 0, 1)) {
            PlanetNameString name(*(const PlanetNameString*)((AvatarNameObj_s00ec_dba0*)FUN_01021370())->GetName());
            void* display = StatusDisplay();
            void* translator = ((TFnP)VT(display, 0x20))(display);
            ((void (__thiscall*)(void*, const wchar_t*, int))VT(translator, 0x34))(translator, name.c_str(), 0);
            FUN_00809db0(&g_15a4878, g_15a4818);
        } else {
            miState = 5;
            FUN_00809db0(&g_15a4878, g_15a4824);
        }
    }

    if (mQuitTimer.mnStartTime != 0 && GetElapsedMilliseconds(mQuitTimer) > 1500.0f) {
        ReleasePauseGate();
        mQuitTimer.Stop();
        SP::StateManager()->ResetToDefaultState();
        if (miState == 9) {
            void* cheats = SP::CheatManager();
            ((void (__thiscall*)(void*, const char*))VT(cheats, 0x20))(cheats, "quit");
        }
        miState = 0;
    }

    if (mSaveTimer.mnStartTime != 0 || mQuitTimer.mnStartTime != 0)
        SP::MessageServer()->MessagePost(0x685d440, 0, 0, 0);
}

// @ 0x00e03590
void BanContent::SetText(int id, const wchar_t* text, const void* extras)
{
    this->mTokens.miId = id;
    this->mTokens.mbActive = 1;

    const wchar_t* e = text;
    while (*e != 0)
        ++e;
    unsigned n = (unsigned)(e - text);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&this->mTokens.mText)->assign((wchar_t const*)text, (wchar_t const*)(text + n));

    if (extras != 0) {
        void* a = StatusDisplay();
        void* b = ((TFnP)VT(a, 0x20))(a);
        ((TFnVII)VT(b, 0x2c))(b, (int)extras, (int)&this->mTokens.mExtra);
        FUN_00809db0(this, (void*)g_15a4860);
    } else {
        FUN_00809db0(this, (void*)g_15a4854);
    }
}

struct il2c_vc0_s00e03620 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc1_s00e03620 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e03620 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00e03620 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00e03620 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00e03620 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147f238[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de40(...);
struct C_00810000_s00e03620 { int FUN_00810000(); };
struct C_008120d0_s00e03620 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e03620
bool cSPUIGlobalUI_s00e0_33d0::Init(int param)
{
    char* il2c_r0;
    int t1030;
    int t1067;
    ((void(__cdecl*)(...))&FUN_00dd12f0)();
    ((void(__cdecl*)(...))&FUN_00e09600)();
    int t1011 = (int)FUN_0067dcc0();
    il2c_r0 = (char*)this + 84;
    *(int*)il2c_r0 = t1011;
    *(int*)(il2c_r0 + 4) = (int)this;
    *(int*)(il2c_r0 + 8) = (int)g_0147f238;
    *(int*)(il2c_r0 + 12) = 11;
    *(int*)(il2c_r0 + 16) = 0;
    if (*(int*)il2c_r0 != 0) {
        if (*(int*)(il2c_r0 + 4) != 0) {
            int t1015 = 0;
            do {
                ((il2c_vc0_s00e03620*)t1011)->s9((int)this, *(int*)((char*)t1015 + (int)g_0147f238));
                t1015 = t1015 + 4;
            } while ((unsigned int)t1015 < 44);
        }
    }
    int t1023 = (int)operator new[](24, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
    if (t1023 != 0) {
        t1030 = ((int)(int)&((cSPUILayout*)((C_00810000_s00e03620*)t1023))->cSPUILayout::cSPUILayout());
    } else {
        t1030 = 0;
    }
    int t1031 = *(int*)&mpLayout;
    if (t1030 != t1031) {
        if (t1030 != 0) {
            ((il2c_vc1_s00e03620*)t1030)->s1();
        }
        *(int*)&mpLayout = t1030;
        if (t1031 != 0) {
            ((il2c_vc2_s00e03620*)t1031)->s2();
        }
    }
    int t1044 = *(int*)&mpLayout;
    bool t1045 = false;
    if (t1044 != 0) {
        int t1047 = (int)((cSPUILayout*)((C_008120d0_s00e03620*)t1044))->Init(*(EA::ResourceMan::Key const*)param, true, 786273738);
        do {
            if ((unsigned char)t1047 != (unsigned char)0) {
                if ((unsigned char)((int)((UIThing*)(int)this)->FUN_00e02af0()) != (unsigned char)0) {
                    t1045 = true;
                    break;
                }
            }
            t1045 = false;
        } while (0);
    }
    int t1054 = (int)this + 12;
    if ((int)FUN_0067de40() != 0) {
        if (((int)((il2c_vc3_s00e03620*)FUN_0067de40())->s8()) != 0) {
            if (t1054 != 0) {
                t1067 = t1054 + 4;
            } else {
                t1067 = 0;
            }
            ((il2c_vc5_s00e03620*)((int)((il2c_vc4_s00e03620*)FUN_0067de40())->s8()))->s7(t1067);
        }
    }
    return t1045;
}

struct il2c_vc0_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1_s00e03740 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc4_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00e03740 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};



// @ 0x00e03740
extern "C" bool __fastcall FUN_00e03740(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1015;
    int t1019;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1041;
    int t1042;
    int t1048;
    int t1050;
    int t1054;
    int t1055;
    int t1058;
    int t1062;
    int t1065;
    int t1068;
    int t1070;
    int t1074;
    int t1077;
    int t1079;
    int t1083;
    int t1085;
    bool t1090;
    (void)edx_unused;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)((int)0);
    if (t1003 != t1005) {
        ((cSPUILayout*)(t1003))->Shutdown((unsigned int)((int)1));
        t1009 = (int)(*(int*)((char*)(t1002) + 8));
        if (t1009 != t1005) {
            *(int*)((char*)(t1002) + 8) = (int)(t1005);
            ((il2c_vc0_s00e03740*)(t1009))->s2();
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1015 != t1005) {
        ((UIThing*)(t1015))->FUN_00e02e10();
        t1019 = (int)(*(int*)((char*)(t1002) + 4));
        if (t1019 != t1005) {
            *(int*)((char*)(t1002) + 4) = (int)(t1005);
            ((il2c_vc1_s00e03740*)(t1019))->s1();
        }
    }
    FUN_00dd14b0();
    FUN_00e097c0();
    t1031 = (int)(*(int*)((char*)(t1002) + 84));
    if (t1031 != t1005) {
        t1032 = (int)(*(int*)((char*)(t1002) + 100));
        t1033 = (int)(*(int*)((char*)(t1002) + 96));
        t1034 = (int)(*(int*)((char*)(t1002) + 92));
        t1035 = (int)(*(int*)((char*)(t1002) + 88));
        *(int*)((char*)(t1002) + 84) = (int)(t1005);
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((unsigned int)(t1031)), (EA::Messaging::IHandler *)((unsigned int)(t1035)), (const unsigned int *)((unsigned int)(t1034)), (unsigned int)(t1033), (unsigned int)(t1032));
    }
    t1041 = (int)((void*)SP::HintManager());
    t1042 = (int)(t1041);
    RefreshHintsThunk((cUIHintsThunkTarget*)t1042);
    t1048 = (int)StatusDisplay();
    t1050 = (int)(t1048);
    t1054 = (int)((il2c_vc2_s00e03740*)(t1050))->s8();
    t1055 = (int)((int)g169e3e8);
    t1058 = (int)(t1054);
    ((il2c_vc3_s00e03740*)(t1058))->s8((int)(t1055));
    g169e3e8 = (void*)t1005;
    t1062 = (int)(t1002 + (int)12);
    t1065 = (int)StatusDisplay();
    if (t1065 != (int)0) {
        t1068 = (int)StatusDisplay();
        t1070 = (int)(t1068);
        t1065 = (int)((il2c_vc4_s00e03740*)(t1070))->s8();
        if (t1065 != (int)0) {
            if (t1062 != t1005) {
                t1074 = (int)(t1062 + (int)4);
            } else {
                t1074 = (int)((int)0);
            }
            t1077 = (int)StatusDisplay();
            t1079 = (int)(t1077);
            t1083 = (int)((il2c_vc5_s00e03740*)(t1079))->s8();
            t1085 = (int)(t1083);
            t1065 = (int)((il2c_vc6_s00e03740*)(t1085))->s8((int)(t1074));
        }
    }
    t1090 = true;
    return (bool)(t1090);
}

// eastl string16 copy through the member's address: RangeInitialize = AllocateSelf(n + 1),
// CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
struct S16_e03830 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    static __forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void CopyFrom(const S16_e03830& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    __forceinline void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        ((WStr_s0042_92a0*)this)->AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// @ 0x00e03830
BanEntry::BanEntry(const BanEntry& src)
{
    this->miId = src.miId;
    ((S16_e03830*)&this->mName)->CopyFrom(*(const S16_e03830*)&src.mName);
    ((S16_e03830*)&this->mText)->CopyFrom(*(const S16_e03830*)&src.mText);
}

// @ 0x00e03930
void BanContent::Dtor()
{
    this->mpVtbl = (void*)g_147f27c;
    BanVec* list = &this->mTokens.mList;
    this->mTokens.mpVtbl = (void*)g_147f264;

    list->DestroyRange(list->mpBegin, list->mpEnd);
    BanEntry* p = this->mTokens.mList.mpBegin;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);

    if ((((int)((char*)this->mTokens.mExtra.mpCap - (char*)this->mTokens.mExtra.mpBegin)) & ~1) > 2 &&
        this->mTokens.mExtra.mpBegin != 0)
        operator delete[](this->mTokens.mExtra.mpBegin);

    if ((((int)((char*)this->mTokens.mText.mpCap - (char*)this->mTokens.mText.mpBegin)) & ~1) > 2 &&
        this->mTokens.mText.mpBegin != 0)
        operator delete[](this->mTokens.mText.mpBegin);

    ((Sub24*)&this->mTokens)->f();
}

// @ 0x00e039d0
bool cSPUIGlobalOptions_s00e0_33d0::HandleMessage(int arg, UIMessage* msg)
{
    (void)arg;
    switch (msg->miType) {
    case 1:
        if (msg->miFlag == 0 && msg->miSub == 0x1b) {
            if (!gGlobalOptionsPaused) {
                if (!FUN_00e09540() && !FUN_00dd1230()) {
                    ((UIThing*)this)->OnClick2();
                    return true;
                }
                on_ban_content_button();
            }
            return true;
        }
        if ((msg->miFlag == 0 && (msg->miSub == 0x48 || msg->miSub == 0xbf)) || (msg->miFlag == 1 && msg->miSub == 0xbf)) {
            ShowContextSensitiveSporeGuide();
            return true;
        }
        break;
    case 0x287259f6:
        if (msg->miId == 0x10ed852 || msg->miId == 0x595e0a8) {
            ((UIThing*)this)->OnClick2();
            if (SP::GetCurrentGameMode() != SP::kCellMode)
                return true;
        }
        break;
    }
    return false;
}

// @ 0x00e03a90
bool CivPauseUI::OnMessage(int id, int arg)
{
    (void)arg;
    if (id == 0x685d440)
        ((CivPauseUI*)((char*)this - 4))->Pause();
    return false;
}

// @ 0x00e03ab0
void* cSPUIGlobalUI_s00e0_33d0::Construct()
{
    this->mpVtbl = g_147f288;
    _ReadWriteBarrier();
    this->mpOptions = 0;
    *(void* volatile*)&this->mpLayout = 0;

    ((SP::cStringTokenTranslator*)&this->mBan.mTokens)->SP::cStringTokenTranslator::cStringTokenTranslator();
    this->mBan.mTokens.mbActive = 0;
    this->mBan.mTokens.mbHold = 0;
    _ReadWriteBarrier();

    this->mBan.mpVtbl = g_147f27c;
    this->mBan.mTokens.mpVtbl = g_147f264;
    _ReadWriteBarrier();

    this->mBan.mTokens.mText.mpBegin = (wchar_t*)gEmptyString16;
    _ReadWriteBarrier();
    this->mBan.mTokens.mText.mpEnd = (wchar_t*)gEmptyString16;
    _ReadWriteBarrier();
    this->mBan.mTokens.mText.mpCap = (wchar_t*)(gEmptyString16 + 2);
    _ReadWriteBarrier();
    this->mBan.mTokens.mExtra.mpBegin = (wchar_t*)gEmptyString16;
    _ReadWriteBarrier();
    this->mBan.mTokens.mExtra.mpEnd = (wchar_t*)gEmptyString16;
    _ReadWriteBarrier();
    this->mBan.mTokens.mExtra.mpCap = (wchar_t*)(gEmptyString16 + 2);
    _ReadWriteBarrier();

    this->mBan.mTokens.mList.mpBegin = 0;
    this->mBan.mTokens.mList.mpEnd = 0;
    this->mBan.mTokens.mList.mpCap = 0;
    _ReadWriteBarrier();

    this->mpHandler = 0;
    this->mpHandlerThis = 0;
    this->miHandlerTag = 0;
    this->miHandlerCount = 0;
    this->miHandlerExtra = 0;
    return this;
}

// @ 0x00e03b20
void cSPUIGlobalUI_s00e0_33d0::Destroy()
{
    this->mpVtbl = (void*)g_147f288;
    // Install the teardown interface before reading the registered handler.
    _ReadWriteBarrier();

    void* h = this->mpHandler;
    if (h != 0) {
        this->mpHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h,
                     (EA::Messaging::IHandler*)this->mpHandlerThis,
                     (const unsigned int*)this->miHandlerTag,
                     (unsigned int)this->miHandlerCount, this->miHandlerExtra);
    }

    this->mBan.Dtor();

    if (this->mpLayout != 0)
        ((TFnV)VT(this->mpLayout, 8))(this->mpLayout);
    if (this->mpOptions != 0)
        ((TFnV)VT(this->mpOptions, 4))(this->mpOptions);

    this->mpVtbl = (void*)g_13eb394;   // PaintSystem vtable
}

// @ 0x00e03b80
bool BanTranslator::Format(const wchar_t* key, wchar_t* out)
{
    unsigned h = EA::Hash::FNV1_String16(key, 0x811c9dc5, 1);
    switch (h) {
    case 0x2f009dd8:
        ((eastl::basic_string<wchar_t>*)out)->sprintf((const wchar_t*)g_13f01bc, this->miId);
        return true;
    case 0x989407d5:
        ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%ls", this->mExtra.mpBegin);
        return true;
    case 0xd5c6de59:
        ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%ls", this->mText.mpBegin);
        return true;
    }
    return false;
}

// @ 0x00e03c30
BanEntry* BanVec::EraseLast(BanEntry* pos)
{
    if ((char*)(pos + 1) < (char*)this->mpEnd)
        FUN_00e02d30((Elem24*)(pos + 1), (Elem24*)this->mpEnd, (Elem24*)pos);

    this->mpEnd = (BanEntry*)((char*)this->mpEnd - 0x24);
    BanEntry* last = this->mpEnd;

    if ((int)((unsigned)((char*)last->mText.mpCap - (char*)last->mText.mpBegin) & 0xfffffffe) > 2 &&
        last->mText.mpBegin != 0)
        operator delete[](last->mText.mpBegin);
    if ((int)((unsigned)((char*)last->mName.mpCap - (char*)last->mName.mpBegin) & 0xfffffffe) > 2 &&
        last->mName.mpBegin != 0)
        operator delete[](last->mName.mpBegin);

    return pos;
}

struct BanString_s00e03ca0 {
    __forceinline void Assign(const wstring& src) {
        if ((const void*)&src != (const void*)this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)src.mpBegin, (wchar_t const*)src.mpEnd);
    }
};
// @ 0x00e03ca0
void BanVec::Insert(BanEntry* pos, const BanEntry& val)
{
    BanEntry* end = this->mpEnd;
    if (end != this->mpCap) {
        const BanEntry* src = &val;
        if (src >= pos) {
            if (src < end)
                src = (const BanEntry*)((char*)src + 0x24);
        }
        ::new ((void*)end) BanEntry(*(BanEntry*)((char*)end - 0x24));
        BanEntry* last = this->mpEnd;
        FUN_00e02da0((Elem24*)pos, (Elem24*)((char*)last - 0x24), (Elem24*)last);

        pos->miId = src->miId;
        ((BanString_s00e03ca0*)&pos->mName)->Assign(src->mName);
        ((BanString_s00e03ca0*)&pos->mText)->Assign(src->mText);

        this->mpEnd = (BanEntry*)((char*)this->mpEnd + 0x24);
        return;
    }

    int count = (int)(end - this->mpBegin);
    unsigned cap;
    if (count != 0)
        cap = count * 2;
    else
        cap = 1;
    BanEntry* buf;
    if (cap != 0)
        buf = (BanEntry*)operator new[](cap * 0x24, "Simulator", 0, 0,
                                 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else
        buf = 0;

    BanEntry* begin = this->mpBegin;
    BanEntry* mid = eastl::uninitialized_copy_ptr<BanEntry>(begin, pos, buf);
    FUN_00e02cc0((Elem24*)begin, (Elem24*)pos, (Elem24*)buf);
    ::new ((void*)mid) BanEntry(val);

    BanEntry* next = (BanEntry*)((char*)mid + 0x24);
    BanEntry* oldEnd = this->mpEnd;
    BanEntry* newEnd = eastl::uninitialized_copy_ptr<BanEntry>(pos, oldEnd, next);
    FUN_00e02cc0((Elem24*)pos, (Elem24*)oldEnd, (Elem24*)next);

    if (this->mpBegin != 0 && *(int*)((char*)this->mpBegin - 4) != 0)
        operator delete[](this->mpBegin);

    this->mpBegin = buf;
    this->mpEnd = newEnd;
    this->mpCap = (BanEntry*)((char*)buf + cap * 0x24);
}

// @ 0x00e03e10
void BanContent::OnDeactivate(int a, int b)
{
    (void)a;
    (void)b;
    this->mTokens.mbActive = 0;
    if (this->mTokens.mbHold != 0) {
        BanVec& list = this->mTokens.mList;
        BanEntry* p = list.mpBegin;
        if (p != list.mpEnd) {
            this->SetText(p->miId, p->mName.mpBegin, p->mText.mpBegin);
            list.EraseLast(list.mpBegin);
        }
    }
}

// @ 0x00e03e50
void BanContent::AddRow(int id, const wchar_t* name, const wchar_t* text)
{
    if (this->mTokens.mbActive == 0 && this->mTokens.mbHold != 0) {
        this->SetText(id, name, text);
        return;
    }

    BanEntry tmp;
    tmp.miId = id;
    tmp.mName.mpBegin = 0; tmp.mName.mpEnd = 0; tmp.mName.mpCap = 0;
    ((cWString*)&tmp.mName)->RangeInitialize(name);
    tmp.mText.mpBegin = 0; tmp.mText.mpEnd = 0; tmp.mText.mpCap = 0;
    ((cWString*)&tmp.mText)->RangeInitialize(text);

    this->mTokens.mList.push_back(tmp);

    if ((int)((unsigned)((char*)tmp.mText.mpCap - (char*)tmp.mText.mpBegin) & 0xfffffffe) > 2 &&
        tmp.mText.mpBegin != 0)
        operator delete[](tmp.mText.mpBegin);
    if ((int)((unsigned)((char*)tmp.mName.mpCap - (char*)tmp.mName.mpBegin) & 0xfffffffe) > 2 &&
        tmp.mName.mpBegin != 0)
        operator delete[](tmp.mName.mpBegin);
}

// @ 0x00e03f40
void BanContent::OnToggle(char on)
{
    this->mTokens.mbHold = on;
    if (on != 0 && this->mTokens.mbActive == 0) {
        BanVec& list = this->mTokens.mList;
        BanEntry* p = list.mpBegin;
        if (p != list.mpEnd) {
            this->SetText(p->miId, p->mName.mpBegin, p->mText.mpBegin);
            list.EraseLast(list.mpBegin);
        }
    }
}

struct TipButton_s00e03f80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetState(int, int);
};
struct TipWindow_s00e03f80 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int Cast(int id);
};
struct TipSource_s00e03f80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int GetWindow();
};
struct Args_s00e03f80 { int f_0; int f_4; int f_8; };
struct Options_s00e03f80 { char pad[16]; cSPUILayout* mpLayout; };
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01654c10[];
extern "C" void* __cdecl FUN_005ca960(void* p) throw(...);                  // 0x005ca960
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);   // 0x00806de0
// @ 0x00e03f80
bool cSPUIGlobalUI_s00e0_33d0::HandleMessage(unsigned msg, int arg)
{
    Args_s00e03f80* args = (Args_s00e03f80*)arg;
    switch (msg) {
    case 71769184:
        {
            SP::cGameTimeManager* gameTime = SP::GameTimeManager();
            gameTime->DecPauseGate(79640740);
        }
        return true;
    case 59142804: {
        cSPUILayout* layout = (cSPUILayout*)this->mpLayout;
        if (layout == 0)
            break;
        int button = (int)FUN_005ca960(layout->FindWindowByID(-754595196, true));
        if (button == 0)
            break;
        SP::cString text;
        unsigned char paused = *(unsigned char*)((char*)SP::GameTimeManager() + 0x48) & 1;
        int state = button;
        if (paused != 0) {
            ((TipButton_s00e03f80*)state)->SetState(4, 1);
            text.Load(-1072354707, 106242061, 0);
        } else {
            ((TipButton_s00e03f80*)state)->SetState(4, 0);
            text.Load(-1072354707, -132372597, 0);
        }
        SetTooltipText((UIWindowInterface*)((TipSource_s00e03f80*)button)->GetWindow(), text.c_str(), (void*)-1, 1);
        return true;
    }
    case 85066338:
        if (SP::GetCurrentGameMode() == (int)g_01654c10) {
            if (GetCurrentGameModeAlt() != (void*)g_01654c05)
                break;
            FUN_00e01620_impl(1, (int*)args);
            return true;
        }
        FUN_00e01620_impl(1, (int*)args);
        return true;
    case 87663823:
        if (args != 0)
            break;
        {
            SP::cGameTimeManager* gameTime = SP::GameTimeManager();
            gameTime->DecPauseGate(79640742);
        }
        return true;
    case 87663822:
        if (args != 0)
            break;
        {
            SP::cGameTimeManager* gameTime = SP::GameTimeManager();
            gameTime->IncPauseGate(79640742);
        }
        return true;
    case 97604460: {
        Options_s00e03f80* options = (Options_s00e03f80*)this->mpOptions;
        if (options == 0)
            break;
        cSPUILayout* layout = options->mpLayout;
        if (layout == 0)
            break;
        TipWindow_s00e03f80* window = (TipWindow_s00e03f80*)layout->FindWindowByID(72263582, true);
        if (window != 0) {
            TipButton_s00e03f80* b = (TipButton_s00e03f80*)window->Cast(-1898807686);
            if (b != 0)
                b->SetState(4, 0);
        }
        if (FUN_00e00ac0_impl() == 0)
            break;
        ((cOwned*)this->mpOptions)->Enable(1);
        return true;
    }
    case 105820558: {
        UIThing* thing = (UIThing*)this->mpOptions;
        if (thing == 0)
            break;
        thing->OnClick2();
        return true;
    }
    case 102770481: {
        Options_s00e03f80* options = (Options_s00e03f80*)this->mpOptions;
        if (options == 0)
            break;
        cSPUILayout* layout = options->mpLayout;
        if (layout == 0)
            break;
        TipButton_s00e03f80* b = (TipButton_s00e03f80*)FUN_005ca960(layout->FindWindowByID(102770169, true));
        if (b != 0)
            b->SetState(4, 0);
        if (FUN_00e00ac0_impl() == 0)
            break;
        ((cOwned*)this->mpOptions)->Enable(1);
        return true;
    }
    case 129829546:
        if (FUN_00685520(2) == 0)
            break;
        this->mBan.AddRow(args->f_0, (const wchar_t*)args->f_4, (const wchar_t*)args->f_8);
        return true;
    case 135099473:
        this->mBan.OnToggle(args->f_0 != 0);
    }
    return true;
}

// globals this file uses, with the values the game starts with
uint32_t g147f09c = 0x6938ce2cu;  // 0x0147f09c
uint32_t g147f0a0 = 0x5da7b944u;  // 0x0147f0a0
uint32_t g147f0a4 = 0x31c0d295u;  // 0x0147f0a4
uint32_t g147f0a8 = 0x6d719e97u;  // 0x0147f0a8
extern "C" char g_15a4854[12] = { -66, 117, 106, -111, 4, -79, -79, 0, -24, -3, -10, -11 };  // 0x015a4854
extern "C" uint32_t g147f0ac = 0x0d6c6c5cu;  // 0x0147f0ac

#include "eastl/memory.h"

// @ 0x00e038e0
template BanEntry* eastl::uninitialized_copy_ptr<BanEntry>(BanEntry*, BanEntry*, BanEntry*);

// Globals this file owns
void* g_15a487c;   // 0x015a487c

struct il2c_vc0_s00e01d00 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm1_s00e01d00 { void m(unsigned int); };
typedef void (il2c_gm1_s00e01d00::*il2c_gp1_s00e01d00)(unsigned int);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_016a1890[];
struct C_00810590_s00e01d00 { void FUN_00810590(unsigned int); };
// @ 0x00e01d00
__declspec(noinline) void UIThing::ShowTransition()
{
    int t1012;
    unsigned __int64 t11;
    unsigned __int64 t12;
    int v_l8[2];
    int t1009 = (int)((il2c_vc0_s00e01d00*)(int)SP::WindowManager())->s1();
    if (t1009 != 0) {
        t1012 = t1009 + (-4);
    } else {
        t1012 = 0;
    }
    *(unsigned char*)((char*)t1012 + 653) = 1;
    int t1014 = *(int*)&m5c;
    int t1015 = *(int*)((char*)t1014 + 8);
    if (t1015 != 0) {
        ((C_00810590_s00e01d00*)t1015)->FUN_00810590(0);
    }
    int t1019 = *(int*)((char*)t1014 + 4);
    if (t1019 != 0) {
        if (*(int*)((char*)t1019 + 16) != 0) {
            int t1020 = *(volatile int*)((char*)t1019 + 16);
            ((C_00810590_s00e01d00*)t1020)->FUN_00810590(0);
        }
    }
    if (*(int*)((char*)this + 80) == 1) {
        t11 = (unsigned __int64)__rdtsc();
        t12 = (unsigned __int64)(t11 >> 32);
        *(int*)&m40 = (int)(unsigned int)t11;
        *(int*)((char*)this + 68) = (int)(unsigned int)t12;
    } else {
        int t1027 = (int)&v_l8;
        (((il2c_gm1_s00e01d00*)(t1027))->*(*(il2c_gp1_s00e01d00*)g_013cc2b8))((unsigned int)(t1027));
        *(int*)&m40 = (v_l8[0]);
        *(int*)((char*)this + 68) = (v_l8[1]);
    }
    *(int*)&pad_48 = 0;
    *(int*)((char*)this + 76) = 0;
    if ((unsigned char)(*(unsigned char*)g_016a1890) == 0) {
        int t1037 = (int)SP::GameTimeManager();
        ((SP::cGameTimeManager*)t1037)->IncPauseGate(79640743);
    }
    *(unsigned char*)g_016a1890 = 1;
}

extern "C" void __cdecl FUN_00e01cc0(...);
struct il2c_vc0_s00e02430 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e02430 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00e02430 {
    virtual void s0();
};
struct il2c_vc3_s00e02430 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e02430 {
    virtual void s0();
};
struct il2c_vc5_s00e02430 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0147f1e4[];
extern "C" unsigned char g_0147f1fc[];
extern "C" unsigned char g_015a486c[];
struct C_00835cc0_s00e02430 { int FUN_00835cc0(); };
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e02430
__declspec(noinline) void GlobalOptions::CreateDialog()
{
    int t1012, t1048, t1081;
    int t1004 = (int)this;
    int t1005 = (int)operator new[](24, (char const *)g_0147f1fc, 0, 0, (char const *)0, 0);
    if (t1005 != 0) {
        t1012 = ((int)(int)&((cSPUILayout*)t1005)->cSPUILayout::cSPUILayout());
    } else {
        t1012 = 0;
    }
    int t1013 = *(int*)((char*)t1004 + 16);
    if (t1012 != t1013) {
        if (t1012 != 0) {
            ((il2c_vc0_s00e02430*)t1012)->s1();
        }
        *(int*)((char*)t1004 + 16) = t1012;
        if (t1013 != 0) {
            ((il2c_vc1_s00e02430*)t1013)->s2();
        }
    }
    ((cSPUILayout*)*(int*)((char*)t1004 + 16))->Init(*(EA::ResourceMan::Key const*)g_015a486c, true, 1595669520);
    ((cSPUILayout*)*(int*)((char*)t1004 + 16))->SetReloadCallback((void (__cdecl *)(void *, cSPUILayout *, bool))&FUN_00e01cc0, (void*)t1004);
    ((cOwned*)t1004)->Update();
    int t1041 = (int)AllocAligned(104, 4, (char const *)g_0147f1e4, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1041 != 0) {
        t1048 = ((int)(S2_00e01990*)&((cSPUITooltipWinProc_s0063_4490_b*)((C_00835cc0_s00e02430*)t1041))->cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b());
    } else {
        t1048 = 0;
    }
    int t1049 = *(int*)((char*)t1004 + 60);
    if (t1048 != t1049) {
        if (t1048 != 0) {
            ((il2c_vc2_s00e02430*)t1048)->s0();
        }
        *(int*)((char*)t1004 + 60) = t1048;
        if (t1049 != 0) {
            ((il2c_vc3_s00e02430*)t1049)->s1();
        }
    }
    int t1062 = *(int*)((char*)t1004 + 60);
    ((cSPUITooltipWinProc_s0063_4490_b*)t1062)->SetText((wchar_t const *)((int)((SP::cString*)(t1004 + 40))->c_str()), (void *)(-1), (char)1);
    int t1074 = (int)AllocAligned(104, 4, (char const *)g_0147f1e4, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1074 != 0) {
        t1081 = ((int)(S2_00e01990*)&((cSPUITooltipWinProc_s0063_4490_b*)((C_00835cc0_s00e02430*)t1074))->cSPUITooltipWinProc_s0063_4490_b::cSPUITooltipWinProc_s0063_4490_b());
    } else {
        t1081 = 0;
    }
    int t1082 = *(int*)((char*)t1004 + 84);
    if (t1081 != t1082) {
        if (t1081 != 0) {
            ((il2c_vc4_s00e02430*)t1081)->s0();
        }
        *(int*)((char*)t1004 + 84) = t1081;
        if (t1082 != 0) {
            ((il2c_vc5_s00e02430*)t1082)->s1();
        }
    }
    int t1095 = *(int*)((char*)t1004 + 84);
    ((cSPUITooltipWinProc_s0063_4490_b*)t1095)->SetText((wchar_t const *)((int)((SP::cString*)(t1004 + 64))->c_str()), (void *)(-1), (char)1);
}
