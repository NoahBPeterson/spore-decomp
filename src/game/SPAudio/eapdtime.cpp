// src/game/SPAudio/eapdtime.cpp -- EA::Audio::Eapd timing objects (delay, metro, line, timer, pipe).
// Object file: SPAudio/eapdtime.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "types.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <intrin.h>
#include "EA/Audio/Eapd/SymbolManager.h"
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addlist(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_clock; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_clock * clock_new(void *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { double clock_getlogicaltime(); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_metro; }}}
namespace EA { namespace Audio { namespace Eapd { void metro_tick(EA::Audio::Eapd::t_metro *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
struct S_00a47f70;
struct S_00a47f10;
extern "C" bool FUN_00a47f10(S_00a47f10*, void*) throw(...);  // 0x00a47f10
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_free(EA::Audio::Eapd::t_gobj*) throw(...); } } }  // 0x00a493d0
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { bool class_addmethod(::EA::Audio::Eapd::t_class*, void*, ::EA::Audio::Eapd::t_symbol, int); } } }  // 0x00a48a30
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { bool class_addmethod(::EA::Audio::Eapd::t_class*, void*, ::EA::Audio::Eapd::t_symbol, int, int); } } }  // 0x00a48a80

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- acoustics/control/group externals (slice s00a52080) ----
// Stand-in name: the real EA::Audio::Eapd::t_symbol in EapdClass.h has a
// different member layout, so keep the slice's name-at-+0 / thing-at-+4 view.

namespace EA {
namespace Audio {
namespace Eapd {
struct t_clock;
struct t_inlet;
struct t_object;
extern "C" void*    pd_new(t_class* c) throw(...);                                              // 0x00a49390
extern "C" t_inlet* inlet_new(t_object* owner, void* dest, t_symbol a, t_symbol b) throw(...);  // 0x00a49740
bool     clock_ispaused(t_clock* c);                                                            // 0x00a491d0
void*    metro_new(float f);                                                                    // 0x00a5f470
extern t_class* spMetroClass;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
}}}

// ---- float inlet object factories (slices s00a54f60 / s00a55090) ----
struct t_class_s54f60;

struct t_object_s54f60 {
    char pad[0x28];
    float mValue;       // +0x28
    float mInlet;       // +0x2c
};

namespace EA {
namespace Audio {
namespace Eapd {
}}}

// ---- until (slice s00a5bea0) ----
struct t_symbol_s5bea0 {
    int a;
    int b;
    t_symbol_s5bea0() {}
};


extern "C" void* __cdecl FUN_00a49740(t_object_s54f60* x, t_class_s54f60** target, t_symbol_s5bea0 s1, t_symbol_s5bea0 s2);

// ---- print object (slice s00a5e0f0) ----

// ---- timing objects (slice s00a5f070) ----






// ---- timer start (slice s00a5fbf0) ----

// @ 0x00a5f470
void* EA::Audio::Eapd::metro_new(float f)
{
    char* x = (char*)EA::Audio::Eapd::pd_new(EA::Audio::Eapd::spMetroClass);
    if (x) {
        *(int*)(x + 0x30) = 0;
        *(void**)(x + 0x28) = EA::Audio::Eapd::clock_new(x, (void*)EA::Audio::Eapd::metro_tick);
        {
            ::EA::Audio::Eapd::t_symbol sym;
            ::EA::Audio::Eapd::t_symbol* s = EA::Audio::Eapd::gensym(&sym, "bang");
            EA::Audio::Eapd::t_object* owner = (EA::Audio::Eapd::t_object *)x;
            EA::Audio::Eapd::outlet_new(owner, *s);
            ::EA::Audio::Eapd::t_symbol sym2;
            ::EA::Audio::Eapd::t_symbol* s2 = EA::Audio::Eapd::gensym(&sym, "ft1");
            ::EA::Audio::Eapd::t_symbol* s3 = EA::Audio::Eapd::gensym(&sym2, "float");
            EA::Audio::Eapd::inlet_new(owner, x, *s3, *s2);
        }
        float t = f;
        float one = 1.0f;
        if (t < one)
            t = one;
        if (!EA::Audio::Eapd::clock_ispaused(*(EA::Audio::Eapd::t_clock**)(x + 0x28)))
            *(float*)(x + 0x2c) = t;
    }
    return x;
}
namespace EA { namespace Audio { namespace Eapd { void freebytes(void *, unsigned int); } } }

namespace EA {
namespace Audio {
namespace Eapd {

struct t_class;
struct t_clock;
struct t_inlet;
struct t_outlet;

struct t_outconnect {     // 0x08 bytes
    t_outconnect* oc_next;  // +0x00
    t_outlet*     oc_to;    // +0x04
};

struct t_outlet {         // 0x1c bytes
    void*         o_owner;        // +0x00
    t_outlet*     o_next;         // +0x04
    t_outconnect* o_connections;  // +0x08
    t_symbol      o_symfrom;      // +0x0c
    t_symbol      o_symto;        // +0x14
};

struct t_gobj {           // 0x08 bytes
    t_class* g_pd;        // +0x00
    t_gobj*  g_next;      // +0x04
};

struct t_object : t_gobj {  // 0x28 bytes
    void*     te_binbuf;    // +0x08
    t_outlet* te_outlet;    // +0x0c
    t_inlet*  te_inlet;     // +0x10
    int16_t   te_xpix;      // +0x14
    int16_t   te_ypix;      // +0x16
    int16_t   te_width;     // +0x18
    uint32_t  te_type;      // +0x1c
    void*     te_instance;  // +0x20
    void*     te_owner;     // +0x24
};

struct t_delay {          // 0x30 bytes
    t_object x_obj;       // +0x00
    t_clock* x_clock;     // +0x28
    float    x_deltime;   // +0x2c
};

struct t_metro {          // 0x34 bytes
    t_object x_obj;       // +0x00
    t_clock* x_clock;     // +0x28
    float    x_deltime;   // +0x2c
    int      x_hit;       // +0x30
};

struct t_line {           // 0x70 bytes
    t_object  x_obj;            // +0x00
    t_clock*  x_clock;          // +0x28
    t_outlet* x_out;            // +0x2c
    t_outlet* x_bangout;        // +0x30
    double    x_targettime;     // +0x38
    float     x_targetval;      // +0x40
    double    x_prevtime;       // +0x48
    float     x_setval;         // +0x50
    int       x_gotinlet;       // +0x54
    float     x_grain;          // +0x58
    double    x_1overtimediff;  // +0x60
    float     x_in1val;         // +0x68
};

struct t_timer {          // 0x38 bytes
    t_object x_obj;       // +0x00
    double   x_settime;   // +0x28
    char     x_paused;    // +0x30
};

struct t_pipeout {        // 0x10 bytes
    t_atom    p_atom;     // +0x00
    t_outlet* p_outlet;   // +0x0c
};

struct t_hang {           // 0x14 bytes (variable tail of t_atom)
    t_hang* h_next;       // +0x00
    float   h_delay;      // +0x04
    t_atom  h_atoms[1];   // +0x08
};

struct t_pipe {           // 0x58 bytes
    t_object   x_obj;       // +0x00
    int        x_n;         // +0x28
    int        x_maxhang;   // +0x2c
    float      x_deltime;   // +0x30
    double     x_lasttime;  // +0x38
    t_pipeout* x_vec;       // +0x40
    t_hang*    x_pool;      // +0x44
    t_hang*    x_hang;      // +0x48
    t_hang*    x_freehang;  // +0x4c
    t_clock*   x_clock;     // +0x50
};

extern "C" int      gOutletCount;     // 0x0167545c
extern t_symbol gSymbolSymbol;    // 0x01675894
extern t_symbol gBangSymbol;      // 0x016758b4
extern t_symbol gFloatSymbol;     // 0x016758c4
t_class* spTimerClass = 0;     // 0x016757f0
t_class* spMetroClass = 0;     // 0x016757f4
t_class* spLineClass = 0;      // 0x016757f8
t_class* spPipeClass = 0;      // 0x016757fc
t_class* spDelayClass = 0;     // 0x01675800

t_symbol* gensym(t_symbol* out, const char* s);                                // 0x00a675f0
t_class*  class_new(t_symbol name, void* newmethod, void* freemethod,
                     int size, int flags, int a1, int a2);                     // 0x00a48ea0
t_class*  class_new(t_symbol name, void* newmethod, void* freemethod,
                     int size, int flags, int a1, int a2, int a3);             // 0x00a48f00
bool      class_addcreator(void* fn, t_symbol name, int a1, int a2);           // 0x00a48e00
extern "C" void*     pd_new(t_class* c) throw(...);                                                  // 0x00a49390
extern "C" void*     getbytes(int n, const char* tag) throw(...);                                    // 0x00a49610
t_clock*  clock_new(void* pd, void* fn);                                       // 0x00a49080
void      clock_unset(t_clock* c);                                             // 0x00a490b0
void      clock_pause(t_clock* c);                                             // 0x00a49170
void      clock_unpause(t_clock* c);                                           // 0x00a491a0
bool      clock_ispaused(t_clock* c);                                          // 0x00a491d0
void      clock_delay(t_clock* c, float f);                                    // 0x00a491e0
double    clock_getlogicaltime();                                              // 0x00a49210
double    clock_gettimesince(double t);                                        // 0x00a49220
double    clock_getlogicaltimeafter(float t);                                  // 0x00a49240
extern "C" void      clock_free(t_clock* c) throw(...);                                              // 0x00a49260
extern "C" void      outlet_bang(t_outlet* o) throw(...);                                            // 0x00a49da0
void      outlet_symbol(t_outlet* o, t_symbol s);                              // 0x00a49df0
extern "C" t_inlet*  inlet_new(t_object* owner, void* dest, t_symbol a, t_symbol b) throw(...);      // 0x00a49740
t_inlet*  floatinlet_new(t_object* owner, float* dest);                        // 0x00a49a00
extern "C" t_inlet*  symbolinlet_new(t_object* owner, t_symbol* dest) throw(...);                    // 0x00a49ab0

extern "C" void      bang_bang(t_delay* x) throw(...);                                              // 0x00a59db0 (ICF-folded bang outlet)
void*     metro_new(float f);                                                  // 0x00a5f480
void      timer_start(t_timer* x);                                             // 0x00a5fbf0

// @ 0x00a5fbf0
void timer_start(t_timer* x)
{
    if (!x->x_paused)
        x->x_settime = clock_getlogicaltime();
}

void      metro_free(t_metro* x);
void      pipe_tick(t_pipe* x);

// @ 0x00a5efd0
void spin_bang(t_delay* x)
{
    if (!clock_ispaused(x->x_clock))
        clock_delay(x->x_clock, x->x_deltime);
}

// @ 0x00a5f000
void spin_stop(t_delay* x)
{
    if (!clock_ispaused(x->x_clock))
        clock_unset(x->x_clock);
}

// @ 0x00a5f030
void spin_float(t_delay* x, float f)
{
    if (f < 0.0f)
        f = 0.0f;
    if (!clock_ispaused(x->x_clock))
        x->x_deltime = f;
}

// @ 0x00a5f070
void delay_doaddfloat(t_delay* x, float f)
{
    if (!clock_ispaused(x->x_clock)) {
        float t = f;
        if (0.0f > f)
            t = 0.0f;
        if (!clock_ispaused(x->x_clock))
            x->x_deltime = t;
        if (!clock_ispaused(x->x_clock))
            clock_delay(x->x_clock, x->x_deltime);
    }
}

// @ 0x00a5f0e0
void delay_pause(t_delay* x, float f)
{
    if (f != 0.0f) {
        clock_pause(x->x_clock);
        return;
    }
    clock_unpause(x->x_clock);
}

// @ 0x00a5f120
void* delay_new(float f)
{
    t_delay* x = (t_delay*)pd_new(spDelayClass);
    if (x) {
        x->x_clock = clock_new(x, (void*)bang_bang);
        t_symbol sym;
        t_symbol sym2;
        t_symbol* s = gensym(&sym, "bang");
        EA::Audio::Eapd::outlet_new(&x->x_obj, *s);
        t_symbol* s2 = gensym(&sym, "ft1");
        t_symbol* s3 = gensym(&sym2, "float");
        inlet_new(&x->x_obj, &x->x_obj, *s3, *s2);
    }
    if (x) {
        float t = f;
        if (0.0f > f)
            t = 0.0f;
        if (!clock_ispaused(x->x_clock))
            x->x_deltime = t;
    }
    return x;
}

// @ 0x00a5f1e0
bool delay_setup()
{
    t_symbol sym;
    spDelayClass = class_new(*gensym(&sym, "delay"), (void*)delay_new, (void*)metro_free,
                              sizeof(t_delay), 0, 5, 0);
    bool ok = spDelayClass != 0;
    ok &= 1;
    ok &= class_addcreator((void*)delay_new, *gensym(&sym, "del"), 5, 0);
    ok &= FUN_00a47f10((S_00a47f10*)spDelayClass, (void*)spin_bang);
    ok &= EA::Audio::Eapd::class_addmethod(spDelayClass, (void*)spin_stop, *gensym(&sym, "stop"), 0);
    ok &= EA::Audio::Eapd::class_addmethod(spDelayClass, (void*)spin_float, *gensym(&sym, "ft1"), 1, 0);
    ok &= FUN_00a47f30((S_00a47f30*)spDelayClass, (void*)delay_doaddfloat);
    ok &= EA::Audio::Eapd::class_addmethod(spDelayClass, (void*)delay_pause, *gensym(&sym, "pause"), 1, 0);
    return ok;
}

// @ 0x00a5f300
void metro_tick(t_metro* x)
{
    x->x_hit = 0;
    outlet_bang(x->x_obj.te_outlet);
    if (x->x_hit == 0)
        clock_delay(x->x_clock, x->x_deltime);
}

// @ 0x00a5f340
void metro_float(t_metro* x, float f)
{
    if (clock_ispaused(x->x_clock))
        return;
    if (f != 0.0f) {
        x->x_hit = 0;
        outlet_bang(x->x_obj.te_outlet);
        if (x->x_hit == 0)
            clock_delay(x->x_clock, x->x_deltime);
        x->x_hit = 1;
        return;
    }
    clock_unset(x->x_clock);
    x->x_hit = 1;
}

// @ 0x00a5f3c0
void metro_bang(t_metro* x)
{
    if (!clock_ispaused(x->x_clock))
        metro_float(x, 1.0f);
}

// @ 0x00a5f3f0
void metro_stop(t_metro* x)
{
    if (!clock_ispaused(x->x_clock))
        metro_float(x, 0.0f);
}

// @ 0x00a5f420
void metro_ft1(t_metro* x, float f)
{
    if (f < 1.0f)
        f = 1.0f;
    if (!clock_ispaused(x->x_clock))
        x->x_deltime = f;
}

// @ 0x00a5f460
void metro_free(t_metro* x)
{
    clock_free(x->x_clock);
}

// @ 0x00a5f540
bool metro_setup()
{
    t_symbol sym;
    spMetroClass = class_new(*gensym(&sym, "metro"), (void*)metro_new, (void*)metro_free,
                              sizeof(t_metro), 0, 5, 0);
    bool ok = spMetroClass != 0;
    ok &= 1;
    ok &= FUN_00a47f10((S_00a47f10*)spMetroClass, (void*)metro_bang);
    ok &= EA::Audio::Eapd::class_addmethod(spMetroClass, (void*)metro_stop, *gensym(&sym, "stop"), 0);
    ok &= EA::Audio::Eapd::class_addmethod(spMetroClass, (void*)metro_ft1, *gensym(&sym, "ft1"), 1, 0);
    ok &= FUN_00a47f30((S_00a47f30*)spMetroClass, (void*)metro_float);
    ok &= EA::Audio::Eapd::class_addmethod(spMetroClass, (void*)delay_pause, *gensym(&sym, "pause"), 1, 0);
    return ok;
}

// Pd's outlet_float: sends f to every connected inlet (retail has it inlined here)
static __forceinline void SendFloat(t_outlet* const o, const float f)
{
    if (++gOutletCount < 1000) {
        for (t_outconnect* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);
    }
    gOutletCount--;
}

// @ 0x00a5f630
void line_tick(t_line* x)
{
    double time = clock_getlogicaltime();
    double linediff = -clock_gettimesince(x->x_targettime);
    if (linediff < 1e-09) {
        SendFloat(x->x_out, x->x_targetval);
        outlet_bang(x->x_bangout);
        return;
    }
    double value = x->x_setval + (time - x->x_prevtime) * (x->x_targetval - x->x_setval) * x->x_1overtimediff;
    SendFloat(x->x_out, (float)value);
    clock_delay(x->x_clock, x->x_grain > linediff ? (float)linediff : x->x_grain);
}

// @ 0x00a5f750
void line_float(t_line* x, float f)
{
    if (clock_ispaused(x->x_clock))
        return;
    double now = clock_getlogicaltime();
    if (x->x_gotinlet && x->x_in1val > 0.0f) {
        if (now > x->x_targettime)
            x->x_setval = x->x_targetval;
        else
            x->x_setval = x->x_setval +
                (now - x->x_prevtime) * (x->x_targetval - x->x_setval) * x->x_1overtimediff;
        x->x_prevtime = now;
        x->x_targettime = clock_getlogicaltimeafter(x->x_in1val);
        x->x_targetval = f;
        line_tick(x);
        x->x_gotinlet = 0;
        x->x_1overtimediff = 1.0 / (x->x_targettime - now);
        clock_delay(x->x_clock, (x->x_grain > x->x_in1val) ? x->x_in1val : x->x_grain);
        x->x_gotinlet = 0;
        return;
    }
    clock_unset(x->x_clock);
    x->x_setval = f;
    x->x_targetval = f;
    t_outlet* lst = x->x_out;
    gOutletCount++;
    if (gOutletCount < 1000) {
        t_outconnect* oc = lst->o_connections;
        while (oc) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);
            oc = oc->oc_next;
        }
    }
    gOutletCount--;
    x->x_gotinlet = 0;
}

// @ 0x00a5f8b0
void line_ft1(t_line* x, float f)
{
    if (clock_ispaused(x->x_clock))
        return;
    x->x_in1val = f;
    x->x_gotinlet = 1;
}

// @ 0x00a5f8e0
void line_stop(t_line* x)
{
    if (clock_ispaused(x->x_clock))
        return;
    x->x_targetval = x->x_setval;
    clock_unset(x->x_clock);
}

// @ 0x00a5f910
void line_set(t_line* x, float f)
{
    if (clock_ispaused(x->x_clock))
        return;
    clock_unset(x->x_clock);
    x->x_setval = f;
    x->x_targetval = f;
}

// @ 0x00a5f950
void line_pause(t_line* x, float f)
{
    if (f != 0.0f) {
        if (clock_ispaused(x->x_clock))
            return;
        clock_pause(x->x_clock);
        x->x_targettime = -clock_gettimesince(x->x_targettime);
        x->x_prevtime = -clock_gettimesince(x->x_prevtime);
        return;
    }
    if (clock_ispaused(x->x_clock)) {
        x->x_targettime = clock_getlogicaltimeafter((float)x->x_targettime);
        x->x_prevtime = clock_getlogicaltimeafter((float)x->x_prevtime);
        clock_unpause(x->x_clock);
    }
}

// @ 0x00a5f9f0
void* line_new(float f0, float f1)
{
    t_line* x = (t_line*)pd_new(spLineClass);
    if (x) {
        x->x_setval = f0;
        x->x_targetval = f0;
        x->x_1overtimediff = 1.0;
        x->x_gotinlet = 0;
        x->x_clock = clock_new(x, (void*)line_tick);
        double t = clock_getlogicaltime();
        x->x_prevtime = t;
        x->x_targettime = t;
        if (f1 <= 0.0f)
            f1 = 20.0f;
        x->x_grain = f1;
        x->x_out = EA::Audio::Eapd::outlet_new(&x->x_obj, gFloatSymbol);
        x->x_bangout = EA::Audio::Eapd::outlet_new(&x->x_obj, gBangSymbol);
        t_symbol sym;
        t_symbol sym2;
        t_symbol* s = gensym(&sym, "ft1");
        t_symbol* s2 = gensym(&sym2, "float");
        inlet_new(&x->x_obj, &x->x_obj, *s2, *s);
        floatinlet_new(&x->x_obj, &x->x_grain);
    }
    return x;
}

// @ 0x00a5fae0
bool line_setup()
{
    t_symbol sym;
    spLineClass = class_new(*gensym(&sym, "line"), (void*)line_new, (void*)metro_free,
                             sizeof(t_line), 0, 5, 5, 0);
    bool ok = spLineClass != 0;
    ok &= 1;
    ok &= EA::Audio::Eapd::class_addmethod(spLineClass, (void*)line_ft1, *gensym(&sym, "ft1"), 1, 0);
    ok &= EA::Audio::Eapd::class_addmethod(spLineClass, (void*)line_stop, *gensym(&sym, "stop"), 0);
    ok &= EA::Audio::Eapd::class_addmethod(spLineClass, (void*)line_set, *gensym(&sym, "set"), 1, 0);
    ok &= FUN_00a47f30((S_00a47f30*)spLineClass, (void*)line_float);
    ok &= EA::Audio::Eapd::class_addmethod(spLineClass, (void*)line_pause, *gensym(&sym, "pause"), 1, 0);
    return ok;
}

// @ 0x00a5fc10
void timer_bang(t_timer* x)
{
    if (x->x_paused != 0)
        return;
    float elapsed = (float)clock_gettimesince(x->x_settime);
    t_outlet* lst = x->x_obj.te_outlet;
    gOutletCount++;
    if (gOutletCount < 1000) {
        t_outconnect* oc = lst->o_connections;
        while (oc) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, elapsed);
            oc = oc->oc_next;
        }
    }
    gOutletCount--;
}

// @ 0x00a5fc80
void timer_pause(t_timer* x, float f)
{
    if (0.0f != f) {
        if (x->x_paused == 0) {
            x->x_settime = clock_gettimesince(x->x_settime);
            x->x_paused = 1;
        }
        return;
    }
    if (x->x_paused != 0) {
        x->x_settime = clock_getlogicaltimeafter(-(float)x->x_settime);
        x->x_paused = 0;
    }
}

// @ 0x00a5fce0
void* timer_new()
{
    t_timer* x = (t_timer*)pd_new(spTimerClass);
    if (x) {
        x->x_paused = 0;
        x->x_settime = clock_getlogicaltime();
        t_symbol sym;
        t_symbol sym2;
        t_symbol* s = gensym(&sym, "float");
        EA::Audio::Eapd::outlet_new(&x->x_obj, *s);
        t_symbol* s2 = gensym(&sym, "bang2");
        t_symbol* s3 = gensym(&sym2, "bang");
        inlet_new(&x->x_obj, &x->x_obj, *s3, *s2);
    }
    return x;
}

// @ 0x00a5fd70
bool timer_setup()
{
    t_symbol sym;
    spTimerClass = class_new(*gensym(&sym, "timer"), (void*)timer_new, 0,
                              sizeof(t_timer), 0, 5, 0);
    bool ok = spTimerClass != 0;
    ok &= 1;
    ok &= FUN_00a47f10((S_00a47f10*)spTimerClass, (void*)timer_bang);
    ok &= EA::Audio::Eapd::class_addmethod(spTimerClass, (void*)timer_start, *gensym(&sym, "bang2"), 0);
    ok &= EA::Audio::Eapd::class_addmethod(spTimerClass, (void*)timer_pause, *gensym(&sym, "pause"), 1, 0);
    return ok;
}

// @ 0x00a5fe20
void pipe_list(t_pipe* x, t_symbol s, int argc, t_atom* argv)
{
    t_hang* q = x->x_freehang;
    if (!q)
        return;
    x->x_freehang = q->h_next;
    q->h_next = 0;
    if (argc > x->x_n)
        argc = x->x_n;
    int i;
    for (i = 0; i < argc; i++) {
        q->h_atoms[i] = argv[i];
    }
    for (i = argc; i < x->x_n; i++) {
        q->h_atoms[i] = x->x_vec[i].p_atom;
    }
    if (x->x_hang == 0) {
        q->h_delay = x->x_deltime;
        clock_delay(x->x_clock, x->x_deltime);
        x->x_hang = q;
        x->x_lasttime = clock_getlogicaltime();
        return;
    }
    q->h_delay = (float)clock_gettimesince(x->x_lasttime);
    t_hang* p;
    for (p = x->x_hang; p->h_next; p = p->h_next)
        ;
    p->h_next = q;
    x->x_lasttime = clock_getlogicaltime();
}

// @ 0x00a5ff10
void pipe_tick(t_pipe* x)
{
    t_hang* h = x->x_hang;
    int i;
    x->x_hang = h->h_next;
    h->h_next = x->x_freehang;
    x->x_freehang = h;
    for (i = x->x_n - 1; i >= 0; i--) {
        t_atom* ap = &h->h_atoms[i];
        switch (ap->a_type) {
        case 1:
            SendFloat(x->x_vec[i].p_outlet, ap->a_w.w_float);
            break;
        case 2:
            outlet_symbol(x->x_vec[i].p_outlet, ap->a_w.w_symbol);
            break;
        }
    }
    h = x->x_hang;
    if (h)
        clock_delay(x->x_clock, h->h_delay);
}

// @ 0x00a5fff0
void pipe_flush(t_pipe* x)
{
    while (x->x_hang != 0)
        pipe_tick(x);
    clock_unset(x->x_clock);
}

// @ 0x00a60020
void pipe_clear(t_pipe* x)
{
    clock_unset(x->x_clock);
    while (x->x_hang != 0) {
        t_hang* e = x->x_hang;
        x->x_hang = e->h_next;
        e->h_next = x->x_freehang;
        x->x_freehang = e;
    }
}

// @ 0x00a60050
void pipe_pause(t_pipe* x, float f)
{
    if (0.0f != f) {
        if (!clock_ispaused(x->x_clock)) {
            x->x_lasttime = clock_gettimesince(x->x_lasttime);
            clock_pause(x->x_clock);
        }
        return;
    }
    if (clock_ispaused(x->x_clock)) {
        x->x_lasttime = clock_getlogicaltimeafter(-(float)x->x_lasttime);
        clock_unpause(x->x_clock);
    }
}

// @ 0x00a600d0
void pipe_free(t_pipe* x)
{
    int t1002 = *(int*)((char*)x + 64);
    if (t1002 != 0) {
        EA::Audio::Eapd::freebytes((void *)t1002, (unsigned int)(*(int*)((char*)x + 40) * 16));
    }
    int t1008 = *(int*)((char*)x + 68);
    if (t1008 != 0) {
        int t1010 = *(int*)((char*)x + 40) - 1;
        EA::Audio::Eapd::freebytes((void *)t1008, (unsigned int)((((t1010 + (t1010 * 2)) * 4) + 20) * *(int*)((char*)x + 44)));
    }
    int t1017 = *(int*)((char*)x + 80);
    if (t1017 != 0) {
        clock_free((t_clock*)t1017);
    }
}

// @ 0x00a60130
void* pipe_new(void* a, void* b, int argc, t_atom* argv)
{
    float v1;
    int   m;

    if (argc != 0 && argv[argc - 1].a_type == 1) {
        v1 = argv[argc - 1].a_w.w_float;
        argc--;
    } else {
        v1 = 0.0f;
    }
    if (argc != 0 && argv[argc - 1].a_type == 1) {
        m = (int)argv[argc - 1].a_w.w_float;
        argc--;
    } else {
        m = (int)(v1 * 0.1f);
    }
    if (m <= 0)
        m = 100;

    t_atom local;
    if (argc == 0) {
        argv = &local;
        argc = 1;
        local.a_type      = 1;
        local.a_w.w_float = 0.0f;
    }

    int        recsz = argc * sizeof(t_atom) + 8;
    t_pipe*    pipe  = (t_pipe*)pd_new(spPipeClass);
    t_pipeout* out   = (t_pipeout*)getbytes(argc * sizeof(t_pipeout), "EAPd/t_pipeout");
    t_hang*    hang  = (t_hang*)getbytes(recsz * m, "EAPd/t_hang");
    t_clock*   clock = clock_new(pipe, (void*)pipe_tick);

    if (pipe) {
        if (out == 0 || hang == 0 || clock == 0) {
            EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)pipe);
        } else {
            pipe->x_n        = argc;
            pipe->x_maxhang  = m;
            pipe->x_deltime  = v1;
            pipe->x_vec      = out;
            pipe->x_pool     = hang;
            pipe->x_hang     = 0;
            pipe->x_freehang = hang;
            pipe->x_clock    = clock;

            for (int i = 0; i < argc; i++) {
                t_pipeout* rec = &pipe->x_vec[i];
                t_atom*    at  = &argv[i];

                if (at->a_type == 2) {
                    t_symbol  tmp;
                    t_symbol* fs = gensym(&tmp, "f");
                    if (at->a_w.w_symbol.mHash == fs->mHash) {
                        at->a_type      = 1;
                        at->a_w.w_float = 0.0f;
                    } else {
                        rec->p_outlet = EA::Audio::Eapd::outlet_new(&pipe->x_obj, gSymbolSymbol);
                        if (i != 0)
                            symbolinlet_new(&pipe->x_obj, &rec->p_atom.a_w.w_symbol);
                    }
                }
                if (at->a_type == 1) {
                    rec->p_outlet = EA::Audio::Eapd::outlet_new(&pipe->x_obj, gFloatSymbol);
                    if (i != 0)
                        floatinlet_new(&pipe->x_obj, &rec->p_atom.a_w.w_float);
                }
                rec->p_atom = *at;
            }

            floatinlet_new(&pipe->x_obj, &pipe->x_deltime);

            t_hang* e = (t_hang*)((char*)pipe->x_freehang + (m - 1) * recsz);
            t_hang* p = pipe->x_freehang;
            while (p < e) {
                p = (p->h_next = (t_hang*)((char*)p + recsz));
            }
            e->h_next = 0;
        }
    }

    return pipe;
}

// @ 0x00a60390
bool pipe_setup()
{
    t_symbol  s;
    t_symbol* sym;

    sym = gensym(&s, "pipe");
    spPipeClass = class_new(*sym, (void*)pipe_new, (void*)pipe_free, sizeof(t_pipe), 0, 9, 0);
    bool ok = spPipeClass != 0;
    ok &= 1;
    ok &= EA::Audio::Eapd::class_addlist((EA::Audio::Eapd::t_class *)((S_00a47f70*)spPipeClass), (void*)pipe_list);
    sym = gensym(&s, "flush");
    ok &= EA::Audio::Eapd::class_addmethod(spPipeClass, (void*)pipe_flush, *sym, 0);
    sym = gensym(&s, "clear");
    ok &= EA::Audio::Eapd::class_addmethod(spPipeClass, (void*)pipe_clear, *sym, 0);
    sym = gensym(&s, "pause");
    ok &= EA::Audio::Eapd::class_addmethod(spPipeClass, (void*)pipe_pause, *sym, 1, 0);
    return ok;
}

// @ 0x00a60470
bool x_time_setup()
{
    bool ok = delay_setup() & 1;
    ok &= metro_setup();
    ok &= line_setup();
    ok &= timer_setup();
    ok = pipe_setup() & ok;
    return ok;
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA
