// Slice s00a61f50 -- the 0x00a61f50..0x00a62ec0 run: EAPd reflected "FX component"
// (kFXCmpt*) class family.  Object: SPAudio (un-named object in the modmap gap between
// eapdmenu.obj and eapdtable.obj).
//
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast   (see manifest.txt)
#include "fxcmpt.h"

// Compiler fence for the fx_alloc_insert store scheduling (emits no instructions).
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// Forward declarations for registration helpers defined further down.
void* __cdecl fx_alloc_sound(uint32 a, uint32 b);   // 0x00a62b60
void __cdecl fx_sound_notify(FXTableBase* self, float v);                         // 0x00a62ad0
void __cdecl fx_base_addop(FXTableBase* self, uint32 a, uint32 b, uint32 c, uint32 d); // 0x00a62b20
void __cdecl fx_meta_particles_cb(void* a, uint32 b, const char* c, uint32 d, uint32 e, float v); // 0x00a62c50

// ------------------------------------------------------------------ 0x00a61f50
// Element-array bulk set: memcpy `count` elements from `src` over the front, then fill
// the freshly-inserted [start, end) tail with `{state = 1, value = 0}` (SSE 4-wide).
// @ 0x00a61f50
void __cdecl fx_array_set_range(FXTableBase* self, int start, int end, const void* src)
{
    int count = end - start;
    if (start < 0)
        return;
    if (self->count < end)
        return;
    FUN_011e0744((char*)self->elems + start * 0xc, src, count * 0xc);
    if (start >= end)
        return;
    for (int i = start; i < end; ++i) {
        FXElem* e = (FXElem*)((char*)self->elems + i * 0xc);
        if (e->state != 1) {
            e->state = 1;
            e->value = 0.0f;
        }
    }
}

// @ 0x00a620e0
void __cdecl fx_array_fill(FXTableBase* self, float v)
{
    int i = 0;
    if (self->count > i) {
        do {
            self->elems[i].state = 1;
            self->elems[i].value = v;
            ++i;
        } while (i < self->count);
    }
}

// @ 0x00a62080
void __cdecl fx_array_resize_and_set(FXTableBase* self, uint32 a, uint32 b, int nf, const void* src)
{
    int n = (int)(float)nf;
    if (n >= 1 && self->capacity >= n)
        self->count = n;
    fx_array_set_range(self, 0, nf, src);
}

// @ 0x00a620b0
void __cdecl fx_array_dump(FXTableBase* self)
{
    FUN_00a49e40(*(uint32*)((char*)self + 0xc), g_eapdA_16758ac, g_eapdB_16758b0,
                  self->count, self->elems);
}

// ------------------------------------------------------------------ 0x00a62120
// Max |value| over the element array (4-way x87 unroll), result in the accumulator.
// @ 0x00a62120
float __cdecl fx_array_max_abs(FXTableBase* self)
{
    float best = 0.0f;
    int i = 0;
    int n = self->count;
    for (; i + 4 <= n; i += 4) {
        float a0 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 0) * 0xc + 4));
        float a1 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 1) * 0xc + 4));
        float a2 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 2) * 0xc + 4));
        float a3 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 3) * 0xc + 4));
        if (best <= a0) best = a0;
        if (best <= a1) best = a1;
        if (best <= a2) best = a2;
        if (best <= a3) best = a3;
    }
    for (; i < n; ++i) {
        float a = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + i * 0xc + 4));
        if (best <= a) best = a;
    }
    self->accum = best;
    return best;
}

// ------------------------------------------------------------------ 0x00a62270
// Sum the positive values, normalise into [0,1] using the total, apply, and propagate.
// @ 0x00a62270
float __cdecl fx_array_sum_pos(FXTableBase* self)
{
    float total = 0.0f;
    int i = 0;
    int n = self->count;
    for (; i + 4 <= n; i += 4) {
        float v0 = *(float*)((char*)self->elems + (i + 0) * 0xc + 4);
        float v1 = *(float*)((char*)self->elems + (i + 1) * 0xc + 4);
        float v2 = *(float*)((char*)self->elems + (i + 2) * 0xc + 4);
        float v3 = *(float*)((char*)self->elems + (i + 3) * 0xc + 4);
        if (v0 > 0.0f) total += v0;
        if (v1 > 0.0f) total += v1;
        if (v2 > 0.0f) total += v2;
        if (v3 > 0.0f) total += v3;
    }
    for (; i < n; ++i) {
        float v = *(float*)((char*)self->elems + i * 0xc + 4);
        if (v > 0.0f) total += v;
    }
    if (total > 0.0f) {
        total = FUN_00a68fe0(self, total);
        total = total * *(float*)&self;  // scaled by the component's rate
        if (total >= 0.0f) {
            ++g_refDepth_167545c;
            if (g_refDepth_167545c < 1000) {
                for (void* it = *(void**)((char*)self + 8); it != 0; it = *(void**)it)
                    FUN_00a49570(it, total);
            }
            --g_refDepth_167545c;
        }
    }
    return total;
}

// @ 0x00a623f0
void __cdecl fx_set_accum(FXTableBase* self, float v)
{
    // The setter's own argument is the raw float bits (retail passes the float dword through
    // without any fp conversion).
    ((FxAccum*)&self->accum)->SetBits(*(const int*)&v);   // 0x00936090, thiscall
}

// @ 0x00a62410
bool __cdecl fx_register_sequence()
{
    EapdInterned a;
    EapdInterned* s;
    s = FUN_00a675f0(&a, "randweighted");
    void* cls = FUN_00a48ea0(s->name, s->id, (void*)FUN_00a61c20, (uint32)(void*)FUN_00a61e50,
                             0x40, 0, 9, 0);
    bool ok = cls != 0;
    g_fxCmptSeqA_1675838 = (uint32)cls;
    ok &= FUN_00a47f30(cls, (void*)FUN_00a61ee0);
    ok &= FUN_00a47f70((void*)g_fxCmptSeqA_1675838, (void*)FUN_00a62050);
    s = FUN_00a675f0(&a, "resize");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)FUN_00a61ec0, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&a, "fromlist");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)fx_array_resize_and_set, s->name, s->id, 9, 0);
    s = FUN_00a675f0(&a, "tolist");
    ok &= FUN_00a48a30((void*)g_fxCmptSeqA_1675838, (void*)fx_array_dump, s->name, s->id, 0);
    s = FUN_00a675f0(&a, "const");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)fx_array_fill, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&a, "normalize");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)fx_array_max_abs, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&a, "setproperties");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)FUN_00c2e4e0, s->name, s->id, 9, 0);
    s = FUN_00a675f0(&a, "randweighted");
    g_fxCmptSeqD_1675854 = s->name;
    g_fxCmptSeqE_1675858 = s->id;
    ok &= FUN_00a47f10((void*)g_fxCmptSeqA_1675838, (void*)fx_array_sum_pos);
    s = FUN_00a675f0(&a, "seed");
    ok &= FUN_00a48a80((void*)g_fxCmptSeqA_1675838, (void*)fx_set_accum, s->name, s->id, 1, 0);
    return ok;
}

// @ 0x00a625f0
void __cdecl fx_notify_value(FXTableBase* self, float nf)
{
    void* tbl = FUN_00a671f0(self->nameA, self->nameB, (uint32)g_fxCmptMeta_167583c);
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
    if (++g_refDepth_167545c < 1000) {
        for (void* it = *(void**)((char*)(*(void**)((char*)self + 0xc)) + 8); it != 0; it = *(void**)it)
            FUN_00a49570(*(void**)((char*)it + 4), v);
    }
    --g_refDepth_167545c;
}

// @ 0x00a62690
void __cdecl fx_dump(FXTableBase* self)
{
    void* tbl = FUN_00a671f0(self->nameA, self->nameB, (uint32)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    FUN_00a49e40(*(uint32*)((char*)self + 0xc), g_eapdA_16758ac, g_eapdB_16758b0,
                  *(int*)((char*)tbl + 0x30), *(void**)((char*)tbl + 0x38));
}

// @ 0x00a626e0
void* __cdecl fx_alloc_insert(uint32 a, uint32 b)
{
    void* obj = FUN_00a49390((void*)g_fxCmptMeta2_1675844);
    if (obj != 0) {
        *(uint32*)((char*)obj + 0x28) = a;
        _ReadWriteBarrier();
        *(uint32*)((char*)obj + 0x2c) = b;
        FUN_00a49d30(obj, g_eapdC_16758c4, g_eapdD_16758c8);
    }
    return obj;
}

// @ 0x00a62a10
void* __cdecl fx_alloc_insert2(uint32 a, uint32 b)
{
    void* obj = FUN_00a49390((void*)g_fxCmptMeta3_1675850);
    if (obj != 0) {
        *(uint32*)((char*)obj + 0x28) = a;
        _ReadWriteBarrier();
        *(uint32*)((char*)obj + 0x2c) = b;
        FUN_00a49d30(obj, g_eapdC_16758c4, g_eapdD_16758c8);
    }
    return obj;
}

// @ 0x00a62720
bool __cdecl fx_register_decal()
{
    EapdInterned a;
    EapdInterned* s;
    s = FUN_00a675f0(&a, "tabread");
    void* cls = FUN_00a48ea0(s->name, s->id, (void*)fx_alloc_insert, 0, 0x30, 0, 6, 0);
    g_fxCmptMeta2_1675844 = (uint32)cls;
    bool ok = cls != 0;
    ok &= FUN_00a47f30(cls, (void*)fx_notify_value);
    s = FUN_00a675f0(&a, "tolist");
    ok &= FUN_00a48a30((void*)g_fxCmptMeta2_1675844, (void*)fx_dump, s->name, s->id, 0);
    s = FUN_00a675f0(&a, "set");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta2_1675844, (void*)FUN_00a57730, s->name, s->id, 2, 0);
    return ok;
}

// @ 0x00a627d0
void __cdecl fx_decal_update(FXTableBase* self, float v)
{
    void* tbl = FUN_00a671f0(self->nameA, self->nameB, (uint32)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    if (*(int*)((char*)tbl + 0x30) >= 4)
        return;
    ++g_refDepth_167545c;
    if (g_refDepth_167545c >= 1000)
        return;
    for (void* it = *(void**)((char*)self + 0xc + 8); it != 0; it = *(void**)it)
        FUN_00a49570(it, 0.0f);
    --g_refDepth_167545c;
}

// @ 0x00a62a50
bool __cdecl fx_register_metaparticles()
{
    EapdInterned a;
    FUN_00a675f0(&a, "tabread4");
    void* cls = FUN_00a48ea0(a.name, a.id, (void*)fx_alloc_insert2, 0x30,
                                  0, 6, 0, 0);
    g_fxCmptMeta3_1675850 = (uint32)cls;
    bool ok = cls != 0;
    ok &= FUN_00a47f30(cls, (void*)fx_decal_update);
    FUN_00a675f0(&a, g_fxEmptyStr_13f2ce4);
    ok &= FUN_00a48a80((void*)g_fxCmptMeta3_1675850, (void*)0xa57730, a.name, a.id, 2, 0, 0, 0);
    return ok;
}

// @ 0x00a62ba0
bool __cdecl fx_register_sound()
{
    EapdInterned a;
    EapdInterned* s;
    s = FUN_00a675f0(&a, "tabwrite");
    g_fxCmptSoundMeta_1675840 = (uint32)FUN_00a48ea0(s->name, s->id, (void*)fx_alloc_sound, 0, 0x34, 0, 6, 0);
    bool ok = g_fxCmptSoundMeta_1675840 != 0;
    ok &= 1;
    ok &= FUN_00a47f30((void*)g_fxCmptSoundMeta_1675840, (void*)fx_sound_notify);
    s = FUN_00a675f0(&a, "fromlist");
    ok &= FUN_00a48a80((void*)g_fxCmptSoundMeta_1675840, (void*)fx_base_addop, s->name, s->id, 9, 0);
    s = FUN_00a675f0(&a, "set");
    ok &= FUN_00a48a80((void*)g_fxCmptSoundMeta_1675840, (void*)FUN_00a57730, s->name, s->id, 2, 0);
    return ok;
}

// @ 0x00a62ad0
void __cdecl fx_sound_notify(FXTableBase* self, float v)
{
    void* tbl = FUN_00a671f0(self->nameA, self->nameB, (uint32)g_fxCmptMeta_167583c);
    if (tbl == 0)
        return;
    FUN_00a487f0((const char*)tbl, g_eapdA_16758ac, g_eapdB_16758b0, g_fxFmt_1432d80,
                  (double)*(float*)((char*)self + 0x30), (double)v);
}

// @ 0x00a62b60
void* __cdecl fx_alloc_sound(uint32 a, uint32 b)
{
    FXTableBase* obj = (FXTableBase*)FUN_00a49390((void*)g_fxCmptSoundMeta_1675840);
    if (obj != 0) {
        *(float*)&obj->count = 0.0f;
        _ReadWriteBarrier();
        obj->nameA = a;
        _ReadWriteBarrier();
        obj->nameB = b;
        FUN_00a49a00(obj, (float*)&obj->count);
    }
    return obj;
}

// @ 0x00a62b20
void __cdecl fx_base_addop(FXTableBase* self, uint32 a, uint32 b, uint32 c, uint32 d)
{
    void* tbl = FUN_00a671f0(self->nameA, self->nameB, (uint32)g_fxCmptMeta_167583c);
    if (tbl != 0)
        FUN_00a48100(tbl, a, b, c, d);
    _ReadWriteBarrier();
}

// @ 0x00a62c50
void __cdecl fx_meta_particles_cb(void* a, uint32 b, const char* c, uint32 d, uint32 e, float v)
{
    EapdInterned s, t;
    EapdInterned* ps = FUN_00a675f0(&s, g_fxTableStr_145454c);
    EapdInterned* pt = FUN_00a675f0(&t, g_fxMetaStr_14546a4);
    FUN_00a487f0((const char*)a, pt->name, pt->id, g_fxFmt3_1455518,
                 0, 0, ps->name, ps->id, b, c, (double)v);
}

// @ 0x00a62cc0
bool __cdecl fx_register_core()
{
    EapdInterned a, b;
    EapdInterned* s;
    s = FUN_00a675f0(&a, "#A");
    g_fxCmptSeqB_1675848 = s->name;
    g_fxCmptSeqC_167584c = s->id;
    s = FUN_00a675f0(&b, "table");
    void* cls = FUN_00a48ea0(s->name, s->id, (void*)FUN_00a61c20, (uint32)(void*)FUN_00a61e50,
                             0x40, 0, 9, 0);
    bool ok = cls != 0;
    g_fxCmptMeta_167583c = (uint32)cls;
    ok &= FUN_00a47f30(cls, (void*)FUN_00a61ee0);
    ok &= FUN_00a47f70((void*)g_fxCmptMeta_167583c, (void*)FUN_00a62050);
    s = FUN_00a675f0(&a, "resize");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta_167583c, (void*)FUN_00a61ec0, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&b, "fromlist");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta_167583c, (void*)fx_array_resize_and_set, s->name, s->id, 9, 0);
    s = FUN_00a675f0(&a, "tolist");
    ok &= FUN_00a48a30((void*)g_fxCmptMeta_167583c, (void*)fx_array_dump, s->name, s->id, 0);
    s = FUN_00a675f0(&b, "const");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta_167583c, (void*)fx_array_fill, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&a, "normalize");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta_167583c, (void*)fx_array_max_abs, s->name, s->id, 1, 0);
    s = FUN_00a675f0(&b, "setproperties");
    ok &= FUN_00a48a80((void*)g_fxCmptMeta_167583c, (void*)FUN_00c2e4e0, s->name, s->id, 9, 0);
    s = FUN_00a675f0(&a, "array");
    ok &= FUN_00a48b30((void*)g_1675490, (void*)fx_meta_particles_cb, s->name, s->id, 2, 1, 2, 5, 0);
    return ok;
}

// @ 0x00a62e90
bool __cdecl fx_register_all()
{
    bool ok = fx_register_core();
    ok &= fx_register_sequence();
    ok &= fx_register_decal();
    ok &= fx_register_metaparticles();
    bool last = fx_register_sound();
    return last & ok;
}
