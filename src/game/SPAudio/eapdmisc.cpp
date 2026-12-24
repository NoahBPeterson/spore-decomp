// src/game/SPAudio/eapdmisc.cpp -- migrated from slice(s) s00a5d3c0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdmisc.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <windows.h>
#include <stdio.h>
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
extern "C" bool pd_bind(void*, ::EA::Audio::Eapd::t_symbol) throw(...);  // 0x00a67620
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_symbol* gensym(::EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }

// ---- items of slice s00a5d3c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
typedef unsigned int u32;
typedef unsigned long long u64;
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol {
    const char* s_name;     // +0x00
    void* s_thing;          // +0x04
};
}
}
}
using EA::Audio::Eapd::t_symbol;
namespace EA { namespace Audio { namespace Eapd {
class _outlet;
void outlet_float(_outlet* x, float f);
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0);
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0, int t1);
} } }
namespace EA { namespace Audio { namespace Eapd { bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0); } } }  // 0x00a48a30
extern "C" int FUN_00a47f30(void* c, void* fn) throw(...);
extern "C" int FUN_00a47f10(void* c, void* fn) throw(...);
namespace EA { namespace Audio { namespace Eapd { struct t_object; struct t_symbol; struct t_outlet; t_outlet* outlet_new(t_object* owner, t_symbol s); } } }
extern "C" void* inlet_new(void* x, void* owner, const char* type, void* sel,
                const char* type2, void* sel2) throw(...);
extern "C" void sys_vgui_00a671b0(void* canvas, t_symbol name) throw(...);  // 0x00a671b0
// "namecanvas" object: binds a canvas to a name
struct t_namecanvas {
    char mObject[0x28];
    t_symbol mName;         // +0x28
    void* mCanvas;          // +0x30
};
void eapd_shell(const char* fmt, ...);
void* g_cputimeClass_167569c;
void* g_serialClass_16756a0;
void* g_namecanvasClass_16756a4;
void* g_loadbangClass_16756a8;
t_symbol g_bangSymbol_16758b4;          // "bang"
int g_outletCount_167545c;
byte loadbang_setup();
byte serial_setup();
byte cputime_setup();
void* loadbang_new(t_symbol* s);
extern "C" void bang_bang(void* x) throw(...);
void namcanvas_free(void* x);
void serial_float(void* x, float f);
void serial_new(float f);
void cputime_bang(void* x);
void cputime_bang2(void* x, float f);
void* cputime_new();
void* namcanvas_new(t_symbol s);
void* loadbang_new(t_symbol* s)
{
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_loadbangClass_16756a8);
    if (x != 0)
    {
        ((void* (*)(void* x, const char* type, void* sel))&EA::Audio::Eapd::outlet_new)(x, g_bangSymbol_16758b4.s_name, g_bangSymbol_16758b4.s_thing);
        return x;
    }
    return x;
}
void serial_float(void* x, float f)
{
    char buf[0x1f4];
    int value = (int)f;
    int* opened = (int*)((char*)x + 0x2c);
    if (*opened == 0)
    {
        eapd_shell("com%d_open\n", *(int*)((char*)x + 0x28));
        *opened = 1;
    }
    sprintf(buf, "com%d_send \"\\%3.3o\"\n", *(int*)((char*)x + 0x28), value);
    eapd_shell(buf);
}
// ---- items of slice s00a5d3c0 end

// @ 0x00a5d620
byte loadbang_setup()
{
    t_symbol local;
    t_symbol* s = EA::Audio::Eapd::gensym(&local, "loadbang");
    g_loadbangClass_16756a8 = EA::Audio::Eapd::class_new(*s, (void*)loadbang_new,
                                        0, 0x28, 8, 0);
    byte ok = (g_loadbangClass_16756a8 != 0) & 1;
    t_symbol* s2 = EA::Audio::Eapd::gensym(&local, "loadbang");
    ok = ok & EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)g_loadbangClass_16756a8, (void*)bang_bang, *s2, 0);
    return ok;
}

// @ 0x00a5d690
void* namcanvas_new(t_symbol s)
{
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_namecanvasClass_16756a4);
    if (x != 0)
    {
        void* canvas = EA::Audio::Eapd::canvas_getcurrent();
        *(void**)((char*)x + 0x30) = canvas;
        *(t_symbol*)((char*)x + 0x28) = s;
        if (*(const char*)s.s_thing != 0)
            pd_bind(canvas, s);
    }
    return x;
}

// @ 0x00a5d6e0
void namcanvas_free(void* obj)
{
    t_namecanvas* x = (t_namecanvas*)obj;
    if (*(const char*)x->mName.s_thing != 0)
        sys_vgui_00a671b0(x->mCanvas, x->mName);
}

// @ 0x00a5d770
void serial_new(float f)
{
    int n = (int)f;
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_serialClass_16756a0);
    if (x != 0)
    {
        if (n == 0)
            n = 1;
        *(int*)((char*)x + 0x28) = n;
        *(void**)((char*)x + 0x2c) = 0;
    }
}

// @ 0x00a5d7a0
byte serial_setup()
{
    t_symbol local;
    t_symbol* s = EA::Audio::Eapd::gensym(&local, "serial");
    g_serialClass_16756a0 = EA::Audio::Eapd::class_new(*s, (void*)serial_new, 0, 0x30, 0, 5, 0);
    byte ok = (g_serialClass_16756a0 != 0) & 1;
    ok = ok & FUN_00a47f30(g_serialClass_16756a0, (void*)serial_float);
    return ok;
}

struct t_outconnect { t_outconnect* oc_next; void* oc_to; };
struct t_outlet_s { void* o_owner; void* o_next; t_outconnect* o_connections; };
struct t_cputime {
    char             pad00[0xc];
    t_outlet_s*      ob_outlet;         // +0x0c
    char             pad10[0x18];
    unsigned __int64 x_kerneltime;      // +0x28
    unsigned __int64 x_usertime;        // +0x30
    int              x_warned;          // +0x38: the times could not be read
};

// @ 0x00a5d7f0
void cputime_bang(void* self)
{
    t_cputime* x = (t_cputime*)self;
    FILETIME creation, exit;
    if (!GetProcessTimes(GetCurrentProcess(), &creation, &exit, (FILETIME*)&x->x_kerneltime, (FILETIME*)&x->x_usertime))
    {
        x->x_warned = 1;
        x->x_kerneltime = 0;
        x->x_usertime = 0;
    }
}

// @ 0x00a5d840
// Pure Data's outlet_float, inline: sends to every connection unless 1000 sends are nested already
static __forceinline void SendFloat(t_outlet_s* x, float f)
{
    if (++g_outletCount_167545c < 1000)
        for (t_outconnect* oc = x->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);      // pd_float: sends f to the object
    --g_outletCount_167545c;
}

// Processor time used since the last bang, in milliseconds
void cputime_bang2(void* self, float f)
{
    t_cputime* x = (t_cputime*)self;
    float elapsedcpu;
    FILETIME ignorethis, ignorethat, kerneltime, usertime;
    if (GetProcessTimes(GetCurrentProcess(), &ignorethis, &ignorethat, &kerneltime, &usertime))
        elapsedcpu = (float)(__int64)(*(unsigned __int64*)&kerneltime - x->x_kerneltime - x->x_usertime + *(unsigned __int64*)&usertime) * 0.0001f;
    else
        elapsedcpu = 0;
    SendFloat(x->ob_outlet, elapsedcpu);
}

// @ 0x00a5d900
void* cputime_new()
{
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_cputimeClass_167569c);
    if (x != 0)
    {
        t_symbol local1;
        t_symbol* f = EA::Audio::Eapd::gensym(&local1, "float");
        ((void* (*)(void* x, const char* type, void* sel))&EA::Audio::Eapd::outlet_new)(x, f->s_name, f->s_thing);

        t_symbol* b2 = EA::Audio::Eapd::gensym(&local1, "bang2");
        t_symbol local2;
        t_symbol* bang = EA::Audio::Eapd::gensym(&local2, "bang");
        inlet_new(x, x, bang->s_name, bang->s_thing, b2->s_name, b2->s_thing);

        *(int*)((char*)x + 0x38) = 0;
        cputime_bang(x);
    }
    return x;
}

// @ 0x00a5d990
byte cputime_setup()
{
    t_symbol local;
    t_symbol* s = EA::Audio::Eapd::gensym(&local, "cputime");
    g_cputimeClass_167569c = EA::Audio::Eapd::class_new(*s, (void*)cputime_new, 0, 0x40, 0, 0);
    byte ok = (g_cputimeClass_167569c != 0) & 1;
    ok = ok & FUN_00a47f10(g_cputimeClass_167569c, (void*)cputime_bang);
    t_symbol* s2 = EA::Audio::Eapd::gensym(&local, "bang2");
    ok = ok & EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)g_cputimeClass_167569c, (void*)cputime_bang2, *s2, 0);
    return ok;
}

// @ 0x00a5da10
namespace EA {
namespace Audio {
namespace Eapd {
bool x_misc_setup()
{
    t_symbol local;
    loadbang_setup();
    t_symbol* s = EA::Audio::Eapd::gensym(&local, "namecanvas");
    g_namecanvasClass_16756a4 = EA::Audio::Eapd::class_new(*s, (void*)namcanvas_new,
                                          (void*)namcanvas_free, 0x34, 8, 6, 0);
    serial_setup();
    cputime_setup();
    return (byte)1;
}
}
}
}  // namespace EA::Audio::Eapd
