// SPGonzago/SPCinematicActions.obj: message slot teardown, vector destructors, and SetIRefCount.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "SP/SlotMessage.h"
#include "EA/COM/IRefCount.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cHerd.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cStarRecord.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/SpeciesManagerTypes.h"
#define STANDIN_CPLANETMODEL_S00B815A0   // SPPlanetModel.cpp stand-in, see StandInCallees.h
#include "SPGonzago/MissionCallees.h"
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/TribeToolCallees.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
using EA::COM::IRefCount;

// retail vtables (address in the comment)
extern "C" char vtbl_cLocaleChangeMessage[];         // 0x013eb918
extern "C" char vtbl_UI_BehaviorMessage[];           // 0x013eb90c
extern "C" char vtbl_SlotMessage[];                  // 0x013eb844

// Reserves N dwords of stack so the frame matches retail (the original inlined temporaries that left these slots).
template <int N> inline void ReserveStackSlots() { uint32_t slots[N]; }
struct Elem32 { uint32_t d[8]; ~Elem32(); };      // 0x20-byte element, dtor at 0x005477e0
struct Elem56 { uint32_t d[14]; ~Elem56(); };     // 0x38-byte element, dtor at 0x00429480
struct Elem24 { uint32_t d[6]; Elem24 *DeletingDtor(unsigned int flags); };   // 0x18-byte element, deleting-dtor style at 0x00429410
template <class T> struct PodVec_s0042_73f0;
struct Block32_s0042_73f0;
struct Block56_s0042_7440;
void __fastcall DestroyVector32(PodVec_s0042_73f0<Block32_s0042_73f0>* v);     // 0x004273f0
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v);     // 0x00427440
struct Elem32Vec {
    Elem32* mBegin;
    Elem32* mEnd;
    Elem32* mCap;
    void Free() { DestroyVector32((PodVec_s0042_73f0<Block32_s0042_73f0>*)this); }
    static void DestroyRange(Elem32* f, Elem32* l) { ReserveStackSlots<4>(); for (; f < l; ++f) f->~Elem32(); }
    ~Elem32Vec();
};
struct Elem56Vec {
    Elem56* mBegin;
    Elem56* mEnd;
    Elem56* mCap;
    void Free() { DestroyVector56((PodVec_s0042_73f0<Block56_s0042_7440>*)this); }
    static void DestroyRange(Elem56* f, Elem56* l) { ReserveStackSlots<9>(); for (; f < l; ++f) f->~Elem56(); }
    ~Elem56Vec();
};
struct Elem24Vec2 {
    Elem24* mBegin;
    Elem24* mEnd;
    Elem24* mCap;
    void Free();                                   // 0x004fd940
    static void DestroyRange(Elem24* f, Elem24* l) { ReserveStackSlots<3>(); for (; f < l; ++f) f->DeletingDtor(0); }
    ~Elem24Vec2();
};
struct Listener { virtual void v0(); virtual void Release(); };
struct Slot { Listener* listener; uint32_t extra; };
static const int kSlotCount = 32;        // slots of 8 bytes each
static const int kOwnedMaskIndex = 12;   // body[12] (+0x38): bit i set => slot i's listener is owned (name is a guess)

// @ 0x00421cf0
void SlotMessage::Destruct()
{
    vptr = vtbl_SlotMessage;
    for (int i = 0; i < kSlotCount; i++) {
        if (((1 << i) & body[kOwnedMaskIndex]) && ((Slot*)body)[i].listener)
            ((Slot*)body)[i].listener->Release();
    }
    vptr = vtbl_UI_BehaviorMessage;
    vptr = vtbl_cLocaleChangeMessage;
}

// @ 0x00421d70
Elem32Vec::~Elem32Vec()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// @ 0x00421dd0
Elem56Vec::~Elem56Vec()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// @ 0x00421e30
Elem24Vec2::~Elem24Vec2()
{
    DestroyRange(mBegin, mEnd);
    ReserveStackSlots<3>();
    Free();
}

// 0x00405050: Byte-exact port of the /Od lifted body in match/slices/s00405050/s00405050.cpp.
// The stand-in owner keeps the /Od frame EH-free (the real cArgumentSpec has members whose
// destructors would make /EHsc emit unwind funclets). The machine-shaped local frame keeps
// the original's stack slot layout (lift2il il2c_od).
extern "C" int __cdecl FUN_00f47380(...);

struct ArgSpecDtor { void FUN_00405050(); };
struct C_00421d70_s00405050 { void FUN_00421d70(); };
struct C_00421dd0_s00405050 { void FUN_00421dd0(); };
struct C_00421e30_s00405050 { void FUN_00421e30(); };
struct C_00837fa0_s00405050 { void FUN_00837fa0(); };
#pragma pack(push, 1)
struct Fr0_s00405050 {
    int v_l140;
    int v_l136;
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int v_l116;
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int dead0[19];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x00405050
void ArgSpecDtor::FUN_00405050()
{
    Fr0_s00405050 fb;
    fb.v_l20 = (int)this + 184;
    if ((int)((int)*(int*)((char*)fb.v_l20 + 8) - (int)*(int*)(char*)fb.v_l20) > 1) {
        fb.v_l16 = (int)(int)((int)*(int*)((char*)fb.v_l20 + 8) - (int)*(int*)(char*)fb.v_l20);
        fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l20;
        if (fb.v_l12 != 0) {
            fb.v_l8 = fb.v_l12;
            FUN_00f47380((unsigned int)fb.v_l8);
        }
    }
    ((C_00837fa0_s00405050*)((int)this + 116))->FUN_00837fa0();
    ((C_00421e30_s00405050*)((int)this + 88))->FUN_00421e30();
    ((C_00421dd0_s00405050*)((int)this + 68))->FUN_00421dd0();
    ((C_00421d70_s00405050*)((int)this + 48))->FUN_00421d70();
    fb.v_l112 = (int)this + 32;
    if ((int)((int)*(int*)((char*)fb.v_l112 + 8) - (int)*(int*)(char*)fb.v_l112) > 1) {
        fb.v_l108 = (int)(int)((int)*(int*)((char*)fb.v_l112 + 8) - (int)*(int*)(char*)fb.v_l112);
        fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l112;
        if (fb.v_l104 != 0) {
            fb.v_l100 = fb.v_l104;
            FUN_00f47380((unsigned int)fb.v_l100);
        }
    }
    fb.v_l128 = (int)this + 16;
    if ((int)((int)*(int*)((char*)fb.v_l128 + 8) - (int)*(int*)(char*)fb.v_l128) > 1) {
        fb.v_l124 = (int)(int)((int)*(int*)((char*)fb.v_l128 + 8) - (int)*(int*)(char*)fb.v_l128);
        fb.v_l120 = (int)(int)*(int*)(char*)fb.v_l128;
        if (fb.v_l120 != 0) {
            fb.v_l116 = fb.v_l120;
            FUN_00f47380((unsigned int)fb.v_l116);
        }
    }
    if ((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) > 1) {
        fb.v_l140 = (int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this);
        fb.v_l136 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l136 != 0) {
            fb.v_l132 = fb.v_l136;
            FUN_00f47380((unsigned int)fb.v_l132);
        }
    }
    return;
}

// @ 0x005726e0
namespace SP {
template <int N> void MessageBasicRC<N>::SetIRefCount(int i, IRefCount* p)
{
    const uint32_t mask = 1 << i;
    if ((mRCFlags & mask) && mData[i].mpVoid)
        ((IRefCount*)mData[i].mpVoid)->Release();
    mData[i].mpVoid = p;
    if (p)
        p->AddRef();
    mRCFlags |= mask;
}
template void MessageBasicRC<5>::SetIRefCount(int i, IRefCount* p);
}  // namespace SP

// 0x00ad2a50: byte-exact port of the /O2 InitToward in match/slices/s00ad20e0/s00ad20e0.cpp.
// Stand-ins carry the slice's field offsets so the member stores match retail; the real
// SP::tNavigationGoal header has no InitToward method to bind to.
struct Vec3_s00ad2a50 {
    float x, y, z;
    void Set(const float* v) { x = v[0]; y = v[1]; z = v[2]; }
};
struct cNavigationGoal {
    float* pathBegin;      // +0x00
    float* pathEnd;        // +0x04
    float* pathCap;        // +0x08
    char   pad0c[0x14 - 0x0c];
    float  destX, destY, destZ;  // +0x14
    float  f20;            // +0x20
    int    i24;            // +0x24
    char   pad28[0x4c - 0x28];
    uint8_t b4c;           // +0x4c
    char   pad4d[0x50 - 0x4d];
    Vec3_s00ad2a50 v50;    // +0x50
    int    i5c;            // +0x5c
    float  f60, f64, f68, f6c;  // +0x60
    int    i70;            // +0x70
    cNavigationGoal* InitToward(float* p, float* q, float a, float b); // 0x00ad2a50
};

// @ 0x00ad2a50
cNavigationGoal* cNavigationGoal::InitToward(float* p, float* q, float a, float b)
{
    pathBegin = 0;
    pathEnd = 0;
    pathCap = 0;
    destX = p[0];
    destY = p[1];
    destZ = p[2];
    f20 = a;
    i24 = 0;
    b4c = 0;
    v50.Set(q);
    i5c = 3;
    f60 = b;
    f64 = 0.9f;
    f68 = 3.402823466e+38f;
    f6c = 0.0f;
    i70 = 0;
    return this;
}

// Functions and classes defined in other files.
struct C_00ad7ad0 { void FUN_00ad7ad0(); };                                        // SPGonzago/SmallFunctions.cpp
struct VObj;
void* FUN_00ad2690(VObj* const& p);                                                // 0x00ad2690 (cast 0xD0036E08)
void* FUN_00ad26d0(VObj* p);                                                       // 0x00ad26d0 (cast 0x01186577)
struct CCB_s00c0_ce80 { void cff0(int param); };                                   // SPGonzago/SPCreatureBase.cpp
struct CreatureBase_s00c1_4350 { void UpdateLocomotion(int useStopMode); };        // SPGonzago/SPCreatureBase.cpp
struct Simulator_cCreatureBase { void* ApplyCombatTarget(); };                     // SPGonzago/SPCreatureBase.cpp
extern "C" SP::cSPCreatureAnimal* FUN_00c099e0(const cSPVector3* position, SP::cSpeciesProfile* profile, int age,
                                               SP::cHerd* herd, bool isAvatar, bool useVignette);
struct Vec3;
extern "C" int __fastcall FUN_00b23940(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24);
extern "C" int __fastcall cEmpireFUN_00c30c60(SP::cEmpire* self) throw(...);           // 0x00c30c60, the home star
extern "C" bool GetPropertyAsKey_006a1250(const SP::cPropertyList* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);
extern "C" void* FUN_00ffbe50();
namespace SP {
struct Vec3;
class cNearNoun { public: const Vec3* GetPosition(); };                            // 0x00c6acc0, SPGonzago/SPNest.cpp
cEmpire* GetPlayerEmpire();
}
SP::cSpeciesProfile_s004d_f2d0* FUN_00b9a750(unsigned int city, unsigned int archetypeId, unsigned int level, int like, bool* outSecondChoice);
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int a1, int a2, int a3); void FUN_00ae0a80(int a1, int a2); }; }
namespace s00adaad0 { char __fastcall FUN_00adb360(void* self, int, unsigned int a); }
namespace s00ad20e0 { bool __cdecl FUN_00ad2650(void* a, void* b); void* __fastcall FUN_00ad2750(void* p); }
namespace s00ad3f10 { int* FUN_00ad4a10(); }
namespace s00ad2ae0 {
struct Vector3_s0059aed0;
struct cActionTarget;
Vector3_s0059aed0* ComputeTargetPosition(Vector3_s0059aed0* out, cActionTarget* target, int mode, uint32_t id, int kind,
                                         const Vector3_s0059aed0* offset);   // 0x00ad2ae0, SPGonzago/_at_00ad0000.cpp
}
// The held list is dropped first; the pointer's slot is then filled by the caller.
static __forceinline SP::cPropertyList** OutParam(EA::AutoRefCount<SP::cPropertyList>& list) { return &list.AsOutParam(); }
extern float gDefaultPosX, gDefaultPosY, gDefaultPosZ;                             // 0x0167a4bc, the "no position" value

#define V(n) virtual void v##n()
struct O_00c70110
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28);
    virtual const cSPVector3& GetPosition();                                         // +0x2C
    V(30); V(34);
    virtual void SetPosition(const cSPVector3& pos);                                 // +0x38
    V(3c); V(40);
    virtual void SetPositionAndOrientation(const cSPVector3& pos, const rw::math::fpu::QuaternionTemplate<float, 0>& q); // +0x44
    V(48); V(4c); V(50); V(54);
    virtual bool IsBusy();                                                         // +0x58
    virtual O_00c70110* CastObject(uint32_t typeID);                              // +0x5C
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    V(90); V(94); V(98); V(9c); V(a0); V(a4); V(a8); V(ac); V(b0); V(b4);
    virtual void* Cast(uint32_t typeID);                                           // +0xB8
    virtual int AddRef();                                                          // +0xBC
    virtual int Release();                                                         // +0xC0
    uint32_t pad_04[(0x50 - 0x04) / 4];
    uint32_t mFlags;                                                               // +0x50
};

typedef O_00c70110 cGameObject;
struct P_00c70110                 // SPGonzago/SmallFunctions.cpp: the target's object pointer
{
    cGameObject* mpObject;
    P_00c70110& assign(O_00c70110* q);                              // 0x00c70110
};

// Target of the action (0x30 bytes): placement data plus the object.
struct CActionTarget
{
    float mPlacement[11];
    P_00c70110 mObject;                                             // +0x2C
    CActionTarget();                                                // 0x00ad7940
    ~CActionTarget() { ((C_00ad7ad0*)this)->FUN_00ad7ad0(); }
};

// Animation/behaviour controller hanging off a creature (+0xB54).
struct cBehaviorRule
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c);
    virtual void SetState(void* owner, int state, int arg);                        // +0x40
};
struct cBehaviorOwner
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c);
    virtual cBehaviorRule* GetRule();                                              // +0x70
};

// Locomotion interface (cast id 0x0116DD1B).
struct cLocomotionRequest
{
    uint32_t* mpData;                                               // eastl vector storage
    uint32_t pad_04[(0x74 - 0x04) / 4];
    cLocomotionRequest();                                           // 0x00ac9850
    ~cLocomotionRequest()
    {
        if (mpData && mpData[-1])
            operator delete[](mpData);
    }
};
struct cLocomotion
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    V(90); V(94); V(98); V(9c); V(a0); V(a4); V(a8); V(ac); V(b0); V(b4); V(b8); V(bc);
    V(c0); V(c4); V(c8); V(cc); V(d0); V(d4); V(d8);
    virtual void Request(const cLocomotionRequest& request);                      // +0xDC
    V(e0); V(e4); V(e8);
    virtual void SnapToGround();                                                   // +0xEC
};

struct cCreatureBase0 { virtual void v00(); uint32_t pad_04[(0xC0 - 0x04) / 4]; };

struct cCreature : cCreatureBase0, cGameObject
{
    // cGameObject occupies +0xC0..+0x114 (its mFlags is creature +0x110)
    uint8_t pad_114[0x137 - 0x114];
    bool mbCanSwim;                                                 // +0x137
    uint8_t pad_138[0x2B0 - 0x138];
    int mMovementMode;                                              // +0x2B0
    uint8_t pad_2b4[0xB54 - 0x2B4];
    cBehaviorOwner* mpBehavior;                                     // +0xB54
    uint8_t pad_b58[0xB5E - 0xB58];
    bool mbIsDead;                                                  // +0xB5E

    __forceinline void AlertBehavior()
    {
        mpBehavior->GetRule()->SetState((cBehaviorRule*)mpBehavior, 2, 1);
    }
};

struct CreatureVector { cCreature** mpBegin; cCreature** mpEnd; };

struct cTribeMembersView          // the virtual part of a tribe
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    virtual const CreatureVector& GetMembers();                                    // +0x90
};
#undef V

struct cObjectBase34 { virtual void v00(); uint32_t pad_04[(0x34 - 0x04) / 4]; };
struct cToolObject : cObjectBase34, cGameObject
{
    uint8_t pad_88[0x64C - 0x88];
    EA::ResourceMan::Key mModelKey;                                          // +0x64C
    int mKind;                                                      // +0x658
    __forceinline EA::ResourceMan::Key GetModelKey() const { return mModelKey; }
};
struct ToolVector { cToolObject** mpBegin; cToolObject** mpEnd; };
struct cSpaceInventory : cObjectBase34, cGameObject {};

struct HerdVector { SP::cHerd** mpBegin; SP::cHerd** mpEnd; };
struct cNounLists
{
    HerdVector* GetHerds();                                         // 0x00acda00
    ToolVector* GetToolObjects();                                   // 0x00ad49e0
};
cTribeMembersView* FUN_00ad26b0(VObj* const& p);                    // 0x00ad26b0 (cast 0x4F396A66)
struct cCinematicManager { uint32_t pad_00[0x148 / 4]; uint32_t mCurrentScene; uint32_t CurrentScene() const { return mCurrentScene; } };
// Table view of the object: retail loads it before the placement arguments are evaluated.
struct cGameObjectVtbl
{
    void* mSlots00[0x44 / 4];
    void (__thiscall* SetPositionAndOrientation)(cGameObject*, const cSPVector3&, const rw::math::fpu::QuaternionTemplate<float, 0>&);  // +0x44
};
const int kScenarioMode = 0x1654C10;                               // not in SP::eGameMode

// Retail's calls use these signatures of the functions above.
typedef cSPVector3 (cPlanetModel_s00b8_15a0::*RandomPositionFn)();
typedef rw::math::fpu::QuaternionTemplate<float, 0> (cPlanetModel_s00b7_ea80::*OrientationFn)(const cSPVector3&);
typedef SP::cHerd* (__thiscall* CreateHerdFn)(SP::cGameNounManager*, const cSPVector3*, void*, int, int, int, int);
typedef bool (__thiscall* IsReservedFn)(void*, cGameObject*);

struct cActionData
{
    uint32_t pad_00[3];
    int mTargetKind;                                                // +0x0C
    uint32_t mTargetID;                                             // +0x10
    uint32_t mSpeciesID;                                            // +0x14
    uint32_t mTribeID;                                              // +0x18
    int mPlacement;                                                 // +0x1C
    int mPlacementArg1;                                             // +0x20
    int mPlacementArg2;                                             // +0x24
    cSPVector3 mOffset;                                                // +0x28
    bool mbAlert;                                                   // +0x34
};
struct cAction
{
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cActionData* Cast(uint32_t typeID);                     // +0x0C
};

// @ 0x00ad4b60
int ResolveActionTarget(cAction* pAction)
{
    cActionData* data;
    if (pAction && (data = pAction->Cast(0x0447FF9B)) != 0) {
    CActionTarget target;
    switch (data->mTargetKind) {
    case 0:
        target.mObject.assign((cCreature*)SP::NounManager()->GetAvatar());
        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            cTribeMembersView* tribe = (cTribeMembersView*)SP::NounManager()->GetPlayerTribe();
            target.mObject.assign((cCreature*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain());
            if (!target.mObject.mpObject) {
                const CreatureVector& members = tribe->GetMembers();
                for (cCreature** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
                    cCreature* member = *it;
                    if (!((IsReservedFn)&s00adaad0::FUN_00adb360)(SP::TribeRelationshipManager(), member) && ((SP::cSPCreatureBase*)member)->IsAdult() && !member->mbIsDead) {
                        target.mObject.assign(member);
                        break;
                    }
                }
            }
        }
        break;

    case 1:
        switch ((int)SP::GetCurrentGameMode()) {
        case SP::kCreatureMode: {
            SP::cHerd* herd = (SP::cHerd*)((SP::cStarRecord*)SP::NounManager())->GetStarterWorldID();   // 0x00989360, a folded getter
            cCreature* found = 0;
            for (cCreature** it = (cCreature**)herd->mHerd.begin(), **end = (cCreature**)herd->mHerd.end(); it != end; ++it) {
                cCreature* member = *it;
                if (!member->IsBusy() && !((IsReservedFn)&s00adaad0::FUN_00adb360)(SP::TribeRelationshipManager(), member) && !member->mbIsDead) {
                    found = member;
                    break;
                }
            }
            if (found)
                target.mObject.assign(found);
            else {
                cCreature* creature = (cCreature*)FUN_00c099e0((const cSPVector3*)((SP::cNearNoun*)herd)->GetPosition(), herd->mpOwnerSpecies, 1, herd, false, true);
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->FUN_00ae0a80((int)creature, ((cCinematicManager*)SP::TribeRelationshipManager())->CurrentScene());
                target.mObject.assign(creature);
            }
            if (data->mbAlert)
                ((cCreature*)FUN_00ad2690((VObj* const&)target.mObject.mpObject))->AlertBehavior();
            break;
        }
        case SP::kTribeMode: {
            cTribeMembersView* tribe = (cTribeMembersView*)SP::NounManager()->GetPlayerTribe();
            const CreatureVector& members = tribe->GetMembers();
            for (cCreature** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
                cCreature* member = *it;
                if (!((IsReservedFn)&s00adaad0::FUN_00adb360)(SP::TribeRelationshipManager(), member) && !member->mbIsDead) {
                    target.mObject.assign(member);
                    break;
                }
            }
            break;
        }
        }
        break;

    case 2:
        if (data->mSpeciesID) {
            EA::AutoRefCount<SP::cHerd> herd;
            HerdVector* herds = ((cNounLists*)SP::NounManager())->GetHerds();
            int count = (int)(herds->mpEnd - herds->mpBegin);
            for (int i = 0; i < count; ++i) {
                if (herds->mpBegin[i]->mArchetype == data->mSpeciesID)
                    herd = herds->mpBegin[i];
            }
            if (!herd) {
                bool created = false;
                SP::cSpeciesProfile_s004d_f2d0* pSpecies = FUN_00b9a750(0, data->mSpeciesID, 0, 0, &created);
                if (!pSpecies)
                    break;
                herd = ((CreateHerdFn)&FUN_00b23940)(SP::NounManager(), &(((cPlanetModel_s00b8_15a0*)SP::PlanetModel())->*(RandomPositionFn)&cPlanetModel_s00b8_15a0::FUN_00b81720)(), pSpecies, 0, 0, 0, 0);
                if (!herd)
                    break;
                herd->mArchetype = data->mSpeciesID;
                herd->mArchetypeGroup = 0;
                herd->mGeneration = 0;
                SP::cSpeciesArchetype_s004d_f2d0* const archetype = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(herd->mArchetype, 0);
                herd->UpdateFromArchetype((const SP::cSpeciesArchetype*)archetype, true);
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->FUN_00ae0a80((int)herd.mpObject, ((cCinematicManager*)SP::TribeRelationshipManager())->CurrentScene());
            }
            cCreature* creature = (cCreature*)FUN_00c099e0(&(((cPlanetModel_s00b8_15a0*)SP::PlanetModel())->*(RandomPositionFn)&cPlanetModel_s00b8_15a0::FUN_00b81720)(), herd->mpOwnerSpecies, 1, herd, false, true);
            if (data->mbAlert)
                creature->AlertBehavior();
            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->FUN_00ae0a80((int)creature, ((cCinematicManager*)SP::TribeRelationshipManager())->CurrentScene());
            target.mObject.assign(creature);
        }
        break;

    case 7:
        switch ((int)SP::GetCurrentGameMode()) {
        case SP::kCreatureMode: {
            cCreature* creature = (cCreature*)((Simulator_cCreatureBase*)SP::NounManager()->GetAvatar())->ApplyCombatTarget();
            if (data->mbAlert)
                creature->AlertBehavior();
            target.mObject.assign(creature);
            break;
        }
        case SP::kTribeMode: {
            CActionTarget tribeTarget;
            if (!s00ad20e0::FUN_00ad2650((void*)data->mTribeID, &tribeTarget))
                return 1;
            s00ad20e0::FUN_00ad2650((void*)data->mTribeID, &tribeTarget);
            cTribeMembersView* tribe = FUN_00ad26b0((VObj* const&)tribeTarget.mObject.mpObject);
            target.mObject.assign((cCreature*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain());
            if (!target.mObject.mpObject) {
                const CreatureVector& members = tribe->GetMembers();
                for (cCreature** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
                    cCreature* member = *it;
                    if (!((IsReservedFn)&s00adaad0::FUN_00adb360)(SP::TribeRelationshipManager(), member) && ((SP::cSPCreatureBase*)member)->IsAdult() && !member->mbIsDead) {
                        target.mObject.assign(member);
                        break;
                    }
                }
            }
            break;
        }
        case kScenarioMode: {
            cCreature* avatar = (cCreature*)SP::NounManager()->GetAvatar();
            cCreature* creature = (cCreature*)((Simulator_cCreatureBase*)avatar)->ApplyCombatTarget();
            if (creature) {
                if (data->mbAlert)
                    creature->AlertBehavior();
                target.mObject.assign(creature);
            } else
                target.mObject.assign((cGameObject*)FUN_00ad26d0((VObj*)((SP::cSPCreatureBase*)avatar)->GetTargetObject()));
            break;
        }
        }
        break;

    case 8:
        if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
            CreatureVector* creatures = (CreatureVector*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
            if (creatures->mpBegin != creatures->mpEnd)
                target.mObject.assign(creatures->mpEnd[-1]);
        }
        break;

    case 4:
        target.mObject.assign((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
        break;

    case 5:
        target.mObject.assign((cSpaceInventory*)s00ad3f10::FUN_00ad4a10());
        break;

    case 6: {
        void* const memory = operator new[](0xDC, "Simulator", 0, 0, 0, 0);
        target.mObject.assign(memory ? (cGameObject*)s00ad20e0::FUN_00ad2750(memory) : 0);
        cSPVector3 position = *(const cSPVector3*)((GameStar_00df7ce0*)cEmpireFUN_00c30c60(SP::GetPlayerEmpire()))->GetPosition();
        target.mObject.mpObject->SetPosition(position);
        break;
    }

    case 3: {
        ToolVector* tools = ((cNounLists*)SP::NounManager())->GetToolObjects();
        int count = (int)(tools->mpEnd - tools->mpBegin);
        for (int i = 0; i < count; ++i) {
            if (tools->mpBegin[i]->mKind == 4) {
                EA::AutoRefCount<SP::cPropertyList> pPropList;
                EA::ResourceMan::Key key;
                SP::PropertyManager()->GetPropertyList(tools->mpBegin[i]->GetModelKey().mInstance, 0x034D97FA, OutParam(pPropList));
                GetPropertyAsKey_006a1250(pPropList, 0x034F1A4F, &key);
                if (key.mInstance == 0x7ECBE6F5)
                    target.mObject.assign(tools->mpBegin[i]);
            }
        }
        break;
    }
    }

    if (target.mObject.mpObject) {
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(data->mTargetID, (int)&target, ((cCinematicManager*)SP::TribeRelationshipManager())->CurrentScene());
        cSPVector3 position;
        s00ad2ae0::ComputeTargetPosition((s00ad2ae0::Vector3_s0059aed0*)&position, (s00ad2ae0::cActionTarget*)&target, data->mPlacement, data->mPlacementArg1, data->mPlacementArg2, (const s00ad2ae0::Vector3_s0059aed0*)&data->mOffset);
        if (position.x != gDefaultPosX || position.y != gDefaultPosY || position.z != gDefaultPosZ) {
            cGameObject* const __restrict object = target.mObject.mpObject;
            cGameObjectVtbl* const vtbl = *(cGameObjectVtbl**)object;
            vtbl->SetPositionAndOrientation(object, position, (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(OrientationFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation)(position));
            if (target.mObject.mpObject) {
                cLocomotion* const __restrict locomotion = (cLocomotion*)target.mObject.mpObject->Cast(0x0116DD1B);
                if (locomotion)
                    locomotion->SnapToGround();
            }
            if (((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0(&position.x))
                target.mObject.mpObject->mFlags |= 0x1000;
            if (target.mObject.mpObject) {
                cCreature* creature = (cCreature*)target.mObject.mpObject->Cast(0xCE9F6639);
                if (creature && (creature->mFlags & 0x1000)) {
                    float radius = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned)&creature->GetPosition());
                    if (SP::PlanetModel()->GetWaterHeight() > radius) {
                        creature->mbCanSwim = false;
                        creature->mMovementMode = 3;
                    }
                }
            }
        }
        if (target.mObject.mpObject) {
            cLocomotion* const __restrict locomotion = (cLocomotion*)target.mObject.mpObject->Cast(0x0116DD1B);
            if (locomotion) {
                locomotion->Request(cLocomotionRequest());
            }
            if (target.mObject.mpObject) {
                cCreature* creature = (cCreature*)target.mObject.mpObject->Cast(0xD0036E08);
                if (creature) {
                    ((CCB_s00c0_ce80*)creature)->cff0(0);
                    if (!creature->mbIsDead)
                        ((CreatureBase_s00c1_4350*)creature)->UpdateLocomotion(1);
                }
            }
        }
    }
    }
    return 1;
}
