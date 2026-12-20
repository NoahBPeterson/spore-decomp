// src/game/ealayer31/decealayer3.cpp.cpp -- migrated from slice(s) s011369e0 by tools/migrate/rewrite.py
// Object file: ealayer31/decealayer3.cpp.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"

// local stand-in for the EALayer3Core constructor (0x01149f70), defined in ealayer31/ealayer3core.cpp
namespace rw { namespace audio { namespace core {
class EALayer3Core_s01149f70 {
public:
    void* FUN_01149f70(int);   // 0x01149f70 EALayer3Core::EALayer3Core(int)
};
} } }

// 0x011e073e: the array operator new that builds the per-core storage
extern void __cdecl operator_new_arr(void*, int, int);

static rw::audio::core::System* sys_of(int p) { return (rw::audio::core::System*)*(int*)(p + 4); }

// @ 0x01136cc0  rw::audio::core::EaLayer3DecBase::CreateInstance
bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2)
{
    *(uint8_t*)(param_1 + 0x54) = param_2;
    *(uint32_t*)(param_1 + 0x44) = (uint32_t)*(uint8_t*)(param_1 + 0x2e);
    *(uint32_t*)(param_1 + 0x48) = (*(uint8_t*)(param_1 + 0x2e) + 1) / 2;
    *(int*)(param_1 + 0x40) = 0;
    *(int*)(param_1 + 0x38) = 0;
    *(int*)(param_1 + 0x3c) = param_1 + 0x58;
    int total = 0;
    for (int i = 0; i < *(int*)(param_1 + 0x48); i++)
    {
        total = (total + 0xf) & ~0xf;
        total += 0x2e0;
    }
    int base = (int)sys_of(param_1)->Alloc(total, "EALayer3Core Instances", 0x10, 0);
    for (int i = 0; i < *(int*)(param_1 + 0x48); i++)
    {
        int half = (i != *(int*)(param_1 + 0x44) / 2);
        int slot = *(int*)(param_1 + 0x3c) + i * 4;
        uint32_t p = (uint32_t)(base + 0xf) & ~0xf;
        *(uint32_t*)slot = p;
        base = p + 0x2e0;
        operator_new_arr((void*)p, 0, 0x2e0);
        void* core = (void*)*(int*)slot;
        void* r = core ? ((rw::audio::core::EALayer3Core_s01149f70*)core)->FUN_01149f70(half + 1) : 0;
        *(int*)slot = (int)r;
        *(int*)(*(int*)slot + 0x2dc) = *(int*)(param_1 + 4);
    }
    *(int*)(param_1 + 0x50) = 0;
    *(uint8_t*)(param_1 + 0x55) = 0;
    *(int*)(param_1 + 0x4c) = 0x451;
    return 1;
}

// @ 0x01136de0
void __cdecl FUN_01136de0(int param_1)
{
    extern bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2);
    FUN_01136cc0(param_1, 2);
}
