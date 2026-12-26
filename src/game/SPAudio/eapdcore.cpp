// src/game/SPAudio/eapdcore.cpp -- migrated from slice(s) s00a488d0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdcore.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_free(EA::Audio::Eapd::t_outlet*); } } }  // 0x00a49f20
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { void inlet_free(EA::Audio::Eapd::t_inlet*); } } }  // 0x00a49990
namespace EA { namespace Audio { namespace Eapd { struct t_binbuf; } } }
namespace EA { namespace Audio { namespace Eapd { void binbuf_free(EA::Audio::Eapd::t_binbuf*); } } }  // 0x00a46c50
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650

namespace EA { namespace Audio { namespace Eapd { class _class; } } }
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }

// ---- items of slice s00a488d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol {
    void* s_name;    // +0
    void* s_thing;   // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class {
    void* c_name;         // +0
    void* c_helpname;     // +4
    void* c_helpdir;      // +8
    char  pad0[0x10 - 0xc];
    void* c_filetypes;    // +0x10
    void* c_filedefault;  // +0x14
    unsigned c_size;      // +0x18
    void* c_methods;      // +0x1c
    int   c_nmethod;      // +0x20
    void* c_freemethod;   // +0x24
    void* c_bangmethod;   // +0x28
    void* c_floatmethod;  // +0x2c
    void* c_symbolmethod; // +0x30
    void* c_listmethod;   // +0x34
    void* c_anymethod;    // +0x38
    void* c_wb;           // +0x3c
    void* c_savefn;       // +0x40
    void* c_propertiesfn; // +0x44
    char  c_gobj;         // +0x48
    char  c_patchable;    // +0x49
    char  c_firstin;      // +0x4a
    t_class* c_next;      // +0x4c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj {
    t_class* g_pd;    // +0
    t_gobj*  g_next;  // +4
    char pad[0x24 - 8];
    void*    o_save;  // +0x24
    char pad2[0x49 - 0x28];
    char     o_flags; // +0x49
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_sysstack {         // 0x10-byte node
    t_gobj*     s_what;     // +0
    t_symbol*   s_sym_a;    // +4
    t_symbol*   s_sym_b;    // +8
    t_sysstack* s_next;     // +0xc
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol    gHashXSymbol;         // 0x16758bc / c0   (sys_gui selector)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol    gEmptySymbol;    // 0x167589c / a0   ("anything")
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol    gListSymbol;       // 0x16758ac / b0   ("list", used by pd_list)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_sysstack* s_stack = 0;        // 0x1675444  (sys_register_loader / pd_pushsym_00a49490 list head)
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
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  sys_vgui_00a671b0(void* obj, void* sel_a, void* sel_b) throw(...);                    // 0xa671b0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  pd_bind(void* obj, void* sel_a, void* sel_b) throw(...);                    // 0xa67620
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* getbytes(int n, const char* tag) throw(...);                                        // 0xa49610
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
// ---- items of slice s00a488d0 end

// @ 0x00a49390
namespace EA { namespace Audio { namespace Eapd {
extern "C" void* pd_new(t_class* c) throw(...)
{
    const char* tag = (const char*)c->c_helpname;
    t_gobj* o = (t_gobj*)getbytes(c->c_size, tag);
    o->g_pd = c;
    if (c->c_patchable) {
        *(void**)((char*)o + 0x10) = 0;
        *(void**)((char*)o + 0x0c) = 0;
        *(void**)((char*)o + 0x20) = gEmptySymbol.s_name;
        *(void**)((char*)o + 0x24) = gEmptySymbol.s_thing;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a493d0
namespace EA { namespace Audio { namespace Eapd {
extern "C" void pd_free(t_gobj* o) throw(...)
{
    t_class* c = o->g_pd;
    if (c->c_freemethod)
        ((void (*)(void*))c->c_freemethod)(o);
    if (c->c_patchable) {
        void* p;
        while ((p = *(void**)((char*)o + 0x0c)) != 0) {
            EA::Audio::Eapd::outlet_free((EA::Audio::Eapd::t_outlet*)p);
            if (!*(void**)((char*)o + 0x0c))
                break;
        }
        while ((p = *(void**)((char*)o + 0x10)) != 0) {
            EA::Audio::Eapd::inlet_free((EA::Audio::Eapd::t_inlet*)p);
            if (!*(void**)((char*)o + 0x10))
                break;
        }
        if (*(void**)((char*)o + 8))
            EA::Audio::Eapd::binbuf_free((EA::Audio::Eapd::t_binbuf*)(*(void**)((char*)o + 8)));
    }
    if (c->c_size)
        EA::Audio::Eapd::freebytes(o, c->c_size);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a49450
namespace EA { namespace Audio { namespace Eapd {
int sys_register_loader(void* a, void* b)
{
    t_sysstack* s = s_stack;
    s->s_sym_a = (t_symbol*)a;
    s->s_sym_b = (t_symbol*)b;
    t_sysstack* r = s->s_next;
    while (r) {
        if (r->s_sym_a == (t_symbol*)a)
            return 1;
        r = r->s_next;
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a49490
namespace EA { namespace Audio { namespace Eapd {
extern "C" void pd_pushsym_00a49490(t_gobj* x) throw(...)
{
    if (s_stack)
        sys_vgui_00a671b0(*(void**)s_stack, gHashXSymbol.s_name, gHashXSymbol.s_thing);
    pd_bind(x, gHashXSymbol.s_name, gHashXSymbol.s_thing);
    t_sysstack* s = (t_sysstack*)getbytes(0x10, "EAPd/t_gstack");
    s->s_next = s_stack;
    s->s_what = x;
    s->s_sym_a = (t_symbol*)gEmptySymbol.s_name;
    s->s_sym_b = (t_symbol*)gEmptySymbol.s_thing;
    s_stack = s;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a49500
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void pd_popsym_00a49500(_class ** x) throw(...)
{
    t_sysstack* s = s_stack;
    s_stack = s->s_next;
    EA::Audio::Eapd::freebytes(s, 0x10);
    sys_vgui_00a671b0(x, gHashXSymbol.s_name, gHashXSymbol.s_thing);
    if (s_stack)
        pd_bind(*(void**)s_stack, gHashXSymbol.s_name, gHashXSymbol.s_thing);
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a49560
namespace EA {
namespace Audio {
namespace Eapd {
void pd_bang(_class ** x)
{
    t_class* c = *(t_class**)x;
    typedef void (*Fn)(void*);
    ((Fn)c->c_bangmethod)(x);
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a49570
namespace EA {
namespace Audio {
namespace Eapd {
void outlet_float(_outlet * x, float f)
{
    void* c = *(void**)x;
    typedef void (*Fn)(void*, float);
    ((Fn)(*(void**)((char*)c + 0x2c)))(x, f);
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a49590
namespace EA { namespace Audio { namespace Eapd {
extern "C" void pd_symbol(t_gobj* x, t_symbol s) throw(...)
{
    void* c = *(void**)x;
    typedef void (*Fn)(void*, t_symbol);
    ((Fn)(*(void**)((char*)c + 0x30)))(x, s);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a495b0
namespace EA { namespace Audio { namespace Eapd {
extern "C" void pd_list(t_gobj* x, t_symbol s, int n, void* argv) throw(...)
{
    void* c = *(void**)x;
    typedef void (*Fn)(void*, t_symbol, int, void*);
    ((Fn)(*(void**)((char*)c + 0x34)))(x, gListSymbol, n, argv);
}
}}}  // namespace EA::Audio::Eapd
