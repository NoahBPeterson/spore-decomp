// src/game/SPGonzago/SPPosseSimulator.cpp -- migrated from slice(s) s00d53b50, s00d52e90, s00d522c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPosseSimulator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_147b7ec[];
extern "C" char g_147b810[];
void* gPosseSimulatorInstance;                  // the singleton cPosseSimulator, null until created

#include "game/types.h"
#include "SP/cVarListSerializer.h"
#include "EA/IO/StreamAdapter.h"
#include <math.h>
#include <float.h>
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "cSPVector3.h"
#include "SP/cPollinator.h"
#include "SP/cSPCreatureBase.h"
#include "eastl/string.h"
#define STANDIN_POSSE
#include "SPGonzago/StandInCallees.h"
#include "SP/GonzagoSystems.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct RefObj4;
struct cTurret_s00bc_e480 {  // defined in SPGonzago/SmallFunctions.cpp
    void FaceAtTarget(RefObj4*);  // 0x00bce480
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
void ProjectToSurface(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00d99e20
namespace SP { class cSPCreatureAnimal; }
void operator delete[](void*);  // 0x00f47380
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }

// unnamed retail callees and globals (address in the comment)
// real spellings of the callees below (their defining files use these names)
struct cCreatureList;
static const float g_145c4ac = 4e-45f;
namespace SP { cGameNounManager* NounManager(); }  // 0x00b3d300, defined in SPGonzagoAccessor.cpp

// ---- items of slice s00d522c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef char (__cdecl* Cmp)(int, int);
// ---- items of slice s00d522c0 end

// ---- items of slice s00d52e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cGonzagoSimulator_s00b20000 {  // defined in SPGonzago/SPGonzagoSimulator.cpp
    cGonzagoSimulator_s00b20000();  // 0x00b5b6c0
};
}
namespace mig_s00b90480 {  // defined in SPGonzago/_at_00b90000.cpp
void FUN_00b909f0(int*, int*, char (*)(int, int));                // 0x00b909f0
int* FUN_00b90bd0(int*, int*, int*, char (*)(int, int));          // 0x00b90bd0
}
struct RefObj;
void __cdecl FUN_00bbf130(RefObj**, RefObj**, RefObj**, bool (__cdecl*)(void*, void*));  // 0x00bbf130
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    char pad[0x1674]; void* field; void* FUN_00c04590();  // 0x00c04590
};
struct Property {
    uint8_t pad_00[0x12];
    uint16_t type12;
};
struct PropList {
    virtual void v00();
    virtual void Release();                                   // +0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property** out);    // +0x24
};
struct PropListPtr {
    PropList* mp;
    PropListPtr() : mp(0) {}
    PropList** put() {
        if (mp) {
            PropList* old = mp;
            mp = 0;
            old->Release();
        }
        return &mp;
    }
    void reset() {
        PropList* old = mp;
        if (old) {
            old->Release();
        }
    }
};
struct PropMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, PropList** out); // +0x2c
};
static __forceinline void PropGetUInt32(PropList* pl, uint32_t id, uint32_t& out) {
    if (pl) {
        Property* p;
        if (pl->GetProperty(id, &p) && p->type12 == 0xa) {
            out = *((EA::Variant*)p)->GetUint32();
        }
    }
}
static __forceinline void PropGetFloat(PropList* pl, uint32_t id, float& out) {
    if (pl) {
        Property* p;
        if (pl->GetProperty(id, &p) && p->type12 == 0xd) {
            out = *((EA::Variant*)p)->GetFloat();
        }
    }
}
struct RefObj { virtual void dummy(); virtual void Release(); };
struct AutoRefCount {
    RefObj* mp;
    void operator=(RefObj* r) {
        RefObj* old = mp;
        mp = r;
        if (old) {
            old->Release();
        }
    }
};
struct Slot { AutoRefCount occupant; };
struct SlotVec {                           // the vector at PosseSim+0x20
    Slot** mpBegin;                        // +0x00
    Slot** mpEnd;                          // +0x04
    Slot** mpCapacity;                     // +0x08
};
class PosseSim {
public:
    int      pad_00[4];                // +0x00..0x0f
    uint32_t mField10;                 // +0x10
    float    mField14;                 // +0x14
    int      mnMaxPosseSize;           // +0x18
    int      mnUncountedMembers;       // +0x1c, members that take no posse slot
    Slot**   mpBegin;                  // +0x20
    Slot**   mpEnd;                    // +0x24
    Slot**   mpCapacity;               // +0x28
    int pad_2c[3];                     // +0x2c..0x37
    int pad_38[8];                     // +0x38..0x57
    void removeSlot(RefObj* p);
    void InitPosse();
    void ReloadTuning();
    void* Dtor(unsigned int flags);
    void Shutdown();
    PosseSim* Init();
    void OnTick(int arg1, int arg2);
    void RemovePosseMember(SP::cSPCreatureAnimal* pMember, bool bKilled, bool bKeepCargo);
    bool AddPosseMember(SP::cSPCreatureAnimal* pMember);      // 0x00d54330
};
typedef char PosseSimSizeCheck[sizeof(PosseSim) == 0x58 ? 1 : -1];
void* operator new(unsigned int, const char*, int = 0, int = 0, int = 0, int = 0);
class Inst {
public:
    void slot();          // vtable slot 7 (offset 0x1c)
};
// ---- items of slice s00d52e90 end

// ---- items of slice s00d53b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gPlanetMode;                             // 0x01654c10
extern const float kRingRadius;                      // 0x01583d24
extern "C" const float kOffsetBase;                      // 0x01582e04
#define PV(n) virtual void pv##n();
typedef Vector3 Vector3;
struct NounSub {                                     // polymorphic member at Noun+0xc0
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
    virtual const Vector3* GetPosition();               // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual void GetDirection(Vector3* out);            // +0x5c
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                       // +0x74
};
struct Noun {
    virtual void AddRef();                           // +0
    virtual void Release();                          // +4
    char pad[0xc0 - 4];
    NounSub mSub;                                    // +0xc0
};
struct Entry {
    EA::AutoRefCount<Noun> mpNoun;                   // +0
    float mAngle;                                    // +4
    float mScore;                                    // +8
};
struct PlanetModelT {
    Vector3* Project(Vector3* out, const Vector3* in);   // 0x00b816f0 (ret 8)
    Vector3 Project(const Vector3& in);                  // 0x00b816f0: the same function, returning by value
};
struct cCreatureHungerView {
};
extern const float kPosseHungerClamp;                // 0x01687a00
typedef char (__cdecl* Cmp_s00d5_3b50)(Entry*, Entry*);
extern "C" int __cdecl FUN_00d52c90(int, int);                        // 0x00d52c90
void introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int));    // 0x00d53940 (cdecl)
static __forceinline void insertion_sort(Entry** first, Entry** last, Cmp_s00d5_3b50 pred)
{
    mig_s00b90480::FUN_00b909f0((int*)first, (int*)last, (char (*)(int, int))pred);
}
static inline int Log2(int n) { int k = 0; while (n) { n >>= 1; ++k; } return k; }
static __forceinline void SortEntries(Entry** first, Entry** last, Cmp_s00d5_3b50 cmp)
{
    if (first != last) {
        int lg = Log2(last - first);
        introsort((void**)first, (void**)last, lg * 2 - 2, (char (__cdecl*)(int, int))cmp);
        if (last - first > 28) {
            insertion_sort(first, first + 28, cmp);
            for (Entry** current = first + 28; current != last; ++current) {       // unguarded insertion sort
                Entry* const value = *current;
                Entry** hole = current;
                Entry** previous = current;
                for (--previous; ((int (__cdecl*)(int, int))cmp)((int)value, (int)*previous); --hole, --previous)
                    *hole = *previous;
                *hole = value;
            }
        } else {
            insertion_sort(first, last, cmp);
        }
    }
}
static inline void RotateAxis(Vector3* u, const Vector3& n, float angle, const Vector3& v)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    float qx = s * n.x;
    float qy = n.y * s;
    float qz = n.z * s;
    u->x = (((qy * qx) - (c * qz)) * v.y + ((c * qy) + (qz * qx)) * v.z) * 2.0f
           + (1.0f - (qy * qy + qz * qz) * 2.0f) * v.x;
    u->y = (((qz * qy) - (c * qx)) * v.z + ((c * qz) + (qy * qx)) * v.x) * 2.0f
           + (1.0f - (qz * qz + qx * qx) * 2.0f) * v.y;
    u->z = (((qz * qx) - (c * qy)) * v.x + ((c * qx) + (qz * qy)) * v.y) * 2.0f
           + (1.0f - (qy * qy + qx * qx) * 2.0f) * v.z;
}
static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3 Sum(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline cSPVector3 Scaled(const Vector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline float SquaredLength(const Vector3& v)
{
    return (v.z * v.z + v.y * v.y) + v.x * v.x;
}
static __forceinline Vector3 Normalized(const Vector3& v)
{
    return Scaled(v, 1.0f / (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)));
}
static __forceinline Vector3 Normalized(const Vector3& v, float squaredLength)
{
    return Scaled(v, 1.0f / (float)sqrt((double)(squaredLength + 1e-8f)));
}
struct RotationQuaternion {
    float x, y, z, w;
    RotationQuaternion(const Vector3& v, float scalar) { y = v.y; z = v.z; x = v.x; w = scalar; }
};
static __forceinline RotationQuaternion QuaternionFromAxisAngle(const Vector3& axis, const float& angle)
{
    const float s = (float)sin(angle * 0.5);
    const float c = (float)cos(angle * 0.5);
    return RotationQuaternion(Scaled(axis, s), c);
}
static __forceinline Vector3 Rotate(const RotationQuaternion& q, const Vector3& v)
{
    const float xx = q.x * q.x;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    float zz = q.z;                                  // named before yy, finished after it: orders yy + zz as retail's
    const float yy = q.y * q.y;
    zz *= q.z;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    Vector3 r;
    r.x = ((xy - wz) * v.y + (wy + xz) * v.z) * 2.0f + (1.0f - (yy + zz) * 2.0f) * v.x;
    r.y = ((yz - wx) * v.z + (wz + xy) * v.x) * 2.0f + (1.0f - (zz + xx) * 2.0f) * v.y;
    r.z = ((xz - wy) * v.x + (wx + yz) * v.y) * 2.0f + (1.0f - (yy + xx) * 2.0f) * v.z;
    return r;
}
static __forceinline Vector3 RotateAxis(const Vector3& n, const float& angle, const Vector3& v)
{
    return Rotate(QuaternionFromAxisAngle(n, angle), v);
}
class cRingPlacer {
public:
    char pad00[0x20];
    Entry** mpBegin;                                 // +0x20
    Entry** mpEnd;                                   // +0x24

    Entry* Place(Noun* target, Vector3* outPos);
};
namespace SP {
struct SPObject
{
    PV(0) PV(1)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
};
}
namespace SP {
struct TurretTransform
{
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetTranslation();                // +0x2c
};
}
namespace SP {
struct WeaponEffectSlot
{
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual void Stop(int bImmediate);                      // +0x50
};
}
namespace SP {
struct cTurret_s00d5_3b50
{
    PV(0)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
    char              pad0c[0x120 - 4];
    TurretTransform   mTransform;                           // +0x120
    char              pad124[0x588 - 0x124];
    WeaponEffectSlot  mEffect;                              // +0x588
};
}
namespace SP {
struct cBehaviorSpaceTurret
{
    char     pad00[0xc0];
    void*    mpTarget;                                      // +0xc0
    uint32_t mPadC4;
    int      mSdrBeamLifetime;                              // +0xc8
    uint32_t mPadCC;
    uint64_t mWeaponTimerMS;                                // +0xd0
    char     padD8[0x120 - 0xd8];
    TurretTransform mTransform;                             // +0x120

    void UpdateWeaponData();                                // 0x00d547e0
    void UpdateAirRaidSiren();                              // 0x00d54940
};
}
namespace SP {
bool __cdecl UpdateAirRaidSiren(cBehaviorSpaceTurret* pTurret);   // 0x00d54940
}
namespace SP {
}
// ---- items of slice s00d53b50 end

// @ 0x00d52c80
const char* __stdcall FUN_00d52c80(int)
{
    return "P";
}

// @ 0x00d52c90
extern "C" int __cdecl FUN_00d52c90(int a, int b)
{
    return *(float*)(b + 8) > *(float*)(a + 8);
}

// @ 0x00d52cb0
extern "C" void __cdecl FUN_00d52cb0(int* arr, int start, int hole, int value, Cmp cmp) throw(...)
{
    for (int parent = (hole - 1) >> 1; (hole > start) && cmp(arr[parent], value); parent = (hole - 1) >> 1) {
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = value;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

// stream interface used by the serializers below (slots as retail calls them)
struct PsIo;
struct PsSub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual PsIo* GetIO();  // +0x18
};
struct PsStream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual void EndRecord();  // +0x1c
    virtual PsSub* GetSub();   // +0x20
};
extern "C" char g_1583d30[];  // serializer field list for the posse simulator

struct il2c_vc0_s00d52d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d52d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01583d30[];
// @ 0x00d52d80
void __fastcall F52d80(void* self, int, int* stream)
{
    int v_l2580[645];
    int t1008 = (int)((il2c_vc0_s00d52d80*)stream)->s8();
    int t1012 = t1008;
    il2c_vc1_s00d52d80* __restrict rq1 = (il2c_vc1_s00d52d80*)t1008;
    int v_l2584 = 1893452269;
    int t1014 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1014, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)((int)self + (-8)), (SP::cDataSerializerGeneric *)g_01583d30, 27790630);
    ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x00d52df0
int __fastcall GetNumPosseMembers(void* self)
{
    void* m = SP::NounManager();
    int* v = (int*)((cGameNounManager_s00b1_f9c0*)m)->GetItemID();
    return ((v[1] - v[0]) >> 2) - *(int*)((char*)self + 0x1c);
}

// @ 0x00d52e10
int __fastcall GetMaxPosseMembers(void* self)
{
    int result = 0;
    void* m = SP::NounManager();
    int r = (int)((SP::cGameNounManager*)m)->GetAvatar();
    if (r != 0) {
        int* p = (int*)((char*)self + 0x18);
        if (*(unsigned int*)((char*)self + 0x18) > 3)
            p = (int*)&g_145c4ac;
        result = *p;
    }
    return result;
}

struct PsNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void SetFlag(int arg);   // +0xe8
};
struct PsLinkObj { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Notify(int flag);   // +0x2c
};
struct PsNounLink { char _pad[0x5a8]; PsLinkObj link; };
// @ 0x00d52e40
void __fastcall FUN_00d52e40(void* self, int, int arg)
{
    int* v = (int*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    for (PsNoun** p = (PsNoun**)v[0], **e = (PsNoun**)v[1]; p != e; ++p) {
        PsNoun* noun = *p;
        noun->SetFlag(arg);
        ((PsNounLink*)noun)->link.Notify(1);
    }
}

// ---- items for cPosseSimulator::OnEvent (0x00d52e90)
class cCombatant;
class cSPCreatureBase;
class cCreatureBase;
struct cStimulusContext;
class Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
public:
    void* ApplyCombatTarget();           // 0x00c0ee90, the avatar's target when it is an animal
    uint32_t FindFirstValid();           // 0x00c0f780, the first filled ability slot
    cCombatant* GetAt(uint32_t nIndex);  // 0x00c0f8a0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    char e8d0(int otherAddr, int relationKind);  // 0x00c0e8d0
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    void C0bf10(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, char k);  // 0x00c0bf10
};
struct SpeciesDB {  // defined in SPBake/SPEditorSpeciesManager.cpp
    uint32_t FindField8(int id);  // 0x004d46d0
};
cSPCreatureBase* WatchMemoryBlock(cStimulusContext* pContext);     // 0x00d999d0, the animal of a stimulus
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext);  // 0x00d99a10, the combatant of a stimulus
bool FUN_00d7d160(cCreatureBase* pCreature);                       // 0x00d7d160, the creature may join a fight

typedef eastl::vector<EA::AutoRefCount<SP::cSPCreatureAnimal>, eastl::sp_vector_allocator> PosseMemberVector;
enum { kPosseScenarioMode = 0x1654c10 };

struct PosseAbility {
    int mUnused00[2];
    int mnAbilityID;                                      // +0x08
};
struct PosseActor {                                       // the primary vtable of a creature or combatant's owner
#define V4(a, b, c, d) virtual void a(); virtual void b(); virtual void c(); virtual void d();
    V4(v00, v01, v02, v03) V4(v04, v05, v06, v07) V4(v08, v09, v10, v11) V4(v12, v13, v14, v15)
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual uint32_t GetPoliticalID();                    // +0x4c
    V4(v20, v21, v22, v23) V4(v24, v25, v26, v27) V4(v28, v29, v30, v31) V4(v32, v33, v34, v35)
    V4(v36, v37, v38, v39) V4(v40, v41, v42, v43)
    virtual void v44();
    virtual PosseAbility* GetAbility(int nIndex);         // +0xb4
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual bool IsUnavailable();                         // +0xd0
};
struct PosseTarget {                                      // the vtable of SP::cCombatant
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual PosseActor* GetOwner();                       // +0x0c
};
struct PosseSlotNoun {
    V4(v00, v01, v02, v03) V4(v04, v05, v06, v07)
    virtual uint32_t GetNounID();                         // +0x20
};
struct PosseSlotObject {
    V4(v00, v01, v02, v03) V4(v04, v05, v06, v07) V4(v08, v09, v10, v11) V4(v12, v13, v14, v15)
    V4(v16, v17, v18, v19) V4(v20, v21, v22, v23) V4(v24, v25, v26, v27) V4(v28, v29, v30, v31)
    V4(v32, v33, v34, v35) V4(v36, v37, v38, v39) V4(v40, v41, v42, v43)
    virtual void v44(); virtual void v45();
    virtual PosseSlotNoun* QueryInterface(uint32_t nID);      // +0xb8
#undef V4
};

struct PosseBehaviorData {                                 // SP::cBehaviorTreeData as retail lays it out
    void* mpBehaviorTree;                                 // +0x000
    int mUnused004;
    Stimuli mStimuli;                                     // +0x008
    int mUnused1d0[2];
    uint32_t mnBehaviorID;                                // +0x1d8
};

// What the avatar did, as the bit its behavior tree raises.
const uint64_t kStimulusCalled = 0x1;
const uint64_t kStimulusFight = 0x10;
const uint64_t kStimulusAttacked = 0x400;
const uint64_t kStimulusSocialize = 0x10000;
const uint64_t kStimulusTakeObject = 0x20000;
const uint64_t kStimulusSummoned = 0x40000;
const uint64_t kStimulusUseAbility = 0x1000000000;
const uint64_t kStimulusUseSlot = 0x4000000000000;
const uint64_t kStimulusFollowAvatar = 0x20000000;

extern const float kStimulusForever;                      // 0x0147b7c8, a stimulus that never times out

struct PosseMemberActor : SP::cSPCreatureAnimal {
    __forceinline Stimulus* AddStimulus(uint64_t nStimulus, float fDuration, int nParam, int nParam2, void* pTarget)
    {
        typedef Stimulus* (C_s00c0_bd70::*Add)(int, int, int, int, float, int, int, int, int, int, char);
        return (((C_s00c0_bd70*)this)->*reinterpret_cast<Add>(&C_s00c0_bd70::C0bf10))((int)nStimulus,
            (int)(nStimulus >> 32), 0x20030030, 0x40040000, fDuration, 0x100000, 0, nParam, nParam2, (int)pTarget, 0);
    }
    __forceinline bool IsFriendlyTowards(void* pOther) { return ((CCM_s00c0_ddb0*)this)->e8d0((int)pOther, 6) != 0; }
    __forceinline Stimulus* FindStimulus(uint64_t nStimulus)
    {
        return (Stimulus*)((PosseBehaviorData*)mpBehaviorTreeData)->mStimuli.Find((uint32_t)nStimulus, (uint32_t)(nStimulus >> 32));
    }
    __forceinline bool CanFight() { return FUN_00d7d160((cCreatureBase*)this); }
    __forceinline PosseBehaviorData* GetBehavior() { return (PosseBehaviorData*)mpBehaviorTreeData; }
    __forceinline PosseActor* AsActor() { return (PosseActor*)this; }
};
// Sends a posse member after the avatar's enemy, unless both obey the same side.
static __forceinline void AttackCombatant(PosseMemberActor* pMember, PosseMemberActor* pAvatar, SP::cCombatant* pCombatant)
{
    if (pCombatant != 0 && pCombatant->GetDamageState() != 2
        && ((PosseTarget*)pCombatant)->GetOwner()->GetPoliticalID() != pAvatar->AsActor()->GetPoliticalID()
        && pMember->CanFight())
        ((C_s00c0_bd70*)pMember)->C0bf10((int)kStimulusFight, 0, 0x20030030, 0x40040000, kStimulusForever, 0x100000, 0, 0, 0,
            (int)((PosseTarget*)pCombatant)->GetOwner(), 0);
}

struct cPosseSimulator {
    void OnEvent(uint64_t nStimulus);
};

// @ 0x00d52e90
void cPosseSimulator::OnEvent(uint64_t nStimulus)
{
    PosseMemberActor* pAvatar = (PosseMemberActor*)SP::NounManager()->GetAvatar();
    void* pAnimal = ((Simulator_cCreatureBase*)pAvatar)->ApplyCombatTarget();
    Stimulus* pStimulus = pAvatar->FindStimulus(nStimulus);
    const PosseMemberVector& members = *(const PosseMemberVector*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* it = members.mpBegin;
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* const end = members.mpEnd;
    for (; it != end; ++it) {
        PosseMemberActor* pMember = (PosseMemberActor*)it->mpObject;
        switch (nStimulus) {
        case kStimulusFight:
            if (SP::GetCurrentGameMode() == kPosseScenarioMode) {
                AttackCombatant(pMember, pAvatar, pAvatar->GetTargetObject());
            } else {
                if (pAnimal != 0 && !pMember->IsFriendlyTowards(pAnimal) && pMember->CanFight())
                    pMember->AddStimulus(kStimulusFight, kStimulusForever, 0, 0, pAnimal);
            }
            break;
        case kStimulusAttacked:
            if (SP::GetCurrentGameMode() == kPosseScenarioMode) {
                AttackCombatant(pMember, pAvatar, (SP::cCombatant*)GetStimulusCreature((cStimulusContext*)pStimulus));
            } else {
                SP::cSPCreatureBase* pAttacker = (SP::cSPCreatureBase*)WatchMemoryBlock((cStimulusContext*)pStimulus);
                if (pAttacker != 0 && !pAttacker->mbDead && !pMember->IsFriendlyTowards(pAttacker) && pMember->CanFight())
                    pMember->AddStimulus(kStimulusFight, kStimulusForever, 0, 0, pAttacker);
            }
            break;
        case kStimulusSocialize:
            if (pAnimal != 0 && !((PosseActor*)pAnimal)->IsUnavailable() && pAnimal != pMember
                && pMember->GetBehavior()->mnBehaviorID != 0x941bd4bf)
                pMember->AddStimulus(kStimulusSocialize, kStimulusForever, 0, 0, pAnimal);
            break;
        case kStimulusTakeObject:
            pMember->AddStimulus(kStimulusTakeObject, kStimulusForever, 0, 0, const_cast<StimulusTarget*&>(pStimulus->object));
            break;
        case kStimulusUseSlot: {
            PosseSlotObject* pObject = (PosseSlotObject*)((Simulator_cCreatureBase*)pMember)->GetAt(
                ((Simulator_cCreatureBase*)pMember)->FindFirstValid());
            if (pObject != 0) {
                PosseSlotNoun* pNoun = pObject->QueryInterface(0x17f243b);
                if (pNoun != 0 && (pNoun->GetNounID() == 0x2a8fb3f || pNoun->GetNounID() == 0x3a2511e)) {
                    Stimulus* pAdded = pMember->AddStimulus(kStimulusUseSlot, kStimulusForever, 0, 0, 0);
                    if (pAdded != 0)
                        pAdded->pad0c[0] = pStimulus->pad0c[0];
                }
            }
            break;
        }
        case kStimulusUseAbility: {
            int nAbility = pStimulus->pad0c[0];
            if (nAbility != -1) {
                int nIndex = ((SpeciesDB*)pMember->mProfile)->FindField8(pAvatar->AsActor()->GetAbility(nAbility)->mnAbilityID);
                if (nIndex != -1)
                    pMember->AddStimulus(kStimulusUseAbility, kStimulusForever, nIndex, 0, 0);
            } else {
                pMember->AddStimulus(kStimulusUseAbility, kStimulusForever, -1, 0, 0);
            }
            break;
        }
        case kStimulusCalled:
        case kStimulusSummoned:
            pMember->AddStimulus(kStimulusFollowAvatar, 10.0f, 0, 0, 0);
            break;
        }
    }
}
extern const float kStimulusForever = FLT_MAX;

// @ 0x00d53330
void PosseSim::removeSlot(RefObj* p)
{    unsigned int n = (unsigned int)(mpEnd - mpBegin);
    for (unsigned int i = 0; i < n; ++i) {
        Slot* s = mpBegin[i];
        if (s->occupant.mp == p) {
            _ReadWriteBarrier();
            RefObj* old = s->occupant.mp;
            if (old) {
                s->occupant.mp = 0;
                old->Release();
            }
        }
    }}

// @ 0x00d533c0
void PosseSim::ReloadTuning()
{
    PropListPtr propList;
    PropMgr* pm = (PropMgr*)SP::PropertyManager();
    if (pm->GetPropertyList(0x48f5d7cd, 0xad56080c, propList.put())) {
        PropGetUInt32(propList.mp, 0xab7b367e, mField10);
        mField10 *= 1000;
        PropGetFloat(propList.mp, 0xc5c4b2df, mField14);
    }
    propList.reset();
}

// ---- items for PosseSim::RemovePosseMember (0x00d53490)
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct PosseHerdView {
    char mPad000[0x192];
    bool mbTakesNoSlot;                                   // +0x192
};
struct PosseCreature : SP::cSPCreatureAnimal {            // retail methods the dev header has no address for
    __forceinline PosseHerdView* GetHerd() { return (PosseHerdView*)((COps_s00c0_4590*)this)->FUN_00c04590(); }
    void UpdatePosition();                                // 0x00c02e80
    void UpdateBehavior();                                // 0x00c042e0
    void Tick();                                          // 0x00c06f70
    bool IsPosseGuest() const { return mUnknown_0xe40_0x3c[0x28] != 0; }   // +0xe68
};
void __cdecl FUN_00c0d3a0(SP::cSPCreatureAnimal* pCreature);   // 0x00c0d3a0, one behavior tree update
struct cCreatureDisplayStrategyB_s00d2aec0 { void RemoveUIForPosseMember(void *pMember); };   // 0x00d2b8f0
struct PosseKillInfo {                                    // cKillInfo of SPCreatureModeStrategy.cpp
    SP::cSPCreatureAnimal* mpVictim;                      // +0x00
    SP::cSPCreatureAnimal* mpAttacker;                    // +0x04
    int mField08;                                         // +0x08
    int mUnused0c[3];                                     // +0x0c, retail reserves 0x18 bytes
};
struct cKillInfo;
class cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
public:
    void OnCreatureEvent(unsigned int id, cKillInfo* pInfo);   // 0x00d39360
};
namespace SP {
struct cTelemetryItem_s00d3_9670;
class cCreatureModeStrategy_s00d3_9670 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
public:
    cTelemetryItem_s00d3_9670* AddStat(unsigned int kind, unsigned int sub);    // 0x00d39670
};
}
struct PosseModeStrategy {
    char mPad00[0x68];
    cCreatureDisplayStrategyB_s00d2aec0* mpDisplay;                      // +0x68
};
extern "C" PosseModeStrategy* CreatureModeStrategy() throw(...);   // 0x00d38840
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
static inline cCreatureDisplayStrategyB_s00d2aec0*& CreatureDisplayStrategy() { return CreatureModeStrategy()->mpDisplay; }
struct PosseScenarioPlayMode {
    unsigned int ByIndex(unsigned int id);                // 0x00f19840, political id of a scenario class
    void RemoveByType(SP::cSPCreatureAnimal* pMember);    // 0x00f1b590
};
namespace mrc_s00f0ea20 {
class cSPUISpace {
public:
    void RemovePosseUIForUFO(void *pMember);   // 0x00f0ef40
    void AddRestrictedItem(void* pItem);       // 0x00f0f0a0
};
}
struct PosseSpaceGame {
    char mPad00[0x6c];
    mrc_s00f0ea20::cSPUISpace* mpUISpace;               // +0x6c
    char mPad70[0x78 - 0x70];
    PosseScenarioPlayMode* mpScenarioPlayMode;            // +0x78
    char mPad7c[0xcc - 0x7c];
    int mMode;                                            // +0xcc
};
extern "C" PosseSpaceGame* g_16c7aa4;

// @ 0x00d53490
void PosseSim::RemovePosseMember(SP::cSPCreatureAnimal* pMember, bool bKilled, bool bKeepCargo)
{
    const PosseMemberVector& members = *(const PosseMemberVector*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    if (!pMember) {
        if (members.empty())
            return;
        pMember = members[SP::sMathRandom.RandomUint32Uniform(members.size() - 1)];
        if (!pMember)
            return;
    }
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* const end = members.mpEnd;
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* it = members.mpBegin;
    while (it != end && *it != pMember)
        ++it;
    if (it == members.mpEnd)
        return;

    PosseCreature* pCreature = static_cast<PosseCreature*>(pMember);
    bool bTakesNoSlot = (pCreature->GetHerd() && pCreature->GetHerd()->mbTakesNoSlot) || pCreature->IsPosseGuest();
    if (bTakesNoSlot)
        --mnUncountedMembers;
    removeSlot((RefObj*)pMember);
    if (!bTakesNoSlot) {
        if (CreatureDisplayStrategy())
            CreatureDisplayStrategy()->RemoveUIForPosseMember(pMember);
    }
    SP::NounManager()->ErasePosseMember(pMember);
    SP::NounManager()->GetAvatar();
    if (!pMember->mbDead) {
        FUN_00c0d3a0(pMember);
        pCreature->UpdateBehavior();
    }
    pCreature->UpdatePosition();

    if (SP::GetCurrentGameMode() == kPosseScenarioMode) {
        if (g_16c7aa4->mMode != 2)
            return;
        if (!bKeepCargo) {
            PosseScenarioPlayMode* pPlayMode = g_16c7aa4->mpScenarioPlayMode;
            if (pPlayMode) {
                if (pMember->mRetailId1c != -1) {
                    pCreature->Tick();
                    pMember->SetPoliticalID(pPlayMode->ByIndex(pMember->mRetailId1c));
                }
                if (!bTakesNoSlot)
                    pPlayMode->RemoveByType(pMember);
            }
        }
        mrc_s00f0ea20::cSPUISpace* pUISpace = g_16c7aa4->mpUISpace;
        if (pUISpace)
            pUISpace->RemovePosseUIForUFO(pMember);
    } else if (bKilled && !bTakesNoSlot && pMember->mbDead) {
        ((SP::cCreatureModeStrategy_s00d3_9670*)CreatureModeStrategy())->AddStat(0x472d927, 0);
        PosseKillInfo info;
        info.mpVictim = SP::NounManager()->GetAvatar();
        info.mpAttacker = pMember;
        info.mField08 = 0;
        PosseModeStrategy* pStrategy = (PosseModeStrategy*)SP::g_CreatureModeStrategy;
        ((cCreatureModeStrategy_s00d3_9360*)pStrategy)->OnCreatureEvent(0x60b4124, (cKillInfo*)&info);
    }
}

// @ 0x00d536d0
void* PosseSim::Dtor(unsigned int flags)
{
    PosseSim* self = this;
    *(void**)self = (void*)g_147b810;
    *(void**)((char*)self + 8) = (void*)g_147b7ec;
    gPosseSimulatorInstance = 0;
    Slot** e = *(Slot***)((char*)self + 0x20);
    if (e != 0 && e[-1] != 0) {
        operator delete[](e);
    }
    *(void**)((char*)self + 8) = (void*)g_13eb938;
    *(void**)self = (void*)g_13ec458;
    if (flags & 1) {
        operator delete[](self);
    }
    return self;
}

// @ 0x00d53730
void PosseSim::Shutdown()
{    SP::NounManager()->ClearPosseMembers();
    while (mpBegin != mpEnd) {
        Slot* s = *(mpEnd - 1);
        if (s->occupant.mp) {
            s->occupant = (RefObj*)0;
        }
        _ReadWriteBarrier();
        if (s->occupant.mp) {
            s->occupant.mp->Release();
        }
        operator delete[](s);
        mpEnd -= 1;
    }}

// ---- items for PosseSim::OnTick (0x00d53790)
struct PosseNoun;
struct PosseNounList {                                  // object returned by the noun manager
    PosseNoun** mpBegin;                                // +0x00
    PosseNoun** mpEnd;                                  // +0x04
};
struct PosseNounInfo {
    char    mPad000[0x192];
    uint8_t mField192;                                  // +0x192
};
struct PosseNounB4C {
    void* mpField00;                                    // +0x00
    char  mPad04[4];
};
struct PosseNoun {
    char          mPad000[0x192];
    uint8_t       mField192;                            // +0x192
    char          mPad193[0xb4c - 0x193];
    PosseNounB4C* mpFieldB4c;                           // +0xb4c
    char          mPadB50[0xb58 - 0xb50];
    uint32_t      mFlagsB58;                            // +0xb58
    char          mPadB5C[0xb5e - 0xb5c];
    uint8_t       mDeadB5e;                             // +0xb5e
};
extern "C" int   gPosseTickKey;  // 0x01590888
extern int   gPosseGroupKey;
static const float gPosseEffectParam = 5.0f;
void          PosseSim_TouchMember(PosseNoun* noun);                        // cdecl
void          PosseSim_UpdateMember(PosseNoun* noun);                       // thiscall body
static __forceinline void* PosseSim_MemberReady(PosseNoun* noun) { return ((COps_s00c0_4590*)noun)->FUN_00c04590(); }
static __forceinline void* PosseSim_MemberLeaving(PosseNoun* noun) { return ((COps_s00c0_4590*)noun)->FUN_00c04590(); }
extern "C" void* __cdecl GetController_00675250() throw(...);                // 0x00675250
void          PosseSim_SetGroupFlag(void* group);                           // thiscall body
// ---- items for PosseSim::OnTick end

// @ 0x00d53790
void PosseSim::OnTick(int arg1, int arg2)
{
    (void)arg1; (void)arg2;
    PosseSim* self = this;
    PosseNounList* list = (PosseNounList*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    if (list->mpBegin != list->mpEnd) {
        PosseNoun** it = list->mpBegin;
        PosseNoun** end = list->mpEnd;
        while (it != end) {
            PosseNoun* noun = *it;
            noun->mFlagsB58 |= 0x100;
            if (noun->mDeadB5e != 0) {
                if (PosseSim_MemberLeaving(noun) == 0 ||
                    ((PosseNounInfo*)((COps_s00c0_4590*)noun)->FUN_00c04590())->mField192 == 0) {
                    ((void(__thiscall*)(void*, void*, int))PosseSim_SetGroupFlag)(
                        GetController_00675250(), (void*)0xfbf10c5eu, 1);
                }
                self->RemovePosseMember((SP::cSPCreatureAnimal*)noun, true, false);
                end = list->mpEnd;
            } else {
                if (noun->mpFieldB4c->mpField00 != (void*)&gPosseTickKey) {
                    PosseSim_TouchMember(noun);
                    ((void(__thiscall*)(PosseNoun*))PosseSim_UpdateMember)(noun);
                    if (PosseSim_MemberReady(noun) == 0 ||
                        ((PosseNounInfo*)((COps_s00c0_4590*)noun)->FUN_00c04590())->mField192 == 0) {
                        ((Stimuli*)((char*)noun->mpFieldB4c + 8))->Add(0, 0x20, gPosseEffectParam, 0);
                    }
                }
                ++it;
            }
        }
    }
}

// @ 0x00d53890
void** partition(void** first, void** last, int pivot, char (__cdecl* pred)(int, int))
{
    for (;;) {
        if (pred((int)*first, pivot)) {
            ++first;
            continue;
        }
        if (pred(pivot, (int)*--last)) {
            while (pred(pivot, (int)*--last))
                ;
        }
        if (first >= last)
            return first;
        void* tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

// @ 0x00d538f0
PosseSim* PosseSim::Init()
{
    PosseSim* self = this;
    ((SP::cGonzagoSimulator_s00b20000*)self)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();  // SP::cGonzagoSimulator::cGonzagoSimulator (0x00b5b6c0)
    *(void**)((char*)self + 0x18) = 0;
    *(void**)((char*)self + 0x1c) = 0;
    *(void**)self = (void*)g_147b810;
    *(void**)((char*)self + 8) = (void*)g_147b7ec;
    *(unsigned int*)((char*)self + 0x10) = 60000;
    *(float*)((char*)self + 0x14) = 20.0f;
    _ReadWriteBarrier();
    *(void**)((char*)self + 0x34) = 0;
    Slot** base = (Slot**)((char*)self + 0x38);
    self->mpBegin = base;
    self->mpEnd = base;
    self->mpCapacity = base + 8;
    gPosseSimulatorInstance = self;
    return self;
}

// @ 0x00d53940
void introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int))
{
    while (last - first > 28 && depth > 0) {
        void** cut = (void**)mig_s00b90480::FUN_00b90bd0((int*)first, (int*)(first + (last - first) / 2), (int*)(last - 1), pred);
        void** mid = partition(first, last, (int)*cut, pred);
        --depth;
        introsort(mid, last, depth, pred);
        last = mid;
    }
    if (depth == 0) {
        FUN_00bbf130((RefObj**)first, (RefObj**)last, (RefObj**)last, (bool (__cdecl*)(void*, void*))pred);
    }
}

// @ 0x00d539d0
void* PosseSim_Instance()
{    void* inst = gPosseSimulatorInstance;
    if (inst != 0) {
        return inst;
    }
    struct LocalInst {
        virtual void v0() {}
        virtual void v1() {}
        virtual void v2() {}
        virtual void v3() {}
        virtual void v4() {}
        virtual void v5() {}
        virtual void v6() {}
        virtual void slot() {}
    };
    PosseSim* raw = new ("Simulator/cPosseSimulator") PosseSim;
    PosseSim* inited = raw ? raw->Init() : 0;
    gPosseSimulatorInstance = inited;
    ((LocalInst*)inited)->slot();
    return gPosseSimulatorInstance;
}

// @ 0x00d53a80 ?InitPosse@PosseSim@@QAEXXZ
#include <new>
float g_1583d20 = 0.7853982f;                        // 0x01583d20
struct PosseSlotVector {
    Slot** mpBegin;
    Slot** mpEnd;
    Slot** mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    void reserve(unsigned int n) { ((V_00d01790*)this)->f(n); }
    __forceinline void push_back(Slot* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Slot*(value);
        else
            ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
    }
};
void PosseSim::InitPosse()
{
    struct cPosseSlot { RefObj* occupant; float angle; float diff; cPosseSlot(float a) : occupant(0), angle(a), diff(0.0f) {} };
    ReloadTuning();
    PosseSlotVector& slots = *(PosseSlotVector*)&mpBegin;
    if (slots.empty()) {
        slots.reserve(6);
        unsigned int i = 0;
        struct Range { float step; float start; } r;
        r.start = g_1583d20 * 1.5f;
        r.step = g_1583d20;
        for (; i < 6; ++i) {
            cPosseSlot* s = ::new (operator new[](0xc, "Simulator/cPosseSlot", 0, 0, 0, 0)) cPosseSlot((float)i * r.step + r.start);
            slots.push_back((Slot*)s);
        }
    }
}

// @ 0x00d53b50
Entry* cRingPlacer::Place(Noun* target, Vector3* outPos)
{
    Noun* const avatar = (Noun*)SP::NounManager()->GetAvatar();
    const Vector3 up(Normalized(*avatar->mSub.GetPosition()));
    Vector3 facing;
    avatar->mSub.GetDirection(&facing);
    // Naming the components here, y, z, x, orders the products of both rotations; no code comes from it.
    (void)facing.y;
    (void)facing.z;
    const float facingX = facing.x;
    (void)facingX;

    const Vector3 delta(Difference(*target->mSub.GetPosition(), *avatar->mSub.GetPosition()));
    const float distSq = SquaredLength(delta);
    const Vector3 toTarget(Normalized(delta, distSq));

    // Score every ring slot by how far its direction is from the target's, and find the slot the target has now.
    Entry* found = 0;
    Entry** end = mpEnd;
    for (Entry** it = mpBegin; it != end; ++it) {
        Entry* e = *it;
        const Vector3 dir(RotateAxis(up, e->mAngle, facing));
        e->mScore = (float)fabs(1.0f - ((toTarget.x * dir.x + toTarget.z * dir.z) + toTarget.y * dir.y));
        if (e->mpNoun.mpObject == target) found = e;
    }

    SortEntries(mpBegin, mpEnd, (Cmp_s00d5_3b50)FUN_00d52c90);

    const bool planet = ((char*)SP::GetCurrentGameMode() == &gPlanetMode);
    Entry* result = 0;
    for (Entry** cursor = mpBegin; cursor != end; ++cursor) {
        Entry* const entry = *cursor;
        if (planet) {
            const float angle = entry->mAngle;
            if (kRingRadius * 0.5f > angle || angle > kRingRadius * 1.5f) continue;
        }

        // Another noun keeps its slot unless it is farther from the avatar than the target is.
        // Both arms end with the same assignment: retail's compiler merged the two copies.
        Noun* const occupant = entry->mpNoun.mpObject;
        if (occupant && occupant != target) {
            NounSub* const body = &occupant->mSub;
            if (!(distSq + 1.0f < SquaredLength(Difference(*body->GetPosition(), *avatar->mSub.GetPosition())))) continue;
            if (found) found->mpNoun = (Noun*)0;
            entry->mpNoun = target;
        } else {
            if (found) found->mpNoun = (Noun*)0;
            entry->mpNoun = target;
        }

        const Vector3 dir(RotateAxis(up, entry->mAngle, facing));
        const float margin = kOffsetBase + 1.0f;
        const float targetRadius = target->mSub.GetRadius();
        const float distance = (avatar->mSub.GetRadius() + targetRadius) + margin;
        const Vector3 offset(Scaled(dir, distance));
        *outPos = ((PlanetModelT*)SP::PlanetModel())->Project(cSPVector3(Sum(offset, *avatar->mSub.GetPosition())));
        ProjectToSurface(target->mSub.GetPosition(), outPos);
        result = entry;
        break;
    }
    return result;
}

// @ 0x00d54330
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }   // 0x00a206f0
extern "C" void* NameGenerator() throw(...);                                     // 0x004010a0
void RecordEvent2(unsigned int a, unsigned int b);                               // 0x00435ed0
class cCreatureDisplayStrategy { public: void AddPosseItem(void* pItem); };      // 0x00d2c2e0
struct PBPacket;
class PB { public: void FireType5(PBPacket* packet); };                          // 0x00f1d500
extern "C" void* Pollinator_0067cb30();                                          // 0x0067cb30
class RbtNode;
class RbtreeMap { public: void DoNukeSubtree(RbtNode* node); };                  // 0x00d3b370
namespace SP {
class cCreatureModeStrategy_s00d3_c970 { public: void SignalCreatureEvent(unsigned int eventId); };   // 0x00d3cdc0
class cAchievementsController { public: int FUN_006766E0(unsigned id); char AwardAchievement(unsigned id); };
}  // namespace SP
struct il2c_vc0_s00d54330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_gm1_s00d54330 { void m(unsigned int); };
typedef void (il2c_gm1_s00d54330::*il2c_gp1_s00d54330)(unsigned int);
struct il2c_vc2_s00d54330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};

struct S1_00d54330 { int f_0; int f_4; };
struct S2_00d54330 { char pad_0[402]; unsigned char f_192; };
struct S3_00d54330 { int f_0; };
struct S8_00d54330 { char pad_0[108]; mrc_s00f0ea20::cSPUISpace* f_6c; };
struct B1_00d54330 {
    void FUN_00d53a30();
    void FUN_00d54300(unsigned int, S3_00d54330*);
    int m[36];
};
struct il2c_m1_00d54330 {
    __forceinline void f(int (&v_l168)[6]) {
        int t1079;
        int t1081;
        int t1086;
        int t1089;
        int t1090;
        int t1095;
        int t1096;
        int t1097;
        int t1098;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 == (int)*(int*)((char*)this + 4)) {
            t1081 = (int)((int)&v_l168);
            t1086 = (int)((cSPNameGenerator_s005e_cf80*)((int)NameGenerator()))->GetName((void*)(t1081), 1370126011);
            if (t1086 != (int)this) {
                t1089 = (int)(*(int*)((char*)(t1086) + 4));
                t1090 = (int)(*(int*)((char*)(t1086)));
                ((eastl::string16*)((int)this))->assign((const wchar_t*)(t1090), (const wchar_t*)(t1089));
            }
            t1095 = (int)((*(int*)&v_l168[2]));
            t1096 = (int)((*(int*)&v_l168[0]));
            t1097 = (int)(t1095 - t1096);
            t1098 = (int)(t1097 & (int)(-2));
            if (t1098 > (int)2) {
                if (t1096 != (int)0) {
                    ::operator delete[]((void*)(t1096));
                }
            }
        }
    }
};

bool PosseSim::AddPosseMember(SP::cSPCreatureAnimal* pMember)
{
    int a4 = (int)pMember;

    int t1011;
    int t1014;
    int t1015;
    unsigned char v_l174;
    int r1;
    int t1075;
    int buf1[6];
    int r2 = (int)SP::GetCurrentGameMode();
    COps_s00c0_4590* obj1 = (COps_s00c0_4590*)a4;
    unsigned char n1 = r2 == (int)&gPlanetMode;
    t1011 = (int)obj1->FUN_00c04590();
    if (!(t1011 == (int)0 || (t1014 = (int)((int)(a4)), t1015 = (int)((COps_s00c0_4590*)(t1014))->FUN_00c04590(), (unsigned char)*(unsigned char*)((char*)(t1015) + 402) == (unsigned char)0)) || (v_l174 = (unsigned char)((int)0), (unsigned char)*(unsigned char*)((char*)((int)(a4)) + 3688) != (unsigned char)0)) {
        v_l174 = 1;
    }
    S1_00d54330* obj2 = (S1_00d54330*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    int r3 = (int)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    S1_00d54330* obj3 = (S1_00d54330*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    int n2 = ((obj3->f_4 - obj3->f_0) >> 2) - *(int*)((char*)this + 28);
    if (r3 != 0) {
        if ((unsigned int)n2 < 3 || v_l174 != 0) {
            int n3 = obj2->f_4;
            int i = obj2->f_0;
            for (; i != n3; i += 4) {
                if (*(int*)i == a4) {
                    break;
                }
            }
            if (i != obj2->f_4) {
                return false;
            }
            if (v_l174 != 0) {
                *(int*)((char*)this + 28) = *(int*)((char*)this + 28) + 1;
            }
            il2c_vc0_s00d54330* obj4 = (il2c_vc0_s00d54330*)EA::Audio::GetSystemAT();
            if (obj4 != 0) {
                r1 = obj4->s8();
            } else {
                r1 = 0;
            }
            RecordEvent2(1515468690, r1);
            ((cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23450((cNoun_s00b2_30b0*)a4);
            ((Simulator::cCreatureBase*)a4)->ClampHunger(kPosseHungerClamp);
            if (n1 == 0) {
                t1075 = a4 + 1448;
                (((il2c_gm1_s00d54330*)(t1075))->*(*(il2c_gp1_s00d54330*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1075))))) + 44))))((unsigned int)((int)1));
            }
            ((il2c_m1_00d54330*)(a4 + 2872))->f(buf1);
            if (n1 != 0) {
                ((il2c_vc2_s00d54330*)a4)->s18(1);
            }
            if (v_l174 == 0) {
                S3_00d54330* obj5 = (S3_00d54330*)((int)CreatureModeStrategy() + 104);
                if (obj5->f_0 != 0) {
                    S3_00d54330* obj6 = (S3_00d54330*)((int)CreatureModeStrategy() + 104);
                    ((cCreatureDisplayStrategy*)obj6->f_0)->AddPosseItem((void*)a4);
                }
                if (n1 != 0) {
                    S8_00d54330* obj7 = (S8_00d54330*)g_16c7aa4;
                    if (*(int*)((char*)g_16c7aa4 + 0xcc) == 2) {
                        PB* obj8 = (PB*)*(int*)((char*)g_16c7aa4 + 0x78);
                        if (obj8 != 0) {
                            obj8->FireType5((PBPacket*)a4);
                            obj7 = (S8_00d54330*)g_16c7aa4;
                        }
                        mrc_s00f0ea20::cSPUISpace* obj9 = obj7->f_6c;
                        if (obj9 != 0) {
                            obj9->AddRestrictedItem((void*)a4);
                        }
                    }
                } else {
                    if (((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere() != 0) {
                        ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(1395996122);
                        int r4 = (int)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
                        int n4 = (int)&buf1;
                        cCreatureModeStrategy_s00d3_9360* obj10 = (cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy;
                        *&buf1[0] = r4;
                        *&buf1[1] = a4;
                        *&buf1[2] = 0;
                        obj10->OnCreatureEvent(1395996122, (cKillInfo*)n4);
                        ((SP::cCreatureModeStrategy_s00d3_9670*)CreatureModeStrategy())->AddStat(74635558, 0);
                        ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(1582173726, *(const EA::ResourceMan::Key*)((int)((SP::cSPCreatureBase*)a4)->GetSpeciesProfile() + 1284));
                    }
                }
            }
            ((PosseCreature*)a4)->UpdatePosition();
            S2_00d54330* obj11 = (S2_00d54330*)((COps_s00c0_4590*)a4)->FUN_00c04590();
            if (obj11 != 0) {
                ((SP::cHerd_s00c6_a550*)obj11)->OnAnimalRemoved((void*)a4);
            }
            if (v_l174 == 0) {
                int r5 = ((SP::cAchievementsController*)GetController_00675250())->FUN_006766E0(-373169325);
                int n5 = n2 + 1;
                int n6 = r5;
                if ((unsigned int)n5 >= (unsigned int)r5) {
                    B1_00d54330 n7;
                    n7.FUN_00d53a30();
                    S1_00d54330* obj12 = (S1_00d54330*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
                    int n8 = obj12->f_0;
                    int n9 = obj12->f_4;
                    if (n8 != n9) {
                        do {
                            void* obj13 = (void*)*(int*)n8;
                            if (obj13 != 0) {
                                S3_00d54330* obj14 = (S3_00d54330*)((int)obj13 + 2848);
                                if (obj14->f_0 != 0) {
                                    if (((COps_s00c0_4590*)obj13)->FUN_00c04590() != 0) {
                                        if (((S2_00d54330*)((COps_s00c0_4590*)obj13)->FUN_00c04590())->f_192 == 0) {
                                            n7.FUN_00d54300((int)&buf1, obj14);
                                        }
                                    }
                                }
                            }
                            n8 += 4;
                        } while (n8 != n9);
                        r5 = n6;
                    }
                    if ((unsigned int)*&n7.m[5] >= (unsigned int)r5) {
                        ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(-373169325);
                    }
                    ((RbtreeMap*)&n7)->DoNukeSubtree((RbtNode*)*&n7.m[3]);
                }
            }
            return true;
        }
    }
    return false;
}
extern "C" int gPosseTickKey = 323799337;  // 0x01590888
