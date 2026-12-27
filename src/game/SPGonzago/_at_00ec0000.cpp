// Creature animation decider callbacks of the Simulator behaviour trees (0x00ebff10 .. 0x00ec00e0).
// Plain cdecl with a fixed dispatcher frame, so some take parameters past their apparent arity.
#include <math.h>
#include "game/types.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"

extern "C" const float g_13eb95c;

struct CreatureBase {
    int PlayAnimation(unsigned int nAnimID, bool bStopCurrent, int nSlot);   // 0x00c12190
};
class cSPCreatureBase_s00c1_2310 {
public:
    unsigned int InterruptAnimation(unsigned int nAnimID, int nSlot, char flag);   // 0x00c12310
};
void FUN_00c12400();   // 0x00c12400, AnimationFinished: __thiscall (int handle), returns bool

int FUN_00ebfec0(int obj);

// Partial views of the creature and of what hangs off it.
struct BehaviorOwner_s00ebff90 {
    uint8_t mPad00[8];
    Stimuli mStimuli;                              // +0x08
};
struct Creature_s00ebff90 {
    uint8_t mPad000[0xb4c];
    BehaviorOwner_s00ebff90* mpBehavior;           // +0xb4c
};
struct FocusTarget_s00ebffb0 {
    uint8_t mPad000[0x4b8];
    int mState;                                    // +0x4b8
    uint8_t mPad4bc[0xc];
    char mFlag4c8;                                 // +0x4c8
};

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

struct CreatureAnimationPrefix {
    uint32_t mUnknown[0x1660 / 4];
    float mTimeRemaining_1660;
    int mAnimationID_1664;
};

// --- 0x00ebfad0 .. 0x00ebfec0 ---
#include "SP/cObjectPool.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/CustomWinProc.h"

extern "C" void* DAT_016c744c;                  // 0x016c744c, the UI layout pool
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned size);   // 0x011e0744
void* __cdecl operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete[](void* p);                // 0x00f47380
void NoOp();                                    // 0x00c2e4e0
struct EastlIntVector { void swap(EastlIntVector& x) throw(); };   // 0x00ebf480
struct C_s00c0_bd70 { bool Flag388(); };        // 0x00c0c0e0

static __forceinline unsigned* U32UninitCopy_s00ebfad0(unsigned* first, unsigned* last, unsigned* dest)
{
    return (unsigned*)memcpy(dest, first, (unsigned)((char*)last - (char*)first)) + (last - first);
}
// eastl::vector<uint32_t> as the layout element keeps it at +0x14
struct U32Vec_s00ebfad0 {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned  mAllocator[2];
    __forceinline U32Vec_s00ebfad0(const U32Vec_s00ebfad0& x)
    {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (unsigned*)operator new[](n * sizeof(unsigned), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpCapacity = mpBegin + n;
        mpEnd = U32UninitCopy_s00ebfad0(x.mpBegin, x.mpEnd, mpBegin);
    }
    ~U32Vec_s00ebfad0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline unsigned* erase(unsigned* first, unsigned* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void resize(unsigned n) { erase(mpBegin + n, mpEnd); }
    __forceinline void set_capacity(unsigned n)
    {
        if (n < (unsigned)(mpEnd - mpBegin))
            resize(n);
        U32Vec_s00ebfad0 temp(*this);
        ((EastlIntVector*)this)->swap(*(EastlIntVector*)&temp);
    }
};
struct LayoutElem_s00ebfad0 {
    char             pad00[0x14];
    U32Vec_s00ebfad0 mIds;       // +0x14
    cSPUILayout*     mpLayout;   // +0x28
};
// The pool's destructor is empty (folded with NoOp) and it is freed with the EASTL deallocator.
struct ObjectPool_s00ebfad0 : cObjectPool {
    __forceinline ~ObjectPool_s00ebfad0() { ((void (__fastcall*)(void*))&NoOp)(this); }
    static void operator delete(void* p) { ::operator delete[](p); }
};
__forceinline int FirstCursor_s00ebfad0(void* p)
{
    return ((EA::UTFWin::CustomWinProc*)p)->EA::UTFWin::CustomWinProc::GetPriority();   // 0x00e31100, returns 0
}

// Two-phase teardown of every cSPUILayout in the layout pool: trim and free each element's id vector,
// shut the layout down and release it, then destroy the pool.
// @ 0x00ebfad0
void FUN_00ebfad0()
{
    int cursor = FirstCursor_s00ebfad0(DAT_016c744c);
    for (LayoutElem_s00ebfad0* e = (LayoutElem_s00ebfad0*)((cObjectPool*)DAT_016c744c)->Next(&cursor); e != 0;
         e = (LayoutElem_s00ebfad0*)((cObjectPool*)DAT_016c744c)->Next(&cursor)) {
        e->mIds.set_capacity(0);
        e->mpLayout->Shutdown(true);
        if (cSPUILayout* const layout = e->mpLayout) {
            e->mpLayout = 0;
            layout->Release();
        }
    }
    ((cObjectPool*)DAT_016c744c)->Destroy();
    delete (ObjectPool_s00ebfad0*)DAT_016c744c;
}

// @ 0x00ebfc20
extern "C" void FUN_00ebfc20()
{
    int cursor = FirstCursor_s00ebfad0(DAT_016c744c);
    for (LayoutElem_s00ebfad0* e = (LayoutElem_s00ebfad0*)((cObjectPool*)DAT_016c744c)->Next(&cursor); e != 0;
         e = (LayoutElem_s00ebfad0*)((cObjectPool*)DAT_016c744c)->Next(&cursor)) {
        e->mpLayout->SetVisibility(false);
        e->mIds.clear();
        e->mIds.set_capacity(0);
    }
}

// Map a creature-info string id to its locale-specific replacement.
extern "C" int g_1488908[133][3];
// @ 0x00ebfd50
int FUN_00ebfd50(int obj, int def)
{
    int sel;
    int idx;

    sel = 0;
    if (((C_s00c0_bd70*)obj)->Flag388()) {
        sel = 2;
    } else {
        int a = *(int*)(obj + 0xb4c);
        unsigned int flags = *(unsigned int*)(a + 0x5fc);
        unsigned int s = flags >> 9;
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

// @ 0x00ebfe00
float FUN_00ebfe00(int obj, int a, int b, unsigned int flags)
{
    if (((CreatureBase_s00c0_45a0*)obj)->Sub4790() == 1) {
        if ((flags & 0x50000000u) != 0)
            return 1.0f;
    } else {
        int avatar = (int)SP::NounManager()->GetAvatar();
        int x = (*(int (__thiscall**)(int))((*(int*)obj) + 0x4c))(obj);
        int y = (*(int (__thiscall**)(int))((*(int*)avatar) + 0x4c))(avatar);
        if (x == y && (flags & 0x80000000u) == 0)
            return 1.0f;
    }
    return 0.0f;
}

struct DeciderCreature_s00ebfe60 {
    uint8_t mPad000[0x1660];
    float   mTimeRemaining;   // +0x1660
    int     mAnimationID;     // +0x1664
    int     mLevel;           // +0x1668
    char    mFlag166c;        // +0x166c
};
extern "C" const float g_1485378;

// @ 0x00ebfe60
float FUN_00ebfe60(int o)
{
    DeciderCreature_s00ebfe60* c = (DeciderCreature_s00ebfe60*)o;
    if (c->mTimeRemaining > g_1485378 &&
        c->mAnimationID != 5 &&
        c->mFlag166c != 0)
        return 1.0f;
    else
        return 0.0f;
}

// @ 0x00ebfe90
float FUN_00ebfe90(int o)
{
    DeciderCreature_s00ebfe60* c = (DeciderCreature_s00ebfe60*)o;
    if (c->mTimeRemaining > g_1485378 &&
        c->mAnimationID != 5 &&
        c->mFlag166c == 0)
        return 1.0f;
    else
        return 0.0f;
}

extern "C" int g_1488f44[];   // 3 ints per level
struct ICreature_s00ebfec0 {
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
__declspec(noinline) int FUN_00ebfec0(int o)
{
    int k;
    if (((C_s00c0_bd70*)o)->Flag388())
        k = 0;
    else
        k = (((ICreature_s00ebfec0*)o)->Get_d8() != 0) + 1;
    return g_1488f44[k + ((DeciderCreature_s00ebfe60*)o)->mLevel * 3];
}

// @ 0x00ebff10
char FUN_00ebff10(int obj, int a, int b, int c, int d, void* out)
{
    if (out != 0)
        *(int*)out = 5;
    {
        int anim = FUN_00ebfec0(obj);
        *(int*)out = ((CreatureAnimationPrefix*)obj)->mAnimationID_1664;
        ((CreatureBase*)obj)->PlayAnimation(anim, 1, -1);
    }
    return 1;
}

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
char FUN_00ebff90(int obj)
{
    return ((Creature_s00ebff90*)obj)->mpBehavior->mStimuli.Find(0, 0x40000) != 0;
}

// @ 0x00ebffb0
float FUN_00ebffb0(int obj)
{
    if (((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mState == 3)
        return 1.0f;
    return 0.0f;
}

// @ 0x00ebffd0
char FUN_00ebffd0(int obj)
{
    (*(void (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0xec))(obj + 0xc0);
    ((Creature_s00ebff90*)obj)->mpBehavior->mStimuli.ClearAll(0x8000000, 0);
    return 1;
}

// @ 0x00ec0010
char FUN_00ec0010(int obj, int a, int b, int c, int d, DeciderState* st)
{
    if (st->active != 0) {
        char flag;
        if (((CreatureBase_s00c0_45a0*)obj)->Sub4750() != 0 &&
            ((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mFlag4c8 == 0 &&
            ((FocusTarget_s00ebffb0*)((CreatureBase_s00c0_45a0*)obj)->Sub4750())->mState == 1)
            flag = 1;
        else
            flag = 0;

        if (((cLocomotiveObject*)(obj + 0xc0))->IsNearGoal() || flag) {
            int v = st->stage - 1;
            st->active = 0;
            if (flag)
                v = (v != 0 ? 0x3baadcbu : 0u) + 0x40e01e0;
            else
                v = (v != 0 ? 0xfffffe6au : 0u) + 0x7c8b141;
            st->anim = ((cSPCreatureBase_s00c1_2310*)obj)->InterruptAnimation(v, -1, 0);
        }
        return 1;
    }
    typedef char (__thiscall *AnimationFinishedFn)(int, int);
    struct Running {
        bool AnimIsRunning(int p, DeciderState* s) { return ((AnimationFinishedFn)&FUN_00c12400)(p, s->anim) == 0; }
    };
    return (char)Running().AnimIsRunning(obj, st);
}

// @ 0x00ec00e0
char FUN_00ec00e0(int noun, int a, int b, int c, int d, float* acc, int e, float dt)
{
    float value = *acc + dt;
    if (value > g_13eb95c) {
        *acc = value;
        SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
    } else {
        *acc = value;
    }
    return 1;
}

// |b.pos - a.pos| minus the two objects' radii.
// @ 0x00ec0270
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
