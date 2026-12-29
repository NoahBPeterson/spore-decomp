// src/game/SPAudio/eapdnote.cpp -- migrated from slice(s) s00a5e0f0, s00a5d3c0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdnote.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <windows.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/t_symbol.h"
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { extern "C" void* getbytes(int, char const*) throw(...); } } }  // 0x00a49610

// ---- items of slice s00a5d3c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol_s00a5d3c0 {
    const char* s_name;     // +0x00
    void* s_thing;          // +0x04
};
}
}
}
using EA::Audio::Eapd::t_symbol_s00a5d3c0;
int class_addmethod(void* c, void* fn, ...);
void* g_polyClass_16756ac;
void* g_stripnoteClass_16756b0;
void* g_makenoteClass_16756b8;
namespace EA { namespace Audio { namespace Eapd { extern t_symbol s_float; } } }              // 0x016758c4 "float"
extern int g_outletCount_167545c;
void* makenote_new(float f1, float f2);
void makenote_free_all(void* x);
void makenote_float(void* x, float f);
void makenote_release_all(void* x);
void* stripnote_new();
void stripnote_float(void* x, float f);
// ---- items of slice s00a5d3c0 end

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
    EA::Audio::Eapd::t_symbol      o_symfrom;      // +0x0c
    EA::Audio::Eapd::t_symbol      o_symto;        // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_bagelem {            // 8
    t_bagelem* be_next;       // +0
    float      be_value;      // +4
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
extern EA::Audio::Eapd::t_symbol gFloatSymbol;               // 0x16758c4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spPolyClass = 0;                // 0x16756ac
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* spBagClass = 0;                 // 0x16756b4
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
extern "C" bool FUN_00a47f30(t_class* c, void* fn) throw(...);            // 0xa47f30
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
struct t_object;
struct t_inlet;
t_inlet* floatinlet_new(t_object* owner, float* dest);                  // 0xa49a00
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_object;
struct t_outlet;
t_outlet* outlet_new(t_object* owner, t_symbol s);                       // 0xa49d30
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
bool poly_setup();                               // 0xa5e7f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool bag_setup();                                // 0xa5ea70
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
__declspec(noinline) bool makenote_setup();      // 0xa5de00
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
__declspec(noinline) bool stripnote_setup();     // 0xa5dfc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* poly_new(float f1, float f2);              // 0xa5e010
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* bag_new();                                 // 0xa5e8a0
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
namespace EA {
namespace Audio {
namespace Eapd {
struct t_poly {
    float g_value;   // +0
    int   g_pitch;   // +4
    int   g_voice;   // +8
};

struct t_object {
    t_class* te_class;
    void* te_next;
    void* te_inlet;
    t_outlet* te_outlet;
    uint32_t te_fields[6];
};

struct PolyState {
    t_object object;
    int voiceCount;
    t_poly* voices;
    float velocity;
    t_outlet* pitchOutlet;
    t_outlet* velocityOutlet;
    int serial;
    int steal;
};

}
}
}
// ---- items of slice s00a5e0f0 end

// @ 0x00a5de00
bool EA::Audio::Eapd::makenote_setup()
{
    using namespace EA::Audio::Eapd;
    t_symbol local;
    t_symbol* sym = EA::Audio::Eapd::gensym(&local, "makenote");
    g_makenoteClass_16756b8 = EA::Audio::Eapd::class_new(*sym, (void*)makenote_new, (void*)makenote_free_all, 0x3c, 0, 5, 5, 0);
    bool ok = true;
    ok &= g_makenoteClass_16756b8 != 0;
    ok &= FUN_00a47f30((t_class*)g_makenoteClass_16756b8, (void*)makenote_float);
    sym = EA::Audio::Eapd::gensym(&local, "stop");
    ok &= EA::Audio::Eapd::class_addmethod((t_class*)g_makenoteClass_16756b8, (void*)makenote_release_all, *sym, 0);
    sym = EA::Audio::Eapd::gensym(&local, "clear");
    ok &= EA::Audio::Eapd::class_addmethod((t_class*)g_makenoteClass_16756b8, (void*)makenote_free_all, *sym, 0);
    return ok;
}

// @ 0x00a5deb0
void* stripnote_new()
{
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_stripnoteClass_16756b0);
    if (x != 0)
    {
        EA::Audio::Eapd::floatinlet_new((EA::Audio::Eapd::t_object*)x, (float*)((char*)x + 0x28));
        *(void**)((char*)x + 0x2c) = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)x, EA::Audio::Eapd::s_float);
        *(void**)((char*)x + 0x30) = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)x, EA::Audio::Eapd::s_float);
    }
    return x;
}
extern const float g_zero;

// @ 0x00a5df10
void stripnote_float(void* x, float f)
{
    float velocity = *(float*)((char*)x + 0x28);
    if (velocity != g_zero)
    {
        EA::Audio::Eapd::outlet_cnt(*(EA::Audio::Eapd::t_outlet**)((char*)x + 0x30), velocity);
        EA::Audio::Eapd::outlet_cnt(*(EA::Audio::Eapd::t_outlet**)((char*)x + 0x2c), f);
    }
}

// @ 0x00a5dfc0
bool EA::Audio::Eapd::stripnote_setup()
{
    EA::Audio::Eapd::t_symbol local;
    EA::Audio::Eapd::t_symbol* s = EA::Audio::Eapd::gensym(&local, "stripnote");
    g_stripnoteClass_16756b0 = EA::Audio::Eapd::class_new(*s, (void*)stripnote_new, 0, 0x34, 0, 0);
    bool ok = true;
    ok &= (g_stripnoteClass_16756b0 != 0);
    ok &= EA::Audio::Eapd::FUN_00a47f30((EA::Audio::Eapd::t_class*)g_stripnoteClass_16756b0, (void*)stripnote_float);
    return ok;
}

// @ 0x00a5e010
void* EA::Audio::Eapd::poly_new(float f1, float f2)
{    int voices = (int)f1;
    void* x = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_polyClass_16756ac);
    if (x != 0)
    {
        if (voices < 1)
            voices = 1;
        *(int*)((char*)x + 0x28) = voices;
        void** voice = (void**)EA::Audio::Eapd::getbytes(voices * 0xc, "EAPd/t_voice");
        *(void***)((char*)x + 0x2c) = voice;
        for (int i = voices; i--; voice += 3)
        {
            *(float*)voice = 0.0f;
            voice[1] = 0;
            voice[2] = 0;
        }
        *(float*)((char*)x + 0x30) = 0.0f;
        *(int*)((char*)x + 0x40) = (f2 != 0.0f);
        EA::Audio::Eapd::floatinlet_new((EA::Audio::Eapd::t_object*)x, (float*)((char*)x + 0x30));
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)x, EA::Audio::Eapd::s_float);
        *(void**)((char*)x + 0x34) = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)x, EA::Audio::Eapd::s_float);
        *(void**)((char*)x + 0x38) = EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)x, EA::Audio::Eapd::s_float);
        *(int*)((char*)x + 0x3c) = 0;
    }
    return x;}

// @ 0x00a5e0f0
namespace EA { namespace Audio { namespace Eapd {
void poly_doaddfloat(char* x, float f)
{
    static const float fOne = 1.0f;   // 0x1485720
    PolyState* state = reinterpret_cast<PolyState*>(x);
    float activeIndex = 0.0f;
    float freeIndex = 0.0f;
    if (state->velocity > 0.0f) {
        t_poly* freeVoice = 0;
        unsigned bestSerial = ~0u;
        t_poly* oldestVoice = 0;
        unsigned oldestSerial = ~0u;

        t_poly* voice = state->voices;
        float index = 0.0f;
        for (; index < (float)state->voiceCount; ++voice, index += fOne) {
            if (voice->g_pitch != 0 && (unsigned)voice->g_voice < oldestSerial) {
                oldestVoice = voice;
                oldestSerial = voice->g_voice;
                activeIndex = index;
            } else if (voice->g_pitch == 0 && (unsigned)voice->g_voice < bestSerial) {
                freeVoice = voice;
                bestSerial = voice->g_voice;
                freeIndex = index;
            }
        }
        if (freeVoice) {
            t_outlet* o = state->velocityOutlet;
            outlet_cnt(o, state->velocity);
            freeVoice->g_value = f;
            o = state->pitchOutlet;
            outlet_cnt(o, f);
            o = state->object.te_outlet;
            outlet_cnt(o, freeIndex + fOne);
            freeVoice->g_pitch = 1;
            freeVoice->g_voice = state->serial;
            ++state->serial;
        } else if (oldestVoice && state->steal != 0) {
            t_outlet* o = state->velocityOutlet;
            outlet_cnt(o, 0.0f);
            float pend = oldestVoice->g_value;
            o = state->pitchOutlet;
            outlet_cnt(o, pend);
            o = state->object.te_outlet;
            outlet_cnt(o, activeIndex + fOne);
            o = state->velocityOutlet;
            outlet_cnt(o, state->velocity);
            oldestVoice->g_value = f;
            o = state->pitchOutlet;
            outlet_cnt(o, f);
            o = state->object.te_outlet;
            outlet_cnt(o, activeIndex + fOne);
            oldestVoice->g_voice = state->serial;
            ++state->serial;
        }
    } else {
        t_poly* playing = 0;
        unsigned bestSerial = ~0u;
        t_poly* voice = state->voices;
        float index = 0.0f;
        for (; index < (float)state->voiceCount; ++voice, index += fOne) {
            if (voice->g_pitch != 0 && voice->g_value == f
                && (unsigned)voice->g_voice < bestSerial) {
                playing = voice;
                bestSerial = voice->g_voice;
                activeIndex = index;
            }
        }
        if (playing) {
            t_outlet* o;
            playing->g_pitch = 0;
            playing->g_voice = state->serial;
            ++state->serial;
            o = state->velocityOutlet;
            outlet_cnt(o, 0.0f);
            o = state->pitchOutlet;
            outlet_cnt(o, playing->g_value);
            o = state->object.te_outlet;
            outlet_cnt(o, activeIndex + fOne);
            return;
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e630
namespace EA { namespace Audio { namespace Eapd {
void poly_list(char* x, int argc, EA::Audio::Eapd::t_symbol s, t_atom* argv)
{
    static const float fOne = 1.0f;   // 0x1485720
    t_poly* pelts;
    float   p;

    pelts = *(t_poly**)(x + 0x2c);
    p     = 0.0f;

    t_poly* pe = pelts;
    if (0.0f < (float)*(int*)(x + 0x28)) {
        do {
            if (pe->g_pitch != 0) {
                t_outlet* o = *(t_outlet**)(x + 0x38);
                outlet_cnt(o, 0.0f);
                float pend = pe->g_value;
                o = *(t_outlet**)(x + 0x34);
                outlet_cnt(o, pend);
                o = *(t_outlet**)(x + 0xc);
                outlet_cnt(o, p + fOne);
                pe->g_pitch = 0;
                pe->g_voice = *(int*)(x + 0x3c);
                (*(int*)(x + 0x3c))++;
            }
            p += fOne;
            pe++;
        } while (p < (float)*(int*)(x + 0x28));
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e7a0
namespace EA { namespace Audio { namespace Eapd {
void poly_clear(char* x)
{
    t_poly* pe = *(t_poly**)(x + 0x2c);
    int     n  = *(int*)(x + 0x28);
    for (; n--; pe++) {
        pe->g_voice = 0;
        pe->g_pitch = 0;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e7d0
namespace EA { namespace Audio { namespace Eapd {
void poly_free(char* x)
{
    EA::Audio::Eapd::freebytes(*(void**)(x + 0x2c), *(int*)(x + 0x28) * 0xc);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e7f0
namespace EA { namespace Audio { namespace Eapd {
bool poly_setup()
{
    t_symbol s;
    t_symbol* sym;

    sym = EA::Audio::Eapd::gensym(&s, "poly");
    spPolyClass = EA::Audio::Eapd::class_new(*sym, (void*)poly_new, (void*)poly_free, 0x44, 0, 5, 5, 0);
    bool ok = true;
    ok &= spPolyClass != 0;
    ok &= FUN_00a47f30(spPolyClass, (void*)poly_doaddfloat);
    sym = EA::Audio::Eapd::gensym(&s, "stop");
    ok &= EA::Audio::Eapd::class_addmethod(spPolyClass, (void*)poly_list, *sym, 0);
    sym = EA::Audio::Eapd::gensym(&s, "clear");
    ok &= EA::Audio::Eapd::class_addmethod(spPolyClass, (void*)poly_clear, *sym, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e8a0
namespace EA { namespace Audio { namespace Eapd {
void* bag_new()
{
    char* x = (char*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)spBagClass);
    if (x) {
        *(float*)(x + 0x28) = 0.0f;
        floatinlet_new((t_object*)x, (float*)(x + 0x28));
        outlet_new((t_object*)x, gFloatSymbol);
        *(void**)(x + 0x2c) = 0;
    }
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e8f0
namespace EA { namespace Audio { namespace Eapd {
void bag_float(char* x, float f)
{
    t_bagelem *bagelem, *e2, *e3;
    if (*(float*)(x + 0x28) != 0.0f) {
        bagelem = (t_bagelem*)EA::Audio::Eapd::getbytes(8, "EAPd/t_bagelem");
        bagelem->be_next = 0;
        bagelem->be_value = f;
        if (!*(t_bagelem**)(x + 0x2c)) {
            *(t_bagelem**)(x + 0x2c) = bagelem;
        } else {
            for (e2 = *(t_bagelem**)(x + 0x2c); e3 = e2->be_next; e2 = e3)
                ;
            e2->be_next = bagelem;
        }
    } else {
        if (!*(t_bagelem**)(x + 0x2c))
            return;
        if ((*(t_bagelem**)(x + 0x2c))->be_value == f) {
            bagelem = *(t_bagelem**)(x + 0x2c);
            *(t_bagelem**)(x + 0x2c) = (*(t_bagelem**)(x + 0x2c))->be_next;
            EA::Audio::Eapd::freebytes(bagelem, 8);
            return;
        }
        for (e2 = *(t_bagelem**)(x + 0x2c); e3 = e2->be_next; e2 = e3)
            if (e3->be_value == f) {
                e2->be_next = e3->be_next;
                EA::Audio::Eapd::freebytes(e3, 8);
                return;
            }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5e9c0
namespace EA { namespace Audio { namespace Eapd {
void bag_flush(char* x)
{
    t_bagelem* el = *(t_bagelem**)(x + 0x2c);
    if (el) {
        do {
            float v = el->be_value;
            t_outlet* o = *(t_outlet**)(x + 0xc);
            outlet_cnt(o, v);
            *(t_bagelem**)(x + 0x2c) = el->be_next;
            EA::Audio::Eapd::freebytes(el, 8);
            el = *(t_bagelem**)(x + 0x2c);
        } while (el);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ea40
namespace EA { namespace Audio { namespace Eapd {
void bag_clear(char* x)
{
    t_bagelem* el = *(t_bagelem**)(x + 0x2c);
    while (el) {
        *(t_bagelem**)(x + 0x2c) = el->be_next;
        EA::Audio::Eapd::freebytes(el, 8);
        el = *(t_bagelem**)(x + 0x2c);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5ea70
namespace EA { namespace Audio { namespace Eapd {
bool bag_setup()
{
    t_symbol s;
    t_symbol* sym;

    sym = EA::Audio::Eapd::gensym(&s, "bag");
    spBagClass = EA::Audio::Eapd::class_new(*sym, (void*)bag_new, (void*)bag_clear, 0x30, 0, 0);
    bool ok = true;
    ok &= spBagClass != 0;
    ok &= FUN_00a47f30(spBagClass, (void*)bag_float);
    sym = EA::Audio::Eapd::gensym(&s, "flush");
    ok &= EA::Audio::Eapd::class_addmethod(spBagClass, (void*)bag_flush, *sym, 0);
    sym = EA::Audio::Eapd::gensym(&s, "clear");
    ok &= EA::Audio::Eapd::class_addmethod(spBagClass, (void*)bag_clear, *sym, 0);
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a5eb20
namespace EA {
namespace Audio {
namespace Eapd {
bool x_note_setup()
{
    bool ok = makenote_setup() & 1;
    ok &= stripnote_setup();
    ok &= poly_setup();
    ok &= bag_setup();
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd
