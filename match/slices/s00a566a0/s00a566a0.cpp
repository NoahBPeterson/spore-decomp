// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <math.h>
extern "C" float g_1485378;     // 0x01485378
extern "C" float g_1440738;     // 0x01440738
struct t_outconnect_ {
    t_outconnect_* oc_next;     // +0x00
    void* oc_to;                // +0x04
};
struct t_outlet_ {
    char pad[8];
    t_outconnect_* o_connections;   // +0x08
};
struct t_object_ {
    char pad[0xc];
    t_outlet_* mpOutlet;        // +0x0c
};
extern "C" int g_167545c;       // 0x0167545c gOutletCount
extern "C" void __cdecl FUN_00a49570(void* to, float f);   // 0x00a49570 outlet_float

// @ 0x00a566a0
extern "C" void __cdecl FUN_00a566a0(t_object_* x, float f)
{
    f = f > g_1485378 ? (float)log((double)f) : g_1440738;
    t_outlet_* o = x->mpOutlet;
    if (++g_167545c < 1000) {
        for (t_outconnect_* oc = o->o_connections; oc; oc = oc->oc_next) {
            FUN_00a49570(oc->oc_to, f);
        }
    }
    --g_167545c;
}
