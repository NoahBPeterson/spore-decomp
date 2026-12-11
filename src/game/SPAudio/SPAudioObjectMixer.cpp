// src/game/SPAudio/SPAudioObjectMixer.cpp -- migrated from slice(s) s00a3cbb0 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioObjectMixer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"

struct t_symbol_00a3d380 {
    int a;
    int b;
};

// unnamed retail callees and globals (address in the comment)
static t_symbol_00a3d380 s_mixer;
static t_symbol_00a3d380 s_use;
int spMixerClass = 0;

// ---- items of slice s00a3cbb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol_00a3d380* gensym(t_symbol_00a3d380* out, const void* name);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int   class_new(t_symbol_00a3d380 name, void* alloc, void* dtor, int size, int a2, int a3, int a4);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  class_addmethod(int cls, void* fn, t_symbol_00a3d380 sym, int c, int d);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  FUN_00a47f90(int cls, void* fn) throw(...);
}
}
}
// ---- items of slice s00a3cbb0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_00a3ced0(int self, int a, int b);  // 0x00a3ced0 (stays in the slice: not this object's)
void FUN_00a3d120(int a1, int a2, int a3, int a4, int a5);  // 0x00a3d120 (stays in the slice: not this object's)
int FUN_00a3d2a0(int a, int b, int c, int d);  // 0x00a3d2a0 (stays in the slice: not this object's)
void FUN_00a3d360(int self);  // 0x00a3d360 (stays in the slice: not this object's)

// @ 0x00a3d380
extern "C" bool SP_Audio_Mixer_Register(void) throw(...)
{
    t_symbol_00a3d380 buf;
    s_mixer = *EA::Audio::Eapd::gensym(&buf, "mixer");
    s_use = *EA::Audio::Eapd::gensym(&buf, "use");
    spMixerClass = EA::Audio::Eapd::class_new(s_mixer,
                                              (void*)FUN_00a3d2a0, (void*)FUN_00a3d360,
                                              0x30, 0, 9, 0);
    EA::Audio::Eapd::class_addmethod(spMixerClass, (void*)FUN_00a3ced0, s_use, 2, 0);
    EA::Audio::Eapd::FUN_00a47f90(spMixerClass, (void*)FUN_00a3d120);
    return true;
}
