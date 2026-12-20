// Creature behavior-tree handlers (nSPBehaviorTree) at 0x00d63fd0..0x00d65250.
// The frozen batch lists this whole 4733-byte span as a single function, but it is four
// separate functions packed back to back (each ends in `ret` followed by padding and a jump
// table):  0x00d63fd0 (Tick, 4 states), 0x00d64200 (Tick, 5 states), 0x00d64a90 (Tick,
// 11 states, the avatar interaction) and 0x00d65150 (a one-arg cleanup/reset routine).
// The Tick functions have the PDB signature
//   bool Tick(void* creature, double, uint, uint, behavior_memory_block*, void*, float dt)
// All three read state from the memory block (first dword is the state index).
//
// Virtual calls are written through VT() because the vtable layouts are not reconstructed.
// Flags: default /O2-ish with /arch:SSE (movss for vector math, x87 for float returns).

#include <math.h>
#include <float.h>
typedef unsigned int uint32_t;

#define VT(o, off) ((*(void***)(o))[(off) / 4])
#define FIELD(T, o, off) (*(T*)((char*)(o) + (off)))

struct Vec3 { float x, y, z; };

struct Stimuli;
struct IdleAnim { uint32_t pad[3]; int id; };   // +0xc is the animation slot
struct Stimuli {
    IdleAnim* PlayIdleAnimation(int a, int b);           // 0x00bc96a0
    void ClearAll(int a, int b);                           // 0x00bc98f0
    void SetStimulus(int a, int b, float strength, int c); // 0x00bc97f0
};

struct Brain {
    char pad[0x1d8];
    uint32_t hash;                                 // +0x1d8
    Stimuli* Stim() { return (Stimuli*)((char*)this + 8); }
};

struct Loco {   // cLocomotiveObject sub-object at cSPCreatureBase+0xc0
    bool IsNearGoal();                                         // 0x00c42e20
    Vec3* GetPosition() { return ((Vec3*(__thiscall*)(Loco*))VT(this, 0x2c))(this); }
    float Slot74() { return ((float(__thiscall*)(Loco*))VT(this, 0x74))(this); }
    Vec3* GetDirection(Vec3* buf) { return ((Vec3*(__thiscall*)(Loco*, Vec3*))VT(this, 0x5c))(this, buf); }
    void Slot40(float f) { ((void(__thiscall*)(Loco*, float))VT(this, 0x40))(this, f); }
    bool Slot58() { return ((bool(__thiscall*)(Loco*))VT(this, 0x58))(this); }
    void SlotEC() { ((void(__thiscall*)(Loco*))VT(this, 0xec))(this); }
    void SlotDC(void* p) { ((void(__thiscall*)(Loco*, void*))VT(this, 0xdc))(this, p); }
};

struct cSPCreatureBase;
struct GroupData {                  // result of FUN_00c04590
    char pad0[0x104];
    int f104;
    char pad1[0x5c];
    cSPCreatureBase* f164;
    Vec3* FUN_00c6acc0();           // 0x00c6acc0 (thiscall, ecx = the group data)
};

struct cSPCreatureBase {
    Loco* L() { return (Loco*)((char*)this + 0xc0); }
    Brain* B() { return FIELD(Brain*, this, 0xb4c); }
    // non-virtual members
    bool AnimationFinished(int h);                              // 0x00c12400
    bool AnimationFinishedId(uint32_t id);                      // 0x00c123f0
    int PlayAnimation(uint32_t id, int a, int b);               // 0x00c12190
    int PlayAnimationWithTarget(uint32_t id, void* p, int x);   // 0x00c14910
    int StartAnimationAt(uint32_t id, void* p, int x);          // 0x00c14990
    uint32_t GetCurrentAnimationGUID();                         // 0x00c0e040
    bool FUN_00c0e070(int h);
    cSPCreatureBase* GetTargetAsCreature();                     // 0x00c0ee70
    void MoveToPointAtSpeed(int mode, Vec3* p, float speed, float arg);                    // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(int mode, Vec3* p, Vec3* f, float speed, float arg);  // 0x00c1c5c0
    void FUN_00c14750(int a);
    GroupData* FUN_00c04590();
    bool FUN_00c0b770();
    void FUN_00c03190(int a, int b, float f, int c, int d, int e, int g);
    void FUN_00c0ba10();
    void FUN_00c0b370(int a);
    // virtuals
    float V80(int a) { return ((float(__thiscall*)(void*, int))VT(this, 0x80))(this, a); }
    uint32_t VB0() { return ((uint32_t(__thiscall*)(void*))VT(this, 0xb0))(this); }
    void* VB4(uint32_t i) { return ((void*(__thiscall*)(void*, uint32_t))VT(this, 0xb4))(this, i); }
    bool VD0() { return ((bool(__thiscall*)(void*))VT(this, 0xd0))(this); }
    void VE8(int a) { ((void(__thiscall*)(void*, int))VT(this, 0xe8))(this, a); }
};

struct Node {                                // FUN_00d51660 result
    char pad[0x6c];
    uint32_t flags;                           // +0x6c, bit 4 = valid
    cSPCreatureBase* GetOwner();              // 0x00ff0420
};

struct TuningObj {
    uint32_t GetActive();                     // 0x004d3d40
    void* FUN_004d3d20();
};

struct ARef { cSPCreatureBase* p; ARef& operator=(cSPCreatureBase* x); };   // 0x00b5f950

struct Pred { bool Test(void* elem); };       // 0x00c02600
struct Iter {                                 // filter iterator over the group member list
    void** cur;
    void** end;
    Pred pred;
    Iter(void* container, char* tag);          // 0x00b41a40
    void Next();                               // 0x00b3d850
};
struct Elem { char pad[8]; void* obj; };

struct cPlanetModel {
    void MakeRandomWorldPosition(Vec3* out, Vec3* center, float r0, float r1);  // 0x00b81780
    bool FUN_00b7e3e0(Vec3* p);
    void FUN_00b81630(Vec3* out, const Vec3& in);
    void FindClosestWater(Vec3* pos, float maxDist, Vec3* out);                 // 0x00b8bb70
    Vec3* DirectionToSurfacePosition(Vec3* out, Vec3* in);                      // 0x00b815a0
    Vec3 DirectionToSurfacePosition(const Vec3& in);                      // 0x00b815a0
};
cPlanetModel* PlanetModel();                  // 0x00b3d350
struct cGameNounManager { cSPCreatureBase* GetAvatar(); };   // 0x00b1fdb0
cGameNounManager* NounManager();              // 0x00b3d300
struct RandomLC { uint32_t RandomUint32Uniform(uint32_t n); };   // 0x00a68fb0
extern RandomLC g_Random;                     // 0x01601760
struct PosseSim { void FUN_00d52e40(int a); };
PosseSim* cPosseSimulator_Instance();         // 0x00d539d0
Node* FUN_00d51660();
uint32_t* FUN_00d2e340();
void* cCreatureModeStrategy_Instance();       // 0x00d38840
void FUN_00d2e4a0(int a, int b);
struct Obj67c { void FUN_0067c830(void* p); };
Obj67c* FUN_0067cac0();
void FUN_00449c20(Vec3* out, const Vec3& in);       // SP::normalized_safe (cdecl)
float FUN_00572a10(float lo, float hi);       // random float in range (cdecl)
cSPCreatureBase* interface_cast_Creature(void* p);   // 0x00ac8960 (cdecl)
void EASTL_dealloc(void* p);                  // 0x00f47380 (cdecl)

namespace nSPBehaviorTree { struct behavior_memory_block { int state; }; }
using nSPBehaviorTree::behavior_memory_block;

// ---------------------------------------------------------------------------------------------
// Memory block layouts (derived per handler)
struct MB1 : behavior_memory_block { int f04; int f08; int anim; };                       // 0x00d63fd0
struct MB2 : behavior_memory_block { float timer; int anim; ARef target; };               // 0x00d64200
struct MB3 : behavior_memory_block { int idx; int f08; int f0c; int anim; float timer; char flag; };  // 0x00d64a90

// (caller-scored PDB candidate name: SP::BABY_DRINK_Tick)
// @ 0x00d63fd0
bool BehaviorTick_00d63fd0(cSPCreatureBase* c, double d, unsigned a, unsigned b,
                           behavior_memory_block* mem, void* x, float dt)
{
    MB1* m = (MB1*)mem;
    Node* n = FUN_00d51660();
    if (!((n->flags >> 4) & 1))
        return false;
    cSPCreatureBase* owner = n->GetOwner();
    if (!owner)
        return false;
    switch (m->state) {
    case 0:
        if (c->AnimationFinished(m->anim)) {
            m->state = 2;
            return true;
        }
        break;
    case 1:
        if (c->FUN_00c0e070(m->anim) || c->AnimationFinished(m->anim)) {
            c->L()->Slot40(c->V80(0));
            m->state = 0;
            return true;
        }
        break;
    case 2: {
        IdleAnim* r = c->B()->Stim()->PlayIdleAnimation(0, 0x10);
        if (r) {
            int v = r->id;
            m->f04 = v;
            if (v == -1) {
                m->state = 4;
                m->anim = c->PlayAnimation(0xd41b79ed, 1, -1);
                return true;
            }
            TuningObj* t = ((TuningObj**)FIELD(void*, FIELD(void*, c, 0xb20), 0x6d4))[v];
            m->anim = c->PlayAnimation(t->GetActive(), 1, -1);
            c->B()->Stim()->ClearAll(0, 0x10);
            m->state = 3;
            if ((FIELD(uint32_t, c, 0xb58) >> 9) & 1) {
                uint32_t idx = FIELD(uint32_t, t, 8);
                uint32_t* bits = (uint32_t*)((char*)FUN_00d2e340() + 0x38);
                if (idx < 0x58)
                    bits[idx >> 5] |= 1 << (idx & 0x1f);
                owner->B()->Stim()->SetStimulus(0, 0x10, FLT_MAX, 0);
                owner->B()->Stim()->PlayIdleAnimation(0, 0x10)->id = -1;
                return true;
            }
        }
        break;
    }
    case 3:
        if (c->AnimationFinished(m->anim)) {
            if ((FIELD(uint32_t, c, 0xb58) >> 9) & 1) {
                owner->B()->Stim()->SetStimulus(0, 0x10, FLT_MAX, 0);
                owner->B()->Stim()->PlayIdleAnimation(0, 0x10)->id = m->f04;
            }
            m->f04 = 0;
            m->anim = 0;
            m->state = 2;
        }
        break;
    }
    return true;
}

struct Vector3 : Vec3 {
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct cLocomotion {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();  // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetSpeed(float speed);  // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual bool IsHidden();  // +0x58
    virtual Vector3 GetDirection();  // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70();
    virtual float GetRadius();  // +0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void ve8();
    virtual void StopMoving();  // +0xec
    bool IsNearGoal();  // 0x00c42e20
};
struct cCreatureVirtuals {
    virtual void v00(); virtual void Release(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual float GetSpeed(int mode);  // +0x80
    virtual void SetPartner(void* point, int a, int b);  // +0x84
    virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac();
    virtual uint32_t GetHintCount();  // +0xb0
    virtual void* GetHint(uint32_t index);  // +0xb4
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc();
    virtual bool IsActive();  // +0xd0
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4();
    virtual void SetInteracting(int on);  // +0xe8
};
static __forceinline cLocomotion* Locomotion(cSPCreatureBase* c) { return (cLocomotion*)((char*)c + 0xc0); }
static __forceinline cCreatureVirtuals* Creature(cSPCreatureBase* c) { return (cCreatureVirtuals*)c; }
static __forceinline bool IsHintUsed(const uint32_t* bits, uint32_t id)
{
    if (id < 0x58)
        return (bits[id >> 5] & (1 << (id & 0x1f))) != 0;
    return false;
}
static __forceinline bool NodeFlag(const Node* n, int bit) { return (n->flags >> bit) & 1; }
static __forceinline void NextValid(Iter& it)
{
    do {
        ++it.cur;
    } while (it.cur != it.end && !it.pred.Test(*it.cur));
}

static __forceinline Vector3 Subtract(const Vec3& a, const Vec3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vector3 Scale(const Vec3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
static __forceinline Vector3 Add(const Vec3& a, const Vec3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct cInteraction {   // sub-object at +0x5a8 of the creature
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int GetValue();  // +0xc
};
static __forceinline cInteraction* Interaction(cSPCreatureBase* c) { return (cInteraction*)((char*)c + 0x5a8); }
struct StimuliHead { char pad00[8]; };
struct BrainStimuli : StimuliHead, Stimuli {};              // the stimuli sit at +8 of the brain
// the original vector class has a user-written copy constructor; it decides the register order
struct CopiedVector3 : Vec3 { CopiedVector3() {} CopiedVector3(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
static __forceinline Vector3 Normalize(Vec3 v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    const float inv = (float)(1.0 / sqrt(sum + 1e-8f));
    return Vector3(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline void* LoadPointer(void* const& m) { return m ? m : (void*)0; }
// @ 0x00d64200
bool BehaviorTick_00d64200(void* creature, double d, unsigned a, unsigned b,
                           behavior_memory_block* mem, void* x, float dt)
{
    cSPCreatureBase* c = (cSPCreatureBase*)creature;
    MB2* m = (MB2*)mem;
    cSPCreatureBase** tp = &c->FUN_00c04590()->f164;
    cSPCreatureBase* tgt = *tp;
    if (!tgt || tgt->B()->hash != 0x2d852f1)
        return false;
    if (((BrainStimuli*)FIELD(Brain*, c, 0xb4c))->PlayIdleAnimation(0, 0x2000)) {
        mem->state = 3;
        return true;
    }
    switch (m->state) {
    case 0: {
        cLocomotion* loco = Locomotion(c);
        if (!loco->IsNearGoal())
            break;
        const int r = (int)g_Random.RandomUint32Uniform(1000);
        if (r < 200 && c->FUN_00c04590()->f104 > 1) {
            char tag;
            for (Iter it(&FIELD(char, c, 0x1124), &tag); it.cur != it.end; it.Next()) {
                Elem* e = (Elem*)*it.cur;
                cSPCreatureBase* other = interface_cast_Creature(e->obj);
                if (other && other->FUN_00c04590() == c->FUN_00c04590() && !other->FUN_00c0b770()
                    && other->B()->hash == 0x510c229) {
                    m->target = other;
                    cSPCreatureBase* P = m->target.p;
                    const int v = Interaction(c)->GetValue();
                    ((BrainStimuli*)FIELD(Brain*, P, 0xb4c))->SetStimulus(0, 0x2000, 5.0f, v);
                    Creature(m->target.p)->SetPartner(Interaction(c), 1, 0);
                    Creature(c)->SetPartner(LoadPointer(Interaction(other)), 1, 0);
                    cLocomotion* ol = Locomotion(other);
                    Vec3 out;
                    PlanetModel()->MakeRandomWorldPosition(&out, (Vec3*)ol->GetPosition(), ol->GetRadius(), ol->GetRadius() * 1.5f);
                    c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
                    m->state = 4;
                    break;
                }
            }
            break;
        }
        if (r < 600 && PlanetModel()->FUN_00b7e3e0((Vec3*)loco->GetPosition())) {
            m->state = 1;
            Vec3 out;
            PlanetModel()->FUN_00b81630(&out, Add(*loco->GetPosition(), Scale(loco->GetDirection(), loco->GetRadius())));
            c->StartAnimationAt(0x27079bb, &out, -1);
            m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
            break;
        }
        m->state = 3;
        m->anim = c->PlayAnimation(0x55bd71b, 1, -1);
        break;
    }
    case 1: {
        if (!c->AnimationFinishedId(0x27079bb))
            break;
        m->state = 2;
        m->timer = FUN_00572a10(3.0f, 5.0f);
        if (c->GetCurrentAnimationGUID() == 0x27079c1)
            break;
        cLocomotion* loco = Locomotion(c);
        Vec3 out;
        PlanetModel()->FUN_00b81630(&out, Add(*loco->GetPosition(), Scale(loco->GetDirection(), loco->GetRadius())));
        m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
        break;
    }
    case 2: {
        m->timer -= dt;
        if (m->timer < 0.0f) {
            cLocomotion* loco = Locomotion(c);
            m->state = 3;
            Vec3 out;
            PlanetModel()->FUN_00b81630(&out, Add(*loco->GetPosition(), Scale(loco->GetDirection(), loco->GetRadius())));
            m->anim = c->PlayAnimationWithTarget(0x27079c3, &out, -1);
        }
        break;
    }
    case 3: {
        if (!c->AnimationFinished(m->anim))
            break;
        m->state = 0;
        Creature(c)->SetPartner(0, 0, 0);
        cLocomotion* tl = Locomotion(tgt);
        Vec3 rp;
        PlanetModel()->MakeRandomWorldPosition(&rp, (Vec3*)tl->GetPosition(), tl->GetRadius(), tl->GetRadius() + 3.0f);
        CopiedVector3 water = rp;
        PlanetModel()->FindClosestWater(&rp, 20.0f, (Vec3*)&water);
        cLocomotion* loco = Locomotion(c);
        Vec3 nd;
        FUN_00449c20(&nd, CopiedVector3(Subtract(water, *loco->GetPosition())));
        const float f = loco->GetRadius();
        (Vec3&)water = PlanetModel()->DirectionToSurfacePosition(Add(water, Scale(nd, f)));
        c->MoveToPointAtSpeed(2, &water, 1.0f, 2.0f);
        c->FUN_00c14750(0);
        break;
    }
    case 4: {
        cLocomotion* loco = Locomotion(c);
        if (loco->IsNearGoal()) {
            if (PlanetModel()->FUN_00b7e3e0((Vec3*)loco->GetPosition())) {
                cSPCreatureBase* T = m->target.p;
                m->anim = c->PlayAnimationWithTarget(0x510d6cd, (Vec3*)Locomotion(T)->GetPosition(), -1);
                T = m->target.p;
                T->StartAnimationAt(0x55bd713, (Vec3*)loco->GetPosition(), -1);
            }
            ((BrainStimuli*)FIELD(Brain*, m->target.p, 0xb4c))->ClearAll(0, 0x2000);
            cSPCreatureBase* r = m->target.p;
            if (r) {
                m->target.p = 0;
                Creature(r)->Release();
            }
            m->state = 3;
            break;
        }
        cLocomotion* tl = Locomotion(m->target.p);
        Vec3 out;
        PlanetModel()->MakeRandomWorldPosition(&out, (Vec3*)tl->GetPosition(), tl->GetRadius(), tl->GetRadius() * 1.5f);
        c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
        break;
    }
    }
    return true;
}

// @ 0x00d64a90
bool BehaviorTick_00d64a90(void* creature, double d, unsigned a, unsigned b,
                           behavior_memory_block* mem, void* x, float dt)
{
    cSPCreatureBase* avatar = NounManager()->GetAvatar();
    Node* n = FUN_00d51660();
    cSPCreatureBase* c = (cSPCreatureBase*)creature;
    if (!NodeFlag(n, 4) || n->GetOwner() != c) {
        // not yet in the interaction: walk toward a point near the avatar
        const Vec3* from = Locomotion(c)->GetPosition();
        cLocomotion* loco = Locomotion(avatar);
        const CopiedVector3 way = Subtract(*loco->GetPosition(), *from);
        const CopiedVector3 facing = Normalize(way);
        const float distance = loco->GetRadius() * 2.0f + 3.0f;
        const CopiedVector3 goal = Subtract(*loco->GetPosition(), Scale(facing, distance));
        Vec3 surface;
        PlanetModel()->DirectionToSurfacePosition(&surface, (Vec3*)&goal);
        c->MoveToPointAndFacingAtSpeed(2, &surface, (Vec3*)&facing, 1.0f, 2.0f);
        mem->state = 10;
    }
    MB3* m = (MB3*)mem;
    switch (m->state) {
    case 0:
        if (FIELD(char, avatar, 0x135) != 0 && avatar->B()->hash == 0x9413edeb) {
            m->f0c = avatar->PlayAnimation(0xf41bb04c, 1, -1);
            m->anim = c->PlayAnimation(0xb52c67f7, 1, -1);
            m->state = 2;
        }
        break;
    case 2:
        if (avatar->FUN_00c0e070(m->f0c) || avatar->AnimationFinished(m->f0c)) {
            Locomotion(avatar)->SetSpeed(Creature(avatar)->GetSpeed(0));
            m->state = 1;
        }
        break;
    case 1:
        if (avatar->AnimationFinished(m->f0c) && c->AnimationFinished(m->anim)) {
            Locomotion(c)->StopMoving();
            m->anim = c->PlayAnimation(0x341b7a96, 1, -1);
            avatar->PlayAnimation(0x141b7a5c, 1, -1);
            m->state = 3;
        }
        break;
    case 3:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 4: {
        const uint32_t count = Creature(avatar)->GetHintCount();
        while ((uint32_t)m->idx < count) {
            TuningObj* hint = (TuningObj*)Creature(avatar)->GetHint(m->idx);
            if (hint && FIELD(char, hint, 0x115) && !IsHintUsed(FUN_00d2e340() + 0xe, FIELD(uint32_t, hint, 8))) {
                m->anim = c->PlayAnimation(hint->GetActive(), 1, -1);
                void* text = hint->FUN_004d3d20();
                if (text)
                    FUN_0067cac0()->FUN_0067c830(text);
                cCreatureModeStrategy_Instance();
                FUN_00d2e4a0(FIELD(int, hint, 0xc), 1);
                if (m->f08 != m->idx)
                    m->f08 = m->idx;
                m->state = 6;
                break;
            }
            m->idx++;
        }
        if (m->state != 6) {
            m->anim = c->PlayAnimation(0x341b7a08, 1, -1);
            avatar->FUN_00c03190(0, 0x10, FLT_MAX, -1, 0, 0, 0);
            char tag;
            for (Iter it(&FIELD(char, c, 0x1124), &tag); it.cur != it.end; NextValid(it)) {
                cSPCreatureBase* other = (cSPCreatureBase*)((Elem*)*it.cur)->obj;
                if (Creature(other)->IsActive() && !Locomotion(other)->IsHidden()) {
                    other->B()->Stim()->SetStimulus(0, 0x10, 5.0f, 0);
                    ((BrainStimuli*)FIELD(Brain*, other, 0xb4c))->PlayIdleAnimation(0, 0x10)->id = 0x341b7a08;
                }
            }
            m->state = 9;
        }
        break;
    }
    case 6:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 5;
            m->timer = 3.0f;
            m->flag = 0;
        }
        break;
    case 5: {
        m->timer -= dt;
        IdleAnim* r = ((BrainStimuli*)FIELD(Brain*, c, 0xb4c))->PlayIdleAnimation(0, 0x10);
        if (r) {
            if (r->id == m->idx) {
                m->anim = c->PlayAnimation(0xf41b7ae7, 1, -1);
                m->state = 7;
                if (m->f08 != -1)
                    m->f08 = -1;
                m->idx++;
            } else if (r->id == -1) {
                m->flag = 1;
            } else {
                m->anim = c->PlayAnimation(0xb41b7ade, 1, -1);
                m->state = 8;
            }
            c->B()->Stim()->ClearAll(0, 0x10);
        } else if (m->flag == 0 && m->timer <= 0.0f) {
            m->state = 4;
        }
        break;
    }
    case 7:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 8:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 9:
        if (c->AnimationFinished(m->anim)) {
            Creature(avatar)->SetInteracting(1);
            PosseSim* posse = cPosseSimulator_Instance();
            if (posse)
                posse->FUN_00d52e40(1);
            m->state = 10;
        }
        // fallthrough
    case 10: {
        const Vec3* home = avatar->FUN_00c04590()->FUN_00c6acc0();
        const Vec3* at = Locomotion(avatar)->GetPosition();
        const float dx = at->x - home->x;
        const float dy = at->y - home->y;
        const float dz = at->z - home->z;
        if (dx * dx + dy * dy + dz * dz > 25.0f || avatar->GetTargetAsCreature() == c)
            return false;
        break;
    }
    }
    return true;
}

// Per-creature parameter block handed to the locomotion object's vslot 0xdc (0x78 bytes).
struct MoveParams {
    void* data;            // heap array (freed with the header-count check below)
    int u1, u2, u3;        // +4..+0xc
    int pad10;
    float g0, g1, g2, h;   // +0x14..+0x20
    char pad24[4];
    int z28;               // +0x28
    char pad2c[0x24];
    char b50;              // +0x50
    char pad51[3];
    float zf0, zf1, zf2;   // +0x54..+0x5c
    int i60;               // +0x60
    float k64;             // +0x64
    char pad68[4];
    float big;             // +0x6c
    float zero70;          // +0x70
    int i74;               // +0x74
};
extern float g_Const169ec8c, g_Const169ec90, g_Const169ec94;   // a Vector3 constant in .data

// ---------------------------------------------------------------------------
// 0x00d65150: the same code as 0x00d896f0, for the type used here.
// ---------------------------------------------------------------------------
#include <float.h>    // FLT_MAX
namespace port_00d65150 {
void __cdecl Deallocate(void* p);      // 0x00f47380
struct Vec3 { float x, y, z; };
extern Vec3 gDefaultFacing;             // 0x0169ec8c
// The record a creature's locomotion body is driven with; the callee fills the buffer.
struct LocomotionRequest {
    int*  mpBegin;                      // +0x00
    int*  mpEnd;                        // +0x04
    int*  mpCapacity;                   // +0x08
    int   pad0c[2];
    float mFacingX, mFacingY, mFacingZ; // +0x14
    float mfSpeed;                      // +0x20
    int   m24;                          // +0x24
    int   pad28[9];
    bool  mb4c;                         // +0x4c
    float m50, m54, m58;                // +0x50
    int   m5c;                          // +0x5c
    float m60;                          // +0x60
    float m64;                          // +0x64
    float m68;                          // +0x68
    float m6c;                          // +0x6c
    int   m70;                          // +0x70
    LocomotionRequest(float x, float y, float z)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mFacingX = x;
        mFacingY = y;
        mFacingZ = z;
        mfSpeed = 1.0f;
        m24 = 0;
        mb4c = false;
        m50 = 0.0f;
        m54 = 0.0f;
        m58 = 0.0f;
        m60 = 2.0f;
        m64 = 0.9f;
        m5c = 0;
        m68 = FLT_MAX;
        m6c = 0.0f;
        m70 = 0;
    }
};
struct LocomotionBody {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void Submit(const LocomotionRequest& request);      // +0xdc
};
struct BehaviorQueue { void Clear(int lo, int hi); };   // 0x00bc98f0
struct BehaviorTree { char pad00[8]; BehaviorQueue mQueue; };
struct Creature {
    char           pad000[0xc0];
    LocomotionBody mBody;               // +0xc0
    char           pad0c4[0xb4c - 0xc4];
    BehaviorTree*  mpBehavior;          // +0xb4c
    void StopActions();                 // 0x00c0ba10
    void SetTarget(int target);         // 0x00c0b370
};

// @ 0x00d65150
void EnterIdle(Creature* creature)
{
    creature->StopActions();
    LocomotionRequest request(gDefaultFacing.x, gDefaultFacing.y, gDefaultFacing.z);
    creature->mBody.Submit(request);
    int* const buffer = request.mpBegin;
    if (buffer != 0 && buffer[-1] != 0)
        Deallocate(buffer);
    creature->mpBehavior->mQueue.Clear(0, 0x10);
    creature->SetTarget(-1);
}
}  // namespace port_00d65150