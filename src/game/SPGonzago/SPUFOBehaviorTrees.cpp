// src/game/SPGonzago/SPUFOBehaviorTrees.cpp -- migrated from slice(s) s00dc2720 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUFOBehaviorTrees.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "nSPBehaviorTree/Stimuli.h"
struct VObj;
extern "C" void* FUN_00ae66f0(VObj*) throw(...);  // 0x00ae66f0
struct Stimulus;
struct StimulusTarget;
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
    void func3dae0(float*);  // 0x00c3dae0
};
namespace SP {
struct cSPDramaManager_s00d4_bc60 {  // defined in SPGonzago/SPDramaManager.cpp
    void* GetActiveEventTuning(unsigned int);  // 0x00d4cb50
}; }
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70

// unnamed retail callees and globals (address in the comment)
extern "C" double sqrt(double);
inline float sqrtf(float v) { return (float)sqrt((double)v); }
static const float g_floatMax = 3.402823466e+38f;                                // 0x0147c300 FLT_MAX
#pragma warning(disable: 4100)

// ---- items of slice s00dc2720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
struct Vec3 { float x, y, z; };
namespace SP { using ::Vec3; }
struct cSPVector3;
class cSPGameDataUFO_s00c3_ae70 { public: void SetHeading(const cSPVector3* pDir); };  // 0x00c3be70
namespace SP {
class cSpatialObject_s00dc_2720;
}
namespace SP {
class cSpatialSub;
}
namespace SP {
class cCombatant_s00dc_2720;
}
namespace SP {
class cCommunity_s00dc_2720;
}
namespace SP {
class RefCounted {
public:
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
}
namespace SP {
class cCombatant_s00dc_2720 : public RefCounted {
public:
    virtual void v02();
    virtual cSpatialObject_s00dc_2720* GetOwnerNoun();                   // +0x0c
};
}
namespace SP {
class cLocomotion {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
    virtual const cSPVector3& GetPosition();                  // +0x2c  0x00c0d6b0
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
    virtual bool TestGround();                                // +0x48
virtual void v13();
virtual void v14();
virtual void v15();
    virtual bool IsFlying();                                  // +0x58
    virtual cSPVector3 GetFacing();                           // +0x5c
};
}
namespace SP {
struct cBehaviorTreeData_s00dc_2720 {
    uint32_t pad00[0x1d8 / 4];
    uint32_t mTreeId;                                         // +0x1d8  behaviour-tree fourcc
};
}
namespace SP {
class cSpatialSub {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
    virtual const Vec3* GetPosition();                        // +0x2c
};
}
namespace SP {
class cGroup {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cSpatialObject_s00dc_2720* FindMember(uint32_t key);         // +0x0c
};
}
namespace SP {
class cSpatialObject_s00dc_2720 : public RefCounted {
public:
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual int  GetTypeHash();                               // +0x20  0x00c0...
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual int  GetRingKey();                                // +0x60
    virtual void v19();
    uint8_t  pad04[0xc0 - 0x04];
    cLocomotion mLoco;                                        // +0xc0 locomotion sub-object
    uint8_t  padc4[0x120 - 0xc4];
    cSpatialSub mSpatial120;                                  // +0x120 spatial sub-object
    uint8_t  pad124[0x135 - 0x124];
    bool     mbValid135;                                      // +0x135 the leader is usable
    uint8_t  pad136[0x5a8 - 0x136];
    cCombatant_s00dc_2720 mCombatant5a8;                                 // +0x5a8 combatant sub-object
    uint8_t  pad5ac[0x624 - 0x5ac];
    bool     mbDirty624;                                      // +0x624 behaviour state changed
    uint8_t  pad625[0x68c - 0x625];
    int      mFamily68c;                                      // +0x68c family / house id
    bool     mbFlag690;                                       // +0x690
    uint8_t  pad691[0x694 - 0x691];
    Vec3     mBasis694;                                       // +0x694 ring direction
    uint8_t  pad6a0[0x6b0 - 0x6a0];
    int      mRingIndex6b0;                                   // +0x6b0 index within the ring
    float    mField6b4;                                       // +0x6b4
    float    mField6b8;                                       // +0x6b8
    uint8_t  pad6bc[0x6c8 - 0x6bc];
    void*    mpEnv;                                           // +0x6c8 behaviour environment / tree
    uint8_t  pad6cc[0x714 - 0x6cc];
    int      mState714;                                       // +0x714 tuning / model state
    uint8_t  pad718[0x74c - 0x718];
    bool     mbEnabled74c;                                    // +0x74c behaviour switched on
    uint8_t  pad74d[0xb20 - 0x74d];
    void*    mpSpecies;                                       // +0xb20 species profile
    uint8_t  padb24[0xb34 - 0xb24];
    int      mRankB34;                                        // +0xb34 (== 1 for a follower)
    uint8_t  padb38[0xb4c - 0xb38];
    cBehaviorTreeData_s00dc_2720* mpGameData;                            // +0xb4c behaviour-tree data
    uint8_t  padb50[0xb5e - 0xb50];
    bool     mbDeadB5e;                                       // +0xb5e dead / despawned
    uint8_t  padb5f[4];
    // ---- predicates / lookups (plain members, direct calls in the original) ----
    cGroup*       GetTargetGroup();                           // 0x00c38b00
    // ---- posse-member interface (0x00c3daa0 / 0x00c3be70) ----
    void SetTargetPosition(const Vec3& position) { ((::cSPGameDataUFO_s00c3_ae70*)this)->SetHeading((const ::cSPVector3*)&position); }  // 0x00c3be70
};
}
namespace EA {
template <class T>
class AutoRefCount_s00dc_2720 {
public:
    T* mpObj;                                                 // +0x00
    AutoRefCount_s00dc_2720() : mpObj(0) {}
    explicit AutoRefCount_s00dc_2720(T* p) : mpObj(p) { if (mpObj) mpObj->AddRef(); }
    AutoRefCount_s00dc_2720(const AutoRefCount_s00dc_2720& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); }
    ~AutoRefCount_s00dc_2720() { if (mpObj) mpObj->Release(); }
    AutoRefCount_s00dc_2720& operator=(const AutoRefCount_s00dc_2720& o) {
        if (mpObj != o.mpObj) {
            T* p = o.mpObj;
            if (p) p->AddRef();
            T* old = mpObj;
            mpObj = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* Get() const { return mpObj; }
};  // namespace EA
}
struct ObjVec_s00ad_92d0 { void Destroy(); };  // 0x00ad92d0, SmallFunctions.cpp
namespace eastl {
template <class T>
class vector_s00dc_2720 {
public:
    T* mpBegin;                                               // +0x00
    T* mpEnd;                                                 // +0x04
    T* mpCapacity;                                            // +0x08
    vector_s00dc_2720() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    vector_s00dc_2720(T* begin, T* end, T* capacity)
        : mpBegin(begin), mpEnd(end), mpCapacity(capacity) {}
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) {
            *mpEnd = value;
            ++mpEnd;
        } else {
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
        }
    }
    void DoInsertValue(T* position, const T& value);          // 0x00aea5d0
    ~vector_s00dc_2720() { ((::ObjVec_s00ad_92d0*)this)->Destroy(); }     // 0x00ad92d0
};
}
namespace SP {
class cCommunity_s00dc_2720 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual eastl::vector_s00dc_2720<EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720> >* GetMembers();   // +0x90
    cSpatialObject_s00dc_2720* GetLeader();                              // 0x00c00650
};  // namespace SP
}
using SP::cSpatialObject_s00dc_2720;
using SP::cSpatialSub;
using SP::cLocomotion;
using SP::cCombatant_s00dc_2720;
using SP::cGroup;
using SP::cCommunity_s00dc_2720;
extern const Vec3  g_originThread;                            // 0x0169f444 (x/y/z)
// 0x0147c300 FLT_MAX
class cGameNounManager_s00dc_2720 {
public:
    void* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);   // 0x00b21340
};
class cBehaviorStimuli {
public:
};
class cBehaviorEnv {
public:
    uint32_t pad00[2];
    cBehaviorStimuli mStimuli;                                // +0x08
};
class cSpatialQuery {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
    virtual bool FindObjects(const cSPVector3& pos, float range,
                             eastl::vector_s00dc_2720<EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720> >* results, int zero,
                             void* callback, cSpatialObject_s00dc_2720* who);   // +0x48
};
namespace G7 { class DramaManager { public: unsigned int GetState(); void SetVal(unsigned int value); }; }  // 0x00d516a0, 0x00d516d0
class cSPDramaManager {
public:
    int   GetState() { return ((G7::DramaManager*)this)->GetState(); }  // 0x00d516a0
};
extern "C" cSPDramaManager* DramaManagerInstance() throw(...);                           // 0x00d51660
namespace rw { namespace math { namespace fpu {
template <class T, int N> class Vector3Template;
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x0041dd30
}}}
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
bool FUN_00d9a9c0(void* object, void* context);                // 0x00d9a9c0, SPCommonBehaviorTreeUtil.cpp
RwVector3* RandomDirection3(RwVector3* out);                        // 0x00b7e560
namespace SP {
struct UFO_FOLLOW_AVATAR_memory_block {
    float mMovementTimer;                                     // +0x00
    bool  mbDone;                                             // +0x04
    uint32_t mState;                                          // +0x08
};  // namespace SP
}
using SP::UFO_FOLLOW_AVATAR_memory_block;
enum {
    kGameCreature = 0x1654c01,
    kGameTribe    = 0x1654c02,
};
enum {
    kCreatureAnimalNoun = 0x18eb45e,   // cCreatureAnimal::NOUN_ID
    kUFOFollowTree      = 0x3704748,   // behaviour-tree id already driving the candidate
    kGroupMemberKey     = 0xee9b2232,  // fourcc used by cGroup::FindMember
};
enum {
    kPropTargetDistance = 0x9b0ef346,
    kPropUnused         = 0xa58acb11,
    kPropWanderRadius   = 0x0005f8cc,
    kPropPlanTime       = 0x34e39082,
    kPropSpeed          = 0x829df2e1,
    kPropSearchRange    = 0x9650f75f,
};
// ---- items of slice s00dc2720 end
// Vector steps of UFO_FOLLOW_AVATAR_Tick.  Assign copies member by member, as retail does for a computed vector.
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void Assign(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline bool IsSame(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline float LengthSquared(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sum;
}
static __forceinline float LengthSquaredXZY(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
// eastl fixed_vector with room for N elements.
template <class T, int N> struct FixedVector : eastl::vector_s00dc_2720<T> {
    uint32_t mAllocator[2];
    uint32_t mbOverflowed;
    uint32_t mBuffer[N];
    __forceinline FixedVector() { mbOverflowed = 0; mpBegin = (T*)mBuffer; mpEnd = (T*)mBuffer; mpCapacity = (T*)(mBuffer + N); }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
typedef EA::AutoRefCount_s00dc_2720<SP::cSpatialObject_s00dc_2720> SpatialObjectPtr;
typedef cSPVector3 (*RandomVectorFn)();   // RandomDirection3 returns its vector through a hidden first argument

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const Vec3  g_originThread;                            // 0x0169f444 (x/y/z)
extern "C" const float g_kTwenty;
extern "C" const float g_014853e0;                            // 0x014853e0 (4.0f)
extern float g_f400;                                          // 0x013f0e84  400.0

struct Delta_00dc1570 { float x, y, z; };
inline Delta_00dc1570 Sub_00dc1570(const float* a, const float* b) { Delta_00dc1570 r; r.x = a[0] - b[0]; r.y = a[1] - b[1]; r.z = a[2] - b[2]; return r; }
inline float LengthSq_00dc1570(const Delta_00dc1570& v) { float n = v.z * v.z; n += v.x * v.x; n += v.y * v.y; return n; }
// @ 0x00dc1570
bool __cdecl FUN_00dc1570(void* p1, int a2, int a3, int a4, int a5, int* p6, float p7, float dt)
{
    char* s = (char*)p1;
    if (*p6 != 0)
    {
        int iVar4 = (*(int(__thiscall*)(int))(*(void***)(*p6))[8 / 4])(*p6);
        if (*(char*)(iVar4 + 0x75) != 0)
        {
            int piVar5 = (*(int(__thiscall*)(int))(*(void***)(*p6))[0xc / 4])(*p6);
            if (!(*(bool(__thiscall*)(int))(*(void***)piVar5)[0x2c / 4])(piVar5))
            {
                cSPDramaManager* drama = DramaManagerInstance();
                void* tuning = ((SP::cSPDramaManager_s00d4_bc60*)drama)->GetActiveEventTuning(2);
                float fVar2 = SP::GetPropertyFloat((SP::cPropertyList const*)tuning, kPropUnused, *(float*)(char*)&g_kTwenty);
                piVar5 = (*(int(__thiscall*)(int))(*(void***)(*p6))[8 / 4])(*p6);
                float fVar1 = *(float*)(p6 + 1);
                *(float*)(p6 + 1) = fVar1 - dt;
                if (fVar1 - dt < 0.0f)
                {
                    *(float*)(p6 + 1) = g_014853e0;
                    int pf = (*(int(__thiscall*)(int))(*(void***)piVar5)[0x2c / 4])(piVar5);
                    ((SP::cSpatialObject_s00dc_2720*)s)->SetTargetPosition(*(const Vec3*)pf);
                    *(uint8_t*)(s + 0x624) = 1;
                    float* pfv = (float*)(*(int(__thiscall*)(int))(*(void***)piVar5)[0x2c / 4])(piVar5);
                    ((UFO*)s)->func3daa0((float)sqrt((double)(pfv[0] * pfv[0] + pfv[1] * pfv[1] + pfv[2] * pfv[2])) + fVar2);
                }
                float* pf7 = (float*)(*(int(__thiscall*)(int))(*(void***)(s + 0x34))[0x2c / 4])((int)(s + 0x34));
                float* pf8 = (float*)(*(int(__thiscall*)(int))(*(void***)piVar5)[0x2c / 4])(piVar5);
                float dd = LengthSq_00dc1570(Sub_00dc1570(pf7, pf8));
                if (dd <= fVar2 * fVar2 + g_f400)
                {
                    (*(void(__thiscall*)(void*, int))(*(void***)(s + 0x508))[0x50 / 4])(s + 0x508, *p6);
                }
                return 1;
            }
        }
    }
    bool iVar4b = ((Stimuli*)(*(int*)(s + 0x6c8) + 8))->Find(2, 0) != 0;
    if (iVar4b)
    {
        cSPDramaManager* drama = DramaManagerInstance();
        int n = drama->GetState();
        ((G7::DramaManager*)drama)->SetVal(n - 1);
    }
    return 0;
}

// ---- declarations for the sorting helpers below (copied from the same object's slice) ----
// Stand-in view of the abduction/UFO helper object.  Member names encode their
// retail addresses, so calls bind directly (same direct E8 rel32 as the slice).
struct ThiscallStub {
    int         __thiscall FUN_00ac0730(void*, void*);
};
#define VTOBJ(o) (*(void***)(o))

// @ 0x00dc1710
void __cdecl FUN_00dc1710(int* first, int* last, void* ctx)
{
    int* piVar4 = first;
    if (first != last)
    {
        while (piVar4 = piVar4 + 1, piVar4 != last)
        {
            int* piVar1 = (int*)*piVar4;
            if (piVar1 != 0)
                (*(void(__thiscall*)(int))(VTOBJ(piVar1)[0]))((int)piVar1);
            int* piVar3 = piVar4;
            for (; piVar3 != first; piVar3 = piVar3 - 1)
            {
                int t1 = piVar3[-1];
                int iVar7 = t1 ? (t1 + 0x120) : 0;
                int t2 = (int)piVar1;
                int piVar6 = t2 ? (t2 + 0x120) : 0;
                bool cVar5 = (char)((ThiscallStub*)&ctx)->FUN_00ac0730((void*)piVar6, (void*)iVar7) != 0;
                if (!cVar5)
                    break;
                int* pv6 = (int*)piVar3[-1];
                int* piVar2 = (int*)*piVar3;
                if (pv6 != piVar2)
                {
                    if (pv6 != 0)
                        (*(void(__thiscall*)(int))(VTOBJ(pv6)[0]))((int)pv6);
                    *piVar3 = (int)pv6;
                    if (piVar2 != 0)
                        (*(void(__thiscall*)(int))(VTOBJ(piVar2)[1]))((int)piVar2);
                }
            }
            int* pv6 = (int*)*piVar3;
            if (piVar1 != pv6)
            {
                if (piVar1 != 0)
                    (*(void(__thiscall*)(int))(VTOBJ(piVar1)[0]))((int)piVar1);
                *piVar3 = (int)piVar1;
                if (pv6 != 0)
                    (*(void(__thiscall*)(int))(VTOBJ(pv6)[1]))((int)pv6);
            }
            if (piVar1 != 0)
                (*(void(__thiscall*)(int))(VTOBJ(piVar1)[1]))((int)piVar1);
        }
    }
}

// @ 0x00dc1800
void __cdecl FUN_00dc1800(int* first, int* last, void* ctx)
{
    int* p = first;
    for (; p != last; p = p + 1)
    {
        int* piVar1 = (int*)*p;
        int* piVar6 = p;
        if (piVar1 != 0)
            (*(void(__thiscall*)(int))(VTOBJ(piVar1)[0]))((int)piVar1);
        while (true)
        {
            int t1 = piVar6[-1];
            int iVar5 = t1 ? (t1 + 0x120) : 0;
            int t2 = (int)piVar1;
            int piVar4 = t2 ? (t2 + 0x120) : 0;
            bool cVar3 = (char)((ThiscallStub*)&ctx)->FUN_00ac0730((void*)piVar4, (void*)iVar5) != 0;
            if (!cVar3)
                break;
            int* pv4 = (int*)piVar6[-1];
            int* piVar2 = (int*)*piVar6;
            if (pv4 != piVar2)
            {
                if (pv4 != 0)
                    (*(void(__thiscall*)(int))(VTOBJ(pv4)[0]))((int)pv4);
                *piVar6 = (int)pv4;
                if (piVar2 != 0)
                    (*(void(__thiscall*)(int))(VTOBJ(piVar2)[1]))((int)piVar2);
            }
            piVar6 = piVar6 - 1;
        }
        int* pv4 = (int*)*piVar6;
        if (piVar1 != pv4)
        {
            if (piVar1 != 0)
                (*(void(__thiscall*)(int))(VTOBJ(piVar1)[0]))((int)piVar1);
            *piVar6 = (int)piVar1;
            if (pv4 != 0)
                (*(void(__thiscall*)(int))(VTOBJ(pv4)[1]))((int)pv4);
        }
        if (piVar1 != 0)
            (*(void(__thiscall*)(int))(VTOBJ(piVar1)[1]))((int)piVar1);
    }
}

// ---- declarations for cSpace::Update / cSpace::UpdateTarget below (copied from the same object's slice) ----
extern const float kOne;              // 0x01485720  (1.0f)
extern "C" double sin(double);
extern "C" double cos(double);
namespace SP {
extern "C" int    FUN_0102bc90(void* self, unsigned int flag, int zero) throw(...);  // 0x0102bc90: cdecl, 3 args
}
namespace SP {
extern "C" int    PickCombatTarget(void* self) throw(...);                                // 0x0102c460: cdecl, 1 arg
}
struct cTribe;
struct cCombatant_s00cc_15b0;
cCombatant_s00cc_15b0* GetBestCityTarget(cTribe* tribe, cCombatant_s00cc_15b0* combatant);  // 0x00cc15b0
namespace SP {
extern "C" int    FUN_00b67740(void* a) throw(...);                                    // 0x00b67740: cdecl, 1 arg
}
namespace SP {
float* Fun_59aed0(void* out, const void* a, const void* b);    // 0x0059aed0: cdecl, 3 args
}
namespace SP {
extern "C" float* RotateTowards_00b0fd00(void* out, const void* a, const void* b, float t) throw(...);  // 0x00b0fd00 RotateTowards: cdecl, 4 args
}
namespace SP {
extern "C" void   QuaternionFromFacingAndUp_0069b600(void* out, const void* facing, const void* up) throw(...);  // 0x0069b600: cdecl
}
namespace SP {
extern "C" float* Slerp_005b2500(const void* a, const void* b, const void* c, float t) throw(...);          // 0x005b2500 Slerp: cdecl
}
namespace SP {
float  Fun_c37120();                                           // 0x00c37120: cdecl, no args
}
namespace SP {
typedef void  (__thiscall* FnV0)(void*);
}
namespace SP {
typedef void* (__thiscall* FnP0)(void*);
}
namespace SP {
typedef void* (__thiscall* FnPP)(void*, void*);
}
namespace SP {
typedef void* (__thiscall* FnPStr)(void*, unsigned int);
}
namespace SP {
typedef int   (__thiscall* FnIArg)(void*, unsigned int);
}
namespace SP {
typedef float (__thiscall* FnF0)(void*);
}
namespace SP {
typedef void  (__thiscall* FnV1)(void*, int);
}
namespace SP {
inline void** VT(void* o) { return *reinterpret_cast<void***>(o); }
}
namespace SP {
struct Sub508 { void* vtbl; };
}
namespace SP {
struct HeldBody {
  char    pad0[0x34];
  struct { void* vtbl; } sub34;               // +0x34
  char    pad38[0x718 - 0x38];
  float   pos[3];                             // +0x718
  float   r724[3];                            // +0x724
  float   orient[4];                          // +0x730
};
}
namespace SP {
class cSpace {
 public:
  bool __cdecl Update(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8);
  bool __cdecl UpdateTarget(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8);

  void  Fun_c3be70(const void* arg) { ((::cSPGameDataUFO_s00c3_ae70*)this)->SetHeading((const ::cSPVector3*)arg); }  // 0x00c3be70

  char        pad0[0x34];                     // +0x00
  void*       subObj34;                       // +0x34  helper object pointer
  char        pad38[0x508 - 0x38];            // +0x38
  Sub508      sub508;                         // +0x508
  char        pad50c[0x624 - 0x50c];          // +0x50c
  unsigned char flag624;                      // +0x624
  char        pad625[0x68c - 0x625];          // +0x625
  void*       heldObject;                     // +0x68c
  char        pad690[0x691 - 0x690];          // +0x690
  unsigned char flag691;                      // +0x691
  char        pad692[0x694 - 0x692];          // +0x692
  float       heldOffset[3];                  // +0x694
  char        pad6a0[0x6b0 - 0x6a0];          // +0x6a0
  unsigned int idx6b0;                        // +0x6b0
  char        pad6b4[0x714 - 0x6b4];          // +0x6b4
  int         i714;                           // +0x714
  float       pos[3];                         // +0x718
  char        pad724[0x730 - 0x724];          // +0x724
  float       orient[4];                      // +0x730
};
}
struct Component;
struct Behaviour_s00c3_8b00 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetTargetComponent();  // 0x00c38b00
};
struct Behaviour_s00c3_8b80 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetService();  // 0x00c38b80
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
struct TargetVector;
TargetVector FUN_00dc00a0(unsigned int, void*);  // 0x00dc00a0, hands its result back by value

extern float g_scale15;         // 0x014007f4
extern const float kPointNine;  // 0x013ec4b4

struct TargetVector : cSPVector3 { TargetVector(const TargetVector&); };
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }  // 0x0059aed0

// @ 0x00dc18e0
namespace SP {
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
// Rotate and RotateTowards write their result through the hidden first argument and answer its address.
typedef const cSPVector3* (*RotateInto)(cSPVector3*, const cSPVector3&, const Quaternion&);
// Placement of a carried object, as its locomotion interface answers it.
class cCarriedPlacement {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual const cSPVector3& GetPosition();                  // +0x2c
    virtual const Quaternion& GetOrientation();               // +0x30
    virtual float GetScale();                                 // +0x34
};
struct cCarriedObject {
    uint8_t           pad00[0x34];
    cCarriedPlacement mPlacement;                             // +0x34
    uint8_t           pad38[0x718 - 0x38];
    cSPVector3        mPosition;                              // +0x718
    uint8_t           pad724[0x730 - 0x724];
    Quaternion        mOrientation;                           // +0x730
    const Quaternion& GetOrientation() const { return mOrientation; }
    cSPVector3 Offset(const cSPVector3& by) const { return cSPVector3(mPosition.x + by.x, mPosition.y + by.y, mPosition.z + by.z); }
};
// The UFO that carries it.
struct cCarrier {
    uint8_t         pad00[0x624];
    bool            mbMoving;                                 // +0x624
    uint8_t         pad625[0x68c - 0x625];
    cCarriedObject* mpCarried;                                // +0x68c
    uint8_t         pad690;
    bool            mbCarrying;                               // +0x691
    uint8_t         pad692[2];
    cSPVector3      mCarryOffset;                             // +0x694
    uint8_t         pad6a0[0x718 - 0x6a0];
    cSPVector3      mPosition;                                // +0x718
    uint8_t         pad724[0x730 - 0x724];
    Quaternion      mOrientation;                             // +0x730
    const Quaternion& GetOrientation() const { return mOrientation; }
    void SetOrientation(const Quaternion& to) { mOrientation = to; }
};
// Where the carried object is being moved to, relative to it.
struct CarryGoal {
    cSPVector3 mOffset;
    float      mSpeed;
};
static __forceinline const float& Smaller(const float& a, const float& b) { return a < b ? a : b; }
static __forceinline float Identity(float a) { return a; }
static __forceinline float CappedRate(float one, float rate) { return Smaller(one, rate); }
static __forceinline float Length(const cSPVector3& v) { return sqrtf(LengthSquaredXZY(v)); }
static __forceinline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return sqrtf(d.y * d.y + d.z * d.z + d.x * d.x);
}
static __forceinline cSPVector3 Direction(cSPVector3 v)
{
    const float inverse = 1.0f / Length(v);
    Vec3 r;
    r.x = v.x; r.y = v.y; r.z = v.z;
    r.x *= inverse; r.y *= inverse; r.z *= inverse;
    return cSPVector3(r.x, r.y, r.z);
}
static __forceinline cSPVector3 GoalDirection(const cSPVector3& v)
{
    const float xx = v.x * v.x, yy = v.y * v.y, zz = v.z * v.z;
    const float inverse = 1.0f / sqrtf(xx + yy + zz);
    cSPVector3 r;
    r.x = v.x * inverse; r.y = v.y * inverse; r.z = v.z * inverse;
    return r;
}
static __forceinline cSPVector3 GoalPosition(const cSPVector3& offset, const cSPVector3& position)
{
    Vec3 sum;
    sum.x = offset.x + position.x; sum.y = offset.y + position.y; sum.z = offset.z + position.z;
    cSPVector3 r;
    r.x = sum.x; r.y = sum.y; r.z = sum.z;
    return r;
}

static __forceinline Quaternion Copied(const Quaternion& q)
{
    Quaternion r;
    r.x = q.x; r.y = q.y; r.z = q.z; r.w = q.w;
    return r;
}

// Moves the carried object a step towards its goal, then the UFO above it.
bool __cdecl cSpace::UpdateTarget(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8)
{
    CarryGoal* goal = (CarryGoal*)p6;
    cCarrier* self = (cCarrier*)this;
    if (!self->mpCarried)
        return false;

    cSPVector3 offset, heading, next;
    {
        cSPVector3 local;
        {
            const cSPVector3& base = ::FUN_00dc00a0(p4, self);
            const float scale = self->mpCarried->mPlacement.GetScale();
            Assign(local, Scaled(Sum(base, Scaled(self->mCarryOffset, g_scale15)), scale));
        }
        offset = cSPVector3(*((RotateInto)&mig59acb0::port59aed0::Rotate)(&next, local, self->mpCarried->mPlacement.GetOrientation()));
    }
    {
        cSPVector3 at = self->mpCarried->Offset(offset);
        Assign(heading, at);
        if (IsSame(goal->mOffset, (const cSPVector3&)g_originThread) && Distance(at, self->mPosition) > 5.0f) {
            const float speed = Fun_c37120();
            ((::cSPGameDataUFO_s00c3_ae70*)self)->SetHeading(&heading);
            ((UFO*)self)->func3daa0(speed);
            self->mbMoving = true;
            return true;
        }
    }

    const float one = 1.0f;
    self->mbCarrying = true;
    if (IsSame(goal->mOffset, (const cSPVector3&)g_originThread)) {
        goal->mOffset = offset;
    } else {
        const float& turn = Smaller(Identity(one), (goal->mSpeed + 2.0f) * p8);
        const float distance = Length(offset);
        cSPVector3 to;
        Assign(to, Direction(offset));
        cSPVector3 from;
        Assign(from, GoalDirection(goal->mOffset));
        cSPVector3 turned;
        const cSPVector3 direction(*(const cSPVector3*)RotateTowards_00b0fd00(&turned, &from, &to, turn));
        goal->mOffset.x = direction.x * distance;
        goal->mOffset.y = direction.y * distance;
        goal->mOffset.z = direction.z * distance;
    }
    RotateTowards_00b0fd00(&next, &self->mPosition, &GoalPosition(goal->mOffset, self->mpCarried->mPlacement.GetPosition()), kPointNine);
    ((UFO*)self)->func3dae0(&next.x);
    {
        Quaternion result;
        self->SetOrientation(Copied(*(const Quaternion*)Slerp_005b2500(&result, &self->GetOrientation(), &self->mpCarried->GetOrientation(), CappedRate(1.0f, (goal->mSpeed + 4.0f) * p8))));
    }
    return true;
}
}  // namespace SP

// @ 0x00dc1d70
namespace SP {
bool __cdecl cSpace::Update(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8)
{
  (void)p2; (void)p4; (void)p5;
  const float kEbp = 0.0f;  // unaff_EBP: no visible origin in the Ghidra output.
  const float S0 = *reinterpret_cast<const float*>(0x0169f444);
  const float S1 = *reinterpret_cast<const float*>(0x0169f448);
  const float S2 = *reinterpret_cast<const float*>(0x0169f44c);

  // Early out when no held object.
  if (heldObject == 0) {
    return false;
  }
  if (p6[4] != -1.0f) {
    p6[4] = p6[4] - p8;
    if (p6[4] <= 0.0f) {
      void* c = heldObject;
      if (c != 0) {
        heldObject = 0;
        reinterpret_cast<FnV0>(VT(c)[1])(c);
      }
      void* sub = &sub508;
      reinterpret_cast<FnV0>(VT(sub)[0x38 / 4])(sub);
      return false;
    }
  }

  // Retarget test: if the target is farther than the threshold, drop it.
  if (heldObject != ((Behaviour_s00c3_8b00*)this)->GetTargetComponent()) {
    void* u = ((Behaviour_s00c3_8b00*)this)->GetTargetComponent();
    if (u != 0) {
      void* o = reinterpret_cast<FnPStr>(VT(u)[0xc / 4])(u, 0x01186577);
      if (o != 0) {
        float* pa = static_cast<float*>(reinterpret_cast<FnP0>(VT(o)[0x2c / 4])(o));
        void* m34 = subObj34;
        float* pb = static_cast<float*>(reinterpret_cast<FnP0>(VT(m34)[0x2c / 4])(m34));
        double dd = (double)(pb[1] - pa[1]) * (pb[1] - pa[1]) +
                    ((double)(pb[2] - pa[2]) * (pb[2] - pa[2]) + (double)(pb[0] - pa[0]) * (pb[0] - pa[0]));
        if (*reinterpret_cast<const float*>(0x0159d5c4) < (float)sqrt(dd)) {
          void* c = heldObject;
          if (c != 0) {
            heldObject = 0;
            reinterpret_cast<FnV0>(VT(c)[1])(c);
          }
          void* sub = &sub508;
          reinterpret_cast<FnV0>(VT(sub)[0x38 / 4])(sub);
          int t = FUN_00b67740(((Behaviour_s00c3_8b00*)this)->GetTargetComponent());
          if (t != 0) {
            void* sub2 = reinterpret_cast<char*>(t) + 0x508;
            reinterpret_cast<FnV0>(VT(sub2)[0x38 / 4])(sub2);
          }
          return false;
        }
      }
    }
  }

  // Blend toward the target.
  float W[3] = {0.0f, 0.0f, 0.0f};  // W[0] is uStack_7c; W[1] and W[2] are filled from the stage-2 result.
  float fStack_84, fStack_88, uStack_80, fStack_64, fStack_60, fStack_5c;
  bool bEq = (heldObject == ((Behaviour_s00c3_8b00*)this)->GetTargetComponent());
  fStack_84 = kOne;
  if (bEq) {
    uStack_80 = *reinterpret_cast<const float*>(0x0159d5cc);
    fStack_84 = *reinterpret_cast<const float*>(0x0159d5c8);
  } else {
    uStack_80 = 1.0f;
  }
  unsigned int idx = idx6b0 % 5;
  const float* row = reinterpret_cast<const float*>(0x016dba24) + idx * 3;
  double ang = (double)(*reinterpret_cast<const float*>(0x0169fa04) * fStack_84 * p8) * 0.5;
  float sn = (float)sin(ang);
  float cs = (float)cos(ang);
  float rv[3] = {row[0] * sn, row[1] * sn, row[2] * sn};
  float buf24[4];
  float* pv = Fun_59aed0(buf24, heldOffset, rv);
  heldOffset[0] = pv[0];
  heldOffset[1] = pv[1];
  heldOffset[2] = pv[2];

  // Length of the held object's position vector, minus planet radius and 1.0.
  HeldBody* hb = static_cast<HeldBody*>(heldObject);
  fStack_88 = (float)sqrt((double)(hb->pos[0] * hb->pos[0] + hb->pos[1] * hb->pos[1]) +
                           (double)(hb->pos[2] * hb->pos[2]));
  SP::cPlanetModel* pl = SP::PlanetModel();
  float rad = ((::cPlanetModel_s00b7_ea80*)pl)->GetRadiusAt((unsigned int)(hb->pos));
  fStack_84 = (float)((double)fStack_88 - rad - 1.0);
  void* O = hb->sub34.vtbl;
  float t34 = reinterpret_cast<FnF0>(VT(O)[0x34 / 4])(O);
  float cand = t34 * *reinterpret_cast<const float*>(0x0159d5bc) * uStack_80;
  fStack_88 = cand;
  if (!(cand <= fStack_84)) {
    fStack_88 = fStack_84;
  }

  float V1[3] = {heldOffset[0] * fStack_88, heldOffset[1] * fStack_88, heldOffset[2] * fStack_88};
  void* O2 = hb->sub34.vtbl;
  void* u30 = reinterpret_cast<FnP0>(VT(O2)[0x30 / 4])(O2);
  float* v2 = Fun_59aed0(buf24, V1, u30);
  W[1] = v2[0];
  W[2] = v2[1];

  void* O3 = hb->sub34.vtbl;
  float buf18[6];
  float* v6c = static_cast<float*>(reinterpret_cast<FnPP>(VT(O3)[0x6c / 4])(O3, buf18));
  float V3x = (v6c[0] + v6c[3]) * 0.5f;
  float V3y = (v6c[4] + v6c[1]) * 0.5f;
  float V3z = (v6c[5] + v6c[2]) * 0.5f;

  // Steering test: take the main branch if the target changed, or if the held object is within range.
  float dx = hb->pos[0] - pos[0];
  float dy = hb->pos[1] - pos[1];
  float dz = hb->pos[2] - pos[2];
  float dist = (float)sqrt((double)(dz * dz + dy * dy) + (double)(dx * dx));
  bool take = (p6[0] != S0) || (p6[1] != S1) || (p6[2] != S2) || (dist <= kEbp + 3.0f);

  if (take) {
    flag691 = 1;
    if (p6[0] == S0 && p6[1] == S1 && p6[2] == S2) {
      p6[0] = W[0];
      p6[1] = W[1];
      p6[2] = W[2];
    } else {
      float f60 = (p6[3] + *reinterpret_cast<const float*>(0x0159d5f0)) * p7;
      float rate1 = (f60 <= 1.0f) ? f60 : 1.0f;
      fStack_64 = (float)sqrt((double)(W[0] * W[0] + (W[1] * W[1] + W[2] * W[2])));
      float inv = 1.0f / fStack_64;
      float f84 = p6[2];
      W[0] = inv * W[0];
      float f88 = p6[1];
      W[1] = W[1] * inv;
      W[2] = W[2] * inv;
      float f58 = p6[0];
      fStack_5c = 1.0f / (float)sqrt((double)(f58 * f58 + (f88 * f88 + f84 * f84)));
      float N[3] = {f58 * fStack_5c, f88 * fStack_5c, f84 * fStack_5c};
      float buf54[4];
      float* r = RotateTowards_00b0fd00(buf54, N, W, rate1);
      float len = fStack_64;
      p6[0] = len * r[0];
      p6[1] = len * r[1];
      p6[2] = len * r[2];
    }

    float k2 = *reinterpret_cast<const float*>(0x0159fe28) * p7;
    float rate2 = (k2 <= 1.0f) ? k2 : 1.0f;
    float N2[3] = {V3x + p6[0], V3y + p6[1], V3z + p6[2]};
    float buf28[4];
    RotateTowards_00b0fd00(buf28, pos, N2, rate2);
    ((UFO*)this)->func3dae0(buf28);

    float k3 = (p6[3] + *reinterpret_cast<const float*>(0x0159d5f4)) * p7;
    float rate3 = (k3 <= 1.0f) ? k3 : 1.0f;
    void* O4 = hb->sub34.vtbl;
    void* u2 = reinterpret_cast<FnP0>(VT(O4)[0x30 / 4])(O4);
    float buf54b[4];
    float* b = Fun_59aed0(buf54b, row, u2);

    float f58b = p6[0];
    float f88b = p6[1];
    float f84b = p6[2];
    float c0 = (f88b * -1.0f) * b[2] - (f84b * -1.0f) * b[1];
    float c1 = b[1] * (f58b * -1.0f) - (f88b * -1.0f) * b[0];
    float c2 = (f84b * -1.0f) * b[0] - b[2] * (f58b * -1.0f);
    float f34 = 1.0f / (float)sqrt((double)(c0 * c0 + (c2 * c2 + c1 * c1)) + 1e-08);
    float F[3] = {f34 * c0, c2 * f34, c1 * f34};
    float fa = 1.0f / (float)sqrt((double)(f58b * f58b + (f88b * f88b + f84b * f84b)) + 1e-08);
    float N3[3] = {fa * f58b, fa * f88b, fa * f84b};
    float Q[4];
    QuaternionFromFacingAndUp_0069b600(Q, F, N3);
    float* pq = Slerp_005b2500(N3, orient, Q, rate3);
    float q0 = pq[0], q1 = pq[1], q2 = pq[2], q3 = pq[3];
    orient[0] = q0;
    orient[1] = q1;
    orient[2] = q2;
    orient[3] = q3;
    const float* vv = hb->r724;
    if (*reinterpret_cast<const float*>(0x0159fe24) <
        (float)sqrt((double)(vv[0] * vv[0] + vv[1] * vv[1]) + (double)(vv[2] * vv[2]))) {
      flag691 = 0;
      p6[0] = S0;
      p6[1] = S1;
      p6[2] = S2;
    }
  } else {
    W[2] = V3z + W[2];
    W[1] = V3y + W[1];
    W[0] = V3x + W[0];
    ((UFO*)this)->func3daa0((float)sqrt((double)(W[0] * W[0] + (W[1] * W[1] + W[2] * W[2]))));
    Fun_c3be70(W);
    flag624 = 1;
  }

  // Target selection and final dispatch.
  int target = FUN_0102bc90(this, (p3 >> 12) & 1u, 0);
  if (i714 == 2 && target == 0) {
    target = PickCombatTarget(this);
  }
  unsigned char* u80b = reinterpret_cast<unsigned char*>(&uStack_80);
  if (u80b[3] != 0 && target == 0) {
    void* p = reinterpret_cast<cSpace*>((void*)((Behaviour_s00c3_8b80*)(heldObject))->GetService());
    if (p != 0) {
      int r = reinterpret_cast<FnIArg>(VT(p)[0xc / 4])(p, 0xee9b2232u);
      if (r != 0) {
        target = (int)::GetBestCityTarget((::cTribe*)r, 0);
      }
    }
  }
  void* sub = &sub508;
  reinterpret_cast<FnV1>(VT(sub)[0x50 / 4])(sub, target);
  return true;
}
}  // namespace SP

static __forceinline cSPVector3 FacingOffset(const cSPVector3& facing, float radius)
{
    const cSPVector3 offset = Scaled(facing, radius);
    return cSPVector3(offset.x, offset.y, offset.z);
}

// @ 0x00dc2720
namespace SP {
bool UFO_FOLLOW_AVATAR_Tick(cSpatialObject_s00dc_2720* self, cSpatialObject_s00dc_2720* avatar, void* a3, int a4, int a5, UFO_FOLLOW_AVATAR_memory_block* mem, int a6, float dt)
{
    cSpatialObject_s00dc_2720* leader;
    switch ((int)SP::GetCurrentGameMode()) {
    case kGameCreature:
        leader = (cSpatialObject_s00dc_2720*)SP::NounManager()->GetAvatar();
        break;
    case kGameTribe: {
        cCommunity_s00dc_2720* tribe = (cCommunity_s00dc_2720*)SP::NounManager()->GetPlayerTribe();
        leader = tribe->GetLeader();
        if (!leader || leader->mbDeadB5e) {
            const eastl::vector_s00dc_2720<SpatialObjectPtr>* members = tribe->GetMembers();
            for (SpatialObjectPtr *it = members->mpBegin, *end = members->mpEnd; it != end; ++it) {
                cSpatialObject_s00dc_2720* candidate = it->Get();
                if (((SP::cSPCreatureBase*)candidate)->IsAdult() && candidate != leader && !candidate->mbDeadB5e) {
                    leader = candidate;
                    break;
                }
            }
        }
        break;
    }
    default:
        return false;
    }

    if (!leader || !leader->mbValid135)
        return false;
    cLocomotion* loco = &leader->mLoco;
    if (IsSame(loco->GetPosition(), (const cSPVector3&)g_originThread))
        return false;
    if (!self->mbEnabled74c)
        return true;
    if (mem->mbDone) {
        ((Stimuli*)&((cBehaviorEnv*)self->mpEnv)->mStimuli)->ClearAll(2, 0);
        return false;
    }

    mem->mMovementTimer -= dt;
    if (mem->mMovementTimer < 0.0f) {

    cSPDramaManager* drama = DramaManagerInstance();
    const bool bLowState = drama->GetState() <= 0;
    const SP::cPropertyList* tuning = (const SP::cPropertyList*)((SP::cSPDramaManager_s00d4_bc60*)drama)->GetActiveEventTuning(2);
    const float targetDistance = SP::GetPropertyFloat(tuning, kPropTargetDistance, 5.0f);
    SP::GetPropertyFloat(tuning, kPropUnused, 20.0f);
    const float wanderRadius = SP::GetPropertyFloat(tuning, kPropWanderRadius, 75.0f);
    const float planTime = SP::GetPropertyFloat(tuning, kPropPlanTime, 7.5f);
    const float speed = SP::GetPropertyFloat(tuning, kPropSpeed, 5.0f);
    const float searchRange = SP::GetPropertyFloat(tuning, kPropSearchRange, 50.0f);
    mem->mMovementTimer = planTime;

    cSPVector3 target((const cSPVector3&)g_originThread);
    switch (mem->mState) {
    case 0:
        target = loco->GetPosition();
        mem->mState = 1;
        break;
    case 1:
        Assign(target, Sum(FacingOffset(loco->GetFacing(), wanderRadius), loco->GetPosition()));
        mem->mState = 2;
        break;
    case 2:
        Assign(target, Sum(loco->GetPosition(), Scaled(((RandomVectorFn)&RandomDirection3)(), wanderRadius)));
        mem->mState = 3;
        break;
    case 3: {
        cCombatant_s00dc_2720* found = 0;
        if (!bLowState) {
            cCombatant_s00dc_2720* exclude = (cCombatant_s00dc_2720*)((SP::cSPCreatureBase*)leader)->GetTargetObject();
            const cSPVector3& pos = loco->GetPosition();
            const float rangeSq = speed * speed;
            {
                FixedVector<SpatialObjectPtr, 32> hits;
                // FUN_00d9a9c0 filters the nouns that FindObjects collects.
                if (((cSpatialQuery*)SP::GameViewManager())->FindObjects(pos, searchRange, &hits, 0, (void*)&::FUN_00d9a9c0, leader)) {
                    for (uint32_t i = 0, count = hits.size(); i < count; ++i) {
                        cSpatialObject_s00dc_2720* candidate = (cSpatialObject_s00dc_2720*)FUN_00ae66f0((VObj*)hits.mpBegin[i].Get());
                        if (candidate && !candidate->mbDeadB5e) {
                            cLocomotion* candidateLoco = &candidate->mLoco;
                            if (candidateLoco->TestGround() && !candidateLoco->IsFlying() && !((C_s00c0_bd70*)candidate)->Flag388()
                                && &candidate->mCombatant5a8 != exclude && leader->mpSpecies != candidate->mpSpecies
                                && candidate->GetTypeHash() == kCreatureAnimalNoun && candidate->mpGameData->mTreeId != kUFOFollowTree
                                && LengthSquaredXZY(Difference(candidateLoco->GetPosition(), pos)) >= rangeSq)
                                found = &candidate->mCombatant5a8;
                        }
                    }
                }
            }
            if (found) {
                ((Stimuli*)&((cBehaviorEnv*)self->mpEnv)->mStimuli)->Add(1, 0, g_floatMax, (StimulusTarget*)found->GetOwnerNoun());
                return false;
            }
        }
        Assign(target, Sum(Scaled(((RandomVectorFn)&RandomDirection3)(), wanderRadius), loco->GetPosition()));
        break;
    }
    }

    if (target != *(const RwVector3*)&g_originThread) {
        const cSPVector3 position = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(target);
        const float distance = sqrtf(LengthSquared(position));
        if (bLowState) {
            ((UFO*)self)->func3daa0(targetDistance * 10.0f + distance);
            mem->mbDone = true;
            mem->mMovementTimer = planTime * 3.0f;
        } else
            ((UFO*)self)->func3daa0(distance + targetDistance);
        self->SetTargetPosition((const Vec3&)position);
        self->mbDirty624 = true;
    }
    }
    return true;
}
}  // namespace SP
