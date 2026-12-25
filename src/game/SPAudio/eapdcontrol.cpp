// src/game/SPAudio/eapdcontrol.cpp -- migrated from slice(s) s00a52080 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdcontrol.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/NoOp.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}

struct ControlObject;
struct t_symbol_s52080 { const char* s_name; int s_thing; };
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }

// ---- items of slice s00a52080 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
extern "C" void __cdecl FUN_00a52840(int a4, int a8, int a12, int a16, int a20);
// ---- items of slice s00a52080 end

// unnamed retail callees and globals that name local stubs (address in the comment)
EA::Audio::Eapd::t_class* spControlClass = 0;        // 0x1675518

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __cdecl FUN_00a52780(char* obj);  // 0x00a52780 (stays in the slice: not this object's)
void __cdecl FUN_00a527b0(ControlObject* control, EA::Audio::Eapd::t_symbol symbol);  // 0x00a527b0 (stays in the slice: not this object's)
void* __cdecl FUN_00a527f0(EA::Audio::Eapd::t_symbol symbol);  // 0x00a527f0 (stays in the slice: not this object's)
extern "C" void __cdecl FUN_00a528b0(char* obj, int a, int b, int argc, int* argv) throw(...);  // 0x00a528b0 (stays in the slice: not this object's)

// @ 0x00a528e0
namespace EA {
namespace Audio {
namespace Eapd {
bool a_control_setup()
{
  t_symbol sym;
  t_symbol* sp = EA::Audio::Eapd::gensym(&sym, "control");
  spControlClass = EA::Audio::Eapd::class_new(*sp, (void*)&FUN_00a527f0,
                                              (void*)&NoOp, 0x38, 0, 6, 0);
  bool r = true;
  r &= (spControlClass != 0);
  r &= EA::Audio::Eapd::class_addanything(spControlClass, (void*)&FUN_00a52840);
  sp = EA::Audio::Eapd::gensym(&sym, "set");
  r &= EA::Audio::Eapd::class_addmethod(spControlClass, (void*)&FUN_00a528b0, *sp, 9, 0);
  sp = EA::Audio::Eapd::gensym(&sym, "use");
  r &= EA::Audio::Eapd::class_addmethod(spControlClass, (void*)&FUN_00a527b0, *sp, 2, 0);
  sp = EA::Audio::Eapd::gensym(&sym, "reset");
  r &= EA::Audio::Eapd::class_addmethod(spControlClass, (void*)&FUN_00a52780, *sp, 0);
  return r;
}
}
}
}  // namespace EA::Audio::Eapd
