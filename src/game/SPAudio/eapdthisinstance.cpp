// src/game/SPAudio/eapdthisinstance.cpp -- migrated from slice(s) s00a62ec0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdthisinstance.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0

// ---- items of slice s00a62ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct XThisInstance {
    uint32_t    mGobj[0x28 / 4];  // +0x00
    void*       mpInstance;       // +0x28
    uint32_t    pad2c[0xc];       // +0x2c .. +0x5b (12 dwords)
    uint8_t     mbInstanceFlag;   // +0x5c
    bool        StoreFlag(uint8_t flag);   // 0x00a633e0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_class* gpInstanceClass;     // 0x01675860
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
void* instance_new();                                                // 0x00a632e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  busy_float(XThisInstance* x, float f);                         // 0x00a63310
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class*  gpInstanceClass;      // 0x01675860
}
}
}
// ---- items of slice s00a62ec0 end

// @ 0x00a63350
namespace EA {
namespace Audio {
namespace Eapd {
bool x_thisinstance_setup()
{
    t_symbol s;
    bool ok;

    gpInstanceClass = class_new(*EA::Audio::Eapd::gensym(&s, "thisinstance"), (void*)instance_new, 0, 0x2c, 0, 0);
    ok = true;
    ok &= (gpInstanceClass != 0);
    ok &= class_addmethod(gpInstanceClass, (void*)busy_float, *EA::Audio::Eapd::gensym(&s, "busy"), 1, 0);
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd
