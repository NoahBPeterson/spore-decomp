// src/game/SPAudio/eapdio.cpp -- EA::Audio::Eapd inlet and outlet externals.
// Object file: SPAudio/eapdio.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "vector_copy.h"
#include "assign_vector_range.h"
#include "eastl/memory.h"
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addlist(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; }}}
namespace EA { namespace Audio { namespace Eapd { bool class_addanything(EA::Audio::Eapd::t_class *, void *); }}}
namespace EA { namespace Audio { namespace Eapd { class _outlet; }}}
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet *, float); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void outlet_bang(EA::Audio::Eapd::t_outlet*) throw(...); } } }  // 0x00a49da0
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { void class_sethelpsymbol(EA::Audio::Eapd::t_class*, EA::Audio::Eapd::t_symbol); } } }  // 0x00a47fc0
namespace EA { namespace Audio { namespace Eapd { void outlet_setempty(EA::Audio::Eapd::t_outlet*, EA::Audio::Eapd::t_symbol); } } }  // 0x00a49d10
namespace EA { namespace Audio { namespace Eapd { void outlet_symbol(EA::Audio::Eapd::t_outlet*, EA::Audio::Eapd::t_symbol); } } }  // 0x00a49df0
struct Atom;
struct Sym2;
extern "C" Sym2* atom_vectorgensym(Sym2*, int, Atom*) throw(...);  // 0x00a46830
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }

typedef unsigned int   uint;
typedef unsigned char  byte;

namespace Eapd {

// Stand-ins for the Pd runtime types this object uses. TODO(rewrite): replace with canonical classes once the
// headers provide them.
struct t_symbol {                 // by-value pair
    uint        mHash;            // +0x00
    const char* mpName;           // +0x04
};
struct t_atom { uint a; uint b; };        // 8 bytes
typedef ::EA::Audio::Eapd::t_class t_class;
struct t_glist;                   // opaque canvas
struct t_inlet;                   // opaque
struct t_outlet;                  // opaque

// Generic object with the common tail shared by vinlet and voutlet instances.
struct TX {
    uint   mHeader[0x28 / 4];     // +0x00 Pd object header (name is a guess)
    void*  mpCanvas;              // +0x28 owning t_glist* (name is a guess)
    void*  mpPort;                // +0x2c t_inlet* in vinlet objects, t_outlet* in voutlet objects (name is a guess)
    int    mC30;                  // +0x30
    int    mD34;                  // +0x34
    void*  mpE38;                 // +0x38
    int    mF3c;                  // +0x3c
};

t_class* gpInletClass;            // 0x0167582c
t_class* gpOutletClass;           // 0x01675830
t_symbol gEmptySymbol;            // 0x0167589c

extern "C" byte      FUN_00a47f10(t_class* c, void* fn) throw(...);                        // 0x00a47f10
extern "C" byte      FUN_00a47f30(t_class* c, void* fn) throw(...);                     // 0x00a47f30
extern "C" byte      FUN_00a47f50(t_class* c, void* fn) throw(...);                      // 0x00a47f50
extern "C" void*     inlet_new(void* owner, void* dest, t_symbol s1, t_symbol s2) throw(...);  // 0x00a49740
extern "C" t_outlet* canvas_addoutlet(t_glist* g, void* owner, t_symbol s) throw(...);      // 0x00a4e0b0
extern "C" void      canvas_rminlet(t_glist* g, t_inlet* i) throw(...);                     // 0x00a4d440
extern "C" void      canvas_rmoutlet(t_glist* g, t_outlet* o) throw(...);                   // 0x00a4d610
extern "C" void      inlet_setempty(t_inlet* i, t_symbol s) throw(...);                     // 0x00a49720
extern "C" void*     vinlet_new(int argc, t_atom* argv) throw(...);                         // 0x00a613c0
void*     voutlet_new(t_symbol s, int argc, t_atom* argv);            // 0x00a61610
void      vinlet_list(void* x, t_symbol s, int argc, t_atom* argv);   // 0x00a614b0
void      vinlet_anything(void* x, t_symbol s, int argc, t_atom* argv); // 0x00a614e0
void      voutlet_list(void* x, t_symbol s, int argc, t_atom* argv);  // 0x00a61730
void      voutlet_anything(void* x, t_symbol s, int argc, t_atom* argv); // 0x00a61760
extern "C" void      bang_bang(void* x) throw(...);                                    // 0x00a59db0
extern "C" void      receive_symbol(void* x, t_symbol s) throw(...);                          // 0x00a5a140
extern "C" void      inlet_float_all(TX* x, float f) throw(...);                            // 0x00a61460 (defined in another object)

}  // namespace Eapd

// ---- items of slice s00a617b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj_s00a6_17b0 {
    char pad00[0x2c];
    int mField2c;  // +0x2c
};
// ---- items of slice s00a617b0 end

// @ 0x00a61510
namespace Eapd {
void vinlet_free(TX* x)
{
    canvas_rminlet((t_glist*)x->mpCanvas, (t_inlet*)x->mpPort);
}
}  // namespace Eapd

// @ 0x00a61530
namespace Eapd {
byte vinlet_setup(void)
{
    ::EA::Audio::Eapd::t_symbol s;
    ::EA::Audio::Eapd::t_symbol* p = ::EA::Audio::Eapd::gensym(&s, "inlet");
    gpInletClass = ::EA::Audio::Eapd::class_new(*p, (void*)vinlet_new, (void*)vinlet_free, 0x30, 8, 9, 0);
    byte ok = gpInletClass != 0;
    ok &= 1;
    ok &= (FUN_00a47f10(gpInletClass, (void*)bang_bang) != 0);
    ok &= (FUN_00a47f30(gpInletClass, (void*)inlet_float_all) != 0);
    ok &= (FUN_00a47f50(gpInletClass, (void*)receive_symbol) != 0);
    ok &= (EA::Audio::Eapd::class_addlist(gpInletClass, (void*)vinlet_list) != 0);
    ok &= (EA::Audio::Eapd::class_addanything(gpInletClass, (void*)vinlet_anything) != 0);
    p = ::EA::Audio::Eapd::gensym(&s, "pd");
    ::EA::Audio::Eapd::class_sethelpsymbol(gpInletClass, *p);
    return ok;
}
}  // namespace Eapd

// @ 0x00a61610
namespace Eapd {
void* voutlet_new(t_symbol, int argc, t_atom* argv)
{
    TX* x = (TX*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gpOutletClass);
    if (x != 0) {
        void* cur = EA::Audio::Eapd::canvas_getcurrent();
        *(void**)((char*)x + 0x28) = cur;
        *(void**)((char*)x + 0x2c) = canvas_addoutlet((t_glist*)cur, x, gEmptySymbol);
        void* in = inlet_new(x, x, gEmptySymbol, gEmptySymbol);
        if (argc != 0) {
            t_symbol s;
            atom_vectorgensym((Sym2*)&s, argc, (Atom*)argv);
            inlet_setempty((t_inlet*)in, s);
            EA::Audio::Eapd::outlet_setempty((EA::Audio::Eapd::t_outlet*)*(void**)((char*)x + 0x2c), (EA::Audio::Eapd::t_symbol&)s);
        }
    }
    return x;
}
}  // namespace Eapd

// @ 0x00a616b0
namespace Eapd {
void voutlet_bang(TX* x)
{
    EA::Audio::Eapd::outlet_bang((EA::Audio::Eapd::t_outlet*)((t_outlet*)x->mpPort));
}
}  // namespace Eapd

// @ 0x00a61710
namespace Eapd {
void voutlet_symbol(TX* x, t_symbol s)
{
    EA::Audio::Eapd::outlet_symbol((EA::Audio::Eapd::t_outlet*)x->mpPort, (EA::Audio::Eapd::t_symbol&)s);
}
}  // namespace Eapd

// @ 0x00a61790
namespace Eapd {
void voutlet_free(TX* x)
{
    canvas_rmoutlet((t_glist*)x->mpCanvas, (t_outlet*)x->mpPort);
}
}  // namespace Eapd

// Declarations the functions below use (from _at_00a60000.cpp).
namespace Eapd {
const float kfOne    = 1.0f;
}

// ---- shared declarations: slice s00a616c0 -------------------------------
struct t_outconnect_ { t_outconnect_* oc_next; void* oc_to; };

struct t_outlet_ { char pad[8]; t_outconnect_* o_connections; };

struct t_object_ { char pad[0x2c]; t_outlet_* mpOutlet; };

extern "C" int g_167545c;


// @ 0x00a616c0
extern "C" void __cdecl FUN_00a616c0(t_object_* x, float f)
{
    t_outlet_* o = x->mpOutlet;
    if (++g_167545c < 1000) {
        for (t_outconnect_* oc = o->o_connections; oc; oc = oc->oc_next) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)oc->oc_to, f);
        }
    }
    --g_167545c;
}

// @ 0x00a617b0
int ENGINE_get_destroy_function(Obj_s00a6_17b0* p)
{
    return p->mField2c;
}

namespace Eapd {
void voutlet_float(TX* x, float f);                                   // 0x00a616c0
}  // namespace Eapd

// @ 0x00a617c0
namespace Eapd {
byte voutlet_setup(void)
{
    ::EA::Audio::Eapd::t_symbol s;
    ::EA::Audio::Eapd::t_symbol* p = ::EA::Audio::Eapd::gensym(&s, "outlet");
    gpOutletClass = ::EA::Audio::Eapd::class_new(*p, (void*)voutlet_new, (void*)voutlet_free, 0x30, 8, 9, 0);
    byte ok = gpOutletClass != 0;
    ok &= 1;
    ok &= (FUN_00a47f10(gpOutletClass, (void*)voutlet_bang) != 0);
    ok &= (FUN_00a47f30(gpOutletClass, (void*)voutlet_float) != 0);
    ok &= (FUN_00a47f50(gpOutletClass, (void*)voutlet_symbol) != 0);
    ok &= (EA::Audio::Eapd::class_addlist(gpOutletClass, (void*)voutlet_list) != 0);
    ok &= (EA::Audio::Eapd::class_addanything(gpOutletClass, (void*)voutlet_anything) != 0);
    p = ::EA::Audio::Eapd::gensym(&s, "pd");
    ::EA::Audio::Eapd::class_sethelpsymbol(gpOutletClass, *p);
    return ok;
}
}  // namespace Eapd

// @ 0x00a618a0
namespace Eapd {
extern "C" byte g_io_setup(void) throw(...)
{
    byte a = vinlet_setup();
    a &= 1;
    byte b = voutlet_setup();
    b &= a;
    return b;
}
}  // namespace Eapd
