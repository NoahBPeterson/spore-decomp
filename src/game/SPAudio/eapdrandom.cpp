// src/game/SPAudio/eapdrandom.cpp -- migrated from slice(s) s00a5e0f0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdrandom.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "sse_helpers.h"
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_inlet* floatinlet_new(EA::Audio::Eapd::t_object*, float*); } } }  // 0x00a49a00

// ---- items of slice s00a5e0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
struct t_symbol {
    uint32_t    mHash;    // +0
    const char* mpName;   // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
inline bool operator==(const t_symbol& a, const t_symbol& b) { return a.mHash == b.mHash; }
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_object;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outlet;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outconnect {         // 8
    t_outconnect* oc_next;    // +0
    t_outlet*     oc_to;      // +4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outlet {             // 0x1c
    t_object*     o_owner;        // +0x00
    t_outlet*     o_next;         // +0x04
    t_outconnect* o_connections;  // +0x08
    t_symbol      o_symfrom;      // +0x0c
    t_symbol      o_symto;        // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" int gOutletCount;                    // 0x167545c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gFloatSymbol;               // 0x16758c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spRandomClass = 0;              // 0x16756c0
t_class* spFloatRandomClass = 0;         // 0x16756c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* pd_new(t_class* c) throw(...);                                                // 0xa49390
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
void* outlet_new(void* owner, t_symbol s);                              // 0xa49d30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct RandomLinearCongruential_s00a5_e0f0 {
    unsigned mnSeed;
    unsigned RandomUint32UniformN(unsigned n); // 0xa68fb0
    float    NextFloat();                      // 0xa69020 (thiscall)
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
typedef char RandomSeedWordSizeCheck[sizeof(RandomLinearCongruential_s00a5_e0f0) == 4 ? 1 : -1];
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
RandomLinearCongruential_s00a5_e0f0 sSystemRandom;   // 0x16756fc
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct RandomLinearCongruential {
    char pad[0x2c];
    unsigned RandomUint32Uniform();            // 0x9360b0
    void     SetSeed(unsigned seed);           // 0x936090
    float    NextFloat();                      // 0xa69020 (thiscall)
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
__forceinline void outlet_cnt(t_outlet* lst, float v)
{
    if (++gOutletCount < 1000) {
        t_outconnect* oc;
        for (oc = lst->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, v);
    }
    gOutletCount--;
}
}
}
}
// ---- items of slice s00a5e0f0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Audio { namespace Eapd {
inline void random_seed(unsigned seed)   // 0x00a5ecb0 (inlined by x_random_setup, as in the slice)
{
    ((EA::Random::RandomLinearCongruential*)&sSystemRandom)->SetSeed(seed);
}
}}}
namespace EA { namespace Audio { namespace Eapd { void random_seed_method(char* x, unsigned seed); }}}  // 0x00a5ecc0 (stays in the slice: not this object's)
namespace EA { namespace Audio { namespace Eapd { void* random_new(float f); }}}  // 0x00a5ece0 (stays in the slice: not this object's)

// @ 0x00a5ed40
namespace EA { namespace Audio { namespace Eapd {
void* frandom_new(float f)
{
    char* x = (char*)pd_new(spFloatRandomClass);
    if (x) {
        *(float*)(x + 0x28) = f;
        ((EA::Random::RandomLinearCongruential*)&(*(RandomLinearCongruential_s00a5_e0f0*)(x + 0x2c)))->SetSeed(((EA::Random::RandomLinearCongruential*)&sSystemRandom)->RandomUint32Uniform());
        EA::Audio::Eapd::floatinlet_new((EA::Audio::Eapd::t_object*)x, (float*)(x + 0x28));
        outlet_new(x, gFloatSymbol);
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5eda0
namespace EA { namespace Audio { namespace Eapd {
void random_bang(char* x)
{
    if (*(float*)(x + 0x28) < 0.0f)
        *(float*)(x + 0x28) = 0.0f;
    int      n = SseTruncToInt(*(float*)(x + 0x28));
    unsigned r = ((EA::Random::RandomLinearCongruential*)&(*(RandomLinearCongruential*)(x + 0x2c)))->RandomUint32Uniform(n);
    float    v = (float)r;
    t_outlet* o = *(t_outlet**)(x + 0xc);
    outlet_cnt(o, v);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ee30
namespace EA { namespace Audio { namespace Eapd {
void frandom_bang(char* x)
{
    if (*(float*)(x + 0x28) < 0.0f)
        *(float*)(x + 0x28) = 0.0f;
    float a = *(float*)(x + 0x28);
    float v = a * (*(RandomLinearCongruential_s00a5_e0f0*)(x + 0x2c)).NextFloat();
    t_outlet* o = *(t_outlet**)(x + 0xc);
    outlet_cnt(o, v);
}
}}}  // namespace EA::Audio::Eapd

// callees and globals of x_random_setup (0x00a5eea0)
namespace EA { namespace Audio { namespace Eapd {
t_symbol* gensym(t_symbol* out, const char* name);                                                          // 0xa675f0
t_class* class_new7(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int a1, int a2); // 0xa48ea0
bool class_addbang(t_class* c, void* fn);                                                                   // 0xa47f10
bool class_addmethod2(t_class* c, void* fn, t_symbol name, int a1, int a2);                                 // 0xa48a80
void class_sethelpsymbol(t_class* c, t_symbol name);                                                        // 0xa47fc0
unsigned GetThreadTime();                                                                                   // 0x94d340
}}}

// @ 0x00a5eea0
namespace EA { namespace Audio { namespace Eapd {
bool x_random_setup()
{
    t_symbol s;
    t_symbol* sym;

    sym = gensym(&s, "random");
    spRandomClass = class_new7(*sym, (void*)random_new, (void*)0, 0x30, 0, 5, 0);
    bool ok = true;
    ok &= spRandomClass != 0;
    ok &= class_addbang(spRandomClass, (void*)random_bang);
    sym = gensym(&s, "seed");
    ok &= class_addmethod2(spRandomClass, (void*)random_seed_method, *sym, 1, 0);

    sym = gensym(&s, "frandom");
    spFloatRandomClass = class_new7(*sym, (void*)frandom_new, (void*)0, 0x30, 0, 5, 0);
    ok &= spFloatRandomClass != 0;
    ok &= class_addbang(spFloatRandomClass, (void*)frandom_bang);
    sym = gensym(&s, "seed");
    ok &= class_addmethod2(spFloatRandomClass, (void*)random_seed_method, *sym, 1, 0);
    sym = gensym(&s, "random");
    class_sethelpsymbol(spFloatRandomClass, *sym);

    random_seed(GetThreadTime());
    return ok;
}
}}}  // namespace EA::Audio::Eapd
