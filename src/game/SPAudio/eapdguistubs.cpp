// src/game/SPAudio/eapdguistubs.cpp -- migrated from slice(s) s00a60ef0, s00a5fff0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdguistubs.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
struct S_00a47f70;
extern "C" bool FUN_00a47f70(S_00a47f70*, void*) throw(...);  // 0x00a47f70
struct S_00a47f10;
extern "C" bool FUN_00a47f10(S_00a47f10*, void*) throw(...);  // 0x00a47f10
struct S_00a47f90;
extern "C" bool FUN_00a47f90(S_00a47f90*, void*) throw(...);  // 0x00a47f90
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
struct Atom;
float atom_getfloat_at(int, int, Atom*);  // 0x00a468f0
extern "C" void pd_send_bang(unsigned int, unsigned int) throw(...);  // 0x00a67210
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { bool class_addmethod(::EA::Audio::Eapd::t_class*, void*, ::EA::Audio::Eapd::t_symbol, int); } } }  // 0x00a48a30

namespace EA {
namespace Audio {
namespace Eapd {

struct t_class;
struct t_outlet;

struct t_symbol {
    uint32_t    mHash;            // +0x00
    const char* mpName;           // +0x04
};

struct t_atom {
    int a_type;                   // +0x00
    union {
        float    w_float;         // +0x04
        t_symbol w_symbol;        // +0x04
    } a_w;
};

struct t_outconnect {             // 0x08
    t_outconnect* oc_next;        // +0x00
    t_outlet*     oc_to;          // +0x04
};

struct t_outlet {                 // 0x1c
    void*         o_owner;        // +0x00
    t_outlet*     o_next;         // +0x04
    t_outconnect* o_connections;  // +0x08
    t_symbol      o_symfrom;      // +0x0c
    t_symbol      o_symto;        // +0x14
};

struct t_iemgui {                 // 0x3c
    void*     mClass;             // +0x00
    void*     mBinbuf;            // +0x04
    t_outlet* mpOutlets;          // +0x08
    t_outlet* mpOutlet;           // +0x0c
    int       mObjFields[6];      // +0x10
    bool      mLoadbangFlag;      // +0x28
    t_symbol  mSym;               // +0x2c
    t_symbol  mSymTo;             // +0x34
};

struct Toggle : t_iemgui {        // 0x44
    bool      mState;             // +0x3c
    float     mValue;             // +0x40
};

extern "C" int       gOutletCount;    // 0x0167545c
extern t_symbol  gFloatSymbol;    // 0x016758c4
extern t_symbol  gBangSymbol;     // 0x016758b4
t_symbol sGuiEmptySymbol; // 0x0167580c
t_symbol sHslider;        // 0x01675814
t_symbol sHsl;            // 0x0167581c
t_class* spToggleClass = 0;   // 0x01675808
t_class* spBngClass = 0;      // 0x01675828
t_class* spSliderClass = 0;   // 0x01675824

extern const float g_1485720;     // 1.0f
extern const float g_13ec4d0;     // 100.0f
extern const float g_140d204;     // 127.0f

t_symbol* gensym(t_symbol* out, const char* s);                                // 0x00a675f0
t_class*  class_new7(t_symbol name, void* newmethod, void* freemethod,
                     int size, int flags, int a1, int a2);                     // 0x00a48ea0
bool      class_addcreator(void* newmethod, t_symbol name, int a3, int a4);    // 0x00a48e00
extern "C" bool      FUN_00a47f50(t_class* c, void* fn) throw(...);                               // 0x00a47f50
extern "C" void*     pd_new(t_class* c) throw(...);                                                  // 0x00a49390
void*     outlet_new(void* owner, t_symbol name);                              // 0x00a49d30
extern "C" void      outlet_bang(t_outlet* o) throw(...);                                            // 0x00a49da0
void      pd_send_float(uint32_t hash, uint32_t name, float f);                // 0x00a67230
void      pd_send_float(t_symbol sym, float f);                                // 0x00a67230
extern "C" int       atom_getint_at(int idx, int argc, t_atom* argv) throw(...);                     // 0x00a46920
extern "C" t_symbol* atom_getsymbol_at(t_symbol* out, int idx, int argc, t_atom* argv) throw(...);   // 0x00a46950

// @ 0x00a60aa0
void* bng_new(void* a, void* b, int argc, t_atom* argv)
{
    t_iemgui* x = static_cast<t_iemgui*>(pd_new(spBngClass));
    if (x != 0) {
        outlet_new(x, gBangSymbol);
        x->mLoadbangFlag = false;
        x->mSym = sGuiEmptySymbol;
        x->mSymTo = sGuiEmptySymbol;

        if (argc == 0xe) {
            t_symbol tmp;
            x->mLoadbangFlag = 0.0f != atom_getfloat_at(3, 0xe, (Atom*)argv);
            t_symbol* ts = atom_getsymbol_at(&tmp, 4, 0xe, argv);
            x->mSym = *ts;
            ts = atom_getsymbol_at(&tmp, 5, 0xe, argv);
            x->mSymTo = *ts;
        }
    }
    return x;
}

static inline void send_symbol_bang(const t_symbol& sym)
{
    pd_send_bang(sym.mHash, reinterpret_cast<uint32_t>(sym.mpName));
}

// @ 0x00a60b70
void bng_any(char* x)
{
    t_iemgui* gui = reinterpret_cast<t_iemgui*>(x);
    outlet_bang(gui->mpOutlet);
    if (gui->mSym.mHash != sGuiEmptySymbol.mHash
        && gui->mSym.mHash != gui->mSymTo.mHash)
        send_symbol_bang(gui->mSym);
}

// @ 0x00a60bb0
void bng_loadbang(char* x)
{
    t_iemgui* gui = reinterpret_cast<t_iemgui*>(x);
    if (!gui->mLoadbangFlag)
        return;
    outlet_bang(gui->mpOutlet);
    if (gui->mSym.mHash != sGuiEmptySymbol.mHash
        && gui->mSym.mHash != gui->mSymTo.mHash)
        send_symbol_bang(gui->mSym);
}

// @ 0x00a60bf0
bool g_bng_setup()
{
    t_symbol  s;
    t_symbol* sym;

    sym = gensym(&s, "empty");
    sGuiEmptySymbol = *sym;
    sym = gensym(&s, "bng");
    spBngClass = class_new7(*sym, reinterpret_cast<void*>(bng_new), 0, 0x3c, 0, 9, 0);
    bool ok = true;
    ok &= spBngClass != 0;
    ok &= FUN_00a47f10((S_00a47f10*)spBngClass, reinterpret_cast<void*>(bng_any));
    ok &= FUN_00a47f30((S_00a47f30*)spBngClass, reinterpret_cast<void*>(bng_any));
    ok &= FUN_00a47f50(spBngClass, reinterpret_cast<void*>(bng_any));
    ok &= FUN_00a47f70((S_00a47f70*)spBngClass, reinterpret_cast<void*>(bng_any));
    ok &= FUN_00a47f90((S_00a47f90*)spBngClass, reinterpret_cast<void*>(bng_any));
    sym = gensym(&s, "loadbang");
    ok &= EA::Audio::Eapd::class_addmethod(spBngClass, reinterpret_cast<void*>(bng_loadbang), *sym, 0);
    return ok;
}

// @ 0x00a60ce0
void* toggle_new(void* a, void* b, int argc, t_atom* argv)
{
    Toggle* x = static_cast<Toggle*>(pd_new(spToggleClass));
    if (x != 0) {
        outlet_new(x, gFloatSymbol);
        x->mLoadbangFlag = false;
        x->mSym = sGuiEmptySymbol;
        x->mSymTo = sGuiEmptySymbol;
        x->mState = false;
        x->mValue = 1.0f;

        if (argc == 0xe) {
            t_symbol tmp;
            x->mLoadbangFlag = 0.0f != atom_getfloat_at(1, 0xe, (Atom*)argv);
            t_symbol* ts = atom_getsymbol_at(&tmp, 2, 0xe, argv);
            x->mSym = *ts;
            ts = atom_getsymbol_at(&tmp, 3, 0xe, argv);
            x->mSymTo = *ts;
            x->mState = 0.0f != atom_getfloat_at(0xc, 0xe, (Atom*)argv);
            x->mValue = atom_getfloat_at(0xd, 0xe, (Atom*)argv);
        }
    }
    return x;
}

// @ 0x00a60df0
static void toggle_output(Toggle* x)
{
    float v = x->mState ? x->mValue : 0.0f;
    t_outlet* o = x->mpOutlet;

    if (++gOutletCount < 1000) {
        for (t_outconnect* oc = o->o_connections; oc != 0; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, v);
    }
    gOutletCount--;

    uint32_t sym = x->mSym.mHash;
    if (sym != sGuiEmptySymbol.mHash && sym != x->mSymTo.mHash)
        pd_send_float(sym, reinterpret_cast<uint32_t>(x->mSym.mpName), v);
}

// @ 0x00a60e70
void toggle_bang(char* x)
{
    Toggle* t = reinterpret_cast<Toggle*>(x);
    t->mState = !t->mState;
    toggle_output(t);
}

// @ 0x00a60e90
void toggle_float(char* x, float f)
{
    Toggle* t = reinterpret_cast<Toggle*>(x);
    if (0.0f != f) {
        t->mState = true;
        t->mValue = f;
        toggle_output(t);
    } else {
        t->mState = false;
        toggle_output(t);
    }
}

// @ 0x00a60ed0
void toggle_loadbang(char* x)
{
    Toggle* t = reinterpret_cast<Toggle*>(x);
    if (t->mLoadbangFlag)
        toggle_output(t);
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

namespace Eapd {

using namespace EA::Audio::Eapd;

struct TX : t_iemgui {            // 0x48 (slider)
    float mValue;                 // +0x3c
    float mMin;                   // +0x40
    float mMax;                   // +0x44
};

extern "C" void FUN_00a61230() throw(...);           // 0x00a61230
void* slider_new(uint32_t s1, uint32_t s2, int argc, t_atom* argv);
extern "C" void slider_float(TX* x) throw(...);
void slider_setfloat(TX* x, float v);

// @ 0x00a60ef0
extern "C" uint8_t g_toggle_setup(void) throw(...)
{
    t_symbol s;
    t_symbol* p = gensym(&s, "empty");
    sGuiEmptySymbol = *p;
    p = gensym(&s, "toggle");
    spToggleClass = class_new7(*p, reinterpret_cast<void*>(toggle_new), 0, 0x44, 0, 9, 0);
    uint8_t ok = spToggleClass != 0;
    ok &= 1;
    p = gensym(&s, "tgl");
    ok &= class_addcreator(reinterpret_cast<void*>(toggle_new), *p, 9, 0);
    ok &= FUN_00a47f10((S_00a47f10*)spToggleClass, reinterpret_cast<void*>(toggle_bang));
    ok &= FUN_00a47f30((S_00a47f30*)spToggleClass, reinterpret_cast<void*>(toggle_float));
    p = gensym(&s, "loadbang");
    ok &= EA::Audio::Eapd::class_addmethod(spToggleClass, reinterpret_cast<void*>(toggle_loadbang), *p, 0);
    return ok;
}

// @ 0x00a60fd0
void* slider_new(uint32_t s1, uint32_t s2, int argc, t_atom* argv)
{
    TX* x = static_cast<TX*>(pd_new(spSliderClass));
    if (x != 0) {
        outlet_new(x, gFloatSymbol);
        x->mMin = 0.0f;
        x->mMax = g_140d204;
        x->mLoadbangFlag = false;
        x->mSym = sGuiEmptySymbol;
        x->mSymTo = sGuiEmptySymbol;
        x->mValue = 0.0f;
        if (argc >= 0x12) {
            x->mMin = atom_getfloat_at(2, argc, (Atom*)argv);
            x->mMax = atom_getfloat_at(3, argc, (Atom*)argv);
            x->mLoadbangFlag = 0.0f != atom_getfloat_at(5, argc, (Atom*)argv);
            t_symbol tmp;
            x->mSym = *atom_getsymbol_at(&tmp, 6, argc, argv);
            x->mSymTo = *atom_getsymbol_at(&tmp, 7, argc, argv);
            float f = atom_getfloat_at(0x10, argc, (Atom*)argv);
            x->mValue = f;
            if (x->mLoadbangFlag && atom_getint_at(0x12, argc, argv) < 1) {
                float v;
                if (sHslider.mHash == s1 || sHsl.mHash == s1)
                    v = atom_getfloat_at(0, argc, (Atom*)argv);
                else
                    v = atom_getfloat_at(1, argc, (Atom*)argv);
                float lo = x->mMin;
                float hi = x->mMax;
                x->mValue = (hi - lo) * x->mValue / ((v - g_1485720) * g_13ec4d0) + lo;
            }
            float a = x->mMin;
            float b = x->mMax;
            if (b < a) {
                x->mMin = b;
                x->mMax = a;
            }
        }
    }
    return x;
}

// @ 0x00a61180
extern "C" void slider_float(TX* x) throw(...)
{
    float f = x->mValue;
    t_outlet* o = x->mpOutlet;
    int n = ++gOutletCount;
    (void)n;
    if (gOutletCount < 1000) {
        for (t_outconnect* oc = o->o_connections; oc != 0; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);
    }
    gOutletCount--;
    uint32_t sym = x->mSym.mHash;
    if (sym != sGuiEmptySymbol.mHash && sym != x->mSymTo.mHash)
        pd_send_float(x->mSym, x->mValue);
}

// @ 0x00a61200
void slider_setfloat(TX* x, float v)
{
    x->mValue = v;
    float lim = x->mMax;
    if (lim < v) {
        x->mValue = lim;
    } else {
        lim = x->mMin;
        if (v < lim)
            x->mValue = lim;
    }
    slider_float(x);
}

// @ 0x00a61250
extern "C" uint8_t g_hslider_setup(void) throw(...)
{
    t_symbol s;
    t_symbol* p = gensym(&s, "empty");
    sGuiEmptySymbol = *p;
    p = gensym(&s, "hslider");
    sHslider = *p;
    p = gensym(&s, "hsl");
    sHsl = *p;
    p = gensym(&s, "hslider");
    spSliderClass = class_new7(*p, reinterpret_cast<void*>(slider_new), 0, 0x48, 0, 9, 0);
    uint8_t ok = spSliderClass != 0;
    ok &= 1;
    p = gensym(&s, "vslider");
    ok &= class_addcreator(reinterpret_cast<void*>(slider_new), *p, 9, 0);
    p = gensym(&s, "hsl");
    ok &= class_addcreator(reinterpret_cast<void*>(slider_new), *p, 9, 0);
    p = gensym(&s, "vsl");
    ok &= class_addcreator(reinterpret_cast<void*>(slider_new), *p, 9, 0);
    ok &= FUN_00a47f10((S_00a47f10*)spSliderClass, reinterpret_cast<void*>(slider_float));
    ok &= FUN_00a47f30((S_00a47f30*)spSliderClass, reinterpret_cast<void*>(slider_setfloat));
    p = gensym(&s, "loadbang");
    ok &= EA::Audio::Eapd::class_addmethod(spSliderClass, reinterpret_cast<void*>(FUN_00a61230), *p, 0);
    return ok;
}

}  // namespace Eapd
