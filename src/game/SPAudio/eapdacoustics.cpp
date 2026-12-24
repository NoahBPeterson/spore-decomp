// src/game/SPAudio/eapdacoustics.cpp -- migrated from slice(s) s00a52080, s00a510e0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdacoustics.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <intrin.h>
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
bool x_connective_setup();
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
bool x_list_setup();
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
void  __cdecl class_sethelpsymbol(t_class* cls, t_symbol helpname);   // 0xa47fc0
t_class* spMtofClass = 0;        // 0x167550c
t_class* spFtomClass = 0;        // 0x1675500
t_class* spPowtodbClass = 0;     // 0x1675504
t_class* spRmstodbClass = 0;     // 0x1675510
t_class* spDbtopowClass = 0;     // 0x1675514
t_class* spDbtormsClass = 0;     // 0x1675508
}
}
}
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
    ok &= x_connective_setup();
    ok &= EA::Audio::Eapd::x_time_setup();
    ok &= x_arithmetic_setup();
    ok &= EA::Audio::Eapd::x_misc_setup();
    ok &= x_random_setup();
    ok &= EA::Audio::Eapd::x_gui_setup();
    ok &= x_list_setup();
    ok &= x_input_setup();
    ok &= x_thisinstance_setup();
    ok &= EA::Audio::Eapd::x_coll_all_setup();
    ok &= EA::Audio::Eapd::x_note_setup();
    ok &= fx_register_all();
    ok &= x_menu_setup();
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
bool  a_play_setup();
}}}

namespace EA {
namespace Audio {
namespace Eapd {
bool  a_group_setup();
}}}

namespace EA {
namespace Audio {
namespace Eapd {
bool  a_control_setup();
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a52000
bool audio_objects_init()
{
    bool ok = true;
    ok &= a_play_setup();
    ok &= a_group_setup();
    ok &= a_control_setup();
    return ok;
}
}}}

// Declarations the functions below use (from _at_00a50000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
static inline float expf_(float x) { return (float)exp((double)x); }
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a52020
double mtof(float f)
{
    if (f <= -1500)
        return 0;
    else if (f > 1499) {
        double r = mtof(1499);
        return r;
    }
    else
        return expf_(0.0577622650f * f) * 8.17579891564f;
}
}}}

// @ 0x00a52570
namespace EA {
namespace Audio {
namespace Eapd {
bool x_acoustics_setup()
{
    t_symbol tmp;
    const t_symbol help = *gensym(&tmp, "acoustics.pd");
    bool bOk = true;
    spMtofClass = class_new(*gensym(&tmp, "mtof"), (void*)FUN_00a52080, 0, 0x28, 0, 0);
    bOk = bOk & (spMtofClass != 0);
    bOk = bOk & (FUN_00a47f30(spMtofClass, (void*)FUN_00a520b0));
    class_sethelpsymbol(spMtofClass, help);

    spFtomClass = class_new(*gensym(&tmp, "ftom"), (void*)FUN_00a52170, 0, 0x28, 0, 0);
    bOk = bOk & (spFtomClass != 0);
    bOk = bOk & (FUN_00a47f30(spFtomClass, (void*)FUN_00a521a0));
    class_sethelpsymbol(spFtomClass, help);

    spPowtodbClass = class_new(*gensym(&tmp, "powtodb"), (void*)FUN_00a522f0, 0, 0x28, 0, 0);
    bOk = bOk & (spPowtodbClass != 0);
    bOk = bOk & (FUN_00a47f30(spPowtodbClass, (void*)FUN_00a52320));
    class_sethelpsymbol(spPowtodbClass, help);

    spRmstodbClass = class_new(*gensym(&tmp, "rmstodb"), (void*)FUN_00a52230, 0, 0x28, 0, 0);
    bOk = bOk & (spRmstodbClass != 0);
    bOk = bOk & (FUN_00a47f30(spRmstodbClass, (void*)FUN_00a52260));
    class_sethelpsymbol(spRmstodbClass, help);

    spDbtopowClass = class_new(*gensym(&tmp, "dbtopow"), (void*)FUN_00a523b0, 0, 0x28, 0, 0);
    bOk = bOk & (spDbtopowClass != 0);
    bOk = bOk & (FUN_00a47f30(spDbtopowClass, (void*)FUN_00a523e0));
    class_sethelpsymbol(spDbtopowClass, help);

    spDbtormsClass = class_new(*gensym(&tmp, "dbtorms"), (void*)FUN_00a52490, 0, 0x28, 0, 0);
    bOk = bOk & (spDbtormsClass != 0);
    bOk = bOk & (FUN_00a47f30(spDbtormsClass, (void*)FUN_00a524c0));
    class_sethelpsymbol(spDbtormsClass, help);
    return bOk;
}
}
}
}  // namespace EA::Audio::Eapd
