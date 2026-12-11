// src/game/SPAudio/eapdacoustics.cpp -- migrated from slice(s) s00a52080, s00a510e0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdacoustics.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
namespace EA { namespace Audio { namespace Eapd { bool x_gui_setup(); } } }  // 0x00a4c610
namespace EA { namespace Audio { namespace Eapd { bool x_coll_all_setup(); } } }  // 0x00a598d0
namespace EA { namespace Audio { namespace Eapd { bool x_time_setup(); } } }  // 0x00a60470
namespace EA { namespace Audio { namespace Eapd { bool x_note_setup(); } } }  // 0x00a5eb20
namespace EA { namespace Audio { namespace Eapd { bool x_misc_setup(); } } }  // 0x00a5da10

// ---- items of slice s00a510e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
bool x_acoustics_setup();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" bool FUN_00a5ec80() throw(...);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool FUN_00a5c7c0();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool x_arithmetic_setup();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool x_random_setup();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool FUN_00a5d5a0();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool x_input_setup();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool x_thisinstance_setup();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
bool __cdecl fx_register_all();  // 0x00a62e90
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" bool x_menu_setup() throw(...);
}
}
}
// ---- items of slice s00a510e0 end

// ---- items of slice s00a52080 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct t_symbol { int s_thing; const char* s_name; };   // 8 bytes: hash, then the name
namespace EA {
namespace Audio {
namespace Eapd {
void* __cdecl class_new(t_symbol s, void* makefn, void* freefn,
                        int size, int flags, int a1);                       // 0xa48e50 (6-arg)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" unsigned char __cdecl FUN_00a47f30(void* cls, void* fn) throw(...);       // 0xa47f30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  __cdecl class_sethelpsymbol(void* cls, t_symbol helpname);   // 0xa47fc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol* __cdecl gensym(t_symbol* out, const char* name);         // 0xa675f0
}
}
}
void* spMtofClass = 0;           // 0x167550c
void* spFtomClass = 0;           // 0x1675500
void* spPowtodbClass = 0;        // 0x1675504
void* spRmstodbClass = 0;        // 0x1675510
void* spDbtopowClass = 0;        // 0x1675514
void* spDbtormsClass = 0;        // 0x1675508
// ---- items of slice s00a52080 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" void FUN_00a52080();  // 0x00a52080
extern "C" void FUN_00a520b0();  // 0x00a520b0
extern "C" void FUN_00a52170();  // 0x00a52170
extern "C" void FUN_00a521a0();  // 0x00a521a0
extern "C" void FUN_00a52230();  // 0x00a52230
extern "C" void FUN_00a52260();  // 0x00a52260
extern "C" void FUN_00a522f0();  // 0x00a522f0
extern "C" void FUN_00a52320();  // 0x00a52320
extern "C" void FUN_00a523b0();  // 0x00a523b0
extern "C" void FUN_00a523e0();  // 0x00a523e0
extern "C" void FUN_00a52490();  // 0x00a52490
extern "C" void FUN_00a524c0();  // 0x00a524c0

// @ 0x00a51f90
namespace EA { namespace Audio { namespace Eapd {
bool control_objects_init()
{
    bool ok = true;
    ok &= x_acoustics_setup();
    ok &= FUN_00a5ec80();
    ok &= FUN_00a5c7c0();
    ok &= EA::Audio::Eapd::x_time_setup();
    ok &= x_arithmetic_setup();
    ok &= EA::Audio::Eapd::x_misc_setup();
    ok &= x_random_setup();
    ok &= EA::Audio::Eapd::x_gui_setup();
    ok &= FUN_00a5d5a0();
    ok &= x_input_setup();
    ok &= x_thisinstance_setup();
    ok &= EA::Audio::Eapd::x_coll_all_setup();
    ok &= EA::Audio::Eapd::x_note_setup();
    ok &= fx_register_all();
    ok &= x_menu_setup();
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a52570
namespace EA {
namespace Audio {
namespace Eapd {
bool x_acoustics_setup()
{
  t_symbol tmp;
  t_symbol help = *gensym(&tmp, "acoustics.pd");
  unsigned char r = 1;
  void* c;

  c = class_new(*gensym(&tmp, "mtof"), (void*)FUN_00a52080, 0, 0x28, 0, 0);
  spMtofClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a520b0);
  class_sethelpsymbol(spMtofClass, help);

  c = class_new(*gensym(&tmp, "ftom"), (void*)FUN_00a52170, 0, 0x28, 0, 0);
  spFtomClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a521a0);
  class_sethelpsymbol(spFtomClass, help);

  c = class_new(*gensym(&tmp, "powtodb"), (void*)FUN_00a522f0, 0, 0x28, 0, 0);
  spPowtodbClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a52320);
  class_sethelpsymbol(spPowtodbClass, help);

  c = class_new(*gensym(&tmp, "rmstodb"), (void*)FUN_00a52230, 0, 0x28, 0, 0);
  spRmstodbClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a52260);
  class_sethelpsymbol(spRmstodbClass, help);

  c = class_new(*gensym(&tmp, "dbtopow"), (void*)FUN_00a523b0, 0, 0x28, 0, 0);
  spDbtopowClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a523e0);
  class_sethelpsymbol(spDbtopowClass, help);

  c = class_new(*gensym(&tmp, "dbtorms"), (void*)FUN_00a52490, 0, 0x28, 0, 0);
  spDbtormsClass = c;
  r &= (unsigned char)(c != 0);
  r &= FUN_00a47f30(c, (void*)FUN_00a524c0);
  class_sethelpsymbol(spDbtormsClass, help);

  return r;
}
}
}
}  // namespace EA::Audio::Eapd
