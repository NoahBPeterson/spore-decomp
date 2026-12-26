// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb95c[];
extern "C" char g_13eecd8[];
extern "C" char g_1485378[];
extern "C" char g_14853bc[];
extern "C" char g_1488900[];
extern "C" char g_1488fa4[];
extern "C" char g_1601760[];

#include <stddef.h>
#include <math.h>

// Slice s00ebfad0 — 0x00ebfad0 .. 0x00ec0970.
//
// Creature-AI "decider" predicates for the Simulator behaviour trees: animation
// deciders on cSPCreatureBase, combatant targeting, creature-info string table
// lookups, and the UI-layout teardown pair.  All are plain x86 cdecl with stack
// arguments (a few take the object in ECX because they call through a vtable).
//
// Several "deciders" are invoked from one generic dispatcher with a fixed
// argument frame, so they read parameters well past their apparent arity
// (e.g. 0x00ebff10 reads [esp+0x1c], 0x00ebff50 reads [esp+0x18]/[esp+0x20]).
// Those extra slots are modelled as explicit trailing parameters.
//
// Compile with /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast (module is VS2008 SP1).

typedef unsigned int   uint32;
typedef unsigned char  uint8;
typedef unsigned short uint16;

// ---------------------------------------------------------------------------
// Externals (original addresses in comments).
//
// Entries whose object pointer arrives in ECX are __thiscall members of a
// wrapper API struct.  MSVC 2008 refuses __thiscall on free functions, so they
// are declared as members and invoked through a cast of the raw object pointer.
// ---------------------------------------------------------------------------
struct ExtApi {
    int  __thiscall i0();                          // 0x00c04750
    int  __thiscall i1();                          // 0x00c04790
    int  __thiscall i2();                          // 0x00c047d0
    char __thiscall c0();                          // 0x00c0c0e0 Flag388
    char __thiscall c1(int v);                     // 0x00c0e070
    char* __thiscall i3();                         // 0x00c0e370
    char __thiscall c2(int v);                     // 0x00c0e0c0
    int  __thiscall i4();                          // 0x00c0f780
    int  __thiscall i5();                          // 0x00c7d070 vector accessor
    int  __thiscall i6();                          // 0x00c7d080
    int  __thiscall i7(int a, int b);              // 0x00bc96a0 PlayIdleAnimation
    int  __thiscall i8(int a, int b, float c, int d); // 0x00bc97f0
    int  __thiscall i9(int a, int b);              // 0x00bc98f0 ClearAll
    int  __thiscall iA();                          // 0x00e31100 GetPriority
    char __thiscall iB();                          // 0x00c42e20 IsNearGoal
    int  __thiscall iC();                          // 0x00c2e4e0 SetSerializer
    void __thiscall v0(unsigned v);                // 0x00811ad0 Shutdown
    char __thiscall c3(char v);                    // 0x00810590 SetVisibility
    void __thiscall v1(int noun);                  // 0x00b225d0 RemoveNoun
    int  __thiscall iD();                          // 0x00b1fdb0 GetAvatar
    int  __thiscall iE();                          // 0x00b18530 cGameData
    int  __thiscall iF(int src, float a, float b); // 0x00f30cc0
    int  __thiscall iG();                          // 0x00f30bc0 SimSingleton ctor
    void __thiscall v2();                          // 0x00d997e0 stimuli GetAny
    int  __thiscall iH();                          // 0x00c04590
    int  __thiscall iI(int* key);                  // 0x00b72230 hash step
    void __thiscall v3();                          // 0x00b720e0 hash close
    int  __thiscall rnd(int n);                    // 0x00a68fb0 RandomUint32Uniform
};
// The three cSPCreatureBase animation entry points.
struct CSPCreatureBase {
    int  __thiscall PlayAnim(int a, int b, int c);       // 0x00c12190
    int  __thiscall InterruptAnim(int a, int b, int c);  // 0x00c12310
    char __thiscall AnimFinished(int a);                 // 0x00c12400
};
#define EXT(p)      (*(ExtApi*)(p))
#define CREATURE(p) (*(CSPCreatureBase*)(p))

extern "C" void* FUN_00f473a0(int n, const char* tag, int a, int b, const char* f, int d);
extern "C" int   FUN_00a68fb0(int o, int n);          // RandomUint32Uniform
extern "C" int   FUN_00b3d300(void);                  // SP::NounManager
extern "C" int   FUN_00f5f5b0(int o, int a, void* b);  // eastl vector copy
extern "C" void  FUN_00f5ee00(void* p);                // eastl free

static int g_pSimSingleton;                            // 0x0168d824
static int g_SimSingletonCtor(int p) { return EXT(p).iG(); }

// Real .rdata / .data constants (addresses in comments).
static float* const g_p3      = (float*)g_13eb95c;
static float* const g_pBig    = (float*)g_1488900;
static float* const g_pDist2  = (float*)0x01486110;

// @ 0x00ebfdc0
int FUN_00ebfdc0(int obj)
{
    switch (EXT(obj).i2()) {
    case 1:  return 0x7c7c136;
    case 2:  return 0x7c7bb42;
    case 3:  return 0x7c7bb42;
    case 4:  return 0x7c7b779;
    case 5:  return 0x7c7b779;
    default: return 0x7c7bb42;
    }
}

// @ 0x00ec0270 — |b.pos - a.pos| minus the two objects' radii.
float FUN_00ec0270(int* a, int* b)
{
    const float* positionB = (const float*)(*(int (__thiscall**)(int*))((*b) + 0x2c))(b);
    const float* positionA = (const float*)(*(int (__thiscall**)(int*))((*a) + 0x2c))(a);
    float dx = positionA[0] - positionB[0];
    float dy = positionA[1] - positionB[1];
    float dz = positionA[2] - positionB[2];
    float distance = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
    distance -= (*(float (__thiscall**)(int*))((*a) + 0x74))(a);
    return distance - (*(float (__thiscall**)(int*))((*b) + 0x74))(b);
}

// @ 0x00ec03c0 — first entry of the object-vector at obj+0x670 whose payload
// exposes a 0x17f243b interface reporting one of two type tags.
int FUN_00ec03c0(int obj)
{
    int base = obj + 0x670;
    int beg;
    int end;
    int p;

    beg = *(int*)EXT(base).i6();
    end = *(int*)(EXT(base).i6() + 4);
    if (beg != end) {
        do {
            int e = *(int*)beg;
            if (e != 0) {
                int s = (*(int (__thiscall**)(int, int))((*(int*)e) + 0xb8))(e, 0x17f243b);
                if (s != 0) {
                    int t = (*(int (__thiscall**)(int))((*(int*)s) + 0x20))(s);
                    if (t == 0x18c6de8 || t == 0x18eb45e)
                        return e;
                }
            }
            beg += 4;
        } while (beg != end);
    }
    return 0;
}

// @ 0x00ec0430 — pick an eligible victim for the "creature is tame / being
// tamed" decider and arm the approach action against it.
float FUN_00ec0430(int obj, int a, int b, int d)
{
    int* v;
    int* vec;
    int  n, i;

    v = (int*)EXT(obj).i0();
    if (*(int*)((char*)v + 0x4b0) != 2 && *(int*)((char*)v + 0x4b0) != 3)
        return 0.0f;
    if (EXT(obj).i4() > -1)
        return 0.0f;

    vec = (int*)EXT(obj + 0x670).i5();
    n   = (vec[1] - vec[0]) >> 2;
    if (n <= 0)
        return 0.0f;

    for (i = 0; i < n; i++) {
        int* s = *(int**)(vec[0] + i * 4);
        if (s != 0) {
            s = (int*)(*(int (__thiscall**)(int*, int))((*s) + 0xb8))(s, 0x17f243b);
            if (s != 0) {
                if ((*(int (__thiscall**)(int*))((*s) + 0x20))(s) == 0x3a2511e) {
                    int* f = (int*)(*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0x1186577);
                    if ((f[0x14] & 0x100) == 0) {
                        if (*(int*)((char*)v + 0x4b0) != 3 || v[0x12f] == s[7]) {
                            int* r = (int*)EXT(*(int*)(obj + 0xb4c) + 8).i8(0, 0x40000, *g_pDist2, (int)s);
                            if (r != 0) {
                                r[3] = 4;
                                return 1.0f;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0.0f;
}

struct FileSetObj { int GetFileCount(); };   // 0x008e7f80 (thiscall, ecx = this)

// @ 0x00ec0530 — nearest eligible combatant, arms the multistage attraction
// action (state 6) against it.
float FUN_00ec0530(int obj, int a, int b, int d)
{
    int*  v;
    int   beg, end;
    int   pick;
    float best;
    int   self;
    float* ps;

    v = (int*)EXT(obj).i0();
    if (*(int*)((char*)v + 0x4b4) != 2 && *(int*)((char*)v + 0x4b4) != 3)
        return 0.0f;
    if (EXT(obj).i4() == -1)
        return 0.0f;

    self = *(int*)(obj + 0x1c);
    best = *g_pBig;
    pick = 0;
    beg  = *(int*)EXT(obj + 0x670).i5();
    end  = *(int*)(EXT(obj + 0x670).i5() + 4);
    ps   = (float*)(*(int (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0x2c))(obj + 0xc0);
    if (beg == end)
        return 0.0f;
    do {
        int* e = *(int**)beg;
        if (e != 0) {
            int* s = (int*)(*(int (__thiscall**)(int*, int))((*e) + 0xb8))(e, 0x17f243b);
            if (s != 0) {
                int a1 = (*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0xce9f6639);
                int a2 = (*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0x70704db);
                int a3 = (*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0x137e8e0);
                if ((a1 != 0 || a2 != 0 || a3 != 0) &&
                    s[7] != self &&
                    (*(int*)((char*)v + 0x4b4) != 3 ||
                     *(int*)((char*)v + 0x4c0) == s[7])) {
                    int cs = (*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0x13f94d4);
                    if (cs == 0 || ((FileSetObj*)cs)->GetFileCount() != 2) {
                        int* f = (int*)(*(int (__thiscall**)(int*, int))((*s) + 0xc))(s, 0x1186577);
                        float* pf = (float*)(*(int (__thiscall**)(int*))((*f) + 0x2c))(f);
                        float dx = ps[0] - pf[0];
                        float dy = ps[1] - pf[1];
                        float dz = ps[2] - pf[2];
                        float ds = dx * dx + dy * dy + dz * dz;
                        if (ds < best) {
                            best = ds;
                            pick = (int)s;
                        }
                    }
                }
            }
        }
        beg += 4;
    } while (beg != end);

    if (pick != 0) {
        int t = EXT(obj).i4();
        int r = EXT(*(int*)(obj + 0xb4c) + 8).i8(0, 0x40000, *g_pBig, pick);
        if (r != 0) {
            *(int*)(r + 0x14) = pick;
            *(int*)(r + 0x10) = t;
            *(int*)(r + 0xc)  = 6;
            return 1.0f;
        }
    }
    return 0.0f;
}

// Lazy SimSingleton accessor used by 0x00ec0970 (inlined).
static int sim_singleton(void)
{
    if (g_pSimSingleton == 0) {
        int p = (int)FUN_00f473a0(0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        g_pSimSingleton = (p != 0) ? g_SimSingletonCtor(p) : 0;
    }
    return g_pSimSingleton;
}

// 0x00ec0970: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ec0970/s00ec0970.cpp
float FUN_00ec0970(int obj, int a, int b, int d, int stim, char* out)
{
    int sim;
    int r;
    if (EXT(obj).i2() != 4)
        return 0.0f;
    (*(void (__thiscall**)(int))((*(int*)obj) + 0x4c))(obj);
    sim = sim_singleton();
    r   = EXT(sim).iF(obj + 0x5a8, 0.0f, 0.0f);
    if (r == 0)
        return 0.0f;
    if (stim != 0)
        EXT(stim).v2();
    *out = 1;
    {
        int t   = EXT(obj).iH();
        int sel = (obj == *(int*)(t + 0x164) &&
                   *(int*)(EXT(obj).iH() + 0x168) != EXT(obj).iH() + 0x168) ? 1 : 0;
        *(int*)(stim + 4)  = r;
        *(int*)(stim + 0x18) = sel;
        *(int*)(stim + 8)  = 0;
        *(int*)(stim + 0)  = 0;
    }
    (void)a; (void)b; (void)d;
    return 1.0f;
}
