// src/game/SPAudio/eapddialog.cpp -- migrated from slice(s) s00a4b3a0, s00a4c300 by tools/migrate/rewrite.py
// Object file: SPAudio/eapddialog.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

namespace EA { namespace Audio { namespace Eapd { class _class; } } }
#include <stdio.h>
#include <intrin.h>
#include <stdlib.h>
void NoOp(void);   // 0x00c2e4e0
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}
struct S_00a47f10;
extern "C" bool FUN_00a47f10(S_00a47f10*, void*) throw(...);  // 0x00a47f10
struct S_00a47f90;
extern "C" void sys_vgui_00a671b0(unsigned int, unsigned int, unsigned int) throw(...);  // 0x00a671b0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
extern "C" bool pd_bind(void*, ...) throw(...);  // 0x00a67620 (varargs spelling also used by openpanel_new)
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }

// ---- items of slice s00a4c300 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol {
    void* s_name;
    void* s_thing;
};
}
}
}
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
struct t_glist;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_widgetbehavior {
    void (*w_getrectfn)(t_gobj* x, t_glist* glist, int* x1, int* y1, int* x2, int* y2);   // +0
    void* w_displacefn;                                                                    // +4
    void (*w_selectfn)(t_gobj* x, t_glist* glist, int state);                              // +8
    void (*w_activatefn)(t_gobj* x, t_glist* glist, int state);                            // +0xc
    void* w_deletefn;                                                                      // +0x10
    void* w_visfn;                                                                         // +0x14
    int (*w_clickfn)(t_gobj* x, t_glist* glist, int xpos, int ypos, int shift, int alt,
                     int dbl, int doit);                                                   // +0x18
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_class {
    char pad[0x3c];
    t_widgetbehavior* c_wb;   // +0x3c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gobj {
    t_class* g_pd;   // +0
    t_gobj* g_next;  // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_selection {
    t_gobj* sel_what;   // +0
    t_selection* sel_next;   // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_rtext;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_binbuf;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_editor {
    char pad0[0x10];
    t_selection* e_selection;   // +0x10
    t_rtext* e_textedfor;       // +0x14
    char pad18[0x24 - 0x18];
    t_binbuf* e_connectbuf;     // +0x24
    char pad28[0x34 - 0x28];
    int e_xwas;                 // +0x34
    int e_ywas;                 // +0x38
    char pad3c[0x4c - 0x3c];
    unsigned e_selectline_tag;  // +0x4c
    unsigned e_flags;           // +0x50: bits 0-2 onmotion, 0x10 textdirty, 0x20 selectedline
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist : t_gobj {
    char pad8[0x28 - 8];
    t_gobj* gl_list;          // +0x28
    t_glist* gl_owner;        // +0x2c
    int gl_pixwidth;          // +0x30
    int gl_pixheight;         // +0x34
    float gl_x1, gl_y1, gl_x2, gl_y2;   // +0x38..+0x44
    char pad48[0x58 - 0x48];
    int gl_xmargin;           // +0x58
    int gl_ymargin;           // +0x5c
    t_editor* gl_editor;      // +0x60
    char pad64[0x78 - 0x64];
    unsigned gl_flags;        // +0x78
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gfxstub {
    void* x_pd;           // +0
    unsigned x_owner;      // +4
    unsigned x_key;        // +8
    void* x_sym_a;        // +0xc
    void* x_sym_b;        // +0x10
    t_gfxstub* x_next;    // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_savepanel {
    void* x_obj[10];
    void* x_s_a;   // +0x28
    void* x_s_b;   // +0x2c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol* gensym(t_symbol* out, const char* s);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int a1, int a2);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int a1);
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
extern "C" bool FUN_00a47f50(t_class* c, void* fn) throw(...);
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
bool class_addmethod(t_class* c, void* fn, t_symbol name, int a1, int a2, int a3, int a4, int a5);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool class_addmethod(t_class* c, void* fn, t_symbol name, int a1);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* pd_new(t_class* c) throw(...);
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
#define sys_gui ((void (*)(const char* fmt, ...))&::NoOp)   // 0x00c2e4e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int openpanel_new();            // 0xa4c250
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void stub_vgui(void* x);          // 0xa4c2e0 (installed as the panel free method; the slice's name for it)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void openpanel_bang(void* x);     // 0xa4c2c0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void receive_symbol(void* x, void* s) throw(...);   // 0xa5a140 (shared symbol method)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_atom;
void gfxstub_anything(void* x, t_symbol s, int argc, t_atom* argv);   // 0xa4c200
void pd_typedmess(t_class** x, t_symbol s, int argc, t_atom* argv);  // 0x00a48100
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void stub_gfxstub(void* x);       // 0xa4c230 (installed as the gfxstub free method; the slice's name for it)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void FUN_00a4c1f0() throw(...);    // 0xa4c1f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void stub_get_ext_d2i(void* obj); // 0xa4c1e0 (installed as the gfxstub "cancel" method; the slice's name for it)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void gfxstub_deleteforkey(void* key);   // 0xa4c170
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spOpenpanelClass = 0;   // 0x1675498
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spSavepanelClass = 0;   // 0x167549c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_gfxstub* gfxstub_list = 0;     // 0x1675494
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spGfxstubClass = 0;     // 0x16754a0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gSymbolSymbol;          // 0x1675894
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* savepanel_new();
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void savepanel_bang(t_savepanel* x);
}
}
}
// ---- items of slice s00a4c300 end

// ---- items of slice s00a4b3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_gfxstub_s00a4_b3a0 {
    uint32_t      pad00[2];     // +0x00
    void*         gs_owner;     // +0x08
    uint32_t      pad0c;        // +0x0c
    uint32_t      pad10;        // +0x10
    t_gfxstub_s00a4_b3a0*    gs_next;      // +0x14
};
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
t_gfxstub_s00a4_b3a0* gGfxstubList = 0;             // 0x01675494  (head of the gfxstub list)
}
}
}
// ---- items of slice s00a4b3a0 end

// @ 0x00a4c170
namespace EA {
namespace Audio {
namespace Eapd {
static __forceinline void gfxstub_offlist_00a4c170(t_gfxstub_s00a4_b3a0* x)
{
    if (gGfxstubList == x) {
        gGfxstubList = x->gs_next;
    } else {
        t_gfxstub_s00a4_b3a0* y2 = gGfxstubList->gs_next;
        t_gfxstub_s00a4_b3a0* y1 = gGfxstubList;
        while (y2 != 0) {
            if (y2 == x) {
                y1->gs_next = y2->gs_next;
                break;
            }
            y1 = y2;
            y2 = y2->gs_next;
        }
    }
}
static __forceinline t_gfxstub_s00a4_b3a0* Find_00a4c170(t_gfxstub_s00a4_b3a0* y, void* key)
{
    for (; y != 0; y = y->gs_next) {
        if (*(void**)((char*)y + 8) == key)
            return y;
    }
    return 0;
}
void gfxstub_deleteforkey(void * key)
{
    t_gfxstub_s00a4_b3a0* y;
    while ((y = Find_00a4c170(gGfxstubList, key)) != 0) {
        sys_gui("pdtk_gfxstub_delete .gfxstub%lx\n", (unsigned int)(uint32_t)(size_t)y);
        *(uint32_t*)((char*)y + 4) = 0;
        gfxstub_offlist_00a4c170(y);
    }
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a4c1e0
namespace EA { namespace Audio { namespace Eapd {
void stub_get_ext_d2i(void* obj)
{
    gfxstub_deleteforkey(*(void**)((char*)obj + 8));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c200
namespace EA { namespace Audio { namespace Eapd {
void gfxstub_anything(void* x, t_symbol s, int argc, t_atom* argv)
{
    void* pd = *(void**)((char*)x + 4);
    if (pd != 0) {
        pd_typedmess((t_class**)pd, s, argc, argv);
        _ReadWriteBarrier();
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c230
namespace EA { namespace Audio { namespace Eapd {
void stub_gfxstub(void* x)
{
    void* ce = *(void**)((char*)x + 0x10);
    void* arg = *(void**)((char*)x + 0x0c);
    sys_vgui_00a671b0((unsigned int)(uint32_t)(size_t)x, (unsigned int)(uint32_t)(size_t)arg, (unsigned int)(uint32_t)(size_t)ce);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c250
namespace EA { namespace Audio { namespace Eapd {
int openpanel_new()
{
    int x = (int)pd_new(spOpenpanelClass);
    if (x) {
        char name[52];
        sprintf(name, "d%lx", (unsigned long)x);
        t_symbol sym;
        t_symbol* p = gensym(&sym, name);
        *(uint32_t*)((char*)x + 0x28) = *(uint32_t*)&p->s_name;
        *(uint32_t*)((char*)x + 0x2c) = (uint32_t)(size_t)p->s_thing;
        pd_bind((void*)x, *(uint32_t*)&p->s_name, p->s_thing);
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)((void*)x), gSymbolSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c2c0
namespace EA { namespace Audio { namespace Eapd {
void openpanel_bang(void* x)
{
    unsigned int name = *(unsigned int*)((char*)x + 0x2c);
    sys_gui("pdtk_openpanel %s\n", name);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c2e0
namespace EA { namespace Audio { namespace Eapd {
void stub_vgui(void* x)
{
    unsigned int a = *(unsigned int*)((char*)x + 0x2c);
    unsigned int b = *(unsigned int*)((char*)x + 0x28);
    sys_vgui_00a671b0((unsigned int)(uint32_t)(size_t)x, b, a);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c300
namespace EA { namespace Audio { namespace Eapd {
bool openpanel_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "openpanel");
    spOpenpanelClass = class_new(*s, (void*)openpanel_new, (void*)stub_vgui, 0x30, 0, 5, 0);
    bool ok = true;
    ok &= spOpenpanelClass != 0;
    ok &= FUN_00a47f10((S_00a47f10*)spOpenpanelClass, (void*)openpanel_bang);
    ok &= FUN_00a47f50(spOpenpanelClass, (void*)receive_symbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c370
namespace EA { namespace Audio { namespace Eapd {
void* savepanel_new()
{
    t_savepanel* x = (t_savepanel*)pd_new(spSavepanelClass);
    if (x) {
        char buf[52];
        sprintf(buf, "d%lx", x);
        t_symbol tmp;
        t_symbol* s = gensym(&tmp, buf);
        x->x_s_a = s->s_name;
        x->x_s_b = s->s_thing;
        pd_bind(x, *s);
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gSymbolSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c3e0
namespace EA { namespace Audio { namespace Eapd {
void savepanel_bang(t_savepanel* x)
{
    sys_gui("pdtk_savepanel %s\n", x->x_s_b);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c400
namespace EA { namespace Audio { namespace Eapd {
bool savepanel_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "savepanel");
    spSavepanelClass = class_new(*s, (void*)savepanel_new, (void*)stub_vgui, 0x30, 0, 5, 0);
    bool ok = true;
    ok &= spSavepanelClass != 0;
    ok &= FUN_00a47f10((S_00a47f10*)spSavepanelClass, (void*)savepanel_bang);
    ok &= FUN_00a47f50(spSavepanelClass, (void*)receive_symbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c470
namespace EA {
namespace Audio {
namespace Eapd {
void gfxstub_new(_class ** owner, void * key, char const * cmd)
{
    char buf1[80];
    char buf2[4000];
    for (t_gfxstub* x = gfxstub_list; x; x = x->x_next)
        if (x->x_key == (unsigned)key) gfxstub_deleteforkey(key);
    const char* p = cmd;
    const char* e = cmd + 1;
    char c;
    do {
        c = *p;
        p++;
    } while (c != 0);
    if ((unsigned)((p - e) + 0x32) <= 4000) {
        t_gfxstub* __restrict x = (t_gfxstub*)pd_new(spGfxstubClass);
        sprintf(buf1, ".gfxstub%lx", x);
        t_symbol tmp;
        t_symbol sym = *gensym(&tmp, buf1);
        pd_bind(x, sym);
        x->x_owner = (unsigned)owner;
        x->x_key = (unsigned)key;
        x->x_sym_a = sym.s_name;
        x->x_sym_b = sym.s_thing;
        x->x_next = gfxstub_list;
        gfxstub_list = x;
        sprintf(buf2, cmd, sym.s_thing);
        sys_gui(buf2);
    }
}
}
}
}  // namespace EA::Audio::Eapd

// @ 0x00a4c560
namespace EA { namespace Audio { namespace Eapd {
bool gfxstub_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "gfxstub");
    spGfxstubClass = class_new(*s, (void*)gfxstub_new, (void*)stub_gfxstub, 0x18, 1, 0);
    bool ok = true;
    ok &= spGfxstubClass != 0;
    ok &= EA::Audio::Eapd::class_addanything((EA::Audio::Eapd::t_class *)((S_00a47f90*)spGfxstubClass), (void*)gfxstub_anything);
    s = gensym(&tmp, "signoff");
    ok &= class_addmethod(spGfxstubClass, (void*)FUN_00a4c1f0, *s, 0);
    s = gensym(&tmp, "cancel");
    ok &= class_addmethod(spGfxstubClass, (void*)stub_get_ext_d2i, *s, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a4c610
namespace EA {
namespace Audio {
namespace Eapd {
bool x_gui_setup()
{
    bool ok = true;
    ok &= gfxstub_setup();
    ok &= openpanel_setup();
    ok &= savepanel_setup();
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a4c1f0.cpp).
// @ 0x00a4c1f0
extern "C" void pd_free() throw(...);

extern "C" void FUN_00a4c1f0() throw(...) { pd_free(); }
