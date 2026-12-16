// 0x00a48050: the objectmaker's catch-all message handler (EAPd's new_anything): an unknown object name
// becomes a canvas (abstraction) made by the instance manager.
// flags /O2 /MD /Gy /EHsc /TP /GS-
#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"

using EA::Audio::Eapd::t_symbol;
using EA::Audio::Eapd::t_atom;

struct InstanceManager {
    int CreateCanvas_00a655f0(t_symbol s, int argc, t_atom* argv);  // 0x00a655f0
};

extern "C" void* pd_newest_016753f4;                                       // 0x016753f4
extern "C" int FUN_00a49450(t_symbol s);                          // 0x00a49450 sys_register_loader
extern "C" InstanceManager* FUN_00a67cd0();                       // 0x00a67cd0 System::GetInstanceManager
// canvas_setnewfile2(t_symbol): the symbol's two words are pushed as separate dwords here (codegen.md 16)
extern "C" void FUN_00a4a3f0(uint32_t hash, const char* name);    // 0x00a4a3f0

// @ 0x00a48050
extern "C" void __cdecl FUN_00a48050(void* dummy, t_symbol s, int argc, t_atom* argv)
{
    pd_newest_016753f4 = 0;
    if (FUN_00a49450(s) == 0) {
        InstanceManager* m = FUN_00a67cd0();
        int canvas = m->CreateCanvas_00a655f0(s, argc, argv);
        if (canvas != 0)
            pd_newest_016753f4 = (void*)canvas;
        FUN_00a4a3f0(0, 0);
    }
}
