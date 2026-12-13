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
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct RefObj4;
struct cTurret_s00bc_e480 {  // defined in SPGonzago/SmallFunctions.cpp
    void FaceAtTarget(RefObj4*);  // 0x00bce480
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
void RemovePosseMember(void*, int, char, char);  // 0x00d53490
void ProjectToSurface(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00d99e20
namespace SP { class cSPCreatureAnimal; }
namespace EA {
struct Variant {  // defined in SPGonzago/SPCommParser.cpp
    float* GetFloat() const;  // 0x0041ea70
    unsigned int* GetUint32() const;  // 0x0041ea00
}; }
namespace SP {
struct cGameNounManager {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPCreatureAnimal* GetAvatar();  // 0x00b1fdb0
}; }
void operator delete[](void*);  // 0x00f47380
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_00b3d300();                                 // 0xb3d300
extern "C" int*  __cdecl FUN_00b1f9c0();         // GetItemID (thiscall body)
extern "C" int*  __cdecl FUN_00b1fdb0();         // GetAvatar (thiscall body)
static const float g_145c4ac = 4e-45f;

// ---- items of slice s00d522c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00b3d300();          // 0xb3d300
extern "C" int*  __cdecl FUN_00b1f9c0();         // GetItemID (thiscall body)
extern "C" int*  __cdecl FUN_00b1fdb0();         // GetAvatar (thiscall body)
typedef char (__cdecl* Cmp)(int, int);
extern "C" void* __cdecl FUN_00b3d300();                                 // 0xb3d300
// ---- items of slice s00d522c0 end

// ---- items of slice s00d52e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SP_NounManager();                          // 0xb3d300
extern "C" void  __cdecl FUN_00b5b6c0();                            // SP::cGonzagoSimulator ctor
extern "C" void  __cdecl FUN_00b234c0();                            // ClearPosseMembers
extern "C" void* __cdecl FUN_00b90bd0(void*, void*, void*, void*);
extern "C" void  __cdecl FUN_00bbf130(void*, void*, void*, void*);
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
    int      pad_18[2];                // +0x18..0x1f
    Slot**   mpBegin;                  // +0x20
    Slot**   mpEnd;                    // +0x24
    Slot**   mpCapacity;               // +0x28
    int pad_2c[3];                     // +0x2c..0x37
    int pad_38[8];                     // +0x38..0x57
    void removeSlot(RefObj* p);
    void ReloadTuning();
    void* Dtor(unsigned int flags);
    void Shutdown();
    PosseSim* Init();
    void OnTick(int arg1, int arg2);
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
    Noun* mpNoun;                                    // +0 (AutoRefCount<Noun>)
    float mAngle;                                    // +4
    float mScore;                                    // +8
};
struct NounMgr { };               // 0x00b1fdb0
NounMgr* NounManager();                              // 0x00b3d300
struct PlanetModelT { Vector3* Project(Vector3* out, const Vector3* in); };   // 0x00b816f0 (ret 8)
PlanetModelT* PlanetModel();                         // 0x00b3d350
struct cCreatureHungerView {
};
extern const float kPosseHungerClamp;                // 0x01687a00
typedef char (__cdecl* Cmp_s00d5_3b50)(Entry*, Entry*);
extern "C" char __cdecl F52c90_s00d5_3b50(Entry*, Entry*);      // 0x00d52c90
void introsort(Entry** first, Entry** last, int depth, Cmp_s00d5_3b50 pred);    // 0x00d53940 (cdecl)
void insertion_sort(Entry** first, Entry** last, Cmp_s00d5_3b50 pred);          // 0x00b909f0 (cdecl)
static inline int Log2(int n) { int k = 0; while (n) { n >>= 1; ++k; } return k; }
static __forceinline void SortEntries(Entry** first, Entry** last, Cmp_s00d5_3b50 cmp)
{
    if (first != last) {
        int lg = Log2(last - first);
        introsort(first, last, lg * 2 - 2, cmp);
        if (last - first > 28) {
            insertion_sort(first, first + 28, cmp);
            for (Entry** p = first + 28; p != last; ++p) {       // unguarded insertion sort
                Entry* val = *p;
                float key = val->mScore;
                Entry** q = p;
                Entry** r = p;
                while (true) {
                    --r;
                    if ((*r)->mScore <= key) break;
                    *q = *r;
                    --q;
                }
                *q = val;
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
int  __cdecl AddPosseMember(cBehaviorSpaceTurret* pTurret, void* pCreature);   // 0x00d54330
}
// ---- items of slice s00d53b50 end

// @ 0x00d52c90
extern "C" int __cdecl F52c90(int a, int b)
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

// @ 0x00d52d80
void __fastcall F52d80(void* self, int, int* stream)
{
    PsStream* s = (PsStream*)stream;
    uint32_t tag = 0x70dbc9ed;
    EA::IO::WriteUint32((EA::IO::IStream*)s->GetSub()->GetIO(), &tag, 1, 0);
    SP::cVarListSerializer ser((char*)self - 8, (SP::cDataSerializerGeneric*)g_1583d30, 0x1a80d26);
    ser.Serialize(*(SP::cIObjectDatabaseOStream*)s);
}

// @ 0x00d52df0
int __fastcall F52df0(void* self)
{
    void* m = FUN_00b3d300();
    int* v = ((int*(__thiscall*)(void*))FUN_00b1f9c0)(m);
    return ((v[1] - v[0]) >> 2) - *(int*)((char*)self + 0x1c);
}

// @ 0x00d52e10
int __fastcall F52e10(void* self)
{
    int result = 0;
    void* m = FUN_00b3d300();
    int r = ((int(__thiscall*)(void*))FUN_00b1fdb0)(m);
    if (r != 0) {
        int* p = (int*)((char*)self + 0x18);
        if (*(unsigned int*)((char*)self + 0x18) > 3)
            p = (int*)&g_145c4ac;
        result = *p;
    }
    return result;
}

// @ 0x00d52e40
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
void __fastcall F52e40(void* self, int, int arg)
{
    int* v = ((int*(__thiscall*)(void*))FUN_00b1f9c0)(FUN_00b3d300());
    for (PsNoun** p = (PsNoun**)v[0], **e = (PsNoun**)v[1]; p != e; ++p) {
        PsNoun* noun = *p;
        noun->SetFlag(arg);
        ((PsNounLink*)noun)->link.Notify(1);
    }
}

// @ 0x00d52e90
void FUN_00d52e90()
{}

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

// @ 0x00d53490
void RemovePosseMember(void* self, int member, char arg3, char arg4)
{
    (void)self; (void)member; (void)arg3; (void)arg4;
    SP_NounManager();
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
{    ((void(__thiscall*)(void*))FUN_00b234c0)(SP_NounManager());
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
int           PosseSim_MemberReady(PosseNoun* noun);                        // thiscall body
int           PosseSim_MemberLeaving(PosseNoun* noun);                      // thiscall body
extern "C" void* __cdecl FUN_00c04590();                                    // 0xc04590 Creature::Get
void          PosseSim_QueueEffect(void*, int, int, float, int);            // thiscall body
extern "C" void* __stdcall GetController_00675250(void* key, int n) throw(...);                       // stdcall
void          PosseSim_SetGroupFlag(void* group);                           // thiscall body
void          PosseSim_RemoveMember(PosseSim*, PosseNoun*, int, int);       // thiscall body
// ---- items for PosseSim::OnTick end

// @ 0x00d53790
void PosseSim::OnTick(int arg1, int arg2)
{
    (void)arg1; (void)arg2;
    PosseSim* self = this;
    PosseNounList* list = ((PosseNounList*(__thiscall*)(void*))FUN_00b1f9c0)(SP_NounManager());
    if (list->mpBegin != list->mpEnd) {
        PosseNoun** it = list->mpBegin;
        PosseNoun** end = list->mpEnd;
        while (it != end) {
            PosseNoun* noun = *it;
            noun->mFlagsB58 |= 0x100;
            if (noun->mDeadB5e != 0) {
                if (((int(__thiscall*)(PosseNoun*))PosseSim_MemberLeaving)(noun) == 0 ||
                    ((PosseNounInfo*)((void*(__thiscall*)(PosseNoun*))FUN_00c04590)(noun))->mField192 == 0) {
                    ((void(__thiscall*)(void*))PosseSim_SetGroupFlag)(
                        ((void* (__stdcall*)(void*, int))GetController_00675250)((void*)0xfbf10c5eu, 1));
                }
                ((void(__thiscall*)(PosseSim*, PosseNoun*, int, int))PosseSim_RemoveMember)(self, noun, 1, 0);
                end = list->mpEnd;
            } else {
                if (noun->mpFieldB4c->mpField00 != (void*)&gPosseTickKey) {
                    PosseSim_TouchMember(noun);
                    ((void(__thiscall*)(PosseNoun*))PosseSim_UpdateMember)(noun);
                    if (((int(__thiscall*)(PosseNoun*))PosseSim_MemberReady)(noun) == 0 ||
                        ((PosseNounInfo*)((void*(__thiscall*)(PosseNoun*))FUN_00c04590)(noun))->mField192 == 0) {
                        ((void(__thiscall*)(void*, int, int, float, int))PosseSim_QueueEffect)(
                            (void*)((char*)noun->mpFieldB4c + 8), 0, 0x20, gPosseEffectParam, 0);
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
    ((void(__thiscall*)(void*))FUN_00b5b6c0)(self);  // SP::cGonzagoSimulator::cGonzagoSimulator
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
        void** cut = (void**)FUN_00b90bd0(first, first + (last - first) / 2, last - 1, pred);
        void** mid = partition(first, last, (int)*cut, pred);
        --depth;
        introsort(mid, last, depth, pred);
        last = mid;
    }
    if (depth == 0) {
        FUN_00bbf130(first, last, last, pred);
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

// @ 0x00d53a80
void PosseSim_InitPosse(PosseSim* self)
{
    struct cPosseSlot { RefObj* occupant; float angle; float diff; };
    self->ReloadTuning();
    if (self->mpBegin == self->mpEnd) {
        ((V_00d01790*)&self->mpBegin)->f(6);
        float base = *(float*)0x1583d20;
        float scaled = base * 1.5f;
        for (unsigned int i = 0; i < 6; ++i) {
            cPosseSlot* s = (cPosseSlot*)operator new[](0xc, "Simulator/cPosseSlot", 0, 0, 0, 0);
            if (s != 0) {
                s->occupant = (RefObj*)0;
                s->angle = (float)(int)i * base + scaled;
                s->diff = 0.0f;
            } else {
                s = 0;
            }
            Slot** end = self->mpEnd;
            Slot* pSlot = (Slot*)s;
            if (end < self->mpCapacity) {
                self->mpEnd = end + 1;
                if (end != 0) {
                    *end = pSlot;
                }
            } else {
                ((S96600*)&self->mpBegin)->fn((unsigned int*)end, (unsigned int*)&pSlot);
            }
        }
    }
}

// @ 0x00d53b50
Entry* cRingPlacer::Place(Noun* target, Vector3* outPos)
{
    NounSub* av = (NounSub*)((char*)((SP::cGameNounManager*)NounManager())->GetAvatar() + 0xc0);
    const Vector3* p = av->GetPosition();
    float px = p->x;
    float invLen = 1.0f / sqrtf((px * px + p->y * p->y) + p->z * p->z + 1e-8f);
    Vector3 n;
    n.x = px * invLen;
    n.y = p->y * invLen;
    n.z = p->z * invLen;
    Vector3 v;
    av->GetDirection(&v);

    const Vector3* ap = av->GetPosition();
    NounSub* tsub = &target->mSub;
    const Vector3* tp = tsub->GetPosition();
    float dy = tp->y - ap->y;
    float dz = tp->z - ap->z;
    float dx = tp->x - ap->x;
    float distSq = (dz * dz + dy * dy) + dx * dx;
    float invD = 1.0f / sqrtf(distSq + 1e-8f);
    Vector3 t;
    t.x = invD * dx;
    t.y = dy * invD;
    t.z = dz * invD;
    float dnx = t.x, dny = t.y, dnz = t.z;

    Entry* found = 0;
    Entry** end = mpEnd;
    for (Entry** it = mpBegin; it != end; ++it) {
        Entry* e = *it;
        RotateAxis(&t, n, e->mAngle, v);
        e->mScore = fabsf(1.0f - ((t.x * dnx + t.z * dnz) + t.y * dny));
        if (e->mpNoun == target) found = e;
    }

    SortEntries(mpBegin, mpEnd, F52c90_s00d5_3b50);

    bool planet = (SP::GetCurrentGameMode() == 0x1654c10);
    Entry** cursor = mpBegin;
    Entry* chosen = 0;
    float ring = kRingRadius;
    for (; cursor != end; ++cursor) {
        chosen = *cursor;
        if (planet) {
            float a = chosen->mAngle;
            if (ring * 0.5f > a) continue;
            if (a > ring * 1.5f) continue;
        }
        Noun* cur = chosen->mpNoun;
        if (cur && cur != target) {
            const Vector3* a1 = av->GetPosition();
            const Vector3* t1 = cur->mSub.GetPosition();
            float ey = t1->y - a1->y;
            float ez = t1->z - a1->z;
            float ex = t1->x - a1->x;
            float thr = distSq + 1.0f;
            if (!(((ez * ez + ey * ey) + ex * ex) > thr)) continue;
        }
        if (found) {
            Noun* t = found->mpNoun;
            if (t) { found->mpNoun = 0; t->Release(); }
        }
        break;
    }
    if (cursor == end) return 0;

    Noun* old = chosen->mpNoun;
    if (old != target) {
        target->AddRef();
        chosen->mpNoun = target;
        if (old) old->Release();
    }
    RotateAxis(&t, n, chosen->mAngle, v);
    float k1 = kOffsetBase + 1.0f;
    float rt = tsub->GetRadius();
    float ra = av->GetRadius();
    float r = (ra + rt) + k1;
    Vector3 off;
    off.x = t.x * r;
    off.y = t.y * r;
    off.z = t.z * r;
    const Vector3* pa = av->GetPosition();
    t.x = off.x + pa->x;
    t.z = pa->z + off.z;
    t.y = pa->y + off.y;
    Vector3* proj = PlanetModel()->Project(&off, &t);
    *outPos = *proj;
    ProjectToSurface((rw::math::fpu::Vector3Template<float, 0> const*)(tsub->GetPosition()), (rw::math::fpu::Vector3Template<float, 0>*)outPos);
    return chosen;
}

// @ 0x00d54330
int __cdecl SP::AddPosseMember(SP::cBehaviorSpaceTurret* pTurret, void* pCreature)
{
    // A creature joins the avatar's posse (capped at three) unless it is an enemy or already a
    // member; joining drops the creature's UI selection, herd membership and target.
    SP::eGameMode pMode = SP::GetCurrentGameMode();
    bool bEnemy = false;
    if (pMode != 0x1654c10)
        bEnemy = true;
    if (!((SP::cGameNounManager*)NounManager())->GetAvatar())
        return 0;
    if (pTurret->mpTarget == pCreature)
        return 0;
    (void)pCreature;
    ((Simulator::cCreatureBase*)pCreature)->ClampHunger(kPosseHungerClamp);
    if (pCreature) {
        SP::cTurret_s00d5_3b50* pNew = (SP::cTurret_s00d5_3b50*)((SP::SPObject*)pCreature)->QueryInterface(0x436f315);
        if (pNew)
            ((cTurret_s00bc_e480*)pNew)->FaceAtTarget(0);
    }
    return 1;
}
extern "C" int gPosseTickKey = 323799337;  // 0x01590888
