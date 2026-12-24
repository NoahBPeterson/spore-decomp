// src/game/SPAudio/eapdconnective.cpp -- migrated from slice(s) s00a5c460, s00a5b510, s00a5a590, s00a59690 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdconnective.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <malloc.h>
#include <intrin.h>
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addlist(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_object; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; }}}
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; }}}
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_outlet * outlet_new(EA::Audio::Eapd::t_object *, EA::Audio::Eapd::t_symbol); }}}
namespace EA { namespace Audio { namespace Eapd { struct CollObject; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void CollSetKey(EA::Audio::Eapd::CollObject*, unsigned int, unsigned int) throw(...); } } }  // 0x00a57730
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_free(EA::Audio::Eapd::t_gobj*) throw(...); } } }  // 0x00a493d0
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_inlet* floatinlet_new(::EA::Audio::Eapd::t_object*, float*); } } }  // 0x00a49a00
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
extern "C" bool pd_bind(void*, ::EA::Audio::Eapd::t_symbol) throw(...);  // 0x00a67620
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
void pd_send_float(::EA::Audio::Eapd::t_symbol, float);  // 0x00a67230
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
#pragma intrinsic(_ReadWriteBarrier)

namespace EA {
namespace Audio {
namespace Eapd {

typedef unsigned char byte;
typedef void* t_method;
typedef void* t_newmethod;

struct t_class;
struct t_object;
struct t_outlet;

struct t_symbol {                // 0x08, passed by value in the message API
    union {
        uint32_t    mHash;       // +0x00
        const char* s_name0;     // +0x00 (legacy field alias used in route/pack/trigger drafts)
    };
    const char* mpName;          // +0x04
};

}}} using namespace ::EA::Audio::Eapd; struct Atom {                    // 0x0c
    int type;                    // +0x00 (1 = float, 2 = symbol)
    union {
        float    f;              // +0x04
        int      i;              // +0x04
        t_symbol sym;            // +0x04
    };
}; namespace EA { namespace Audio { namespace Eapd { using ::Atom;
struct t_atom;

struct t_outconnect {            // 0x08
    t_outconnect* oc_next;       // +0x00
    t_outlet*     oc_to;         // +0x04
};

struct t_outlet {                // 0x1c
    t_object*     o_owner;       // +0x00
    t_outlet*     o_next;        // +0x04
    t_outconnect* o_connections; // +0x08
    t_symbol      o_symfrom;     // +0x0c
    t_symbol      o_symto;       // +0x14
};

struct t_object {                // 0x28 base header for all Pd objects
    t_class*  te_class;          // +0x00
    void*     te_next;           // +0x04
    void*     te_inlet;          // +0x08
    t_outlet* te_outlet;         // +0x0c
    uint32_t  te_fields[6];      // +0x10 .. +0x27
};

struct SelectElement {           // 0x0c
    union {
        float    fKey;           // +0x00
        t_symbol sym;            // +0x00
    };
    t_outlet* mOutlet;           // +0x08
};

struct RouteElement {            // 0x0c
    union {
        float    key;            // +0x00
        t_symbol sym;            // +0x00
    };
    t_outlet* outlet;            // +0x08
};

struct OutElem {                 // 0x08
    int       type;              // +0x00
    t_outlet* outlet;            // +0x04
};

}}} using namespace ::EA::Audio::Eapd; struct t_pdfloat : t_object {    // 0x2c
    float x_f;                   // +0x28
}; namespace EA { namespace Audio { namespace Eapd { using ::t_pdfloat;

struct t_pdsymbol : t_object {   // 0x30
    t_symbol x_s;                // +0x28
};

struct t_send : t_object {       // 0x30
    t_symbol x_sym;              // +0x28
};

struct t_receive : t_object {    // 0x30
    t_symbol x_sym;              // +0x28
};

struct t_sel1 : t_object {       // 0x3c
    int x_type;                  // +0x28
    union {
        float    x_float;        // +0x2c
        t_symbol x_sym;          // +0x2c
    };
    t_outlet* x_hit;             // +0x34
    t_outlet* x_miss;            // +0x38
};

struct t_sel2 : t_object {       // 0x38
    int            x_type;       // +0x28
    int            x_nelement;   // +0x2c
    SelectElement* x_vec;        // +0x30
    t_outlet*      x_rejectout;  // +0x34
};

struct RouteObj : t_object {     // 0x38
    int           mode;          // +0x28 (1 = float keys)
    int           count;         // +0x2c
    RouteElement* elems;         // +0x30
    t_outlet*     outlet;        // +0x34
};

struct PackObj : t_object {      // 0x34
    int   count;                 // +0x28
    Atom* atoms;                 // +0x2c
    Atom* atoms2;                // +0x30
};

struct UnpackObj : t_object {    // 0x30
    int      count;              // +0x28
    OutElem* outs;               // +0x2c
};

struct TriggerObj : t_object {   // 0x30
    int      count;              // +0x28
    OutElem* outs;               // +0x2c
};

struct t_spigot : t_object {     // 0x30
    float     x_state;           // +0x28
    t_outlet* x_outlet;          // +0x2c
};

struct Gate : t_object {         // 0x34
    t_outlet** mOutlets;         // +0x28
    int        mOutCount;        // +0x2c
    float      mInit;            // +0x30
};

struct t_switch : t_object {     // 0x34
    t_spigot* x_spigots;         // +0x28
    int       x_count;           // +0x2c
    int       x_selected;        // +0x30
};

struct t_moses : t_object {      // 0x30
    t_outlet* x_out2;            // +0x28
    float     x_y;               // +0x2c
};

struct t_until : t_object {      // 0x30
    int x_run;                   // +0x28
    int x_count;                 // +0x2c
};

struct t_makefilename : t_object { // 0x30
    t_symbol x_sym;              // +0x28
};

struct t_swap : t_object {       // 0x34
    t_outlet* x_out2;            // +0x28
    float     x_f1;              // +0x2c
    float     x_f2;              // +0x30
};

struct t_change : t_object {     // 0x2c
    float value;                 // +0x28
};

struct t_vcommon {               // 0x0c
    t_class* c_class;            // +0x00
    int      refs;               // +0x04
    float    value;              // +0x08
};

struct t_value : t_object {      // 0x34
    t_symbol key;                // +0x28
    float*   value;              // +0x30
};

// ---- Retail globals ----
extern t_symbol gSymbolSymbol;      // 0x01675894
extern t_symbol gEmptySymbol;       // 0x0167589c
extern t_symbol gListSymbol;        // 0x016758ac
extern t_symbol gBangSymbol;        // 0x016758b4
extern t_symbol gFloatSymbol;       // 0x016758c4
extern t_symbol gAnythingSymbol;    // 0x016758cc

extern "C" int gOutletCount = 0;       // 0x0167545c
extern "C" void* pd_newest = 0;     // 0x016753f4

t_class* spMakefilenameClass = 0;// 0x01675628
t_class* spPdintClass = 0;       // 0x0167562c
t_class* spForwardClass = 0;     // 0x01675630
t_class* spValueClass = 0;       // 0x01675634
t_class* spTriggerClass = 0;     // 0x01675638
t_class* spUnpackClass = 0;      // 0x0167563c
t_class* spPdsymbolClass = 0;    // 0x01675640
t_class* spUntilClass = 0;       // 0x01675644
t_class* spReceiveClass = 0;     // 0x01675648
t_class* spMosesClass = 0;       // 0x0167564c
t_class* spChangeClass = 0;      // 0x01675650
t_class* spSendClass = 0;        // 0x01675654
t_class* spSwitchClass = 0;      // 0x01675658
t_class* gSelectClass = 0;       // 0x0167565c
t_class* gSelect2Class = 0;      // 0x01675660
t_class* spBangClass = 0;        // 0x01675664
t_class* spRouteClass = 0;       // 0x01675668
t_class* gPackClass = 0;         // 0x0167566c
t_class* spSpigotClass = 0;      // 0x01675670
t_class* spSwapClass = 0;        // 0x01675674
t_class* spPdfloatClass = 0;     // 0x01675678
t_class* spGateClass = 0;        // 0x0167567c
t_class* spVcommonClass = 0;     // 0x01675680

// ---- External Eapd runtime API ----
t_symbol* __cdecl gensym(t_symbol* buf, const char* name);                                  // 0x00a675f0
t_class*  __cdecl class_new(t_symbol name, void* newfn, void* freefn,
                            int size, int flags, int a1);                                   // 0x00a48e50
t_class*  __cdecl class_new(t_symbol name, void* newfn, void* freefn,
                            int size, int flags, int a1, int a2);                           // 0x00a48ea0
t_class*  __cdecl class_new(t_symbol name, void* newfn, void* freefn,
                            int size, int flags, int a1, int a2, int a3);                   // 0x00a48f00
bool      __cdecl class_addcreator(void* fn, t_symbol name, int a1);                  // 0x00a48db0
bool      __cdecl class_addcreator(void* fn, t_symbol name, int a1, int a2);          // 0x00a48e00
extern "C" byte      __cdecl FUN_00a47f10(t_class* c, t_method fn) throw(...);                                   // 0x00a47f10
extern "C" byte      __cdecl FUN_00a47f30(t_class* c, t_method fn) throw(...);                                // 0x00a47f30
extern "C" byte      __cdecl FUN_00a47f50(t_class* c, t_method fn) throw(...);                                 // 0x00a47f50
bool      __cdecl class_addmethod(t_class* c, void* fn, t_symbol name, int a1);          // 0x00a48a30
bool      __cdecl class_addmethod(t_class* c, void* fn, t_symbol name, int a1, int a2);  // 0x00a48a80

extern "C" void*     __cdecl pd_new(t_class* cls) throw(...);                                                     // 0x00a49390
extern "C" void*     __cdecl getbytes(int n, const char* tag) throw(...);                                         // 0x00a49610
t_class** __cdecl pd_findbyclass(t_symbol key, t_class* cls);                               // 0x00a671f0
extern "C" void      __cdecl sys_vgui_00a671b0(void* obj, uint32_t a, const char* b) throw(...);                           // 0x00a671b0

extern "C" void      __cdecl outlet_bang(t_outlet* out) throw(...);                                               // 0x00a49da0
void      __cdecl outlet_symbol(t_outlet* x, t_symbol s);                                                        // 0x00a49df0
extern "C" void      __cdecl outlet_list(t_outlet* out, t_symbol s, int argc, Atom* argv) throw(...);             // 0x00a49e40
void      __cdecl outlet_anything(t_outlet* x, t_symbol s, int argc, t_atom* argv);                               // 0x00a49eb0
void      __cdecl obj_list(t_object* x, t_symbol s, int argc, t_atom* argv);                                      // 0x00a49b40
inline void obj_list(t_object* x, t_symbol s, int argc, Atom* argv) { obj_list(x, s, argc, (t_atom*)argv); }
inline void outlet_anything(t_outlet* x, t_symbol s, int argc, Atom* argv) { outlet_anything(x, s, argc, (t_atom*)argv); }

extern "C" void*     __cdecl inlet_new(void* owner, void* dest, t_symbol s1, t_symbol s2) throw(...);             // 0x00a49740
extern "C" void*     __cdecl symbolinlet_new(void* obj, t_symbol* sp) throw(...);                                 // 0x00a49ab0

extern "C" void      __cdecl pd_send_bang(t_symbol sym) throw(...);                                               // 0x00a67210
extern "C" void      __cdecl pd_send_symbol(t_symbol sym, t_symbol val) throw(...);                               // 0x00a67250
extern "C" void      __cdecl pd_list_bindings(t_symbol sym, t_symbol s, int argc, Atom* argv) throw(...);         // 0x00a67280
extern "C" void      __cdecl pd_typedmess_bindings(t_symbol sym, t_symbol s, int argc, Atom* argv) throw(...);    // 0x00a672b0

float     __cdecl atom_getfloat(Atom* a);                                                   // 0x00a46760
extern "C" t_symbol* __cdecl atom_getsymbol(t_symbol* buf, Atom* a) throw(...);                                   // 0x00a46790
}}} float     __cdecl atom_getfloat_at(int i, int argc, Atom* argv); namespace EA { namespace Audio { namespace Eapd { using ::atom_getfloat_at;                            // 0x00a468f0
extern "C" t_symbol* __cdecl atom_getsymbol_at(t_symbol* buf, int i, int argc, Atom* argv) throw(...);            // 0x00a46950

// ---- External connective / shared helpers ----
void* pdint_new(float f);                                            // 0x00a598f0
void  pdint_bang(t_pdfloat* o);                                      // 0x00a59940
void  pdint_float(t_pdfloat* o, float v);                            // 0x00a599a0
void  stub_vgui(void* o);                                            // 0x00a4c2e0
extern "C" void  inlet_float_all(void* o, float f) throw(...);                             // 0x00a61460
void  vinlet_list();                                                 // 0x00a614b0
void  vinlet_anything();                                             // 0x00a614e0
void  route_anything(RouteObj* obj, t_symbol s, int argc, Atom* argv);// 0x00a5a690
void* unpack_new(t_symbol* s, int argc, Atom* argv);                 // 0x00a5aeb0
void* until_new();                                                   // 0x00a5bea0
byte change_setup();                                                 // 0x00a5c4d0 (in another EAPd object)

// ---- Forward declarations for functions defined in this file ----
t_pdfloat*  pdfloat_new(void* cls, float f, ...);                    // 0x00a59ab0
t_pdfloat*  pdfloat_new2(float f);                                   // 0x00a59b00
void        pdfloat_float(t_pdfloat* o, float v);                    // 0x00a59b50
void        pdfloat_bang(t_pdfloat* o);                              // 0x00a5c400
t_pdsymbol* pdsymbol_new(uint32_t unused, t_symbol s);               // 0x00a59c50
void        pdsymbol_symbol(t_pdsymbol* o);                          // 0x00a59ca0
void        pdsymbol_anything(t_pdsymbol* o, t_symbol s);            // 0x00a59cc0
t_object*   bang_new2();                                             // 0x00a59d70
extern "C" void        bang_bang(t_object* o) throw(...);                                  // 0x00a59db0
void        send_bang(t_send* o);                                    // 0x00a59e90
void        send_symbol(t_send* o, t_symbol s);                      // 0x00a59eb0
void        send_anything(t_send* o, t_symbol s, int argc, Atom* argv);// 0x00a59ed0
t_send*     send_new(t_symbol s);                                    // 0x00a59f00
void        send_float(t_send* o, float f);                          // 0x00a5a000
void        send_list(t_send* o, t_symbol s, int argc, Atom* argv);  // 0x00a5a020
t_send*     forward_new(t_symbol s);                                 // 0x00a5a050
extern "C" void        receive_symbol(t_receive* o, t_symbol s) throw(...);                // 0x00a5a140
t_receive*  receive_new(t_symbol s);                                 // 0x00a5a160
void        sel1_float(t_sel1* o, float v);                          // 0x00a5a280
void        sel1_symbol(t_sel1* o, t_symbol s);                      // 0x00a5a2f0
void        sel2_float(t_sel2* o, float v);                          // 0x00a5a330
void        sel2_symbol(t_sel2* o, t_symbol s);                      // 0x00a5a3c0
void*       select_new(t_symbol s, int argc, Atom* atoms); // 0x00a5a410
void        route_free(RouteObj* obj);                               // 0x00a5a960

__forceinline void outlet_float_list(t_outlet* lst, float v)
{
    if (++gOutletCount < 1000) {
        for (t_outconnect* oc = lst->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, v);
    }
    --gOutletCount;
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

// @ 0x00a59a10
namespace EA { namespace Audio { namespace Eapd {
byte pdint_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "int");
    spPdintClass = class_new(*sp, (t_newmethod)pdint_new, 0, 0x2c, 0, 5, 0);
    byte ok = (spPdintClass != 0) & 1;

    sp = gensym(&sym, "int");
    ok &= class_addcreator((t_newmethod)pdint_new, *sp, 5, 0);

    ok &= FUN_00a47f10(spPdintClass, (t_method)pdint_bang);
    ok &= FUN_00a47f30(spPdintClass, (t_method)pdint_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59ab0
namespace EA { namespace Audio { namespace Eapd {
t_pdfloat* pdfloat_new(void* cls, float f, ...)
{
    (void)cls;
    t_pdfloat* o = static_cast<t_pdfloat*>(pd_new(spPdfloatClass));
    if (o != 0)
    {
        o->x_f = f;
        _ReadWriteBarrier();
        EA::Audio::Eapd::outlet_new(o, gFloatSymbol);
        EA::Audio::Eapd::floatinlet_new(o, &o->x_f);
        pd_newest = o;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59b00
namespace EA { namespace Audio { namespace Eapd {
t_pdfloat* pdfloat_new2(float f)
{
    t_pdfloat* o = static_cast<t_pdfloat*>(pd_new(spPdfloatClass));
    if (o != 0)
    {
        o->x_f = f;
        _ReadWriteBarrier();
        EA::Audio::Eapd::outlet_new(o, gFloatSymbol);
        EA::Audio::Eapd::floatinlet_new(o, &o->x_f);
        pd_newest = o;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59b50
namespace EA { namespace Audio { namespace Eapd {
void pdfloat_float(t_pdfloat* o, float v)
{
    o->x_f = v;
    outlet_float_list(o->te_outlet, v);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59bb0
namespace EA { namespace Audio { namespace Eapd {
byte pdfloat_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "float");
    spPdfloatClass = class_new(*sp, (t_newmethod)pdfloat_new, 0, 0x2c, 0, 1, 0);
    byte ok = (spPdfloatClass != 0) & 1;

    sp = gensym(&sym, "float");
    ok &= class_addcreator((t_newmethod)pdfloat_new2, *sp, 5, 0);

    ok &= FUN_00a47f10(spPdfloatClass, (t_method)pdfloat_bang);
    ok &= FUN_00a47f30(spPdfloatClass, (t_method)pdfloat_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59c50
namespace EA { namespace Audio { namespace Eapd {
t_pdsymbol* pdsymbol_new(uint32_t unused, t_symbol s)
{
    (void)unused;
    t_pdsymbol* o = static_cast<t_pdsymbol*>(pd_new(spPdsymbolClass));
    if (o != 0)
    {
        t_symbol* sp = &o->x_s;
        sp->mHash = s.mHash;
        _ReadWriteBarrier();
        sp->mpName = s.mpName;
        EA::Audio::Eapd::outlet_new(o, gSymbolSymbol);
        symbolinlet_new(o, sp);
        pd_newest = o;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59ca0
namespace EA { namespace Audio { namespace Eapd {
void pdsymbol_symbol(t_pdsymbol* o)
{
    outlet_symbol(o->te_outlet, o->x_s);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59cc0
namespace EA { namespace Audio { namespace Eapd {
void pdsymbol_anything(t_pdsymbol* o, t_symbol s)
{
    o->x_s = s;
    outlet_symbol(o->te_outlet, s);
    _ReadWriteBarrier();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59cf0
namespace EA { namespace Audio { namespace Eapd {
byte pdsymbol_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "symbol");
    spPdsymbolClass = class_new(*sp, (t_newmethod)pdsymbol_new, 0, 0x30, 0, 2, 0);
    byte ok = (spPdsymbolClass != 0) & 1;

    ok &= FUN_00a47f10(spPdsymbolClass, (t_method)pdsymbol_symbol);
    ok &= FUN_00a47f50(spPdsymbolClass, (t_method)pdsymbol_anything);
    ok &= EA::Audio::Eapd::class_addanything(spPdsymbolClass, (t_method)pdsymbol_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59d70
namespace EA { namespace Audio { namespace Eapd {
t_object* bang_new2()
{
    t_object* o = static_cast<t_object*>(pd_new(spBangClass));
    if (o != 0)
    {
        EA::Audio::Eapd::outlet_new(o, gBangSymbol);
        pd_newest = o;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59db0
namespace EA { namespace Audio { namespace Eapd {
extern "C" void bang_bang(t_object* o) throw(...)
{
    outlet_bang(o->te_outlet);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59dc0
namespace EA { namespace Audio { namespace Eapd {
byte bang_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "bang");
    spBangClass = class_new(*sp, (t_newmethod)bang_new2, 0, 0x28, 0, 0);
    byte ok = (spBangClass != 0) & 1;

    sp = gensym(&sym, "bang");
    ok &= class_addcreator((t_newmethod)bang_new2, *sp, 0);

    ok &= FUN_00a47f10(spBangClass, (t_method)bang_bang);
    ok &= FUN_00a47f30(spBangClass, (t_method)bang_bang);
    ok &= FUN_00a47f50(spBangClass, (t_method)bang_bang);
    ok &= EA::Audio::Eapd::class_addlist(spBangClass, (t_method)bang_bang);
    ok &= EA::Audio::Eapd::class_addanything(spBangClass, (t_method)bang_bang);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59e90
namespace EA { namespace Audio { namespace Eapd {
void send_bang(t_send* o)
{
    pd_send_bang(o->x_sym);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59eb0
namespace EA { namespace Audio { namespace Eapd {
void send_symbol(t_send* o, t_symbol s)
{
    pd_send_symbol(o->x_sym, s);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59ed0
namespace EA { namespace Audio { namespace Eapd {
void send_anything(t_send* o, t_symbol s, int argc, Atom* argv)
{
    pd_typedmess_bindings(o->x_sym, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59f00
namespace EA { namespace Audio { namespace Eapd {
t_send* send_new(t_symbol s)
{
    t_send* o = static_cast<t_send*>(pd_new(spSendClass));
    if (o != 0)
    {
        o->x_sym.mHash = s.mHash;
        _ReadWriteBarrier();
        o->x_sym.mpName = s.mpName;
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a59f30
namespace EA { namespace Audio { namespace Eapd {
byte send_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "send");
    spSendClass = class_new(*sp, (t_newmethod)send_new, 0, 0x30, 0, 6, 0);
    byte ok = (spSendClass != 0) & 1;

    sp = gensym(&sym, "send");
    ok &= class_addcreator((t_newmethod)send_new, *sp, 6, 0);

    ok &= FUN_00a47f10(spSendClass, (t_method)send_bang);
    ok &= FUN_00a47f30(spSendClass, (t_method)send_float);
    ok &= FUN_00a47f50(spSendClass, (t_method)send_symbol);
    ok &= EA::Audio::Eapd::class_addlist(spSendClass, (t_method)send_list);
    ok &= EA::Audio::Eapd::class_addanything(spSendClass, (t_method)send_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a000
namespace EA { namespace Audio { namespace Eapd {
void send_float(t_send* o, float f)
{
    pd_send_float(o->x_sym, f);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a020
namespace EA { namespace Audio { namespace Eapd {
void send_list(t_send* o, t_symbol s, int argc, Atom* argv)
{
    pd_list_bindings(o->x_sym, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a050
namespace EA { namespace Audio { namespace Eapd {
t_send* forward_new(t_symbol s)
{
    t_send* o = static_cast<t_send*>(pd_new(spForwardClass));
    if (o != 0)
    {
        o->x_sym = s;
        if (symbolinlet_new(o, &o->x_sym) == 0)
        {
            EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)o);
            o = 0;
        }
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a0a0
namespace EA { namespace Audio { namespace Eapd {
byte forward_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "forward");
    spForwardClass = class_new(*sp, (t_newmethod)forward_new, 0, 0x30, 0, 6, 0);
    byte ok = (spForwardClass != 0) & 1;

    ok &= FUN_00a47f10(spForwardClass, (t_method)send_bang);
    ok &= FUN_00a47f30(spForwardClass, (t_method)send_float);
    ok &= FUN_00a47f50(spForwardClass, (t_method)send_symbol);
    ok &= EA::Audio::Eapd::class_addlist(spForwardClass, (t_method)send_list);
    ok &= EA::Audio::Eapd::class_addanything(spForwardClass, (t_method)send_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a140
namespace EA { namespace Audio { namespace Eapd {
extern "C" void receive_symbol(t_receive* o, t_symbol s) throw(...)
{
    outlet_symbol(o->te_outlet, s);
    _ReadWriteBarrier();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a160
namespace EA { namespace Audio { namespace Eapd {
t_receive* receive_new(t_symbol s)
{
    t_receive* o = static_cast<t_receive*>(pd_new(spReceiveClass));
    if (o != 0)
    {
        o->x_sym = s;
        pd_bind(o, s);
        EA::Audio::Eapd::outlet_new(o, gEmptySymbol);
    }
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a1b0
namespace EA { namespace Audio { namespace Eapd {
byte receive_setup()
{
    t_symbol sym;

    t_symbol* sp = gensym(&sym, "receive");
    spReceiveClass = class_new(*sp, (t_newmethod)receive_new, (t_method)stub_vgui, 0x30, 8, 6, 0);
    byte ok = (spReceiveClass != 0) & 1;

    sp = gensym(&sym, "receive");
    ok &= class_addcreator((t_newmethod)receive_new, *sp, 6, 0);

    ok &= FUN_00a47f10(spReceiveClass, (t_method)bang_bang);
    ok &= FUN_00a47f30(spReceiveClass, (t_method)inlet_float_all);
    ok &= FUN_00a47f50(spReceiveClass, (t_method)receive_symbol);
    ok &= EA::Audio::Eapd::class_addlist(spReceiveClass, (t_method)vinlet_list);
    ok &= EA::Audio::Eapd::class_addanything(spReceiveClass, (t_method)vinlet_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a280
namespace EA { namespace Audio { namespace Eapd {
void sel1_float(t_sel1* o, float v)
{
    if (o->x_type == 1 && v == o->x_float)
    {
        outlet_bang(o->x_hit);
        return;
    }
    outlet_float_list(o->x_miss, v);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a2f0
namespace EA { namespace Audio { namespace Eapd {
void sel1_symbol(t_sel1* o, t_symbol s)
{
    if (o->x_type == 2 && s.mHash == o->x_sym.mHash)
    {
        outlet_bang(o->x_hit);
        return;
    }
    outlet_symbol(o->x_miss, s);
    _ReadWriteBarrier();
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a330
namespace EA { namespace Audio { namespace Eapd {
void sel2_float(t_sel2* o, float v)
{
    if (o->x_type == 1)
    {
        int n = o->x_nelement;
        SelectElement* e = o->x_vec;
        while (n != 0)
        {
            --n;
            if (e->fKey == v)
            {
                outlet_bang(e->mOutlet);
                return;
            }
            ++e;
        }
    }
    outlet_float_list(o->x_rejectout, v);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a3c0
namespace EA { namespace Audio { namespace Eapd {
void sel2_symbol(t_sel2* o, t_symbol s)
{
    if (o->x_type == 2)
    {
        int n = o->x_nelement;
        SelectElement* e = o->x_vec;
        while (n != 0)
        {
            --n;
            if (e->sym.mHash == s.mHash)
            {
                outlet_bang(e->mOutlet);
                return;
            }
            ++e;
        }
    }
    outlet_symbol(o->x_rejectout, s);
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// Pd's SETFLOAT / SETSYMBOL
static __forceinline void SetFloat(Atom* pAtom, float f)
{
    pAtom->type = 1;
    pAtom->f = f;
}

static __forceinline void SetSymbol(Atom* pAtom, const t_symbol& sym)
{
    pAtom->type = 2;
    pAtom->sym = sym;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a410
namespace EA { namespace Audio { namespace Eapd {
void* select_new(t_symbol, int argc, Atom* argv)
{
    Atom a;

    if (argc == 0) {
        argc = 1;
        SetFloat(&a, 0.0f);
        argv = &a;
    }
    if (argc == 1) {
        t_sel1* x = static_cast<t_sel1*>(pd_new(gSelectClass));
        if (x) {
            *reinterpret_cast<Atom*>(&x->x_type) = *argv;
            x->x_hit = EA::Audio::Eapd::outlet_new(x, gBangSymbol);
            if (argv->type == 1) {
                EA::Audio::Eapd::floatinlet_new(x, &x->x_float);
                x->x_miss = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
            } else {
                symbolinlet_new(x, &x->x_sym);
                x->x_miss = EA::Audio::Eapd::outlet_new(x, gSymbolSymbol);
            }
        }
        return x;
    }

    int n;
    SelectElement* e;
    t_symbol tmp;
    t_sel2* x = static_cast<t_sel2*>(pd_new(gSelect2Class));
    if (x) {
        x->x_nelement = argc;
        x->x_vec = static_cast<SelectElement*>(getbytes(argc * sizeof(SelectElement), "EAPd/t_selectelement"));
        x->x_type = argv[0].type;
        for (n = 0, e = x->x_vec; n < argc; n++, e++) {
            e->mOutlet = EA::Audio::Eapd::outlet_new(x, gBangSymbol);
            if ((x->x_type = argv->type) == 1)
                e->fKey = atom_getfloat_at(n, argc, argv);
            else
                e->sym = *atom_getsymbol_at(&tmp, n, argc, argv);
        }
        x->x_rejectout = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a590
namespace EA { namespace Audio { namespace Eapd {
byte select_setup()
{
    t_symbol sym;
    gSelectClass = class_new(*gensym(&sym, "select"), 0, 0, 0x3c, 0, 0);
    byte ok = (gSelectClass != 0) & 1;
    ok &= FUN_00a47f30(gSelectClass, (t_method)sel1_float);
    ok &= FUN_00a47f50(gSelectClass, (t_method)sel1_symbol);
    gSelect2Class = class_new(*gensym(&sym, "select"), 0, (t_method)route_free, 0x38, 0, 0);
    ok &= (gSelect2Class != 0);
    ok &= FUN_00a47f30(gSelect2Class, (t_method)sel2_float);
    ok &= FUN_00a47f50(gSelect2Class, (t_method)sel2_symbol);
    ok &= class_addcreator((t_newmethod)select_new, *gensym(&sym, "select"), 9, 0);
    ok &= class_addcreator((t_newmethod)select_new, *gensym(&sym, "sel"), 9, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
struct t_symbol_s54f60 { int a; int b; };

// ---- shared Pd list helpers (slices s00a5a690, s00a5d230) ----
struct t_atom_s5a690 { int a_type; t_symbol_s54f60 a_sym; };

struct t_outlet_s5a690;

extern "C" t_symbol_s54f60 g_16758ac;

extern "C" void __cdecl FUN_00a49eb0(t_outlet_s5a690* o, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv);

extern "C" void __cdecl FUN_00a49e40(t_outlet_s5a690* o, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv);

struct RouteEntry_s5a690 {
    int mKey;                   // +0x00
    int mPad;                   // +0x04
    t_outlet_s5a690* mpOutlet;  // +0x08
};

struct t_object_s5a690 {
    char pad[0x28];
    int mMode;                  // +0x28
    int mCount;                 // +0x2c
    RouteEntry_s5a690* mpEntries;  // +0x30
    t_outlet_s5a690* mpReject;     // +0x34
};

// @ 0x00a5a690
extern "C" void __cdecl FUN_00a5a690(t_object_s5a690* x, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv)
{
    if (x->mMode == 2) {
        int n = x->mCount;
        RouteEntry_s5a690* e = x->mpEntries;
        if (n) {
            do {
                --n;
                if (e->mKey == s.a) {
                    if (argc > 0 && argv[0].a_type == 2) {
                        FUN_00a49eb0(e->mpOutlet, argv[0].a_sym, argc - 1, argv + 1);
                    } else {
                        FUN_00a49e40(e->mpOutlet, g_16758ac, argc, argv);
                    }
                    return;
                }
                ++e;
            } while (n);
        }
    }
    FUN_00a49eb0(x->mpReject, s, argc, argv);
}

// @ 0x00a5a730
namespace EA { namespace Audio { namespace Eapd {
void route_list(RouteObj* obj, t_symbol s, int argc, Atom* argv)
{
    (void)s;
    if (obj->mode == 1) {
        if (argc == 0)
            return;
        float key = atom_getfloat(argv);
        RouteElement* e = obj->elems;
        int n = obj->count;
        while (n-- != 0) {
            if (e->key == key) {
                if (argc > 1 && argv[1].type == 2) {
                    outlet_anything(e->outlet, argv[1].sym, argc - 2, argv + 2);
                    return;
                }
                outlet_list(e->outlet, gListSymbol, argc - 1, argv + 1);
                return;
            }
            e++;
        }
    } else if (argc < 2) {
        if (argc == 0) {
            RouteElement* e = obj->elems;
            int n = obj->count;
            while (n-- != 0) {
                if (e->sym.mHash == gBangSymbol.mHash) {
                    outlet_bang(e->outlet);
                    return;
                }
                e++;
            }
        } else if (argv->type == 1) {
            RouteElement* e = obj->elems;
            int n = obj->count;
            while (n-- != 0) {
                if (e->sym.mHash == gFloatSymbol.mHash) {
                    float f = argv->f;
                    t_outlet* out = e->outlet;
                    gOutletCount++;
                    if (gOutletCount < 1000) {
                        for (t_outconnect* d = out->o_connections; d != 0; d = d->oc_next)
                            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)d->oc_to, f);
                    }
                    gOutletCount--;
                    return;
                }
                e++;
            }
        } else {
            RouteElement* e = obj->elems;
            int n = obj->count;
            while (n-- != 0) {
                if (e->sym.mHash == gSymbolSymbol.mHash) {
                    outlet_symbol(e->outlet, argv->sym);
                    return;
                }
                e++;
            }
        }
    } else {
        RouteElement* e = obj->elems;
        int n = obj->count;
        while (n-- != 0) {
            if (e->sym.mHash == gListSymbol.mHash) {
                if (argc > 0 && argv->type == 2) {
                    outlet_anything(e->outlet, argv->sym, argc - 1, argv + 1);
                    return;
                }
                outlet_list(e->outlet, gListSymbol, argc, argv);
                return;
            }
            e++;
        }
    }
    outlet_list(obj->outlet, gListSymbol, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a960
namespace EA { namespace Audio { namespace Eapd {
void route_free(RouteObj* obj)
{
    EA::Audio::Eapd::freebytes(obj->elems, obj->count * sizeof(RouteElement));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5a980
namespace EA { namespace Audio { namespace Eapd {
void* route_new(t_symbol s, int argc, Atom* argv)
{
    (void)s;
    RouteObj* obj = static_cast<RouteObj*>(pd_new(spRouteClass));
    if (obj == 0)
        return 0;
    Atom def[1];
    if (argc == 0) {
        argc = 1;
        argv = def;
        def[0].type = 1;
        def[0].f = 0.0f;
    }
    obj->mode = argv->type;
    obj->count = argc;
    obj->elems = static_cast<RouteElement*>(getbytes(argc * sizeof(RouteElement), "EAPd/t_routeelement"));
    for (int i = 0; i < argc; i++) {
        RouteElement* e = &obj->elems[i];
        e->outlet = EA::Audio::Eapd::outlet_new(obj, gListSymbol);
        if (obj->mode == 1) {
            e->key = atom_getfloat_at(i, argc, argv);
        } else {
            t_symbol tmp;
            e->sym = *atom_getsymbol_at(&tmp, i, argc, argv);
        }
    }
    obj->outlet = EA::Audio::Eapd::outlet_new(obj, gListSymbol);
    return obj;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5aa70
namespace EA { namespace Audio { namespace Eapd {
byte route_setup()
{
    t_symbol sym;
    spRouteClass = class_new(*gensym(&sym, "route"), (t_newmethod)route_new, (t_method)route_free, 0x38, 0, 9, 0);
    byte ok = (spRouteClass != 0) & 1;
    ok &= EA::Audio::Eapd::class_addlist(spRouteClass, (t_method)route_list);
    ok &= EA::Audio::Eapd::class_addanything(spRouteClass, (t_method)route_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5aae0
namespace EA { namespace Audio { namespace Eapd {
void* pack_new(t_symbol, int argc, Atom* argv)
{
    PackObj* obj = static_cast<PackObj*>(pd_new(gPackClass));
    if (obj) {
        Atom def[2];
        if (!argc) {
            argv = def;
            argc = 2;
            SetFloat(&def[0], 0.0f);
            SetFloat(&def[1], 0.0f);
        }
        obj->count = argc;
        obj->atoms = static_cast<Atom*>(getbytes(argc * sizeof(Atom), "EAPd/t_pack_atoms"));
        obj->atoms2 = static_cast<Atom*>(getbytes(argc * sizeof(Atom), "EAPd/t_pack_atoms"));

        int i;
        Atom* vp;
        Atom* ap;
        for (i = 0, vp = obj->atoms, ap = argv; i < argc; i++, ap++, vp++) {
            if (ap->type == 1) {
                *vp = *ap;
                if (i)
                    EA::Audio::Eapd::floatinlet_new(obj, &vp->f);
            } else if (ap->type == 2) {
                const char c = *ap->sym.mpName;
                if (c == 's' || c == 'S') {
                    SetSymbol(vp, gSymbolSymbol);
                    if (i)
                        symbolinlet_new(obj, &vp->sym);
                } else {
                    SetFloat(vp, 0.0f);
                    if (i)
                        EA::Audio::Eapd::floatinlet_new(obj, &vp->f);
                }
            }
        }
        EA::Audio::Eapd::outlet_new(obj, gListSymbol);
    }
    return obj;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ac40
namespace EA { namespace Audio { namespace Eapd {
void pack_bang(PackObj* obj)
{
    int alloc = 0;
    int size = obj->count * sizeof(Atom);
    Atom* list;
    if (!obj->atoms2) {
        list = static_cast<Atom*>(getbytes(size, "EAPd/t_pack_atoms"));
        alloc = 1;
    } else {
        list = obj->atoms2;
        obj->atoms2 = 0;
    }
    memcpy(list, obj->atoms, size);
    outlet_list(obj->te_outlet, gListSymbol, obj->count, list);
    if (alloc)
        EA::Audio::Eapd::freebytes(list, size);
    else
        obj->atoms2 = list;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5acc0
namespace EA { namespace Audio { namespace Eapd {
void pack_float(PackObj* obj, float f)
{
    Atom* a = obj->atoms;
    if (a->type == 1) {
        a->f = f;
        pack_bang(obj);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ace0
namespace EA { namespace Audio { namespace Eapd {
void pack_symbol(PackObj* obj, t_symbol s)
{
    Atom* a = obj->atoms;
    if (a->type == 2) {
        a->sym = s;
        pack_bang(obj);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ad10
namespace EA { namespace Audio { namespace Eapd {
void pack_list(PackObj* obj, t_symbol s, int argc, Atom* argv)
{
    obj_list(obj, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ad40
namespace EA { namespace Audio { namespace Eapd {
void pack_anything(PackObj* obj, t_symbol s, int argc, Atom* argv)
{
    int size = (argc * 3 + 3) * 4;
    Atom* list = static_cast<Atom*>(getbytes(size, "EAPd/t_pack_atoms"));
    for (int i = 0; i < argc; i++)
        list[i + 1] = argv[i];
    list[0].type = 2;
    list[0].sym = s;
    obj_list(obj, gListSymbol, argc + 1, list);
    EA::Audio::Eapd::freebytes(list, size);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5add0
namespace EA { namespace Audio { namespace Eapd {
void pack_free(PackObj* obj)
{
    EA::Audio::Eapd::freebytes(obj->atoms, obj->count * sizeof(Atom));
    EA::Audio::Eapd::freebytes(obj->atoms2, obj->count * sizeof(Atom));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ae10
namespace EA { namespace Audio { namespace Eapd {
byte pack_setup()
{
    t_symbol sym;
    gPackClass = class_new(*gensym(&sym, "pack"), (t_newmethod)pack_new, (t_method)pack_free, 0x34, 0, 9, 0);
    byte ok = (gPackClass != 0) & 1;
    ok &= FUN_00a47f10(gPackClass, (t_method)pack_bang);
    ok &= FUN_00a47f30(gPackClass, (t_method)pack_float);
    ok &= FUN_00a47f50(gPackClass, (t_method)pack_symbol);
    ok &= EA::Audio::Eapd::class_addlist(gPackClass, (t_method)pack_list);
    ok &= EA::Audio::Eapd::class_addanything(gPackClass, (t_method)pack_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- float inlet object factories (slices s00a54f60 / s00a55090) ----
struct t_class_s54f60;

struct t_object_s54f60 {
    char pad[0x28];
    float mValue;       // +0x28
    float mInlet;       // +0x2c
};

extern "C" t_symbol_s54f60 g_16758c4;

extern "C" t_object_s54f60* __cdecl FUN_00a49390(t_class_s54f60* c);

extern "C" void* __cdecl FUN_00a49d30(t_object_s54f60* x, t_symbol_s54f60 s);

// ---- unpack (slice s00a5aeb0) ----
struct t_symbol_s5aeb0 { int a; const char* b; };

struct t_atom_s5aeb0 { int a_type; union { t_symbol_s5aeb0 a_sym; float a_float; }; };

struct UnpackOut_s5aeb0 {
    int mType;              // +0x00
    void* mpOutlet;         // +0x04
};

struct t_object_s5aeb0 {
    char pad[0x28];
    int mCount;             // +0x28
    UnpackOut_s5aeb0* mpOuts;   // +0x2c
};

extern "C" t_class_s54f60* g_167563c;

extern "C" t_symbol_s54f60 g_1675894;

extern "C" void* __cdecl FUN_00a49610(int n, const char* name);

// @ 0x00a5aeb0
extern "C" t_object_s54f60* __cdecl FUN_00a5aeb0(t_symbol_s5aeb0 s, int argc, t_atom_s5aeb0* argv)
{
    t_object_s54f60* x = FUN_00a49390(g_167563c);
    if (x) {
        t_object_s5aeb0* u = (t_object_s5aeb0*)x;
        t_atom_s5aeb0 defaults[2];
        if (argc == 0) {
            argv = defaults;
            argc = 2;
            defaults[0].a_type = 1;
            defaults[0].a_float = 0.0f;
            defaults[1].a_type = 1;
            defaults[1].a_float = 0.0f;
        }
        u->mCount = argc;
        UnpackOut_s5aeb0* out = u->mpOuts = (UnpackOut_s5aeb0*)FUN_00a49610(argc * 8, "EAPd/t_unpackout");
        for (int i = 0; i < argc; ++i) {
            if (argv->a_type == 2) {
                char c = *argv->a_sym.b;
                if (c == 's' || c == 'S') {
                    out->mType = 2;
                    out->mpOutlet = FUN_00a49d30(x, g_1675894);
                } else {
                    out->mType = 1;
                    out->mpOutlet = FUN_00a49d30(x, g_16758c4);
                }
            } else {
                out->mType = 1;
                out->mpOutlet = FUN_00a49d30(x, g_16758c4);
            }
            ++out;
            ++argv;
        }
    }
    return x;
}

// @ 0x00a5afa0
namespace EA { namespace Audio { namespace Eapd {
void unpack_list(UnpackObj* obj, t_symbol s, int argc, Atom* argv)
{
    (void)s;
    if (argc > obj->count)
        argc = obj->count;
    OutElem* e = &obj->outs[argc - 1];
    int n = argc;
    Atom* a = &argv[argc - 1];
    while (n != 0) {
        n--;
        if (e->type == a->type) {
            if (e->type == 1) {
                float f = a->f;
                t_outlet* out = e->outlet;
                gOutletCount++;
                if (gOutletCount < 1000) {
                    for (t_outconnect* d = out->o_connections; d != 0; d = d->oc_next)
                        EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)d->oc_to, f);
                }
                gOutletCount--;
            } else if (e->type == 2) {
                outlet_symbol(e->outlet, a->sym);
            }
        }
        e--;
        a--;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b070
namespace EA { namespace Audio { namespace Eapd {
void unpack_anything(UnpackObj* obj, t_symbol s, int argc, Atom* argv)
{
    int size = (argc * 3 + 3) * 4;
    Atom* list = static_cast<Atom*>(getbytes(size, "EAPd/t_unpack_atoms"));
    for (int i = 0; i < argc; i++)
        list[i + 1] = argv[i];
    list[0].type = 2;
    list[0].sym = s;
    unpack_list(obj, gListSymbol, argc + 1, list);
    EA::Audio::Eapd::freebytes(list, size);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b100
namespace EA { namespace Audio { namespace Eapd {
void unpack_free(UnpackObj* obj)
{
    EA::Audio::Eapd::freebytes(obj->outs, obj->count * sizeof(OutElem));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b120
namespace EA { namespace Audio { namespace Eapd {
byte unpack_setup()
{
    t_symbol sym;
    spUnpackClass = class_new(*gensym(&sym, "unpack"), (t_newmethod)unpack_new, (t_method)unpack_free,
                              0x30, 0, 9, 0);
    byte ok = (spUnpackClass != 0) & 1;
    ok &= EA::Audio::Eapd::class_addlist(spUnpackClass, (t_method)unpack_list);
    ok &= EA::Audio::Eapd::class_addanything(spUnpackClass, (t_method)unpack_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b190
namespace EA { namespace Audio { namespace Eapd {
void* trigger_new(t_symbol, int argc, Atom* argv)
{
    TriggerObj* x = static_cast<TriggerObj*>(pd_new(spTriggerClass));
    if (x) {
        Atom defarg[2];
        Atom* ap;
        OutElem* u;
        int i;

        if (!argc) {
            argv = defarg;
            argc = 2;
            SetSymbol(&defarg[0], gBangSymbol);
            SetSymbol(&defarg[1], gBangSymbol);
        }
        x->count = argc;
        x->outs = static_cast<OutElem*>(getbytes(argc * sizeof(OutElem), "EAPd/t_triggerout"));
        for (i = 0, ap = argv, u = x->outs; i < argc; u++, ap++, i++) {
            char c;
            if (ap->type == 2)
                c = ap->sym.mpName[0];
            else if (ap->type == 1)
                c = 'f';
            else
                c = 0;

            switch (c) {
            case 'f':
            case 'F':
                u->type = 1;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
                break;
            case 'b':
            case 'B':
                u->type = 0;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gBangSymbol);
                break;
            case 'l':
            case 'L':
                u->type = 3;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gListSymbol);
                break;
            case 's':
            case 'S':
                u->type = 2;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gSymbolSymbol);
                break;
            case 'a':
            case 'A':
                u->type = 4;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gAnythingSymbol);
                break;
            default:
                u->type = 1;
                u->outlet = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
                break;
            }
        }
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b330
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) void trigger_list(TriggerObj* obj, t_symbol s, int argc, Atom* argv)
{
    (void)s;
    int n = obj->count;
    OutElem* e = &obj->outs[n - 1];
    while (n != 0) {
        n--;
        if (e->type == 1) {
            float f = argc != 0 ? atom_getfloat(argv) : 0.0f;
            t_outlet* out = e->outlet;
            gOutletCount++;
            if (gOutletCount < 1000) {
                for (t_outconnect* d = out->o_connections; d != 0; d = d->oc_next)
                    EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)d->oc_to, f);
            }
            gOutletCount--;
        } else if (e->type == 0) {
            outlet_bang(e->outlet);
        } else if (e->type == 2) {
            t_symbol sym;
            if (argc != 0) {
                t_symbol tmp;
                sym = *atom_getsymbol(&tmp, argv);
            } else
                sym = gEmptySymbol;
            outlet_symbol(e->outlet, sym);
        } else {
            outlet_list(e->outlet, gListSymbol, argc, argv);
        }
        e--;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b450
namespace EA { namespace Audio { namespace Eapd {
void trigger_anything(TriggerObj* obj, t_symbol s, int argc, Atom* argv)
{
    int n = obj->count;
    OutElem* e = &obj->outs[n - 1];
    while (n != 0) {
        n--;
        if (e->type == 0)
            outlet_bang(e->outlet);
        else if (e->type == 4)
            outlet_anything(e->outlet, s, argc, argv);
        e--;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b4b0
namespace EA { namespace Audio { namespace Eapd {
void trigger_bang(TriggerObj* obj)
{
    trigger_list(obj, gListSymbol, 0, 0);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b4d0
namespace EA { namespace Audio { namespace Eapd {
void trigger_float(TriggerObj* obj, float f)
{
    Atom a;
    a.type = 1;
    a.f = f;
    trigger_list(obj, gListSymbol, 1, &a);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b510
namespace EA { namespace Audio { namespace Eapd {
void trigger_symbol(TriggerObj* obj, t_symbol s)
{
    Atom atom;
    atom.type = 2;
    atom.sym = s;
    trigger_list(obj, gListSymbol, 1, &atom);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b550
namespace EA { namespace Audio { namespace Eapd {
byte trigger_setup()
{
    t_symbol s;
    t_symbol* sym;

    sym = gensym(&s, "trigger");
    spTriggerClass = class_new(*sym, (t_newmethod)trigger_new, (t_method)unpack_free, 0x30, 0, 9, 0);
    byte ok = (spTriggerClass != 0) & 1;

    sym = gensym(&s, "t");
    ok &= class_addcreator((t_newmethod)trigger_new, *sym, 9, 0);

    ok &= EA::Audio::Eapd::class_addlist(spTriggerClass, (t_method)trigger_list);
    ok &= FUN_00a47f10(spTriggerClass, (t_method)trigger_bang);
    ok &= FUN_00a47f30(spTriggerClass, (t_method)trigger_float);
    ok &= FUN_00a47f50(spTriggerClass, (t_method)trigger_symbol);
    ok &= EA::Audio::Eapd::class_addanything(spTriggerClass, (t_method)trigger_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b620
namespace EA { namespace Audio { namespace Eapd {
t_spigot* spigot_new(float f)
{
    t_spigot* x = static_cast<t_spigot*>(pd_new(spSpigotClass));
    if (x != 0) {
        EA::Audio::Eapd::floatinlet_new(x, &x->x_state);
        t_outlet* o = EA::Audio::Eapd::outlet_new(x, gEmptySymbol);
        x->x_outlet = o;
        x->x_state = f;
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b670
namespace EA { namespace Audio { namespace Eapd {
void spigot_bang(t_spigot* x)
{
    if (x->x_state != 0.0f)
        outlet_bang(x->x_outlet);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b6a0
namespace EA { namespace Audio { namespace Eapd {
void spigot_float(t_spigot* x, float f)
{
    if (x->x_state != 0.0f)
        outlet_float_list(x->x_outlet, f);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b700
namespace EA { namespace Audio { namespace Eapd {
void spigot_symbol(t_spigot* x, t_symbol s)
{
    if (x->x_state != 0.0f)
        outlet_symbol(x->x_outlet, s);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b730
namespace EA { namespace Audio { namespace Eapd {
void spigot_list(t_spigot* x, t_symbol s, int argc, Atom* argv)
{
    if (x->x_state != 0.0f)
        outlet_list(x->x_outlet, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b770
namespace EA { namespace Audio { namespace Eapd {
void spigot_anything(t_spigot* x, t_symbol s, int argc, Atom* argv)
{
    if (x->x_state != 0.0f)
        outlet_anything(x->x_outlet, s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b7b0
namespace EA { namespace Audio { namespace Eapd {
byte spigot_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "spigot");
    spSpigotClass = class_new(*sym, (t_newmethod)spigot_new, 0, 0x30, 0, 5, 0);
    byte ok = (spSpigotClass != 0) & 1;

    ok &= FUN_00a47f10(spSpigotClass, (t_method)spigot_bang);
    ok &= FUN_00a47f30(spSpigotClass, (t_method)spigot_float);
    ok &= FUN_00a47f50(spSpigotClass, (t_method)spigot_symbol);
    ok &= EA::Audio::Eapd::class_addlist(spSpigotClass, (t_method)spigot_list);
    ok &= EA::Audio::Eapd::class_addanything(spSpigotClass, (t_method)spigot_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b850
namespace EA { namespace Audio { namespace Eapd {
static __forceinline Gate* InitGate_00a5b850(Gate* g, float n, float init)
{
    int nn = static_cast<int>(n);
    g->mOutCount = nn;
    g->mInit = init;
    t_outlet** p = static_cast<t_outlet**>(getbytes(nn * sizeof(t_outlet*), "EAPd/t_outlet*"));
    g->mOutlets = p;
    if (p == 0) {
        EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)g);
        return g;
    }
    EA::Audio::Eapd::floatinlet_new(g, &g->mInit);
    for (int i = 0; i < g->mOutCount; ++i)
        g->mOutlets[i] = EA::Audio::Eapd::outlet_new(g, gEmptySymbol);
    return g;
}
Gate* gate_new(float n, float init)
{
    static const float fOne = 1.0f;
    if (n < fOne)
        n = fOne;
    if (init < 0.0f)
        init = 0.0f;
    else if (init > n)
        init = n;

    Gate* g = static_cast<Gate*>(pd_new(spGateClass));
    if (g != 0)
        g = InitGate_00a5b850(g, n, init);
    return g;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b920
namespace EA { namespace Audio { namespace Eapd {
void gate_free(Gate* x)
{
    if (x->mOutlets != 0)
        EA::Audio::Eapd::freebytes(x->mOutlets, x->mOutCount * sizeof(t_outlet*));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b940
namespace EA { namespace Audio { namespace Eapd {
void gate_bang(Gate* x)
{
    int n = x->mOutCount;
    int i = static_cast<int>(x->mInit);
    if (i >= n) {
        _ReadWriteBarrier();
        i = n;
    }
    if (i > 0)
        outlet_bang(x->mOutlets[i - 1]);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b970
namespace EA { namespace Audio { namespace Eapd {
void gate_float(Gate* x, float f)
{
    int n = x->mOutCount;
    int i = static_cast<int>(x->mInit);
    if (i >= n) {
        _ReadWriteBarrier();
        i = n;
    }
    if (i > 0)
        outlet_float_list(x->mOutlets[i - 1], f);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5b9e0
namespace EA { namespace Audio { namespace Eapd {
void gate_symbol(Gate* x, t_symbol s)
{
    int n = x->mOutCount;
    int i = static_cast<int>(x->mInit);
    if (i >= n) {
        _ReadWriteBarrier();
        i = n;
    }
    if (i > 0)
        outlet_symbol(x->mOutlets[i - 1], s);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ba20
namespace EA { namespace Audio { namespace Eapd {
void gate_list(Gate* x, t_symbol s, int argc, Atom* argv)
{
    int n = x->mOutCount;
    int i = static_cast<int>(x->mInit);
    if (i >= n) {
        _ReadWriteBarrier();
        i = n;
    }
    if (i > 0)
        outlet_list(x->mOutlets[i - 1], s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ba60
namespace EA { namespace Audio { namespace Eapd {
void gate_anything(Gate* x, t_symbol s, int argc, Atom* argv)
{
    int n = x->mOutCount;
    int i = static_cast<int>(x->mInit);
    if (i >= n) {
        _ReadWriteBarrier();
        i = n;
    }
    if (i > 0)
        outlet_anything(x->mOutlets[i - 1], s, argc, argv);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5baa0
namespace EA { namespace Audio { namespace Eapd {
byte gate_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "gate");
    spGateClass = class_new(*sym, (t_newmethod)gate_new, (t_method)gate_free, 0x34, 0, 5, 5, 0);
    byte ok = (spGateClass != 0) & 1;

    ok &= FUN_00a47f10(spGateClass, (t_method)gate_bang);
    ok &= FUN_00a47f30(spGateClass, (t_method)gate_float);
    ok &= FUN_00a47f50(spGateClass, (t_method)gate_symbol);
    ok &= EA::Audio::Eapd::class_addlist(spGateClass, (t_method)gate_list);
    ok &= EA::Audio::Eapd::class_addanything(spGateClass, (t_method)gate_anything);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bb50
namespace EA { namespace Audio { namespace Eapd {
static __forceinline t_switch* InitSwitch_00a5bb50(t_switch* x, float n, float onoff)
{
    int count = static_cast<int>(n);
    x->x_count = count;
    x->x_selected = static_cast<int>(onoff);
    t_spigot* p = static_cast<t_spigot*>(getbytes(count * sizeof(t_spigot), "EAPd/t_spigot"));
    x->x_spigots = p;
    if (p == 0) {
        EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)x);
        return x;
    }
    t_outlet* o = EA::Audio::Eapd::outlet_new(x, gEmptySymbol);
    for (int i = 0; i < x->x_count; ++i) {
        t_spigot* sp = &x->x_spigots[i];
        sp->te_class = spSpigotClass;
        sp->x_outlet = o;
        sp->x_state = (float)(i == x->x_selected - 1);
        inlet_new(x, sp, gEmptySymbol, gEmptySymbol);
    }
    inlet_new(x, x, gEmptySymbol, gEmptySymbol);
    return x;
}

t_switch* switch_new(float n, float onoff)
{
    if (n < 1.0f)
        n = 1.0f;
    if (onoff < 0.0f)
        onoff = 0.0f;
    else if (onoff > n)
        onoff = n;

    t_switch* x = static_cast<t_switch*>(pd_new(spSwitchClass));
    if (x != 0)
        x = InitSwitch_00a5bb50(x, n, onoff);
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bc70
namespace EA { namespace Audio { namespace Eapd {
void switch_free(t_switch* x)
{
    if (x->x_spigots != 0)
        EA::Audio::Eapd::freebytes(x->x_spigots, x->x_count * sizeof(t_spigot));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bc90
namespace EA { namespace Audio { namespace Eapd {
void switch_float(t_switch* x, float f)
{
    int i = static_cast<int>(f);
    if (i < 0)
        i = 0;
    else if (x->x_count < i)
        i = x->x_count;

    if (x->x_selected > 0)
        x->x_spigots[x->x_selected - 1].x_state = 0.0f;

    x->x_selected = i;

    if (i > 0) {
        static const float fOne = 1.0f;
        x->x_spigots[i - 1].x_state = fOne;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bcf0
namespace EA { namespace Audio { namespace Eapd {
byte switch_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "switch");
    spSwitchClass = class_new(*sym, (t_newmethod)switch_new, (t_method)switch_free, 0x34, 8, 5, 5, 0);
    byte ok = (spSwitchClass != 0) & 1;

    ok &= FUN_00a47f30(spSwitchClass, (t_method)switch_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bd50
namespace EA { namespace Audio { namespace Eapd {
t_moses* moses_new(float f)
{
    t_moses* x = static_cast<t_moses*>(pd_new(spMosesClass));
    if (x != 0) {
        EA::Audio::Eapd::floatinlet_new(x, &x->x_y);
        EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
        x->x_out2 = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
        x->x_y = f;
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bdb0
namespace EA { namespace Audio { namespace Eapd {
void moses_float(t_moses* x, float f)
{
    if (f < x->x_y)
        outlet_float_list(x->te_outlet, f);
    else
        outlet_float_list(x->x_out2, f);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5be50
namespace EA { namespace Audio { namespace Eapd {
byte moses_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "moses");
    spMosesClass = class_new(*sym, (t_newmethod)moses_new, 0, 0x30, 0, 5, 0);
    byte ok = (spMosesClass != 0) & 1;

    ok &= FUN_00a47f30(spMosesClass, (t_method)moses_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
// ---- acoustics/control/group externals (slice s00a52080) ----
// Stand-in name: the real EA::Audio::Eapd::t_symbol in EapdClass.h has a
// different member layout, so keep the slice's name-at-+0 / thing-at-+4 view.
struct t_symbol_s52080 { const char* s_name; int s_thing; };

// ---- float inlet object factories (slices s00a54f60 / s00a55090) ----
struct t_class_s54f60;

// ---- until (slice s00a5bea0) ----
struct t_symbol_s5bea0 {
    int a;
    int b;
    t_symbol_s5bea0() {}
};

struct t_object_s5bea0 {
    char pad[0x28];
    int mState;         // +0x28
};

extern "C" t_class_s54f60* g_1675644;

extern "C" t_symbol_s54f60 g_16758b4;

extern "C" t_symbol_s5bea0 __cdecl FUN_00a675f0(const char* s);

extern "C" void* __cdecl FUN_00a49740(t_object_s54f60* x, t_class_s54f60** target, t_symbol_s5bea0 s1, t_symbol_s5bea0 s2);

// ---- print object (slice s00a5e0f0) ----
extern ::t_symbol_s52080* __cdecl FUN_00a675f0(::t_symbol_s52080* out, const char* s);

extern ::t_symbol_s52080* __cdecl FUN_00a675f0(::t_symbol_s52080* out, const char* s);

extern void* __cdecl FUN_00a49740(void* owner, void* dest, ::t_symbol_s52080 a, ::t_symbol_s52080 b);

// @ 0x00a5bea0
extern "C" t_object_s54f60* __cdecl FUN_00a5bea0()
{
    t_object_s54f60* x = FUN_00a49390(g_1675644);
    if (x) {
        FUN_00a49740(x, (t_class_s54f60**)x, FUN_00a675f0("bang"), FUN_00a675f0("bang2"));
        FUN_00a49d30(x, g_16758b4);
        ((t_object_s5bea0*)x)->mState = 0;
    }
    return x;
}

// @ 0x00a5bf20
namespace EA { namespace Audio { namespace Eapd {
void until_bang(t_until* x)
{
    x->x_run = 1;
    x->x_count = -1;
    do {
        if (x->x_count == 0)
            return;
        x->x_count -= 1;
        outlet_bang(x->te_outlet);
    } while (x->x_run != 0);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bf60
namespace EA { namespace Audio { namespace Eapd {
void until_float(t_until* x, float f)
{
    x->x_run = 1;
    x->x_count = static_cast<int>(f);
    do {
        if (x->x_count == 0)
            return;
        x->x_count -= 1;
        outlet_bang(x->te_outlet);
    } while (x->x_run != 0);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bfa0
namespace EA { namespace Audio { namespace Eapd {
void until_bang2(t_until* x)
{
    x->x_run = 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5bfb0
namespace EA { namespace Audio { namespace Eapd {
byte until_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "until");
    spUntilClass = class_new(*sym, (t_newmethod)until_new, 0, 0x30, 0, 0);
    byte ok = (spUntilClass != 0) & 1;

    ok &= FUN_00a47f10(spUntilClass, (t_method)until_bang);
    ok &= FUN_00a47f30(spUntilClass, (t_method)until_float);

    sym = gensym(&s, "bang2");
    ok &= class_addmethod(spUntilClass, (t_method)until_bang2, *sym, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c040
namespace EA { namespace Audio { namespace Eapd {
t_makefilename* makefilename_new(t_symbol s)
{
    t_makefilename* x = static_cast<t_makefilename*>(pd_new(spMakefilenameClass));
    if (x != 0) {
        if (s.mpName == 0) {
            t_symbol tmp;
            t_symbol* p = gensym(&tmp, "file.%d");
            s = *p;
        }
        EA::Audio::Eapd::outlet_new(x, gSymbolSymbol);
        x->x_sym = s;
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c0b0
namespace EA { namespace Audio { namespace Eapd {
void makefilename_float(t_makefilename* x, float f)
{
    char buf[1000];
    sprintf(buf, x->x_sym.mpName, static_cast<int>(f));
    t_symbol tmp;
    t_symbol* p = gensym(&tmp, buf);
    outlet_symbol(x->te_outlet, *p);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c100
namespace EA { namespace Audio { namespace Eapd {
void makefilename_symbol(t_makefilename* x, t_symbol s)
{
    char buf[1000];
    sprintf(buf, x->x_sym.mpName, s.mpName);
    t_symbol tmp;
    t_symbol* p = gensym(&tmp, buf);
    outlet_symbol(x->te_outlet, *p);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c150
namespace EA { namespace Audio { namespace Eapd {
byte makefilename_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "makefilename");
    spMakefilenameClass = class_new(*sym, (t_newmethod)makefilename_new, 0, 0x30, 0, 6, 0);
    byte ok = (spMakefilenameClass != 0) & 1;

    ok &= FUN_00a47f30(spMakefilenameClass, (t_method)makefilename_float);
    ok &= FUN_00a47f50(spMakefilenameClass, (t_method)makefilename_symbol);

    sym = gensym(&s, "set");
    ok &= class_addmethod(spMakefilenameClass, (t_method)(void (__cdecl*)())&EA::Audio::Eapd::CollSetKey, *sym, 2, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c1f0
namespace EA { namespace Audio { namespace Eapd {
t_swap* swap_new(float f)
{
    t_swap* x = static_cast<t_swap*>(pd_new(spSwapClass));
    if (x != 0) {
        x->x_f2 = f;
        x->x_f1 = 0.0f;
        EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
        x->x_out2 = EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
        EA::Audio::Eapd::floatinlet_new(x, &x->x_f2);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c260
namespace EA { namespace Audio { namespace Eapd {
void swap_bang(t_swap* x)
{
    outlet_float_list(x->x_out2, x->x_f1);
    outlet_float_list(x->te_outlet, x->x_f2);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c300
namespace EA { namespace Audio { namespace Eapd {
void swap_float(t_swap* x, float f)
{
    x->x_f1 = f;
    swap_bang(x);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c320
namespace EA { namespace Audio { namespace Eapd {
byte swap_setup()
{
    t_symbol s;
    t_symbol* sym = gensym(&s, "swap");
    spSwapClass = class_new(*sym, (t_newmethod)swap_new, 0, 0x34, 0, 5, 0);
    byte ok = (spSwapClass != 0) & 1;

    sym = gensym(&s, "fswap");
    ok &= class_addcreator((t_newmethod)swap_new, *sym, 5, 0);

    ok &= FUN_00a47f10(spSwapClass, (t_method)swap_bang);
    ok &= FUN_00a47f30(spSwapClass, (t_method)swap_float);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c3c0
namespace EA { namespace Audio { namespace Eapd {
t_change* change_new(float f)
{
    t_change* x = static_cast<t_change*>(pd_new(spChangeClass));
    if (x != 0) {
        x->value = f;
        EA::Audio::Eapd::outlet_new(x, gFloatSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c400
namespace EA { namespace Audio { namespace Eapd {
void pdfloat_bang(t_pdfloat* x)
{
    float v = x->x_f;
    t_outlet* list = x->te_outlet;
    gOutletCount++;
    if (gOutletCount < 1000) {
        for (t_outconnect* o = list->o_connections; o != 0; o = o->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)o->oc_to, v);
    }
    gOutletCount--;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c460
namespace EA { namespace Audio { namespace Eapd {
void change_float(t_change* self, float v)
{
    if (v != self->value) {
        self->value = v;
        t_outlet* list = self->te_outlet;
        gOutletCount++;
        if (gOutletCount < 1000) {
            for (t_outconnect* o = list->o_connections; o != 0; o = o->oc_next)
                EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)o->oc_to, v);
        }
        gOutletCount--;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c4c0
namespace EA { namespace Audio { namespace Eapd {
void change_set(t_change* self, float v)
{
    self->value = v;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c4d0
namespace EA { namespace Audio { namespace Eapd {
byte change_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "change");
    spChangeClass = class_new(*s, (t_newmethod)change_new, 0, 0x2c, 0, 5, 0);
    byte ok = (spChangeClass != 0) & 1;
    ok = ok & FUN_00a47f10(spChangeClass, (t_method)pdfloat_bang);
    ok = ok & FUN_00a47f30(spChangeClass, (t_method)change_float);
    s = gensym(&tmp, "set");
    ok = ok & class_addmethod(spChangeClass, (t_method)change_set, *s, 5, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c570
namespace EA { namespace Audio { namespace Eapd {
float* value_get(t_symbol key)
{
    t_vcommon* p = (t_vcommon*)pd_findbyclass(key, spVcommonClass);
    if (p == 0) {
        p = static_cast<t_vcommon*>(pd_new(spVcommonClass));
        p->value = 0.0f;
        p->refs = 0;
        pd_bind(p, key);
    }
    p->refs++;
    return &p->value;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c5d0
namespace EA { namespace Audio { namespace Eapd {
t_value* value_new(t_symbol key)
{
    t_value* v = static_cast<t_value*>(pd_new(spValueClass));
    if (v != 0) {
        v->key = key;
        v->value = value_get(key);
        EA::Audio::Eapd::outlet_new(v, gFloatSymbol);
    }
    return v;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c620
namespace EA { namespace Audio { namespace Eapd {
void value_bang(t_value* self)
{
    float v = *self->value;
    t_outlet* list = self->te_outlet;
    gOutletCount++;
    if (gOutletCount < 1000) {
        for (t_outconnect* o = list->o_connections; o != 0; o = o->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)o->oc_to, v);
    }
    gOutletCount--;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c680
namespace EA { namespace Audio { namespace Eapd {
void value_float(t_value* self, float v)
{
    *self->value = v;
}
}}}  // namespace EA::Audio::Eapd

// helper
namespace EA { namespace Audio { namespace Eapd {
inline void value_release(t_symbol s)
{
    t_vcommon* p = (t_vcommon*)pd_findbyclass(s, spVcommonClass);
    if (p != 0) {
        if (--p->refs == 0) {
            sys_vgui_00a671b0(p, s.mHash, s.mpName);
            EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)p);
        }
    }
}
}}}
// @ 0x00a5c6a0
namespace EA { namespace Audio { namespace Eapd {
void value_free(t_value* self)
{
    value_release(self->key);
}
}}}

// @ 0x00a5c6f0
namespace EA { namespace Audio { namespace Eapd {
byte value_setup()
{
    t_symbol tmp;
    t_symbol* s = gensym(&tmp, "value");
    spValueClass = class_new(*s, (t_newmethod)value_new, (t_method)value_free, 0x34, 0, 6, 0);
    byte ok = (spValueClass != 0) & 1;
    s = gensym(&tmp, "float");
    ok = ok & class_addcreator((t_newmethod)value_new, *s, 6, 0);
    ok = ok & FUN_00a47f10(spValueClass, (t_method)value_bang);
    ok = ok & FUN_00a47f30(spValueClass, (t_method)value_float);
    s = gensym(&tmp, "value");
    spVcommonClass = class_new(*s, 0, 0, 0xc, 1, 0);
    ok = ok & (spVcommonClass != 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5c7c0
namespace EA { namespace Audio { namespace Eapd {
byte x_connective_setup()
{
    byte ok = pdint_setup() & 1;
    ok = ok & pdfloat_setup();
    ok = ok & pdsymbol_setup();
    ok = ok & bang_setup();
    ok = ok & send_setup();
    ok = ok & forward_setup();
    ok = ok & receive_setup();
    ok = ok & select_setup();
    ok = ok & route_setup();
    ok = ok & pack_setup();
    ok = ok & unpack_setup();
    ok = ok & trigger_setup();
    ok = ok & spigot_setup();
    ok = ok & gate_setup();
    ok = ok & switch_setup();
    ok = ok & moses_setup();
    ok = ok & until_setup();
    ok = ok & makefilename_setup();
    ok = ok & swap_setup();
    ok = ok & change_setup();
    ok = ok & value_setup();
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// globals this file uses, with the values the game starts with
namespace EA { namespace Audio { namespace Eapd { t_symbol gSymbolSymbol; } } }  // 0x01675894
namespace EA { namespace Audio { namespace Eapd { t_symbol gBangSymbol; } } }  // 0x016758b4
namespace EA { namespace Audio { namespace Eapd { t_symbol gFloatSymbol; } } }  // 0x016758c4
