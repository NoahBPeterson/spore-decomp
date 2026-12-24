// src/game/SPAudio/eapdtable.cpp -- migrated from slice(s) s00a61f50 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdtable.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Audio/Eapd/t_symbol.h"
struct S_00a47f30;
extern "C" bool FUN_00a47f30(S_00a47f30*, void*) throw(...);  // 0x00a47f30
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { struct t_inlet; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_object; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_inlet* floatinlet_new(EA::Audio::Eapd::t_object*, float*); } } }  // 0x00a49a00
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool __cdecl fx_register_sequence();  // 0x00a62410 (stays in the slice: not this object's)
bool __cdecl fx_register_decal();  // 0x00a62720 (stays in the slice: not this object's)
bool __cdecl fx_register_metaparticles();  // 0x00a62a50 (stays in the slice: not this object's)
bool __cdecl fx_register_sound();  // 0x00a62ba0 (stays in the slice: not this object's)
bool __cdecl fx_register_core();  // 0x00a62cc0 (stays in the slice: not this object's)

// ---- items of slice s00a61f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_outletCount_167545c;        // 0x0167545c  (recursion guard, limit 1000)
static const char g_fxEmptyStr_13f2ce4[] = "set";  // 0x013f2ce4
static const char g_fxMetaStr_14546a4[] = "obj";   // 0x014546a4
static const char g_fxTableStr_145454c[] = "table";  // 0x0145454c "table"
static const char g_fxFmt_1432d80[] = "ff";       // 0x01432d80
static const char g_fxFmt3_1455518[] = "iissf";      // 0x01455518
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned char      uint8;
typedef unsigned int       uint32;
struct EapdInterned { uint32 name; uint32 id; };
extern "C" void CollSetKey() throw(...);   // 0x00a57730 CollSetKey
extern "C" void  __cdecl outlet_list(uint32 a, uint32 b, uint32 c, int n, void* arr) throw(...); // 0x00a49e40
namespace EA { namespace Audio { namespace Eapd {
struct t_outlet;
t_outlet* outlet_new(t_object* owner, t_symbol s);   // 0x00a49d30
} } }
uint32 g_fxCmptMeta_167583c;      // 0x0167583c
uint32 g_fxCmptSoundMeta_1675840; // 0x01675840
uint32 g_fxCmptMeta2_1675844;     // 0x01675844
uint32 g_fxCmptMeta3_1675850;     // 0x01675850
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gListSymbol; } } }
uint32 g_eapdB_16758b0;           // 0x016758b0
namespace EA { namespace Audio { namespace Eapd { extern t_symbol s_float; } } }
uint32 g_eapdD_16758c8;           // 0x016758c8
struct FXElem {                         // 0x0c
    int   state;                        // +0x00
    float value;                        // +0x04
    float pad;                          // +0x08
};
struct FXTableBase {                    // reflected component base
    uint8  pad00[0x28];
    uint32 nameA;                       // +0x28
    uint32 nameB;                       // +0x2c
    int    count;                       // +0x30
    int    capacity;                    // +0x34
    FXElem* elems;                      // +0x38
    float  accum;                       // +0x3c
};
void* __cdecl fx_alloc_sound(uint32 a, uint32 b);   // 0x00a62b60

// The same functions as above, with the interned symbol passed by value as one argument.
namespace EA { namespace Audio { namespace Eapd {
struct t_class;
t_class* class_new(t_symbol name, void* newmethod, void* freemethod, int size, int flags, int t0, int t1);  // 0x00a48ea0
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0);                                 // 0x00a48a30
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1);                         // 0x00a48a80
bool class_addmethod(t_class* c, void* fn, t_symbol sel, int t0, int t1, int t2, int t3, int t4); // 0x00a48b30
bool class_addlist(t_class* c, void* fn) throw(...);                                              // 0x00a47f70
} } }
static __forceinline void* ClassNew(EapdInterned name, void* newMethod, void* freeMethod, uint32 size, uint32 flags, uint32 type1, uint32 type2)
{
    return EA::Audio::Eapd::class_new(*(EA::Audio::Eapd::t_symbol*)&name, newMethod, freeMethod, size, flags, type1, type2);
}
static __forceinline bool ClassAddMethod(void* cls, void* method, EapdInterned selector, uint32 type1)
{
    return EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)cls, method, *(EA::Audio::Eapd::t_symbol*)&selector, type1);
}
static __forceinline bool ClassAddMethod(void* cls, void* method, EapdInterned selector, uint32 type1, uint32 type2)
{
    return EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)cls, method, *(EA::Audio::Eapd::t_symbol*)&selector, type1, type2);
}
static inline EapdInterned* InternSymbol(EapdInterned* out, const char* name)
{
    return (EapdInterned*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)out, name);
}

// registration helpers and reflection slots shared by fx_register_sequence / fx_register_core
extern "C" bool FUN_00a47f10(void* cls, void* method) throw(...);   // 0x00a47f10
void NoOp(void);
namespace Eapd {   // the table object's methods (SPAudio/_at_00a60000.cpp)
struct t_symbol; struct t_menuatom; struct TX;
void* table_new(t_symbol s, int argc, t_menuatom* argv);   // 0x00a61c20
void  table_free(TX* x);                                   // 0x00a61e50
void  table_select(TX* x, float f);                        // 0x00a61ec0
void  table_float(TX* x, float f);                         // 0x00a61ee0
}
void __cdecl FUN_00a62050(void* ctx, int i, void* elem);     // 0x00a62050
uint32 g_fxCmptSeqA_1675838;     // 0x01675838
uint32 g_fxCmptSeqB_1675848;     // 0x01675848
uint32 g_fxCmptSeqC_167584c;     // 0x0167584c
uint32 g_fxCmptSeqD_1675854;     // 0x01675854
uint32 g_fxCmptSeqE_1675858;     // 0x01675858
uint32 g_1675490;                // 0x01675490
void __cdecl fx_array_resize_and_set(FXTableBase* self, uint32 a, uint32 b, int nf, const void* src);  // 0x00a62080
void __cdecl fx_array_dump(FXTableBase* self);     // 0x00a620b0
void __cdecl fx_array_fill(FXTableBase* self, float v);  // 0x00a620e0
void __cdecl fx_array_max_abs(FXTableBase* self, float f);  // 0x00a62120
void __cdecl fx_array_sum_pos(FXTableBase* self);  // 0x00a62270
void __cdecl fx_set_accum(FXTableBase* self, float v);  // 0x00a623f0
// ---- items of slice s00a61f50 end

// @ 0x00a62410
// @ 0x00a62410
bool __cdecl fx_register_sequence()
{
    EapdInterned a;
    EapdInterned* s = InternSymbol(&a, "randweighted");
    g_fxCmptSeqA_1675838 = (uint32)ClassNew(*s, (void*)Eapd::table_new, (void*)Eapd::table_free, 0x40, 0, 9, 0);
    bool ok = g_fxCmptSeqA_1675838 != 0;
    ok &= 1;
    ok &= FUN_00a47f30((S_00a47f30*)g_fxCmptSeqA_1675838, (void*)Eapd::table_float);
    ok &= EA::Audio::Eapd::class_addlist((EA::Audio::Eapd::t_class*)g_fxCmptSeqA_1675838, (void*)FUN_00a62050);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)Eapd::table_select, *InternSymbol(&a, "resize"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)fx_array_resize_and_set, *InternSymbol(&a, "fromlist"), 9, 0);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)fx_array_dump, *InternSymbol(&a, "tolist"), 0);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)fx_array_fill, *InternSymbol(&a, "const"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)fx_array_max_abs, *InternSymbol(&a, "normalize"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)NoOp, *InternSymbol(&a, "setproperties"), 9, 0);
    s = InternSymbol(&a, "randweighted");
    g_fxCmptSeqD_1675854 = s->name;
    g_fxCmptSeqE_1675858 = s->id;
    ok &= FUN_00a47f10((void*)g_fxCmptSeqA_1675838, (void*)fx_array_sum_pos);
    ok &= ClassAddMethod((void*)g_fxCmptSeqA_1675838, (void*)fx_set_accum, *InternSymbol(&a, "seed"), 1, 0);
    return ok;
}

// @ 0x00a625f0
void __cdecl fx_notify_value(FXTableBase* self, float nf)
{
    void* tbl = EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&self->nameA, (EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    int i = (int)nf;
    if (i < 0) i = 0;
    else if (i >= *(int*)((char*)tbl + 0x30)) i = *(int*)((char*)tbl + 0x30) - 1;
    float v;
    if (*(int*)((char*)tbl + 0x30) != 0)
        v = *(float*)((char*)(*(void**)((char*)tbl + 0x38)) + i * 0xc + 4);
    else
        v = 0.0f;
    void* p = *(void**)((char*)self + 0xc);
    ++g_outletCount_167545c;
    if (g_outletCount_167545c < 1000) {
        for (void* it = *(void**)((char*)p + 8); it != 0; it = *(void**)it)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)(*(void**)((char*)it + 4)), v);
    }
    --g_outletCount_167545c;
}

// @ 0x00a62690
void __cdecl fx_dump(FXTableBase* self)
{
    void* tbl = EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&self->nameA, (EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    outlet_list(*(uint32*)((char*)self + 0xc), (*(uint32*)&EA::Audio::Eapd::gListSymbol), g_eapdB_16758b0,
                  *(int*)((char*)tbl + 0x30), *(void**)((char*)tbl + 0x38));
}

// @ 0x00a626e0
void* __cdecl fx_alloc_insert(uint32 a, uint32 b)
{
    void* obj = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_fxCmptMeta2_1675844);
    if (obj != 0) {
        *(uint32*)((char*)obj + 0x28) = a;
        _ReadWriteBarrier();
        *(uint32*)((char*)obj + 0x2c) = b;
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)obj, *(EA::Audio::Eapd::t_symbol*)&EA::Audio::Eapd::s_float);
    }
    return obj;
}

// @ 0x00a62720
bool __cdecl fx_register_decal()
{
    EapdInterned symbol;
    g_fxCmptMeta2_1675844 = (uint32)ClassNew(*InternSymbol(&symbol, "tabread"), (void*)fx_alloc_insert, 0, 0x30, 0, 6, 0);
    bool ok = g_fxCmptMeta2_1675844 != 0;
    ok &= 1;
    ok &= FUN_00a47f30((S_00a47f30*)g_fxCmptMeta2_1675844, (void*)fx_notify_value);
    ok &= ClassAddMethod((void*)g_fxCmptMeta2_1675844, (void*)fx_dump, *InternSymbol(&symbol, "tolist"), 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta2_1675844, (void*)CollSetKey, *InternSymbol(&symbol, "set"), 2, 0);
    return ok;
}

// @ 0x00a627d0
struct t_outconnect { t_outconnect* oc_next; void* oc_to; };
struct t_outlet_s { void* o_owner; void* o_next; t_outconnect* o_connections; };
// Pure Data's outlet_float, inline: sends to every connection unless 1000 sends are nested already
static __forceinline void SendFloat(t_outlet_s* x, float f)
{
    if (++g_outletCount_167545c < 1000)
        for (t_outconnect* oc = x->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);      // pd_float: sends f to the object
    --g_outletCount_167545c;
}

// Pure Data's tabread4_float: reads a table at a fractional index with four-point interpolation
void __cdecl fx_decal_update(FXTableBase* self, float f)
{
    FXTableBase* tbl = (FXTableBase*)EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&self->nameA, (EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c);
    if (!tbl)
        return;
    const int npoints = tbl->count;
    if (npoints < 4)
        SendFloat(*(t_outlet_s**)&self->pad00[0xc], 0);
    else if (f <= 1)
        SendFloat(*(t_outlet_s**)&self->pad00[0xc], tbl->elems[1].value);
    else if (f >= npoints - 2)
        SendFloat(*(t_outlet_s**)&self->pad00[0xc], tbl->elems[npoints - 2].value);
    else {
        int n = (int)f;
        if (n >= npoints - 2)
            n = npoints - 3;
        const FXElem* fp = tbl->elems + n;
        const float frac = f - n;
        const float a = fp[-1].value;
        const float b = fp[0].value;
        const float c = fp[1].value;
        const float d = fp[2].value;
        const float cminusb = c - b;
        SendFloat(*(t_outlet_s**)&self->pad00[0xc], b + frac * (cminusb - 0.1666667f * (1. - frac) * ((d - a - 3.0f * cminusb) * frac + (d + 2.0f * a - 3.0f * b))));
    }
}

// @ 0x00a62a10
void* __cdecl fx_alloc_insert2(uint32 a, uint32 b)
{
    void* obj = EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_fxCmptMeta3_1675850);
    if (obj != 0) {
        *(uint32*)((char*)obj + 0x28) = a;
        _ReadWriteBarrier();
        *(uint32*)((char*)obj + 0x2c) = b;
        EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)obj, *(EA::Audio::Eapd::t_symbol*)&EA::Audio::Eapd::s_float);
    }
    return obj;
}

// @ 0x00a62a50
bool __cdecl fx_register_metaparticles()
{    extern void __cdecl CollSetKey();
    EapdInterned a;
    EapdInterned* pA = (EapdInterned*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&a, "tabread4");
    g_fxCmptMeta3_1675850 = (uint32)EA::Audio::Eapd::class_new(*(EA::Audio::Eapd::t_symbol*)pA, (void*)fx_alloc_insert2, 0,
                                                 0x30, 0, 6, 0);
    bool ok = g_fxCmptMeta3_1675850 != 0;
    ok &= 1;
    ok &= FUN_00a47f30((S_00a47f30*)g_fxCmptMeta3_1675850, (void*)fx_decal_update);
    pA = (EapdInterned*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&a, g_fxEmptyStr_13f2ce4);
    ok &= EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)g_fxCmptMeta3_1675850, (void*)CollSetKey, *(EA::Audio::Eapd::t_symbol*)pA, 2, 0);
    return ok;
}

// @ 0x00a62ad0
void __cdecl fx_sound_notify(FXTableBase* self, float v)
{
    void* tbl = EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&self->nameA, (EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    EA::Audio::Eapd::pd_vmess((EA::Audio::Eapd::t_pd*)tbl, *(EA::Audio::Eapd::t_symbol*)&(*(uint32*)&EA::Audio::Eapd::gListSymbol), g_fxFmt_1432d80,
                  (double)*(float*)((char*)self + 0x30), (double)v);
}

// @ 0x00a62b20
void __cdecl fx_base_addop(FXTableBase* self, uint32 a, uint32 b, uint32 c, uint32 d)
{
    void* tbl = EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&self->nameA, (EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c);
    if (tbl != 0)
        EA::Audio::Eapd::pd_typedmess((EA::Audio::Eapd::t_pd*)tbl, *(EA::Audio::Eapd::t_symbol*)&a, (int)c, (EA::Audio::Eapd::t_atom*)d);
    _ReadWriteBarrier();
}

// @ 0x00a62b60
void* __cdecl fx_alloc_sound(uint32 a, uint32 b)
{
    FXTableBase* obj = (FXTableBase*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)g_fxCmptSoundMeta_1675840);
    if (obj != 0) {
        *(float*)&obj->count = 0.0f;
        _ReadWriteBarrier();
        obj->nameA = a;
        _ReadWriteBarrier();
        obj->nameB = b;
        EA::Audio::Eapd::floatinlet_new((EA::Audio::Eapd::t_object*)obj, (float*)&obj->count);
    }
    return obj;
}

// @ 0x00a62ba0
bool __cdecl fx_register_sound()
{
    EapdInterned symbol;
    g_fxCmptSoundMeta_1675840 = (uint32)ClassNew(*InternSymbol(&symbol, "tabwrite"), (void*)fx_alloc_sound, 0, 0x34, 0, 6, 0);
    bool ok = g_fxCmptSoundMeta_1675840 != 0;
    ok &= 1;
    ok &= FUN_00a47f30((S_00a47f30*)g_fxCmptSoundMeta_1675840, (void*)fx_sound_notify);
    ok &= ClassAddMethod((void*)g_fxCmptSoundMeta_1675840, (void*)fx_base_addop, *InternSymbol(&symbol, "fromlist"), 9, 0);
    ok &= ClassAddMethod((void*)g_fxCmptSoundMeta_1675840, (void*)CollSetKey, *InternSymbol(&symbol, "set"), 2, 0);
    return ok;
}

// @ 0x00a62c50
void __cdecl fx_meta_particles_cb(void* a, uint32 b, const char* c, uint32 d, uint32 e, float v)
{
    EapdInterned s, t;
    EapdInterned* ps = (EapdInterned*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, g_fxTableStr_145454c);
    EapdInterned* pt = (EapdInterned*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&t, g_fxMetaStr_14546a4);
    EA::Audio::Eapd::pd_vmess((EA::Audio::Eapd::t_pd*)a, *(EA::Audio::Eapd::t_symbol*)pt, g_fxFmt3_1455518,
                 0, 0, ps->name, ps->id, b, c, (double)v);
}

// @ 0x00a62cc0
// @ 0x00a62cc0
bool __cdecl fx_register_core()
{
    EapdInterned a;
    EapdInterned* s = InternSymbol(&a, "#A");
    const uint32 name = s->name;
    g_fxCmptSeqC_167584c = s->id;
    g_fxCmptSeqB_1675848 = name;
    s = InternSymbol(&a, "table");
    g_fxCmptMeta_167583c = (uint32)ClassNew(*s, (void*)Eapd::table_new, (void*)Eapd::table_free, 0x40, 0, 9, 0);
    bool ok = g_fxCmptMeta_167583c != 0;
    ok &= 1;
    ok &= FUN_00a47f30((S_00a47f30*)g_fxCmptMeta_167583c, (void*)Eapd::table_float);
    ok &= EA::Audio::Eapd::class_addlist((EA::Audio::Eapd::t_class*)g_fxCmptMeta_167583c, (void*)FUN_00a62050);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)Eapd::table_select, *InternSymbol(&a, "resize"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)fx_array_resize_and_set, *InternSymbol(&a, "fromlist"), 9, 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)fx_array_dump, *InternSymbol(&a, "tolist"), 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)fx_array_fill, *InternSymbol(&a, "const"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)fx_array_max_abs, *InternSymbol(&a, "normalize"), 1, 0);
    ok &= ClassAddMethod((void*)g_fxCmptMeta_167583c, (void*)NoOp, *InternSymbol(&a, "setproperties"), 9, 0);
    s = InternSymbol(&a, "array");
    ok &= EA::Audio::Eapd::class_addmethod((EA::Audio::Eapd::t_class*)g_1675490, (void*)fx_meta_particles_cb, *(EA::Audio::Eapd::t_symbol*)s, 2, 1, 2, 5, 0);
    return ok;
}

// @ 0x00a62e90
bool __cdecl fx_register_all()
{
    bool ok = true;
    ok &= fx_register_core();
    ok &= fx_register_sequence();
    ok &= fx_register_decal();
    ok &= fx_register_metaparticles();
    ok &= fx_register_sound();
    return ok;
}
