// Slice s00f30800 -- Simulator scenario impact-list region (bfs2), part 2.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /GS-
//
// Sixteen functions: eastl vector<PairBlock> helpers (element stride 0x84 with
// two ref-counted interface pointers and a 0x7c-byte payload), the SimSingleton
// ctor/dtor, and two simulator AI/terraform routines.  Retail layout is reached
// through raw byte offsets; direct callees are declared with their original VA.
#include "types.h"
#include <intrin.h>

// --- direct callees (address comments; call targets are relocations) --------
void  __cdecl FUN_00f30800_impl(void*, void*);                 // 0x00F30800 (payload copy, thiscall)
void* __cdecl FUN_00f30b20_impl(void*, void*);                 // 0x00F30B20 (elem construct)
void* __cdecl FUN_00f31040_impl(void*, void*);                 // 0x00F31040 (grow insert)
void* __cdecl FUN_00f31190_impl(void*);                        // 0x00F31190 (push-back)

void* __fastcall FUN_00f3f950(void*, int, void*);              // 0x00F3F950 (this in ecx, one pushed arg)
void* __fastcall FUN_00c7d070(void*);                          // 0x00C7D070 (this in ecx)
int   __fastcall FUN_00c7d6d0(void*, int, void*);               // 0x00C7D6D0 (this in ecx, one pushed arg)
int*  __fastcall FUN_006c0200(void*);                          // 0x006C0200 (this in ecx)
bool  __fastcall FUN_00bfc480(void*);                          // 0x00BFC480 (this in ecx)
int   __fastcall Resource_GetFileCount(void*);                 // 0x008E7F80 (this in ecx)
void* __cdecl FUN_00ac80d0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*); // 0x00AC80D0
void* __cdecl FUN_01021260(void);                              // 0x01021260
float __fastcall FUN_00c70a20(void*);                          // 0x00C70A20 cPlanet::GetTemperatureScore (this in ecx)
void* __cdecl FUN_01049a10(void);                              // 0x01049A10 (cdecl, no args; returns the tuning object)
float __fastcall cTerraformTuning_GetLavaThreshold(void*);     // 0x01049BF0 (this in ecx)
void* __cdecl SP_PlanetModel(void);                            // 0x00B3D350
float __fastcall cPlanetModel_GetWaterHeight(void*);           // 0x00B7E390 (this in ecx)
bool  __fastcall FUN_00b7e3e0(void*, int, void*);              // 0x00B7E3E0 (this in ecx, one pushed arg)
void* __cdecl SP_NounManager(void);                            // 0x00B3D300
void* __fastcall cGameNounManager_GetGameDataVector(void*, int, void*, void*, void*, void*, unsigned); // 0x00B21340 (this in ecx, five pushed args)
void* __stdcall FUN_00b3d320(void*, int);                      // 0x00B3D320 (callee pops 8)
void* __fastcall TerrainMgr_Fn1(void*);                        // 0x00B1DAF0 (this in ecx)
bool  __cdecl SP_GetPropertyAsFloatArray(void*, unsigned, void*, void*); // 0x006A08B0
void  __fastcall SpVectorM_resize(void*, int, int);             // 0x004AFC80 (this in ecx, one pushed arg)
void  __cdecl FUN_00f23d20(void*, void*, void*);               // 0x00F23D20
void* __cdecl FUN_00f30210(void*, void*, void*, void*);        // 0x00F30210 PairBlock::ctor
void  __cdecl FUN_00f30290(void*, void*);                      // 0x00F30290 Scenario_TouchDamage
void  __cdecl FUN_00f305d0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*); // 0x00F305D0 Scenario_Impact
void  __cdecl FUN_00f307e0(void*);                             // 0x00F307E0 PairBlock::dtor
void  __cdecl FUN_00b1e500(void);                              // 0x00B1E500
void  __cdecl FUN_00ace0f0(void);                              // 0x00ACE0F0
void  __cdecl FUN_00d3d420(void);                              // 0x00D3D420
void  __cdecl FUN_00cd7d10(void);                              // 0x00CD7D10

// --- data -------------------------------------------------------------------
extern int      g_16c8480;           // 0x016C8480  frame counter
extern int      g_16c7aa4;           // 0x016C7AA4  global manager
extern void*    g_148cec4;           // 0x0148CEC4  float constant (FLT_MAX)
extern void*    g_15b0124;           // 0x015B0124  float constant
extern void*    g_13f9428;           // 0x013F9428  float constant (0.001f)
extern void*    g_13f94d4;           // 0x013F94D4  interface id
extern void*    g_1471064;           // 0x01471064  float constant (0.5f)
extern void*    g_13f09b4;           // 0x013F09B4  "Simulator"
extern void*    g_16c848c;           // 0x016C848C
extern void*    g_1654c10;           // 0x01654C10
extern void*    g_18eb45e;           // 0x018EB45E  class id constant

// ---------------------------------------------------------------------------
// A single impact-list entry: two ref-counted interface pointers (vtable slot
// 0 = AddRef, slot 4 = Release) followed by a 0x7c-byte payload.
// The 0x7c-byte payload that rides after the two interface pointers.  The copy
// routine (0x00F30800) is entered with `this` = the payload, not the entry.
struct Payload {
    unsigned u0;            // +0x00
    float    f[25];         // +0x04 .. +0x67
    unsigned u1;            // +0x68
    unsigned u2;            // +0x6c
    float    f2;            // +0x70
    float    f3;            // +0x74
    char     c0;            // +0x78
    char     c1;            // +0x79

    void __thiscall CopyFrom(const Payload* s);             // 0x00F30800
};

struct PairBlock {
    void*    p0;
    void*    p1;
    Payload  payload;

    static const unsigned STRIDE = 0x84;

};

// The impact-list vector itself, an eastl::vector<PairBlock>.
struct ImpactList {
    PairBlock* mpBegin;       // +0x00
    PairBlock* mpEnd;         // +0x04
    PairBlock* mpCapacity;    // +0x08
};

extern ImpactList g_16c84dc;           // 0x016C84DC  the impact list

// Vtable-slot helpers --------------------------------------------------------
static inline float SqrtFF(float x) {
    float r;
    __asm { fld x  __asm fsqrt  __asm fstp r }
    return r;
}
static inline void AddRef(void* p) {
    if (p) (*(void(__thiscall**)(void*))(*(char**)p))(p);
}
static inline void Release(void* p) {
    if (p) (*(void(__thiscall**)(void*))(*(char**)p + 4))(p);
}

// ---------------------------------------------------------------------------
// 0x00f30800: Payload::CopyFrom lives in src/game/SPGonzago/_at_00f30000.cpp.

// ---------------------------------------------------------------------------
// 0x00f308d0..0x00f30c40 live in src/game/SPGonzago/_at_00f30000.cpp.

// ---------------------------------------------------------------------------
// @ 0x00f30cc0
void* __stdcall Scenario_PickNearest(void* mgr, float rangeMin, float rangeMax)
{
    if (!mgr) return 0;
    void* cis = (*(void*(__thiscall**)(void*, unsigned))(*(char**)mgr + 0x5c))(mgr, 0x7b3a16f);
    if (!cis) return 0;

    int mg = g_16c7aa4;
    void* a = (*(void*(__thiscall**)(void*))(*(char**)mgr + 0xc))(mgr);
    void* ctx = FUN_00f3f950(*(void**)((char*)mg + 0x74), 0, a);
    void* b = (*(void*(__thiscall**)(void*))(*(char**)mgr + 0xc))(mgr);
    unsigned ownerId = (*(unsigned(__thiscall**)(void*))(*(char**)b + 0x4c))(b);
    int stateId = -1;
    if (ctx && *(int*)((char*)ctx + 0x4b8) == 5)
        stateId = *(int*)((char*)ctx + 0x4c4);

    void* c = (*(void*(__thiscall**)(void*))(*(char**)mgr + 8))(mgr);
    float* pos = (float*)(*(void*(__thiscall**)(void*))(*(char**)c + 0x2c))(c);
    float px = pos[0], py = pos[1], pz = pos[2];

    void* v = FUN_00c7d070(cis);
    unsigned* it = *(unsigned**)v;
    unsigned* end = *(unsigned**)((char*)v + 4);

    void* best = 0;
    float bestDist = *(float*)&g_148cec4;
    bool prevB9 = false, prevB29 = false, prevB11 = false, prevB12 = false;

    for (; it != end; ++it) {
        void* e = (void*)*it;
        if (!e) continue;
        void* cbt = (*(void*(__thiscall**)(void*, unsigned))(*(char**)e + 0xb8))(e, 0x13f94d4);
        if (!cbt) continue;
        if (Resource_GetFileCount(cbt) == 2) continue;
        unsigned v25 = (*(unsigned(__thiscall**)(void*))(*(char**)cbt + 0x10))(cbt);
        if (v25 == ownerId) continue;
        void* cx = (*(void*(__thiscall**)(void*))(*(char**)cbt + 0xc))(cbt);
        int kind = (*(int(__thiscall**)(void*))(*(char**)cx + 0x20))(cx);
        if (kind == 0x18c84a9 || kind == 0x3a2511e || kind == 0x18c88e4) continue;

        float* ep = (float*)(*(void*(__thiscall**)(void*))(*(char**)e + 0x2c))(e);
        float f4 = ep[0], f5 = ep[1], f6 = ep[2];
        float rad = (*(float(__thiscall**)(void*))(*(char**)e + 0x74))(e);
        float dist = SqrtFF((f4 - px) * (f4 - px) + (f5 - py) * (f5 - py) + (f6 - pz) * (f6 - pz));
        dist -= rad;

        void* cy = (*(void*(__thiscall**)(void*))(*(char**)cbt + 0xc))(cbt);
        unsigned targetKey = *(unsigned*)((char*)cy + 0x24);
        bool b29 = FUN_00c7d6d0((void*)((char*)mgr + 0xc), 0, &targetKey) != 0;
        bool b11 = false;
        if (stateId != -1) {
            void* cz = (*(void*(__thiscall**)(void*))(*(char**)cbt + 0xc))(cbt);
            int* q = (int*)FUN_006c0200(cz);
            if (q && *q == stateId) b11 = true;
        }
        bool b12 = !(ownerId > 4 || v25 > 4);
        bool b15 = false;
        bool b9 = true;
        if (ctx && *(int*)((char*)ctx + 0x4b8) == 1) {
            if (!(dist < rangeMin) || rangeMax >= dist || !(0.0f < rangeMin)) {
                b9 = false;
                if (!prevB9) b15 = true;
            }
        }
        void* cw = (*(void*(__thiscall**)(void*))(*(char**)cbt + 0xc))(cbt);
        int kind2 = (*(int(__thiscall**)(void*))(*(char**)cw + 0x20))(cw);
        if (kind2 == 0x70703b3 && ((!b11 && !b12) || FUN_00bfc480(cbt))) continue;
        bool closer = bestDist > dist;
        if (b29 && !prevB29) continue;
        if (!b11 && prevB11) continue;
        if (!b9 && prevB9) continue;
        if (!b15 && !b12 && prevB12) continue;
        bool accept = (prevB29 && !b29) || (b11 && !prevB11) || (b9 && !prevB9)
                      || (!b15 && b12 && !prevB12) || closer;
        if (accept) {
            bestDist = dist;
            best = cbt;
            prevB9 = b9;
            prevB11 = b11;
            prevB12 = b12;
            prevB29 = b29;
        }
    }
    return best;
}

// ---------------------------------------------------------------------------
// @ 0x00f31220
void __cdecl Simulator_OnEvent(int* p)
{
    void* a = (void*)p[0x1a];
    void* b = (void*)p[0x1b];
    void* ia = a ? (*(void*(__thiscall**)(void*, unsigned))(*(char**)a + 0xc))(a, 0x8367427) : 0;
    void* ib = b ? (*(void*(__thiscall**)(void*, unsigned))(*(char**)b + 0xc))(b, 0x8367427) : 0;

    int kind = *p;
    if (kind == 0) {
        if (!ia) return;
        PairBlock tmp;
        FUN_00f30210(&tmp, a, b, p);
        if (g_16c84dc.mpEnd < g_16c84dc.mpCapacity) {
            PairBlock* e = g_16c84dc.mpEnd;
            g_16c84dc.mpEnd = e + 1;
            if (e) FUN_00f30b20_impl(e, &tmp);
        } else {
            FUN_00f31040_impl(g_16c84dc.mpEnd, &tmp);
        }
        Release(tmp.p1);
        Release(tmp.p0);
        return;
    }
    if (kind == 2) {
        bool b0b = false;
        if (ia) {
            if (*(int*)((char*)ia + 4) == 0xb) b0b = true;
            else if (ib && *(int*)((char*)ib + 4) == 0xb) b0b = true;
        } else if (ib) {
            if (*(int*)((char*)ib + 4) == 0xb) b0b = true;
        }
        if (b0b) {
            PairBlock tmp;
            FUN_00f30210(&tmp, a, b, p);
            FUN_00f31190_impl(&tmp);
            Release(tmp.p1);
            Release(tmp.p0);
        } else if ((ia || ib) && ((char*)p)[0x78] == 0 && ((char*)p)[0x79] == 0) {
            PairBlock tmp;
            FUN_00f30210(&tmp, a, b, p);
            FUN_00f31190_impl(&tmp);
            Release(tmp.p1);
            Release(tmp.p0);
        }
    } else if (kind == 3) {
        if (!ia && !ib) return;
        PairBlock tmp;
        FUN_00f30210(&tmp, a, b, p);
        if (g_16c84dc.mpEnd < g_16c84dc.mpCapacity) {
            PairBlock* e = g_16c84dc.mpEnd;
            g_16c84dc.mpEnd = e + 1;
            if (e) FUN_00f30b20_impl(e, &tmp);
        } else {
            FUN_00f31040_impl(g_16c84dc.mpEnd, &tmp);
        }
        Release(tmp.p1);
        Release(tmp.p0);
    } else {
        return;
    }

    {
        int kindA = (*(int(__thiscall**)(void*))(*(char**)a + 0x20))(a);
        int kindB = (*(int(__thiscall**)(void*))(*(char**)b + 0x20))(b);
        if (kindA != 0x18eb45e) {
            if (kindB == 0x18eb45e) {
                void* u = (void*)FUN_00ac80d0(a, (void*)&g_18eb45e, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                FUN_00f30290(b, u);
                return;
            }
            FUN_00f305d0(a, b, p + 0x17, p + 0x11, p + 0xb, (void*)p[0x1d],
                         p + 2, p + 0x14, p + 0xe, p + 8, (void*)p[0x1c]);
            return;
        }
        if (kindB == 0x18eb45e) return;
        void* u = (void*)FUN_00ac80d0(b, (void*)&g_18eb45e, p + 0x14, p + 0xe, p + 8,
                                      (void*)p[0x1c], p + 2, p + 0x17, p + 0x11, p + 0xb, (void*)p[0x1d]);
        FUN_00f30290(a, u);
    }
}

// ---------------------------------------------------------------------------
// 0x00f31500: the tuning-value getter lives in src/game/SPGonzago/_at_00f31500.cpp.

// ---------------------------------------------------------------------------
// 0x00f315a0 (Simulator_PlaceEffect) lives in src/game/SPGonzago/_at_00f30000.cpp.

// ---------------------------------------------------------------------------
#include <math.h>
// The noun manager calls used below, as the member functions they are.
struct GameDataVector_s00f3_16d0 { int mField00; struct Range { unsigned* mpBegin; unsigned* mpEnd; } mData; };
struct NounManager_s00f3_16d0 { GameDataVector_s00f3_16d0* GetGameDataVector(void* a, void* b, void* c, void* d, unsigned type); };   // 0x00b21340
struct PlanetModel_s00f3_16d0 { bool IsAbove(void* pos); };   // 0x00b7e3e0
// @ 0x00f316d0
void __stdcall DebugDraw3DTerraformBullseye(float scale)
{
    void* lu = FUN_01021260();
    float lava = FUN_00c70a20(lu);
    void* tt = FUN_01049a10();
    if (!(cTerraformTuning_GetLavaThreshold(tt) < lava)) return;

    void* pm = SP_PlanetModel();
    float water = cPlanetModel_GetWaterHeight(pm);
    void* nm = SP_NounManager();
    const GameDataVector_s00f3_16d0::Range& nouns = ((NounManager_s00f3_16d0*)nm)->GetGameDataVector((void*)FUN_00cd7d10, (void*)FUN_00d3d420,
        (void*)FUN_00ace0f0, (void*)FUN_00b1e500, 0x18eb45e)->mData;
    for (unsigned *it = nouns.mpBegin, *end = nouns.mpEnd; it != end; ++it) {
        void* o = (void*)*it;
        if ((*(char(__thiscall**)(void*))(*(char**)o + 0x2c))(o)) continue;
        void* res = (void*)((char*)o + 0x5a8);
        if (Resource_GetFileCount(res) == 2) continue;
        void* q = (void*)((char*)o + 0xc0);
        if (!((PlanetModel_s00f3_16d0*)pm)->IsAbove((void*)(*(void*(__thiscall**)(void*))(*(char**)q + 0x2c))(q))) continue;
        float* op = (float*)(*(void*(__thiscall**)(void*))(*(char**)q + 0x2c))(q);
        float len = sqrtf(op[0] * op[0] + op[1] * op[1] + op[2] * op[2]) - water;
        if (!(len < *(float*)&g_15b0124)) continue;
        void* vt = *(char**)res;
        (*(void(__thiscall**)(void*, float, int, int, void*, int))((char*)vt + 0x18))(
            res, ((*(float(__thiscall**)(void*))((char*)vt + 0x58))(res) * scale) * *(float*)&g_1471064, -1, 0x12, &g_16c848c, 0);
    }
}

// ---------------------------------------------------------------------------
// What the impact list holds: two counted references and their payload.
struct CountedObject
{
    virtual void AddRef();
    virtual void Release();
};
struct CountedRef
{
    CountedObject* mpObject;
    __forceinline ~CountedRef() { if (mpObject) mpObject->Release(); }
};
struct TerraformImpact
{
    CountedRef mFirst;
    CountedRef mSecond;
    Payload    mPayload;
};
struct TerraformImpactList
{
    TerraformImpact* mpBegin;
    TerraformImpact* mpEnd;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline TerraformImpact& back() { return *(mpEnd - 1); }
    __forceinline void pop_back() { --mpEnd; mpEnd->~TerraformImpact(); }
};

struct TerraformTool { void Update(unsigned __int64 ticks); };

// @ 0x00f31810
void TerraformTool::Update(unsigned __int64 ticks)
{
    ((void(__thiscall*)(void*, float))DebugDraw3DTerraformBullseye)(this, ticks * *(const float*)&g_13f9428);
    if (++g_16c8480 > 1)
    {
        while (!((TerraformImpactList&)g_16c84dc).empty())
        {
            TerraformImpact& impact = ((TerraformImpactList&)g_16c84dc).back();
            FUN_00f23d20(impact.mFirst.mpObject, impact.mSecond.mpObject, &impact.mPayload);
            ((TerraformImpactList&)g_16c84dc).pop_back();
        }
    }
}
