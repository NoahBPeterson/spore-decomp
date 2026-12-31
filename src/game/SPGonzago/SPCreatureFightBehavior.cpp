// src/game/SPGonzago/SPCreatureFightBehavior.cpp -- migrated from slice(s) s00d697a0, s00d67d30, s00d67140, s00d661a0, s00d65250 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureFightBehavior.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include <string.h>
#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/bitset.h"
#include "sse_helpers.h"
#include "SP/cCombatant.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "SP/cLocomotiveObject.h"
#include "SP/cSPTimer.h"
#include "SP/SpeciesManagerTypes.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SP/SpeciesTuningStandIns.h"
#include <intrin.h>
#include "SP/cPropertyList.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSpeciesProfile.h"
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { void * TribeModeStrategy(); }
struct ListEntry;
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
struct VO {  // defined in SPGonzago/SPCityVisualizer.cpp
    void FUN_00acd2d0(void*);  // 0x00acd2d0
};
struct VignetteList {  // defined in SPGonzago/_at_00bc0000.cpp
    ListEntry* Insert(char const*, unsigned int, int, int);  // 0x00bcb0b0
};
struct VObj;
void* FUN_00ae3390(VObj*);  // 0x00ae3390
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj*, int) throw(...);  // 0x00ac80d0
struct O_00ae6690;
struct PtrList;
struct T00a18440 {  // defined in SPAudio/SmallFunctions.cpp
    void* FUN_00a18440(void*, int);  // 0x00a18440
};
struct FindStuffState_s00a7_5010 {  // defined in Swarm/SmallFunctions.cpp
    bool IsFinished();  // 0x00a75010
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct Citizen_s00c2_32c0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsValidTarget_c232c0();  // 0x00c232c0
};
struct CStage_s00c2_32b0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool hasA();  // 0x00c232b0
};
struct GObj {  // defined in SPGonzago/SPLinkMissingB.cpp
    PtrList* FUN_00c420d0();  // 0x00c420d0
};
struct cTargetList {  // defined in SPGonzago/_at_00c70000.cpp
    void* FindTargetThunk();  // 0x00c7d930
};
struct P_00ae6690 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00ae6690& assign(O_00ae6690*);  // 0x00ae6690
};
struct cTreeRing;
bool RingNodeMatches(cTreeRing*, unsigned int const*);  // 0x00d995c0
void ProjectToSurface(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00d99e20
struct Stimulus;
struct StimulusTarget;
extern "C" int __fastcall FUN_00c14940(char* self, int, int, int, int, int);   // 0x00c14940 PlayAnimationWithTarget
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int);  // 0x00c0e0c0
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    bool FUN_00c02eb0(CreatureBase*);  // 0x00c02eb0
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
};
namespace sl_s00c1_e460 {
namespace SP {
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int Attack(unsigned int, unsigned int*);  // 0x00c1e460
}; } }
void operator delete[](void*);  // 0x00f47380
namespace SP { class cSPCreatureBase; }
struct AbilityBits;
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    int GetBestAttack(AbilityBits const*, float, bool, bool, bool, bool, bool);  // 0x00c12410
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
};
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int FindSlot(int, int, int, int);  // 0x00bca0c0
    struct cAgentOrder* FindNode(int, bool (*)(void*, void*), void*);  // 0x00bca620
};
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void ClearSelection();  // 0x00bcb430
    void SetSelection(struct SelItem*, int, int, void*);  // 0x00bcb480
};
struct CSetId {  // defined in SPGonzago/SPCreatureBase.cpp
    void set(int);  // 0x00c073a0
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int TimerDelta(Simulator::cCreatureBase*);  // 0x00c0b8e0
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
    void* GetTargetAsCreature();  // 0x00c0ee70
    unsigned int FindByCombatant(int);  // 0x00c0f8f0
};
struct Citizen_s00db_10d0 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    unsigned int GetCreatureToolInteraction();  // 0x00c23750
};
namespace SP { class cSPCreatureBase_s00d6_61a0; }
namespace SP { class cTribeFightSlotInfo; }
namespace SP { void ComputeFightSlot(SP::cTribeFightSlotInfo*, SP::cSPCreatureBase_s00d6_61a0*, float); }  // 0x00d66250
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetStimulusCreature(cStimulusContext*);  // 0x00d99a10
namespace SP { struct SlotBody; }
namespace SP { SP::SlotBody* GetFightSlotBody(unsigned int); }  // 0x00d66320
struct cEmpire;
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire*) throw(...);  // 0x00c30c60
struct CCreature;
unsigned char __fastcall FUN_00c13c60(CCreature*, void*, int*, unsigned char, unsigned char);  // 0x00c13c60
namespace SP { class cPropertyList; }
bool ParseHelper(SP::cPropertyList*, unsigned int, bool);  // 0x0064f350
void FUN_00d65500(int);  // 0x00d65500
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
unsigned int FUN_00c9cec0(int);  // 0x00c9cec0
float fn264b0(void*);  // 0x00f264b0

// ---- items of slice s00d65250 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gRandomMax = 500;        // 0x01582ec8
int gRandomBase = 1000;       // 0x01582ec4
struct Variant {
  int mField[6];

  Variant* CopyFrom(const int* src);
};
struct RecordArray {
  uint32_t* mpData;           // +0x00
  int FindNext(int index);
};
struct RNG {
};
struct StrategyCtx {
  int mField0;
  int mField1;
  int mField2;
  int mPad0c[3];
};
struct GameObject {
  uint8_t mPad00[0xc0];
  void** mpVtable;            // +0xc0
  uint8_t mPadC4[0xf90 - 0xc4];
  uint8_t mFlagF90;           // +0xf90
};
typedef int (__thiscall* FnI)(void*);
typedef int (__thiscall* FnIi)(void*, int);
void*  FUN_00d99500(uint32_t handle);                  // 0x00d99500
int    __fastcall FUN_00c0f8f0(void* pCreature, int nEdx, int nCombatant);          // 0x00c0f8f0
struct OrderQueueEx {
  uint32_t mPad00[3];
  int      mFieldC;                                                                    // +0x0c
};
static const float g_1486110 = 5.0f;                                                    // 0x01486110
char   __fastcall FUN_00c0c0e0(void* pCreature);       // 0x00c0c0e0
namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }   // 0x00d38840
// ---- items of slice s00d65250 end

// ---- items of slice s00d661a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(asin)
namespace SP {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
}
struct SlotPayload {
    uint32_t mNounID;    // +0x00
    uint32_t mType;      // +0x04
    uint32_t mToken;     // +0x08
    uint32_t mTimerBits; // +0x0c  (float timer stored as its bit pattern)
    uint32_t mCount;     // +0x10
};
namespace SP {
struct SlotBody {
    uint32_t mBitmap;     // +0x00  bitmap of used sub-slots
    uint32_t mCount;      // +0x04  number of sub-slots
    uint32_t m0c;         // +0x08
    uint32_t m10;         // +0x0c
    int      mRefCount;   // +0x10
};
}
namespace SP {
struct cTribeFightSlots {
    bool IsEmpty() const { return mEmpty != 0; }
    cTribeFightSlots& operator=(const cTribeFightSlots& source);
    union {
        struct {
            uint32_t mIndex  : 30;   // +0x00  bits 0..29: slot index of the owner
            uint32_t mFlag30 : 1;    // +0x00  bit 30
            uint32_t mEmpty  : 1;    // +0x00  bit 31: set while the slot is empty
        };
        uint32_t mFlags;             // +0x00  the whole flag word
    };
    // Lookup and allocation use different names for the same five payload fields.
    union {
        SlotBody mBody;              // +0x04
        SlotPayload mPayload;
    };
};
}
namespace SP {
class cResizableObjectPoolT {
public:
    cTribeFightSlots* mpData;        // +0x00  (0x1583f5c)
    cTribeFightSlots* mpEnd;         // +0x04  (0x1583f60)
    uint32_t          pad08[3];      // +0x08
    int               mFreeIndex;    // +0x14
    int               mLastIndex;    // +0x18

    void GetObject(uint32_t id);     // 0xd66d60
};
}
namespace SP {
}
namespace SP {
struct PtrRange { void** mpBegin; void** mpEnd; };  // returned by FUN_00c420d0
}
namespace SP {
class Loco {
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual Vec3* GetPosition();                       // +0x2c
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
    virtual bool IsMoving();                           // +0x58
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
    virtual float GetRadius();                         // +0x74

};
}
namespace SP {
class cSPCreatureBase_s00d6_61a0;
}
namespace SP {
struct NeighbourEntry {
    float            mDistance;    // +0x00
    uint32_t         m04;          // +0x04
    cSPCreatureBase_s00d6_61a0* mpCreature;   // +0x08
};
}
namespace SP {
struct AbilityMask {
    uint32_t mBits[3];                              // +0x00
    bool IsValid(NeighbourEntry* e);                // SP::IsValidNeighbourEntry 0xc02600
};
}
namespace SP {
struct NeighbourIter {
    NeighbourEntry** mpCur;                         // +0x00
    void SkipInvalid();                             // 0xb3d850
};
}
namespace SP {
struct FightGroup {
    char        pad00[0x1a4];       // +0x00
    int         m1a4;               // +0x1a4
    bool        m1a8;               // +0x1a8
};
}
namespace SP {
struct Behav {
    char        pad00[0x1d8];       // +0x00
    int         m1d8;               // +0x1d8
    char        pad1dc[0x600 - 0x1dc];
    FightGroup* mpGroup;            // +0x600
};
}
namespace SP {
struct CreatureStateFlags {
    uint32_t mBits0  : 8;   // +0x00  bits 0..7
    uint32_t mFlag8  : 1;   // +0x00  bit 8
    uint32_t mRest   : 23;
};
}
namespace SP {
struct TargetObj { char pad[0x578]; };   // opaque sub-object living at creature+0x5a8
}
namespace SP {
class cCreatureBaseHead {
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
    virtual uint32_t GetTypeId();                      // +0x20
virtual void s09();
virtual void s10();
    virtual bool IsDead();                             // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
    virtual int GetSpatialId();                        // +0x4c
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                         // +0x74  (0xd66250)
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
    virtual void* GetAbility(int idx);                 // +0xb4
    virtual class cSPCreatureBase_s00d6_61a0* GetByTypeHash(uint32_t hash);  // +0xb8
    virtual void s47();
    virtual bool CanReach(void* o, float a, float b);  // +0xc0

    char      pad004[0xc0 - 4];
    Loco      mLoco;                                   // +0xc0
    char      pad0c4[0x135 - 0xc4];
    uint8_t   mb135;                                   // +0x135
    char      pad136[0x5a8 - 0x136];
};
struct cCreatureCombatSubobject {
    TargetObj mTargetObj;                              // +0x5a8
};
class cSPCreatureBase_s00d6_61a0 : public cCreatureBaseHead, public cCreatureCombatSubobject {
public:
    int       mB20;                                    // +0xb20
    char      padb24[0xb4c - 0xb24];
    Behav*    mpBehav;                                 // +0xb4c
    char      padb50[0xb58 - 0xb50];
    CreatureStateFlags mStateFlags;                    // +0xb58
    char      padb5c[0xb5e - 0xb5c];
    uint8_t   mB5E;                                    // +0xb5e
    char      padb5f[0x1124 - 0xb5f];
    NeighbourEntry** mNeighbourBegin;                  // +0x1124
    NeighbourEntry** mNeighbourEnd;                    // +0x1128

    int  GetTribe();                                   // 0xc22f50
    int  GetFightState();                              // 0xc0c2f0
    bool IsInRange(cSPCreatureBase_s00d6_61a0* other);            // 0xc02eb0
    int  CheckRange(AbilityMask* mask, float range, bool a, bool b, bool c,
                    bool d, bool e);                     // 0xc12410
};
}
namespace SP {
class cTribeFightSlotInfo {
public:
    int   m00;      // +0x00
    int   mSlot;    // +0x04
    int   m08;      // +0x08
    float mDistance; // +0x0c
};
}
namespace SP {
class cCombatant_s00d6_61a0 {
public:
virtual void s00();
virtual void s01();
    virtual Loco* GetSpatial();                        // +0x08
    virtual cSPCreatureBase_s00d6_61a0* GetCreature();            // +0x0c
    int GetDamageState();                              // 0x8e7f80
};
}
namespace SP {
struct RBNode { RBNode* mpLeft; RBNode* mpRight; RBNode* mpParent; uint8_t mColor; };
}
namespace SP {
struct CooldownMap { int mCompare; RBNode mAnchor; int mSize; };   // 0x18 bytes
}
namespace SP {
struct PropValue {
    union {
        float        f;      // +0x00
        const void*  p;      // +0x00
    } mPayload;
    uint32_t pad04[3];       // +0x04
    uint8_t  mFlags;         // +0x10
    uint8_t  pad11;
    uint16_t mType;          // +0x12
};
}
namespace SP {
}
namespace SP {
class cCreatureModeStrategy { public: char pad[0xb4]; SP::cPropertyList* mpProps; };
}
namespace SP {
extern cCreatureModeStrategy* g_CreatureModeStrategy;  // 0x169e294
}
namespace SP {
struct SpeciesTraits { char pad[0x3f0]; int m3f0; short m3f4; };
}
namespace SP {
struct FightMem {
    int      mTarget;               // +0x00
    float    mEvalTimer;            // +0x04
    float    mMoveTimer;            // +0x08
    float    mNoActivityTimer;      // +0x0c
    float    mMaxRange;             // +0x10
    float    mAbilityTimer;         // +0x14
    int      mState;                // +0x18
    float    mDistance;             // +0x1c
    int      m20;                   // +0x20
    short    mStandardAttackCounter;// +0x24
    char     pad26[2];
    cSPCreatureBase_s00d6_61a0* mpCreature;    // +0x28
    int      m2c;                   // +0x2c
    int      mAttackAnim;           // +0x30
    int      m34;                   // +0x34
    int      mFrustrationAnim;      // +0x38
    int      m3c;                   // +0x3c
    float    m40;                   // +0x40
    bool     m44;                   // +0x44
    char     pad45[0x48 - 0x45];
    void*    mp48;                  // +0x48
    short    m4c;                   // +0x4c
    bool     m4e;                   // +0x4e
    bool     mbAttackOnSight;       // +0x4f
    float    m50;                   // +0x50
    float    m54;                   // +0x54
    float    m58;                   // +0x58
    float    m5c;                   // +0x5c
    int      m60;                   // +0x60
    CooldownMap mCooldowns;         // +0x64
    bool     m44b;                  // +0x7c

    FightMem* Init(cSPCreatureBase_s00d6_61a0* c);   // 0xd66e70
    void Release();                       // 0xd670e0
};
}
namespace SP {
extern "C" bool gByte1582df5;  // byte passed to the range query 0x01582df5
}
namespace SP {
int DAT_01582ee8 = 4;          // default behaviour flags
}
namespace SP {
extern const uint32_t kMaxFightSlotCount;          // hard cap of fight slots (31)
}
namespace SP {
float DAT_0147bc0c = 3.402823466e+38f;          // FLT_MAX
}
namespace SP {
float DAT_01473c70 = 10.0f;          // 10.0f
}
namespace SP {
float DAT_01470f1c = 2.0f;          // 2.0f
}
namespace SP {
extern float DAT_015d9c6c;          // 0.0f
}
namespace SP {
extern float DAT_01485544;          // 0.75f
}
namespace SP {
float DAT_0169ed08 = 0.0f;          // arc constant used by the slot estimate
}
namespace SP {
} extern "C" void* gPropertyList;   // 0x01581288
namespace SP {
}
namespace SP {
}
namespace SP {
float  FUN_00d38a30(int which, cSPCreatureBase_s00d6_61a0* c);
}
namespace SP {
// The value of a property of the given type: the shared default when the type does not match.
template <class T, int kTypeId>
static __forceinline const T* VariantValue_s00d66e70(const PropValue* property, const T* defaultValue)
{
    if (property->mType != kTypeId && property->mType != 0x10)
        return defaultValue;
    if (property->mFlags & 0x30)
        return (const T*)property->mPayload.p;
    return property->mType ? (const T*)property : 0;
}
// The property of a tuning list, or defaultValue when the list is null or lacks it.
static __forceinline float GetTuning_s00d66e70(const cPropertyList* list, uint32_t propertyID, const float& defaultValue)
{
    const PropValue* property;
    if (list && ((cPropertyList*)list)->GetProperty(propertyID, (const EA::Variant**)&property))
        return *VariantValue_s00d66e70<float, 0xd>(property, &DAT_015d9c6c);
    return defaultValue;
}
static __forceinline void InitMap_s00d66e70(CooldownMap& map)
{
    memset(&map.mAnchor, 0, sizeof(map.mAnchor));
    map.mAnchor.mpLeft = &map.mAnchor;
    map.mAnchor.mpRight = &map.mAnchor;
    map.mAnchor.mpParent = 0;
    map.mAnchor.mColor = 0;
    map.mSize = 0;
}
struct FlagBits_s00d66e70 {
    uint32_t mBits;
    bool IsSet(int bit) const { return ((mBits >> bit) & 1) != 0; }
};
}
namespace SP {
cSPCreatureBase_s00d6_61a0* FUN_00d99500(void* obj);
}
namespace SP {
}
namespace SP {
float  DistanceBetweenBodies(const Vec3* a, float rA, const Vec3* b, float rB, bool clamp);
}
namespace SP {
}
namespace SP {
}
namespace SP {
template <class T> static const T& MinRef_s00d6_61a0(const T& a, const T& b) { return (a < b) ? a : b; }
}
namespace SP {
template <class T> static const T& MaxRef_s00d6_61a0(const T& a, const T& b) { return (a > b) ? a : b; }
}
namespace SP {
static void CopySlotBody(SlotBody* dst, const SlotBody* src)
{
    if (dst)
        *dst = *src;
}
}
// ---- items of slice s00d661a0 end

// ---- items of slice s00d67140 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct S_00d66210;
S_00d66210* FUN_00d66210(S_00d66210*, S_00d66210*, S_00d66210*);   // 0x00d66210, defined in SPGonzago/SmallFunctions3.cpp
extern "C" void* GetOrderManager() throw(...);
struct cOrderMgr_s00d6_7700 {
    void* FindNode(int key, void* fn, void* pair);                // 0x00bca620
};
extern "C" int __fastcall FUN_008e7f80(void* self);
extern "C" void* SP_GetAnimalFromStimulus(void* s);
extern "C" void* SP_GetCreatureFromStimulus(void* s);
extern "C" void* SP_GetSpeciesProfile(void* creature);
extern "C" void* SP_cCreatureModeStrategy_Instance(int key, void* out);
typedef unsigned char  U8;
typedef unsigned short U16;
typedef unsigned int   U32;
struct VT {
    virtual void  q00();
    virtual void  q01();                  // +0x04
    virtual void* q02();                  // +0x08
    virtual void* q03(int id);            // +0x0c
    virtual void  q04();
    virtual void  q05();
    virtual void  q06();
    virtual void  q07();
    virtual void* q08();                  // +0x20
    virtual void  q09();
    virtual void  q10();
    virtual void* q11();                  // +0x2c
    virtual void  q12();
    virtual void  q13();
    virtual void  q14();
    virtual void  q15();
    virtual void  q16();
    virtual void  q17();
    virtual void  q18();
    virtual void  q19();
    virtual void  q20();
    virtual void  q21();
    virtual bool  q22();                  // +0x58
    virtual void* q23(int id);            // +0x5c
    virtual void  q24();
    virtual void  q25();                  // +0x64
    virtual void  q26();
    virtual void  q27();
    virtual void  q28();
    virtual float q29();                  // +0x74
    virtual void  q30();
    virtual void  q31();
    virtual void  q32();
    virtual void  q33(void* a, int b, int c);   // +0x84
    virtual void  q34();
    virtual void  q35();
    virtual void  q36();
    virtual void  q37();
    virtual void  q38();
    virtual void  q39();
    virtual void  q40();
    virtual void  q41();
    virtual void  q42();
    virtual void  q43();
    virtual void  q44();
    virtual void  q45();
    virtual void  q46();
    virtual void  q47();                  // +0xbc
    virtual void  q48();                  // +0xc0
    virtual void  q49();
    virtual void  q50();
    virtual void  q51();
    virtual void  q52();
    virtual void  q53();
    virtual void  q54();
    virtual void  q55();
    virtual void  q56();
    virtual void  q57();
    virtual void  q58();
    virtual void  q59();                  // +0xec
    virtual void  q60();
    virtual void  q61();
    virtual bool  q62();                  // +0xf8
    virtual void  q63();
};
typedef SP::cTribeFightSlots Slot;
struct SlotPool {
    Slot* mpBegin;          // +0x00
    Slot* mpEnd;            // +0x04
    Slot* mpCapacity;       // +0x08
    U32   mPad0C;           // +0x0c
    U32   mPad10;           // +0x10
    U32   mMinFreeIndex;    // +0x14
    U32   mFreeListHead;    // +0x18

    Slot* begin()  { return mpBegin; }
    Slot* end()    { return mpEnd; }
    U32   count()  { return (U32)(mpEnd - mpBegin); }

    void  reserve(U32 newCapacity);
    void  insert_impl(Slot* position, Slot* value);
    U32   alloc(const SlotPayload* value);
};
extern "C" SlotPool gTribeFightSlotsPool;  // 0x01583f5c
__forceinline SP::cResizableObjectPoolT& TribeFightSlotsPool() { return *(SP::cResizableObjectPoolT*)&gTribeFightSlotsPool; }
struct TreeObject {
    U32   mUnk00;      // +0x00
    void* mLeft;       // +0x04
    void* mRight;      // +0x08
    void* mRoot;       // +0x0c
    U8    mByte10;     // +0x10
    U8    mPad11[3];
    U32   mCount;      // +0x14
};
struct Stimuli {
    void  Play(int a, int b);
    void ClearAll(unsigned int, unsigned int);
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct B4CObj;
struct FightAction {
    U32        mSlot;       // +0x00
    float      mF04;        // +0x04
    float      mF08;        // +0x08
    float      mF0C;        // +0x0c
    float      mF10;        // +0x10
    float      mF14;        // +0x14
    U32        mField18;    // +0x18
    float      mF1C;        // +0x1c
    void*      mpField20;   // +0x20
    U16        mW24;        // +0x24
    U8         mPad26[2];
    void*      mpCreature;  // +0x28
    U32        mField2C;    // +0x2c
    void*      mpField30;   // +0x30
    void*      mpField34;   // +0x34
    U32        mField38;    // +0x38
    U32        mField3C;    // +0x3c
    float      mF40;        // +0x40
    U8         mByte44;     // +0x44
    U8         mPad45[3];
    void*      mpField48;   // +0x48
    U16        mW4C;        // +0x4c
    U8         mByte4E;     // +0x4e
    U8         mByte4F;     // +0x4f
    float      mF50;        // +0x50
    float      mF54;        // +0x54
    float      mF58;        // +0x58
    float      mF5C;        // +0x5c
    U32        mField60;    // +0x60
    TreeObject mTree64;     // +0x64 (root at +0x70)

    int  FUN_00d678d0(U8 param);    // 0x00d678d0 (ret 4)
};
struct FightGroup_s00d6_7140 {
    U32   mPad00[4];        // +0x00
    U32   mField10;         // +0x10
    U8    mPad14[0x1a4 - 0x14];
    U32   mSlot1A4;         // +0x1a4
    U8    mByte1A8;         // +0x1a8
    U8    mPad1A9[3];
    SP::Vec3 mTargetPosition;   // +0x1ac
    U8    mPad1B8[0x1d8 - 0x1b8];
    U32   mField1D8;        // +0x1d8
};
struct B4CObj {
    U32       mPad00[2];        // +0x00
    Stimuli   mStimuli;         // +0x08
    U8        mPad0C[0x1d8 - 0x0c];
    U32       mField1D8;        // +0x1d8
    U8        mPad1DC[0x600 - 0x1dc];
    FightGroup_s00d6_7140* mpGroup;        // +0x600
};
struct Combatant : VT { };      // embedded combatant view (+0x5a8)
struct SubSys : VT { };         // creature subsystem (+0xc0)
struct AbilityMask;
struct Creature : VT {
    unsigned int ChooseAbility(AbilityMask* mask, Creature* target, float dist, bool flag);   // 0x00c1de20
    U8      mPad04[0xc0 - 0x04];
    SubSys  mSubSys;            // +0xc0
    U8      mPadC4[0x5a8 - 0xc4];
    Combatant mCombatant;       // +0x5a8
    U8      mPad5AC[0x5b4 - 0x5ac];
    TreeObject mTree;           // +0x5b4
    U8      mPad5CC[0xb4c - 0x5cc];
    B4CObj* mpB4C;              // +0xb4c
    U8      mPadB50[0xb58 - 0xb50];
    U32     mFlagsB58;          // +0xb58
    U8      mPadB5C[2];
    U8      mFlagB5E;           // +0xb5e
    U8      mPadB5F[0xe8c - 0xb5f];
    U32     mFieldE8C;          // +0xe8c
    U32     mFieldE90;          // +0xe90
    float   mFieldE94;          // +0xe94
    void*   mpFieldE98;         // +0xe98
    void*   mpFieldE9C;         // +0xe9c
    U8      mPadEA0[0x1124 - 0xea0];
    U8      mField1124[0x10];   // +0x1124

    void  ResetFightAction();   // helper used by several callees
};
struct TribeModeStrategy {
    U8    mPad00[0x1c8];
    void* mpManager;        // +0x1c8
};
struct HasB4C {
    U8       mPad00[0xb4c];
    B4CObj*  mpB4C;         // +0xb4c
};
struct EntryWithPtr {       // a neighbour entry: pointer at +0x08
    void* mpField00;
    void* mpField08;
};
struct Arg7Object {         // activation context object
    void* mpField04;
    void* mpField08;
};
struct FieldHolder {        // object owning a dword at +0x3f8
    U8  mPad00[0x3f8];
    U32 mField3F8;
};
struct FnNukeTree { void __thiscall f(void* node); };
struct FnB41A40    { void __thiscall f(void* collection, void* ctx); };
struct FnBC9B50    { char __thiscall f(); };
struct FnSprint     { void __thiscall f(int a); };
struct FnSetStealth2{ void __thiscall f(int a, int b); };
SlotPayload* FUN_00d67660();
void __cdecl FUN_00d67300(Creature* c, int a2, int a3, int a4, int a5, FightAction* fa);
void __cdecl FUN_00d67410(Creature* c, int a2, int a3, int a4, int a5, FightAction* fa);
struct FindKey {
    void* mpObject;
    void* mpCreature;
};
// ---- items of slice s00d67140 end

// ---- items of slice s00d67d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
static inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
static inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
}
namespace SP {
static inline Vec3 operator*(const Vec3& a, float s) { return Vec3(s * a.x, s * a.y, s * a.z); }
}
namespace SP {
static inline Vec3 operator-(const Vec3& a) { return Vec3(-a.x, -a.y, -a.z); }
}
namespace SP {
static inline float Dot(const Vec3& a, const Vec3& b) { return a.y * b.y + a.z * b.z + b.x * a.x; }
}
namespace SP {
static inline float DistSq(const Vec3& a, const Vec3& b)
{
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    return z * z + y * y + x * x;
}
}
namespace SP {
static inline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
}
namespace SP {
static inline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }
}
namespace SP {
Vec3  normalized_safe(const Vec3& v);                  // 0x449c20 (sret)
}
namespace SP {
Vec3  Vector3_Normalize(const Vec3& v);                // 0x436ce0 (sret)
}
namespace SP {
float Length(const Vec3& v);                           // 0x4885d0
}
namespace SP {
bool  operator!=(const Vec3& a, const Vec3& b);        // 0x41dd30
}
namespace SP {
extern Vec3 kZeroVec;                                  // 0x169ecbc
}
namespace SP {
struct LocoState {
    char     pad00[0x5c];
    int      mHasPath;                                 // +0x5c
    char     pad60[0x70 - 0x60];
    uint32_t mMoveFlags;                               // +0x70
    const Vec3* GetGoal();                             // 0xc423c0
};
}
namespace SP {
class cLocomotiveObject_s00d6_7d30 { public:
    const Vec3& GetVelocity();                         // 0xd20610
};
}
namespace SP {
struct Loco_s00d6_7d30 {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual const Vec3* GetPosition();                 // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
    virtual bool Slot48();                             // +0x48
virtual void s19();
virtual void s20();
virtual void s21();
    virtual bool IsMoving();                           // +0x58
    virtual const Vec3* GetFacing(Vec3* out);          // +0x5c
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual float Slot70();                            // +0x70
    virtual float GetRadius();                         // +0x74
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
    virtual bool SlotF8();                             // +0xf8
    LocoState* GetState();                             // 0xc41ec0
    bool IsNearGoal();                                 // 0xc42e20
};
}
namespace SP {
typedef Loco_s00d6_7d30 Spatial;
}
namespace SP {
struct Handle { char pad[0x24]; int m24; };
}
namespace SP {
struct TargetObj_s00d6_7d30 {
virtual void s00();
virtual void s01();
    virtual Spatial* GetOwner();                       // +0x08
    virtual Handle*  GetHandle();                      // +0x0c
};
}
namespace SP {
struct Ability {
    char  pad00[0x7c];
    int   m7c;                                         // +0x7c
    char  pad80[0x9c - 0x80];
    float mCooldown;                                   // +0x9c
    float mA0;                                         // +0xa0
    char  padA4[0xa8 - 0xa4];
    float mRange;                                      // +0xa8
    char  padAC[0xf4 - 0xac];
    float mF4;                                         // +0xf4
    int   mF8;                                         // +0xf8
};
}
namespace SP {
class cSPCreatureBase_s00d6_7d30;
}
namespace SP {
struct GroupMember { bool mActive; cSPCreatureBase_s00d6_7d30* mpCreature; int m8; };
}
namespace SP {
struct FightGroup_s00d6_7d30 {
    char        pad00[0x14];
    int         mLeaderIdx;                            // +0x14
    uint32_t    mCount;                                // +0x18
    char        pad1c[4];
    GroupMember mMembers[(0x1a4 - 0x20) / 12];         // +0x20
    char        pad1a0[4];
    int         m1a4;                                  // +0x1a4
    char        pad1a8[4];
    Vec3        mLeaderPos;                            // +0x1ac
};
}
namespace SP {
struct IdleRes;
}
namespace SP {
struct BehStim {
};
}
namespace SP {
struct Behav_s00d6_7d30 {
    char      pad00[8];
    BehStim   mStim;                                   // +0x08
    char      pad09[0x600 - 9];
    FightGroup_s00d6_7d30* mpGroup;                               // +0x600
};
}
namespace SP {
struct Herd {
    char  pad[0x164];
    cSPCreatureBase_s00d6_7d30* mpLeader;                         // +0x164
    struct ListNode { ListNode* next; ListNode* prev; } mList;     // +0x168
    bool HasMembers() { return mList.next != &mList; }
};
}
namespace SP {
class cSPTimer_s00d6_7d30 { };       // 0xbc3190
}
namespace SP {
struct Sim { char pad[0x4c8]; bool mUseOtherTargeting; };     // FUN_00c04750 result
}
namespace SP {
struct TargetQuery { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* Get(const void* id); };
}
namespace SP {
struct TargetSrc { };
}
namespace SP {
struct SimSingleton {
    static SimSingleton* Get();                        // 0xc03260
    void* FindTarget(void* who, float a, float b);     // 0xf30cc0
};
}
namespace SP {
struct KeyPair { int a, b; };
}
namespace SP {
struct HandleSet { }; // 0xa18440
}
namespace SP {
struct Tuning { char pad[0x58c]; float m58c; };
}
namespace SP {
struct AttackEntry { int m0; float mReadiness; int m8, mc; };
}
namespace SP {
class cSPCreatureBase_s00d6_7d30 { public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
    virtual uint32_t GetTypeId();                      // +0x20
virtual void s09();
virtual void s10();
virtual void s11();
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
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
    virtual void s32();
    virtual void SetTarget(void* o, int a, int b);     // +0x84
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
    virtual Ability* GetAbility(int idx);              // +0xb4
virtual void s46();
virtual void s47();
    virtual bool CanReach(void* o, float a, float b);  // +0xc0

    char      pad004[0xc0 - 4];
    Loco_s00d6_7d30      mLoco;                                   // +0xc0
    char      pad0c4[0x330 - 0xc4];
    uint8_t   mFlags330;                               // +0x330
    char      pad331[0x5a8 - 0x331];
    char      mTargetable[0x5b4 - 0x5a8];              // +0x5a8
    HandleSet mSeenHandles;                            // +0x5b4
    char      pad5b5[0x670 - 0x5b5];
    TargetSrc mTargetSrc;                              // +0x670
    char      pad671[0xb20 - 0x671];
    Tuning*   mpTuning;                                // +0xb20
    char      padb24[0xb4c - 0xb24];
    Behav_s00d6_7d30*    mpBehav;                                 // +0xb4c
    char      padb50[0xb58 - 0xb50];
    uint32_t  mStateFlags;                             // +0xb58
    uint8_t   mbFlagB5C;                               // +0xb5c
    char      padb5d[0xc28 - 0xb5d];
    AttackEntry* mpAttacks;                            // +0xc28
    char      padc2c[0xe8c - 0xc2c];
    int       mActiveTarget;                           // +0xe8c
    char      pade90[0xfc0 - 0xe90];
    cSPTimer_s00d6_7d30  mTimer;                                  // +0xfc0

    bool  FUN_00c0b780();
    bool  AnimationFinished(int id);                   // 0xc12400
    bool  AnimationFinished2(int id);                  // 0xc123f0
    void  TryJumpToTarget(int a, const Vec3& p, const Vec3& vel, float r, int b);                // 0xc190e0
};
}
namespace SP {
struct CooldownNode { CooldownNode* mpNodeRight; CooldownNode* mpNodeLeft; CooldownNode* mpNodeParent; int mColor; int first; float second; };
}
namespace SP {
RBNode *RBTreeIncrement(RBNode *p);  // eastl::RBTreeIncrement 0x921580
}
namespace SP {
struct CooldownIter {
    CooldownNode* mpNode;
    CooldownIter(CooldownNode* p) : mpNode(p) {}
    CooldownIter(const CooldownIter& x) : mpNode(x.mpNode) {}
    CooldownIter& operator++() { mpNode = (SP::CooldownNode *)(RBTreeIncrement((SP::RBNode *)mpNode)); return *this; }
    bool operator!=(const CooldownIter& x) const { return mpNode != x.mpNode; }
};
}
namespace SP {
struct CooldownMap_s00d6_7d30 {
    int          mCompare;                             // +0x00
    CooldownNode mAnchor;                              // +0x04 (only right/left/parent/color used)
    CooldownIter begin() { return CooldownIter(mAnchor.mpNodeLeft); }
    CooldownIter end()   { return CooldownIter(&mAnchor); }
    CooldownIter erase(CooldownIter it);               // 0x8dae70
    float& operator[](const int& key);                 // 0xc8c550
};
}
namespace SP {
struct FightMem_s00d6_7d30 {
    float    m00;
    float    mEvalTimer;                               // +0x04
    float    mMoveTimer;                               // +0x08
    float    mNoActivityTimer;                         // +0x0c
    float    m10;                                      // +0x10
    float    m14;                                      // +0x14
    int      mState;                                   // +0x18
    float    mDistance;                                // +0x1c
    int      m20;
    short    mStandardAttackCounter;                   // +0x24
    char     pad26[0x2c - 0x26];
    int      mFirstHitAnim;                            // +0x2c
    int      mAttackAnim;                              // +0x30
    int      mFrustrationAnim;                         // +0x34
    int      m38;
    int      m3c;                                      // +0x3c
    float    m40;                                      // +0x40
    bool     m44;                                      // +0x44
    char     pad45[0x4c - 0x45];
    short    mStandardAttackLimit;                     // +0x4c
    bool     m4e;                                      // +0x4e
    bool     mbAttackOnSight;                          // +0x4f
    float    m50;                                      // +0x50
    float    m54;                                      // +0x54
    float    mFrustrationTimer;                        // +0x58
    float    mAbilityTimer;                            // +0x5c
    int      mAbilityIdx;                              // +0x60
    CooldownMap_s00d6_7d30 mCooldowns;                            // +0x64
    bool FUN_00d678d0(bool b);
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct PlanetModelT { Vec3 ProjectToSurface(const Vec3* p); };       // 0xb81630
}
namespace SP {
}
namespace SP {
struct RandomLinearCongruential { double RandomDoubleUniform(); };
}
namespace SP {
}
namespace SP {
extern char g_CreatureGameMode;                        // 0x1654c10
}

namespace SP {
extern "C" char DAT_013f94d4[];  // 0x013f94d4
}
namespace SP {
}
namespace SP {
const uint32_t kNounCreatureCitizen = 0x18eb4b7;
}
namespace SP {
const uint32_t kNounGameDataUFO = 0x18ebadc;
}
namespace SP {
const uint32_t kNounVehicle = 0x18c6de8;
}
namespace SP {
struct CastObj { char pad[0xb1c]; int mb1c; };
}
namespace SP {
cSPCreatureBase_s00d6_7d30* FUN_00d99470_s00d6_7d30(int creature);
}
namespace SP {
int        FUN_00d99500(cSPCreatureBase_s00d6_7d30* c);
}
namespace SP {
float      FUN_00d99ac0(Loco_s00d6_7d30* me, Spatial* other, int a);
}
namespace SP {
bool       FUN_00d659e0(FightMem_s00d6_7d30* m, cSPCreatureBase_s00d6_7d30* c, int flags, TargetObj_s00d6_7d30* t, cSPCreatureBase_s00d6_7d30* tc);
}
namespace SP {
bool       FIGHT_Tick(FightMem_s00d6_7d30* mem, cSPCreatureBase_s00d6_7d30* self, TargetObj_s00d6_7d30* target);   // 0x00d65c40
}
namespace SP {
}
namespace SP {
int        FUN_00d998f0(const void* p);
}
namespace SP {
int        FUN_00d66710(FightMem_s00d6_7d30* m, cSPCreatureBase_s00d6_7d30* c, TargetObj_s00d6_7d30* t, int* prevIdx, float* maxR, float* minR);
}
namespace SP {
} long double FUN_00d65530(float base, char b); namespace SP { using ::FUN_00d65530;
}
namespace SP {
cSPCreatureBase_s00d6_7d30* FUN_00d66600(cSPCreatureBase_s00d6_7d30* c, int tgt);
}
namespace SP {
cSPCreatureBase_s00d6_7d30* FUN_00d655d0(cSPCreatureBase_s00d6_7d30* c, int tgt, float a, float b);
}
namespace SP {
cSPCreatureBase_s00d6_7d30* FUN_00d66400(cSPCreatureBase_s00d6_7d30* c, void* animal, float a, float b);
}
namespace SP {
}
namespace SP {
extern "C" void*      FUN_00ae6740(TargetQuery* q) throw(...);
}
namespace SP {
}
namespace SP {
float      FUN_00d38a30(int which, cSPCreatureBase_s00d6_7d30* c);
}
namespace SP {
Vec3       FUN_00d65580(cSPCreatureBase_s00d6_7d30* c, const Vec3& p);
}
namespace SP {
bool       GetFightSlots(cSPCreatureBase_s00d6_7d30* c, FightMem_s00d6_7d30* m, int arg);       // 0xd66370
}
namespace SP {
bool       FUN_00d65fe0(FightMem_s00d6_7d30* m, cSPCreatureBase_s00d6_7d30* c, TargetObj_s00d6_7d30* t, float minR, float maxR);
}
namespace SP {
extern "C" cLocomotiveObject_s00d6_7d30* FUN_00b33e40(Spatial* s) throw(...);
}
namespace SP {
extern "C" cLocomotiveObject_s00d6_7d30* FUN_00bfc6c0(TargetObj_s00d6_7d30* t) throw(...);
}
namespace SP {
static __forceinline bool IsCreatureGame() { return SP::GetCurrentGameMode() == 0x1654c10; }
}
// ---- items of slice s00d67d30 end

// ---- items of slice s00d697a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct LocoState_s00d6_97a0 {
    uint32_t pad00[0x5c / 4];
    int      mHasPath;      // +0x5c
    uint32_t pad60[(0x70 - 0x60) / 4];
    uint32_t mMoveFlags;    // +0x70
    Vec3* GetPos();         // FUN_00c423c0
};
}
namespace SP {
struct Loco_s00d6_97a0 {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual Vec3* GetPosition();                       // +0x2c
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
    virtual bool IsMovingFast();                       // +0x58
    virtual Vec3* GetFacing(Vec3* out);                // +0x5c
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                         // +0x74
    LocoState_s00d6_97a0* GetState();                             // FUN_00c41ec0
};
}
namespace SP {
struct IdleRes_s00d6_97a0 { uint32_t pad[3]; int mId; };
}
namespace SP {
struct BehStim_s00d6_97a0 {
    void ClearAll(uint32_t a, uint32_t b);
};
}
namespace SP {
struct Big { uint32_t pad[0x1a4 / 4]; int m1a4; };
}
namespace SP {
struct Behav_s00d6_97a0 {
    uint32_t pad0[2];
    uint32_t pad1[(0x1c8 - 8) / 4];
    uint32_t mFlags;                                   // +0x1c8
    uint32_t pad2[(0x600 - 0x1cc) / 4];
    Big*     mBig;                                     // +0x600
};
}
namespace SP {
struct Obj {
virtual void s00();
virtual void s01();
    virtual Obj* GetOwner();                           // +0x08
    virtual int  GetHandle();                          // +0x0c
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual Vec3* GetPosition();                       // +0x2c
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
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                         // +0x74
    uint32_t pad04[2];
    int      m0c;
    uint32_t pad10[(0x7c - 0x10) / 4];
    int      m7c;
    uint32_t pad80[(0xa8 - 0x80) / 4];
    float    mA8;
    uint32_t padac[(0xf4 - 0xac) / 4];
    float    mF4;
    uint32_t padf8[(0x130 - 0xf8) / 4];
    int      m130;
    bool  FUN_00c0b000();
};
}
namespace SP {
struct CitSub { };
}
namespace SP {
struct Citizen {
    uint32_t pad[0xb48 / 4];
    CitSub*  mSub;                                     // +0xb48
};
}
namespace SP {
struct StratMgr {
    int  FUN_00bc2240(int hash, Vec3 pos);
    void FUN_00bc23d0(int handle, Vec3 pos);
    void FUN_00bc2180(int handle);
};
}
namespace SP {
struct TribeStrategy { uint32_t pad[0x1c8 / 4]; StratMgr* mMgr; };
}
namespace SP {
struct RefSlot { void* mp; };       // FUN_00ae6690
}
namespace SP {
struct FightState {
    int      mTarget;      // +0x00
    int      mId;          // +0x04
    int      mSlot;        // +0x08
    int      mStratHandle; // +0x0c
    float    mTimer0;      // +0x10
    float    mTimer1;      // +0x14
    float    mTimer2;      // +0x18
    float    mAttackTimer; // +0x1c
    float    mAttackReset; // +0x20
    bool     mB24;         // +0x24
    bool     mB25;         // +0x25
    bool     mNoRetarget;  // +0x26
    int      mEventAnim;   // +0x28
    int      mAnim;        // +0x2c
    int      mHintArg;     // +0x30
    RefSlot  mRef;         // +0x34
};
}
namespace SP {
class cSPCreatureBase_s00d6_97a0 { public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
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
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
    virtual void s32();
    virtual void SetTarget(Obj* o, int a, int b);      // +0x84
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
    virtual Obj* GetObjectById(int id);                // +0xb4
virtual void s46();
virtual void s47();
    virtual bool CanReach(Obj* o, float a, float b);   // +0xc0

    uint32_t pad04[(0xc0 - 4) / 4];
    Loco_s00d6_97a0     mLoco;                                    // +0xc0
    uint32_t padc4[(0xb4c - 0xc4) / 4];
    Behav_s00d6_97a0*   mBehav;                                   // +0xb4c
    uint32_t padb50[(0xb5c - 0xb50) / 4];
    uint8_t  mFlag5c;                                  // +0xb5c
    uint8_t  padb5d[3];
    uint32_t padb60[(0xb80 - 0xb60) / 4];
    float    mTurnRate;                                // +0xb80
    uint32_t padb84[(0xc28 - 0xb84) / 4];
    char*    mNeighbors;                               // +0xc28
    uint32_t padc2c[(0xe8c - 0xc2c) / 4];
    int      mActiveTarget;                            // +0xe8c

    int  GetMode();                                    // FUN_00c22dc0
    bool AnimationFinished(int id);                    // 0xc12400
    bool AnimationFinished2(int id);                   // 0xc123f0
    bool WaitForAnimEventOrEnd(int id, int* out, int a, int b, int c);  // 0x00c14ef0 (SP::cSPCreatureBase::WaitForAnimEventOrEnd)
    void FUN_00c26c80();
    bool FUN_00c26c90(int a, int b);                   // thiscall, ret 8
    float FUN_00c0c070();
    int  FUN_00c22a70();
};
}
namespace SP {
Citizen* FUN_00d994c0(int creature);
}
namespace SP {
void*    FUN_00d998d0(IdleRes_s00d6_97a0* idle, int hash);
}
namespace SP {
}
namespace SP {
float    FUN_00d38a30(int which, cSPCreatureBase_s00d6_97a0* c);
}
namespace SP {
Obj*     CheckForNewTarget(cSPCreatureBase_s00d6_97a0* c, Obj* o, int hint);
}
namespace SP {
                                   // 0x00b3d480
}
namespace SP {
void     FUN_00d66e10(cSPCreatureBase_s00d6_97a0* c, int slot);
}
namespace SP {
void     FindGroup(cSPCreatureBase_s00d6_97a0* c);
}
namespace SP {
extern "C" void     FUN_00da8370(cSPCreatureBase_s00d6_97a0* c, int id, int handle) throw(...);
}
namespace SP {
TribeStrategy* Instance();                             // cTribeModeStrategy::Instance
}
namespace SP {
}
namespace SP {
}
namespace SP {
Vec3*    normalized_safe(Vec3* out, const Vec3* in);
}
namespace SP {
char     Vector3Equal(const Vec3* a, const Vec3* b);
}
namespace SP {
}
namespace SP {
bool     GetFightSlots(cSPCreatureBase_s00d6_97a0* c, int* slot, int arg);
}
namespace SP {
}
namespace SP {
extern "C" float gGroupMaxSpeed;  // 0x0157206c
}
namespace SP {
float DAT_01582ea8 = 3.0f;
}
namespace SP {
}
namespace SP {
TuningRange DAT_01581254;
}
namespace SP {
TuningRange DAT_0158124c;
}
namespace SP {
TuningRange DAT_01581244;
}
namespace SP {
}
namespace SP {
static inline const float& MaxRef(const float& a, const float& b) { return (a > b) ? a : b; }
}
namespace SP {
static inline const float& MinRef(const float& a, const float& b) { return (a > b) ? b : a; }
}
// ---- items of slice s00d697a0 end

// ---- the definitions elsewhere in src/game that this file's stand-ins name
struct cKillInfo;
struct SoundSlots;
void __fastcall FUN_00bc2180(SoundSlots*, int, int);                              // 0x00bc2180
struct VObj;
extern "C" void* FUN_00c032a0(VObj*) throw(...);                                   // 0x00c032a0
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);                         // 0x00d99980
namespace SP { extern "C" cTribeFightSlots* CopyFightSlots(cTribeFightSlots*, cTribeFightSlots*, cTribeFightSlots*) throw(...); }  // 0x00d661a0
struct cCreatureModeStrategy_s00d3_9360 { void OnCreatureEvent(unsigned int, cKillInfo*); };  // 0x00d39360
struct cSPCreatureBase_s00c1_8b40 { void FUN_00c19940(bool); };   // 0x00c19940
class cSpatialObject;
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase*);   // 0x00d99470
int QueryStimulus(cStimulusContext*, unsigned int);    // 0x00d998d0
void* GetExtinguishAnchor(cSPCreatureBase*);           // 0x00d998f0
float ComputeBodyDistance(cSpatialObject*, cSpatialObject*, unsigned int);  // 0x00d99ac0
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase*) throw(...);    // 0x00d99500
extern "C" void __fastcall FUN_00c0ba10(void*) throw(...);
extern "C" bool __fastcall FUN_00c0b780(void*) throw(...);
extern "C" void __fastcall FUN_00b3d850(void*);
int __stdcall SP_IsValidNeighbourEntry(void*);         // 0x00c02600
namespace Simulator { struct cCreatureBase; }
bool __fastcall FUN_00c0b000(Simulator::cCreatureBase*);
struct cRoadTail;
int* __fastcall FUN_00c423c0(cRoadTail*);
struct ContextInfo;
struct Spatial { ContextInfo* GetContext(); };         // 0x00c41ec0
struct CLocoObject { bool IsNearGoal(); };             // 0x00c42e20
struct Loco_s00d2_0610 { int* GetVelocity(); };        // 0x00d20610
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);                      // 0x00921580
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);   // 0x00436ce0
struct FloatMap { float* Find(unsigned int const&); };          // 0x00c8c550
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&);   // 0x0041dd30
}}}
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*);  // 0x00449c20
float Dot3(rw::math::fpu::Vector3Template<float, 0> const&);   // 0x004885d0
void* CastingManager();                                        // 0x00b3d480
class cPlanetModel_s00b8_15a0__match {
public:
    cSPVector3* DirectionToSurfacePosition(cSPVector3*, cSPVector3 const*) const;  // 0x00b815a0
};
}
int FUN_00d65580(int, int, int);
int FUN_00d655d0(int*, void*, float, float);
uint32_t FUN_00d659e0(int, void*, uint8_t, void*, int*);
bool FUN_00d65fe0(int, uint32_t, int*, float, float);
void FindGroup(Creature*);

extern "C" __forceinline int __fastcall FUN_008e7f80(void* p) { return ((SP::cCombatant*)p)->GetDamageState(); }
extern "C" __forceinline void* SP_GetAnimalFromStimulus(void* s) { return GetAnimalFromStimulus((cStimulusContext*)s); }
extern "C" __forceinline void* SP_GetCreatureFromStimulus(void* s) { return FUN_00c032a0((VObj*)s); }
extern "C" __forceinline void* SP_GetSpeciesProfile(void* c) { return (void*)((SP::cSPCreatureBase*)c)->GetSpeciesProfile(); }
__forceinline char __fastcall FUN_00c0c0e0(void* p) { return ((C_s00c0_bd70*)p)->Flag388(); }
__forceinline int __fastcall FUN_00c0f8f0(void* p, int, int n) { return ((Simulator_cCreatureBase*)p)->FindByCombatant(n); }
__forceinline void* FUN_00d99500(uint32_t h) { return BuildingTarget((cSPCreatureBase*)h); }
__forceinline void* cOrderMgr_s00d6_7700::FindNode(int key, void* fn, void* pair)
{ return ((cAgentOrderManager*)this)->FindNode(key, (bool (*)(void*, void*))fn, pair); }

namespace SP {
cSPCreatureBase_s00d6_61a0* FindNeighbourCreature(cSPCreatureBase_s00d6_61a0*, cSPCreatureBase_s00d6_61a0*);
bool GetFightSlots(cSPCreatureBase_s00d6_61a0*, int*, uint32_t);
typedef rw::math::fpu::Vector3Template<float, 0> FpuVector3;
__forceinline Vec3 Vector3_Normalize(const Vec3& v)
{ Vec3 r; ::Vector3_Normalize((cSPVector3*)&r, (cSPVector3 const*)&v); return r; }
__forceinline Vec3 normalized_safe(const Vec3& v)
{ Vec3 r; normalized_safe((FpuVector3*)&r, (FpuVector3 const*)&v); return r; }
__forceinline float Length(const Vec3& v) { return Dot3((FpuVector3 const&)v); }
__forceinline bool operator!=(const Vec3& a, const Vec3& b)
{ return rw::math::fpu::operator!=((FpuVector3 const&)a, (FpuVector3 const&)b); }
__forceinline RBNode* RBTreeIncrement(RBNode* p) { return (RBNode*)::RBTreeIncrement((::RBNode*)p); }
__forceinline float& CooldownMap_s00d6_7d30::operator[](const int& key)
{ return *((FloatMap*)this)->Find((unsigned int const&)key); }
__forceinline void NeighbourIter::SkipInvalid() { FUN_00b3d850(this); }
__forceinline bool AbilityMask::IsValid(NeighbourEntry* e) { return SP_IsValidNeighbourEntry(e) != 0; }
__forceinline bool cSPCreatureBase_s00d6_61a0::IsInRange(cSPCreatureBase_s00d6_61a0* other)
{ return ((::CreatureBase*)this)->FUN_00c02eb0((::CreatureBase*)other); }
__forceinline int cSPCreatureBase_s00d6_61a0::GetFightState() { return (int)((SP::cSPCreatureBase*)this)->GetSimulationLOD(); }
__forceinline int cSPCreatureBase_s00d6_61a0::GetTribe() { return (int)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
__forceinline int cSPCreatureBase_s00d6_61a0::CheckRange(AbilityMask* mask, float range, bool a, bool b, bool c, bool d, bool e)
{ return ((cSPCreatureBase_s00c1_2310*)this)->GetBestAttack((AbilityBits const*)mask, range, a, b, c, d, e); }
__forceinline int cCombatant_s00d6_61a0::GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }
__forceinline bool cSPCreatureBase_s00d6_7d30::FUN_00c0b780() { return ::FUN_00c0b780(this); }
__forceinline const Vec3* LocoState::GetGoal() { return (const Vec3*)FUN_00c423c0((cRoadTail*)this); }
__forceinline const Vec3& cLocomotiveObject_s00d6_7d30::GetVelocity()
{ return *(const Vec3*)((Loco_s00d2_0610*)this)->GetVelocity(); }
__forceinline LocoState* Loco_s00d6_7d30::GetState() { return (LocoState*)((::Spatial*)this)->GetContext(); }
__forceinline bool Loco_s00d6_7d30::IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }
__forceinline bool FightMem_s00d6_7d30::FUN_00d678d0(bool b) { return ((FightAction*)this)->FUN_00d678d0(b) != 0; }
__forceinline cSPCreatureBase_s00d6_7d30* FUN_00d99470_s00d6_7d30(int c)
{ return (cSPCreatureBase_s00d6_7d30*)ExtinguishTarget((::cSPCreatureBase*)c); }
__forceinline int FUN_00d99500(cSPCreatureBase_s00d6_7d30* c) { return (int)BuildingTarget((::cSPCreatureBase*)c); }
__forceinline cSPCreatureBase_s00d6_61a0* FUN_00d99500(void* o)
{ return (cSPCreatureBase_s00d6_61a0*)BuildingTarget((::cSPCreatureBase*)o); }
__forceinline int FUN_00d998f0(const void* p) { return (int)GetExtinguishAnchor((::cSPCreatureBase*)p); }
__forceinline float FUN_00d99ac0(Loco_s00d6_7d30* me, Spatial* other, int a)
{ return ComputeBodyDistance((::cSpatialObject*)me, (::cSpatialObject*)other, a); }
__forceinline Vec3 FUN_00d65580(cSPCreatureBase_s00d6_7d30* c, const Vec3& p)
{ Vec3 r; ::FUN_00d65580((int)&r, (int)c, (int)&p); return r; }
__forceinline bool FUN_00d659e0(FightMem_s00d6_7d30* m, cSPCreatureBase_s00d6_7d30* c, int flags, TargetObj_s00d6_7d30* t, cSPCreatureBase_s00d6_7d30* tc)
{ return ::FUN_00d659e0((int)m, c, flags, t, (int*)tc) != 0; }
__forceinline bool FUN_00d65fe0(FightMem_s00d6_7d30* m, cSPCreatureBase_s00d6_7d30* c, TargetObj_s00d6_7d30* t, float minR, float maxR)
{ return ::FUN_00d65fe0((int)m, (uint32_t)c, (int*)t, minR, maxR); }
__forceinline cSPCreatureBase_s00d6_7d30* FUN_00d655d0(cSPCreatureBase_s00d6_7d30* c, int tgt, float a, float b)
{ return (cSPCreatureBase_s00d6_7d30*)::FUN_00d655d0((int*)c, (void*)tgt, a, b); }
__forceinline cSPCreatureBase_s00d6_7d30* FUN_00d66600(cSPCreatureBase_s00d6_7d30* c, int tgt)
{ return (cSPCreatureBase_s00d6_7d30*)FindNeighbourCreature((cSPCreatureBase_s00d6_61a0*)c, (cSPCreatureBase_s00d6_61a0*)tgt); }
__forceinline bool GetFightSlots(cSPCreatureBase_s00d6_7d30* c, FightMem_s00d6_7d30* m, int arg)
{ return GetFightSlots((cSPCreatureBase_s00d6_61a0*)c, (int*)m, (uint32_t)arg); }
}

// @ 0x00d65500
void FUN_00d65500(int param)
{
  StrategyCtx ctx;
  ctx.mField0 = 0;
  ctx.mField1 = 0;
  ctx.mField2 = param;

  ((cCreatureModeStrategy_s00d3_9360*)SP::CreatureModeStrategy())->OnCreatureEvent(0xd3353637, (cKillInfo*)&ctx);
}

// @ 0x00d65530
long double FUN_00d65530(float base, char doubled)
{
  RNG* rng = (RNG*)&SP::sMathRandom;
  uint32_t r = ((EA::Random::RandomLinearCongruential*)rng)->RandomUint32Uniform(gRandomMax);
  float value = (float)(gRandomBase + (int)r) * 0.001f + base;
  if (doubled)
    value = value * 2.0f;
  return value;
}

// @ 0x00d65580
__declspec(noinline) int FUN_00d65580(int param1, int param2, int param3)
{  ((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition((cSPVector3*)param1, (cSPVector3 const*)param3);

  GameObject* go = (GameObject*)param2;
  if (go->mFlagF90 != 0) {
    ProjectToSurface((rw::math::fpu::Vector3Template<float, 0> const*)(((FnI)go->mpVtable[0x2c / 4])(&go->mpVtable)), (rw::math::fpu::Vector3Template<float, 0>*)param1);
  }
  return param1;}

// @ 0x00d655d0
__declspec(noinline) int FUN_00d655d0(int* self, void* target, float arg3, float arg4)
{
  if (target == 0)
    return 0;

  uint8_t* t = (uint8_t*)target;
  void** tvt = *(void***)(t + 0xc0);
  char usable = (char)((FnI)tvt[0x58 / 4])(t + 0xc0);
  if (!usable)
    return 0;

  float* a = (float*)((FnI)(*(void***)((uint8_t*)self[0x30] + 0))[0x2c / 4])
                 ((uint8_t*)self[0x30]);
  float* b = (float*)((FnI)tvt[0x2c / 4])(t + 0xc0);
  float dx = a[0] - b[0];
  float dy = a[1] - b[1];
  float dz = a[2] - b[2];
  float best = dx * dx + dy * dy + dz * dz;

  uint32_t flags = *(uint32_t*)(t + 0xb58);
  if ((flags >> 9) & 1) {
    int found = 0;
    uint32_t* items = (uint32_t*)SP::NounManager();
    (void)items;
    (void)arg3; (void)arg4;
    return found;
  }

  void* avatar = (void*)cEmpireFUN_00c30c60((cEmpire*)(SP::NounManager()));
  void* rec = FUN_00d99500((uint32_t)avatar);
  if (rec != 0) {
    void** vt = *(void***)((uint8_t*)rec + 0xc0);
    float* c = (float*)((FnI)vt[0x2c / 4])((uint8_t*)rec + 0xc0);
    float ex = a[0] - c[0];
    float ey = a[1] - c[1];
    float ez = a[2] - c[2];
    float d = ex * ex + ey * ey + ez * ez;
    if (d < best)
      return (int)rec;
  }
  return 0;
}

// ---- items of slice s00d65850 begin ----
struct BehaviorTypeQuery {
  struct Tree {
    uint8_t mPad000[0x600];
    int* mpBehavior;
  };
  struct Creature {
    uint8_t mPad000[0xb4c];
    Tree* mpBehaviorTree;
  };
  uint8_t mPad000[0x28];
  Creature* mpCreature;
  int* GetBehavior() const {
    // Keep each dependent load at its original evaluation boundary.
    Creature* creature = mpCreature;
    _ReadWriteBarrier();
    Tree* tree = creature->mpBehaviorTree;
    _ReadWriteBarrier();
    return tree->mpBehavior;
  }
  bool IsType();
};

// @ 0x00d65850
bool BehaviorTypeQuery::IsType()
{
  int* p = GetBehavior();
  bool result = false;
  if (p != 0)
    result = p[2] == 0x060995fc;
  return result;
}

// ---- items of slice s00d652a0 begin (0x00d65870) ----
namespace port_00d65870 {
struct Vector3_s00d65870 {
    float x, y, z;
    Vector3_s00d65870() {}
    Vector3_s00d65870(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00d65870 operator-(const Vector3_s00d65870& v) const { return Vector3_s00d65870(x - v.x, y - v.y, z - v.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct Component {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool IsPassive() = 0;                                   // +0x2c
};
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vector3_s00d65870& GetPosition() = 0;              // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual float GetRadius() = 0;                                  // +0x74
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual Component* Cast(unsigned nType) = 0;                    // +0xb8
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Slote4() = 0;
    virtual void Slote8() = 0;
    virtual void Slotec() = 0;
    virtual void Slotf0() = 0;
    virtual void Slotf4() = 0;
    virtual bool IsMoving() = 0;                                    // +0xf8
    char mPad04[0x71];
    bool mbSolid;                       // +0x75
};
struct Creature {
    char mPad00[0xc0];
    char mSpatial[4];                   // +0xc0
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    void MoveTo(int nSpeed, const Vector3_s00d65870& vPosition);     // 0x00c1c1d0
    void SetIdle(int n);                                            // 0x00c14750
};
struct PlanetModel {
    Vector3_s00d65870 FindPosition(const Vector3_s00d65870& vPosition, float fMin, float fMax, float a, float b);  // 0x00b81780
};
float __cdecl GetAverageTime(int n, Creature* pCreature);           // 0x00d38a30
extern float gfApproachDistance;                                    // 0x01582e94
struct ApproachInfo {
    int            mnData00[7];
    float          mfTime;              // +0x1c
    SpatialObject* mpTarget;            // +0x20
};

// @ 0x00d65870
bool __cdecl UpdateApproach(ApproachInfo& info, Creature& creature)
{
    SpatialObject* const pTarget = info.mpTarget;
    if (pTarget) {
        Component* const pComponent = pTarget->Cast(0x17f243b);
        const Vector3_s00d65870& vTarget = pTarget->GetPosition();
        SpatialObject& spatial = creature.Spatial();
        const Vector3_s00d65870& vPosition = spatial.GetPosition();
        const Vector3_s00d65870 vDelta(vPosition.x - vTarget.x, vPosition.y - vTarget.y, vPosition.z - vTarget.z);
        const float fDistance = vDelta.LengthSquared();
        if (pComponent) {
            if (pComponent->IsPassive() || !pTarget->mbSolid)
                return true;
        }
        if (GetAverageTime(5, &creature) < info.mfTime && fDistance > gfApproachDistance * gfApproachDistance) {
            creature.MoveTo(2, ((PlanetModel*)SP::PlanetModel())->FindPosition(pTarget->GetPosition(), spatial.GetRadius(), spatial.GetRadius() + 2.0f, 1.0f, 2.0f));
            if (!spatial.IsMoving())
                creature.SetIdle(0);
            return true;
        }
    }
    return false;
}
}  // namespace port_00d65870
// ---- items of slice s00d652a0 end ----

// @ 0x00d659e0
__declspec(noinline) uint32_t FUN_00d659e0(int self, void* creature, uint8_t flags, void* combatant, int* param5)
{
  if (combatant == 0)
    return 1;

  void** cvt = *(void***)combatant;
  int data = ((FnI)cvt[8 / 4])(combatant);
  if (*(char*)(data + 0x75) == 0)
    return 1;

  void* obj = (void*)((FnI)cvt[0xc / 4])(combatant);
  void** ovt = *(void***)obj;
  char c = (char)((FnI)ovt[0x2c / 4])(obj);
  if (c != 0)
    return 1;

  if (param5 == 0)
    return 0;
  (void)creature; (void)flags; (void)self;
  return 0;
}

namespace SP {
static __forceinline float FightSquare(float f) { return f * f; }
static __forceinline float RadiusSum(Spatial& a, Spatial& b) { return a.GetRadius() + b.GetRadius(); }
static __forceinline float FightLengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline rw::math::fpu::Vector3Template<float, 0> FightDifference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
}

// The animations a fighting creature plays between its attacks.  Returns true while one of them holds the creature.
// @ 0x00d65c40
namespace SP {
bool FIGHT_Tick(FightMem_s00d6_7d30* mem, cSPCreatureBase_s00d6_7d30* self, TargetObj_s00d6_7d30* target)
{
    if (mem->m38) {
        if (self->AnimationFinished(mem->m38)) {
            ((CreatureBase*)self)->PlayAnimation(0x35ee245, 1, -1);
            mem->m38 = 0;
        }
        return true;
    }

    // An epic creature shows off every 15 seconds, in its own way before a building or a vehicle.
    if (mem->m3c) {
        if (!self->AnimationFinished(mem->m3c))
            return true;
        mem->m3c = 0;
    } else if (((C_s00c0_bd70*)self)->Flag388() && mem->m40 > 15.0f) {
        mem->m40 = 0.0f;
        Handle* noun;
        CastObj* other;
        if (target && (noun = target->GetHandle()) != 0
            && (FUN_00ac80d0_00ac80d0((IObj*)noun, kNounGameDataUFO)
                || ((other = (CastObj*)FUN_00ac80d0_00ac80d0((IObj*)noun, kNounVehicle)) != 0 && other->mb1c == 2)))
            mem->m3c = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x65cc9d6, -1, 0);
        else
            mem->m3c = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x65cc342, -1, 0);
    }
    if (mem->mFrustrationAnim)
        return true;

    // Outside the creature game a target that has left the group's fighting ground is given up.
    if (!IsCreatureGame()) {
        FightGroup_s00d6_7d30* const group = self->mpBehav->mpGroup;
        if (group) {
            cSPCreatureBase_s00d6_7d30* const creature = (cSPCreatureBase_s00d6_7d30*)SP_GetCreatureFromStimulus(target);
            float range;
            if (creature)
                range = FightSquare(RadiusSum(self->mLoco, creature->mLoco) + 60.0f);
            else
                range = FightSquare(self->mLoco.GetRadius() + target->GetOwner()->GetRadius() + 100.0f);
            const Vec3& where = *target->GetOwner()->GetPosition();
            const float distance = FightLengthSquared(FightDifference(*(const cSPVector3*)&group->mLeaderPos, *(const cSPVector3*)&where));
            if (distance >= range) {
                ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x3238f953, -1, 0);
                mem->mFrustrationAnim = ((CreatureBase*)self)->PlayAnimation(0x3238f953, 0, -1);
                return true;
            }
        }
    }

    if (mem->m44 && !((C_s00c0_bd70*)self)->Flag388() && mem->mState
        && (self->mLoco.Slot48() || target->GetOwner()->IsMoving())) {
        int animation = 0x2481dfc;
        if (!((C_s00c0_bd70*)self)->Flag388() && (int)::SP::sMathRandom.RandomUint32Uniform(4) < 1
            && (((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_graspers > 1.0f
                || ((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_feet == 2.0f
                || ((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_feet == 4.0f)) {
            if (((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_graspers > 1.0f
                && (((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_feet < 2.0f || (int)::SP::sMathRandom.RandomUint32Uniform(2) < 1))
                animation = 0x51b62d7;
            else if (((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_feet == 2.0f)
                animation = 0x51b62dd;
            else if (((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_feet == 4.0f)
                animation = 0x51b62e2;
        }
        if (!((CCM*)self)->e0c0(animation))
            ((int (__thiscall*)(void*, int, void*, int, int))::FUN_00c14940)(self, animation, target->GetOwner(), -1, -1);
        mem->m44 = false;
    }
    return false;
}
}  // namespace SP

struct LoungeActor { virtual void s00(); virtual void s01(); virtual void* GetOwner(); virtual StimulusTarget* GetHandle(); };
// @ 0x00d65fe0 ?FUN_00d65fe0@@YA_NHIPAHMM@Z
__declspec(noinline) bool FUN_00d65fe0(int self, uint32_t arg2, int* actor, float lo, float hi)
{
  LoungeActor* target = (LoungeActor*)actor;
  int data = (int)target->GetOwner();
  void* creature = (void*)arg2;
  if (FUN_00c0c0e0(creature) && data != 0 && (float)SP::sMathRandom.RandomDoubleUniform() <= 0.12f) {
    if (((unsigned char(__thiscall*)(void*, void*, int, int))FUN_00c13c60)(creature, (void*)data, 0, 1) != 0
        && FUN_00c0f8f0(creature, 0, data) < 0) {
      float mid = *(float*)(self + 0x1c);
      if (mid <= hi && mid >= lo) {
        OrderQueueEx* created = (OrderQueueEx*)((Stimuli*)(*(uint8_t**)((uint8_t*)creature + 0xb4c) + 8))
            ->Add(0, 0x40000, g_1486110, target->GetHandle());
        if (created != 0) {
          created->mFieldC = 4;
          return true;
        }
      }
    }
  }
  return false;
}

// @ 0x00d660a0
int RecordArray::FindNext(int index)
{  if ((bool)((mpData[index * 6] >> 30) & 1))
    return 0x3fffffff;

  uint32_t* p = mpData + index * 6;
  uint32_t value;
  do {
    p += 6;
    value = *p;
    ++index;
    if (!(bool)((value >> 31) & 1))
      return index;
  } while (!(bool)((value >> 30) & 1));
  return 0x3fffffff;}

// @ 0x00d660e0
__declspec(noinline) Variant* Variant::CopyFrom(const int* src)
{
  int* dst = (int*)this;
  dst[0] = src[0];
  if (!(bool)(((uint32_t)src[0] >> 31) & 1)) {
    int* d = dst + 1;
    if (d != 0) {
      d[0] = src[1];
      d[1] = src[2];
      d[2] = src[3];
      d[3] = src[4];
      d[4] = src[5];
    }
  }
  return this;
}

// @ 0x00d66120
SP::cTribeFightSlots& SP::cTribeFightSlots::operator=(const cTribeFightSlots& source)
{
    if (source.IsEmpty() && !IsEmpty()) {
        mBody.~SlotBody();
    } else if (!source.IsEmpty()) {
        if (IsEmpty())
            new (&mBody) SlotBody(source.mBody);
        else
            mBody = source.mBody;
    }
    mFlags = source.mFlags;
    return *this;
}

// @ 0x00d661a0
namespace SP {
extern "C" __declspec(noinline) cTribeFightSlots* CopyFightSlots(cTribeFightSlots* first, cTribeFightSlots* last, cTribeFightSlots* dst) throw(...)
{
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->mFlags = first->mFlags;
            bool empty = first->mEmpty;
            if (!empty && &dst->mBody)
                CopySlotBody(&dst->mBody, &first->mBody);
        }
    }
    return dst;
}
}  // namespace SP

namespace SP {
static inline const uint32_t& ClampFightSlotCount(const uint32_t& value)
{
    return (value > 31u) ? kMaxFightSlotCount : value;
}

}

// @ 0x00d66250
namespace SP {
void ComputeFightSlot(cTribeFightSlotInfo* out, cSPCreatureBase_s00d6_61a0* c, float dist)
{
    uint32_t maxSlots = 31;
    uint32_t limit = 31;
    if (c) {
        cSPCreatureBase_s00d6_61a0* sub = c->GetByTypeHash(0x4f176642);
        if (sub && ((Citizen_s00c2_32c0*)sub)->IsValidTarget_c232c0()) {
            SP::GetPropertyAsUint32(((SP::cPropertyList*)gPropertyList), 0x816289e0, &maxSlots);
            limit = ClampFightSlotCount(maxSlots);
            maxSlots = limit;
        }
    }
    float radius = c->GetRadius();
    float t = DAT_0169ed08 / (2.0f * asin(dist / (radius + dist)));
    uint32_t n = SseFloorToInt(t);
    const uint32_t& slots = (n < limit) ? n : maxSlots;
    out->mSlot = slots;
    out->mDistance = dist;
}
}  // namespace SP

// @ 0x00d66320
namespace SP {
SlotBody* GetFightSlotBody(uint32_t id)
{
    uint32_t count = (uint32_t)(TribeFightSlotsPool().mpEnd - TribeFightSlotsPool().mpData);
    id &= 0xbfffffff;
    uint32_t idCopy = id;
    if (idCopy < count) {
        bool empty = TribeFightSlotsPool().mpData[idCopy].mEmpty;
        if (!empty)
            return &TribeFightSlotsPool().mpData[idCopy].mBody;
    }
    return 0;
}
}  // namespace SP

// @ 0x00d66370
namespace SP {
__declspec(noinline) bool GetFightSlots(cSPCreatureBase_s00d6_61a0* /*c*/, int* pSlot, uint32_t id)
{
    SlotBody* b = GetFightSlotBody(id);
    if ((uint32_t)*pSlot < b->mCount && (b->mBitmap & (1u << *pSlot)) != 0)
        return true;
    *pSlot = -1;
    for (uint32_t i = 0; i < b->mCount; ++i) {
        uint32_t bit = 1u << i;
        if ((b->mBitmap & bit) == 0) {
            *pSlot = i;
            b->mBitmap |= bit;
            return true;
        }
    }
    return false;
}
}  // namespace SP

namespace SP {
struct IsValidCreature {
    char pad;
};
struct NeighbourFilterRange {
    NeighbourEntry** mpCur;
    NeighbourEntry** mpEnd;
    IsValidCreature mPred;
    void SkipInvalid() { FUN_00b3d850(this); }
    __forceinline NeighbourFilterRange(NeighbourEntry** first, NeighbourEntry** last)
        : mpCur(first), mpEnd(last)
    {
        if (mpCur != mpEnd && !((bool(__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mPred, *mpCur))
            SkipInvalid();
    }
    bool empty() const { return mpCur == mpEnd; }
    NeighbourEntry* operator*() const { return *mpCur; }
    void operator++() {
        do {
            ++mpCur;
            if (mpCur == mpEnd)
                break;
        } while (!((bool(__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mPred, *mpCur));
    }
};
}  // namespace SP

// @ 0x00d66400
namespace SP {
cSPCreatureBase_s00d6_61a0* CheckForPosseMember(cSPCreatureBase_s00d6_61a0* c, cSPCreatureBase_s00d6_61a0* exclude)
{
    if (!exclude)
        return 0;
    if (c->GetFightState() != 2)
        return 0;

    Loco* myLoco = &c->mLoco;
    Vec3* myPos = myLoco->GetPosition();
    float myRadius = myLoco->GetRadius();

    AbilityMask mask;
    mask.mBits[0] = 0xffffffff;
    mask.mBits[1] = 0xffffffff;
    mask.mBits[2] = 0x00ffffff;

    float dist = DistanceBetweenBodies(myPos, myRadius, exclude->mLoco.GetPosition(),
                                       exclude->mLoco.GetRadius(), true);
    if (c->CheckRange(&mask, dist, false, false, gByte1582df5, false, false) != -1)
        return 0;

    cSPCreatureBase_s00d6_61a0* best = 0;
    NeighbourFilterRange it(c->mNeighbourBegin, c->mNeighbourEnd);
    for (; !it.empty(); ++it) {
        cSPCreatureBase_s00d6_61a0* cand = (*it)->mpCreature;
        if (cand && cand->GetTypeId() == 0x18eb4b7 && cand != exclude && cand->mB5E == 0
            && ((SP::cSPCreatureBase*)cand)->IsAdult()
            && ((SP::cSPCreatureBase*)cand)->GetTargetObject() == reinterpret_cast<SP::cCombatant*>(static_cast<cCreatureCombatSubobject*>(c))) {
            float d = DistanceBetweenBodies(myPos, myRadius, cand->mLoco.GetPosition(),
                                            cand->mLoco.GetRadius(), true);
            if (dist > d) {
                dist = d;
                best = cand;
            }
        }
    }
    return best;
}
}  // namespace SP

namespace SP {
// The valid entries of a creature's neighbour list. IsValidNeighbourEntry is called with the filter in ecx, though it does not use it.
struct NeighbourFilter {
    __forceinline bool IsValid(NeighbourEntry* const& e)
    {
        return ((bool (__thiscall*)(NeighbourFilter*, NeighbourEntry*))SP_IsValidNeighbourEntry)(this, e);
    }
};
struct ValidNeighbourIter {
    NeighbourEntry** mpCur;                         // +0x00
    NeighbourEntry** mpEnd;                         // +0x04
    NeighbourFilter  mFilter;                       // +0x08
    void SkipInvalid() { FUN_00b3d850(this); }
};
}

// @ 0x00d66600
namespace SP {
__declspec(noinline) cSPCreatureBase_s00d6_61a0* FindNeighbourCreature(cSPCreatureBase_s00d6_61a0* target, cSPCreatureBase_s00d6_61a0* c)
{
    if (c && ((Simulator_cCreatureBase*)c)->ApplyCombatTarget() != target && c->mpBehav->m1d8 == 0x02d852e6) {
        ValidNeighbourIter it;
        it.mpCur = target->mNeighbourBegin;
        it.mpEnd = target->mNeighbourEnd;
        if (it.mpCur != it.mpEnd) {
            if (!it.mFilter.IsValid(*it.mpCur))
                it.SkipInvalid();
            while (it.mpCur != it.mpEnd) {
                NeighbourEntry* e = *it.mpCur;
                if (e->mDistance > FUN_00d38a30(5, target))
                    return 0;
                cGameData* data = (cGameData*)e->mpCreature;
                if (data) {
                    cSPCreatureBase_s00d6_61a0* o = (cSPCreatureBase_s00d6_61a0*)data->AsInterface((EA::COM::InterfaceId)0xd0036e08);
                    if (o && o != c && o->mB5E == 0 && target->IsInRange(o)
                        && ((Simulator::cCreatureBase*)c)->TimerDelta((Simulator::cCreatureBase*)o) > 0)
                        return o;
                }
                do {
                    ++it.mpCur;
                    if (it.mpCur == it.mpEnd)
                        break;
                } while (!it.mFilter.IsValid(*it.mpCur));
            }
        }
    }
    return 0;
}
}  // namespace SP

namespace SP {
static __forceinline cSPCreatureBase_s00d6_61a0* CreatureOfType(cSPCreatureBase_s00d6_61a0* c, uint32_t t) { return (c && c->GetTypeId() == t) ? c : 0; }
static __forceinline cSPCreatureBase_s00d6_61a0* CastToType(void* p, uint32_t h) { return p ? ((cSPCreatureBase_s00d6_61a0*)p)->GetByTypeHash(h) : 0; }
}
// ---- supporting types for 0x00d66710 ----
namespace SP {
struct TargetBody_s00d66710 { char pad00[0x50]; uint32_t mFlags; char pad54[0x77 - 0x54]; uint8_t mbHidden; };   // mbHidden: name inferred
struct TargetCreature_s00d66710 {
#define V4_s00d66710(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
    V4_s00d66710(0) V4_s00d66710(1)
    virtual uint32_t GetTypeId();                      // +0x20
};
struct Target_s00d66710 {
    virtual void v00(); virtual void v04();
    virtual TargetBody_s00d66710* GetBody();           // +0x08
    virtual TargetCreature_s00d66710* GetCreature();   // +0x0c
    V4_s00d66710(1) V4_s00d66710(2) V4_s00d66710(3) V4_s00d66710(4)
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual CastObj* Cast(uint32_t type);              // +0x5c
#undef V4_s00d66710
};
struct AbilitySet_s00d66710 {                          // a bit for each of the 88 abilities
    uint32_t mWord[3];
    __forceinline AbilitySet_s00d66710() { memset(mWord, 0, sizeof(mWord)); }
    __forceinline AbilitySet_s00d66710& set(size_t i) { if (i < 88) { uint32_t& word = mWord[i >> 5]; word |= (uint32_t)1 << (i & 31); } return *this; }
    __forceinline void reset(size_t i) { if (i < 88) mWord[i >> 5] &= ~((uint32_t)1 << (i & 31)); }
    __forceinline void flip()
    {
        size_t i = 0;
        do { mWord[i] = ~mWord[i]; ++i; } while (i < 3);
        mWord[2] &= 0xffffff;
    }
};
static __forceinline bool IsStage_s00d66710(int stage) { return SP::GetCurrentGameMode() == stage; }
static __forceinline bool HasTarget_s00d66710(const cSPCreatureBase_s00d6_7d30* c) { return (c->mStateFlags >> 9) & 1; }
}

// @ 0x00d66710
// Chooses the ability to attack the target with, and how near the creature must come to use it.
namespace SP {
int FUN_00d66710(FightMem_s00d6_7d30* mem, cSPCreatureBase_s00d6_7d30* self, TargetObj_s00d6_7d30* targetObject, int* prevIdx, float* maxR, float* minR)
{
    Target_s00d66710* const target = (Target_s00d66710*)targetObject;
    if (!target)
        return -1;
    const bool creatureGame = IsStage_s00d66710(0x1654c10);
    bool countAttacks = true;
    AbilitySet_s00d66710 abilities;
    CastObj* const special = target->Cast(0x137e8e0);
    const bool isSpecial = special && special->mb1c != 0;
    TargetCreature_s00d66710* const animal = target->GetCreature();
    bool farAnimal = animal && animal->GetTypeId() == 0x18eb45e && !target->GetBody()->mbHidden
        && !(target->GetBody()->mFlags & 0x1000);
    if (farAnimal && mem->mDistance < 1.0f)
        farAnimal = false;
    TargetCreature_s00d66710* vehicle;
    if (!isSpecial && !((vehicle = target->GetCreature()) != 0 && vehicle->GetTypeId() == kNounGameDataUFO) && !farAnimal) {
        abilities.flip();
        if (mem->mbAttackOnSight)
            abilities.reset(31);
        if (((C_s00c0_bd70*)self)->Flag388()) {
            abilities.reset(31);
            if (IsStage_s00d66710(0x1654c01) || IsStage_s00d66710(0x1654c02))
                abilities.reset(32);
        }
    } else {
        abilities.set(32).set(61).set(66).set(72);
        countAttacks = false;
    }

    int result;
    if (creatureGame) {
        for (CooldownIter it = mem->mCooldowns.begin(); it != mem->mCooldowns.end(); ++it) {
            Ability* const ability = self->GetAbility(it.mpNode->first);
            if (ability)
                abilities.reset(*(uint32_t*)((char*)ability + 8));
        }
        result = ((::Creature*)self)->ChooseAbility((::AbilityMask*)&abilities, (::Creature*)target, mem->mDistance, mem->mbAttackOnSight);
    } else {
        *prevIdx = ((cSPCreatureBase_s00d6_61a0*)self)->CheckRange((AbilityMask*)&abilities, mem->mDistance, true, false, gByte1582df5, true, true);
        const int best = ((cSPCreatureBase_s00d6_61a0*)self)->CheckRange((AbilityMask*)&abilities, mem->mDistance, false, false, false, true, false);
        if ((mem->mStandardAttackCounter < mem->mStandardAttackLimit && !mem->m4e && countAttacks) || *prevIdx == -1)
            result = best;
        else
            result = *prevIdx;
    }
    if (result != -1) {
        Ability* const ability = self->GetAbility(result);
        const float range = ability->mF4 + ability->mRange;
        *maxR = FUN_00d38a30(0, self) * range;
        *minR = ((TuningObj*)self->GetAbility(result))->GetBound(HasTarget_s00d66710(self));
    }
    return result;
}
}  // namespace SP

// @ 0x00d669c0
namespace SP {
TargetObj* CheckForNewTarget(cSPCreatureBase_s00d6_61a0* me, cCombatant_s00d6_61a0* target, int tribe)
{
    bool fighting = (target->GetDamageState() == 2);
    bool moving = me->mLoco.IsMoving();
    if (!moving && me->GetFightState() < 2 && !fighting)
        return 0;

    Loco* myLoco = &me->mLoco;
    Loco* tgtSpatial = target->GetSpatial();
    Vec3* myPos = myLoco->GetPosition();
    float myRadius = myLoco->GetRadius();

    float maxDist = DAT_0147bc0c;
    if (!fighting) {
        maxDist = DistanceBetweenBodies(myPos, myRadius, tgtSpatial->GetPosition(),
                                        tgtSpatial->GetRadius(), true);
        AbilityMask mask;
        mask.mBits[0] = 0xffffffff;
        mask.mBits[1] = 0xffffffff;
        mask.mBits[2] = 0x00ffffff;
        if (me->CheckRange(&mask, maxDist, false, false, gByte1582df5, false, false) != -1)
            return 0;
        maxDist *= 0.75f;
    }

    TargetObj* best = 0;
    int myTribe = me->GetTribe();
    PtrRange* range = ((PtrRange*)((GObj*)myLoco)->FUN_00c420d0());
    void** it = range->mpBegin;
    void** end = range->mpEnd;

    cSPCreatureBase_s00d6_61a0* animal = CreatureOfType(target->GetCreature(), 0x18eb4b7);
    cSPCreatureBase_s00d6_61a0* citizen = CreatureOfType(target->GetCreature(), 0x18eb45e);

    if (animal) {
        for (; it != end; ++it) {
            cSPCreatureBase_s00d6_61a0* c = CastToType(*it, 0x4f176642);
            if (c) {
                if (!c->IsDead() && c->mb135 && c->mB5E == 0 && c->GetTribe() == tribe
                    && ((SP::cSPCreatureBase*)c)->IsAdult()) {
                    float d = DistanceBetweenBodies(myPos, myRadius, c->mLoco.GetPosition(),
                                                    c->mLoco.GetRadius(), true);
                    if (maxDist > d) {
                        maxDist = d;
                        best = &c->mTargetObj;
                    }
                }
            }
        }
    }
    else if (citizen) {
        int wanted = citizen->mB20;
        int myId = me->GetSpatialId();
        for (; it != end; ++it) {
            cSPCreatureBase_s00d6_61a0* c = FUN_00d99500((void*)CastToType(*it, 0xd0036e08));
            if (c && c->mB20 == wanted && c->GetSpatialId() != myId
                && c->mpBehav->m1d8 == 0x02d852e6) {
                cSPCreatureBase_s00d6_61a0* cit = (cSPCreatureBase_s00d6_61a0*)FUN_00ae3390((VObj*)(((SP::cSPCreatureBase*)c)->GetTargetObject()));
                if (cit && ((Citizen_s00c2_32c0*)cit)->IsValidTarget_c232c0() && cit->GetTribe() == myTribe) {
                    float d = DistanceBetweenBodies(myPos, myRadius, c->mLoco.GetPosition(),
                                                    c->mLoco.GetRadius(), true);
                    if (maxDist > d) {
                        maxDist = d;
                        best = &c->mTargetObj;
                    }
                }
            }
        }
    }
    return best;
}
}  // namespace SP

// @ 0x00d66d60
namespace SP {
void cResizableObjectPoolT::GetObject(uint32_t id)
{
    id &= 0xbfffffff;
    uint32_t idx = (uint32_t)mLastIndex & 0x3fffffffu;
    cTribeFightSlots* s = mpData + id;
    s->mFlags = (s->mFlags & 0xc0000000u) | idx | 0x80000000u;
    mLastIndex = id;
    if (mFreeIndex == (int)id)
        mFreeIndex = ((RecordArray*)this)->FindNext((int)id);
}
}  // namespace SP

// @ 0x00d66db0
namespace SP {
void ReleaseFightSlot(uint32_t id)
{
    SlotBody* b = GetFightSlotBody(id);
    if (b) {
        if (--b->mRefCount == 0)
            TribeFightSlotsPool().GetObject(id);
    }
}
}  // namespace SP

// @ 0x00d66e10
namespace SP {
void FUN_00d66e10(cSPCreatureBase_s00d6_61a0* c, uint32_t slot)
{
    FightGroup* g = c->mpBehav->mpGroup;
    if (g) {
        SlotBody* b = GetFightSlotBody(g->m1a4);
        if (slot < b->mCount)
            b->mBitmap &= ~(1u << slot);
        ReleaseFightSlot(g->m1a4);
    }
    ((cVarListEditor*)c->mpBehav)->ClearSelection();
}
}  // namespace SP

// @ 0x00d66e70
namespace SP {
__declspec(noinline) FightMem* FightMem::Init(cSPCreatureBase_s00d6_61a0* c)
{
    m20 = 0;
    InitMap_s00d66e70(mCooldowns);
    mStandardAttackCounter = 0;
    m5c = 0.0f;
    m60 = -1;
    m58 = 0.0f;
    mTarget = -1;
    mEvalTimer = 0.0f;
    mMoveTimer = 0.0f;
    mNoActivityTimer = 0.0f;
    mMaxRange = 3.402823466e+38f;
    mState = 0;
    mDistance = 0.0f;
    mpCreature = c;
    m2c = ((FlagBits_s00d66e70*)&c->mStateFlags)->IsSet(8) ? 0x20 : DAT_01582ee8;
    mAttackAnim = 0;
    m34 = 0;
    mFrustrationAnim = 0;
    m4c = 1;
    m4e = false;
    m3c = 0;
    m40 = 0.0f;
    mp48 = ((SpeciesTraits*)((SP::cSPCreatureBase*)c)->GetArchetype());
    if (mp48) {
        m4c = ((SpeciesTraits*)mp48)->m3f4;
        m2c = ((SpeciesTraits*)mp48)->m3f0;
    }
    if (((C_s00c0_bd70*)c)->Flag388())
        m4e = true;

    const cPropertyList* list = g_CreatureModeStrategy->mpProps;
    mAbilityTimer = SP::GetPropertyFloat(list, ((C_s00c0_bd70*)c)->Flag388() ? 0x4bae2a99 : 0x6848e35e, 10.0f);

    const float maximumRange = GetTuning_s00d66e70(g_CreatureModeStrategy->mpProps, 0x9224aa67, DAT_01470f1c);
    const float minimumRange = GetTuning_s00d66e70(g_CreatureModeStrategy->mpProps, 0x8fc666ce, DAT_01470f1c);
    m50 = MaxRef_s00d6_61a0(FUN_00d38a30(1, c), minimumRange);
    m54 = MaxRef_s00d6_61a0(FUN_00d38a30(2, c), maximumRange);
    mbAttackOnSight = false;
    return this;
}
}  // namespace SP

// @ 0x00d670e0
namespace SP {
__declspec(noinline) void FightMem::Release()
{
    cSPCreatureBase_s00d6_61a0* c = mpCreature;
    FightGroup* g = c->mpBehav->mpGroup;
    if (g) {
        if (g->m1a8 && mState == 1)
            FUN_00d65500(0);
        FUN_00d66e10(c, mTarget);
        mTarget = -1;
    }
    mMaxRange = mAbilityTimer;
    mState = 0;
    mMoveTimer = 0.0f;
    mNoActivityTimer = 0.0f;
}
}  // namespace SP

// @ 0x00d67140
void SlotPool::reserve(U32 newCapacity)
{
    U32 current = (U32)(mpCapacity - mpBegin);
    if (newCapacity > current) {
        Slot* newBuffer = (newCapacity != 0)
            ? (Slot*)operator new[](
                  newCapacity * 0x18, "Simulator", 0, 0,
                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                  0xd1)
            : 0;
        Slot* b = mpBegin;
        Slot* e = mpEnd;
        if (newCapacity == 0) {
            e = mpEnd;
            b = mpBegin;
        }
        SP::CopyFightSlots(b, e, newBuffer);
        if (mpBegin != 0) {
            operator delete[](mpBegin);
        }
        U32 moved = (U32)(mpEnd - mpBegin);
        mpBegin    = newBuffer;
        mpEnd      = newBuffer + moved;
        mpCapacity = newBuffer + newCapacity;
    }
}

// @ 0x00d671f0
void SlotPool::insert_impl(Slot* position, Slot* value)
{
    if (mpEnd != mpCapacity) {
        if (position <= value && value < mpEnd) {
            value = value + 1;
        }
        if (mpEnd != 0) {
            ((Variant*)mpEnd)->CopyFrom((const int*)(mpEnd - 1));
        }
        FUN_00d66210((S_00d66210*)position, (S_00d66210*)(mpEnd - 1), (S_00d66210*)mpEnd);
        *position = *value;
        mpEnd = mpEnd + 1;
        return;
    }

    U32 newCapacity = (U32)(mpEnd - mpBegin);
    if (newCapacity == 0) {
        newCapacity = 1;
    } else {
        newCapacity = newCapacity * 2;
    }
    Slot* newBuffer = 0;
    if (newCapacity != 0) {
        newBuffer = (Slot*)operator new[](
            newCapacity * 0x18, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    Slot* newEnd = SP::CopyFightSlots(mpBegin, position, newBuffer);
    if (newEnd != 0) {
        ((Variant*)newEnd)->CopyFrom((const int*)value);
    }
    newEnd = SP::CopyFightSlots(position, mpEnd, newEnd + 1);
    if (mpBegin != 0) {
        operator delete[](mpBegin);
    }
    mpEnd      = newEnd;
    mpBegin    = newBuffer;
    mpCapacity = newBuffer + newCapacity;
}

// @ 0x00d67300
void __cdecl FUN_00d67300(Creature* c, int a2, int a3, int a4, int a5, FightAction* fa)
{
    (void)a2; (void)a3; (void)a4; (void)a5;

    if (c->mFlagB5E == 0) {
        c->mpB4C->mStimuli.ClearAll(0x10, 0);
        c->mSubSys.q59();
        if (((c->mFlagsB58 >> 9) & 1) == 0) {
            c->q33(0, 0, 0);
        }
    }

    ((SP::FightMem*)fa)->Release();

    c->mFieldE8C = 0xffffffff;
    c->mFieldE90 = 0xffffffff;
    c->mFieldE94 = 0.0f;

    {
        void* src = c->mpFieldE9C;
        void* dst = c->mpFieldE98;
        memcpy(dst, src, (U32)((int)src - (int)src));
        c->mpFieldE9C = (void*)((int)c->mpFieldE9C + (((int)src - (int)dst) >> 2) * -4);
    }

    ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
    c->mFlagsB58 &= 0xffffdfff;

    ((FnNukeTree*)&c->mTree)->f(c->mTree.mRoot);
    c->mTree.mLeft   = (void*)&c->mTree.mLeft;
    c->mTree.mRight  = (void*)&c->mTree.mLeft;
    c->mTree.mRoot   = 0;
    c->mTree.mByte10 = 0;
    c->mTree.mCount  = 0;

    if (fa != 0) {
        ((FnNukeTree*)&fa->mTree64)->f(fa->mTree64.mRoot);
        void* p = fa->mpField20;
        if (p != 0) {
            ((VT*)p)->q48();
        }
    }
}

// @ 0x00d67410
void __cdecl FUN_00d67410(Creature* c, int a2, int a3, int a4, int a5, FightAction* fa)
{
    (void)a2; (void)a3; (void)a4; (void)a5;

    ((FnSetStealth2*)c)->f(0, 0);
    if (c->mSubSys.q22()) {
        void* o = ((SP::cSPCreatureBase*)c)->GetTargetObject();
        if (o != 0) {
            void* r = ((VT*)o)->q03(0);
            ((GameCreature*)SP::CastingManager())->FUN_00aca360(r);
        }
    }
    c->q33(0, 0, 0);
    c->mFlagsB58 &= 0xffffdfff;
    ((FnSprint*)c)->f(0);
    FUN_00c0ba10(c);

    c->mFieldE8C = 0xffffffff;
    c->mFieldE90 = 0xffffffff;
    c->mFieldE94 = 0.0f;

    {
        void* src = c->mpFieldE9C;
        void* dst = c->mpFieldE98;
        memcpy(dst, src, (U32)((int)src - (int)src));
        c->mpFieldE9C = (void*)((int)c->mpFieldE9C + (((int)src - (int)dst) >> 2) * -4);
    }

    SP::FUN_00d66e10((SP::cSPCreatureBase_s00d6_61a0*)c, (U32)*(int*)&fa->mF08);

    TribeModeStrategy* strat = (TribeModeStrategy*)SP::TribeModeStrategy();
    FUN_00bc2180((SoundSlots*)strat->mpManager, 0, (int)fa->mF0C);
    fa->mF0C = 0.0f;

    if (fa->mpField34 != 0) {
        ((VT*)fa->mpField34)->q25();
    }
    if (fa->mpField30 != 0) {
        ((VT*)fa->mpField30)->q01();
    }
}

// @ 0x00d67520
U32 SlotPool::alloc(const SlotPayload* value)
{
    // The low 30 bits of a slot's flags link the free list; 0x3fffffff ends it. Bit 31 marks a free
    // slot and bit 30 the last one.
    U32 index = mFreeListHead;
    if (index != 0x3fffffff) {
        mFreeListHead = mpBegin[index].mFlags & 0x3fffffff;
        mpBegin[index].mFlags &= 0x7fffffff;
        SlotPayload* payload = &mpBegin[index].mPayload;
        if (payload)
            *payload = *value;
    } else {
        const SlotPayload copy(*value);         // value may live in the array that grows below
        index = (U32)(mpEnd - mpBegin);
        if (mpEnd < mpCapacity) {
            Slot* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                slot->mFlags = 0x80000000;
        } else {
            Slot slot;
            slot.mFlags = 0x80000000;
            insert_impl(mpEnd, &slot);
        }
        if (index != 0)
            mpBegin[index - 1].mFlags &= 0xbfffffff;
        {
            Slot* slot = mpBegin + index;
            slot->mFlags |= 0x40000000;
        }
        {
            Slot* slot = mpBegin + index;
            slot->mFlags &= 0x7fffffff;
        }
        SlotPayload* payload = &mpBegin[index].mPayload;
        if (payload)
            *payload = copy;
    }
    if (mMinFreeIndex > index)
        mMinFreeIndex = index;
    return index;
}

// @ 0x00d67660
SlotPayload* FUN_00d67660()
{
    SlotPayload value = SlotPayload();

    U32 index = gTribeFightSlotsPool.alloc(&value);
    U32 token = index | 0x40000000;
    U32 i = token & 0xbfffffff;

    SlotPayload* result;
    if (i < gTribeFightSlotsPool.count() &&
        !(bool)((gTribeFightSlotsPool.mpBegin[i].mFlags >> 31) & 1)) {
        result = &gTribeFightSlotsPool.mpBegin[i].mPayload;
    } else {
        result = 0;
    }

    result->mToken = token;
    result->mCount = 0;
    result->mNounID = 0;
    result->mType = 0x1f;
    *(float*)&result->mTimerBits = 1.0f;
    return result;
}

static inline void AddRefFightSlot(U32 token)
{
    SP::SlotBody* slot = SP::GetFightSlotBody(token);
    if (slot)
        ++slot->mRefCount;
}

// Puts the creature in the fight group around its target, creating the group when there is none.
// @ 0x00d67700
__declspec(noinline) void FindGroup(Creature* creature)
{
    void* manager = GetOrderManager();
    VT* target = (VT*)((SP::cSPCreatureBase*)creature)->GetTargetObject();

    FindKey key;
    key.mpObject = target;
    key.mpCreature = creature;

    FightGroup_s00d6_7140* group = (FightGroup_s00d6_7140*)((cOrderMgr_s00d6_7700*)manager)->FindNode(0x60995fc, (void*)&RingNodeMatches, &key);
    if (group == 0 || ((FnBC9B50*)group)->f()) {
        group = (FightGroup_s00d6_7140*)((::VignetteList*)manager)->Insert((char const*)(0x60995fc), 0x20, 0xce9f6639, (int)("Fight"));

        SlotPayload* slot = FUN_00d67660();
        group->mSlot1A4 = slot->mToken;
        group->mByte1A8 = 0;
        group->mTargetPosition = *(const SP::Vec3*)((VT*)target->q02())->q11();
        SP::ComputeFightSlot((SP::cTribeFightSlotInfo*)slot, (SP::cSPCreatureBase_s00d6_61a0*)target->q02(), creature->mSubSys.q29());
    }

    AddRefFightSlot(group->mSlot1A4);
    SP::cTribeFightSlotInfo* slot = (SP::cTribeFightSlotInfo*)SP::GetFightSlotBody(group->mSlot1A4);
    if (creature->mSubSys.q29() > slot->mDistance)
        SP::ComputeFightSlot(slot, (SP::cSPCreatureBase_s00d6_61a0*)target->q02(), creature->mSubSys.q29());

    ((cVarListEditor*)creature->mpB4C)->SetSelection((SelItem*)group, (int)creature, 0, 0);
}

// @ 0x00d678d0
int FightAction::FUN_00d678d0(U8 param)
{
    Creature* creature = (Creature*)this->mpCreature;
    ((SP::FightMem*)this)->Release();
    FindGroup(creature);

    FightGroup_s00d6_7140* group = creature->mpB4C->mpGroup;
    if (group == 0) {
        return 0;
    }

    U32 v = this->mField2C;
    if (v < group->mField10 && group->mByte1A8 != 0) {
        SlotPayload* sp = (SlotPayload*)SP::GetFightSlotBody(group->mSlot1A4);
        param = (U8)(param | (sp->mNounID < (1u << (v - 1))));
    }

    if (group->mField10 > v && param == 0) {
        return 0;
    }

    {
        Creature* target = ((Creature*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature());

        this->mF10 = this->mF14;
        this->mField18 = 1;
        this->mF04 = 0.0f;
        this->mF08 = 0.0f;
        this->mF0C = 0.0f;

        U8 ch = 0;
        if (target != 0 && ((target->mFlagsB58 >> 9) & 1) != 0) {
            ch = 1;
        }
        group->mByte1A8 = ch;

        if (this->mpField48 != 0 &&
            group->mField10 <= ((FieldHolder*)this->mpField48)->mField3F8) {
            this->mByte4E = 1;
        }

        if (ch != 0) {
            StrategyCtx ctx;
            ctx.mField0 = 0;
            ctx.mField1 = 0;
            ctx.mField2 = 1;
            ((cCreatureModeStrategy_s00d3_9360*)SP::CreatureModeStrategy())->OnCreatureEvent(0xd3353637, (cKillInfo*)&ctx);
        }
    }
    return 1;
}

static __forceinline bool HasBit(U32 nFlags, int nBit) { return (nFlags >> nBit) & 1; }
struct FightContext {                                        // what started the behavior
    void*      mpField00;                                    // +0x00
    Combatant* mpTarget;                                     // +0x04
    VT*        mpSubject;                                    // +0x08
};
struct VTNoArg { virtual void q00(); virtual void q01(); virtual void q02(); virtual void* q03(); };   // +0x0c without an argument
struct FightNeighbour { void* mpField00; void* mpField04; VT* mpCreature; };
struct FightNeighbourFilter { FightNeighbourFilter() {} };
struct FightNeighbours {                                     // the valid entries of a creature's neighbour list
    FightNeighbour** mpCur;
    FightNeighbour** mpEnd;
    FightNeighbourFilter mFilter;
    // 0x00b41a40; the body is visible here because the filter's stack slot depends on it not being written
    __declspec(noinline) FightNeighbours(void* pList, const FightNeighbourFilter& filter)
    {
        mpCur = ((FightNeighbour***)pList)[0];
        mpEnd = ((FightNeighbour***)pList)[1];
        if (mpCur != mpEnd && !((bool(__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mFilter, *mpCur))
            FUN_00b3d850(this);
    }
    __forceinline bool empty() const { return mpCur == mpEnd; }
    __forceinline FightNeighbour* operator*() const { return *mpCur; }
    __forceinline void operator++()
    {
        do {
            ++mpCur;
            if (mpCur == mpEnd)
                break;
        } while (!((bool(__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mFilter, *mpCur));
    }
};
// @ 0x00d679e0
// Starts the fight behavior of a creature: finds what it fights (the subject of its attack stimulus, or else the target
// in the activation context), calls or warns its neighbours, and picks a fight slot.  Returns false without a target.
bool FIGHT_Activate(Creature* c, int, int, int, U32 bits, FightAction* fa, FightContext* pContext)
{
    if (fa)
        ((SP::FightMem*)fa)->Init((SP::cSPCreatureBase_s00d6_61a0*)c);
    if (bits & 0x20)
        fa->mByte4F = 1;

    Combatant* pTarget = 0;
    cSPCreatureBase* pTargetCreature = 0;
    if (HasBit(c->mFlagsB58, 8)) {
        void* pStimulus = c->mpB4C->mStimuli.Find(0x10, 0);
        if (pStimulus) {
            if (SP::GetCurrentGameMode() == 0x1654c10) {
                Combatant* pCombatant = (Combatant*)GetStimulusCreature((cStimulusContext*)pStimulus);
                if (pCombatant && FUN_008e7f80(pCombatant) != 2) {
                    pTarget = pCombatant;
                    pTargetCreature = (cSPCreatureBase*)SP_GetCreatureFromStimulus(pCombatant);
                }
            } else {
                Creature* pAnimal = (Creature*)SP_GetAnimalFromStimulus(pStimulus);
                if (pAnimal && !pAnimal->mFlagB5E) {
                    pTarget = &pAnimal->mCombatant;
                    pTargetCreature = (cSPCreatureBase*)pAnimal;
                }
            }
        }
    }

    if (!pTarget) {
        VT* pNoun = 0;
        if (pContext) {
            pNoun = pContext->mpSubject;
            pTarget = pContext->mpTarget;
        } else
            pTarget = 0;
        VT* pSubject = pNoun ? (VT*)pNoun->q03(0x1186577) : 0;
        VT* pOldSubject = (VT*)fa->mpField20;
        if (pSubject != pOldSubject) {
            if (pSubject)
                pSubject->q47();
            fa->mpField20 = pSubject;
            if (pOldSubject)
                pOldSubject->q48();
        }
        if (pTarget)
            pTargetCreature = (cSPCreatureBase*)pTarget->q23(0xce9f6639);
    }
    if (!pTarget || (pTargetCreature && !ExtinguishTarget(pTargetCreature)))
        return false;

    c->q33(pTarget, 1, 0);

    if (HasBit(bits, 2) && !HasBit(bits, 4)) {
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x2481df9, -1, 0);
        for (FightNeighbours neighbours(c->mField1124, FightNeighbourFilter()); !neighbours.empty(); ++neighbours) {
            VT* pNeighbour = (*neighbours)->mpCreature;
            if (pNeighbour && pNeighbour->q08() == (void*)0x18eb45e
                && SP_GetSpeciesProfile(pNeighbour) == SP_GetSpeciesProfile(c))
                ((HasB4C*)pNeighbour)->mpB4C->mStimuli.Add(0x800000, 0, 10.0f, (StimulusTarget*)((VTNoArg*)pTarget)->q03());
        }
    } else if (!c->mSubSys.q62()) {
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x39e477b, -1, 0);
    } else {
        ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
    }

    bool bCalled = false;
    if (c->mpB4C->mField1D8 != 0x2d852e6 && c->mpB4C->mStimuli.Find(0x400, 0)) {
        if (!((C_s00c0_bd70*)c)->Flag388())
            fa->mField38 = ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x35ee23c, -1, 0);
        bCalled = true;
    }

    fa->mF58 = 0.0f;
    fa->FUN_00d678d0(bCalled || HasBit(c->mFlagsB58, 8));
    fa->mByte44 = 1;
    c->mSubSys.q59();
    c->mFlagsB58 |= 0x2000;
    ((cSPCreatureBase_s00c1_8b40*)c)->FUN_00c19940(false);

    if (pTarget) {
        HasB4C* pCitizen = (HasB4C*)pTarget->q23(0x4f176642);
        if (pCitizen && ((CStage_s00c2_32b0*)pCitizen)->hasA())
            pCitizen->mpB4C->mStimuli.Add(0, 0x80, 0.25f, (StimulusTarget*)c->q03(0xee3f516e));
    }
    return true;
}

// @ 0x00d67d30
namespace SP {
// Both callees return their vector through a hidden pointer. Where the result is only passed on, the call site uses
// normalize-safe as returning it by value; where it is kept, the site passes the address of the variable.
typedef Vec3 (*NormalizeByValue)(const Vec3&);
typedef cSPVector3* (*NormalizeOut)(cSPVector3*, cSPVector3 const*);
typedef FpuVector3* (*NormalizeSafeOut)(FpuVector3*, FpuVector3 const*);
#define kNormalizedSafe ((NormalizeByValue)static_cast<NormalizeSafeOut>(&SP::normalized_safe))
static inline bool TestStateBit(uint32_t flags, int bit) { return (bool)((flags >> bit) & 1); }
bool FIGHT_Tick(cSPCreatureBase_s00d6_7d30* self, int, int, uint32_t flags, uint32_t flags2, FightMem_s00d6_7d30* mem, int, float dt)
{
    TargetObj_s00d6_7d30* target = ((TargetObj_s00d6_7d30*)((SP::cSPCreatureBase*)self)->GetTargetObject());
    cSPCreatureBase_s00d6_7d30* targetCreature = FUN_00d99470_s00d6_7d30(((int)((::Simulator_cCreatureBase*)self)->GetTargetAsCreature()));
    int targetCitizen = FUN_00d99500(targetCreature);

    Spatial* targetOwner = target ? target->GetOwner() : 0;
    float dist = targetOwner ? FUN_00d99ac0(self ? &self->mLoco : 0, targetOwner, 1) : 0.0f;

    int* attackAnim = &mem->mAttackAnim;
    float* pDist = &mem->mDistance;
    *pDist = dist;
    if ((*attackAnim == 0 || self->AnimationFinished(*attackAnim))
        && FUN_00d659e0(mem, self, flags2, target, targetCreature))
        return false;

    if (IsCreatureGame()) {
        if (*pDist > fn264b0(self)) {
            mem->mFrustrationTimer = dt + mem->mFrustrationTimer;
            if (mem->mFrustrationTimer > 5.0f && mem->mFrustrationAnim == 0)
                mem->mFrustrationAnim = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x3238f953, -1, 0);
        } else {
            mem->mFrustrationTimer = 0.0f;
        }

        if (target)
            mem->mFirstHitAnim = targetCitizen ? DAT_01582ee8 : 0x20;

        if (mem->mbAttackOnSight) {
            self->mbFlagB5C = 1;
            self->SetTarget(target, 1, 0);
            bool targetValid = FUN_00d998f0(target) != 0;
            int prevIdx = -1;
            float maxR = 0.0f, minR = 0.0f;
            int idx = FUN_00d66710(mem, self, target, &prevIdx, &maxR, &minR);
            if (targetValid && maxR >= *pDist && *pDist >= minR) {
                Loco_s00d6_7d30* loco = &self->mLoco;
                const Vec3* myPos = loco->GetPosition();
                const Vec3* tgtPos = targetOwner->GetPosition();
                Vec3 toTarget;
                ((NormalizeSafeOut)&SP::normalized_safe)((FpuVector3*)&toTarget, (const FpuVector3*)&(const Vec3&)(*tgtPos - *myPos));
                Vec3 facingBuf;
                const Vec3* facing = loco->GetFacing(&facingBuf);
                if (Dot(*facing, toTarget) > 0.85f && idx != -1)
                    ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(idx, (unsigned int*)attackAnim);
                return true;
            }
            void* newTarget;
            if (((Sim*)((CreatureBase_s00c0_45a0*)self)->Sub4750())->mUseOtherTargeting) {
                TargetQuery* q = ((TargetQuery*)((cTargetList*)&self->mTargetSrc)->FindTargetThunk());
                newTarget = q ? q->Get(DAT_013f94d4) : 0;
            } else {
                newTarget = SimSingleton::Get()->FindTarget(self->mTargetable, 0.0f, 0.0f);
            }
            self->SetTarget(newTarget, 1, 0);
            return true;
        }
    }

    FightGroup_s00d6_7d30* group = self->mpBehav->mpGroup;
    mem->mEvalTimer = mem->mEvalTimer - dt;
    mem->mMoveTimer = mem->mMoveTimer - dt;
    mem->mNoActivityTimer = mem->mNoActivityTimer - dt;

    if (((C_s00c0_bd70*)self)->Flag388() && mem->m3c == 0 && ((SP::cSPTimer*)&self->mTimer)->GetElapsedTime() < 3000)
        mem->m40 = mem->m40 + dt;

    {
        int at = self->mActiveTarget;
        Ability* ab;
        if (at == -1 || (ab = self->GetAbility(at)) == 0 || !(ab->mF4 > 0.0f) || ab->mF8 == -1)
            self->mbFlagB5C = 1;
    }

    if (FIGHT_Tick(mem, self, target))
        return true;

    uint32_t mustSee = flags & 8;
    if (!mustSee && targetCreature && targetCreature->GetTypeId() == kNounCreatureCitizen) {
        const Vec3* tp = targetCreature->mLoco.GetPosition();
        const Vec3* mp = self->mLoco.GetPosition();
        if (DistSq(*mp, *tp) < 400.0f)
            ((Stimuli*)&targetCreature->mpBehav->mStim)->Add(0, 0x100, 30.0f, (StimulusTarget*)((StimulusTarget*)self));
    }

    if (mem->mEvalTimer < 0.0f) {
        mem->mEvalTimer = FUN_00d65530(1.0f, ((C_s00c0_bd70*)self)->Flag388());
        void* newTarget = 0;
        do {
            if (!IsCreatureGame()) {
                cSPCreatureBase_s00d6_7d30* found;
                if (targetCitizen) {
                    if (flags2 & 4)
                        found = FUN_00d66600(self, targetCitizen);
                    else {
                        if (self->mLoco.IsMoving() || (flags & 0x1000) || !mustSee)
                            break;
                        found = FUN_00d655d0(self, targetCitizen, mem->m50, mem->m54);
                    }
                } else {
                    found = FUN_00d66400(self, FUN_00ac80d0_00ac80d0((IObj*)targetCreature, kNounCreatureCitizen), mem->m50, mem->m54);
                }
                if (!found)
                    break;
                newTarget = found->mTargetable;
            } else {
                if (TestStateBit(self->mStateFlags, 9) || TestStateBit(self->mStateFlags, 8) || !(self->mFlags330 & 0x21))
                    break;
                int h = target->GetHandle()->m24;
                KeyPair inserted;
                ((T00a18440*)&self->mSeenHandles)->FUN_00a18440(&inserted, h);
                if (((Sim*)((CreatureBase_s00c0_45a0*)self)->Sub4750())->mUseOtherTargeting)
                    newTarget = FUN_00ae6740(((TargetQuery*)((cTargetList*)&self->mTargetSrc)->FindTargetThunk()));
                else
                    newTarget = SimSingleton::Get()->FindTarget(self->mTargetable, 0.0f, 0.0f);
                if (!newTarget || newTarget == target)
                    break;
            }
            if (newTarget) {
                self->SetTarget(newTarget, 1, 0);
                mem->FUN_00d678d0(false);
                return true;
            }
        } while (false);
    }

    if (group) {
        IdleRes* idle = ((IdleRes*)((Stimuli*)&self->mpBehav->mStim)->Find(0x400, 0));
        if (idle) {
            TargetObj_s00d6_7d30* o = (TargetObj_s00d6_7d30*)FUN_00d998f0(GetStimulusCreature((cStimulusContext*)idle));
            if (o && o == ((TargetObj_s00d6_7d30*)((SP::cSPCreatureBase*)group->mMembers[group->mLeaderIdx].mpCreature)->GetTargetObject()))
                group->mLeaderPos = *o->GetOwner()->GetPosition();
        }
    }

    switch (mem->mState) {
    case 0: {
        if (mem->mMoveTimer < 0.0f) {
            bool targeted = false;
            IdleRes* idle = ((IdleRes*)((Stimuli*)&self->mpBehav->mStim)->Find(0x400, 0));
            if (idle) {
                int o = FUN_00d998f0(GetStimulusCreature((cStimulusContext*)idle));
                if (o) {
                    self->SetTarget((void*)o, 0, 0);
                    targeted = true;
                }
            }
            if (!mem->FUN_00d678d0(targeted))
                mem->mMoveTimer = FUN_00d65530(1.0f, ((C_s00c0_bd70*)self)->Flag388());
        }
        return true;
    }
    case 1:
        break;
    default:
        return true;
    }

    // state 1: engaged
    if (!group || ((FindStuffState_s00a7_5010*)group)->IsFinished())
        return false;

    bool specialTarget = false;
    if (!targetCreature && targetOwner) {
        void* h = target->GetHandle();
        if (h) {
            if (FUN_00ac80d0_00ac80d0((IObj*)h, kNounGameDataUFO))
                specialTarget = true;
            else {
                CastObj* c = (CastObj*)FUN_00ac80d0_00ac80d0((IObj*)h, kNounVehicle);
                if (c) {
                    if (c->mb1c == 2)
                        specialTarget = true;
                    else if (c->mb1c == 1)
                        specialTarget = true;
                }
            }
        }
    }

    int prevIdx = -1;
    float maxR = 0.0f, minR = 0.0f;
    int idx = FUN_00d66710(mem, self, target, &prevIdx, &maxR, &minR);

    if (IsCreatureGame()) {
        if (mem->mAbilityIdx != idx) {
            mem->mAbilityIdx = idx;
            mem->mAbilityTimer = 0.0f;
            Ability* ab = self->GetAbility(idx);
            if (ab)
                mem->mAbilityTimer = (1.0f - self->mpAttacks[idx].mReadiness) * ab->mCooldown + 5.0f;
        }
        if (mem->mAbilityIdx != -1) {
            mem->mAbilityTimer = mem->mAbilityTimer - dt;
            if (mem->mAbilityTimer < 0.0f) {
                mem->mAbilityIdx = -1;
                mem->mAbilityTimer = 0.0f;
                mem->mCooldowns[idx] = 30.0f;
            }
        }
        for (CooldownIter it = mem->mCooldowns.begin(); it != mem->mCooldowns.end(); ) {
            it.mpNode->second = it.mpNode->second - dt;
            if (!(0.0f < it.mpNode->second))
                it = mem->mCooldowns.erase(it);
            else
                ++it;
        }
    }

    Spatial* owner = targetOwner;
    Vec3 targetPos = ((PlanetModelT*)SP::PlanetModel())->ProjectToSurface(owner->GetPosition());
    Loco_s00d6_7d30* loco = &self->mLoco;
    float radii = owner->GetRadius();
    radii = loco->GetRadius() + radii;

    if (self->mActiveTarget != -1) {
        // an ability is being used: stay in its range
        if (loco->GetState()->mHasPath != 0)
            return true;
        Ability* ab = self->GetAbility(self->mActiveTarget);
        float scale = FUN_00d38a30(0, self);
        bool b = TestStateBit(self->mStateFlags, 9);
        float bound = ((TuningObj*)ab)->GetBound(b) * scale;
        if (IsCreatureGame() && bound > *pDist) {
            // too close: back off to the edge of the range
            Vec3 away;
            ((NormalizeOut)&::Vector3_Normalize)((cSPVector3*)&away, (const cSPVector3*)&(const Vec3&)(*loco->GetPosition() - targetPos));
            float over = bound - *pDist;
            Vec3 off(over * away.x, away.y * over, away.z * over);
            Vec3 dest = *loco->GetPosition() + off;
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)&(dest), (Vec3f*)&(kNormalizedSafe(targetPos - *loco->GetPosition())), 1.0f, 2.0f);
            return true;
        }
        float ownerR = owner->GetRadius();
        float myR = loco->GetRadius();
        float sumR = myR + ownerR;
        float speed = (ab ? ab->mRange * scale : 0.0f) + sumR;
        float speedMax = speed + myR;
        Vec3 goal = FUN_00d65580(self, targetPos);
        float dsq = DistSq(goal, targetPos);
        if (dsq > 1.5258789e-05f) {
            float d = sqrtf(dsq);
            speed = speed + d;
            speedMax = d + speedMax;
        }
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)&(goal), (Vec3f*)&(kNormalizedSafe(targetPos - *loco->GetPosition())), speed, speedMax);
        cLocomotiveObject_s00d6_7d30* ol = FUN_00b33e40(owner);
        if (!ol)
            return true;
        if (Length(ol->GetVelocity()) > 0.01f)
            loco->GetState()->mMoveFlags |= 1;
        return true;
    }

    bool mutualTarget;
    if (targetCreature && ((Simulator_cCreatureBase*)targetCreature)->ApplyCombatTarget() == self && targetCreature->mActiveTarget != -1)
        mutualTarget = true;
    else
        mutualTarget = false;

    bool engaged = self->mActiveTarget != -1;
    if (!engaged && targetCreature && targetCreature->mLoco.IsMoving()) {
        for (uint32_t i = 0; i < group->mCount; ++i) {
            GroupMember& m = group->mMembers[i];
            if (m.mActive && m.mpCreature && m.mpCreature->mActiveTarget != -1) {
                engaged = true;
                break;
            }
        }
    }
    if (mutualTarget || engaged)
        mem->m10 = mem->m14;

    bool canAct;
    if (((Herd*)((COps_s00c0_4590*)self)->FUN_00c04590())->mpLeader == self
        && ((Herd*)((COps_s00c0_4590*)self)->FUN_00c04590())->HasMembers()
        && !((IdleRes*)((Stimuli*)&self->mpBehav->mStim)->Find(0x400, 0)))
        canAct = false;
    else
        canAct = true;

    if (mem->mMoveTimer < 0.0f && !mutualTarget && !engaged && idx != -1
        && self->mpAttacks[idx].mReadiness >= 1.0f && canAct) {
        // ready to attack
        bool slotted = GetFightSlots(self, mem, group->m1a4);
        if (FUN_00d65fe0(mem, self, target, minR, maxR))
            return false;
        bool targetValid = FUN_00d998f0(target) != 0;
        Vec3 toTarget;
        ((NormalizeSafeOut)&SP::normalized_safe)((FpuVector3*)&toTarget, (const FpuVector3*)&(const Vec3&)(targetPos - *loco->GetPosition()));
        Vec3 up;
        ((NormalizeSafeOut)&SP::normalized_safe)((FpuVector3*)&up, (const FpuVector3*)&(const Vec3&)(*loco->GetPosition()));
        float d = up.x * toTarget.x + toTarget.y * up.y + toTarget.z * up.z;
        Vec3 flat(toTarget.x - d * up.x, toTarget.y - d * up.y, toTarget.z - d * up.z);
        if (flat != kZeroVec)
            toTarget = kNormalizedSafe(flat);

        Vec3 facingBuf;
        if (targetValid && maxR >= *pDist && *pDist >= minR
            && Dot(*loco->GetFacing(&facingBuf), toTarget) > 0.85f) {
            if (IsCreatureGame()) {
                mem->mAbilityIdx = -1;
                mem->mAbilityTimer = 0.0f;
            }
            ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(idx, (unsigned int*)attackAnim);
            mem->m4e = false;
            mem->m44 = false;
            if (idx == prevIdx)
                mem->mStandardAttackCounter = 0;
            else
                ++mem->mStandardAttackCounter;
            mem->m10 = mem->m14;
            bool b = ((C_s00c0_bd70*)self)->Flag388();
            mem->mMoveTimer = FUN_00d65530(self->GetAbility(idx)->mA0, b);
            mem->mNoActivityTimer = 0.0f;
            return true;
        }

        float scale = FUN_00d38a30(0, self);
        Ability* ab = self->GetAbility(idx);
        float maxRange = (ab->mF4 + ab->mRange) * scale;
        bool b = TestStateBit(self->mStateFlags, 9);
        float bound = ((TuningObj*)ab)->GetBound(b) * scale;
        bool moved;
        if (IsCreatureGame() && bound > *pDist) {
            // too close: back off to a quarter of the way into the range
            Vec3 away;
            ((NormalizeOut)&::Vector3_Normalize)((cSPVector3*)&away, (const cSPVector3*)&(const Vec3&)(*loco->GetPosition() - targetPos));
            float over = ((maxRange - bound) * 0.25f + bound) - *pDist;
            Vec3 off(over * away.x, over * away.y, over * away.z);
            Vec3 dest = *loco->GetPosition() + off;
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)&(dest), (Vec3f*)&(kNormalizedSafe(targetPos - *loco->GetPosition())), 1.0f, 2.0f);
            moved = loco->SlotF8();
        } else {
            float jumpChance = SP::GetPropertyFloat(g_CreatureModeStrategy->mpProps, 0x4f7cf2c, 0.25f);
            if (!((C_s00c0_bd70*)self)->Flag388() && self->mpTuning->m58c > 1.5258789e-05f
                && (TestStateBit(self->mStateFlags, 8) || self->FUN_00c0b780())
                && jumpChance > SP::sMathRandom.RandomDoubleUniform()
                && targetCreature && self->CanReach(targetCreature, mem->m54, 0.0f)) {
                Loco_s00d6_7d30* tl = &targetCreature->mLoco;
                self->TryJumpToTarget(0, targetPos, ((cLocomotiveObject_s00d6_7d30*)tl)->GetVelocity(), tl->GetRadius(), 0);
                return true;
            }

            float approach = maxRange;
            if (self->GetAbility(idx)->m7c == 1)
                approach = Min(approach, Max(*pDist, minR));
            approach = approach + radii;
            float approachMax = loco->GetRadius() + approach;

            LocoState* st = loco->GetState();
            bool needMove = true;
            if (st->mHasPath != 0 && !(*pDist < 40.0f)) {
                const Vec3* g = loco->GetState()->GetGoal();
                float gd = DistSq(*g, targetPos);
                float r = owner->Slot70();
                if (!(gd > owner->Slot70() * r))
                    needMove = false;
            }
            if (needMove) {
                if (slotted) {
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)&(targetPos), approach, approachMax);
                    loco->GetState()->mMoveFlags |= 4;
                } else {
                    Vec3 goal = FUN_00d65580(self, targetPos);
                    float dsq = DistSq(targetPos, goal);
                    if (dsq > 1.5258789e-05f) {
                        float d2 = sqrtf(dsq);
                        approach = approach + d2;
                        approachMax = d2 + approachMax;
                    }
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)&(goal), (Vec3f*)&(kNormalizedSafe(goal - *loco->GetPosition())), approach, approachMax);
                }
            }
            cLocomotiveObject_s00d6_7d30* tl = FUN_00bfc6c0(((TargetObj_s00d6_7d30*)((SP::cSPCreatureBase*)self)->GetTargetObject()));
            if (tl && Length(tl->GetVelocity()) > 0.01f)
                loco->GetState()->mMoveFlags |= 1;
            moved = loco->SlotF8();
        }
        if (!moved)
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        return true;
    }

    // not ready to attack: circle / approach
    bool slotted = GetFightSlots(self, mem, group->m1a4);
    float closeDist = SP::GetPropertyFloat(g_CreatureModeStrategy->mpProps, 0x8b034ce0, 1.0f);
    if (!specialTarget
        && !(targetCreature && ((Simulator_cCreatureBase*)targetCreature)->ApplyCombatTarget() == self)
        && (mem->mNoActivityTimer < 0.0f || *pDist > closeDist)) {
        float extra = SP::GetPropertyFloat(g_CreatureModeStrategy->mpProps, 0xf290181f, 1.0f);
        float timerBase = SP::GetPropertyFloat(g_CreatureModeStrategy->mpProps, 0x2140064f, 1.0f);
        float keep = extra + radii + minR;
        mem->mNoActivityTimer = FUN_00d65530(timerBase, ((C_s00c0_bd70*)self)->Flag388());
        if (slotted) {
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)&(targetPos), keep, keep + 0.2f);
            loco->GetState()->mMoveFlags |= 4;
        } else {
            Vec3 dir;
            ((NormalizeSafeOut)&SP::normalized_safe)((FpuVector3*)&dir, (const FpuVector3*)&(const Vec3&)(targetPos - *loco->GetPosition()));
            Vec3 off = -dir * keep;
            const Vec3* op = owner->GetPosition();
            Vec3 dest(off.x + op->x, op->y + off.y, op->z + off.z);
            dest = FUN_00d65580(self, dest);
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)&(dest), loco->GetRadius() * 0.5f, loco->GetRadius());
        }
        if (!loco->SlotF8())
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
    }
    if (!self->AnimationFinished2(0))
        return true;
    int anim = 0x26ede51;
    if (!loco->IsNearGoal())
        anim = 0x39e477b;
    if (((CCM*)self)->e0c0(anim))
        return true;
    ((CreatureBase*)self)->PlayAnimation(anim, 1, -1);
    return true;
}
}  // namespace SP

// ---- items of slice s00d695a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00d695a0 { float x, y, z; };

struct Loco_s00d695a0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual bool IsMovingFast();                       // +0x58
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(); virtual void s28();
    virtual float GetRadius();                         // +0x74
};

struct RefCounted_s00d695a0 {
    virtual void AddRef0();                            // +0x00
    virtual void Release4();                           // +0x04
};

struct Obj_s00d695a0 {
    virtual void v00(); virtual void v04();
    virtual Obj_s00d695a0* GetOwner();                 // +0x08
    virtual void* GetHandle();                         // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int  GetTypeID();                          // +0x20
    virtual void v24(); virtual void v28();
    virtual Vec3_s00d695a0* GetPosition();             // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void AddRef60();                           // +0x60
    virtual void Release64();                          // +0x64
};

struct Citizen_s00d695a0 {                             // tribe creature sub-interface
    int GetTribe();                                    // 0x00c22f50
};

struct Behav_s00d695a0 {
    uint32_t pad0[2];
};

struct HandleList_s00d695a0 {                          // creature+0x34
    uint32_t pad00;
    void**   mpBegin;                                  // +0x04
    void**   mpEnd;                                    // +0x08
    void* FUN_00cee330();                              // 0x00cee330 (first handle or 0)
};

namespace SP { class cBundleManager { public:                           // returned by 0x00b3d2b0
    void*      FUN_00ac79d0();                         // 0x00ac79d0 ([+0x1c]+0x34)
    void       FUN_00ac7de0(void* obj, void* container);  // thiscall, ret 8
}; } using ::SP::cBundleManager;

struct cCreature {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32();
    virtual void SetTarget(Obj_s00d695a0* o, int a, int b);      // +0x84
    virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44();
    virtual Obj_s00d695a0* GetObjectById(int id);                // +0xb4
    virtual void s46(); virtual void s47();
    virtual bool CanReach(Obj_s00d695a0* o, float a, float b);   // +0xc0

    uint32_t pad04[(0xc0 - 4) / 4];
    Loco_s00d695a0     mLoco;                                    // +0xc0
    uint32_t padc4[(0xb4c - 0xc4) / 4];
    Behav_s00d695a0*   mBehav;                                   // +0xb4c
    uint32_t padb50[(0xb58 - 0xb50) / 4];
    uint32_t mFlags;                                             // +0xb58

    bool FUN_00c232b0();                               // 0x00c232b0 (m1010 != 0)
    void SetInteractionTarget(float v);                        // 0x00c0b970 (mBB8 = v)
    void SetStealthed(int a, int b);                   // 0x00c1aed0
    void SetSprinting(int a);                          // 0x00c1ad10
};

struct RefSlot_s00d695a0 { void* mp; };

struct FightState_s00d695a0 {
    int      mTarget;      // +0x00
    int      mId;          // +0x04
    int      mSlot;        // +0x08
    int      mStratHandle; // +0x0c
    float    mTimer0;      // +0x10
    float    mTimer1;      // +0x14
    float    mTimer2;      // +0x18
    float    mAttackTimer; // +0x1c
    float    mAttackReset; // +0x20
    bool     mB24;         // +0x24
    bool     mB25;         // +0x25
    bool     mNoRetarget;  // +0x26
    int      mEventAnim;   // +0x28
    int      mAnim;        // +0x2c
    void*    mHintArg;     // +0x30 (refcounted tribe)
    RefSlot_s00d695a0  mRef;  // +0x34
};

struct BehaviorArg_s00d695a0 {       // the node's argument record
    uint32_t pad00;
    Obj_s00d695a0*     mpTarget;     // +0x04
    uint32_t pad08;
    uint32_t pad0c;
    uint32_t pad10;
    uint32_t pad14;
    int      m18;          // +0x18
};

// ---- callees
void  FindGroup(cCreature* c);                       // 0x00d67700
namespace SP { cBundleManager* BundleManager(); } using ::SP::BundleManager;                                 // 0x00b3d2b0 (global getter)

extern float DAT_0147bc0c;
extern float DAT_01473c70;      // 10.0f
extern char  DAT_01581254[];    // RandomInRange constant

static HandleList_s00d695a0* HandleListAt(cCreature* self)
{
    return (HandleList_s00d695a0*)((uint8_t*)self + 0x34);
}
// ---- items of slice s00d695a0 end

// ---- the definitions elsewhere in src/game that the 695a0/697a0 stand-ins name
int __fastcall FUN_00bc2240(SoundSlots*, int, void*, float, float, float);        // 0x00bc2240
void __fastcall FUN_00bc23d0(SoundSlots*, int, int, float, float, float);         // 0x00bc23d0
float FUN_00c0c070(void);                                                          // 0x00c0c070
cSPCreatureBase* FireTarget(cSPCreatureBase*);                                     // 0x00d994c0
struct cGroundEditorRes_00ac79d0 { void* getContainer(); };                        // 0x00ac79d0
namespace SP {
struct cGameBundle_s00cee330;
struct cGameBundleContainer_s00cee330 { cGameBundle_s00cee330* GetBundle() const; };   // 0x00cee330
}
__forceinline void* HandleList_s00d695a0::FUN_00cee330()
{ return ((SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }
__forceinline void* SP::cBundleManager::FUN_00ac79d0() { return ((cGroundEditorRes_00ac79d0*)this)->getContainer(); }
__forceinline int Citizen_s00d695a0::GetTribe() { return (int)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
__forceinline bool cCreature::FUN_00c232b0() { return ((CStage_s00c2_32b0*)this)->hasA(); }
__forceinline void FindGroup(cCreature* c) { FindGroup((Creature*)c); }
namespace SP {
__forceinline LocoState_s00d6_97a0* Loco_s00d6_97a0::GetState()
{ return (LocoState_s00d6_97a0*)((::Spatial*)this)->GetContext(); }
__forceinline Vec3* LocoState_s00d6_97a0::GetPos() { return (Vec3*)FUN_00c423c0((cRoadTail*)this); }
__forceinline void BehStim_s00d6_97a0::ClearAll(uint32_t a, uint32_t b) { ((Stimuli*)this)->ClearAll(a, b); }
__forceinline bool Obj::FUN_00c0b000() { return ::FUN_00c0b000((Simulator::cCreatureBase*)this); }
__forceinline void StratMgr::FUN_00bc2180(int handle) { ::FUN_00bc2180((SoundSlots*)this, 0, handle); }
__forceinline int StratMgr::FUN_00bc2240(int hash, Vec3 pos)
{ return ::FUN_00bc2240((SoundSlots*)this, 0, (void*)hash, pos.x, pos.y, pos.z); }
__forceinline void StratMgr::FUN_00bc23d0(int handle, Vec3 pos)
{ ::FUN_00bc23d0((SoundSlots*)this, 0, handle, pos.x, pos.y, pos.z); }
__forceinline int cSPCreatureBase_s00d6_97a0::GetMode() { return (int)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
__forceinline int cSPCreatureBase_s00d6_97a0::FUN_00c22a70() { return (int)((SP::cSPCreatureCitizen*)this)->GetCurrentToolEffect(); }
__forceinline void cSPCreatureBase_s00d6_97a0::FUN_00c26c80() { ((SP::cSPCreatureCitizen*)this)->RebuildCitizenOrderListDefault(); }
__forceinline bool cSPCreatureBase_s00d6_97a0::FUN_00c26c90(int a, int b)
{ return ((SP::cSPCreatureCitizen*)this)->ApplyToolOrder(a, b != 0); }
__forceinline float cSPCreatureBase_s00d6_97a0::FUN_00c0c070() { return ::FUN_00c0c070(); }
__forceinline bool cSPCreatureBase_s00d6_97a0::WaitForAnimEventOrEnd(int id, int* out, int a, int b, int c)
{ return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(id, (unsigned int*)out, a, b, c) != 0; }
__forceinline Citizen* FUN_00d994c0(int c) { return (Citizen*)FireTarget((::cSPCreatureBase*)c); }
__forceinline void* FUN_00d998d0(IdleRes_s00d6_97a0* idle, int hash)
{ return (void*)QueryStimulus((::cStimulusContext*)idle, hash); }
__forceinline Obj* CheckForNewTarget(cSPCreatureBase_s00d6_97a0* c, Obj* o, int hint)
{ return (Obj*)CheckForNewTarget((cSPCreatureBase_s00d6_61a0*)c, (cCombatant_s00d6_61a0*)o, hint); }
__forceinline void FUN_00d66e10(cSPCreatureBase_s00d6_97a0* c, int slot) { FUN_00d66e10((cSPCreatureBase_s00d6_61a0*)c, (uint32_t)slot); }
__forceinline void FindGroup(cSPCreatureBase_s00d6_97a0* c) { ::FindGroup((Creature*)c); }
__forceinline TribeStrategy* Instance() { return (TribeStrategy*)TribeModeStrategy(); }
__forceinline Vec3* normalized_safe(Vec3* out, const Vec3* in)
{ return (Vec3*)normalized_safe((FpuVector3*)out, (FpuVector3 const*)in); }
__forceinline bool GetFightSlots(cSPCreatureBase_s00d6_97a0* c, int* slot, int arg)
{ return GetFightSlots((cSPCreatureBase_s00d6_61a0*)c, slot, (uint32_t)arg); }
}

// @ 0x00d695a0
bool FUN_00d695a0(cCreature* self, int, int, int, int,
                  FightState_s00d695a0* st, BehaviorArg_s00d695a0* arg)
{
    if (st != 0) {
        st->mTimer0 = 0.0f;
        st->mTimer1 = 0.0f;
        st->mTimer2 = 0.0f;
        const float kFill = DAT_0147bc0c;
        st->mTarget = -1;
        st->mId = 10;
        st->mSlot = -1;
        st->mStratHandle = 0;
        st->mAttackTimer = kFill;
        st->mAttackReset = kFill;
        st->mB24 = false;
        st->mB25 = false;
        st->mNoRetarget = false;
        st->mEventAnim = 0;
        st->mAnim = 0;
        st->mHintArg = 0;
        st->mRef.mp = 0;
    }

    st->mNoRetarget = self->FUN_00c232b0();
    self->SetInteractionTarget(0.0f);

    Obj_s00d695a0* target = arg->mpTarget;
    if (target != 0) {
        Obj_s00d695a0* old = (Obj_s00d695a0*)st->mRef.mp;
        if (target != old) {
            target->AddRef60();
            st->mRef.mp = target;
            if (old != 0)
                old->Release64();
        }

        self->SetTarget(target, 1, 1);

        if (self->mLoco.IsMovingFast()) {
            ((VO*)SP::CastingManager())->FUN_00acd2d0((void*)target->GetHandle());
        }

        FindGroup(self);

        int anim = (int)((Stimuli*)((char*)self->mBehav + 8))->Find(0, 0x80);
        if (anim == 0) {
            self->SetStealthed(1, 0);
            st->mB25 = false;
        } else {
            st->mB25 = true;
        }

        st->mTimer2 = SP::RandomInRange((const TuningRange &)DAT_01581254) + 1.0f;

        float v = SP::GetPropertyFloat((const SP::cPropertyList *)gPropertyList, 0xf4425721, DAT_01473c70);
        st->mAttackReset = v;
        st->mAttackTimer = v;

        if (arg->m18 != 0)
            st->mId = arg->m18;

        Obj_s00d695a0* pCitizen = (Obj_s00d695a0*)target->GetHandle();
        if (pCitizen != 0 && pCitizen->GetTypeID() == 0x18eb4b7) {
            void* tribe = (void*)((Citizen_s00d695a0*)pCitizen)->GetTribe();
            void* oldTribe = st->mHintArg;
            if (tribe != oldTribe) {
                if (tribe != 0)
                    ((RefCounted_s00d695a0*)tribe)->AddRef0();
                st->mHintArg = tribe;
                if (oldTribe != 0)
                    ((RefCounted_s00d695a0*)oldTribe)->Release4();
            }
        }

        self->mFlags |= 0x2000;
        self->SetSprinting(1);

        void* pObj = HandleListAt(self)->FUN_00cee330();
        if (pObj != 0) {
            cBundleManager* pContainer = BundleManager();
            BundleManager()->FUN_00ac7de0(pObj, pContainer->FUN_00ac79d0());
        }
    }

    return target != 0;
}

// @ 0x00d697a0
namespace SP {
bool TRIBE_FIGHT_Tick(cSPCreatureBase_s00d6_97a0* self, int, int, int, int, FightState* st, int, float dt)
{
    Obj* targetObj = ((Obj*)((SP::cSPCreatureBase*)self)->GetTargetObject());
    int mode = self->GetMode();

    if (!targetObj) {
        if (st->mNoRetarget) return false;
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, st->mId);
    }

    Obj* myObj = targetObj->GetOwner();
    int tgtCreature = ((int)((::Simulator_cCreatureBase*)self)->GetTargetAsCreature());
    Citizen* citizen = FUN_00d994c0(tgtCreature);
    BehStim_s00d6_97a0* stim = (BehStim_s00d6_97a0*)((char*)self->mBehav + 8);
    IdleRes_s00d6_97a0* idle = ((IdleRes_s00d6_97a0*)((Stimuli*)stim)->Find(0, 0x400000));

    bool checkCitizen = true;
    if (idle != 0 && citizen) {
        void* r = FUN_00d998d0(idle, 0x4f396a66);
        if (r && (int)r == (int)((SP::cSPCreatureCitizen*)citizen)->GetTribe()) {
            ((BehStim_s00d6_97a0*)((char*)self->mBehav + 8))->ClearAll(0, 0x400000);
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, st->mId);
        }
    } else if (idle != 0) {
        checkCitizen = false;
    }
    if (checkCitizen && citizen && ((cAgentOrderManager*)citizen->mSub)->FindSlot(0, 2, 0, 0) != -1)
        return false;

    if (st->mAnim) {
        if (!self->AnimationFinished(st->mAnim)) return true;
        if (st->mNoRetarget) return false;
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, st->mId);
    }

    if (!self->FUN_00c26c90(0x6000e, 1)) return true;

    if (st->mEventAnim) {
        int tmp = 0;
        if (!self->WaitForAnimEventOrEnd(0x7d7502fc, &tmp, -1, 0, 1)) return true;
        self->FUN_00c26c80();
        st->mEventAnim = 0;
    }

    st->mTimer0 = st->mTimer0 - dt;
    st->mTimer1 = st->mTimer1 - dt;
    st->mTimer2 = st->mTimer2 - dt;
    st->mAttackTimer = st->mAttackTimer - dt;

    if (!self->mLoco.IsMovingFast() && st->mAttackTimer < 0.0f) {
        st->mAnim = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5b93649, -1, 0);
        ((BehStim_s00d6_97a0*)((char*)self->mBehav + 8))->ClearAll(0x400, 0);
        return true;
    }

    if (!st->mB24) {
        st->mB24 = (FUN_00d998f0(targetObj) == 0);
        if (st->mB24) {
            st->mTimer0 = RandomInRange(DAT_01581254) + 2.0f;
            st->mTimer2 = 0.0f;
        }
    }

    {
        Obj* ao;
        if (self->mActiveTarget == -1
            || !(ao = self->GetObjectById(self->mActiveTarget))
            || !ao->FUN_00c0b000())
            self->mFlag5c = 1;
    }

    if (!((SP::cSPCreatureBase*)self)->IsStealthed())
        self->mTurnRate = self->FUN_00c0c070() * DAT_01582ea8;

    Vec3* pos  = self->mLoco.GetPosition();
    Vec3* tpos = myObj->GetPosition();
    float objRadius = myObj->GetRadius();
    float sum = self->mLoco.GetRadius() + objRadius;
    float dx = tpos->x - pos->x;
    float dy = tpos->y - pos->y;
    float dz = tpos->z - pos->z;
    float dist = (float)(sqrt((double)(dz * dz + dy * dy + dx * dx)) - sum);
    if (!(dist >= 0.0f)) dist = 0.0f;

    float scale1 = FUN_00d38a30(1, self);
    float scale2 = FUN_00d38a30(2, self);

    bool inRange;
    if (!st->mB24 && !self->mLoco.IsMovingFast()
        && (tgtCreature == 0
            || (!((SP::cSPCreatureBase*)self)->CanHear((SP::cSPCreatureBase*)tgtCreature, scale1, dist)
                && !self->CanReach((Obj*)tgtCreature, scale2, dist))))
        inRange = false;
    else
        inRange = true;

    ((P_00ae6690*)&st->mRef)->assign((O_00ae6690*)(FUN_00d998f0(st->mRef.mp)));

    if (st->mRef.mp == 0) {
        if (mode == 9) return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, st->mId);
        if (self->mActiveTarget == -1 && (st->mTimer2 <= 0.0f || !inRange)) {
            st->mTimer2 = RandomInRange(DAT_01581254) + 1.0f;
            if (!st->mNoRetarget) {
                Obj* newT = CheckForNewTarget(self, targetObj, st->mHintArg);
                if (newT) {
                    if (self->mLoco.IsMovingFast()) {
                        ((::GameCreature*)SP::CastingManager())->FUN_00aca360((void*)(targetObj->GetHandle()));
                        ((::VO*)SP::CastingManager())->FUN_00acd2d0((void*)(newT->GetHandle()));
                    }
                    self->SetTarget(newT, 1, 1);
                    st->mB24 = false;
                    st->mTimer0 = 0.0f;
                    st->mTimer1 = 0.0f;
                    FUN_00d66e10(self, st->mSlot);
                    FindGroup(self);
                    FUN_00da8370(self, st->mId, newT->GetHandle());
                }
            }
        }
    }

    if (st->mB24) {
        if (0.0f <= st->mTimer0) return true;
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, st->mId);
    }

    if (self->mLoco.IsMovingFast()) {
        if (((Citizen_s00db_10d0*)self)->GetCreatureToolInteraction()) {
            Vec3 p = *self->mLoco.GetPosition();
            if (st->mStratHandle == 0) {
                st->mStratHandle = Instance()->mMgr->FUN_00bc2240(0xad1a17d, p);
            } else {
                Instance()->mMgr->FUN_00bc23d0(st->mStratHandle, p);
            }
        } else if (st->mStratHandle) {
            Instance()->mMgr->FUN_00bc2180(st->mStratHandle);
            st->mStratHandle = 0;
        }
    }

    Big* big = self->mBehav->mBig;
    ((EntryState*)big)->CurrentId();

    if ((uint64_t)self->mBehav->mFlags & 0x10000000ULL) {
        IdleRes_s00d6_97a0* res = ((IdleRes_s00d6_97a0*)((Stimuli*)((char*)self->mBehav + 8))->Find(0x10000000, 0));
        int id = res->mId;
        Obj* o = self->GetObjectById(id);
        if (o && o->m0c == 1
            && *(float*)(self->mNeighbors + id * 16 + 4) >= 1.0f) {
            st->mTarget = id;
            st->mTimer0 = -1.0f;
            st->mTimer1 = -1.0f;
            ((CSetId*)self)->set(-1);
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        }
        ((BehStim_s00d6_97a0*)((char*)self->mBehav + 8))->ClearAll(0x10000000, 0);
    }

    Loco_s00d6_97a0* loco = &self->mLoco;

    do {
        if (self->mActiveTarget != -1) {
            Obj* o = self->GetObjectById(self->mActiveTarget);
            if (loco->GetState()->mHasPath == 0 && o && !o->FUN_00c0b000()) {
                float scale0 = FUN_00d38a30(0, self);
                float a = (o->mF4 + o->mA8) * scale0;
                float b = ((TuningObj*)o)->GetBound(0);
                float total = MaxRef(a, b) + sum;
                float speed = total * 0.98f;
                if (speed < dist) {
                    Vec3* p = myObj->GetPosition();
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(p), speed, total);
                    loco->GetState()->mMoveFlags |= 3;
                }
            }
            break;
        }

        if (mode == 3 && self->FUN_00c22a70() != 3 && self->AnimationFinished2(0x2c39370)) {
            st->mEventAnim = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x56d43de, -1, 0);
            return true;
        }
        if (st->mB25 == 1 && !((CCM*)self)->e0c0(0x67378dd))
            ((CreatureBase*)self)->PlayAnimation(0x67378dd, 1, -1);

        {
            uint32_t mask[3];
            mask[0] = 0; mask[1] = 0; mask[2] = 0;
            uint32_t i = 0;
            do {
                mask[i] = ~mask[i];
                i = i + 1;
            } while (i < 3);
            mask[2] &= 0xffffff;
            int tid = st->mTarget;
            if (((1 << (mode & 31)) & 0xa0e) != 0) {
                mask[0] &= 0xbfffffff;
                mask[1] &= 0xfffffffd;
            }
            if (tid == -1) {
                bool found = false;
                if (mode == 3) {
                    uint32_t m2[3];
                    m2[0] = 0; m2[1] = 0x800; m2[2] = 0;
                    tid = ((cSPCreatureBase_s00c1_2310*)self)->GetBestAttack((AbilityBits const*)m2, dist, true, false, false, true, false);
                    Obj* o = self->GetObjectById(tid);
                    if (o && ((o->mF4 + o->mA8) - sum) * 0.25f < dist && tid != -1)
                        found = true;
                }
                if (!found) {
                    tid = ((cSPCreatureBase_s00c1_2310*)self)->GetBestAttack((AbilityBits const*)mask, dist, false, false, false, false, false);
                    if (tid == -1)
                        tid = ((cSPCreatureBase_s00c1_2310*)self)->GetBestAttack((AbilityBits const*)mask, dist, true, false, false, true, false);
                }
            }

            Obj* tobj = 0;
            float scaleA = FUN_00d38a30(0, self);
            float rngInner = 0.0f;
            float approach = 0.0f;
            float rngOuter = 0.0f;
            bool canMelee = true;
            if (tid != -1) {
                tobj = self->GetObjectById(tid);
                rngOuter = (tobj->mF4 + tobj->mA8) * scaleA;
                rngInner = ((TuningObj*)tobj)->GetBound(0);
                rngOuter = MaxRef(rngOuter, rngInner);
                float x3 = rngOuter * 0.98f + sum;
                float y = (dist + rngInner) + sum;
                approach = MinRef(x3, y);
                canMelee = ParseHelper((SP::cPropertyList*)tobj->m130, 0xffa5839d, 0);
            }
            if (mode == 3) {
                Obj* t = *(Obj**)((char*)FUN_00c9cec0(3) + 0x24);
                float A = (t->mF4 + t->mA8) * scaleA;
                rngInner = ((TuningObj*)t)->GetBound(0);
                approach = A * 0.98f + sum;
                rngOuter = A;
                canMelee = false;
            }

            if (0.0f <= st->mTimer0 || tid == -1
                || *(float*)(self->mNeighbors + tid * 16 + 4) < 1.0f) {
                // not ready to attack: keep positioning
                if (st->mTimer1 < 0.0f) {
                    st->mTimer1 = RandomInRange(DAT_0158124c);
                    if (mode == 3) {
                        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), approach, rngOuter);
                        loco->GetState()->mMoveFlags |= 1;
                    } else if (!GetFightSlots(self, &st->mSlot, big->m1a4)) {
                        float prop = SP::GetPropertyFloat((const SP::cPropertyList *)gPropertyList, 0x5753ef17, 5.0f);
                        if (dist <= prop) {
                            loco->GetState()->mMoveFlags |= 1;
                        } else {
                            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), prop + sum, prop + sum);
                            loco->GetState()->mMoveFlags |= 1;
                        }
                    } else if (1.5258789e-05f < dist) {
                        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), approach, approach + 0.2f);
                        loco->GetState()->mMoveFlags |= 4;
                        loco->GetState()->mMoveFlags |= 1;
                    } else {
                        float x = rngOuter * 0.98f + sum;
                        Vec3 d;
                        d.x = pos->x - tpos->x;
                        d.y = pos->y - tpos->y;
                        d.z = pos->z - tpos->z;
                        Vec3 tmp;
                        Vec3* n = normalized_safe(&tmp, &d);
                        Vec3 res;
                        res.x = tpos->x + x * n->x;
                        res.y = tpos->y + n->y * x;
                        res.z = tpos->z + n->z * x;
                        ProjectToSurface((rw::math::fpu::Vector3Template<float, 0> const*)pos, (rw::math::fpu::Vector3Template<float, 0>*)&res);
                        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&res), 0.2f, dt);
                        loco->GetState()->mMoveFlags |= 1;
                    }
                }
                break;
            }

            // ready: aim and attack
            Vec3 d;
            d.x = tpos->x - pos->x;
            d.y = tpos->y - pos->y;
            d.z = tpos->z - pos->z;
            Vec3 u;
            normalized_safe(&u, &d);
            Vec3 p;
            normalized_safe(&p, pos);
            float dot = (p.x * u.x + u.y * p.y) + u.z * p.z;
            Vec3 w;
            w.x = u.x - p.x * dot;
            w.y = u.y - dot * p.y;
            w.z = u.z - dot * p.z;
            if (Vector3Equal(&w, &kZeroVec)) {
                w = u;
            } else {
                Vec3 t2;
                Vec3* nn = normalized_safe(&t2, &w);
                w = *nn;
            }
            Vec3 facingTmp;
            Vec3* facing = loco->GetFacing(&facingTmp);
            bool aligned = 0.9f < (facing->z * w.z + facing->y * w.y) + w.x * facing->x;
            bool slotWait;
            if (canMelee == true && st->mSlot == -1) slotWait = true;
            else slotWait = false;

            if (dist <= rngOuter && rngInner <= dist && aligned && !slotWait) {
                st->mAttackTimer = st->mAttackReset;
                ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(tid, 0);
                st->mTarget = -1;
                st->mTimer0 = RandomInRange(DAT_01581244);
                st->mB25 = true;
                break;
            }

            float lx = tpos->x - pos->x;
            float lz = tpos->z - pos->z;
            float ly = tpos->y - pos->y;
            float rr = rngOuter + sum;
            if (aligned && !((lx * lx + lz * lz) + ly * ly > rr * rr) && !slotWait)
                break;

            LocoState_s00d6_97a0* ls = loco->GetState();
            if (ls->mHasPath != 0) {
                Vec3* cp = ls->GetPos();
                float ex = cp->x - tpos->x;
                float ey = cp->y - tpos->y;
                float ez = cp->z - tpos->z;
                float rad = myObj->GetRadius();
                if ((ex * ex + ez * ez) + ey * ey <= rad * rad)
                    break;
            }

            if (mode == 3 || tobj->m7c == 1 || tobj->m7c == 3) {
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), approach, approach + gGroupMaxSpeed);
                loco->GetState()->mMoveFlags |= 2;
            } else if (GetFightSlots(self, &st->mSlot, big->m1a4)) {
                if (!tobj->FUN_00c0b000()) {
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), approach, approach + 0.2f);
                    loco->GetState()->mMoveFlags |= 4;
                    loco->GetState()->mMoveFlags |= 1;
                    break;
                }
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), sum, sum + 0.2f);
                loco->GetState()->mMoveFlags |= 2;
            } else {
                float prop = SP::GetPropertyFloat((const SP::cPropertyList *)gPropertyList, 0x5753ef17, 5.0f);
                if (prop < dist) {
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(tpos), prop + sum, prop + sum);
                    loco->GetState()->mMoveFlags |= 1;
                    break;
                }
                if (dist < prop * 0.25f
                    && (tgtCreature == 0 || tgtCreature != ((int)((::Simulator_cCreatureBase*)self)->GetTargetAsCreature()))) {
                    float x = prop + sum;
                    Vec3 d3;
                    d3.x = pos->x - tpos->x;
                    d3.y = pos->y - tpos->y;
                    d3.z = pos->z - tpos->z;
                    Vec3 tmp;
                    Vec3* n = normalized_safe(&tmp, &d3);
                    Vec3 res;
                    res.x = tpos->x + n->x * x;
                    res.y = tpos->y + n->y * x;
                    res.z = tpos->z + n->z * x;
                    ProjectToSurface((rw::math::fpu::Vector3Template<float, 0> const*)pos, (rw::math::fpu::Vector3Template<float, 0>*)&res);
                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&res), 0.2f, dt);
                    loco->GetState()->mMoveFlags |= 1;
                    break;
                }
            }
            loco->GetState()->mMoveFlags |= 1;
        }
    } while (false);
    if (!st->mB25 && loco->GetState()->mHasPath != 0) {
        st->mB25 = true;
        ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x4cffb, -1, 0);
    }
    return true;
}
}  // namespace SP

namespace SP {
extern const uint32_t kMaxFightSlotCount = 31;
}

// globals this file uses, with the values the game starts with
namespace SP { float DAT_01485544 = 0.75f; }  // 0x01485544
namespace SP { float DAT_015d9c6c = 0.0f; }  // 0x015d9c6c
namespace SP { Vec3 kZeroVec; }  // 0x0169ecbc

// Globals this file owns
float DAT_0147bc0c = 3.402823466e+38f;   // 0x0147bc0c
char DAT_01581254[8];   // 0x01581254
