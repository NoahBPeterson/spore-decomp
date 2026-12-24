// src/game/SPAudio/SpAudioObjectSendGame.cpp -- migrated from slice(s) s00a3ec00 by tools/migrate/rewrite.py
// Object file: SPAudio/SpAudioObjectSendGame.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}

// unnamed retail callees and globals (address in the comment)
extern int  spSendGameClass;              // 0x0166eeec

// ---- items of slice s00a3ec00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
// ---- items of slice s00a3ec00 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
int sendgame_new(int a, int b);  // 0x00a3eef0 (stays in the slice: not this object's)
void sendgame_anything(int self, int sym, int b, int argc, int* argv);  // 0x00a3ef30 (stays in the slice: not this object's)

// @ 0x00a3f000
extern "C" bool SendGame_Register(void) throw(...)
{    EA::Audio::Eapd::t_symbol sym;
    EA::Audio::Eapd::t_symbol* p = EA::Audio::Eapd::gensym(&sym, "sendgame");   // "sendgame"
    union { int i; EA::Audio::Eapd::t_class* pClass; } cls;
    cls.pClass = EA::Audio::Eapd::class_new(*p, (void*)sendgame_new, 0, 0x30, 0, 6, 0);
    spSendGameClass = cls.i;
    bool ok = spSendGameClass != 0;
    ok &= 1;
    bool r = EA::Audio::Eapd::class_addanything((EA::Audio::Eapd::t_class *)((void*)cls.i), (void*)sendgame_anything);
    r &= ok;
    return r;
}

// globals this file uses, with the values the game starts with
int spSendGameClass = 0;  // 0x0166eeec
