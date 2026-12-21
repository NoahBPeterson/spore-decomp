// src/game/SPGonzago/_at_00d80000.cpp -- migrated from slice(s) s00d81f40, s00d83a60, s00d88490, s00d89b30,
// s00d8c690, s00d8fb20 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#pragma warning(disable : 4100)

// ---- items of slice s00d81f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d81f40 {

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual const Vec3* GetDirection(Vec3* pTemp);       // slot 0x17 (+0x5c)
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();                            // slot 0x1d (+0x74)
};

struct PlanetModel {
    void GetPoint(Vec3* pOut, const Vec3* pIn);          // 0x00b81630
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();

struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xb58 - 0xc4];
    unsigned int mFlags;                                 // +0xb58
    char pad3[0xb5e - 0xb5c];
    char mDisabled;                                      // +0xb5e
    void UpdateLocomotion(int force);                    // 0x00c14750
    int PlayAnimationWithTarget(unsigned int id, const Vec3* pTarget, int a);   // 0x00c14910
};

struct Vec3Value : Vec3 {
    Vec3Value() {}
    Vec3Value(float a, float b, float c) { x = a; y = b; z = c; }
};

// @ 0x00d81f40
void __cdecl FUN_00d81f40(Creature* pCreature, int, int, int, int, int* pState)
{
    pCreature->mFlags &= ~0x400u;
    if (pCreature->mDisabled == 0) {
        const int state = *pState;
        if (state == 3 || state == 4) {
            Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
            float speed = pLoco->GetSpeed();
            Vec3 facing;
            const Vec3* pDir = pLoco->GetDirection(&facing);
            Vec3Value step(pDir->x * speed, pDir->y * speed, pDir->z * speed);

            const Vec3* pPos = pLoco->GetPosition();
            Vec3Value sum(pPos->x + step.x, pPos->y + step.y, pPos->z + step.z);
            Vec3Value target(sum.x, sum.y, sum.z);

            Vec3 surface;
            FUN_00b3d350()->GetPoint(&surface, &target);
            pCreature->PlayAnimationWithTarget(0x27079c3, &surface, -1);
        } else {
            pCreature->UpdateLocomotion(0);
        }
    }
}

}  // namespace s00d81f40
// ---- items of slice s00d81f40 end

// ---- items of slice s00d83a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d83a60 {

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
struct cGameNounManager_s00d83a60 { void FUN_00b225d0(void* noun); };   // 0x00b225d0 RemoveNoun (thiscall, ret 4)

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
cGameNounManager_s00d83a60* __cdecl NounManager();           // 0x00b3d300
float __cdecl FUN_00d38a30(int k, void* c);
void* __cdecl FUN_00d99470(void* c);
float __cdecl FUN_00572a10(float lo, float hi);

struct GameAsset { void FUN_00f1aff0(void* a, void* b); };   // 0xf1aff0

// ---------------------------------------------------------------------------------------------------
struct S1 { int state; int target; };
struct Rec36 { unsigned v[9]; };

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
struct S3 {
    int state;                // +0x00
    float timer;              // +0x04
    float timer2;             // +0x08
    char pad0c[0xc];
    Creature* tgt;            // +0x18
    void* tgtObj;             // +0x1c
    bool flag;                // +0x20
    char pad21[3];
    int arg;                  // +0x24
    int handle;               // +0x28
};

// @ 0x00d83c30
bool __cdecl Tick_Approach(Creature* c, void* a2, void* a3, void* a4, void* a5, S3* st, float dt)
{
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r == 0) return false;
    Creature* g = st->tgt;
    if (g == 0) return false;
    if (st->tgtObj == 0) return false;
    if (r->kind != 6) return false;

    float lim = 20.0f;
    bool bb = (AT(unsigned, g, 0xb58) >> 9) & 1;
    if (GetCurrentGameMode() == 0x1654c10) {
        lim = 5.0f;
        bb = false;
    }
    if (st->timer > lim && st->state != 2) {
        if (bb) {
            st->state = 3;
        } else {
            void* x = AT(void*, g, 0xb4c);
            if (x != 0 && AT(int, x, 0x1d8) != 0x39f8e85)
                st->state = 3;
        }
    }
    int s = st->state;
    st->timer = st->timer + dt;

    switch (s) {
    case 0: {
        if (c->FUN_00c0f8f0((int)st->tgtObj) == -1) {
            st->state = 3;
            return false;
        }
        Loco* loco = &c->loco;
        if (!loco->IsNearGoal())
            return true;
        ((FnV0)VT(loco)[59])(loco);
        Loco* tl = &st->tgt->loco;
        ((FnP0)VT(loco)[11])(loco);
        ((FnP0)VT(tl)[11])(tl);
        ((FnP0)VT(loco)[26])(loco);
        float box[6];
        float* bx = (float*)((void* (__thiscall*)(void*, float*))VT(&st->tgt->loco)[27])(&st->tgt->loco, box);
        Vec3 center;
        center.x = (bx[0] + bx[3]) * 0.5f;
        center.y = (bx[4] + bx[1]) * 0.5f;
        center.z = (bx[5] + bx[2]) * 0.5f;
        unsigned id = st->flag ? 0x4f7caa9 : 0x39e4c65;
        st->handle = c->PlayAnimationWithTarget(id, &center, st->arg);
        st->state = 1;
        return true;
    }
    case 1: {
        if (c->FUN_00c0f8f0((int)st->tgtObj) == -1)
            st->state = 2;
        else if (st->timer2 > 15.0f)
            st->state = 3;
        if (c->AnimationFinished2(st->handle)) {
            unsigned id = st->flag ? 0x4f7caaa : 0x39e4c68;
            if (!c->FUN_00c0e0c0(id)) {
                float box[6];
                float* bx = (float*)((void* (__thiscall*)(void*, float*))VT(&st->tgt->loco)[27])(&st->tgt->loco, box);
                Vec3 center;
                center.x = (bx[3] + bx[0]) * 0.5f;
                center.y = (bx[4] + bx[1]) * 0.5f;
                center.z = (bx[5] + bx[2]) * 0.5f;
                st->handle = c->PlayAnimationWithTarget(id, &center, st->arg);
            }
        }
        st->timer2 = st->timer2 + dt;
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
// @ 0x00d83f10
bool __cdecl Tick_Interact(Creature* c, void* a2, void* a3, void* a4, void* a5, S3* st, float dt)
{
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r == 0) return false;
    if (st->tgt == 0) return false;
    if (st->tgtObj == 0) return false;
    if (r->kind != 6) return false;

    int s = st->state;
    st->timer = st->timer + dt;

    switch (s) {
    case 0: {
        if (c->FUN_00c0f8f0((int)st->tgtObj) == -1) {
            st->state = 3;
            return false;
        }
        Loco* loco = &c->loco;
        if (!loco->IsNearGoal())
            return true;
        ((FnV0)VT(loco)[59])(loco);
        ((FnP0)VT(loco)[11])(loco);
        Creature* t = st->tgt;
        ((FnP0)VT(t)[11])(t);
        ((FnP0)VT(loco)[26])(loco);
        float box[6];
        float* bx = (float*)((void* (__thiscall*)(void*, float*))VT(st->tgt)[27])(st->tgt, box);
        Vec3 center;
        center.x = bx[0] + bx[3];
        center.y = bx[4] + bx[1];
        center.z = bx[5] + bx[2];
        unsigned id = st->flag ? 0x4f7caa9 : 0x39e4c65;
        center.x *= 0.5f;
        center.y *= 0.5f;
        center.z *= 0.5f;
        st->handle = c->PlayAnimationWithTarget(id, &center, st->arg);
        st->state = 1;
        Obj1* p = FUN_00cb4610(&st->tgt);
        if (p) p->FUN_00bcda90();
        Obj1* q = FUN_00bd8440(&st->tgt);
        if (q) q->FUN_00ca04a0();
        return true;
    }
    case 1: {
        if (c->AnimationFinished2(st->handle)) {
            void* v = FUN_00ad2670(&st->tgtObj);
            Obj1* r1 = FUN_00cb4610(&st->tgt);
            Obj1* r2 = FUN_00bd8440(&st->tgt);
            if (r1) {
                c->FUN_00c15d50(st->tgtObj, 1, 0);
                if (((Sub120*)((char*)r1 + 0x120))->FUN_00bfc480()) {
                    if (GetCurrentGameMode() == 0x1654c10)
                        ((GameAsset*)AT(void*, g_Game, 0x78))->FUN_00f1aff0(r1, v);
                    NounManager()->FUN_00b225d0(v);
                    st->state = 2;
                } else {
                    r1->FUN_00bcf490((unsigned)v);
                    st->state = 2;
                }
            } else if (r2 != 0) {
                c->FUN_00c15d50(st->tgtObj, 1, 0);
                if (r2->FUN_00c9ef20()) {
                    NounManager()->FUN_00b225d0(v);
                    st->state = 2;
                } else {
                    r2->FUN_00ca4320((unsigned)v);
                    st->state = 2;
                }
            } else {
                st->state = 3;
            }
        }
        st->timer2 = st->timer2 + dt;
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
struct S5 {
    int state;                // +0x00
    Vec3 pt;                  // +0x04
    float timer;              // +0x10
    char done;                // +0x14
    char pad15[3];
    Creature* tgt;            // +0x18
    Creature* tgtObj;         // +0x1c
    bool flag;                // +0x20
    char pad21[3];
    int handle;               // +0x24
};

// @ 0x00d841a0
bool __cdecl Tick_Chase(Creature* c, void* a2, void* a3, void* a4, void* a5, S5* st, float dt)
{
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r == 0) return false;
    Creature* g = st->tgt;
    if (g == 0) return false;
    if (st->tgtObj == 0) return false;
    if (r->kind != 7) return false;

    float tm = st->timer;
    if (tm > 0.0f && st->state != 2) {
        void* x = AT(void*, g, 0xb4c);
        if (x != 0 && AT(int, x, 0x1d8) != 0x39f6486)
            st->state = 3;
    }
    int s = st->state;
    st->timer = tm + dt;

    switch (s) {
    case 0: {
        Loco* loco = &c->loco;
        if (loco->IsNearGoal()) {
            unsigned id = st->flag ? 0x4f7caf0 : 0x39e4c77;
            st->handle = c->PlayAnimationWithTarget2(id, st->tgtObj, -1, -1);
            st->state = 1;
            return true;
        }
        Vec3* p = (Vec3*)((FnP0)VT(st->tgtObj)[11])(st->tgtObj);
        Vec3 tmp;
        Vec3* d = PlanetModel()->DirectionToSurfacePosition(&tmp, p);
        st->pt = *d;
        Creature* tg = st->tgt;
        Loco* tl = &tg->loco;
        float r1 = ((FnF0)VT(loco)[29])(loco) * 0.3f;
        float r2 = ((FnF0)VT(loco)[29])(loco) + r1;
        float rr = ((FnF0)VT(tl)[29])(tl) + r2;
        Vec3* me = (Vec3*)((FnP0)VT(loco)[11])(loco);
        Vec3 diff;
        diff.x = st->pt.x - me->x;
        diff.y = st->pt.y - me->y;
        diff.z = st->pt.z - me->z;
        Vec3 nrm;
        c->MoveToPointAndFacingAtSpeed(2, &st->pt, normalized_safe(&nrm, &diff), rr, 2.0f);
        return true;
    }
    case 1: {
        unsigned id = st->flag ? 0x4f7caf0 : 0x39e4c77;
        bool ev = c->WaitForAnimEventOrEnd(g_Handle1590c38, &c, id, 0, 1);
        if (st->done == 0) {
            if (ev || c->AnimationFinished2(st->handle)) {
                if (st->tgt->FUN_00c15d50(st->tgtObj, 0, 0)) {
                    if (c->FUN_00c159c0(st->tgtObj, 0, 1))
                        st->done = 1;
                }
            }
        }
        if (st->done != 0) {
            st->state = 2;
            return true;
        }
        if (c->AnimationFinished2(st->handle))
            st->state = 3;
        return true;
    }
    case 2: {
        if (!c->AnimationFinished2(st->handle))
            return true;
        if ((AT(unsigned, c, 0xb58) >> 9) & 1)
            return false;
        void* v = FUN_00ad2670(&st->tgtObj);
        void* o = FUN_00ac80d0(v, 0x2c9cc91);
        if (o != 0) {
            bool k = c->FUN_00c0b7a0();
            if (k) {
                c->mpBehavior->FUN_00bc97f0(1, 0, 60.0f, o);
                return false;
            }
            c->mpBehavior->FUN_00bc97f0(0, 0x8000, 60.0f, 0);
            return false;
        }
        if (((FnU0)VT(v)[8])(v) == 0x2a8fb3f) {
            c->mpBehavior->FUN_00bc97f0(0, 0x8000, 60.0f, 0);
            return false;
        }
        unsigned t = ((FnU0)VT(v)[8])(v);
        if (t != 0x3a2511e)
            return false;
        void* o2 = FUN_00ac80d0(v, t);
        if (o2 == 0)
            return false;
        if (AT(int, o2, 0x110) != 3) {
            c->mpBehavior->FUN_00bc97f0(0, 0x8000, 60.0f, 0);
            return false;
        }
        IdleNode* n = c->mpBehavior->FUN_00bc97f0(0, 0x40000, 60.0f, 0);
        if (n != 0)
            n->kind = 1;
        return false;
    }
    case 3:
        return false;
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
// @ 0x00d84610
bool __cdecl Tick_Wander(Creature* c)
{
    Manager* m = FUN_00b3d4d0();
    int sv = m->f2c;
    Loco* loco = &c->loco;
    bool run = true;
    void* locoArg = c ? (void*)&c->loco : 0;
    if (!m->FUN_00adb360(locoArg)) {
        IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x2000000);
        Planet* pm = PlanetModel();
        if (r != 0 && c->FUN_00c04590() != 0 && pm != 0) {
            float rad = *(float*)&r->kind;
            Vec3 tgt = r->pt;
            bool hasPt = r->hasPt != 0;
            Vec3* me = ((MC*)c->FUN_00c04590())->FUN_00c6acc0();
            float dx = me->x - tgt.x;
            float dz = me->z - tgt.z;
            float dy = me->y - tgt.y;
            float dist = (float)sqrt((double)(dx * dx + dz * dz + dy * dy));
            if (dist > rad) {
                if (hasPt) {
                    char out[0x10];
                    void* P = pm->BuildSurfaceOrientation(out, me);
                    ((FnV2)VT(loco)[17])(loco, (void*)me, P);
                    ((FnV0)VT(loco)[59])(loco);
                } else {
                    c->MoveToPointAtSpeed(2, me, 1.0f, 2.0f);
                }
            } else {
                if (!(1.52587890625e-05f < dist)) {
                    Vec3* p = (Vec3*)((FnP0)VT(loco)[11])(loco);
                    dx = p->x - tgt.x;
                    dz = p->z - tgt.z;
                    dy = p->y - tgt.y;
                    dist = (float)sqrt((double)(dx * dx + dz * dz + dy * dy));
                }
                float inv = 1.0f / (dist + 9.99999993922529e-09f);
                Vec3 dir;
                dir.y = dy * inv;
                dir.z = dz * inv;
                dir.x = inv * dx;
                Vec3 cand = g_DefaultPoint;
                int i = 0;
                for (;;) {
                    switch (i) {
                    case 0:
                        cand.x = dir.x * rad + tgt.x;
                        cand.y = dir.y * rad + tgt.y;
                        cand.z = dir.z * rad + tgt.z;
                        break;
                    case 1:
                        cand.x = -dir.x * rad + tgt.x;
                        cand.y = -dir.y * rad + tgt.y;
                        cand.z = -dir.z * rad + tgt.z;
                        break;
                    case 2: {
                        float cx = dir.y * tgt.z - dir.z * tgt.y;
                        float cy = dir.z * tgt.x - tgt.z * dir.x;
                        float cz = tgt.y * dir.x - dir.y * tgt.x;
                        cand.x = cx * rad + tgt.x;
                        cand.y = cy * rad + tgt.y;
                        cand.z = cz * rad + tgt.z;
                        break;
                    }
                    case 3: {
                        float cx = dir.y * tgt.z - dir.z * tgt.y;
                        float cy = dir.z * tgt.x - tgt.z * dir.x;
                        float cz = tgt.y * dir.x - dir.y * tgt.x;
                        cand.x = -cx * rad + tgt.x;
                        cand.y = -cy * rad + tgt.y;
                        cand.z = -cz * rad + tgt.z;
                        break;
                    }
                    }
                    if (!pm->FUN_00b7e3e0(&cand))
                        break;
                    Vec3 out2;
                    if (pm->FUN_00b88770(&cand, 10.0f, &out2, 1.0f, 0, 0)) {
                        cand = out2;
                        break;
                    }
                    if (++i >= 4)
                        break;
                }
                if (i >= 4) {
                    Vec3* p = (Vec3*)((FnP0)VT(loco)[11])(loco);
                    cand = *p;
                }
                Vec3 tmp;
                Vec3* d = pm->DirectionToSurfacePosition(&tmp, &cand);
                cand = *d;
                if (hasPt) {
                    char out[0x10];
                    void* P = pm->BuildSurfaceOrientation(out, &cand);
                    ((FnV2)VT(loco)[17])(loco, &cand, P);
                    ((FnV0)VT(loco)[59])(loco);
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
            return false;
    } else if (!two) {
        return false;
    }
    if (m->b28 != 0)
        return false;
    if (m->b29 != 0 && ((AT(unsigned, c, 0xb58) >> 9) & 1))
        return false;
    return true;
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

}  // namespace s00d83a60
// ---- items of slice s00d83a60 end

// ---- items of slice s00d88490 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d88490 {

struct Vec3 { float x, y, z; };

struct PathQuery {
    void* mpResult;       // +0x00 vector of results (begin)
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int mUnk0c;           // +0x0c
    int mUnk10;           // +0x10
    Vec3 mWeights;        // +0x14
    float mScale;         // +0x20
    int mField24;         // +0x24
    char mUnk28[0x4c - 0x28];
    char mFlag;           // +0x4c
    char mPad4d[3];
    float mDir[3];        // +0x50
    int mField5c;         // +0x5c
    float mRange;         // +0x60
    float mAvoidScale;    // +0x64
    float mMaxDist;       // +0x68
    float mField6c;       // +0x6c
    int mField70;         // +0x70
};
struct Locomotion {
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
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual void RunQuery(PathQuery* pQuery);            // slot 0x37 (+0xdc)
};
struct Target {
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
    virtual void Notify();                               // slot 0x30 (+0xc0)
};
struct Holder {
    int unk0;
    int unk4;
    Target* mpTarget;                                    // +8
};
struct Creature {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20();
    virtual void Stop(int a, int b, int c);              // slot 0x21 (+0x84)
    char pad[0xc0 - 4];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
};
extern "C" void __cdecl FUN_00f47380(void*);             // operator delete
extern "C" Vec3 g_169f03c;
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_1485720;                              // 1.0f
extern "C" float g_13ec4b4;                              // kAvoidDistanceScale
extern "C" float g_147c030;

// @ 0x00d88490
void __cdecl FUN_00d88490(Creature* pCreature, int, int, int, int, Holder* pHolder)
{
    if (pHolder) {
        Target* pTarget = pHolder->mpTarget;
        if (pTarget)
            pTarget->Notify();
    }
    pCreature->Stop(0, 0, 0);
    PathQuery query;
    query.mWeights.x = g_169f03c.x;
    query.mWeights.y = g_169f03c.y;
    query.mWeights.z = g_169f03c.z;
    query.mScale = g_1485720;
    query.mpResult = 0;
    query.mpEnd = 0;
    query.mpCap = 0;
    query.mField24 = 0;
    query.mFlag = 0;
    query.mDir[0] = 0.0f;
    query.mDir[1] = 0.0f;
    query.mDir[2] = 0.0f;
    query.mField5c = 0;
    query.mRange = g_1470f1c;
    query.mAvoidScale = g_13ec4b4;
    query.mMaxDist = g_147c030;
    query.mField6c = 0.0f;
    query.mField70 = 0;
    ((Locomotion*)&pCreature->mpLoco)->RunQuery(&query);
    if (query.mpResult && ((int*)query.mpResult)[-1])
        FUN_00f47380(query.mpResult);
}

}  // namespace s00d88490
// ---- items of slice s00d88490 end

// ---- items of slice s00d89b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d89b30 {

struct OrderQueue {
    void ClearAll(unsigned int lo, unsigned int hi);   // 0x00bc98f0
};

struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};

struct Target {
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
    virtual void Notify();   // slot 0x30 (+0xc0)
};

struct Holder {
    int unk0;
    Target* mpTarget;
};

struct Creature {
    char pad[0xb4c];
    StimOwner* mpStim;
};

// @ 0x00d89b30
void __cdecl FUN_00d89b30(Creature* pCreature, int, int, int, int, Holder* pHolder)
{
    pCreature->mpStim->mQueue.ClearAll(0, 0x40000);
    if (pHolder) {
        Target* pTarget = pHolder->mpTarget;
        if (pTarget)
            pTarget->Notify();
    }
}

}  // namespace s00d89b30
// ---- items of slice s00d89b30 end

// ---- items of slice s00d8c690 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d8c690 {

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual bool IsReady();                              // slot 0x16 (+0x58)
};
struct Community { char data[1]; };
struct ObjCore {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual unsigned int GetType();                      // slot 8 (+0x20)
    char pad[0xc0 - 4];
    Locomotion mLoco;                                    // +0xc0 (embedded, vtable at its start)
    char pad2[0x5a8 - 0xc4];
};
// The object derives from its community record, which sits at +0x5a8.
struct Obj : ObjCore, Community {
    char pad3[0xb5e - 0x5a9];
    char mDisabled;                                      // +0xb5e
    int GetAge();                                        // 0x00c0b760
};
struct Entry {
    char pad[4];
    char mFlag4;
    char mFlag5;
    char pad2[2];
    Obj* mpObj;                                          // +8
};
// A filtering iterator: the current and end positions plus the predicate that skips entries.
struct NeighbourFilter {
    bool IsValidNeighbourEntry(Entry* pEntry);           // 0x00c02600
};
struct Iter {
    Entry** mpCur;
    Entry** mpEnd;
    NeighbourFilter mFilter;                             // +8
    void Advance();                                      // 0x00b3d850 (advance to the next valid entry)
};

struct Result {
    void* GetAny();                                      // 0x00d997e0
    int pad;
    Community* mpTarget;                                 // +4
};
struct Group_s00d8c690 {
    char pad[0x1124];
    Entry** mpBegin;                                     // +0x1124
    Entry** mpEnd;                                       // +0x1128
};

// @ 0x00d8c690
float __cdecl FUN_00d8c690(Group_s00d8c690* pGroup, int, int, int, Result* pResult, char* pFound)
{
    Iter it;
    it.mpCur = pGroup->mpBegin;
    it.mpEnd = pGroup->mpEnd;
    if (it.mpCur != it.mpEnd && !it.mFilter.IsValidNeighbourEntry(*it.mpCur))
        it.Advance();
    while (it.mpCur != it.mpEnd) {
        Entry* pEntry = *it.mpCur;
        if (pEntry->mFlag4 || pEntry->mFlag5) {
            Obj* pObj = pEntry->mpObj;
            if (pObj && pObj->GetType() == 0x18eb4b7 && pObj->mLoco.IsReady() && !pObj->mDisabled && !pObj->GetAge()) {
                if (pResult)
                    pResult->GetAny();
                *pFound = 1;
                pResult->mpTarget = pObj;
                return 1.0f;
            }
        }
        do {
            ++it.mpCur;
            if (it.mpCur == it.mpEnd)
                return 0.0f;
        } while (!it.mFilter.IsValidNeighbourEntry(*it.mpCur));
    }
    return 0.0f;
}

}  // namespace s00d8c690
// ---- items of slice s00d8c690 end

// ---- items of slice s00d8fb20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---------------------------------------------------------------------------
// 0x00d8f930: the same code as 0x00d8f930, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00d8f930 {
struct Vector3_s00d8f930 {
    float x, y, z;
};
extern Vector3_s00d8f930 gvNone;                                              // 0x0169f03c
struct Target {
    int mnData[5];
};
struct TargetVector {
    Target*     mpBegin;
    Target*     mpEnd;
    Target*     mpCapacity;
    const char* mpName;
    int         mnFlags;
    TargetVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Target* erase(Target* first, Target* last);                     // 0x00e25bd0
    void clear() { erase(mpBegin, mpEnd); }
};
struct AttackState {
    int          mnPhase;
    int          mnAnim;                // +0x04
    float        mfStart;               // +0x08
    float        mfSpeed;
    float        mfData10;
    int          mnData14;
    int          mnEffect;              // +0x18
    bool         mbPlayer;              // +0x1c
    int          mnDamage;              // +0x20
    TargetVector mTargets;              // +0x24
    double       mfTotal;               // +0x38
    int          mnData40;
    TargetVector mHit;                  // +0x44
    int          mnData58;
    TargetVector mMissed;               // +0x5c
    Vector3_s00d8f930      mvPoint;               // +0x70
};
inline void* operator new(unsigned, void* p) { return p; }
struct PropertyList {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct ListPtr {
    PropertyList* mpObject;
    ListPtr() : mpObject(0) {}
    ListPtr(const ListPtr& x) : mpObject(x.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~ListPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    operator PropertyList*() const { return mpObject; }
};
struct GameMode {
    char    mPad00[0xb4];
    ListPtr mpProperties;               // +0xb4
};
extern GameMode* gpMode;                                            // 0x0169e294
int __cdecl GetInt(PropertyList* pList, unsigned nId, int nDefault);        // 0x004e1c30
float __cdecl GetFloat(PropertyList* pList, unsigned nId, float fDefault);  // 0x004e1c70
struct Skeleton;
struct IdVector {
    int* mpBegin;
    int* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int& operator[](int n) { return mpBegin[n]; }
    int& at(int n) { return mpBegin[n]; }
    int& front() { return *mpBegin; }
    int* begin() { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct AnimationSet {
    IdVector* Find(Skeleton* pSkeleton);                            // 0x004d9030
};
struct Creature;
struct EffectList {
    int Start(int nKind, int nMode, Creature* pCreature, float fTime, void* pTarget, int n);  // 0x00bca810
};
struct Tribe;
struct Creature {
    char          mPad00[0xb20];
    AnimationSet* mpAnimations;         // +0xb20
    char          mPadb24[0x24];
    EffectList*   mpEffects;            // +0xb48
    int           mnDatab4c[2];
    Skeleton*     mpSkeleton;           // +0xb54
    unsigned      mnFlags;              // +0xb58
    bool IsPlayer() const { return (mnFlags >> 9) & 1; }
    bool HasAnimation() const { return !mpAnimations->Find(mpSkeleton)->empty(); }
    int GetAnimation() const { return *mpAnimations->Find(mpSkeleton)->begin(); }
    bool HasAnimations() const { return mpSkeleton && mpAnimations; }
    IdVector& GetIds() const { return *mpAnimations->Find(mpSkeleton); }
    Tribe* GetTribe();                                              // 0x00c0bbd0
};
struct Game {
    Creature* GetPlayer();                                          // 0x00b1fdb0
};
Game* GetGame();                                                    // 0x00b3d300
float GetTime();                                                    // 0x00c0e480
struct Advisor {
    void Show(unsigned nId, int n);                                 // 0x00d39670
};
Advisor* GetAdvisor();                                              // 0x00d38840

// @ 0x00d8f930
bool __cdecl StartAttack(Creature& creature, int, int, int nFlags, int nMode, AttackState* pState)
{
    new (pState) AttackState;
    pState->mnAnim = -1;
    if (creature.mpSkeleton && creature.mpAnimations && !creature.GetIds().empty()) {
        Skeleton* const pSkeleton = creature.mpSkeleton;
        pState->mnAnim = *creature.mpAnimations->Find(pSkeleton)->begin();
    }
    if (pState->mnAnim == -1)
        return false;
    PropertyList* const pList = (gpMode ? gpMode->mpProperties : (const ListPtr&)ListPtr()).mpObject;
    pState->mnDamage = GetInt(pList, 0x2a829109, 3);
    pState->mnData40 = GetInt(pList, 0xd1a03cb4, 3);
    pState->mnData58 = GetInt(pList, 0x2713641e, 3);
    pState->mfSpeed = GetFloat(pList, 0xad752a1a, 4.0f);
    pState->mnEffect = creature.mpEffects->Start(0, 1, &creature, 0.0f, 0, 0);
    pState->mnData14 = 0;
    pState->mfStart = GetTime();
    pState->mfData10 = 0.0f;
    pState->mnPhase = 0;
    pState->mTargets.clear();
    pState->mHit.clear();
    pState->mMissed.clear();
    pState->mfTotal = 0.0;
    pState->mvPoint = gvNone;
    pState->mbPlayer = false;
    if ((GetGame()->GetPlayer() && GetGame()->GetPlayer()->GetTribe() == creature.GetTribe()) || nMode == 1)
        pState->mbPlayer = true;
    if ((nFlags & 8) && creature.IsPlayer())
        GetAdvisor()->Show(0x472d925, 0);
    return true;
}
}  // namespace port_00d8f930

namespace s00d8fb20 {

struct OrderQueue {
    void ClearAll(unsigned int lo, unsigned int hi);     // 0x00bc98f0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct OrderManager {
    void DeactivateSlot(int slot);                       // 0x00bca040
};
struct RefVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void Release(void** pBegin, void** pEnd);            // 0x00e25bd0 (ret 8)
    void Destroy();                                      // 0x00ae6970
};
struct Creature {
    char pad[0xb48];
    OrderManager* mpOrders;                              // +0xb48
    StimOwner* mpStim;                                   // +0xb4c
    int PlayAnimation(unsigned int id, int a, int b);    // 0x00c12190
    bool DetachBodyEffectById(void* pId, void* pFlag);   // 0x00c15150
};
struct State {
    int mState;
    char pad[0x14 - 4];
    void* mpEffect;                                      // +0x14
    int mSlot;                                           // +0x18
    char pad2[0x24 - 0x1c];
    RefVector mVecA;                                     // +0x24
    char pad3[0x44 - 0x30];
    RefVector mVecB;                                     // +0x44
    char pad4[0x5c - 0x50];
    RefVector mVecC;                                     // +0x5c
};
extern "C" void __cdecl FUN_00d38d80(char);
extern "C" void __cdecl FUN_00d3bdb0(char);

// @ 0x00d8fb20
void __cdecl FUN_00d8fb20(Creature* pCreature, int, int, int, int, State* pState)
{
    if (pState->mState != 3)
        pCreature->PlayAnimation(0x265d18d, 1, -1);
    pCreature->mpOrders->DeactivateSlot(pState->mSlot);
    pCreature->mpStim->mQueue.ClearAll(0x800, 0);
    pState->mVecA.Release((void**)pState->mVecA.mpBegin, (void**)pState->mVecA.mpEnd);
    pState->mVecB.Release((void**)pState->mVecB.mpBegin, (void**)pState->mVecB.mpEnd);
    pState->mVecC.Release((void**)pState->mVecC.mpBegin, (void**)pState->mVecC.mpEnd);
    FUN_00d38d80(0);
    FUN_00d3bdb0(0);
    if (pState->mpEffect) {
        pCreature->DetachBodyEffectById(pState->mpEffect, 0);
        pState->mpEffect = 0;
    }
    pState->mVecC.Destroy();
    pState->mVecB.Destroy();
    pState->mVecA.Destroy();
}

}  // namespace s00d8fb20
// ---- items of slice s00d8fb20 end
