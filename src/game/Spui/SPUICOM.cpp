// src/game/Spui/SPUICOM.cpp -- migrated from slice(s) s007ffc70 by tools/migrate/rewrite.py
// Object file: Spui/SPUICOM.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern char g_1543400[], g_1543404[], g_1543408[], g_154340c[];
extern char g_1543440[], g_154343c[], g_1543438[], g_1543410[], g_1543414[];
extern char g_1543418[], g_154341c[], g_1543420[], g_1543424[], g_154342c[];
extern char g_1543428[], g_1543430[], g_1543434[], g_1543444[], g_1543448[];
extern char g_154344c[], g_1543450[], g_1543454[], g_1543458[], g_154345c[];
extern char g_1543460[], g_1543464[], g_1543468[], g_154346c[], g_1543470[];
#include <new>
#include <intrin.h>
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall GetDefaultAllocator_009512c0() throw(...);
void* __cdecl f_920090();                     // messaging registration
struct IFactoryObj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void* v3(uint32_t id);
};
struct MsgServer { virtual void m0(); virtual void Reg(const void* p, int flags); };
struct AnimatedIconSequencer { AnimatedIconSequencer(); };
bool gNoMessageServer;
bool gMessagesRegistered;
extern char g_1543400[], g_1543404[], g_1543408[], g_154340c[];
extern char g_1543440[], g_154343c[], g_1543438[], g_1543410[], g_1543414[];
extern char g_1543418[], g_154341c[], g_1543420[], g_1543424[], g_154342c[];
extern char g_1543428[], g_1543430[], g_1543434[], g_1543444[], g_1543448[];
extern char g_154344c[], g_1543450[], g_1543454[], g_1543458[], g_154345c[];
extern char g_1543460[], g_1543464[], g_1543468[], g_154346c[], g_1543470[];
#define REGMSG(g) ((MsgServer*)f_920090())->Reg((g), 0)
// ---- items of slice s007ffc70 end

// @ 0x008000d0
const char* __stdcall FUN_008000d0(int) { return "cSPUILaunchScreenWinProc"; }

// @ 0x00800100
const char* __stdcall FUN_00800100(int) { return "cSPUIAnimatedIconWin"; }

// @ 0x00800130
const char* __stdcall FUN_00800130(int) { return "cSPUIProgressBarWin"; }

// @ 0x00800160
const char* __stdcall FUN_00800160(int) { return "cSPUIProgressBarGradientWin"; }

// @ 0x00800190
const char* __stdcall FUN_00800190(int) { return "cSPUIPopupMenuItemWin"; }

// @ 0x008001c0
const char* __stdcall FUN_008001c0(int) { return "cSPUIPopupMenuWin"; }

// @ 0x008001f0
const char* __stdcall FUN_008001f0(int) { return "cSPUIRotateEffect"; }

// @ 0x00800220
const char* __stdcall FUN_00800220(int) { return "cSPUISwarmEffect"; }

// @ 0x00800250
const char* __stdcall FUN_00800250(int) { return "cSPUIMaterialEffect"; }

// @ 0x00800280
const char* __stdcall FUN_00800280(int) { return "cSPUILayerIdWinProc"; }

// @ 0x008002b0
const char* __stdcall FUN_008002b0(int) { return "cSPUIMaterialWinProc"; }

// @ 0x008002e0
const char* __stdcall FUN_008002e0(int) { return "cSPUITooltipWinProc"; }

// @ 0x00800310
const char* __stdcall FUN_00800310(int) { return "cSPUITextWin"; }

// @ 0x00800340
const char* __stdcall FUN_00800340(int) { return "cSPUIStdDrawableImageInfo"; }

// @ 0x00800370
const char* __stdcall FUN_00800370(int) { return "cSPUIStdDrawable"; }

// @ 0x008003a0
const char* __stdcall FUN_008003a0(int) { return "cSPUIVariableWidthDrawable"; }

// @ 0x008003d0
const char* __stdcall FUN_008003d0(int) { return "cSPUILayoutZoom"; }

// @ 0x00800400
const char* __stdcall FUN_00800400(int) { return "cSPUIBehaviorEventBase"; }

// @ 0x00800430
const char* __stdcall FUN_00800430(int) { return "cSPUIBehaviorWinEventBase"; }

// @ 0x00800460
const char* __stdcall FUN_00800460(int) { return "cSPUIBehaviorWinBoolStateEvent"; }

// @ 0x00800490
const char* __stdcall FUN_00800490(int) { return "cSPUIBehaviorPredicateWinState"; }

// @ 0x008004c0
const char* __stdcall FUN_008004c0(int) { return "cSPUIBehaviorActionWinInterpolator"; }

// @ 0x008004f0
const char* __stdcall FUN_008004f0(int) { return "cSPUIBehaviorActionWinState"; }

// @ 0x00800520
const char* __stdcall FUN_00800520(int) { return "cSPUIBehaviorTimeFunctionRamp"; }

// @ 0x00800550
const char* __stdcall FUN_00800550(int) { return "cSPUIBehaviorTimeFunctionSmoothRamp"; }

// @ 0x00800580
const char* __stdcall FUN_00800580(int) { return "cSPUIBehaviorTimeFunctionDampedPeriodic"; }

// @ 0x008005b0
const char* __stdcall FUN_008005b0(int) { return "cSPUIBehaviorWinInterpolatorShadeColor"; }

// @ 0x008005e0
const char* __stdcall FUN_008005e0(int) { return "cSPUIBehaviorWinInterpolatorScale"; }

// @ 0x008005f0
void f_8005f0()
{
  if (!gMessagesRegistered) {
    gMessagesRegistered = true;
    gNoMessageServer = (EA::Messaging::GetServer() == 0);
    REGMSG(g_1543400);
    REGMSG(g_1543404);
    REGMSG(g_1543408);
    REGMSG(g_154340c);
    REGMSG(g_1543440);
    REGMSG(g_154343c);
    REGMSG(g_1543438);
    REGMSG(g_1543410);
    REGMSG(g_1543414);
    REGMSG(g_1543418);
    REGMSG(g_154341c);
    REGMSG(g_1543420);
    REGMSG(g_1543424);
    REGMSG(g_154342c);
    REGMSG(g_1543428);
    REGMSG(g_1543430);
    REGMSG(g_1543434);
    REGMSG(g_1543444);
    REGMSG(g_1543448);
    REGMSG(g_154344c);
    REGMSG(g_1543450);
    REGMSG(g_1543454);
    REGMSG(g_1543458);
    REGMSG(g_154345c);
    REGMSG(g_1543460);
    REGMSG(g_1543464);
    REGMSG(g_1543468);
    REGMSG(g_154346c);
    REGMSG(g_1543470);
  }
}

// @ 0x008008a0
const char* __stdcall FUN_008008a0(int) { return "AnimatedIconSequencer"; }

// @ 0x008008b0
void* __stdcall f_8008b0(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  AnimatedIconSequencer* p = (AnimatedIconSequencer*)AllocAligned(0x60, 4, "UTFWin/AnimatedIconSequencer", (EA::Allocator::ICoreAllocator*)alloc);
  if (p) {
    p = new (p) AnimatedIconSequencer();
    if (p)
      return ((IFactoryObj*)((char*)p + 8))->v3(0x105a94b);
  }
  return 0;
}
