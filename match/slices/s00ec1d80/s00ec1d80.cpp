// Slice s00ec1d80 -- SP::PICK_UP_OBJECT behaviour: start / re-aim.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1601760[];

#include <intrin.h>
// SP::PICK_UP_OBJECT behaviour: the tick state machine (FUN_00ec1830), the idle-animation
// helper (FUN_00ec1f80), the "decider" table factory (FUN_00ec1ff0), the RNG-driven
// cooldown helper (FUN_00ec21c0) with its per-frame update (FUN_00ec2130), and the
// behaviour Reset/Activate entry point (FUN_00ec2220).
// Layout notes: retail offsets come from the disassembly; stub classes carry only what is read.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>

namespace SP {

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Box { Vec3 lo, hi; };

// Pad-virtual helper: B's virtuals first, then N unnamed ones.
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};

// ---------------------------------------------------------------------------
// The interaction target (the object being picked up).
struct SpatialObj0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual const Vec3* GetPosition();                      // 0x2c
};
struct SpatialObj1 : VPad<15, SpatialObj0> {
    virtual void a_30(); virtual void a_34(); virtual void a_38(); virtual void a_3c();
    virtual void a_40(); virtual void a_44(); virtual void a_48(); virtual void a_4c();
    virtual void a_50(); virtual void a_54(); virtual void a_58(); virtual void a_5c();
    virtual void a_60(); virtual void a_64(); virtual void a_68();
    virtual const Box* GetBoundingBox(Box* tmp);            // 0x6c
};
struct SpatialObj2 : VPad<1, SpatialObj1> {
    virtual float GetRadius();                              // 0x74
};
struct SpatialObj : VPad<1, SpatialObj2> {
    virtual void* QueryInterface(uint32_t id);              // 0xb8
    virtual void AddRef();                                  // 0xbc
    virtual void Release();                                 // 0xc0
    uint8_t pad_c4[0x10c - 0xc4];
    SpatialObj* mpLinked;                                   // +0x108
};

// Locomotive sub-object embedded at creature+0xc0.
struct Loco0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual const Vec3* GetPosition();                      // 0x2c
};
struct Loco1 : VPad<6, Loco0> {
    virtual bool IsNearGoalVirtual();                       // 0x48
};
struct Loco2 : VPad<4, Loco1> {
    virtual const Vec3* GetForward(Vec3* tmp);              // 0x5c
};
struct Loco3 : VPad<5, Loco2> {
    virtual float GetRadius();                              // 0x74
};
struct Loco4 : VPad<1, Loco3> {
    virtual float GetFacingAngle();                         // 0x78
};
struct Loco5 : VPad<27, Loco4> {
    virtual void a_ec();                                    // 0xec
    bool IsNearGoal();                                      // 0xc42e20
    const Vec3* GetVelocity();                              // 0xd20610
    void* FUN_00c1ac70(const Vec3* v, uint32_t a, int b, int c, int d, float e);     // 0xc1ac70
};
typedef Loco5 Loco;

struct AnimTarget { virtual void a0(); virtual void a1(); virtual void a2(); };
struct AnimMgr { AnimTarget* PlayIdleAnimation(int a, int b); void ClearStimulus(void* s); };    // 0xbc96a0 (ret 8), 0xbc9770
struct AnimOwner { uint8_t pad00[8]; AnimMgr mgr; };               // +8

class cSPCreatureBase;

struct InteractableObject { uint8_t pad00[0x71]; uint8_t mb71; };  // +0x71

// ---------------------------------------------------------------------------
// The behaviour state block (last argument of the tick function at +0x18).
struct PickupState {
    int            mState;          // +0x00
    int            mAnimId;         // +0x04  (hashed animation id, -1 = none)
    SpatialObj*    mpTarget;        // +0x08  (AutoRefCount)
    uint8_t        mbFlag;          // +0x0c
    uint8_t        pad0d[3];
    uint8_t        mbAlt;           // +0x10
};

// The decider table entry (0x88 bytes each).
struct DeciderEntry {
    uint8_t  pad00[0x10];
    uint32_t mFlags10;              // +0x10
    uint8_t  mFlag18;               // +0x18
    uint8_t  pad19[3];
    float    mDelay1c;              // +0x1c
    uint8_t  pad20[0x88 - 0x20];
};
struct DeciderHeader {
    uint8_t       pad00[0x7c];
    int32_t       mCount;           // +0x7c
    DeciderEntry* mpEntries;        // +0x80
    uint8_t       pad84[4];
};

// Per-behaviour cooldown timer (used by FUN_00ec2130/FUN_00ec21c0/FUN_00ec2220).
struct PickupTimer {
    uint8_t active;                 // +0x00
    float   time;                   // +0x04
    void*   anim;                   // +0x08
    uint8_t b0c;                    // +0x0c
    uint8_t pad0d[3];
    float   f10;                    // +0x10
    int     i14;                    // +0x14
};

// ---------------------------------------------------------------------------
// external data (address in the comment)
extern Vec3         g_zeroVec;          // 0x16c74a0
extern float        DAT_01471064;       // 0x1471064 = 0.5f
extern float        DAT_013ec4b8;       // 0x13ec4b8
extern float        DAT_013ec4b4;       // 0x13ec4b4
extern float        DAT_01470f1c;       // 0x1470f1c
extern float        DAT_013f08e4;       // 0x13f08e4
extern float        DAT_013eb8a0;       // 0x13eb8a0
extern float        DAT_013f9428;       // 0x13f9428
extern const char   DAT_01488fa4[];     // 0x1488fa4 "Simulator/decider"
extern void*        gRandomLC;          // 0x1601760
extern float        DAT_013ec4b4_unused;
extern int          DAT_015aba20;       // 0x15aba20
extern int          DAT_015aba1c;       // 0x15aba1c
extern DeciderEntry DAT_015ab298;       // 0x15ab298 (entry template block, 12 entries)
extern DeciderEntry DAT_015aaaa0;       // 0x15aaaa0 (per-index entry template)
extern DeciderHeader DAT_015ab8f8;      // 0x15ab8f8 (header template block)
extern DeciderEntry DAT_015ab980;       // 0x15ab980 (sentinel entry template)
extern int          DAT_01488f74[];     // 0x1488f74 index table

// ---------------------------------------------------------------------------
// callees
void*  EAAllocate(uint32_t size, const char* name, int, int, int, int);   // 0xf473a0 cdecl
void   Grid_HasValidIndex(void* q);                                       // 0xbc8fa0 cdecl
void*  FUN_00ec03c0(cSPCreatureBase* c);                                  // 0xec03c0 cdecl
bool   FUN_00c7d090(int obj, int* table);                                // 0xc7d090 cdecl
void*  FUN_00d998d0(void* h, uint32_t id);                                // 0xd998d0 cdecl
void*  FUN_00d7d370(cSPCreatureBase* c, const Vec3* v);                   // 0xd7d370 cdecl
void   FUN_00d7d4a0(void* iface, cSPCreatureBase* c);                     // 0xd7d4a0 cdecl
void*  InterfaceCast(SpatialObj** ref);                                   // 0xd7cf90 cdecl
bool   FUN_00c0f510(float v);                                             // 0xc0f510 cdecl
void*  FUN_00c0f9b0(int id, float* out);                                  // 0xc0f9b0 cdecl
Vec3*  normalized_safe(Vec3* out, const Vec3* in, float a, float b);      // 0x449c20 cdecl
float  VectorLength(const Vec3* v);                                       // 0x40ae50 cdecl
bool   Vector3_NotEqual(const Vec3* a, const Vec3* b);                    // 0x41dd30 cdecl
double __fastcall RandomDoubleUniform(void* rng);                         // 0x9360d0
float  RandomFloatRange(float lo, float hi);                              // 0x572a10 cdecl

class cSPCreatureBase { public:
    uint8_t pad00[0x50];
    uint32_t mFlags50;                                      // +0x50
    uint8_t pad54[0x77 - 0x54];
    uint8_t mb77;                                           // +0x77
    uint8_t pad78[0xc0 - 0x78];
    Loco    mLoco;                                          // +0xc0
    uint8_t pad_c4[0x698 - 0xc4];
    int     mDeciderMode;                                   // +0x698
    int     mDeciderIndex;                                  // +0x69c
    uint8_t mDecider[0x88 - 8];                             // +0x6a0
    uint8_t pad720[0xb4c - 0x720];
    AnimOwner* mpAnimOwner;                                 // +0xb4c
    uint8_t padb50[4];
    void*   mpB54;                                          // +0xb54

    int   FUN_00c0f4f0();                                   // 0xc0f4f0
    void* FUN_00c0f8a0(int i);                              // 0xc0f8a0
    void  FUN_00c15bd0(int i, int a, int b);                // 0xc15bd0 (ret 0xc)
    void  FUN_00c14750(int a);                              // 0xc14750 (ret 4)
    void* InterruptAnimationWithTarget(uint32_t id, void* t, int a, int b);   // 0xc149c0 (ret 0x10)
    bool  AnimationFinished2(void* anim);                   // 0xc12400 (ret 4)
    void  MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* facing, float s0, float s1);  // 0xc1c5c0
    void  PlayAnimationWithTarget(uint32_t id, const Vec3* p, void* a);       // 0xc14910
    void  PlayAnimation(uint32_t id, int a, int b);                           // 0xc12190
    bool  AnimationFinished(uint32_t id);                                     // 0xc123f0
    void* GetCurrentAnimationGUID();                                          // 0xc0e040
    void  FUN_00c159c0(float v, int b);                                       // 0xc159c0
};

template <class T> inline const T& mmax(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& mmin(const T& a, const T& b) { return b < a ? b : a; }

// Index table of the behaviour ids, one per decider slot.
// @ 0x00ec1d80
uint32_t FUN_00ec1d80(cSPCreatureBase* c, int, uint32_t, int, float, PickupState* st)
{
    if (st) {
        st->mState = 0;
        st->mAnimId = 0;
        st->mpTarget = 0;
    }
    st->mState = (c->mDeciderMode != 3) ? 0x7ccb8cc : DAT_01488f74[c->mDeciderIndex];
    AnimTarget* queued = c->mpAnimOwner->mgr.PlayIdleAnimation(0, 0x10000000);
    if (queued) {
        SpatialObj* found = (SpatialObj*)FUN_00d998d0(queued, 0x1186577);
        SpatialObj* old = st->mpTarget;
        if (found != old) {
            if (found)
                found->AddRef();
            st->mpTarget = found;
            if (old)
                old->Release();
        }
        c->mpAnimOwner->mgr.ClearStimulus(queued);
    }
    Loco* loco = &c->mLoco;
    loco->a_ec();
    if (st->mpTarget) {
        const Vec3* lp = loco->GetPosition();
        Vec3 P(lp->x, lp->y, lp->z);
        const Vec3* tp = st->mpTarget->GetPosition();
        float dz = tp->z - P.z;
        float dy = tp->y - P.y;
        float dx = tp->x - P.x;
        Vec3 n;
        float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + DAT_013ec4b8);
        n.x = dx * inv;
        n.y = dy * inv;
        n.z = dz * inv;
        Vec3 tmp;
        const Vec3* fwd = loco->GetForward(&tmp);
        float dot = fwd->z * n.z + fwd->y * n.y + fwd->x * n.x;
        if (DAT_013ec4b4 > dot) {
            c->MoveToPointAndFacingAtSpeed(2, &P, &n, 1.0f, DAT_01470f1c);
            c->FUN_00c14750(0);
        }
    }
    return 1;
}

}   // namespace SP
