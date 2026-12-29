// src/game/SPAudio/eapdlist.cpp -- migrated from slice(s) s00a5d3c0, s00a5c460 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdlist.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <malloc.h>
#include <windows.h>
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <intrin.h>
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addlist(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}
struct Atom;
float atom_getfloat_at(int, int, Atom *);
namespace EA { namespace Audio { namespace Eapd { struct t_list_message; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_list_message * list_message_new(EA::Audio::Eapd::t_symbol); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_atom; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_anything(EA::Audio::Eapd::t_outlet*, EA::Audio::Eapd::t_symbol, int, EA::Audio::Eapd::t_atom*); } } }  // 0x00a49eb0
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_inlet* floatinlet_new(EA::Audio::Eapd::t_object*, float*); } } }  // 0x00a49a00
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650

// ---- items of slice s00a5c460 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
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
struct t_alist {
    t_class* cls;                       // 0x00
    int count;                          // 0x04
    t_atom* atoms;                      // 0x08
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_alist_obj {
    int pad00[3];                       // 0x00
    void* outlet;                       // 0x0c
    int pad10[6];                       // 0x10
    t_alist a;                          // 0x28
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_list_split {
    int pad00;                          // 0x00
    int pad04;                          // 0x04
    int pad08;                          // 0x08
    void* outlet;                       // 0x0c
    int pad10[6];                       // 0x10
    float split;                        // 0x28
    void* outlet1;                      // 0x2c
    void* outlet2;                      // 0x30
    void* outlet3;                      // 0x34
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_list_trim {
    int pad00;                          // 0x00
    int pad04;                          // 0x04
    int pad08;                          // 0x08
    void* outlet;                       // 0x0c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_list_message {
    int pad00;                          // 0x00
    int pad04;                          // 0x04
    int pad08;                          // 0x08
    void* outlet;                       // 0x0c
    int pad10[6];                       // 0x10
    t_symbol sel;                       // 0x28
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
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void class_sethelpsymbol(t_class* cls, t_symbol name);                 // 0x00a47fc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* pd_new(t_class* cls) throw(...);                                           // 0x00a49390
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
extern "C" void outlet_list(void* outlet, t_symbol sel, int argc, t_atom* argv) throw(...); // 0x00a49e40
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
extern "C" void* inlet_new(void* obj, void* target, t_symbol a, t_symbol b) throw(...);      // 0x00a49740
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
extern "C" void* symbolinlet_new(void* obj, t_symbol* p) throw(...);                        // 0x00a49ab0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* getbytes(int size, const char* name) throw(...);                           // 0x00a49610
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
void list_prepend_free(t_alist_obj* self);                                // 0x00a5cf20
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void vinlet_anything();                                               // 0x00a614e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* list_append_class = 0;                                    // 0x01675684
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* list_split_class = 0;                                     // 0x01675688
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* list_trim_class = 0;                                      // 0x0167568c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spAlistClass = 0;                                         // 0x01675690
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* list_prepend_class = 0;                                   // 0x01675694
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spListMessageClass = 0;                                   // 0x01675698
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gEmptySymbol;                                         // 0x0167589c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gListSymbol;                                          // 0x016758ac
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gAnythingSymbol;                                      // 0x016758cc
}
}
}
// ---- items of slice s00a5c460 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Audio { namespace Eapd { void alist_anything(t_alist* self, t_symbol sel, int argc, t_atom* argv); }}}  // 0x00a5c8e0 (stays in the slice: not this object's)

// ---- items of slice s00a5d3c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol_s00a5_d3c0 {
    const char* s_name;     // +0x00
    void* s_thing;          // +0x04
};
}
}
}
using EA::Audio::Eapd::t_symbol_s00a5_d3c0;
using EA::Audio::Eapd::t_symbol;
int class_addcreator(void* fn, const char* name, void* thing, int type, int extra);
void* g_listTrimClass_167568c;
void* g_listMessageClass_1675698;
void* g_newestObject_16753f4;
t_symbol_s00a5_d3c0 g_emptySymbol_167589c;         // "" symbol
t_symbol_s00a5_d3c0 g_listSymbol_16758ac;          // "list"
byte alist_setup();
byte list_append_setup();
byte list_prepend_setup();
byte list_split_setup();
byte list_trim_setup();
byte list_message_setup();
// ---- items of slice s00a5d3c0 end

// @ 0x00a5c860
namespace EA { namespace Audio { namespace Eapd {
void alist_list(t_alist* self, t_symbol sel, int argc, t_atom* argv)
{
    if (self->atoms != 0)
        EA::Audio::Eapd::freebytes(self->atoms, self->count * sizeof(t_atom));
    self->atoms = (t_atom*)getbytes(argc * sizeof(t_atom), "EAPd/t_list_atoms");
    if (self->atoms == 0) {
        self->count = 0;
        return;
    }
    self->count = argc;
    if (argc <= 0)
        return;
    t_atom* dst = self->atoms;
    for (int i = 0; i < argc; ++i)
        dst[i] = argv[i];
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c8e0
void EA::Audio::Eapd::alist_anything(t_alist* self, t_symbol sel, int argc, t_atom* argv)
{
    if (self->atoms != 0)
        freebytes(self->atoms, self->count * sizeof(t_atom));
    self->atoms = (t_atom*)getbytes((argc + 1) * sizeof(t_atom), "EAPd/t_list_atoms");
    if (self->atoms == 0) {
        self->count = 0;
        return;
    }
    self->count = argc + 1;
    self->atoms[0].a_type = 2;
    self->atoms[0].a_w.w_symbol = sel;
    t_atom* dst = self->atoms + 1;
    if (argc <= 0)
        return;
    for (int i = 0; i < argc; ++i)
        dst[i] = argv[i];
}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
struct ListAtom;
void * list_new(void *, EA::Audio::Eapd::t_symbol, int, ListAtom *);

// @ 0x00a5c980
namespace EA { namespace Audio { namespace Eapd {
byte alist_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "list inlet");
    spAlistClass = class_new(*s, 0, 0, 0xc, 0, 0);
    byte ok = (spAlistClass != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist(spAlistClass, (void*)alist_list);
    ok = ok & EA::Audio::Eapd::class_addanything(spAlistClass, (void*)alist_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

extern "C" unsigned char g_01675684[];
extern "C" unsigned char g_01675690[];
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];
extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
// @ 0x00a5c9e0
namespace EA { namespace Audio { namespace Eapd {
t_alist_obj* list_append_new(void* a, void* b, int argc, t_atom* argv)
{
    int t1003 = (int)pd_new((t_class*)(*(int*)g_01675684));
    if (t1003 != 0) {
        int t1011 = t1003 + 40;
        *(int*)t1011 = (int)(*(int*)g_01675690);
        *(int*)((char*)t1011 + 4) = 0;
        *(int*)((char*)t1011 + 8) = 0;
        alist_list((t_alist*)t1011, gListSymbol, argc, argv);
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)t1003, gListSymbol);
        inlet_new((void*)t1003, (void*)t1011, gEmptySymbol, gEmptySymbol);
    }
    return (t_alist_obj*)t1003;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// Pd's atoms_copy
static __forceinline void CopyAtoms(int argc, const t_atom* from, t_atom* to)
{
    int i;
    for (i = 0; i < argc; i++)
        to[i] = from[i];
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ca60
namespace EA { namespace Audio { namespace Eapd {
void list_append_list(t_alist_obj* x, t_symbol s, int argc, t_atom* argv)
{
    t_atom* outv;
    int outc = x->a.count + argc;

    if (outc < 100)
        outv = (t_atom*)_alloca(outc * sizeof(t_atom));
    else
        outv = (t_atom*)getbytes(outc * sizeof(t_atom), "EAPd/t_list_atoms");
    CopyAtoms(argc, argv, outv);
    CopyAtoms(x->a.count, x->a.atoms, outv + argc);
    outlet_list(x->outlet, gListSymbol, outc, outv);
    if (outc >= 100)
        EA::Audio::Eapd::freebytes(outv, outc * sizeof(t_atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cb40
namespace EA { namespace Audio { namespace Eapd {
void list_append_anything(t_alist_obj* x, t_symbol s, int argc, t_atom* argv)
{
    // The stored list is not written through outv or argv. __restrict on this first read gives retail's lea operand order.
    const t_alist* __restrict list = &x->a;
    t_atom* outv;
    int outc = list->count + argc + 1;
    if (outc < 100)
        outv = (t_atom*)_alloca(outc * sizeof(t_atom));
    else
        outv = (t_atom*)getbytes(outc * sizeof(t_atom), "EAPd/t_list_atoms");
    outv->a_type = 2;                     // the selector becomes the first element
    outv->a_w.w_symbol = s;
    CopyAtoms(argc, argv, outv + 1);
    CopyAtoms(x->a.count, x->a.atoms, outv + 1 + argc);
    outlet_list(x->outlet, gListSymbol, outc, outv);
    if (outc >= 100)
        EA::Audio::Eapd::freebytes(outv, outc * sizeof(t_atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cc30
namespace EA { namespace Audio { namespace Eapd {
byte list_append_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "list append");
    list_append_class = class_new(*s, (void*)list_append_new, (void*)list_prepend_free,
                                  0x34, 0, 9, 0);
    byte ok = (list_append_class != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist(list_append_class, (void*)list_append_list);
    ok = ok & EA::Audio::Eapd::class_addanything(list_append_class, (void*)list_append_anything);
    class_sethelpsymbol(list_append_class, gListSymbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ccb0
namespace EA { namespace Audio { namespace Eapd {
t_alist_obj* list_prepend_new(void* a, void* b, int argc, t_atom* argv)
{
    t_alist_obj* x = (t_alist_obj*)pd_new(list_prepend_class);
    if (x != 0) {
        t_alist* a = &x->a;
        a->cls = spAlistClass;
        a->count = 0;
        a->atoms = 0;
        alist_list(a, gListSymbol, argc, argv);
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gListSymbol);
        inlet_new(x, a, gEmptySymbol, gEmptySymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cd30
namespace EA { namespace Audio { namespace Eapd {
void list_prepend_list(t_alist_obj* x, t_symbol s, int argc, t_atom* argv)
{
    t_atom* outv;
    int outc = x->a.count + argc;

    if (outc < 100)
        outv = (t_atom*)_alloca(outc * sizeof(t_atom));
    else
        outv = (t_atom*)getbytes(outc * sizeof(t_atom), "EAPd/t_list_atoms");
    CopyAtoms(x->a.count, x->a.atoms, outv);
    CopyAtoms(argc, argv, outv + x->a.count);
    outlet_list(x->outlet, gListSymbol, outc, outv);
    if (outc >= 100)
        EA::Audio::Eapd::freebytes(outv, outc * sizeof(t_atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ce20
namespace EA { namespace Audio { namespace Eapd {
void list_prepend_anything(t_alist_obj* x, t_symbol s, int argc, t_atom* argv)
{
    t_atom* outv;
    int outc = x->a.count + argc + 1;

    if (outc < 100)
        outv = (t_atom*)_alloca(outc * sizeof(t_atom));
    else
        outv = (t_atom*)getbytes(outc * sizeof(t_atom), "EAPd/t_list_atoms");
    CopyAtoms(x->a.count, x->a.atoms, outv);
    outv[x->a.count].a_type = 2;
    outv[x->a.count].a_w.w_symbol = s;
    CopyAtoms(argc, argv, outv + x->a.count + 1);
    outlet_list(x->outlet, gListSymbol, outc, outv);
    if (outc >= 100)
        EA::Audio::Eapd::freebytes(outv, outc * sizeof(t_atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cf20
namespace EA { namespace Audio { namespace Eapd {
void list_prepend_free(t_alist_obj* self)
{
    if (self->a.atoms != 0)
        EA::Audio::Eapd::freebytes(self->a.atoms, self->a.count * sizeof(t_atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cf40
namespace EA { namespace Audio { namespace Eapd {
byte list_prepend_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "list prepend");
    list_prepend_class = class_new(*s, (void*)list_prepend_new, (void*)list_prepend_free,
                                   0x34, 0, 9, 0);
    byte ok = (list_prepend_class != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist(list_prepend_class, (void*)list_prepend_list);
    ok = ok & EA::Audio::Eapd::class_addanything(list_prepend_class, (void*)list_prepend_anything);
    class_sethelpsymbol(list_prepend_class, gListSymbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5cfc0
namespace EA { namespace Audio { namespace Eapd {
t_list_split* list_split_new(float split)
{
    t_list_split* x = (t_list_split*)pd_new(list_split_class);
    if (x != 0) {
        x->outlet1 = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gListSymbol);
        x->outlet2 = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gListSymbol);
        x->outlet3 = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gListSymbol);
        EA::Audio::Eapd::floatinlet_new((EA::Audio::Eapd::t_object*)x, &x->split);
        x->split = split;
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d040
namespace EA { namespace Audio { namespace Eapd {
void list_split_list(t_list_split* self, t_symbol sel, int argc, t_atom* argv)
{
    if (self != 0) {
        int i = (int)self->split;
        if (i < 0)
            i = 0;
        if (argc >= i) {
            outlet_list(self->outlet2, gListSymbol, argc - i, argv + i);
            outlet_list(self->outlet1, gListSymbol, i, argv);
        } else {
            outlet_list(self->outlet3, gListSymbol, argc, argv);
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d0d0
namespace EA { namespace Audio { namespace Eapd {
void list_split_anything(t_list_split* self, t_symbol sel, int argc, t_atom* argv)
{
    int n = argc + 1;
    int bytes = (argc + 1) * sizeof(t_atom);
    t_atom* buf;
    if (n < 100)
        buf = (t_atom*)_alloca(bytes);
    else
        buf = (t_atom*)getbytes(bytes, "EAPd/t_list_atoms");
    buf[0].a_type = 2;
    buf[0].a_w.w_symbol = sel;
    for (int i = 0; i < argc; ++i)
        buf[i + 1] = argv[i];
    list_split_list(self, gListSymbol, n, buf);
    if (n >= 100)
        EA::Audio::Eapd::freebytes(buf, bytes);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d180
namespace EA { namespace Audio { namespace Eapd {
byte list_split_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "list split");
    list_split_class = class_new(*s, (void*)list_split_new, 0, 0x38, 0, 5, 0);
    byte ok = (list_split_class != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist(list_split_class, (void*)list_split_list);
    ok = ok & EA::Audio::Eapd::class_addanything(list_split_class, (void*)list_split_anything);
    class_sethelpsymbol(list_split_class, gListSymbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d200
namespace EA { namespace Audio { namespace Eapd {
t_list_trim* list_trim_new()
{
    t_list_trim* x = (t_list_trim*)pd_new(list_trim_class);
    if (x != 0)
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gListSymbol);
    return x;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- route/anything forwarders (slices s00a5d230, s00a5d5f0) ----
struct t_object_s5d230 {
    char pad[0xc];
    EA::Audio::Eapd::t_outlet* mpOutlet;  // +0x0c
};

// @ 0x00a5d230
namespace EA { namespace Audio { namespace Eapd {
void list_trim_list(t_object_s5d230* x, t_symbol s, int argc, t_atom* argv)
{
    if (argc >= 1 && argv[0].a_type == 2) {
        outlet_anything(x->mpOutlet, argv[0].a_w.w_symbol, argc - 1, argv + 1);
    } else {
        outlet_list(x->mpOutlet, gListSymbol, argc, argv);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d290
namespace EA { namespace Audio { namespace Eapd {
byte list_trim_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "list trim");
    list_trim_class = class_new(*s, (void*)list_trim_new, 0, 0x28, 0, 0);
    byte ok = (list_trim_class != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist(list_trim_class, (void*)list_trim_list);
    ok = ok & EA::Audio::Eapd::class_addanything(list_trim_class, (void*)vinlet_anything);
    class_sethelpsymbol(list_trim_class, gListSymbol);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d310
namespace EA { namespace Audio { namespace Eapd {
t_list_message* list_message_new(t_symbol sel)
{
    t_list_message* x = (t_list_message*)pd_new(spListMessageClass);
    if (x != 0) {
        x->sel = sel;
        symbolinlet_new(x, &x->sel);
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object *)x, gAnythingSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d360
namespace EA { namespace Audio { namespace Eapd {
void list_message_list(t_list_message* self, t_symbol sel, int argc, t_atom* argv)
{
    if (gEmptySymbol.mHash != self->sel.mHash) {
        EA::Audio::Eapd::outlet_anything((EA::Audio::Eapd::t_outlet*)self->outlet, self->sel, argc, argv);
    } else if (argc > 0 && argv[0].a_type == 2) {
        EA::Audio::Eapd::outlet_anything((EA::Audio::Eapd::t_outlet*)self->outlet, argv[0].a_w.w_symbol, argc - 1, argv + 1);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5d3c0
byte list_message_setup()
{
    EA::Audio::Eapd::t_symbol local;
    EA::Audio::Eapd::t_symbol* s = EA::Audio::Eapd::gensym(&local, "list message");
    g_listMessageClass_1675698 = EA::Audio::Eapd::class_new(*s, (void*)EA::Audio::Eapd::list_message_new,
                                                           0, 0x30, 0, 6, 0);
    byte ok = (g_listMessageClass_1675698 != 0) & 1;
    ok = ok & EA::Audio::Eapd::class_addlist((EA::Audio::Eapd::t_class *)g_listMessageClass_1675698, (void*)EA::Audio::Eapd::list_message_list);
    EA::Audio::Eapd::class_sethelpsymbol((EA::Audio::Eapd::t_class*)g_listTrimClass_167568c,
                                         *(EA::Audio::Eapd::t_symbol*)&g_listSymbol_16758ac);
    return ok;
}

// The list object's symbol and atoms, passed by value / by pointer as in Pure Data.
struct ListAtom {               // t_atom, 0x0c
    int      a_type;            // +0x00 (1 = float, 2 = symbol)
    t_symbol a_symbol;          // +0x04
};

// Pd's atom_getsymbolarg
static __forceinline const t_symbol& GetSymbolArg(int n, int argc, const ListAtom* argv)
{
    if (n < argc && argv[n].a_type == 2)
        return argv[n].a_symbol;
    return EA::Audio::Eapd::gEmptySymbol;
}

// @ 0x00a5d430
void* list_new(void*, t_symbol s, int argc, ListAtom* argv)
{
    t_symbol tmp;

    if (argc && argv[0].a_type == 2) {
        t_symbol s2 = argv[0].a_symbol;
        if (s2.mHash == EA::Audio::Eapd::gensym(&tmp, "append")->mHash)
            g_newestObject_16753f4 = EA::Audio::Eapd::list_append_new((void*)s.mHash, (void*)s.mpName, argc - 1, (EA::Audio::Eapd::t_atom*)(argv + 1));
        else if (s2.mHash == EA::Audio::Eapd::gensym(&tmp, "prepend")->mHash)
            g_newestObject_16753f4 = EA::Audio::Eapd::list_prepend_new((void*)s.mHash, (void*)s.mpName, argc - 1, (EA::Audio::Eapd::t_atom*)(argv + 1));
        else if (s2.mHash == EA::Audio::Eapd::gensym(&tmp, "split")->mHash)
            g_newestObject_16753f4 = EA::Audio::Eapd::list_split_new(atom_getfloat_at(1, argc, (Atom *)argv));
        else if (s2.mHash == EA::Audio::Eapd::gensym(&tmp, "trim")->mHash)
            g_newestObject_16753f4 = EA::Audio::Eapd::list_trim_new();
        else if (s2.mHash == EA::Audio::Eapd::gensym(&tmp, "message")->mHash)
            g_newestObject_16753f4 = EA::Audio::Eapd::list_message_new(GetSymbolArg(1, argc, argv));
        else
            g_newestObject_16753f4 = 0;
    } else {
        g_newestObject_16753f4 = EA::Audio::Eapd::list_append_new((void*)s.mHash, (void*)s.mpName, argc, (EA::Audio::Eapd::t_atom*)argv);
    }
    return g_newestObject_16753f4;
}

extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
namespace EA { namespace Audio { namespace Eapd { bool class_addcreator(void* fn, t_symbol sel, int t0, int t1); } } }  // 0x00a48e00
// @ 0x00a5d5a0
namespace EA {
namespace Audio {
namespace Eapd {
bool x_list_setup()
{
    bool il2c_ok = true;
    il2c_ok &= ((bool (__cdecl*)())&alist_setup)();
    il2c_ok &= ((bool (__cdecl*)())&list_append_setup)();
    il2c_ok &= ((bool (__cdecl*)())&list_prepend_setup)();
    il2c_ok &= ((bool (__cdecl*)())&list_split_setup)();
    il2c_ok &= ((bool (__cdecl*)())&list_trim_setup)();
    il2c_ok &= ((bool (__cdecl*)())&::list_message_setup)();
    il2c_ok &= class_addcreator((void*)&list_new, gListSymbol, 9, 0);
    return il2c_ok;
}
}
}
}  // namespace EA::Audio::Eapd

// globals this file uses, with the values the game starts with
namespace EA { namespace Audio { namespace Eapd { t_symbol gListSymbol; } } }  // 0x016758ac
namespace EA { namespace Audio { namespace Eapd { t_symbol gAnythingSymbol; } } }  // 0x016758cc
