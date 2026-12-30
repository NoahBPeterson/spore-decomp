// src/game/SPGonzago/SPTribeGameBehaviorFish.cpp -- migrated from slice(s) s00c982a0, s00d75400, s00d74060, s00d71f80 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeGameBehaviorFish.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cInteractionAgent.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cTribe.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameTimeManager.h"
#include "SP/cCombatant.h"

// unnamed retail callees and globals (address in the comment)
static const float kFloatMax = 3.402823466e+38f;      // 0x0147bd98  FLT_MAX
static const float kOneF = 2.0f;          // 0x01470f1c  1.0f
static const float kSqEps = 1e-08f;         // 0x013ec4b8  1e-8f
static const float kHundredF = 100.0f;      // 0x013ec4d0  100.0f
static const float kEatBoostF = 0.07f;     // 0x013ec4bc  0.07f
extern const float kFishA;         // 0x0169eee0
extern const float kFishB;         // 0x0169eee4
extern const float kFishC;         // 0x0169eee8
#include <math.h>
#include <string.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cModelWorld.h"
#include "SP/cSpatialObject.h"
#include "SP/cActionCircle.h"
#include "SP/cGameData.h"
#include "SP/cPropertyManager.h"
#include "SP/cReservationGrid.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/SPUILayoutHelpers.h"
#include "SPGonzago/LayoutTables.h"
#include "cSPVector3.h"
#include "EA/Variant.h"
struct cSPVector3;
void GetHotSpotValues(cSPVector3 const *, float *, float *, unsigned char *);
struct cFishingHotSpot;
cFishingHotSpot * findHotSpot(unsigned int);
class cActionCircle;
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
struct cActionCircleMap {  // defined in SPGonzago/_at_00c20000.cpp
    cActionCircle* FindOrAdd(int*);  // 0x00c27d20
};
struct Citizen_s00c2_2860 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetOrdersLocked(bool);  // 0x00c22860
};
namespace eastl { struct rbtree_node_base; }
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct cSPCreatureBase_s00c2_2fc0 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void PerformSocialAction(int, unsigned int);  // 0x00c23300
};
struct cAgentOrder;
struct cCombatantSlot;
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    cCombatantSlot* FindSlotByKey(int, unsigned int*);  // 0x00c0f9b0
    cCombatantSlot* FindSlotByCombatant(int, unsigned int*);  // 0x00c0fa10
};
struct AgentFilterRange {  // defined in SPGonzago/Interaction.cpp
    AgentFilterRange& advance();  // 0x00abeb20
};
namespace SP { namespace cActionCircle_s00af_9aa0 {
struct tSlot {  // defined in SPGonzago/SPFormationUtilities.cpp
    void Clear();  // 0x00afa0a0
}; } }
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    float e3a0();  // 0x00c0e3a0
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    char PutAwayToolExceptFor(int);  // 0x00c22ca0
    void FUN_00c227f0(int x, int y, int z);  // 0x00c227f0
};
struct cCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void SetToolTarget(float, float, float);  // 0x00c234a0
};
struct cSPCreatureCitizen {  // defined in SPGonzago/SPCreatureCitizen.cpp
    int GetToolEffect(unsigned int);  // 0x00c235e0
    bool HasSpecializedTool(int);     // 0x00c236e0
};
namespace SP {
struct cEditorGameObject {  // defined in SPGonzago/SPTribeGameBehaviorParty.cpp
    void Destroy();  // 0x00d79fd0
}; }
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270
namespace SP { struct cSPVector3; }
void SP_ClearCellAtPos(SP::cSPVector3 const*, unsigned int);  // 0x00d72720
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00d71f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
void operator delete(void* p) throw();        // 0x00f47380
void operator delete[](void* p) throw();      // 0x00f47380
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    float LengthSquared() const { return x * x + y * y + z * z; }
};
}
namespace SP {
struct cPlanetModel_s00d7_1f80 {
    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, cSPVector3* dir);  // 0x00b815a0
    cSPVector3* MakeRandomWorldPosition(cSPVector3* out, const cSPVector3* dir); // 0x00b81780
};
}
namespace SP {
class cLocomotiveObject_s00d7_1f80 {
public:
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
    virtual cSPVector3* GetPosition();               // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
    virtual void GetSteerParams(void* params);       // +0xdc

    char  mTail[0x3e0 - 4];                          // pad the class out to 0x3e0
};
}
namespace SP {
class cTribe_s00d7_1f80;
}
namespace SP {
class cSPCreatureCitizen_s00d7_1f80;
}
namespace SP {
class cTribeMember {
public:
virtual void v00();
virtual void v04();
    cTribe_s00d7_1f80* GetTribe();                                                // 0x00c22f50
    void SetCurrentToolEffect(int tool, unsigned a);                   // 0x00c24f40
    void PlayAnimation(unsigned animID, int a, int b);                 // 0x00c12190
    void MoveToPointAndFacingAtSpeed(int speed, const cSPVector3* pt,
                                     const cSPVector3* facing, float f1, float f2); // 0x00c1c5c0
    void MoveToPointAtSpeed(int speed, const cSPVector3* pt, float f1, float f2);  // 0x00c1c1d0
    bool  QueryFlagB770();                                             // 0x00c0b770
    void  FuncC0CFF0(int a);                                           // 0x00c0cff0
    bool  FuncC0E0C0(int a);                                           // 0x00c0e0c0

    char pad00[0xc0];
    cLocomotiveObject_s00d7_1f80 mLoco;            // +0xc0
};
}
namespace SP {
class cTribe_s00d7_1f80 {
public:
    char  pad00[0x120];
    cLocomotiveObject_s00d7_1f80* mpLeader_120;    // +0x120  (GetPosition at vtable+0x2c)
    char  pad_124[0x260 - 0x124];
    void* mpLeader_260;                 // +0x260  (object whose +0x34 is a spatial base)
};
}
namespace SP {
static inline void CopyVec(cSPVector3& d, const cSPVector3& s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}
struct Cell {
    byte       mFlag;     // +0x00
    char       pad1[3];
    cSPVector3 mPoint;    // +0x04
    cSPVector3 mHit;      // +0x10
    Cell& operator=(const Cell& o)
    {
        mFlag = o.mFlag;
        CopyVec(mPoint, o.mPoint);
        CopyVec(mHit, o.mHit);
        return *this;
    }
};
}
namespace SP {
struct CellVector {
    byte* mpBegin;      // +0x00
    byte* mpEnd;        // +0x04
    byte* mpCapacity;   // +0x08

    int  size() const { return (int)(mpEnd - mpBegin) / 0x1c; }
    void  reserve(unsigned n);                    // 0x00d72fd0
};
}
namespace SP {
struct cSurfaceSampler {
    char pad00[0x40];
    CellVector mCells;    // +0x40
};
}
namespace SP {
}
namespace SP {
class cInteractionAgent_s00d7_1f80;
}
namespace SP {
struct AgentInfoMap {
    void*    mCompare;                 // +0x00
    eastl::rbtree_node_base mAnchor;   // +0x04
    uint32_t mnSize;                   // +0x14
    void*    mAllocator;               // +0x18

    AgentInfoMap() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void* InsertNode(void** out, void* parent, uint32_t* key, char side);  // 0x00d72d50
    void NukeAll() { ((WorldMapStorage*)this)->DoNukeSubtree(mAnchor.mpNodeParent); }                           // inlined ~rbtree body
};
}
namespace SP {
struct SPExt {
    void Nuke(void* node);        // 0x009a9600  DoNukeSubtree
    void BaseCtor();              // 0x00abf320  cTribeGameInteraction ctor
};
extern void* SP_vtbl_Fish;    // 0x0147be30
extern void* SP_vtbl_Fish1;   // 0x0147be1c
// The cInteraction part: the shared constructor, then this class's own vtables.
struct FishInteractionBase {
    void**    vtbl0;                                       // +0x00
    void**    vtbl1;                                       // +0x04
    char      pad08[0x04];                                 // +0x08
    void**    mTargetBlocks;                               // +0x0c
    char      pad10[0x14];                                 // +0x10..+0x23
    uint32_t  mTargetIndex;                                // +0x24
    char      pad28[0x4c];                                 // +0x28..+0x73
    FishInteractionBase()
    {
        reinterpret_cast<SPExt*>(this)->BaseCtor();
        vtbl0 = reinterpret_cast<void**>(&SP_vtbl_Fish);
        vtbl1 = reinterpret_cast<void**>(&SP_vtbl_Fish1);
    }
};
// The hot spot the tribe fishes at (the key findHotSpot takes) and the cell in it; -1 is none.
struct HotSpotRef {
    unsigned int mKey;                                     // +0x00
    int mCell;                                             // +0x04
    void Clear() { mKey = ~0u; mCell = -1; }
};
class cTribeGameBehaviorFish : public FishInteractionBase {
public:
    AgentInfoMap mAgentInfoMap;                            // +0x74  (0x1c bytes)
    uint32_t  field_90;                                    // +0x90
    float     mWaterCheckDistance;                         // +0x94
    byte      field_98;                                    // +0x98
    byte      field_99;                                    // +0x99
    char      pad9a[0x02];
    float     mTimeToLook;                                 // +0x9c
    float     mLuckiness;                                  // +0xa0
    float     mEatingBoost;                                // +0xa4
    long long mLastActionTime;                             // +0xa8
    cSPVector3 mFishingSpot;                               // +0xb0
    SP::cTribe* mpTribe;                                   // +0xbc  AutoRefCount<cTribe>
    HotSpotRef mHotSpot;                                   // +0xc0
    cSPVector3 mClosestLand;                               // +0xc8

    bool CanJoin(cInteractionAgent_s00d7_1f80* a, void* b);           // 0x00d72c30
    void* DeleteDtor(unsigned flags);                      // 0x00d72f50
    cTribeGameBehaviorFish();                              // 0x00d72e70
};
}
namespace SP {
class cInteractionAgent_s00d7_1f80 {
public:
    virtual void v00();                                   // +0x00
    virtual void v04();                                   // +0x04
    virtual ::SP::cSPCreatureCitizen* FindCreature(int key);    // +0x08
};
}
namespace SP {
}
namespace SP {
extern void* SP_vtbl_Fish;    // 0x0147be30
}
namespace SP {
extern void* SP_vtbl_Fish1;   // 0x0147be1c
}
namespace SP {
extern "C" void  RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);   // 0x009216a0
}
namespace SP {
class cSPCreatureCitizen_s00d7_1f80 : public cTribeMember {
public:
    char  pad_b4c[0xb4c - 0xc0 - 0x3e4];
    void* mpOrderManager;   // +0xb4c
};
}
// 0x0147bd98  FLT_MAX
// 0x01470f1c  1.0f
// 0x013ec4b8  1e-8f
// 0x013ec4d0  100.0f
// 0x013ec4bc  0.07f
extern const float kFishA;         // 0x0169eee0
extern const float kFishB;         // 0x0169eee4
extern const float kFishC;         // 0x0169eee8
// ---- items of slice s00d71f80 end

// ---- items of slice s00d74060 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern float DAT_01572070;    // 0x01572070
extern float DAT_0157206c;    // 0x0157206c
extern float g_f1687a14;      // 0x01687a14
float DAT_01687a10 = 0.0f;    // 0x01687a10
float DAT_0169eee0 = 0.0f;    // 0x0169eee0
float DAT_0169eee4 = 0.0f;    // 0x0169eee4
float DAT_0169eee8 = 0.0f;    // 0x0169eee8
int DAT_0169ef34 = 0;    // 0x0169ef34
int DAT_0169ef38 = 0;    // 0x0169ef38
int DAT_0169ef3c = 0;    // 0x0169ef3c
extern "C" void* gPropertyManager;
int DAT_015841a8 = -1079702694;    // 0x015841a8
int DAT_015841ac = -1214403380;    // 0x015841ac
extern float DAT_01581298;    // 0x01581298
extern float DAT_0158129c;    // 0x0158129c
extern float DAT_015812a0;    // 0x015812a0
extern char  DAT_0167ec50;    // 0x0167ec50
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
typedef unsigned char u8;
typedef unsigned int  u32;
typedef long long     i64;
struct tSlotEntry { u32 mSlotInfo; void* mpData; };
struct AgentDeque {
    tSlotEntry** mpBlocks;                 // +0x00
};
struct AgentFilter {
    void* mpOwner;
    u8    mbFlag;
    AgentFilter(void* pOwner, bool flag) : mpOwner(pOwner), mbFlag(flag ? 1 : 0) {}
};
struct AgentIterator {
    AgentDeque* mpDeque;                   // +0x00
    u32         mIndex;                    // +0x04
    AgentDeque* mpEndDeque;                // +0x08
    u32         mEndIndex;                 // +0x0c
    AgentFilter mFilter;                   // +0x10

    AgentIterator(AgentDeque* pDeque, const AgentFilter& filter);   // 0x00abf010
    bool IsDone() const
    {
        return (u32)mpDeque + mIndex == (u32)mpEndDeque + mEndIndex;
    }
    void* Get() const
    {
        return ((AgentDeque*)mpDeque)->mpBlocks[mIndex >> 7][mIndex & 0x7f].mpData;
    }
};
struct AgentObj {
    virtual void v00();
    virtual void v04();
    virtual void* __thiscall Cast(int typeID);   // +0x08
};
struct FishInfoMap {
    u32 mData[7];
};
struct CreatureBase_s00c1_4350 {
    char  __thiscall AnimationFinished(int handle);                         // 0x00c123f0
    char  __thiscall AnimationFinished2(int handle);                        // 0x00c12400
    // 0x00c14940 / 0x00c149c0 are C-linkage fastcall functions (FUN_00c14940 / FUN_00c149c0).
    char  __thiscall WaitForAnimEventOrEnd(int ev, unsigned int* out, int minId, int handle, int b);  // 0x00c14ef0
    void  __thiscall SetCurrentToolEffect(int effect, int blend);           // 0x00c24f40
    void  __thiscall SetToolFacing(float x, float y, float z);              // 0x00c227f0
    // 0x00c0b780 is the C-linkage fastcall FUN_00c0b780.
    char  __thiscall DoSpotCheck(int a, int b);                             // 0x00c25480
    // 0x00c0bc00 is the C-linkage fastcall FUN_00c0bc00.
};
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe*);
bool __fastcall FUN_00c8e870(Tribe*);
struct Tribe {
    void __thiscall UpdateWater(float depth);              // 0x00c94b50
    char WaterOkA() { return FUN_00c8e850(this); }        // 0x00c8e850
    char WaterOkB() { return FUN_00c8e870(this); }        // 0x00c8e870
};
struct CLocoObject {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool IsNearGoal();  // 0x00c42e20
};
struct Locomotive {
};
namespace SP { struct EngSub34 {
    void* __thiscall Handle();                             // 0x00cee330
    float GetTotalAmount() const;                          // 0x00cee380
}; } using ::SP::EngSub34;
struct COrder {  // defined in SPGonzago/_at_00ac0000.cpp
    int FUN_00ac7ab0(float, COrder*, int);  // 0x00ac7ab0
    void FUN_00ac7eb0(COrder*, COrder*);    // 0x00ac7eb0
};
struct EngVec {                                            // ecx = temp from 0x00b3d2b0
    void Add(float v, void* vec, int n) { ((COrder*)this)->FUN_00ac7ab0(v, (COrder*)vec, n); }  // 0x00ac7ab0
    void __thiscall Add2(void* vec, void* a, int n);       // 0x00ac7d10
    void Add3(int a, int* b) { ((COrder*)this)->FUN_00ac7eb0((COrder*)a, (COrder*)b); }  // 0x00ac7eb0
};
// Real spellings of the callees below (see the definer files); the old FUN_ placeholders never resolved.
namespace SP { class cBundleManager; }
namespace SP { cBundleManager* BundleManager(); }                              // 0x00b3d2b0
struct LayoutTableManager;                                                     // defined in SPGonzago/LayoutTables.cpp
LayoutTableManager* CreateLayoutManager();                                     // 0x00af13b0
struct cKeySlotList { unsigned int GetActiveValue(); };                        // 0x00b0d350
namespace SP { class cPlanetModel; }
namespace SP { cPlanetModel* PlanetModel(); }                                  // 0x00b3d350
extern "C" int   FUN_00d724f0(void* a) throw(...);                                                   // 0x00d724f0
// 0x004232c0: rw::math::fpu::operator==(Vector3Template<float,0> const&, Vector3Template<float,0> const&)
namespace rw { namespace math { namespace fpu {
unsigned char operator==(Vector3Template<float, 0> const& a, Vector3Template<float, 0> const& b);
}}}
// 0x00b267f0 / 0x00c0b780 / 0x00c0bc00 / 0x00c14940 / 0x00c149c0: C-linkage stdcall/fastcall definers
extern "C" void __stdcall FUN_00b267f0(int, int);                      // 0x00b267f0
extern "C" bool __fastcall FUN_00c0b780(void* self);                   // 0x00c0b780
extern "C" char* __fastcall FUN_00c0bc00(void* self);                  // 0x00c0bc00
extern "C" int __fastcall FUN_00c14940(void* self, int edx, int a, int b, int c, int d);  // 0x00c14940
extern "C" int __fastcall FUN_00c149c0(void* self, int edx, int a, int b, int c, int d);  // 0x00c149c0
struct S00cce910;  // defined in SPGonzago/SmallFunctions3.cpp
void* __fastcall FUN_00cce910(S00cce910* self);                        // 0x00cce910 (C++ linkage)
namespace mig_c9ae30 { struct Vector3; void HotSpotWeight(Vector3 const* spot, float delta); } using ::mig_c9ae30::HotSpotWeight;                                     // 0x00c9ae30
struct IVec;  // defined in SPGonzago/SPUITimeline.cpp
IVec* FUN_00e398e0(unsigned int a, rw::math::fpu::Vector3Template<float, 0>* key,
                        rw::math::fpu::Vector3Template<float, 0>* b,
                        rw::math::fpu::Vector3Template<float, 0>* c,
                        unsigned int e, unsigned int f, unsigned int g);       // 0x00e398e0
extern "C" void* SP_GetCellByIndex(SP::cSurfaceSampler* s, unsigned index) throw(...);  // 0x00d72770
extern "C" int   SP_FindNearestCell(SP::cSPVector3* a, SP::cSPVector3* b, SP::cSurfaceSampler* s, unsigned* out) throw(...); // 0x00d727b0
struct Citizen_s00dba630;
int   FUN_00dba630(Citizen_s00dba630* a, int b);                                            // 0x00dba630
struct cFishingHotSpot;                                                        // defined in SPGonzago/SPTribe.cpp
cFishingHotSpot* findHotSpot(unsigned int key);                                // 0x00c94430
struct S00b81630 { void __thiscall FUN_00b81630(void* a, void* b); };                  // cPlanetModel::GetPoint
int   HotSpotGetClosest(void* pos, float radius);                              // 0x00c8f040 (cdecl)
extern "C" float FUN_00c420f0(void* a, float b, float c) throw(...);                                 // 0x00c420f0
struct RLC {
};
class cTribeGameBehaviorFish_s00d7_4060 {
public:
    char mPad[0x2c];
    AgentDeque mAgentList;                          // +0x2c

    __declspec(noinline) int __thiscall Action();   // 0x00d74060
};
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define F32(p, o) (*(float*)((char*)(p) + (o)))
#define B8(p, o)  (*(u8*)((char*)(p) + (o)))
#define I64(p, o) (*(i64*)((char*)(p) + (o)))
#define VTSLOT(p, off) ((*(void***)(p))[(off) / 4])
#define VC0(rt, p, off)          ((rt(__thiscall*)(void*))VTSLOT(p, off))((void*)(p))
#define VCF(rt, p, off, a)       ((rt(__thiscall*)(void*, float))VTSLOT(p, off))((void*)(p), (float)(a))
#define VCI(rt, p, off, a)       ((rt(__thiscall*)(void*, int))VTSLOT(p, off))((void*)(p), (int)(a))
#define VC3(rt, p, off, d, a, b) ((rt(__thiscall*)(void*, void*, float, float))VTSLOT(p, off))((void*)(p), (void*)(d), (float)(a), (float)(b))
static float Bits(int b) { return *(float*)&b; }
#define CITIZEN   ((CreatureBase_s00c1_4350*)pcVar4)
#define SPATIAL   ((void*)((char*)pcVar4 + 0xc0))
#define SUB34     ((EngSub34*)((char*)pcVar4 + 0x34))
// ---- items of slice s00d74060 end

// ---- items of slice s00d75400 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
#define PV(n) virtual void pv##n();
class IWin;
class cGameObject;
class cObject;
class IWin {
 public:
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
    PV(2)
    virtual cGameObject* pv03(uint32_t id);                  // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual char pv09(uint32_t id, void** out);              // +0x24
    PV(10)
    virtual float* pv11();                                   // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual char pv22();                                     // +0x58
    PV(23) PV(24) PV(25)
    virtual void* pv26();                                    // +0x68
    PV(27) PV(28)
    virtual double pv29();                                   // +0x74
};
class RefText {
 public:
    RefText& operator=(IWin* p);                             // 0x00b5f950

    IWin* mpRef;                                             // +0x00
};
class cPlanetMgr {                                           // creature->mB20
 public:
    uint8_t pad00[0x590];
    float   mField590;                                       // +0x590
};
class cSubQuery {                                            // creature->mSub5c
 public:
    PV(0)
};
class cSpatialObject : public IWin {                         // creature->mSpatial34
 public:
    void*  FUN_00cee330();                                   // 0x00cee330
    double FUN_00cee380();                                   // 0x00cee380
};
class cOrderRecord;
class cAgentOrderManager {                                   // creature->mB4c
 public:
    cAgentOrder* FirstPending();                            // 0x00bca2c0
};
struct cOrderRecord {
    uint32_t mType00;                                        // +0x00
    uint8_t  pad04[0x0c];
    Vector3  mPos10;                                         // +0x10
    uint8_t  pad1c[0x0c];
    IWin*    mpOwner28;                                      // +0x28
    float    mX2c;                                           // +0x2c
    float    mY30;                                           // +0x30
    float    mZ34;                                           // +0x34
    uint8_t  pad38[0x34];
    float    mField6c;                                       // +0x6c
};
class cObject {                                              // generic engine handle
 public:
    void         FUN_00ac79e0(void* p);                      // 0x00ac79e0
    void         FindSpot();                                 // 0x00c98750
    void         FUN_00c97d40();                             // 0x00c97d40
    void         FUN_00c97020();                             // 0x00c97020
};
class cSimLoco : public IWin {
};
class cGameObject : public IWin {
 public:
    void           FUN_00c25f80();                           // 0x00c25f80
    char           FUN_00c22850();                           // 0x00c22850
    void           FUN_00c22860(int a);                      // 0x00c22860
    void           FUN_00c227f0(Vector3 v);                  // 0x00c227f0
    void           FUN_00c15150(int a, int b);               // 0x00c15150
    void           FUN_00c14750(int a);                      // 0x00c14750
    void           PerformSocialAction(uint32_t a, int b);   // 0x00c23300
    cObject*       GetTribe(int a, void* b);                 // 0x00c22f50
    cObject*       GetTribe();                               // 0x00c22f50
    void           MoveToPointAtSpeed(int a, void* p);       // 0x00c1c1d0
    void           GetFruitPos(float* out, uint32_t index);  // 0x00b02b90
    double         GetFruitHeight();                         // 0x00aff240
    cGameObject*   FUN_00b058a0();                           // 0x00b058a0
    char           FUN_00c1ac70(float* pos, int kind, int a, int b,
                                int c, float d);             // 0x00c1ac70

    uint8_t        pad04[0x0c];                              // +0x04..+0x10
    Vector3        mPos10;                                   // +0x10
    uint8_t        pad1c[0x18];                              // +0x1c..+0x34
    cSpatialObject mSpatial34;                               // +0x34
    uint8_t        pad38[0x10];                              // +0x38..+0x48
    uint64_t       mMask48;                                  // +0x48
    uint8_t        pad50[0x08];                              // +0x50..+0x58
    RefText        mField58;                                 // +0x58
    cSubQuery      mSub5c;                                   // +0x5c
    uint8_t        pad60[0x08];                              // +0x60..+0x68
    RefText        m68;                                      // +0x68
    float          m6c;                                      // +0x6c
    uint8_t        pad70[0x0c];                              // +0x70..+0x7c
    uint8_t        m7c;                                      // +0x7c
    uint8_t        pad7d[0x43];                              // +0x7d..+0xc0
    cSimLoco       mLoco_c0;                                 // +0xc0
    uint8_t        padc4[0x44];                              // +0xc4..+0x108
    RefText        m108;                                     // +0x108
    uint8_t        pad10c[0x14];                             // +0x10c..+0x120
    RefText        m120;                                     // +0x120
    uint8_t        pad124[0x48];                             // +0x124..+0x16c
    uint32_t       m16c;                                     // +0x16c
    uint8_t        pad170[0x9b0];                            // +0x170..+0xb20
    cPlanetMgr*    mB20;                                     // +0xb20
    uint8_t        padb24[0x28];                             // +0xb24..+0xb4c
    cAgentOrderManager* mB4c;                                // +0xb4c
};
class cTargetSlot {
 public:
    uint8_t pad00[0x28];
    uint8_t mFlag_28;                                        // +0x28
};
class cFishOwner {                                           // behaviour->+0x74
 public:
};
class cStimulus {
 public:
    uint8_t pad00[0x14];
    int32_t mKind_14;                                        // +0x14
};
class cTribeGameBehaviorFish_s00d7_5400 : public IWin {
 public:
    // 0x00b267f0 is the C-linkage stdcall FUN_00b267f0.
    void CalledByStimulus(cGameObject* a, cStimulus* s);     // 0x00d75400

    uint8_t    pad04[0x70];                                  // +0x04..+0x74
    cFishOwner mObj74;                                       // +0x74
};
// ---- items of slice s00d75400 end

// ---- moved functions of slice s00d75400 begin (definitions kept at file scope)
void SP_BindFruitNode(cTribeGameBehaviorFish_s00d7_5400* self, cGameObject* obj);   // 0x00d754b0
void SP_PickFruitAndMove(cTribeGameBehaviorFish_s00d7_5400* self, cGameObject* obj); // 0x00d755b0
// ---- moved functions of slice s00d75400 end

// ---- items of slice s00c982a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cGameData_s00c9_82a0;
}
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct cSpatialView {                   // vtable view embedded at object +0x34 / +0x70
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
    virtual const Vec3* GetPosition();          // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual const Vec3* GetFacing(Vec3* out);   // +0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual float GetHeight();                  // +0x74
};
}
namespace SP {
struct cSpatialObject_s00c9_82a0 {                 // object whose spatial interface sits at +0x34
    char pad0[0x34];
    cSpatialView mSpatial;
};
}
namespace SP {
struct cSpatialObject70 {               // object whose spatial interface sits at +0x70
    char pad0[0x70];
    cSpatialView mSpatial;
};
}
namespace SP {
struct cSpeciesProfile_s00c9_82a0;
}
namespace SP {
struct cActionSlot {                    // 0x18-byte element of cActionCircle's slot array
    uint8_t mbOccupied;                 // +0x00
    char pad1[3];
    void* mpObject;                     // +0x04
    void* mpUnk08;                      // +0x08
    Vec3 mPlacement;                    // +0x0c, handed back by cTribe::ReserveToolSlot
    void Reserve(void* object);         // 0x00afa030
    void* GetObject();                  // 0x00fcc210
};
}
namespace SP {
struct cActionCircle_s00c9_82a0 {
    char pad0[0x14];
    float mPosition[3];                 // 0x14, weighted-position input of the slot search
    char pad20[0x30];
    cActionSlot* mpSlotsBegin;          // 0x50
    cActionSlot* mpSlotsEnd;            // 0x54
    cActionSlot* At(int index);                                 // 0x00af9ff0
    void SetAtCenter(const Vec3* center, float radius, const Vec3* facing, float altitude);  // 0x00af9cf0
    void ConfigureSlots(float radius, float height, int layout);    // 0x00afdc00
    int FindClosestFreeSlotWeighted(int weight);                // 0x00afa7c0
};
}
namespace SP {
struct cActionCircleMap {
};
}
namespace SP {
struct cReservationGrid_s00c9_82a0 {
    char mData[0x1374];                                 // opaque body, methods address into it
    void* GetReservedList();                            // 0x00cc7070, returns this + 0x984
    void RemoveReservedByID(void* entries, const void* id);      // 0x00cc86a0
    void AddReserved(void* entries, const Vec3* pos, float radius, const void* id);  // 0x00cc8350
};
}
namespace SP {
struct cToolContext {                   // interface embedded in cGameData at +0xc0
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
    virtual int ComputeWeight(float* position, float radius);      // +0x2c
};
}
namespace SP {
struct cGameData_s00c9_82a0 {                      // slice-local view: only +0xc0 is used here
    char pad0[0xc0];
    cToolContext mToolContext;          // 0xc0
};
}
namespace SP {
class cTribe_s00c9_82a0
{ public:
    void UpdateToolPosition(int toolType);                     // 0x00c987b0
    cSpatialObject_s00c9_82a0* GetToolOfType(int toolType);               // 0x00c8f6e0
    void FindSpot(int spot, int index);                        // 0x00c98750
    void* ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData);   // 0x00c986d0
    void GetToolPositionAndFacing(int type, Vec3* outPos, Vec3* outFacing);  // 0x00c905c0

    char pad0[0x260];
    cSpatialObject_s00c9_82a0* mpHut260;           // 0x260
    char pad264[0x368 - 0x264];
    cSpatialObject_s00c9_82a0* mpHut368;           // 0x368
    char pad36c[0x394 - 0x36c];
    cActionCircleMap mActionCircleMap;  // 0x394
    char pad398[0x504 - 0x398];
    Vec3 mToolAnchor;                   // 0x504
    char pad510[0x558 - 0x510];
    cReservationGrid_s00c9_82a0 mReservationGrid558;   // 0x558, size 0x1374 -> ends at 0x18cc
    cSpeciesProfile_s00c9_82a0* mpProfile18CC;     // 0x18cc
    char pad18d0[0x19c4 - 0x18d0];
    cSpatialObject70* mpTool19C4;       // 0x19c4
    cSpatialObject70* mpTool19C8;       // 0x19c8
    char pad19cc[0x19d0 - 0x19cc];
    cSpatialObject_s00c9_82a0* mpTotem19D0;        // 0x19d0
};
}
// ---- items of slice s00c982a0 end

// @ 0x00c98750
void SP::cTribe_s00c9_82a0::FindSpot(int spot, int index)
{
    int key = spot;
    cActionCircle_s00c9_82a0* circle = ((cActionCircle_s00c9_82a0*)((::cActionCircleMap*)&mActionCircleMap)->FindOrAdd(&key));
    if (index >= 0 && index < (int)(circle->mpSlotsEnd - circle->mpSlotsBegin)) {
        _ReadWriteBarrier();
        cActionSlot* slot = circle->mpSlotsBegin + index;
        if (slot)
            ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Clear();
    }
}

// Vector helpers of SP_CastRay, inlined there.
static inline SP::cSPVector3 N_d725(const SP::cSPVector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return SP::cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
static inline SP::cSPVector3 NE_d725(const SP::cSPVector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kSqEps);
    return SP::cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
static inline SP::cSPVector3 Times_d725(const SP::cSPVector3& v, float s)
{
    return SP::cSPVector3(v.x * s, v.y * s, v.z * s);
}
static inline SP::cSPVector3 Plus_d725(const SP::cSPVector3& a, const SP::cSPVector3& b)
{
    return SP::cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
// @ 0x00d72520
float SP_CastRay(SP::cSPVector3* pos, SP::cSPVector3* dir, float step, float maxDist, SP::cSPVector3* out)
{
    SP::cPlanetModel_s00d7_1f80* pm = (SP::cPlanetModel_s00d7_1f80*)SP::PlanetModel();
    float waterH = ((SP::cPlanetModel*)pm)->GetWaterHeight();
    SP::cSPVector3 last(*pos);
    for (float t = step; t < maxDist; t += step) {
        SP::cSPVector3 sample = Plus_d725(*pos, Times_d725(*dir, t));
        SP::cSPVector3 p(sample);
        float r = ((::cPlanetModel_s00b7_ea80*)pm)->GetRadiusAt((unsigned int)(&p));
        if (r < waterH) {
            SP::cSPVector3 n = N_d725(p);
            (*out).x = n.x * waterH;
            (*out).y = n.y * waterH;
            (*out).z = n.z * waterH;
            *pos = last;
            return t;
        }
        SP::cSPVector3 n = Times_d725(NE_d725(p), r);
        last.x = n.x;
        last.y = n.y;
        last.z = n.z;
    }
    return kFloatMax;
}

// @ 0x00d726e0
void SP_ClearCellByIndex(SP::cSurfaceSampler* s, unsigned index)
{
    if (s != 0) {
        if (index < (unsigned)s->mCells.size())
            *((byte*)s->mCells.mpBegin + index * 0x1c) = 0;
    }
}

// @ 0x00d72720
void SP_ClearCellAtPos(const SP::cSPVector3* pos, unsigned index)
{
    SP::cSurfaceSampler* s = (SP::cSurfaceSampler *)(findHotSpot((unsigned int)pos));
    if (s != 0) {
        if (index < (unsigned)s->mCells.size())
            *((byte*)s->mCells.mpBegin + index * 0x1c) = 0;
    }
}

// @ 0x00d72770
extern "C" void* SP_GetCellByIndex(SP::cSurfaceSampler* s, unsigned index) throw(...)
{
    if (s != 0) {
        if (index < (unsigned)s->mCells.size())
            return (byte*)s->mCells.mpBegin + index * 0x1c;
    }
    return 0;
}

// @ 0x00d727b0
extern "C" int SP_FindNearestCell(SP::cSPVector3* a, SP::cSPVector3* b, SP::cSurfaceSampler* s, unsigned* out) throw(...)
{
    *out = 0xffffffff;
    unsigned count = (unsigned)s->mCells.size();
    float best = kFloatMax;
    unsigned i = 0;
    byte* base = s->mCells.mpBegin;
    while (i + 4 <= count) {
        for (int k = 0; k < 4; ++k) {
            byte* c = base + (i + k) * 0x1c;
            if (*c == 0) {
                float* pt = (float*)(c + 4);
                float* ht = (float*)(c + 0x10);
                float bx = pt[0] - b->x, by = pt[1] - b->y, bz = pt[2] - b->z;
                float ax = pt[0] - a->x, ay = pt[1] - a->y, az = pt[2] - a->z;
                float d = ((bz * bz + by * by) + bx * bx) * 2.0f
                        + ((ax * ax + az * az) + ay * ay);
                (void)ht;
                if (d < best) { *out = i + k; best = d; }
            }
        }
        i += 4;
    }
    while (i < count) {
        byte* c = base + i * 0x1c;
        if (*c == 0) {
            float* pt = (float*)(c + 4);
            float bx = pt[0] - b->x, by = pt[1] - b->y, bz = pt[2] - b->z;
            float ax = pt[0] - a->x, ay = pt[1] - a->y, az = pt[2] - a->z;
            float d = ((bz * bz + by * by) + bx * bx) * 2.0f
                    + ((ax * ax + az * az) + ay * ay);
            if (d < best) { *out = i; best = d; }
        }
        ++i;
    }
    if (*out == 0xffffffff)
        return 0xffffff00;
    base[*out * 0x1c] = 1;
    return 1;
}

// @ 0x00d72bb0
byte* SP_CopyCells(byte* first, byte* last, byte* dest)
{
    if (first != last) {
        do {
            if (dest != 0) {
                SP::Cell& d = *(SP::Cell*)dest;
                SP::Cell& f = *(SP::Cell*)first;
                d = f;
            }
            first += 0x1c;
            dest += 0x1c;
        } while (first != last);
    }
    return dest;
}

// What a creature does next, as far as fishing reads it.
#pragma pack(push, 1)
struct FishOrder {
    unsigned int mType;                                    // +0x00
    char pad04[0x35];                                      // +0x04
    EA::Variant mTargetPosition;                           // +0x39
};
#pragma pack(pop)
// The place a fish target stands at (interface 0xe69e1e).
struct FishTargetPlace {
    char pad00[0x24];                                      // +0x00
    cSPVector3 mPosition;                                  // +0x24
};
struct FishTarget {
    virtual void AddRef();                                 // +0x00
    virtual FishTargetPlace* FindPlace(unsigned int id);   // +0x04
};
// One entry of the interaction's target list, kept in blocks of 128.
struct FishTargetEntry {
    unsigned int mNext;                                    // +0x00
    FishTarget* mpTarget;                                  // +0x04
};

// @ 0x00d72c30
bool SP::cTribeGameBehaviorFish::CanJoin(SP::cInteractionAgent_s00d7_1f80* agent, void*)
{
    ::SP::cSPCreatureCitizen* const creature = agent ? agent->FindCreature(0x4f176642) : 0;
    if (creature != 0) {
        const void* const tribe = mpTribe;
        if (creature->GetTribe() == tribe || mpTribe == 0) {
            if (mTargetIndex != 0x3fffffff) {
                FishTarget* const target = reinterpret_cast<FishTargetEntry**>(mTargetBlocks)[mTargetIndex >> 7][mTargetIndex & 0x7f].mpTarget;
                const FishTargetPlace* const place = target ? target->FindPlace(0xe69e1e) : 0;
                if (place != 0) {
                    cAgentOrderManager* const orders = static_cast<cAgentOrderManager*>(reinterpret_cast<cSPCreatureCitizen_s00d7_1f80*>(creature)->mpOrderManager);
                    const FishOrder* const order = reinterpret_cast<const FishOrder*>(orders->FirstPending());
                    if (order != 0 && order->mType == 1 && order->mTargetPosition.mTypeId != 0) {
                        const ::cSPVector3 spot = *order->mTargetPosition.GetVector3();
                        const float dx = place->mPosition.x - spot.x;
                        const float dy = place->mPosition.y - spot.y;
                        const float dz = place->mPosition.z - spot.z;
                        return dz * dz + dy * dy + dx * dx < 1.0f;
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00d72d50
extern "C" char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h path
void* SP::AgentInfoMap::InsertNode(void** out, void* parent, uint32_t* key, char side)
{
    int insertSide;
    if (side == 0 && parent != (char*)this + 4) {
        insertSide = 1;
        if (*key < *(uint32_t*)((char*)parent + 0x10))
            insertSide = 0;
    } else
        insertSide = 0;

    void* node = operator new[](0x48, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    if ((char*)node + 0x10 != 0)
        memcpy((char*)node + 0x10, key, 0x38);
    SP::RBTreeInsert_009216a0(node, parent, (char*)this + 4, insertSide);
    void** __restrict r = out;
    this->mnSize += 1;
    *r = node;
    return (void*)r;
}

// @ 0x00d72e70
SP::cTribeGameBehaviorFish::cTribeGameBehaviorFish()
{
    field_90 = 0;
    mWaterCheckDistance = 0.0f;
    field_98 = false;
    field_99 = false;
    mTimeToLook = 100.0f;
    mLuckiness = 0.0f;
    mEatingBoost = kEatBoostF;
    mLastActionTime = 0;
    mFishingSpot.x = DAT_0169eee0;
    mFishingSpot.y = DAT_0169eee4;
    mFishingSpot.z = DAT_0169eee8;
    mpTribe = 0;
    mHotSpot.Clear();
}

// @ 0x00d72f50
void* SP::cTribeGameBehaviorFish::DeleteDtor(unsigned flags)
{
    this->vtbl0 = (void**)&SP::SP_vtbl_Fish;
    this->vtbl1 = (void**)&SP::SP_vtbl_Fish1;
    _ReadWriteBarrier();
    void* tribe = this->mpTribe;
    if (tribe != 0) {
        void** vt = *(void***)tribe;
        ((void(__thiscall*)(void*))vt[1])(tribe);
    }
    this->mAgentInfoMap.NukeAll();
    ((SP::cEditorGameObject*)this)->Destroy();
    if (flags & 1)
        operator delete[](this);
    return this;
}
unsigned char * SP_CopyCells(unsigned char *, unsigned char *, unsigned char *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct R_s00d72fd0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
};
// @ 0x00d72fd0
void SP::CellVector::reserve(unsigned n)
{
    int t1023;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 28)) {
        if ((int)n != 0) {
            int t1017 = ((int)n * 8) - (int)n;
            int t1018 = t1017 + t1017;
            int t1019 = t1018 + t1018;
            int t1020 = (int)operator new[]((unsigned int)t1019, (char const *)((int)R_s00d72fd0::g_013f09b4), 0, 0, (char const *)((int)R_s00d72fd0::g_013ebb38), 209);
            t1023 = t1020;
        } else {
            t1023 = 0;
        }
        SP_CopyCells((unsigned char *)((unsigned int)*(int*)t1004), (unsigned char *)((unsigned int)*(int*)((char*)t1004 + 4)), (unsigned char *)t1023);
        int t1029 = *(int*)t1004;
        if (t1029 != 0) {
            if (*(int*)((char*)t1029 - 4) != 0) {
                operator delete[]((void *)t1029);
            }
        }
        int t1042 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 28;
        *(int*)t1004 = t1023;
        *(int*)((char*)t1004 + 4) = (t1023 + (((t1042 * 8) - t1042) * 4));
        *(int*)((char*)t1004 + 8) = (t1023 + ((((int)n * 8) - (int)n) * 4));
    }
}

// @ 0x00d73090
struct Vertex {
    unsigned char mFlag;
    unsigned char pad1[3];
    SP::cSPVector3 mPoint;
    SP::cSPVector3 mHit;
    Vertex() {}
    Vertex(const Vertex& o) : mFlag(o.mFlag), mPoint(o.mPoint), mHit(o.mHit) {}
};
struct CellVector_s00d73090 {
    Vertex* mpBegin;
    Vertex* mpEnd;
    Vertex* mpCapacity;
    Vertex* erase(Vertex* first, Vertex* last);  // 0x00d73090
};
Vertex* CellVector_s00d73090::erase(Vertex* first, Vertex* last)
{
    Vertex* end = mpEnd;
    Vertex* dest = first;
    Vertex* src = last;
    while (src != end) {
        *dest = *src;
        ++dest;
        ++src;
    }
    for (; dest != end; ++dest)
        ;   // the trivial destructors
    mpEnd -= last - first;
    return first;
}

namespace eastl { struct true_type {}; }

struct cAgentInfo_s00d73bc0 {
    int32_t  mState;
    int32_t  mStateTime;
    int32_t  mUnk_08;
    int32_t  mUnk_0c;
    uint32_t mUnk_10;
    uint32_t mUnk_14;
    float    mFishAccum;
    float    mFishRate;
    int32_t  mHotSpotKey;
    uint32_t mUnk_24;
    uint8_t  mFlag_28;
    uint8_t  mFlag_29;
    uint8_t  mFlag_2a;
    uint8_t  pad2b[1];
    uint32_t mUnk_2c;
    cAgentInfo_s00d73bc0();
};
inline cAgentInfo_s00d73bc0::cAgentInfo_s00d73bc0()
{
    mStateTime = -1;
    mUnk_08    = -1;
    mHotSpotKey = -1;
    mState     = 0;
    mUnk_10    = 0;
    mUnk_14    = 0;
    mUnk_24    = 0;
    mFlag_28   = 0;
    mFlag_29   = 0;
    mFishAccum = 0.0f;
    mFishRate  = 0.0f;
    mFlag_2a   = 1;
}

struct AgentNode_s00d73bc0 {
    AgentNode_s00d73bc0* mpLeft;
    AgentNode_s00d73bc0* mpRight;
    void*      mpParent;
    uint8_t    mColor;
    uint8_t    pad0d[3];
    uint32_t   mKey;
    uint8_t    pad14[0x18 - 0x14];
    cAgentInfo_s00d73bc0 mValue;
};
struct AgentIterator_s00d73bc0 {
    AgentNode_s00d73bc0* mpNode;
    explicit AgentIterator_s00d73bc0(AgentNode_s00d73bc0* p) : mpNode(p) {}
    AgentIterator_s00d73bc0(const AgentIterator_s00d73bc0& x) : mpNode(x.mpNode) {}
};
struct AgentPair_s00d73bc0 {
    uint32_t   first;
    uint32_t   pad;
    cAgentInfo_s00d73bc0 second;
    AgentPair_s00d73bc0(const uint32_t& k, const cAgentInfo_s00d73bc0& v) : first(k), second(v) {}
};
class cAgentInfoMap_s00d73bc0 {
public:
    uint32_t   mCompare;
    AgentNode_s00d73bc0* mAnchorRight;
    AgentNode_s00d73bc0* mAnchorLeft;
    AgentNode_s00d73bc0* mpRoot;
    uint8_t    mAnchorColor;
    uint8_t    pad11[3];
    uint32_t   mnSize;

    __declspec(noinline) cAgentInfo_s00d73bc0* FindOrAdd(uint32_t* pKey);                // 0x00d73bc0
    AgentIterator_s00d73bc0 DoInsertValue(AgentIterator_s00d73bc0 position, const AgentPair_s00d73bc0& value, eastl::true_type tag);  // 0x00d73280
    AgentIterator_s00d73bc0 insert(AgentIterator_s00d73bc0 position, const AgentPair_s00d73bc0& value) { return DoInsertValue(position, value, eastl::true_type()); }
};

// @ 0x00d73bc0
cAgentInfo_s00d73bc0* cAgentInfoMap_s00d73bc0::FindOrAdd(uint32_t* pKey)
{
    AgentNode_s00d73bc0* pLower = (AgentNode_s00d73bc0*)&mAnchorRight;
    AgentNode_s00d73bc0* pNode = mpRoot;
    while (pNode) {
        if (!(pNode->mKey < *pKey)) {
            pLower = pNode;
            pNode = pNode->mpRight;
        } else
            pNode = pNode->mpLeft;
    }
    AgentIterator_s00d73bc0 it(pLower);
    if (it.mpNode == (AgentNode_s00d73bc0*)&mAnchorRight || *pKey < it.mpNode->mKey)
        it = insert(it, AgentPair_s00d73bc0(*pKey, cAgentInfo_s00d73bc0()));
    return &it.mpNode->mValue;
}

// @ 0x00d74060
int cTribeGameBehaviorFish_s00d7_4060::Action()
{
    typedef ::cSPVector3 Vec;
    struct Op {
        static __forceinline Vector3 Make(float x, float y, float z) { Vector3 r; r.x = x; r.y = y; r.z = z; return r; }
        static __forceinline Vec Minus(const Vector3& a, const Vector3& b) { return Vec(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline Vector3 Plus(const Vector3& a, const Vector3& b) { return Make(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline Vec Times(const Vector3& a, float s) { return Vec(a.x * s, a.y * s, a.z * s); }
        static __forceinline Vec Scale(float s, const Vector3& a) { return Vec(a.x * s, a.y * s, a.z * s); }
        static __forceinline Vector3 Negate(const Vector3& a) { return Make(-a.x, -a.y, -a.z); }
        static __forceinline Vec Less(Vec a, const Vec& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
        static __forceinline float Length(const Vector3& a) { return sqrtf(a.x * a.x + a.y * a.y + a.z * a.z); }
    };
    struct SlotIter {
        unsigned int mOwner, mIndex;
        void*& Data() const { return ((AgentDeque*)mOwner)->mpBlocks[mIndex >> 7][mIndex & 0x7f].mpData; }
        static __forceinline bool Differs(const SlotIter& a, const SlotIter& b)
        {
            unsigned int sa = a.mOwner + a.mIndex;
            unsigned int sb = b.mOwner + b.mIndex;
            return sa != sb;
        }
    };
    struct Int3 {
        int x, y, z;
        Int3(int a, int b, int c) : x(a), y(b), z(c) {}
    };
    char* self = (char*)this;

    AgentIterator it(&mAgentList, AgentFilter(this, false));
    if (!SlotIter::Differs(((SlotIter*)&it)[0], ((SlotIter*)&it)[1]))
        return 1;

    i64 timeNow = SP::GameTimeManager()->GetTimeAtStartOfFrame();
    I64(self, 0xa8) = timeNow;

    for (; SlotIter::Differs(((SlotIter*)&it)[0], ((SlotIter*)&it)[1]); ((AgentFilterRange*)&it)->advance()) {
        void*& agent = ((SlotIter*)&it)[0].Data();
        if (agent) {
            void* pcVar4 = ((AgentObj*)agent)->Cast(0x4f176642);
            if (pcVar4) {
                ::SP::cSPCreatureCitizen* citizen = (::SP::cSPCreatureCitizen*)pcVar4;
                ::cSPCreatureCitizen* toolCitizen = (::cSPCreatureCitizen*)pcVar4;
                float  fStack_114;
                int    bias;
                u32    uVar6;
                int*   pRec;

                void* key = (char*)pcVar4 + 0x58;
                pRec = (int*)((cAgentInfoMap_s00d73bc0*)(self + 0x74))->FindOrAdd((uint32_t*)&key);
                float* pfStack_118 = (float*)(void*)citizen->GetTribe();
                VC0(void, pfStack_118, 0xac);

                // per-record idle/tool timers
                if (pRec[0] == 0xc || pRec[0] == 10 || pRec[0] == 8) {
                    unsigned __int64 last = *(unsigned __int64*)((char*)pRec + 0x10);
                    if ((double)last != 0.0) {
                        unsigned __int64 dt = (unsigned __int64)timeNow - last;
                        F32(pRec, 0x18) =
                            (float)dt * F32(pRec, 0x1c) * 0.001f + F32(pRec, 0x18);
                    }
                    *(unsigned __int64*)((char*)pRec + 0x10) = (unsigned __int64)timeNow;
                }

                uVar6 = toolCitizen->HasSpecializedTool(8) ? 1u : 0u;
                if (toolCitizen->HasSpecializedTool(8))
                    fStack_114 = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, (int)0xfceeb952u, 2.0f);
                else
                    fStack_114 = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, (int)0xe4dd8a7cu, 1.0f);
                bias = 0;
                if (citizen->IsLeader())
                    bias = 0x20;

                switch (pRec[0]) {
                case 0: {
                    void* u = (void*)((cKeySlotList*)this)->GetActiveValue();
                    if (FUN_00d724f0(u) == 0) {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                    } else if (((cSPCreatureBase*)CITIZEN)->PutAwayToolExceptFor(8) != 0) {
                        citizen->SetToolOnAnimEvent(SP::kTribeToolFish);
                    } else if (CITIZEN->AnimationFinished(0)) {
                        void* iv = SUB34->Handle();
                        if (iv != 0) { B8(pRec, 0x29) = 1; pRec[0] = 1; }
                        else         { pRec[0] = 6; B8(pRec, 0x29) = 0; }
                    }
                    break; }

                case 1: {
                    if (rw::math::fpu::operator==(*(Vector3 const*)(self + 0xb0), *(Vector3 const*)&DAT_0169eee0)) {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                        break;
                    }
                    {
                        float d  = VC0(float, SPATIAL, 0x74) + 10.0f;
                        float d2 = VC0(float, SPATIAL, 0x74);
                        ((::cSPCreatureBase_s00c1_bad0*)CITIZEN)->MoveToPointAtSpeed((void*)(2), (Vec3f*)((float*)(self + 0xb0)), d, d2 + d);
                        pRec[0] = 2;
                    }
                    break; }

                case 2:
                    if (((CLocoObject*)SPATIAL)->IsNearGoal())
                        pRec[0] = 3;
                    break;

                case 3: {
                    if (rw::math::fpu::operator==(*(Vector3 const*)(self + 0xb0), *(Vector3 const*)&DAT_0169eee0) != 0) {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                        break;
                    }
                    int cell;
                    if (!((bool(__cdecl*)(void*, void*, void*, int*))SP_FindNearestCell)(
                            self + 0xb0,
                            VC0(void*, SPATIAL, 0x2c),
                            findHotSpot((unsigned int)(size_t)(*(void**)(self + 0xc0))),
                            &cell)) {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                        break;
                    }
                    SP::Cell* spot = (SP::Cell*)((void*(__cdecl*)(void*, int))SP_GetCellByIndex)(
                                findHotSpot((unsigned int)(size_t)(*(void**)(self + 0xc0))),
                                cell);
                    pRec[1] = cell;
                    float radius = VC0(float, SPATIAL, 0x74);
                    {
                        Vec d = Op::Minus((const Vector3&)spot->mPoint, (const Vector3&)spot->mHit);
                        float len = Op::Length(d);
                        Vec n = Op::Scale(1.0f / (len + 1.5258789e-05f), d);
                        Vec pt = Op::Plus(Op::Times(n, radius - DAT_01572070 + len), (const Vector3&)spot->mHit);
                        Vec surface;
                        ((S00b81630*)SP::PlanetModel())->FUN_00b81630(&surface, &pt);
                        Vec facing = Op::Negate(n);
                        ((::cSPCreatureBase_s00c1_bad0*)CITIZEN)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)&surface, (Vec3f*)&facing,
                                                            DAT_01572070, DAT_0157206c);
                    }
                    pRec[0] = 4;
                    break; }

                case 4:
                    if (((CLocoObject*)SPATIAL)->IsNearGoal())
                        pRec[0] = 5;
                    break;

                case 5: {
                    if (!((CLocoObject*)SPATIAL)->IsNearGoal())
                        break;
                    VC0(void, SPATIAL, 0xec);
                    void* slot = ((Simulator_cCreatureBase*)CITIZEN)->FindSlotByKey(((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage(), 0);
                    if (SUB34->Handle() == 0) {
                        ((COrder*)((SP::cBundleManager*(__cdecl*)())SP::BundleManager)())->FUN_00ac7ab0(0.0f, (COrder*)((char*)pcVar4 + 0x34), 3);
                    }
                    {
                        float neg[3];
                        float pos[3];
                        float* pVec;
                        if (B8(slot, 0x18) != 0) {
                            pos[0] = *(const float*)&DAT_0169ef34;
                            pos[1] = *(const float*)&DAT_0169ef38;
                            pos[2] = *(const float*)&DAT_0169ef3c;
                            pVec = pos;
                        } else {
                            neg[0] = -*(const float*)&DAT_0169ef34;
                            neg[1] = -*(const float*)&DAT_0169ef38;
                            neg[2] = -*(const float*)&DAT_0169ef3c;
                            pVec = neg;
                        }
                        Vec facing(pVec[0], pVec[1], pVec[2]);
                        (((cCreatureBase*)CITIZEN)->*reinterpret_cast<void (cCreatureBase::*)(Vec)>(&cCreatureBase::SetToolTarget))(facing);
                    }
                    int spot = HotSpotGetClosest(VC0(void*, SPATIAL, 0x2c), 40.0f);
                    pRec[2] = spot; F32(pRec, 0x1c) = 0.0f; *(unsigned __int64*)((char*)pRec + 0x10) = 0;
                    if (spot != -1) {
                        F32(pRec, 0x1c) = 0.0f;
                        if (toolCitizen->HasSpecializedTool(8))
                            F32(pRec, 0x1c) = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x5f956f3cu, kEatBoostF);
                        else
                            F32(pRec, 0x1c) = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x1c079d85u, kEatBoostF);
                    }
                    pRec[0] = B8(pRec, 0x29) ? 6 : 8;
                    break; }

                case 6: {
                    if (toolCitizen->HasSpecializedTool(8)) {
                        int eff = toolCitizen->GetToolEffect(8);
                        if (citizen->GetCurrentToolEffect() != eff)
                            ((cSPCreatureBase_s00c1_2310*)CITIZEN)->InterruptAnimation(0x2c39200, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage(), 0);
                    }
                    pRec[0] = 7;
                    break; }

                case 7: {
                    if (((cSPCreatureBase*)CITIZEN)->PutAwayToolExceptFor(8) != 0)
                        citizen->SetToolOnAnimEvent(SP::kTribeToolFish);
                    else
                        pRec[0] = (B8(pRec, 0x29) != 0 ? 7 : 0) + 1;
                    break; }

                case 8: {
                    pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation((int)uVar6 + 0x2c39210 + bias, 1, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    pRec[0] = 9;
                    break; }

                case 9: {
                    if (!CITIZEN->AnimationFinished2(pRec[9]))
                        break;
                    float a = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, (int)0x69943cd, 1.9f);
                    F32(self, 0xa0) = FUN_00c420f0(&DAT_0167ec50, a, SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, (int)0xbca45f07u, 3.9f));
                    pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation((int)uVar6 + 0x2c39215 + bias, 1, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    pRec[0] = 10;
                    break; }

                case 10: {
                    if (!(F32(self, 0xa0) < ((CCM_s00c0_ddb0*)CITIZEN)->e3a0()))
                        break;
                    pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation((int)uVar6 + 0x2c3921a + bias, 1, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    float value;
                    float other;
                    unsigned char dry;
                    GetHotSpotValues((cSPVector3 const*)pRec[2], &value, &other, &dry);
                    if (F32(pRec, 0x18) > 1.0f && value > fStack_114 && dry == 0) {
                        HotSpotWeight((mig_c9ae30::Vector3 const*)pRec[2], -fStack_114);
                        F32(pRec, 0x18) = F32(pRec, 0x18) - fStack_114;
                        pRec[0] = 0xb;
                    } else {
                        int h2 = ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage();
                        pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation(bias + 0x2c39223, 0, h2);
                        pRec[0] = 0xd;
                    }
                    break; }

                case 0xb: {
                    unsigned int event = 0xffffffff;
                    if (!CITIZEN->WaitForAnimEventOrEnd(DAT_015841a8, &event, 0, pRec[9], 1))
                        break;
                    if (FUN_00c0b780(CITIZEN))
                        CITIZEN->SetCurrentToolEffect(5, -1);
                    else
                        CITIZEN->SetCurrentToolEffect(6, -1);
                    u32 rnd = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(3);
                    int h = ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage();
                    ((CreatureBase*)CITIZEN)->PlayAnimation((int)rnd + 0x2c39220 + bias, 1, h);
                    if (citizen->GetCurrentToolEffect() == 4)
                        pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation(0x2c39225, 0, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    else
                        pRec[9] = ((CreatureBase*)CITIZEN)->PlayAnimation(bias + 0x2c39224, 0, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    pRec[0] = 0xc;
                    break; }

                case 0xc: {
                    unsigned int event = 0xffffffff;
                    if (!CITIZEN->WaitForAnimEventOrEnd(DAT_015841ac, &event, 0, pRec[9], 1))
                        break;
                    SUB34->Handle();
                    {
                        fStack_114 = SUB34->GetTotalAmount() + fStack_114;
                        float lim = VCI(float, (char*)pcVar4 + 0x34, 0x38, 3);
                        fStack_114 = *((lim < fStack_114) ? &lim : &fStack_114);
                        float dd = fStack_114 - SUB34->GetTotalAmount();
                        if (0.0f < dd) {
                            ((COrder*)((SP::cBundleManager*(__cdecl*)())SP::BundleManager)())->FUN_00ac7ab0(dd, (COrder*)((char*)pcVar4 + 0x34), 3);
                        }
                    }
                    B8(self, 0x99) = 1;
                    if (toolCitizen->HasSpecializedTool(8)) {
                        CITIZEN->SetCurrentToolEffect(4, -1);
                        pRec[0] = 0xd;
                    } else {
                        CITIZEN->SetCurrentToolEffect(0, -1);
                        pRec[0] = 0xd;
                    }
                    break; }

                case 0xd: {
                    if (!CITIZEN->AnimationFinished2(pRec[9]))
                        break;
                    if (((SP::cSPCreatureBase*)CITIZEN)->GetHunger() < g_f1687a14) {
                        pRec[0] = 0x15;
                        break;
                    }
                    char ok = 1;
                    if (B8(pRec, 0x28) != 0)
                        ok = ((LayoutTableManager*(__cdecl*)())CreateLayoutManager)()->LookupB((SP::cSPCreatureBase *)pcVar4, 5, 0);
                    float value;
                    float other;
                    unsigned char dry;
                    GetHotSpotValues((cSPVector3 const*)pRec[2], &value, &other, &dry);
                    if (dry != 1) {
                        float a = SUB34->GetTotalAmount();
                        float b = VCI(float, (char*)pcVar4 + 0x34, 0x38, 3);
                        if (!(a >= b) && ok) {
                            pRec[0] = 8;
                            break;
                        }
                    }
                    pRec[0] = 0xe;
                    break; }

                case 0xe: {
                    void* iv = SUB34->Handle();
                    if (iv != 0 && F32(iv, 0x134) != 0.0f) {
                        float* p1 = (float*)VC0(void*, SPATIAL, 0x2c);
                        float* p2 = (float*)VC0(void*, (char*)iv + 0x34, 0x2c);
                        Vec d = Op::Less(*(const Vec*)p2, *(const Vec*)p1);
                        Vec facing;
                        SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&facing, (rw::math::fpu::Vector3Template<float, 0> const*)&d);
                        ((::cSPCreatureBase_s00c1_bad0*)CITIZEN)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)VC0(void*, SPATIAL, 0x2c), (Vec3f*)&facing, DAT_01572070, DAT_0157206c);
                        pRec[0] = 0xf;
                    } else {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                    }
                    break; }

                case 0xf: {
                    if (*(void**)((char*)pcVar4 + 0xfc8) == *(void**)((char*)pcVar4 + 0xfc4)) {
                        if (CITIZEN->DoSpotCheck(0, 0) == 0)
                            break;
                    }
                    if (!((CLocoObject*)SPATIAL)->IsNearGoal())
                        break;
                    void* iv = SUB34->Handle();
                    pRec[9] = ((int(__thiscall*)(void*, int, int, int, int))::FUN_00c14940)(CITIZEN,
                                  0x2796b30,
                                  iv ? (int)((char*)iv + 0x34) : 0,
                                  -1,
                                  (int)(size_t)(*(void**)((char*)pcVar4 + 0xfc8)));
                    pRec[0] = 0x10;
                    break; }

                case 0x10: {
                    unsigned int event = 0xffffffff;
                    if (!CITIZEN->WaitForAnimEventOrEnd(DAT_015841a8, &event, 0x2796b30, pRec[9], 1))
                        break;
                    (((cSPCreatureBase*)CITIZEN)->*reinterpret_cast<void (cSPCreatureBase::*)(Vec)>(&cSPCreatureBase::FUN_00c227f0))(*(const Vec*)&DAT_0169eee0);
                    void* iv = SUB34->Handle();
                    ((Citizen_s00c2_2860*)CITIZEN)->SetOrdersLocked(1);
                    ((cSPCreatureBase_s00c2_2fc0*)CITIZEN)->PerformSocialAction((int)(size_t)iv, -1);
                    pRec[0] = 0x11;
                    break; }

                case 0x11: {
                    if (!CITIZEN->AnimationFinished2(pRec[9]))
                        break;
                    SP_ClearCellAtPos((SP::cSPVector3 const*)(*(void**)(self + 0xc0)), pRec[1]);
                    pRec[1] = -1;
                    void* iv = SUB34->Handle();
                    if (iv == 0) {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                    } else {
                        pRec[0] = 0x12;
                    }
                    break; }

                case 0x12: {
                    int r = FUN_00dba630((Citizen_s00dba630*)pcVar4, 0xd);
                    pRec[8] = r;
                    if (r != -1)
                        pRec[0] = 0x13;
                    break; }

                case 0x13: {
                    if (!((CLocoObject*)SPATIAL)->IsNearGoal())
                        break;
                    void* iv = SUB34->Handle();
                    if (iv != 0) {
                    void* target = *(void**)((char*)pcVar4 + 0xfc8);
                    int combatant = iv ? (int)((char*)iv + 0x34) : 0;
                    void* slot = ((Simulator_cCreatureBase*)CITIZEN)->FindSlotByCombatant(combatant, 0);
                    if (slot)
                        target = *(void**)slot;
                    void* at = *(void**)((char*)pfStack_118 + 0x260);
                    at = at ? (char*)at + 0x34 : 0;
                    pRec[9] = ((int(__thiscall*)(void*, int, int, int, int))::FUN_00c149c0)(CITIZEN,
                                  0x4ffb325, (int)(size_t)at, -1, (int)(size_t)target);
                    pRec[0] = 0x14;
                    } else {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                    }
                    break; }

                case 0x14: {
                    unsigned int event;
                    if (!CITIZEN->WaitForAnimEventOrEnd(DAT_015841a8, &event, 0x4ffb325, pRec[9], 1))
                        break;
                    void* iv = SUB34->Handle();
                    if (iv != 0) {
                        if (VC0(char, (char*)pfStack_118 + 0x120, 0x58)) {
                            int m = I32(iv, 0x12c);
                            if (m == 0 || m == 3) {
                                unsigned int effID = (((Tribe*)pfStack_118)->WaterOkA() && !((Tribe*)pfStack_118)->WaterOkB()) ? 0x45f966abu : 0xb4784a89u;
                                unsigned int owner = (unsigned int)(size_t)*(void**)((char*)pfStack_118 + 0x234);
                                float amount = F32(iv, 0x134);
                                FUN_00e398e0(effID, (rw::math::fpu::Vector3Template<float, 0>*)FUN_00c0bc00(CITIZEN), (rw::math::fpu::Vector3Template<float, 0>*)&Int3(0, 0, 0), (rw::math::fpu::Vector3Template<float, 0>*)&Int3(0, 0, 0),
                                             owner,
                                             0u, (unsigned int)amount);
                            }
                        }
                        ((Tribe*)pfStack_118)->UpdateWater(F32(iv, 0x134));
                        F32(self, 0x94) += F32(iv, 0x134);
                        COrder* store = pfStack_118 ? (COrder*)((char*)pfStack_118 + 0x20c) : 0;
                        ((COrder*)((SP::cBundleManager*(__cdecl*)())SP::BundleManager)())->FUN_00ac7eb0((COrder*)iv, store);
                    }
                    if (pRec[8] >= 0)
                        ((SP::cTribe_s00c9_82a0*)pfStack_118)->FindSpot(0xd, pRec[8]);
                    float value;
                    float other;
                    unsigned char dry;
                    GetHotSpotValues((cSPVector3 const*)pRec[2], &value, &other, &dry);
                    if (dry == 0 && VC0(char, SPATIAL, 0x58) &&
                        (B8(pRec, 0x28) == 0 || ((LayoutTableManager*(__cdecl*)())CreateLayoutManager)()->LookupB((SP::cSPCreatureBase *)pcVar4, 5, 0) != 0)) {
                        pRec[0] = 0;
                    } else {
                        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pcVar4, 1);
                        ((void(__thiscall*)(void*, AgentIterator))(*(void***)this)[0x11])(this, it);
                    }
                    break; }

                case 0x15: {
                    if (!(((SP::cSPCreatureBase*)CITIZEN)->GetHunger() > g_f1687a14) && !(0.01f >= SUB34->GetTotalAmount())) {
                        void* iv = SUB34->Handle();
                        if (iv != 0) {
                            int target = iv ? (int)((char*)iv + 0x34) : 0;
                            ((int(__thiscall*)(void*, int, int, int, int))::FUN_00c149c0)(CITIZEN,
                                0x2796b31, target, -1, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                        } else {
                            ((cSPCreatureBase_s00c1_2310*)CITIZEN)->InterruptAnimation(0x2796b31, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage(), 0);
                        }
                        pRec[0] = 0x16;
                        break;
                    }
                    float value;
                    float other;
                    unsigned char dry;
                    GetHotSpotValues((cSPVector3 const*)pRec[2], &value, &other, &dry);
                    if (((SP::cSPCreatureBase*)CITIZEN)->GetHunger() < DAT_01687a10 || dry != 0) {
                        pRec[0] = 0xe;
                    } else {
                        pRec[0] = 6;
                        B8(pRec, 0x29) = 1;
                    }
                    break; }

                case 0x16: {
                    unsigned int event;
                    if (!CITIZEN->WaitForAnimEventOrEnd(DAT_015841a8, &event, -1, 0, 1))
                        break;
                    {
                        float b = DAT_01581298;
                        float a = SUB34->GetTotalAmount();
                        const float& m = (b > a) ? a : b;
                        (((EngVec*)((SP::cBundleManager*(__cdecl*)())SP::BundleManager)())->*reinterpret_cast<float (EngVec::*)(float, void*, int)>(&EngVec::Add2))(m, (char*)pcVar4 + 0x34, 0);
                    }
                    if (SUB34->Handle() == 0) {
                        ((COrder*)((SP::cBundleManager*(__cdecl*)())SP::BundleManager)())->FUN_00ac7ab0(0.0f, (COrder*)((char*)pcVar4 + 0x34), 3);
                    }
                    if (FUN_00c0b780(CITIZEN)) {
                        CITIZEN->SetCurrentToolEffect(8, -1);
                        pRec[0] = 0x18;
                    } else {
                        CITIZEN->SetCurrentToolEffect(10, -1);
                        pRec[0] = 0x18;
                    }
                    break; }

                case 0x18: {
                    if (!CITIZEN->AnimationFinished(0))
                        break;
                    pRec[0] = 0x19;
                    ((CreatureBase*)CITIZEN)->PlayAnimation(0x2796b38, 1, ((SP::cSPCreatureCitizen*)CITIZEN)->GetFavoredGrasperlikeAppendage());
                    break; }

                case 0x19: {
                    if (!CITIZEN->AnimationFinished(0))
                        break;
                    ((Simulator::cCreatureBase*)CITIZEN)->ClampHunger(DAT_0158129c * DAT_01581298 + ((SP::cSPCreatureBase*)CITIZEN)->GetHunger());
                    ((SP::cCombatant*)((char*)pcVar4 + 0x5a8))->PartialRepair(DAT_015812a0 * DAT_01581298);
                    pRec[0] = 0x15;
                    CITIZEN->SetCurrentToolEffect(0, -1);
                    break; }
                }
            }
        }
    }

    return 1;
}

// @ 0x00d75400
void cTribeGameBehaviorFish_s00d7_5400::CalledByStimulus(cGameObject* a1, cStimulus* a2)
{
    ((void(__thiscall*)(void*, int, int))FUN_00b267f0)((void*)this, (int)a1, (int)a2);

    if (a2 != 0 && a2->mKind_14 == 1)
    {
        RefText* target;
        if (a1 != 0)
            target = &a1->mField58;
        else
            target = 0;
        ((cTargetSlot*)((cAgentInfoMap_s00d73bc0*)&mObj74)->FindOrAdd((uint32_t*)&target))->mFlag_28 = 1;
    }
}

// Globals this file owns
float DAT_0158129c;   // 0x0158129c
float DAT_015812a0;   // 0x015812a0
char DAT_0167ec50;   // 0x0167ec50

// 0x00d73100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d73090/s00d73090.cpp.
unsigned char * SP_CopyCells(unsigned char *, unsigned char *, unsigned char *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];

struct il2c_m1_00d73100 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                operator delete[]((void *)(t1062));
            }
        }
    }
};

// @ 0x00d73100
extern "C" void __fastcall FUN_00d73100(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1020;
    int t1030;
    int t1031;
    int t1039;
    int t34;
    int t15;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    unsigned char t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1061;
    int t32;
    int t1066;
    int t1067;
    int t33;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1003 != (int)0) {
            char* il2c_s1 = (char*)(t1003) - 28;
            *(unsigned char*)((char*)(t1003)) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1))));
            *(float*)((char*)(t1003) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1003) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1003) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)(t1003) + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)(t1003) + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)(t1003) + 24) = (float)(*(float*)(il2c_s1 + 24));
        }
        t1011 = (int)(*(int*)((char*)(t1002) + 4));
        t1012 = (int)(t1011 + (int)(-28));
        if (t1012 != (int)(a4)) {
            do {
                t1012 = (int)(t1012 - (int)28);
                t1011 = (int)(t1011 - (int)28);
                t1014 = (int)(t1012);
                t1015 = (int)(t1011);
                memcpy((void*)(t1015), (const void*)(t1014), (unsigned int)((int)28));
            } while (t1012 != (int)(a4));
        }
        t1020 = (int)((int)(a4));
        memcpy((void*)(t1020), (const void*)(pa8), (unsigned int)((int)28));
        *(int*)((char*)(t1002) + 4) += (int)28;
        return;
    }
    t1030 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1031 = (int)(t1030);
    t1039 = (int)(t1031 / (int)28);
    if (t1039 != (int)0) {
        t34 = (int)(t1039 + t1039);
    } else {
        t34 = (int)((int)1);
    }
    if (t34 != (int)0) {
        t15 = (int)(t34 * (int)8);
        t1041 = (int)(t15);
        t1042 = (int)(t1041 - t34);
        t1043 = (int)(t1042 + t1042);
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)((int)operator new[]((unsigned int)(t1044), (char const *)((int)g_013f09b4), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
        t1048 = (int)(t1045);
    } else {
        t1048 = (int)((int)0);
    }
    t1051 = (int)((int)::SP_CopyCells((unsigned char *)(((int)(*(int*)((char*)(t1002))))), (unsigned char *)(a4), (unsigned char *)(t1048)));
    if (t1051 != (int)0) {
        t1055 = (unsigned char)(*(unsigned char*)((char*)(a8)));
        *(unsigned char*)((char*)(t1051)) = (unsigned char)(t1055);
        *(float*)((char*)(t1051) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1051) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1051) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(float*)((char*)(t1051) + 16) = (float)(*(float*)((char*)(a8) + 16));
        *(float*)((char*)(t1051) + 20) = (float)(*(float*)((char*)(a8) + 20));
        *(float*)((char*)(t1051) + 24) = (float)(*(float*)((char*)(a8) + 24));
    }
    t1057 = (int)(t1051 + (int)28);
    t1056 = (int)(*(int*)((char*)(t1002) + 4));
    t1058 = (int)((int)::SP_CopyCells((unsigned char *)(a4), (unsigned char *)(t1056), (unsigned char *)(t1057)));
    t1061 = (int)(t1058);
    ((il2c_m1_00d73100*)(t1002))->f();
    t32 = (int)(t34 * (int)8);
    t1066 = (int)(t32);
    t1067 = (int)(t1066 - t34);
    *(int*)((char*)(t1002)) = (int)(t1048);
    t33 = (int)(t1067 * (int)4);
    *(int*)((char*)(t1002) + 4) = (int)(t1061);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1048 + t33)));
    return;
}
