// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb95c[];
extern "C" char g_13eecd8[];
extern "C" char g_13eeda0[];
extern "C" char g_1485378[];
extern "C" char g_14853bc[];
extern "C" char g_1488900[];
extern "C" char g_1488f74[];
extern "C" char g_1488f98[];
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

extern "C" void  FUN_00f47380(void* p);               // operator delete
extern "C" void* FUN_00f473a0(int n, const char* tag, int a, int b, const char* f, int d);
extern "C" int   FUN_00a68fb0(int o, int n);          // RandomUint32Uniform
struct VecBool;                                        // eastl vector<bool> (3 ptrs)
extern "C" int   FUN_011e0744(void* a, void* b, int c); // eastl DoInsertValue
extern "C" int   FUN_00b3d300(void);                  // SP::NounManager
extern "C" int   FUN_00d99a10(int o);                 // 0x00d99a10
extern "C" int   FUN_00d998f0(int o);                 // 0x00d998f0
extern "C" int   FUN_00f5f5b0(int o, int a, void* b);  // eastl vector copy
extern "C" void  FUN_00f5ee00(void* p);                // eastl free

static int g_pSimSingleton;                            // 0x0168d824
static int g_SimSingletonCtor(int p) { return EXT(p).iG(); }

// Real .rdata / .data constants (addresses in comments).
static float* const g_pZero   = (float*)g_1485378;
static float* const g_p3      = (float*)g_13eb95c;
static float* const g_pBig    = (float*)g_1488900;
static float* const g_pDist2  = (float*)0x01486110;
static float* const g_p8      = (float*)g_13eeda0;
static float* const g_pDist1  = (float*)g_14853bc;
static float* const g_pSmall  = (float*)g_13eecd8;

// The shared decider state block used by several animation deciders.
struct DeciderState {
    int    tag;      // +0x00
    int    pad04;    // +0x04
    int    pad08;    // +0x08
    char   active;   // +0x0c
    char   pad0d[3];
    int    stage;    // +0x10  (1 == "start" stage)
    int    anim;     // +0x14
};

// Two-slot variant used by the "play tag / wait for finish" deciders.
struct AnimState {
    int tag;   // +0x00
    int anim;  // +0x04
};

// ---------------------------------------------------------------------------
// 0x00ebfad0 — two-phase teardown of every cSPUILayout in the UI hash at
// 0x016c744c.  The first pass flushes each layout's element vector through the
// eastl vector<bool> insert helper, the second runs FUN_00ebf480 over it.
// ---------------------------------------------------------------------------
struct LayoutElem {
    char pad00[0x14];
    int  beg;   // +0x14
    int  end;   // +0x18
    char pad1c[0x0c];
    int  sub;   // +0x28 cSPUILayout*
};

// The three-pointer eastl::vector<bool> layout; 0x00ebf480 swaps two of them.
struct VecBool {
    int b, e, c;
    void __thiscall swap(VecBool* other);   // 0x00ebf480
};

// @ 0x00ebfad0
void FUN_00ebfad0(void)
{
    int h = *(int*)0x016c744c;
    int key;
    int e;

    key = EXT(h).iA();
    e   = EXT(h).iI(&key);
    while (e != 0) {
        LayoutElem* L = (LayoutElem*)e;
        VecBool* v = (VecBool*)((char*)L + 0x14);
        int n = (v->e - v->b) >> 2;
        if (n > 0) {
            FUN_011e0744((void*)v->b, (void*)v->e, 0);
            v->e += ((v->e - v->b) >> 2) * -4;
        }
        {
            VecBool tmp;
            int m = (v->e - v->b) >> 2;
            tmp.c = 0;
            if (m == 0) {
                tmp.b = 0;
            } else {
                tmp.b = (int)FUN_00f473a0(m * 4, "Simulator", 0, 0,
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                    0xd1);
            }
            tmp.c = tmp.b + m * 4;
            tmp.e = FUN_011e0744((void*)tmp.b, (void*)v->b, v->e - v->b) + m * 4;
            v->swap(&tmp);
            if (tmp.b != 0 && *(int*)(tmp.b - 4) != 0)
                FUN_00f47380((void*)tmp.b);
        }
        EXT(L->sub).v0(1);
        {
            int c = L->sub;
            if (c != 0) {
                L->sub = 0;
                (*(void (__thiscall**)(int))((*(int*)c) + 8))(c);
            }
        }
        e = EXT(h).iI(&key);
    }
    EXT(h).v3();
    if (h != 0) {
        EXT(h).iC();
        FUN_00f47380((void*)h);
    }
}

static __forceinline unsigned* U32UninitCopy(unsigned* first, unsigned* last, unsigned* dest)
{
    return (unsigned*)FUN_011e0744(dest, first, (int)((char*)last - (char*)first)) + (last - first);
}
// eastl::vector<uint32_t> as the layout keeps it at +0x14
struct U32Vec {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned  mAllocator[2];
    __forceinline U32Vec(const U32Vec& x)
    {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (unsigned*)FUN_00f473a0(n * sizeof(unsigned), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpCapacity = mpBegin + n;
        mpEnd = U32UninitCopy(x.mpBegin, x.mpEnd, mpBegin);
    }
    ~U32Vec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            FUN_00f47380(mpBegin);
    }
    void swap(U32Vec& x) throw();   // 0x00ebf480
    __forceinline unsigned* erase(unsigned* first, unsigned* last)
    {
        FUN_011e0744(first, last, (int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void resize(unsigned n) { erase(mpBegin + n, mpEnd); }
    __forceinline void set_capacity(unsigned n)
    {
        if (n < (unsigned)(mpEnd - mpBegin))
            resize(n);
        U32Vec temp(*this);
        swap(temp);
    }
};
struct LayoutElemV {
    char   pad00[0x14];
    U32Vec mIds;   // +0x14 (0x14 bytes: three pointers and an 8-byte allocator)
    int    sub;    // +0x28 cSPUILayout*
};

extern "C" void* DAT_016c744c;   // 0x016c744c, the UI layout hash

// @ 0x00ebfc20
void FUN_00ebfc20(void)
{
    int key = EXT((int)DAT_016c744c).iA();
    for (LayoutElemV* e = (LayoutElemV*)EXT((int)DAT_016c744c).iI(&key); e != 0;
         e = (LayoutElemV*)EXT((int)DAT_016c744c).iI(&key)) {
        EXT(e->sub).c3(0);
        e->mIds.clear();
        e->mIds.set_capacity(0);
    }
}

// @ 0x00ebfd50 — map a creature-info string id to its locale-specific replacement.
extern "C" int g_1488908[133][3];
int FUN_00ebfd50(int obj, int def)
{
    int sel;
    int idx;

    sel = 0;
    if (EXT(obj).c0() != 0) {
        sel = 2;
    } else {
        int a = *(int*)(obj + 0xb4c);
        uint32 flags = *(uint32*)(a + 0x5fc);
        uint32 s = flags >> 9;
        bool hasBit = (s & 1) != 0;
        if (hasBit)
            sel = 1;
    }
    if (sel == 0)
        return def;

    for (idx = 0; idx < 133; idx++) {
        if (g_1488908[idx][0] == def) {
            int v = g_1488908[idx][sel];
            if (v != 0)
                return v;
            return def;
        }
    }
    return def;
}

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

// @ 0x00ebfe00
float FUN_00ebfe00(int obj, int a, int b, uint32 flags)
{
    if (EXT(obj).i1() == 1) {
        if ((flags & 0x50000000u) != 0)
            return 1.0f;
    } else {
        int avatar = EXT(FUN_00b3d300()).iD();
        int x = (*(int (__thiscall**)(int))((*(int*)obj) + 0x4c))(obj);
        int y = (*(int (__thiscall**)(int))((*(int*)avatar) + 0x4c))(avatar);
        if (x == y && (flags & 0x80000000u) == 0)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00ebfe60
float FUN_00ebfe60(int o)
{
    if (*(float*)(o + 0x1660) > *g_pZero &&
        *(int*)(o + 0x1664) != 5 &&
        *(char*)(o + 0x166c) != 0)
        return 1.0f;
    else
        return 0.0f;
}

// @ 0x00ebfe90
float FUN_00ebfe90(int o)
{
    if (*(float*)(o + 0x1660) > *g_pZero &&
        *(int*)(o + 0x1664) != 5 &&
        *(char*)(o + 0x166c) == 0)
        return 1.0f;
    else
        return 0.0f;
}

extern "C" int g_1488f44[];   // 3 ints per level
struct ICreature_ebfec0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35();
    virtual int  Get_d8();   // +0xd8
};
// @ 0x00ebfec0
int FUN_00ebfec0(int o)
{
    int k;
    if (EXT(o).c0() != 0)
        k = 0;
    else
        k = (((ICreature_ebfec0*)o)->Get_d8() != 0) + 1;
    return g_1488f44[k + *(int*)(o + 0x1668) * 3];
}

// @ 0x00ebff10
char FUN_00ebff10(int obj, int a, int b, int c, int d, void* out)
{
    if (out != 0)
        *(int*)out = 5;
    {
        int anim = FUN_00ebfec0(obj);
        *(int*)out = *(int*)(obj + 0x1664);
        CREATURE(obj).PlayAnim(anim, 1, -1);
    }
    return 1;
}

// Partial retail view used by the creature animation decider callbacks.
// The complete owner class is not yet recovered.
struct CreatureAnimationPrefix {
    uint32 mUnknown[0x1660 / 4];
    float mTimeRemaining_1660;
    int mAnimationID_1664;
};
typedef char CreatureAnimationTimeOffset[(offsetof(CreatureAnimationPrefix, mTimeRemaining_1660) == 0x1660) ? 1 : -1];
typedef char CreatureAnimationIDOffset[(offsetof(CreatureAnimationPrefix, mAnimationID_1664) == 0x1664) ? 1 : -1];
typedef char CreatureAnimationPrefixSize[(sizeof(CreatureAnimationPrefix) == 0x1668) ? 1 : -1];

// @ 0x00ebff50
char FUN_00ebff50(CreatureAnimationPrefix* obj, int a, int b, int c, int d, int* p, int e, float dt)
{
    float v = obj->mTimeRemaining_1660 - dt;
    obj->mTimeRemaining_1660 = v;
    if (v <= 0.0f)
        return 0;
    return obj->mAnimationID_1664 == *p;
}

// @ 0x00ebff90
char FUN_00ebff90(int o)
{
    return EXT(*(int*)(o + 0xb4c) + 8).i7(0, 0x40000) != 0;
}

// @ 0x00ebffb0
float FUN_00ebffb0(int o)
{
    if (*(int*)(EXT(o).i0() + 0x4b8) == 3)
        return 1.0f;
    return 0.0f;
}

// @ 0x00ebffd0
char FUN_00ebffd0(int obj)
{
    (*(void (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0xec))(obj + 0xc0);
    EXT(*(int*)(obj + 0xb4c) + 8).i9(0x8000000, 0);
    return 1;
}

// @ 0x00ec0010
char FUN_00ec0010(int obj, int a, int b, int c, int d, DeciderState* st)
{    if (st->active != 0) {
        char flag;
        if (EXT(obj).i0() != 0 &&
            *(char*)(EXT(obj).i0() + 0x4c8) == 0 &&
            *(int*)(EXT(obj).i0() + 0x4b8) == 1)
            flag = 1;
        else
            flag = 0;

        if (EXT(obj + 0xc0).iB() != 0 || flag) {
            int v = st->stage - 1;
            st->active = 0;
            if (flag)
                v = (v != 0 ? 0x3baadcbu : 0u) + 0x40e01e0;
            else
                v = (v != 0 ? 0xfffffe6au : 0u) + 0x7c8b141;
            st->anim = CREATURE(obj).InterruptAnim( v, -1, 0);
        }
        return 1;
    }
    struct Running {
        bool AnimIsRunning(int p, DeciderState* s) { return CREATURE(p).AnimFinished(s->anim) == 0; }
    };
    return (char)Running().AnimIsRunning(obj, st);
}

// @ 0x00ec00e0
char FUN_00ec00e0(int noun, int a, int b, int c, int d, float* acc, int e, float dt)
{
    float value = *acc + dt;
    if (value > *g_p3) {
        *acc = value;
        EXT(FUN_00b3d300()).v1(noun);
    } else {
        *acc = value;
    }
    return 1;
}

// @ 0x00ec0110
int FUN_00ec0110(int o)
{
    int v = EXT(*(int*)(o + 0xb4c) + 8).i7(0x400, 0);
    if (v != 0 && *(int*)(v + 0xc) != 3) {
        int w = FUN_00d99a10(v);
        v = FUN_00d998f0(w);
        if (v != 0)
            return v;
        EXT(*(int*)(o + 0xb4c) + 8).i9(0x400, 0);
    }
    return 0;
}

// @ 0x00ec0160
char FUN_00ec0160(int obj, int a, int b, int c, int d, AnimState* st)
{
    if (EXT(obj + 0xc0).iB() != 0) {
        if (st->anim == 0) {
            st->anim = CREATURE(obj).InterruptAnim( st->tag, -1, 0);
        } else {
            if (EXT(obj).c1(st->anim) != 0 && (int)EXT(obj).i3() <= 0)
                return 1;
            return 0;
        }
    }
    return 1;
}

// @ 0x00ec01b0
char FUN_00ec01b0(int obj, int a, int b, int c, int d, AnimState* st)
{
    int tag;

    if (st != 0) {
        st->tag  = 0;
        st->anim = 0;
    }
    if (*(int*)(obj + 0x698) != 3)
        tag = 0x7ccb8cc;
    else
        tag = *(int*)((int)g_1488f74 + *(int*)(obj + 0x69c) * 4);
    st->tag = tag;

    (*(void (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0xec))(obj + 0xc0);
    st->anim = CREATURE(obj).InterruptAnim( st->tag, -1, 0);
    return 1;
}

// @ 0x00ec0220
char FUN_00ec0220(int obj, int a, int b, int c, int d, int* st)
{
    if (CREATURE(obj).AnimFinished(st[1]) != 0)
        st[1] = CREATURE(obj).PlayAnim(st[0], 1, -1);
    return 1;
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

// @ 0x00ec02e0
void FUN_00ec02e0(int obj)
{
    if ((*(uint8*)(obj + 0x330) & 1) == 0)
        return;
    {
        char found = 0;
        int* p;
        for (p = (int*)g_1488f98; (int)p < (int)((char*)&g_1488f98 + 0xc); p++) {
            if (EXT(obj).c2(*p) != 0)
                found = 1;
        }
        if (found == 0) {
            int n = EXT((int)g_1601760).rnd(3);
            CREATURE(obj).InterruptAnim(*(int*)((int)g_1488f98 + n * 4), -1, 0);
        }
    }
}

struct CastObj_ec0340 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(unsigned int typeID);   // +0x0c
};

// @ 0x00ec0340
bool FUN_00ec0340(CastObj_ec0340* obj)
{
    if (obj) {
        if (char* v = (char*)obj->Cast(0xd0036e08))
            return (*(unsigned __int64*)(*(char**)(v + 0xb4c) + 0x1c8) & 0x4000000000000ULL) != 0;
        if (char* v = (char*)obj->Cast(0x137e8e0))
            return (*(unsigned __int64*)(*(char**)(v + 0xaf0) + 0x1c8) & 0x8000) != 0;
    }
    return false;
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

// @ 0x00ec0740
float FUN_00ec0740(int obj)
{
    struct MaskQueryOwnerPrefix { uint32 mUnknown00[2]; ExtApi mQueryInterface_08; };
    struct CreaturePrimaryPrefix { uint32 mUnknown00[0xc0 / 4]; };
    struct SpatialBasePrefix { int mVtable; };
    struct DistanceCreaturePrefix : CreaturePrimaryPrefix, SpatialBasePrefix {
        uint32 mUnknownC4[(0xb4c - 0xc4) / 4];
        MaskQueryOwnerPrefix* mMaskQueryOwner_b4c;
    };
    struct TargetPrefix { uint32 mUnknown00[5]; int mQueryInterface_14; };
    struct QueryPrefix { int (__thiscall** mVtable)(int, int); };


    // Minimal retail views: the spatial interface is the secondary base at +0xc0.
    typedef char SpatialOffset[(offsetof(DistanceCreaturePrefix, mVtable) == 0xc0) ? 1 : -1];
    typedef char QueryOwnerOffset[(offsetof(DistanceCreaturePrefix, mMaskQueryOwner_b4c) == 0xb4c) ? 1 : -1];
    typedef char CreaturePrefixSize[(sizeof(DistanceCreaturePrefix) == 0xb50) ? 1 : -1];
    typedef char QueryInterfaceOffset[(offsetof(TargetPrefix, mQueryInterface_14) == 0x14) ? 1 : -1];
    typedef char QueryOwnerInterfaceOffset[(offsetof(MaskQueryOwnerPrefix, mQueryInterface_08) == 8) ? 1 : -1];

    int v = ((DistanceCreaturePrefix*)obj)->mMaskQueryOwner_b4c->mQueryInterface_08.i7(0, 0x40000);
    if (v != 0 && ((TargetPrefix*)v)->mQueryInterface_14 != 0) {
        int p = ((TargetPrefix*)v)->mQueryInterface_14;
        int o = ((QueryPrefix*)p)->mVtable[3](p, 0x1186577);
        if (o != 0) {
            float d = FUN_00ec0270((int*)o, (int*)static_cast<SpatialBasePrefix*>((DistanceCreaturePrefix*)obj));
            if (d > *g_p8)
                return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00ec07a0
float FUN_00ec07a0(int obj)
{
    int v = EXT(*(int*)(obj + 0xb4c) + 8).i7(0, 0x40000);
    if (v != 0) {
        int p    = *(int*)(v + 0x14);
        int keep = *(int*)(v + 0x10);
        if (p != 0) {
            int o = (*(int (__thiscall**)(int, int))((*(int*)p) + 0xc))(p, 0xce9f6639);
            if (o != 0) {
                int r = EXT(*(int*)(o + 0xb4c) + 8).i8(0, 0x40000, *g_pDist1, obj);
                if (r != 0) {
                    *(int*)(r + 0x10) = keep;
                    *(int*)(r + 0xc)  = 7;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00ec0820
float FUN_00ec0820(int obj)
{
    int v = EXT(*(int*)(obj + 0xb4c) + 8).i7(0, 0x40000);
    if (v != 0) {
        int p    = *(int*)(v + 0x14);
        int keep = *(int*)(v + 0x10);
        if (p != 0) {
            int a = (*(int (__thiscall**)(int, int))((*(int*)p) + 0xc))(p, 0x137e8e0);
            int b = (*(int (__thiscall**)(int, int))((*(int*)p) + 0xc))(p, 0xe9cb8ba);
            if (a != 0) {
                EXT(*(int*)(a + 0xaf0) + 8).i8(0x8000, 0, *g_pSmall, 0);
                {
                    int r = EXT(*(int*)(a + 0xaf0) + 8).i8(0x8000, 0, *g_pBig, obj);
                    if (r != 0) {
                        *(int*)(r + 0x10) = keep;
                        return 1.0f;
                    }
                }
            } else if (b != 0) {
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// Lazy SimSingleton accessor used by 0x00ec08d0 and 0x00ec0970 (inlined in both).
static int sim_singleton(void)
{
    if (g_pSimSingleton == 0) {
        int p = (int)FUN_00f473a0(0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        g_pSimSingleton = (p != 0) ? g_SimSingletonCtor(p) : 0;
    }
    return g_pSimSingleton;
}

// @ 0x00ec08d0
// and reports whether one was produced.
float FUN_00ec08d0(int obj, int a, int b, int d, int stim, char* out)
{
    if (EXT(obj).i2() != 5 && EXT(obj).i2() != 4)
        return 0.0f;
    {
        int  src  = (obj != 0) ? obj + 0x5a8 : 0;
        int  sim  = sim_singleton();
        int  r;
        (void)a; (void)b; (void)d;
        r = EXT(sim).iF(src, 0.0f, 0.0f);
        if (r != 0) {
            if (stim != 0)
                EXT(stim).v2();
            *out = 1;
            *(int*)(stim + 4) = r;
            return 1.0f;
        }
    }
    return 0.0f;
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
