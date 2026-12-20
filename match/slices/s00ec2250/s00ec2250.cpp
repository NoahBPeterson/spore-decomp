// Slice s00ec2250 -- SP creature behaviours: pickup / object-action helpers.
// Module flags: /O2 /MD /Gy /TP /arch:SSE
#include "types.h"
#include <math.h>

// Virtual call through the receiver's vtable (vptr at object start).
#define VFN(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define V0(p, off)      ((void(__thiscall*)(void*))VFN(p, off))(p)
#define VP0(p, off)     ((void*(__thiscall*)(void*))VFN(p, off))(p)
#define VC1(p, off, a)  ((char(__thiscall*)(void*, int))VFN(p, off))(p, (int)(a))
#define VP1(p, off, a)  ((int(__thiscall*)(void*, int))VFN(p, off))(p, (int)(a))

struct Vec3 { float x, y, z; };

// Per-behaviour cooldown timer (see slice s00ec1830).
struct PickupTimer {
    unsigned char active;   // +0x00
    float         time;     // +0x04
    void*         anim;     // +0x08
    unsigned char b0c;      // +0x0c
    unsigned char pad0d[3];
    float         f10;      // +0x10
    int           i14;      // +0x14
};

// State block of the jump-style behaviours (0x00ec28f0): waypoint list + timer.
struct JumpState {
    Vec3*         begin;    // +0x00
    Vec3*         end;      // +0x04
    int           pad08;
    int           f0c;
    int           f10;
    int           f14;      // index passed to FUN_00d99630
    unsigned char active;   // +0x18
    unsigned char pad19[3];
    float         time;     // +0x1c
    void*         anim;     // +0x20
    PickupTimer   timer;    // +0x24
};

// State block of the pickup-object behaviours (0x00ec2ce0/0x00ec2e30).
struct PickupState {
    int           f00;      // +0x00
    int           f04;      // +0x04
    int           f08;      // +0x08
    void*         anim;     // +0x0c
    unsigned char b10;      // +0x10
    unsigned char pad11[3];
};

struct MoveState {
    int           pad00[3];
    unsigned char b0c;      // +0x0c
    int           f10;      // +0x10
};

// ---------------------------------------------------------------- globals
extern const float k64;         // 0x0140f334  64.0f
extern const float k120;        // 0x013f1f04  120.0f
extern const float k2;          // 0x01470f1c  2.0f
extern const float k1e8;        // 0x013ec4b8  1e-8f
extern const float kFLTMax;     // 0x01488900  3.4028235e+38f
extern const float kZero;       // 0x01485378  0.0f
extern char*       g_16c7aa4;   // 0x016c7aa4

// ---------------------------------------------------------------- callees
float __cdecl ResourceScaledFloat(void* loco);  // 0x00eec820

void* __cdecl PlanetModel();                    // 0x00b3d350
void* __cdecl SP_NounManager();                 // 0x00b3d300

char  __cdecl FUN_00ec2130(void* c, PickupTimer* t, float dt);      // 0x00ec2130
char  __cdecl FUN_00d99630(void* a, void* b, Vec3* out, int n, int i);  // 0x00d99630
void* __cdecl FUN_00d998d0(void* h, unsigned int id);               // 0x00d998d0
void* __cdecl FUN_00d7cf90(void** ref);                             // 0x00d7cf90

// thiscall callees (ECX = object); declared as members so the call is direct.
struct CObj {
    void*        Get0();                                // 0x00c04590
    void*        Get();                                 // 0x00c04750
    void*        GetAvatar();                           // 0x00b1fdb0
    void*        Assign(void* src);                     // 0x00c70110
    void*        GetPosition();                         // 0x00c6acc0
    void*        Play(int a, int flags);                // 0x00bc96a0
    void         Stop(void* anim);                      // 0x00bc9770
    void         ClearAll(int a, int flags);            // 0x00bc98f0
    int          C0f4f0();                              // 0x00c0f4f0
    char         C0f5f0();                              // 0x00c0f5f0
    int          C0f8f0(void* o);                       // 0x00c0f8f0
    void*        C15bd0(int a, int b, int c);           // 0x00c15bd0 (ret 0xc)
    char         C13c60(void* o, int a, int b);         // 0x00c13c60 (ret 0xc)
    void         C14750(int a);                         // 0x00c14750
    char         IsNearGoal();                          // 0x00c42e20
    char         C42210(float r);                       // 0x00c42210
    char         AnimFinished(void* anim);              // 0x00c12400
    unsigned int Sub47d0();                             // 0x00c047d0
    void*        PlayAnimation(unsigned int id, int a, int b);   // 0x00c12190
    void         MoveToPoint(int mode, const Vec3* p, float a, float b);                      // 0x00c1c1d0
    void         MoveToPointAndFacing(int mode, const Vec3* p, const Vec3* f, float a, float b); // 0x00c1c5c0
    char         B7e3e0(Vec3* v);                       // 0x00b7e3e0
    void         F40d00(int id, int* vec);              // 0x00f40d00
    void         Dtor();                                // 0x00ae6970
    void*        MakeRandomWorldPosition(Vec3* out, const Vec3* origin, float a, float b);   // 0x00b81780
    Vec3*        DirectionToSurfacePosition(Vec3* a, Vec3* b);                               // 0x00b815a0
};
#define OBJ(p)  ((CObj*)(p))

#define Noun1(c)            OBJ(c)->Get0()
#define Noun(c)             OBJ(c)->Get()
#define Position(o)         OBJ(o)->GetPosition()
#define PlayAnim(h, a, fl)  OBJ(h)->Play(a, fl)
#define StopAnim(h, an)     OBJ(h)->Stop(an)
#define ClearStimuli(h,a,f) OBJ(h)->ClearAll(a, f)
#define FUN_00c0f4f0(c)     OBJ(c)->C0f4f0()
#define FUN_00c0f5f0(c)     OBJ(c)->C0f5f0()
#define FUN_00c0f8f0(c,o)   OBJ(c)->C0f8f0(o)
#define FUN_00c15bd0(c,a,b) OBJ(c)->C15bd0(a, b, 0)
#define FUN_00c13c60(c,o,a) OBJ(c)->C13c60(o, a, 0)
#define FUN_00c14750(c, a)  OBJ(c)->C14750(a)
#define IsNearGoal(l)       OBJ(l)->IsNearGoal()
#define FUN_00c42210(l, r)  OBJ(l)->C42210(r)
#define AnimFinished(c, a)  OBJ(c)->AnimFinished(a)
#define Sub47d0(c)          OBJ(c)->Sub47d0()
#define PlayAnimation(c,i,a,b) OBJ(c)->PlayAnimation(i, a, b)
#define MoveToPointAtSpeed(c,m,p,a,b) OBJ(c)->MoveToPoint(m, p, a, b)
#define MoveToPointAndFacingAtSpeed(c,m,p,f,a,b) OBJ(c)->MoveToPointAndFacing(m, p, f, a, b)
#define FUN_00b7e3e0(m, v)  OBJ(m)->B7e3e0(v)
#define FUN_00f40d00(m, i, v) OBJ(m)->F40d00(i, v)
#define VectorDtor(v)       OBJ(v)->Dtor()
#define DirectionToSurfacePosition(m,a,b) OBJ(m)->DirectionToSurfacePosition(a, b)
#define MakeRandomWorldPosition(m,o,g,a,b) OBJ(m)->MakeRandomWorldPosition(o, g, a, b)

#define LocoRadius(l)       ((float(__thiscall*)(void*))VFN(l, 0x74))(l)
#define LocoPosition(l)     ((Vec3*)((void*(__thiscall*)(void*))VFN(l, 0x2c))(l))
#define ReleaseAutoRef(o)   ((void(__thiscall*)(void*))VFN(o, 0xc0))(o)

// ---------------------------------------------------------------- 0x00ec2250
struct PointerC6c0200 { void* Get6c0200(); };              // 0x006c0200
struct SpatialPart { unsigned char pad[4]; };
struct CreatureHead { unsigned char pad[0xc0]; };
struct CreatureWithSpatial : CreatureHead, SpatialPart {};  // the spatial base sits at +0xc0

// the original vector class has a user-written copy constructor; it decides the register order
struct CopiedVector3 : Vec3 { CopiedVector3() {} CopiedVector3(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };

void TouchFloat(float* p);

// Animation that goes with the creature's carried food kind (same table as 0x00ebfdc0).
static __forceinline unsigned int PickupAnimation(void* c)
{
    switch (Sub47d0(c)) {
    case 1:  return 0x7c7c136;
    case 2:  return 0x7c7bb42;
    case 3:  return 0x7c7bb42;
    case 4:  return 0x7c7b779;
    case 5:  return 0x7c7b779;
    default: return 0x7c7bb42;
    }
}

// @ 0x00ec2250
char FUN_00ec2250(void* c, int a2, int a3, int a4, int a5, PickupTimer* t, float f7, float dt)
{
    void* creature = c;
    int never = 0;
    if (never)
        TouchFloat(&dt);
    t->time += dt;
    if (t->active != 0) {
        if (t->anim == 0 || AnimFinished(creature, t->anim) != 0) {
            CopiedVector3 pos(*(Vec3*)Position(Noun1(creature)));
            float& f = (float&)c;
            f = k64;
            void* q = ((PointerC6c0200*)creature)->Get6c0200();
            if (q != 0) {
                *(Vec3*)&pos = *(Vec3*)((char*)q + 4);
                f = *(float*)(*(int*)((char*)q + 0x28) +
                              *(int*)(*(int*)(g_16c7aa4 + 0x78) + 0xb8) * 0x34);
            }
            float lim = ResourceScaledFloat((SpatialPart*)(CreatureWithSpatial*)creature);
            if (f > lim) {
                Vec3 target;
                MakeRandomWorldPosition(PlanetModel(), &target, &pos, 0.0f, f);
                if (FUN_00b7e3e0(PlanetModel(), &target) == 0) {
                    t->active = 0;
                    t->time = 0.0f;
                    MoveToPointAtSpeed(creature, 2, &target, 1.0f, 2.0f);
                    FUN_00c14750(creature, 0);
                }
            }
        }
    } else if (IsNearGoal((char*)creature + 0xc0) == 0 &&
        (*(unsigned char*)((char*)creature + 0x330) & 1) == 0 &&
        !(t->time > k120)) {
        FUN_00ec2130(creature, (PickupTimer*)((char*)t + 0xc), dt);
    } else {
        t->active = 1;
        t->anim = PlayAnimation(creature, PickupAnimation(creature), 1, -1);
    }
    return 1;
}

// ---------------------------------------------------------------- 0x00ec28f0
struct Loco_00ec28f0 {   // the locomotion object at creature +0xc0
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual float GetRadius();   // +0x74
};

// @ 0x00ec28f0
char FUN_00ec28f0(void* c, int a2, int a3, int a4, int a5, JumpState* s, float f7, float dt)
{
    JumpState* t = s;
    void* self = c;
    t->time = t->time + dt;
    if (t->active != 0) {
        if (t->anim == 0) {
            t->active = 0;
            const Vec3& q = t->begin[*(int*)((char*)self + 0x164c)];
            Vec3 p;
            p.x = q.x;
            p.y = q.y;
            p.z = q.z;
            MoveToPointAtSpeed(self, 2, &p, ((Loco_00ec28f0*)((char*)self + 0xc0))->GetRadius(), 2.0f);
            FUN_00c14750(self, 1);
            t->time = 0.0f;
            return 1;
        }
    }
    else {
        if (FUN_00c42210((char*)self + 0xc0, LocoRadius((char*)self + 0xc0) * 2.0f) == 0 &&
            (*(unsigned char*)((char*)self + 0x330) & 1) == 0 &&
            !(t->time > 120.0f)) {
            FUN_00ec2130(self, &t->timer, dt);
            return 1;
        }
        int out;
        int n = (int)(t->end - t->begin);
        char ok = FUN_00d99630((char*)self + 0x164c, (char*)self + 0x1650, (Vec3*)&out, n, t->f14);
        if (ok == 0) {
            ++*(int*)((char*)self + 0x1648);
            *(int*)((char*)self + 0x1650) = 1;
            *(int*)((char*)self + 0x164c) = 0;
            return ok;
        }
        t->active = 1;
        t->anim = 0;
    }
    return 1;
}

// ---------------------------------------------------------------- 0x00ec2a70
struct Vector3 : Vec3 {
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct MoveTarget {
    Vector3       destination;   // +0x00
    unsigned char b0c;           // +0x0c
    unsigned char pad0d[3];
    int           f10;           // +0x10
};
struct MoveStimulus {
    unsigned char pad00[0xc];
    Vec3          position;      // +0x0c
    int           f18;           // +0x18
};
static inline Vector3 Sub(const Vec3& a, const Vec3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3 Add(const Vec3& a, const Vec3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3 NormalizedSafe(Vec3 v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + k1e8);
    const float inv = 1.0f / length;
    return Vector3(v.x * inv, v.y * inv, v.z * inv);
}
// @ 0x00ec2a70
char FUN_00ec2a70(void* c, int a2, int a3, int a4, int a5, MoveTarget* t)
{
    V0((char*)c + 0xc0, 0xec);
    MoveStimulus* stimulus = (MoveStimulus*)PlayAnim(*(char**)((char*)c + 0xb4c) + 8, 0, 0x80000);
    if (stimulus == 0)
        return 0;
    t->destination.Set(stimulus->position.x, stimulus->position.y, stimulus->position.z);
    t->f10 = stimulus->f18;
    StopAnim(*(char**)((char*)c + 0xb4c) + 8, stimulus);
    Vector3 pos(*LocoPosition((char*)c + 0xc0));
    CopiedVector3 dir = NormalizedSafe(Sub(t->destination, pos));
    Vector3 surface;
    (Vec3&)dir = *DirectionToSurfacePosition(PlanetModel(), &surface, &Add(dir, pos));
    dir = NormalizedSafe(Sub(dir, pos));
    MoveToPointAndFacingAtSpeed(c, 2, &pos, &dir, 1.0f, k2);
    if (Noun(c) == 0 ||
        *(unsigned char*)((char*)Noun(c) + 0x4c8) != 0 ||
        *(int*)((char*)Noun(c) + 0x4b8) != 1)
        FUN_00c14750(c, 0);
    t->b0c = 1;
    return 1;
}

// ---------------------------------------------------------------- 0x00ec2ce0
// @ 0x00ec2ce0
char FUN_00ec2ce0(void* c, int a2, int a3, int a4, int a5, PickupState* t)
{
    if (t != 0)
        t->anim = 0;
    t->f00 = 0;
    t->f04 = -1;
    t->f08 = -1;
    t->b10 = 0;
    void* anim = PlayAnim(*(char**)((char*)c + 0xb4c) + 8, 0, 0x40000);
    if (anim == 0 || *(int*)((char*)anim + 0xc) != 4)
        return 0;
    if (FUN_00c0f4f0(c) == 0) {
        ClearStimuli(*(char**)((char*)c + 0xb4c) + 8, 0, 0x40000);
        return 0;
    }
    void*& r = t->anim;
    void* id = FUN_00d998d0(anim, 0x1186577);
    OBJ(&r)->Assign(id);
    if (r != 0 && FUN_00c0f8f0(c, r) != -1)
        return 0;
    if (FUN_00c0f5f0(c) != 0) {
        FUN_00c15bd0(c, 0, 0);
        if (FUN_00c0f5f0(c) != 0)
            return 0;
    }
    if (*(float*)(*(int*)((char*)c + 0xb20) + 0x590) == 0.0f)
        t->b10 = 1;
    if (r != 0) {
        if (FUN_00c13c60(c, r, 0) == 0)
            return 0;
        int q = (int)FUN_00d7cf90(&r);
        if (q != 0 && *(int*)(q + 0x108) != 0)
            return 0;
    }
    if (((char(__thiscall*)(void*))VFN((char*)c + 0xc0, 0xf8))((char*)c + 0xc0) == 0)
        FUN_00c14750(c, 1);
    ((void(__thiscall*)(void*, int, int, int))VFN(c, 0x84))(c, 0, 0, 0);
    return 1;
}

// ---------------------------------------------------------------- 0x00ec2e30
// @ 0x00ec2e30
void FUN_00ec2e30(void* c, int a2, int a3, int a4, int a5, PickupState* t)
{
    void* anim = PlayAnim((char*)*(int*)((char*)c + 0xb4c) + 8, 0, 0x40000);
    if (anim != 0 && *(int*)((char*)anim + 0xc) == 4) {
        if (FUN_00d998d0(anim, 0x1186577) == t->anim)
            StopAnim((char*)*(int*)((char*)c + 0xb4c) + 8, anim);
    }
    if (t->anim != 0 && FUN_00c0f8f0(c, t->anim) == -1 && t->anim != 0) {
        int q = (int)VP1(t->anim, 0xb8, 0x398420d);
        if (q != 0 && *(int*)(q + 0x108) == (int)c) {
            int linked = *(volatile int*)(q + 0x108);
            if (linked != 0) {
                *(int*)(q + 0x108) = 0;
                V0((void*)linked, 4);
            }
        }
    }
    if (t->anim != 0) {
        void* a = t->anim;
        t->anim = 0;
        ReleaseAutoRef(a);
    }
    FUN_00c14750(c, 0);
    if (t->anim != 0)
        return (void)((void(__thiscall*)(void*))VFN(t->anim, 0xc0))(t->anim);
}

// ---------------------------------------------------------------- 0x00ec2f10
// @ 0x00ec2f10
void FUN_00ec2f10(void* c, int a2, int a3, int a4, int a5, PickupTimer* t)
{
    if (t != 0) {
        void* a = t->anim;
        if (a != 0)
            ReleaseAutoRef(a);
    }
}

// ---------------------------------------------------------------- 0x00ec2f30
// eastl::vector of objects, filled by 0x00f40d00.
struct ObjectVector_s00ec_2f30 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int mAllocator[2];                                   // not initialised
    ObjectVector_s00ec_2f30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ObjectVector_s00ec_2f30() { VectorDtor(this); }
};
static __forceinline float DistanceSquared_s00ec_2f30(const Vec3& a, const Vec3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
// @ 0x00ec2f30
void* FUN_00ec2f30(void* c)
{
    void* noun = Noun(c);
    int id = *(int*)((char*)noun + 0x4c4);
    if (*(char*)((char*)noun + 0x4c8) != 0) {
        if (*(int*)((char*)c + 0x698) == 8) {
            void* av = OBJ(SP_NounManager())->GetAvatar();
            if (av != 0)
                return (char*)av + 0xc0;
            return 0;
        }
        else if (*(int*)((char*)c + 0x698) == 2) {
            id = *(int*)((char*)c + 0x69c);
        }
        else {
            return 0;
        }
    }
    else if (id == -1) {
        return 0;
    }

    ObjectVector_s00ec_2f30 objects;
    FUN_00f40d00(*(void**)(g_16c7aa4 + 0x74), id, (int*)&objects);
    if (objects.mpBegin == objects.mpEnd)
        return 0;
    const Vec3& source = *LocoPosition((char*)c + 0xc0);
    Vec3 position;
    position.x = source.x;
    position.y = source.y;
    position.z = source.z;
    void* best = 0;
    float bestDistance = kFLTMax;
    const int count = (int)(objects.mpEnd - objects.mpBegin);
    for (int i = 0; i < count; ++i) {
        void* object = objects.mpBegin[i];
        if (object == 0)
            continue;
        void* candidate = (void*)((int(__thiscall*)(void*, int))VFN(object, 0xc))(object, 0x1186577);
        if (candidate == 0)
            continue;
        const float distance = DistanceSquared_s00ec_2f30(*LocoPosition(candidate), position);
        if (distance < bestDistance) {
            bestDistance = distance;
            best = candidate;
        }
    }
    return best;
}

// ---------------------------------------------------------------- 0x00ec30b0
// @ 0x00ec30b0
float FUN_00ec30b0(void* c)
{
    if (*(int*)((char*)Noun(c) + 0x4b8) == 5) {
        if (FUN_00ec2f30(c) != 0)
            return 1.0f;
    }
    return 0.0f;
}
