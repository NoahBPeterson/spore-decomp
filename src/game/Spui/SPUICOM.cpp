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
struct cSPUIFrameSequencer { cSPUIFrameSequencer(); };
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

// @ 0x008008b0
void* __stdcall f_8008b0(int unused, void* alloc)
{
  if (!alloc)
    alloc = GetDefaultAllocator_009512c0();
  cSPUIFrameSequencer* p = (cSPUIFrameSequencer*)AllocAligned(0x60, 4, "UTFWin/cSPUIFrameSequencer", (EA::Allocator::ICoreAllocator*)alloc);
  if (p) {
    p = new (p) cSPUIFrameSequencer();
    if (p)
      return ((IFactoryObj*)((char*)p + 8))->v3(0x105a94b);
  }
  return 0;
}
