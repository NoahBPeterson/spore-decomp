// Creature behavior callbacks (behavior-tree "tick" handlers, 0xd83a60..0xd84c49). Ghidra lumps the whole run
// into one 4585-byte "function"; it is really nine separate cdecl functions with the shape
//   bool Tick(Creature* c, void* a2, void* a3, void* a4, void* a5, State* st [, float dt])
// that drive a small per-handler state machine (st->state: 0 start, 1 running, 2 done, 3 failed).
#include "types.h"
#include <math.h>

struct Vec3 { float x, y, z; };
inline bool TestBit(unsigned v, unsigned n) { return (v >> n) & 1; }

#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT(p) (*(void***)(p))

typedef float (__thiscall* FnF0)(void*);
typedef void* (__thiscall* FnP0)(void*);
typedef void (__thiscall* FnV0)(void*);
typedef void (__thiscall* FnV2)(void*, void*, void*);
typedef unsigned (__thiscall* FnU0)(void*);

// Result of PlayIdleAnimation (a behavior-tree node record).
struct IdleNode {
    char pad00[0xc];
    int kind;                 // +0x0c (also read as a float radius by one handler)
    Vec3 pt;                  // +0x10
    void* hasPt;              // +0x1c
};

struct BTreePad8 { char pad[8]; };
struct Behaviors {            // behavior tree at creature + 0xb4c (+ 8)
    IdleNode* PlayIdleAnimation(int a, int mask);          // 0xbc96a0
    IdleNode* FUN_00bc97f0(int a, int b, float f, void* o);  // 0xbc97f0
    void ClearAll(int a, int mask);                        // 0xbc98f0
};
struct BTree : BTreePad8, Behaviors {};

struct Loco {                 // locomotion sub-object at creature + 0xc0 (has its own vtable)
    void** vt;
    bool IsNearGoal();        // 0xc42e20
};

struct Creature;
struct Planet {
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* p);   // 0xb815a0
    void* BuildSurfaceOrientation(void* out, const Vec3* p);      // 0xb7f190
    bool FUN_00b7e3e0(const Vec3* p);                             // 0xb7e3e0
    bool FUN_00b88770(const Vec3* p, float f, Vec3* out, float one, int a, int b);   // 0xb88770
};

struct Manager {              // FUN_00b3d4d0() result
    char pad00[0x28];
    char b28;
    char b29;
    char pad2a[2];
    int f2c;
    bool FUN_00adb360(void* loco);                        // 0xadb360
};

struct Rng { unsigned RandomUint(unsigned n); };            // EA::Random::RandomLinearCongruential
extern Rng g_Rng;                                           // 0x1601760

struct Sub120 { bool FUN_00bfc480(); };
struct Obj1 { void FUN_00bcf490(unsigned v); void FUN_00bcda90(); void FUN_00ca04a0(); bool FUN_00c9ef20(); void FUN_00ca4320(unsigned v); };
struct cGameNounManager { void FUN_00b225d0(void* noun); };   // 0x00b225d0 RemoveNoun (thiscall, ret 4)

struct Creature {
    char pad00[0xc0];
    Loco loco;                // +0xc0
    char pad04[0xb4c - 0xc0 - sizeof(Loco)];
    BTree* mpBehavior;        // +0xb4c

    void PlayAnimation(unsigned id, int a, int b);                         // 0xc12190
    bool AnimationFinished(unsigned id);                                   // 0xc123f0
    bool AnimationFinished2(int handle);                                   // 0xc12400
    int FUN_00c0f570();                                                    // 0xc0f570
    int FUN_00c0f8f0(int id);                                              // 0xc0f8f0
    bool FUN_00c0e0c0(unsigned id);                                        // 0xc0e0c0
    bool WaitForAnimEventOrEnd(int g, void* pc, unsigned id, int a, int b);  // 0xc14ef0
    int PlayAnimationWithTarget(unsigned id, void* center, int handle);    // 0xc14910
    int PlayAnimationWithTarget2(unsigned id, void* tgt, int a, int b);    // 0xc14940
    void MoveToPointAtSpeed(int mode, const Vec3* p, float speed, float f);        // 0xc1c1d0
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* d, float speed, float f);  // 0xc1c5c0
    bool FUN_00c15d50(void* p, int a, int b);                              // 0xc15d50
    void FUN_00c19940(int a);                                              // 0xc19940
    void FUN_00c15150(unsigned id, int a);                                 // 0xc15150
    bool FUN_00c159c0(void* p, int a, int b);                              // 0xc159c0
    void FUN_00c14750(int a);                                              // 0xc14750
    void* FUN_00c04590();                                                  // 0xc04590
    void SetStealthed(int a, int b);                                       // 0xc1aed0
    Creature* GetTargetAsCreature();                                       // 0xc0ee70
    bool FUN_00c0d560(void* obj, float a, float b);                        // 0xc0d560
    bool FUN_00c0b7a0();                                                   // 0xc0b7a0
};

unsigned __cdecl GetCurrentGameMode();
Planet* __cdecl PlanetModel();
Vec3* __cdecl normalized_safe(Vec3* out, const Vec3* in);
Manager* __cdecl FUN_00b3d4d0();
extern Vec3 g_DefaultPoint;                                 // 0x169f03c
extern int g_Handle1590c34;                                 // 0x1590c34
extern int g_Handle1590c38;                                 // 0x1590c38
extern void* g_Game;                                        // 0x16c7aa4

struct MC { Vec3* FUN_00c6acc0(); };

void* __cdecl FUN_00ad2670(void* p);
void* __cdecl FUN_00ac80d0(void* o, unsigned id);
Obj1* __cdecl FUN_00cb4610(void* p);
Obj1* __cdecl FUN_00bd8440(void* p);
unsigned __cdecl FUN_00ebfdc0(void* c);
cGameNounManager* __cdecl NounManager();                      // 0x00b3d300
float __cdecl FUN_00d38a30(int k, void* c);
void* __cdecl FUN_00d99470(void* c);
float __cdecl FUN_00572a10(float lo, float hi);

struct GameAsset { void FUN_00f1aff0(void* a, void* b); };   // 0xf1aff0

// ---------------------------------------------------------------------------------------------------
struct S1 { int state; int target; };
struct Rec36 { unsigned v[9]; };

// @ 0x00d83a60
bool __cdecl OFFER_ITEM_Tick(Creature* c, void* a2, void* a3, void* a4, void* a5, S1* st)
{
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->target != 0 && r->kind == 1) {
        switch (st->state) {
        case 0:
            if (c->FUN_00c0f570() == 0) {
                st->state = 3;
                return false;
            } else {
                unsigned f = (unsigned)-1;
                int idx = c->FUN_00c0f8f0(st->target);
                if (idx != -1)
                    f = AT(unsigned, AT(void*, c, 0xe40), idx * 0x24);
                c->PlayAnimation(0x3a8a036, 1, f);
                st->state = 1;
                return true;
            }
        case 1:
            if (c->FUN_00c0f570() == 0 || !c->FUN_00c0e0c0(0x3a8a036))
                st->state = 3;
            if (c->AnimationFinished(0x3a8a036))
                st->state = 2;
            return true;
        case 2:
            return false;
        case 3:
            return false;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
struct CRef { Creature* p; };
struct S2 { int state; char done; char pad5[3]; void* handle; };

// @ 0x00d83b40
bool __cdecl Tick_AnimEvent(CRef h, void* a2, void* a3, void* a4, void* a5, S2* st)
{
    switch (st->state) {
    case 0: {
        Creature* c = h.p;
        if (c->FUN_00c0f570() == 0 && (AT(unsigned, c, 0xb58) & 8) == 0) {
            st->state = 3;
            return false;
        }
        c->PlayAnimation(0x3a74a08, 1, -1);
        st->state = 1;
        return true;
    }
    case 1: {
        Creature* c = h.p;
        bool ev = c->WaitForAnimEventOrEnd(g_Handle1590c34, &h, 0x3a74a08, 0, 1);
        if (st->done == 0 && ev) {
            if (st->handle != 0) {
                c->FUN_00c15d50(st->handle, 0, 0);
            } else {
                c->FUN_00c19940(0);
                if (AT(unsigned, c, 0xb58) & 8) {
                    c->FUN_00c15150(0x3a78161, 1);
                    AT(unsigned, c, 0xb58) &= ~8u;
                }
            }
            st->done = 1;
        }
        if (c->AnimationFinished(0x3a74a08))
            st->state = (st->done == 0) + 2;
        return true;
    }
    case 2:
        return false;
    case 3:
        return false;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
template <class T> struct Ref {
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

struct S3 {
    int state;                // +0x00
    float timer;              // +0x04
    float timer2;             // +0x08
    char pad0c[0xc];
    Ref<Creature> tgt;        // +0x18
    Ref<Creature> tgtObj;     // +0x1c
    bool flag;                // +0x20
    char pad21[3];
    int arg;                  // +0x24
    int handle;               // +0x28
};

#define PV(n) virtual void pv##n();
struct Vector3 : Vec3 {
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
inline Vector3 operator+(const Vec3& a, const Vec3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vec3& a, const Vec3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vec3& a, float f) { return Vector3(a.x * f, a.y * f, a.z * f); }
struct BoundingBox {
    Vec3 lower, upper;
    Vector3 GetCenter() const { return (lower + upper) * 0.5f; }
};
// Virtual view of a spatial object (the same vtable Loco has).
struct SpatialView {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3* GetPosition();                     // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual void SetTransform(const Vec3* position, const void* orientation);   // +0x44
    PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    virtual void  pv26();                                  // +0x68
    virtual const BoundingBox* GetBoundingBox(BoundingBox* out);   // +0x6c
    PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43)
    PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
    virtual void StopMoving();                             // +0xec
};
#undef PV

// @ 0x00d83c30
bool __cdecl Tick_Approach(Creature* c, void* a2, void* a3, void* a4, void* a5, void* state, float time, float dt)
{
    S3* st = (S3*)state;
    BoundingBox bounds0;
    BoundingBox bounds1;
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 6) {
        bool bb = (AT(unsigned, st->tgt.get(), 0xb58) >> 9) & 1;
        float lim = 20.0f;
        if (GetCurrentGameMode() == 0x1654c10) {
            lim = 5.0f;
            bb = false;
        }
        if (st->timer > lim && st->state != 2) {
            if (bb) {
                st->state = 3;
            } else {
                void* x = AT(void*, st->tgt.get(), 0xb4c);
                if (x != 0 && AT(int, x, 0x1d8) != 0x39f8e85)
                    st->state = 3;
            }
        }
        st->timer += dt;

        switch (st->state) {
        case 0: {
            if (c->FUN_00c0f8f0((int)st->tgtObj.get()) == -1) {
                st->state = 3;
                return false;
            }
            SpatialView* loco = (SpatialView*)&c->loco;
            if (c->loco.IsNearGoal()) {
                loco->StopMoving();
                SpatialView* target = (SpatialView*)&st->tgt->loco;
                loco->GetPosition();
                target->GetPosition();
                loco->pv26();
                Vector3 center = ((SpatialView*)&st->tgt->loco)->GetBoundingBox(&bounds0)->GetCenter();
                st->handle = c->PlayAnimationWithTarget(st->flag ? 0x4f7caa9 : 0x39e4c65, &center, st->arg);
                st->state = 1;
            }
            break;
        }
        case 1: {
            if (c->FUN_00c0f8f0((int)st->tgtObj.get()) == -1)
                st->state = 2;
            else if (st->timer2 > 15.0f)
                st->state = 3;
            if (c->AnimationFinished2(st->handle) && !c->FUN_00c0e0c0(st->flag ? 0x4f7caaa : 0x39e4c68)) {
                const BoundingBox& box = *((SpatialView*)&st->tgt->loco)->GetBoundingBox(&bounds1);
                Vector3 center = (box.upper + box.lower) * 0.5f;
                st->handle = c->PlayAnimationWithTarget(st->flag ? 0x4f7caaa : 0x39e4c68, &center, st->arg);
            }
            float& t2 = st->timer2;
            t2 += dt;
            break;
        }
        case 2:
            return false;
        case 3:
            return false;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
// @ 0x00d83f10
bool __cdecl Tick_Interact(Creature* c, void* a2, void* a3, void* a4, void* a5, void* state, float time, float dt)
{
    S3* st = (S3*)state;
    BoundingBox bounds0;
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 6) {
        st->timer = st->timer + dt;

        switch (st->state) {
        case 0: {
            if (c->FUN_00c0f8f0((int)st->tgtObj.get()) == -1) {
                st->state = 3;
                return false;
            }
            SpatialView* loco = (SpatialView*)&c->loco;
            if (c->loco.IsNearGoal()) {
                loco->StopMoving();
                SpatialView* target = (SpatialView*)st->tgt.get();
                loco->GetPosition();
                target->GetPosition();
                loco->pv26();
                const BoundingBox& box = *((SpatialView*)st->tgt.get())->GetBoundingBox(&bounds0);
                Vector3 center = (box.upper + box.lower) * 0.5f;
                st->handle = c->PlayAnimationWithTarget(st->flag ? 0x4f7caa9 : 0x39e4c65, &center, st->arg);
                st->state = 1;
                Obj1* p = FUN_00cb4610(&st->tgt);
                if (p) p->FUN_00bcda90();
                Obj1* q = FUN_00bd8440(&st->tgt);
                if (q) q->FUN_00ca04a0();
            }
            break;
        }
        case 1: {
            if (c->AnimationFinished2(st->handle)) {
                void* item = FUN_00ad2670(&st->tgtObj);
                Obj1* building = FUN_00cb4610(&st->tgt);
                Obj1* vehicle = FUN_00bd8440(&st->tgt);
                if (building) {
                    c->FUN_00c15d50(st->tgtObj, 1, 0);
                    if (((Sub120*)((char*)building + 0x120))->FUN_00bfc480()) {
                        if (GetCurrentGameMode() == 0x1654c10)
                            ((GameAsset*)AT(void*, g_Game, 0x78))->FUN_00f1aff0(building, item);
                        NounManager()->FUN_00b225d0(item);
                        st->state = 2;
                    } else {
                        building->FUN_00bcf490((unsigned)item);
                        st->state = 2;
                    }
                } else if (vehicle) {
                    c->FUN_00c15d50(st->tgtObj, 1, 0);
                    if (vehicle->FUN_00c9ef20()) {
                        NounManager()->FUN_00b225d0(item);
                    } else {
                        vehicle->FUN_00ca4320((unsigned)item);
                    }
                    st->state = 2;
                } else {
                    st->state = 3;
                }
            }
            float& t2 = st->timer2;
            t2 += dt;
            break;
        }
        case 2:
            return false;
        case 3:
            return false;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
struct S5 {
    int state;                // +0x00
    Vec3 pt;                  // +0x04
    float timer;              // +0x10
    char done;                // +0x14
    char pad15[3];
    Ref<Creature> tgt;            // +0x18
    Ref<Creature> tgtObj;         // +0x1c
    bool flag;                // +0x20
    char pad21[3];
    int handle;               // +0x24
};

struct CopyT : Vec3 { CopyT() {} CopyT(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
struct VecT : Vec3 { VecT() {} VecT(float a, float b, float c) { x = a; y = b; z = c; } };
static __forceinline VecT Sub(const Vec3& a, const Vec3& b) { return VecT(a.x - b.x, a.y - b.y, a.z - b.z); }
// @ 0x00d841a0
bool __cdecl Tick_Chase(Creature* c, void* a2, void* a3, void* a4, void* a5, void* state, float time, float dt)
{
    S5* st = (S5*)state;
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 7) {
        if (st->timer > 0.0f && st->state != 2) {
            void* x = AT(void*, st->tgt.get(), 0xb4c);
            if (x != 0 && AT(int, x, 0x1d8) != 0x39f6486)
                st->state = 3;
        }
        st->timer += dt;

        switch (st->state) {
        case 0: {
            Loco* loco = &c->loco;
            if (loco->IsNearGoal()) {
                st->handle = c->PlayAnimationWithTarget2(st->flag ? 0x4f7caf0 : 0x39e4c77, st->tgtObj, -1, -1);
                st->state = 1;
                return true;
            } else {
                Vec3 surface;
                st->pt = *PlanetModel()->DirectionToSurfacePosition(&surface, (Vec3*)((FnP0)VT(st->tgtObj.get())[11])(st->tgtObj.get()));
                Loco* target = &st->tgt->loco;
                float reach = ((FnF0)VT(loco)[29])(loco) * 0.3f;
                reach = ((FnF0)VT(loco)[29])(loco) + reach;
                reach = ((FnF0)VT(target)[29])(target) + reach;
                Vec3* me = (Vec3*)((FnP0)VT(loco)[11])(loco);
                Vec3 facing;
                const CopyT diff = Sub(st->pt, *me);
                c->MoveToPointAndFacingAtSpeed(2, &st->pt, normalized_safe(&facing, &diff), reach, 2.0f);
            }
            return true;
        }
        case 1: {
            int eventData;
            bool ev = c->WaitForAnimEventOrEnd(g_Handle1590c38, &eventData, st->flag ? 0x4f7caf0 : 0x39e4c77, 0, 1);
            if (st->done == 0) {
                if ((ev || c->AnimationFinished2(st->handle)) && st->tgt->FUN_00c15d50(st->tgtObj, 0, 0) &&
                    c->FUN_00c159c0(st->tgtObj, 0, 1))
                    st->done = 1;
            }
            if (st->done != 0)
                st->state = 2;
            else if (c->AnimationFinished2(st->handle))
                st->state = 3;
            return true;
        }
        case 2: {
            if (!c->AnimationFinished2(st->handle))
                return true;
            if (!TestBit(AT(unsigned, c, 0xb58), 9)) {
                void* item = FUN_00ad2670(&st->tgtObj);
                void* food = FUN_00ac80d0(item, 0x2c9cc91);
                if (food != 0) {
                    if (c->FUN_00c0b7a0()) {
                        c->mpBehavior->FUN_00bc97f0(1, 0, 60.0f, food);
                        break;
                    }
                } else if (((FnU0)VT(item)[8])(item) != 0x2a8fb3f) {
                    if (((FnU0)VT(item)[8])(item) != 0x3a2511e)
                        return false;
                    void* part = FUN_00ac80d0(item, 0x3a2511e);
                    if (part == 0)
                        return false;
                    if (AT(int, part, 0x110) == 3) {
                        IdleNode* n = c->mpBehavior->FUN_00bc97f0(0, 0x40000, 60.0f, 0);
                        if (n != 0)
                            n->kind = 1;
                        return false;
                    }
                }
                c->mpBehavior->FUN_00bc97f0(0, 0x8000, 60.0f, 0);
                return false;
            }
            return false;
        }
        case 3:
            return false;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
// @ 0x00d84520
bool __cdecl Tick_Stealth(Creature* c)
{
    if (!FUN_00b3d4d0()->FUN_00adb360(c ? (void*)&c->loco : 0)) {
        if (GetCurrentGameMode() == 0x1654c10) {
            unsigned fl = AT(unsigned, c, 0xb58);
            if (TestBit(fl, 8)) {
                void* game = AT(void*, g_Game, 0x78);
                int mode = AT(int, game, 0x90);
                if (mode == 5) {
                    c->PlayAnimation(0x7ba46b7, 1, -1);
                    return true;
                }
                if (mode == 6)
                    return true;
                if (AT(int, game, 0xb0) == 0)
                    c->PlayAnimation(0x7b66a9b, 1, -1);
                else
                    c->PlayAnimation(0x7ba46be, 1, -1);
                return true;
            }
            if (!TestBit(fl, 9)) {
                c->PlayAnimation(FUN_00ebfdc0(c), 1, -1);
                return true;
            }
        } else {
            ((FnV0)VT(&c->loco)[59])(&c->loco);
        }
        c->FUN_00c14750(0);
        return true;
    }
    c->SetStealthed(0, 0);
    return true;
}

// ---------------------------------------------------------------------------------------------------
struct Quat { float x, y, z, w; };
extern const float g_One;                                   // 0x1485720
static __forceinline float Distance(const Vec3& v)
{
    return (float)sqrt((double)(v.x * v.x + v.z * v.z + v.y * v.y));
}
static __forceinline VecT Neg(const Vec3& v) { return VecT(-v.x, -v.y, -v.z); }
static __forceinline VecT Mul(const Vec3& v, float s) { return VecT(v.x * s, v.y * s, v.z * s); }
static __forceinline VecT Add(const Vec3& a, const Vec3& b) { return VecT(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline VecT Cross(const Vec3& a, const Vec3& b)
{
    return VecT(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline void StoreF(Vec3& c, const Vec3& v) { c.x = v.x; c.y = v.y; c.z = v.z; }
static __forceinline void StoreR(Vec3& c, const Vec3& v) { c.z = v.z; c.y = v.y; c.x = v.x; }
static __forceinline float Diff(Vec3& d, const Vec3& a, const Vec3& b)
{
    const CopyT t = Sub(a, b);
    d.x = t.x;
    d.y = t.y;
    d.z = t.z;
    return Distance(d);
}
// @ 0x00d84610
int __cdecl Tick_Wander(Creature* c)
{
    Manager* m = FUN_00b3d4d0();
    int sv = m->f2c;
    if (!m->FUN_00adb360(c ? (void*)&c->loco : 0)) {
        IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x2000000);
        Planet* pm = PlanetModel();
        if (r != 0 && c->FUN_00c04590() != 0 && pm != 0) {
            float rad = *(float*)&r->kind;
            Vec3 tgt;
            tgt.x = r->pt.x;
            tgt.y = r->pt.y;
            tgt.z = r->pt.z;
            bool hasPt = r->hasPt != 0;
            const Vec3* me = ((MC*)c->FUN_00c04590())->FUN_00c6acc0();
            Vec3 dir;
            float dist = Diff(dir, *me, tgt);
            if (dist > rad) {
                if (hasPt) {
                    Quat orientation;
                    ((SpatialView*)&c->loco)->SetTransform(me, pm->BuildSurfaceOrientation(&orientation, me));
                    ((SpatialView*)&c->loco)->StopMoving();
                } else {
                    c->MoveToPointAtSpeed(2, me, 1.0f, 2.0f);
                }
            } else {
                if (dist <= 1.52587890625e-05f)
                    dist = Diff(dir, *((SpatialView*)&c->loco)->GetPosition(), tgt);
                const float inv = g_One / (dist + 9.99999993922529e-09f);
                StoreF(dir, Mul(dir, inv));
                Vec3 cand;
                cand.x = g_DefaultPoint.x;
                cand.y = g_DefaultPoint.y;
                cand.z = g_DefaultPoint.z;
                int i;
                for (i = 0; i < 4; ++i) {
                    switch (i) {
                    case 0:
                        StoreF(cand, Add(Mul(dir, rad), tgt));
                        break;
                    case 1:
                        StoreF(cand, Add(Mul(Neg(dir), rad), tgt));
                        break;
                    case 2:
                        StoreR(cand, Add(Mul(Cross(dir, tgt), rad), tgt));
                        break;
                    case 3:
                        StoreR(cand, Add(Mul(Neg(Cross(dir, tgt)), rad), tgt));
                        break;
                    }
                    if (!pm->FUN_00b7e3e0(&cand))
                        break;
                    {
                        Vec3 hit;
                        if (pm->FUN_00b88770(&cand, 10.0f, &hit, 1.0f, 0, 0)) {
                            cand = hit;
                            break;
                        }
                    }
                }
                if (i >= 4)
                    cand = *((SpatialView*)&c->loco)->GetPosition();
                {
                    Vec3 surface;
                    cand = *pm->DirectionToSurfacePosition(&surface, &cand);
                }
                if (hasPt) {
                    Quat orientation;
                    ((SpatialView*)&c->loco)->SetTransform(&cand, pm->BuildSurfaceOrientation(&orientation, &cand));
                    ((SpatialView*)&c->loco)->StopMoving();
                } else {
                    c->MoveToPointAtSpeed(2, &cand, 1.0f, 2.0f);
                }
            }
            c->mpBehavior->ClearAll(0, 0x2000000);
            c->FUN_00c14750(0);
        }
    }
    bool two = sv == 2;
    if (GetCurrentGameMode() == 0x1654c10) {
        if (!two && sv != 1)
            return 0;
    } else if (!two) {
        return 0;
    }
    if (m->b28 != 0)
        return 0;
    if (m->b29 != 0 && TestBit(AT(unsigned, c, 0xb58), 9))
        return 0;
    return 1;
}

// ---------------------------------------------------------------------------------------------------
struct S8 { float timer; int anim; };

// @ 0x00d84b30
bool __cdecl Tick_Look(Creature* c, void* a2, void* a3, void* a4, void* a5, S8* st, void* a7, float dt)
{
    typedef bool (__thiscall* InRangeFn)(void*, void*, float, float);
    Creature* self = c;
    float nearRange = FUN_00d38a30(1, self);
    float farRange = FUN_00d38a30(2, self);
    Creature* target = (Creature*)FUN_00d99470(c->GetTargetAsCreature());
    if (target != 0) {
        if (c->FUN_00c0d560(target, nearRange, 0.0f) || ((InRangeFn)VT(c)[48])(c, target, farRange, 0.0f)) {
            if ((st->anim == 0 && c->AnimationFinished(0)) || c->AnimationFinished(st->anim)) {
                float previous = st->timer;
                st->timer = previous - dt;
                if (st->timer < 0.0f) {
                    int anim;
                    do {
                        anim = g_Rng.RandomUint(3) + 0x404fc23;
                    } while (anim == st->anim);
                    void* __restrict goal = &target->loco;
                    c->PlayAnimationWithTarget2(anim, goal, -1, -1);
                    st->timer = FUN_00572a10(1.0f, 2.0f);
                    st->anim = anim;
                }
            }
            return true;
        }
    }
    return false;
}
