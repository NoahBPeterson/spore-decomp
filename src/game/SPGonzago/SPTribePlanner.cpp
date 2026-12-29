// src/game/SPGonzago/SPTribePlanner.cpp -- migrated from slice(s) s0135d100, s00ce4e10, s00ce3eb0, s00ce33b0, s00ce2330, s00ce1390, s00cdfea0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribePlanner.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Variant.h"
#include "eastl/vector_map_search.h"
#include "SP/cAgentOrder.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cPlanetModel.h"
#include "SPGonzago/TribeToolCallees.h"
#include "SP/cRelationshipManager.h"
#include "SP/cTribe.h"
#include "SP/cTribePlanData.h"
#include "SP/cTribePlanner.h"
#include <math.h>
#include <intrin.h>
#include "SP/cBehaviorTreeData.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCombatant.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cSPCreatureCitizen.h"
#include "SPGonzago/LayoutTables.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "sse_helpers.h"
#include "SP/cSPTimer.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cGameTimeManager.h"
#include "eastl/string.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/ActionCircleStandIns.h"
#include "eastl/vector.h"
#include "cSPVector2.h"
#include "EA/AutoRefCount.h"
namespace EA { namespace Trace { class ILogReporter; } }
namespace SP { extern "C" bool GetPropertyAsVector2Array_006a0920(SP::cPropertyList const*, unsigned int, int*, cSPVector2**) throw(...); }  // 0x006a0920
struct V_00d01790 { void f(unsigned int); };                 // 0x00d01790  vector::reserve
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P&); };           // 0x00e1c7f0  vector<AutoRefCount>::push_back
struct C_s00c0_bd70 { uint32_t FlagF(); };                   // 0x00c0c310

class cCreatureCitizen { public: void* GiveOrder(void*, void*, void*); };  // 0x00c275b0, SPCreatureCitizen.cpp
struct Node { uint32_t SpawnToolIcon(); float GetTimeSinceLastUse(); unsigned int GetToolIconKey(); };   // defined in SPGonzago/SPTribeTool.cpp
struct VarSource;
struct cVarListEditor { void Reset(); void SetListObject(VarSource*); };  // defined in SPGonzago/_at_00bc0000.cpp
struct IRefCount_s00bc_a040;
struct VariantLocal { VariantLocal& SetVec31(const void*); };            // defined in SPEngine/SPPropertyManager.cpp
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef&); };            // defined in SPGonzago/SPSimulatorUniverse.cpp
struct cTribePlanData_s00ce_1390;
void __fastcall FUN_00ce0f70(cTribePlanData_s00ce_1390* pData);
void __stdcall FUN_00ce0e00(char* pBegin, char* pEnd);
void __stdcall FUN_00ce2c70(struct PlannerGroup* pFirst, struct PlannerGroup* pLast);
int __fastcall Tribe_GetMaxPopulation(struct Tribe*);   // 0x00c8eae0
namespace SP {
    cPlanetModel* PlanetModel();
    cSPUIEventLog* EventLog();
    class cGameViewManager* GameViewManager();
    class cBundleManager* BundleManager();
    float GetPropertyFloat(const cPropertyList*, unsigned int, float);
    extern EA::Random::RandomLinearCongruential sMathRandom;            // 0x01601760
    struct EngSub34 { float GetTotalAmount() const; };
    struct tVec3;
}
namespace EA { namespace IO { bool WriteUint32(IStream*, const uint32_t*, uint32_t, int); } }
namespace Simulator { bool Valid_00b6f860(unsigned int, struct ARCObj**); }
extern "C" char const kEastlAllocFile[];
extern const float C_13f9428;                                            // 0x013f9428
using SP::cPropertyList;
struct PtrList;
namespace SP { class cTribe; }
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct GObj {  // defined in SPGonzago/SPLinkMissingB.cpp
    PtrList* FUN_00c420d0();  // 0x00c420d0
};
namespace SP {
struct cTribe_s00c8_fbb0 {  // defined in SPGonzago/SPTribe.cpp
    SP::tVec3* GetClosestWater();  // 0x00c8fe20
    void* GetChieftain();  // 0x00c8fd30
}; }
void operator delete[](void*);  // 0x00f47380
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe*);  // 0x00c8e850
class cTool;
struct Variant_s0042_7fd0 {  // defined in SPGonzago/SPGonzagoSystem.cpp
    Variant_s0042_7fd0* SetFloat(float const*);  // 0x00428060
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct cSPCreatureCitizen_s00c2_5a50 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void ForceOrdersUpdate();  // 0x00c26450
};
struct RelBook {
    int GetRelLevel(uint32_t a, uint32_t b, int flag);   // 0x00d00a70  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
};
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace SP { class cGonzagoSystem; }
namespace SP { ::SP::cGonzagoSystem* GonzagoSystem(); }  // 0x00b3d230
namespace SP { class cGameTimeManager; class cIPropertyManager; }
namespace SP {
}
using EA::Random::RandomLinearCongruential;
using SP::cCombatant;

// unnamed retail callees and globals (address in the comment)
extern void FUN_00bcb3d0(void);                                                  // 0x00bcb3d0
extern "C" void Grid_ResetEntry(double dTime, void* pTree, void* pArg, void* pBlocks,
                         void* pFree, int iAlign) throw(...);                               // 0x00bc86e0
extern unsigned long long FUN_00b316c0(void);                                    // 0x00b316c0
extern void ForceOrdersUpdate(void* pCitizen);                        // cSPCreatureCitizen
extern void FUN_00e25bd0(void* pVector, void* pBegin, void* pEnd);             // 0x00e25bd0 eastl::vector::erase (thiscall, ret 8)
extern void RestartTimer(void* pTimer);                                          // SP::cSPTimer::Restart
extern "C" void* GetSystemAT(void) throw(...);                                                  // EA::Audio::GetSystemAT
extern void __cdecl operator_delete(void* pBlock);

// ---- items of slice s00cdfea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTribePlanConfiguration {
    float    mInitialCheckTimeDelay;   // +0x00
    float    mCheckTime;               // +0x04
    float    mTimeBetweenExecution;    // +0x08
    uint32_t mFrequency;               // +0x0c
    uint32_t mRequiredTools;           // +0x10
    uint32_t mDesiredTools;            // +0x14
    uint32_t mNumRequiredAdults;       // +0x18
    uint32_t mNumDesiredAdults;        // +0x1c
    uint32_t mMinTargetPopulation;     // +0x20
    uint32_t mMaxTargetPopulation;     // +0x24
    int32_t  mMinRelationshipToTarget; // +0x28
    int32_t  mMaxRelationshipToTarget; // +0x2c
    float    mFoodRate;                // +0x30
    int32_t  mRequiredFood;            // +0x34
    int32_t  mDesiredFood;             // +0x38
    uint8_t  mbExcludeChieftain;       // +0x3c
    uint8_t  mPad3d[3];                // +0x3d
    uint32_t mModificationCount;       // +0x40
    uint32_t mDebugName[4];            // +0x44  eastl::basic_string<wchar_t> (4 words)
    void*    mpPropertyList;           // +0x54
};
struct cStreamSub_s00d99420; struct cStreamTable_s00d99420;
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420*, unsigned int);  // 0x00d99420
extern void FUN_00d996e0(void* pList, void* pStimuli);                           // 0x00d996e0
enum { kVariantTypeBool = 1, kVariantTypeInt = 9, kVariantTypeUInt = 10,
       kVariantTypeFloat = 13, kVariantTypeNull = 16 };
inline bool VariantIsInline(const EA::Variant& v) { return (v.mFlags & 0x30) == 0; }
enum {
    kPropInitialCheckTimeDelay = 0xb2176a80,
    kPropCheckTime             = 0x920a2318,
    kPropTimeBetweenExecution  = 0xcd927e7c,
    kPropFrequency             = 0x332c289d,
    kPropMinTargetPopulation   = 0xf90f8d19,
    kPropMaxTargetPopulation   = 0x6cf6d7b7,
    kPropMinRelationship       = 0x2b374411,
    kPropMaxRelationship       = 0xe32953b7,
    kPropFoodRate              = 0x1bbd28cf,
    kPropRequiredFood          = 0x8f1ec03e,
    kPropDesiredFood           = 0xdf8295c1,
    kPropExcludeChieftain      = 0x5d153ee8,
    kPropRequiredTools         = 0xe81611d7,
    kPropDesiredTools          = 0xdc57b356,
    kPropNumRequiredAdults     = 0x21c67d75,
    kPropNumDesiredAdults      = 0xbc88805a,
};
struct cTribePlanConfiguration_s00cd_fea0 {
    float    mInitialCheckTimeDelay;   // +0x00
    float    mCheckTime;               // +0x04
    float    mTimeBetweenExecution;    // +0x08
    uint32_t mFrequency;               // +0x0c
    uint32_t mRequiredTools;           // +0x10
    uint32_t mDesiredTools;            // +0x14
    uint32_t mNumRequiredAdults;       // +0x18
    uint32_t mNumDesiredAdults;        // +0x1c
    uint32_t mMinTargetPopulation;     // +0x20
    uint32_t mMaxTargetPopulation;     // +0x24
    int32_t  mMinRelationshipToTarget; // +0x28
    int32_t  mMaxRelationshipToTarget; // +0x2c
    float    mFoodRate;                // +0x30
    int32_t  mRequiredFood;            // +0x34
    int32_t  mDesiredFood;             // +0x38
    uint8_t  mbExcludeChieftain;       // +0x3c
    uint8_t  mPad3d[3];                // +0x3d
    cPropertyList* mpPropertyList;     // +0x40
};
struct WorkerList {
    void*    mpBegin;          // +0x00
    void*    mpEnd;            // +0x04
    void*    mpCapacityEnd;    // +0x08
    uint32_t mPad0c[10];       // +0x0c inline storage
};
struct cTribePlanData {
    uint32_t mID;                 // +0x00
    uint32_t mState;              // +0x04
    uint32_t mFrequency;          // +0x08
    float    mCheckTime;          // +0x0c
    int32_t  mFoodRequired;       // +0x10
    float    mFoodAccumulated;    // +0x14
    uint8_t  mbCheck;             // +0x18
    uint8_t  mPad19[3];           // +0x19
    WorkerList mWorkers;          // +0x1c
    cTribePlanConfiguration_s00cd_fea0* mpConfiguration;   // +0x50
};
struct PlanEntry {
    float    mPosition[3];        // +0x00
    uint32_t mPad0c[8];           // +0x0c .. +0x2b
    uint32_t mPad2c;              // +0x2c
    float    mScale;              // +0x30
    uint32_t mPad34;              // +0x34
    uint32_t mPad38;              // +0x38
    uint8_t  mByte3c;             // +0x3c
    uint8_t  mPad3d[3];           // +0x3d
    void*    mpObject;            // +0x40  AutoRefCount payload (AddRef/Release)
    PlanEntry* Assign(const PlanEntry* pSrc);   // 0x00cdffc0
};
struct IPlanRef { virtual void AddRef(); virtual void Release(); };
struct cAIFlags;
struct cCitizen {
    uint32_t mPad00[0x4d];          // +0x00 .. +0x133 (vtable pointer at +0x00, IsBusy in slot 0x2c)
    uint8_t  mByte134;              // +0x134
    uint8_t  mByte135;              // +0x135
    uint8_t  mPad136[0xa16];        // +0x136 .. +0xb4b
    cAIFlags* mpAIFlags;            // +0xb4c
    uint8_t  mPadB50[0xe];          // +0xb50 .. +0xb5d
    uint8_t  mByteB5e;              // +0xb5e
};
struct cAIFlags {
    uint32_t mPad00[0x73];          // +0x00 .. +0x1cb
    uint32_t mFlags1cc;             // +0x1cc
};
struct PlanTableEntry {
    uint32_t mKey;                  // +0x00
    void*    mpBegin;               // +0x04  cTribePlanData* array
    void*    mpEnd;                 // +0x08
    uint32_t mPad0c[3];             // +0x0c
};
struct PlanData { uint32_t mPad00[0x16]; };  // cTribePlanData, 0x58 bytes
struct PlanDataArray {                        // eastl::vector<cTribePlanData>
    PlanData* mpBegin;              // +0x00
    PlanData* mpEnd;                // +0x04
    uint32_t  mPad08[3];            // +0x08
};
typedef eastl::vector_map<uint32_t, PlanDataArray> PlanMap;
struct PlanTable {
    uint32_t mPad00;                // +0x00
    uint32_t* mpEntries;            // +0x04  current entry array
    int32_t  mEntryIndex;           // +0x08  current slot index
    uint32_t mPad0c[2];             // +0x0c .. +0x13
    PlanMap  mPlans;                // +0x14  plan ID to its plans
};
struct cBehaviorTreeData {
    void*    mpBehaviorTree;        // +0x00
    uint32_t mMemoryBlocks;         // +0x04
    uint32_t mpFreeFunction;        // +0x08
    int32_t  mAllocatorFlags;       // +0x0c
};
struct cTribePlanner {
    cBehaviorTreeData* mpBehaviorTreeData;   // +0x00
    void*    mpAuxObject;                    // +0x04
};
struct FrameContext {
    void*    mpOwner;               // +0x00
    uint32_t mPad04;                // +0x04
    uint32_t mPad08;                // +0x08
    uint32_t mPad0c;                // +0x0c
    uint32_t mValue10;              // +0x10
    int*     mpRef;                 // +0x14
    cTribePlanner* mpPlanner;       // +0x18
};
#pragma pack(push, 1)
struct cOrderObject {
    uint32_t mPad00[0x13];          // +0x00 .. +0x4b
    uint8_t  mPad4c;                // +0x4c
    EA::Variant  mTargetVariant;        // +0x4d (packed: the variant is not 4-aligned in retail)
};
#pragma pack(pop)
struct cPlanRecord {
    uint32_t mPad00[6];             // +0x00 .. +0x17
    uint32_t mValue18;              // +0x18
    uint32_t mValue1c;              // +0x1c
};
#pragma pack(push, 1)
struct cPlanTimer {
    uint32_t mPad00[0xe];           // +0x00 .. +0x37
    uint8_t  mbActive;              // +0x38
    EA::Variant  mValue39;              // +0x39
    EA::Variant  mValue4d;              // +0x4d
};
#pragma pack(pop)
struct Vec3 {
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
};
extern void AssignVariantUInt(EA::Variant* pVariant, uint32_t uValue);               // Variant::operator=
namespace SP { bool GetPropertyAsUint32Array(const SP::cPropertyList* list, unsigned int id, unsigned int& count, unsigned int*& data); }   // 0x006a0840
extern float gDefaultFloatValue;   // 0x015d9c6c
extern "C" int g_defaultInt;       // 0x015d9c68
extern unsigned int g_164dc58;     // 0x0164dc58
extern const bool kAnimDefaultBoolValue;   // 0x015d9c70
extern void Start3dSoundByName(uint32_t uName, int iHandle, float x, float y, float z);
struct PlanConfigTable;                                                                  // eastl::hash_map of tribe plan configurations
struct PlanConfigPair;
// thiscall members of the table, written as __fastcall functions (ecx = table, edx unused)
PlanTableEntry* __fastcall GetPlanData(PlanTable* pTable, int iUnused, uint32_t uPlanId, uint32_t uIndex);   // 0x00ce0e60
extern void __fastcall FUN_00ce0bf0(PlanConfigTable* pTable, int iUnused, uint32_t** ppResult, const uint32_t* pKey);   // 0x00ce0bf0
extern void __fastcall FUN_00ce0c50(PlanConfigTable* pTable, int iUnused, uint32_t** ppResult, PlanConfigPair* pValue, uint32_t uFlags);   // 0x00ce0c50
PlanTableEntry* __cdecl FUN_00612db0(PlanTableEntry* pFirst, PlanTableEntry* pLast, const uint32_t* pKey, uint32_t uFlag);   // 0x00612db0 (lower_bound)
// ---- items of slice s00cdfea0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00ce1390 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned g_defaultUInt;      // 0x015d1164
bool     g_bool_01581374 = false;  // 0x01581374
extern float    g_zero;             // 0x01485378
extern float    g_1470f1c;              // 0x01470f1c
float g_f_01473c70 = 10.0f;       // 0x01473c70
extern "C" float    DAT_01485720;       // 0x01485720 (1.0f)
float g_fltMax = 3.402823466e+38f;           // 0x01477928
#pragma pack(push, 1)
#pragma pack(pop)
#define VSLOT(n) virtual void _v##n();
#define VSLOTS_0_3   VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3)
#define VSLOTS_4_7   VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
#define VSLOTS_12_15 VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15)
#define VSLOTS_20_23 VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
#define VSLOTS_24_27 VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27)
#define VSLOTS_28_31 VSLOT(28) VSLOT(29) VSLOT(30) VSLOT(31)
#define VSLOTS_32_35 VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35)
#define VSLOTS_36_39 VSLOT(36) VSLOT(37) VSLOT(38) VSLOT(39)
#define VSLOTS_40_43 VSLOT(40) VSLOT(41) VSLOT(42) VSLOT(43)
#define VSLOTS_0_10  VSLOTS_0_3 VSLOTS_4_7 VSLOT(8) VSLOT(9) VSLOT(10)
#define VSLOTS_0_18  VSLOTS_0_10 VSLOT(11) VSLOTS_12_15 VSLOT(16) VSLOT(17) VSLOT(18)
#define VSLOTS_0_23  VSLOTS_0_18 VSLOT(19) VSLOTS_20_23
#define VSLOTS_0_45  VSLOTS_0_23 VSLOTS_24_27 VSLOTS_28_31 VSLOTS_32_35 VSLOTS_36_39 \
                     VSLOTS_40_43 VSLOT(44) VSLOT(45)
#define VSLOTS_0_47  VSLOTS_0_45 VSLOT(46) VSLOT(47)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Variant_s00ce_1390 {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mType;
    void* GetStorage() { if (mFlags & 0x30) { return *(void**)mData; } else if (mType) return this; return 0; }
    unsigned* GetUInt()
    {
        if (mType == 10 || mType == 0x10) { return (unsigned*)GetStorage(); }
        return &g_defaultUInt;
    }
    __forceinline Variant_s00ce_1390& SetVec3(const void* v) { return (Variant_s00ce_1390&)((VariantLocal*)this)->SetVec31(v); }
    ~Variant_s00ce_1390() { if (mFlags & 4) { ((EA::Variant*)this)->Destruct(false); } }
};
struct IInterface {
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* AsInterface(uint32_t id);         // +0x0c, 0x4f396a66 = cTribe
};
struct IGetPos {
    VSLOTS_0_10
    virtual Vector3* GetPosition();                 // +0x2c
};
struct IBool11 {
    VSLOTS_0_10
    virtual bool IsBusy();                          // +0x2c
};
struct IGetId {
    VSLOTS_0_18
    virtual int GetId();                            // +0x4c
};
struct IGetRadius {
    VSLOTS_0_23
    virtual float GetRadius();                      // +0x60
};
struct ICast46 {
    VSLOTS_0_45
    virtual void* Cast(uint32_t id);                // +0xb8
};
struct IProx48 {
    VSLOTS_0_47
    virtual bool IsNear(void* pOther, float a, float b);   // +0xc0
};
struct Vector3;
struct PtrList {                                    // pair of pointers
    void** mpBegin;                                 // +0x00
    void** mpEnd;                                   // +0x04
};
struct Vec3List {
    Vector3* mpBegin;                               // +0x00
    Vector3* mpEnd;                                 // +0x04
    Vector3& operator[](unsigned n) { return mpBegin[n]; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};
struct C0Obj {
    VSLOTS_0_10
    virtual Vector3* GetPosition();                 // +0x2c
};
struct cAgentOrder;
struct cCreature;
struct cTribe;
struct cTribePlanData_s00ce_1390;
struct cAgentOrderManager {
    cAgentOrder* FirstPending();                    // 0x00bca2c0
    void PopFront();                                // 0x00bcaf40
    cAgentOrder* PushBack(void* a, IRefCount_s00bc_a040* b, char clear);  // 0x00bcaf70
    char mPad[0x1cc];
    unsigned mFlags1CC;                             // +0x1cc
};
#pragma pack(push, 1)
struct cAgentOrder {
    int mType;                                      // +0x00
    char mPad0[0x24];
    IInterface* mpTarget;                           // +0x28
    Vector3 mPosition;                              // +0x2c
    char mPad1[1];                                  // +0x38
    Variant_s00ce_1390 mParam;                                 // +0x39
    Variant_s00ce_1390 mOption;                                // +0x4d
};
#pragma pack(pop)
struct WorkerList_s00ce_1390 {
    cCreature** mpBegin;                            // +0x00
    cCreature** mpEnd;                              // +0x04
    void FUN_00e25bd0(cCreature** first, cCreature** last);   // 0x00e25bd0 eastl::vector::erase
};
struct cTribePlanData_s00ce_1390 {
    int mPad0;
    int mState;                                     // +0x04
    char mPad1[0x14];
    WorkerList_s00ce_1390 mWorkers;                            // +0x1c
    char mPad24[0x30];
    void* mpConfig;                                 // +0x54
};
struct cTribePlanner_s00ce_1390 {
    char mPad0[0x10];
    cAgentOrderManager* mpOrderManager;             // +0x10
    char mPad1[4];
    __forceinline cTribePlanData_s00ce_1390* GetPlanData(int orderType, unsigned key) { return ((cTribePlanData_s00ce_1390* (__thiscall*)(void*, uint32_t, uint32_t))::GetPlanData)(this, orderType, key); }
};
struct cTribePlannerContext {
    cTribe* mpTribe;                                // +0x00
    cTribePlanner_s00ce_1390* mpTribePlanner;                  // +0x04
    unsigned mToolsMask;                            // +0x08
    int mNumAdults;                                 // +0x0c
    int mMaxAdults;                                 // +0x10
    float mCurrentFood;                             // +0x14
    int mAttitudeToTarget;                          // +0x18
    int mTargetPopulation;                          // +0x1c
    IInterface* mpTarget;                           // +0x20
};
struct WorkerFilter {
    bool Pass(cCreature* c);                        // 0x00cdfea0
};
struct WorkerIter {
    cCreature** mCur;                               // +0x00
    cCreature** mEnd;                               // +0x04
    WorkerFilter mFilter;                           // +0x08
    WorkerIter() {}
    WorkerIter(WorkerList_s00ce_1390* w) : mCur(w->mpBegin), mEnd(w->mpEnd) {}
    WorkerIter& Init(WorkerList_s00ce_1390* w, const WorkerFilter* filter);       // 0x00ce0b20
    WorkerIter& Advance();                          // 0x00cdff70
    // the inlined form of Init
    __forceinline void Begin(WorkerList_s00ce_1390* w)
    {
        mCur = w->mpBegin;
        mEnd = w->mpEnd;
        if (mCur != mEnd) {
            cCreature* member = *mCur;
            if (!mFilter.Pass(member))
                Advance();
        }
    }
};
struct cCreature {
    char mPad0[0xb34];
    int  mFlagB34;                                  // +0xb34
    char mPad1[0xb4c - 0xb38];
    cAgentOrderManager* mpOrderManager;             // +0xb4c
    char mPad2[0xb5e - 0xb50];
    char mFlagB5E;                                  // +0xb5e
    char mPad3[0xb80 - 0xb5f];
    float mRadiusB80;                               // +0xb80
    char mPad4[0x3c];                               // +0xb84
    char mPosC0[0x60];                              // +0xc0 embedded position object
    char mPos120[0x60];                             // +0x120 embedded position object

    __forceinline cAgentOrder* GiveOrder(int orderType, void* pTarget, Variant_s00ce_1390* pParam) { return (cAgentOrder*)((cCreatureCitizen*)this)->GiveOrder((void*)orderType, pTarget, pParam); }
    bool AnimationFinished(uint32_t id);                                     // 0x00c123f0
    bool FUN_00c0b770();                                                        // 0x00c0b770
    bool FUN_00c0c0e0();                                                    // 0x00c0c0e0
    bool FUN_00c0d560(cCreature* pOther, float a, float b);                    // 0x00c0d560
};
struct cTribe {
    IGetId* AsGetId() { return (IGetId*)this; }
    float GetRadius() { return ((IGetRadius*)this)->GetRadius(); }
    __forceinline Vector3* GetClosestWater() { return (Vector3*)((SP::cTribe_s00c8_fbb0*)this)->GetClosestWater(); }
    Vec3List* GetPoints();                          // 0x00c97020
    int GetAdultPopulation();  // 0x00c8f370
    cTool* GetToolOfType(int);  // 0x00c8f6e0
    void FUN_00c8f660(int food);  // 0x00c8f660
    int FUN_00c8f3a0();
};
struct cRelationshipManager {
    int Classify(float);                          // 0x00d00780 (ret 4)
};
extern "C" bool HasPendingOrder(cTribePlanData_s00ce_1390* plan, int orderType) throw(...);   // 0x00ce0b60
extern "C" void* FUN_00ac80d0_00ac80d0(void* p, uint32_t type) throw(...);                  // 0x00ac80d0
extern "C" void* BuildingTarget(void* p) throw(...);                                 // 0x00d99500
struct CongState { int mOrderType; int mOrderId; int mPhase; float mTimer; };
struct StealState { int mOrderType; int mOrderId; float mTimer; };
struct GiftState { int mOrderType; int mOrderId; float mTimer; };
struct HuntState { int mOrderType; int mOrderId; Vector3 mTargetPos; float mTimer; };
struct GatherState { int mOrderType; int mOrderId; float mTimer; };
struct WaterState { int mOrderType; int mOrderId; float mTimer; };
// ---- items of slice s00ce1390 end

// ---- items of slice s00ce2330 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
 class cTribePlanConfiguration; 
}
extern uint32_t g_defaultUInt;              // 0x015d1164
float g_closestWaterZero[3];      // 0x0169b3d8
extern "C" void __cdecl memmove(void* pDst, const void* pSrc, unsigned nCount);
struct IInterface_s00ce_2330 {                                     // EA::COM::IUnknown32-lookalike
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* AsInterface(uint32_t uType);          // +0x0c
};
struct ISerializer {                                    // EA::IO::IStream owner + record framing
    VSLOTS_0_3 VSLOT(4) VSLOT(5)
    virtual void* GetStream();                          // +0x18
    virtual void  EndRecord();                          // +0x1c
    virtual ISerializer* GetIO();                       // +0x20
};
struct IPropertyManager {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool GetAllProperties(uint32_t uType, void* pArray);            // +0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    virtual bool GetProperty(uint32_t uKey, uint32_t uType, void** ppOut);  // +0x48
    VSLOT(19)
};
struct cTribePlanner_s00ce_2330;
struct cTribePlanData_s00ce_2330;
struct cTribePlanConfiguration_s00ce_2330;
struct PlannerGroup;
struct String16 {
    wchar_t* mpBegin;                                   // +0x00
    wchar_t* mpEnd;                                     // +0x04
    wchar_t* mpCapacity;                                // +0x08
};
struct Variant_s00ce_2330 {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mType;
    void* GetStorage()
    {
        if (mFlags & 0x30) { return *(void**)mData; }
        else if (mType) return this;
        return 0;
    }
    uint32_t* GetUInt()
    {
        if (mType == 10 || mType == 0x10) { return (uint32_t*)GetStorage(); }
        return &g_defaultUInt;
    }
};
struct WorkerList_s00ce_2330 {
    void** mpBegin;                                                 // +0x00
    void** mpEnd;                                                   // +0x04
    void** mpCapacityEnd;                                           // +0x08
    void*  mAlloc0;                                                 // +0x0c
    void*  mAlloc1;                                                 // +0x10
    void*  mAlloc2;                                                 // +0x14
    void*  mSlots[8];                                               // +0x18
    __forceinline void assign(const WorkerList_s00ce_2330& src) { ((VecAutoRef*)this)->assign(*(const VecAutoRef*)&src); }
    void erase(void** pFirst, void** pLast);                        // 0x00e25bd0
};
struct cTribePlanConfiguration_s00ce_2330 {                        // retail, size 0x58
    float    mInitialCheckTimeDelay;                    // +0x00
    float    mCheckTime;                                // +0x04
    float    mTimeBetweenExecution;                     // +0x08
    uint32_t mFrequency;                                // +0x0c
    uint32_t mRequiredTools;                            // +0x10
    uint32_t mDesiredTools;                             // +0x14
    uint32_t mNumRequiredAdults;                        // +0x18
    uint32_t mNumDesiredAdults;                         // +0x1c
    uint32_t mMinTargetPopulation;                      // +0x20
    uint32_t mMaxTargetPopulation;                      // +0x24
    int32_t  mMinRelationshipToTarget;                  // +0x28
    int32_t  mMaxRelationshipToTarget;                  // +0x2c
    float    mFoodRate;                                 // +0x30
    int32_t  mRequiredFood;                             // +0x34
    int32_t  mDesiredFood;                              // +0x38
    uint8_t  mbExcludeChieftain;                        // +0x3c
    uint8_t  mPad3d[3];                                 // +0x3d
    uint32_t mModificationCount;                        // +0x40
    uint8_t  mDebugName[0x10];                          // +0x44 (eastl debug string)
    void*    mpPropertyList;                            // +0x54
};
struct cTribePlanData_s00ce_2330 {                                 // size 0x58
    uint32_t mID;                                       // +0x00
    uint32_t mState;                                    // +0x04
    uint32_t mFrequency;                                // +0x08
    float    mCheckTime;                                // +0x0c
    int32_t  mFoodRequired;                             // +0x10
    float    mFoodAccumulated;                          // +0x14
    uint8_t  mbCheck;                                   // +0x18
    uint8_t  mPad19[3];                                 // +0x19
    WorkerList_s00ce_2330 mWorkers;                                // +0x1c
    cTribePlanConfiguration_s00ce_2330* mpConfiguration;           // +0x54

    cTribePlanData_s00ce_2330* FUN_00ce2880(const cTribePlanData_s00ce_2330* pSrc);  // 0x00ce2880 (cTribePlanData::FUN_00ce2880)
    cTribePlanData_s00ce_2330* FUN_00ce28e0(const cTribePlanData_s00ce_2330* pSrc);  // 0x00ce28e0 (cTribePlanData::FUN_00ce28e0)
    __forceinline void ReleaseWorkers() { FUN_00ce0f70((cTribePlanData_s00ce_1390*)this); }
    cTribePlanConfiguration_s00ce_2330* GetConfiguration();  // 0x00ce2ee0 (cTribePlanData::GetConfiguration)
};
struct StepVector {                                     // eastl::vector<cTribePlanData,sp_allocator>
    cTribePlanData_s00ce_2330* mpBegin;                            // +0x00
    cTribePlanData_s00ce_2330* mpEnd;                              // +0x04
    cTribePlanData_s00ce_2330* mpCapacity;                         // +0x08
    __forceinline void DoDestroyValues(cTribePlanData_s00ce_2330* pFirst, cTribePlanData_s00ce_2330* pLast) { ((void (__thiscall*)(void*, void*, void*))(void (__stdcall*)(char*, char*))FUN_00ce0e00)(this, pFirst, pLast); }
};
struct PlannerGroup {                                   // size 0x18
    uint32_t mPlanType;                                 // +0x00
    StepVector mSteps;                                  // +0x04
    uint32_t mPad10[2];                                 // +0x10
};
struct SpVectorFloat {                                  // size 0x48 (begin at caller offset +0x00)
    float* mpBegin;                                     // +0x00
    float* mpEnd;                                       // +0x04
    float* mpCapacity;                                  // +0x08
    uint8_t mPad0c[0x0c];                               // +0x0c
    float  mBuffer[12];                                 // +0x18
};
struct cAgentOrder_s00ce_2330 {
    int32_t  mType;                                     // +0x00
    uint8_t  mPad04[0x24];                              // +0x04
    void*    mpTarget;                                  // +0x28
    uint8_t  mPad2c[0x0d];                              // +0x2c
    Variant_s00ce_2330  mParam;                                    // +0x39
};
struct cAgentOrderManager_s00ce_2330 {                             // shared by the behaviour-tree data
    __forceinline cAgentOrder_s00ce_2330* FirstPending() { return (cAgentOrder_s00ce_2330*)((cAgentOrderManager*)this)->FirstPending(); }
    __forceinline void PopFront() { ((cAgentOrderManager*)this)->PopFront(); }
};
struct cBehaviorTreeData_s00ce_2330 : cAgentOrderManager_s00ce_2330 {         // cTribePlanner::mpBehaviorTreeData
    void* mpBehaviorTree;                               // +0x00
    void Write(int* pSerializer);                       // 0x00bc9a80
};
struct cTribePlanner_s00ce_2330 {
    void* mpVtable;                                     // +0x00
    void* mpVtableInterface;                            // +0x04
    void* mpSerializableVtable;                         // +0x08
    uint8_t mbPaused;                                   // +0x0c
    uint8_t mPad0d[3];                                  // +0x0d
    cBehaviorTreeData_s00ce_2330* mpBehaviorTreeData;              // +0x10
    PlannerGroup* mpPlansBegin;                         // +0x14
    PlannerGroup* mpPlansEnd;                           // +0x18
    PlannerGroup* mpPlansCapacity;                      // +0x1c
    uint8_t mPad20[8];                                  // +0x20
    uint8_t mPlansCompare;                              // +0x28
    uint8_t mPad29[3];                                  // +0x29
    SpVectorFloat mTimeBetweenPlanExecutionByType;      // +0x2c
    cTribe* mpTribe;                                    // +0x74
    float   mAccumulatedDeltaTime;                      // +0x78

    __forceinline cTribePlanData_s00ce_2330* GetPlanData(uint32_t uOrderType, uint32_t uKey) { return ((cTribePlanData_s00ce_2330* (__thiscall*)(void*, uint32_t, uint32_t))::GetPlanData)(this, uOrderType, uKey); }
    const wchar_t* GetStatString(int nWhich);  // 0x00ce23b0 (cTribePlanner::GetStatString)
    unsigned char Write(int* pSerializer);  // 0x00ce2420 (cTribePlanner::Write)
};
struct cTribePlannerContext_s00ce_2330 {                           // size 0x24 (2008 PDB layout)
    SP::cTribe* mpTribe;                                  // +0x00
    cTribePlanner_s00ce_2330* mpTribePlanner;                      // +0x04
    uint32_t mToolsMask;                                // +0x08
    uint32_t mNumAdults;                                // +0x0c
    uint32_t mMaxAdults;                                // +0x10
    int32_t  mCurrentFood;                              // +0x14 (compared as int32 in retail)
    int32_t  mAttitudeToTarget;                         // +0x18
    uint32_t mTargetPopulation;                         // +0x1c
    IInterface_s00ce_2330* mpTarget;                               // +0x20
};
struct behavior_stimulus {
    uint8_t mPad00[0x0c];
    void*   mpPointers[8];                              // +0x0c
};
struct cPlannerTargetView {                             // view of the AsInterface result
    uint8_t mPad00[0x20c];
    float   mValue;                                     // +0x20c
};
struct PlanConfigNode {
    uint32_t mTribeId;                                  // +0x00
    cTribePlanConfiguration_s00ce_2330 mConfiguration;             // +0x04 (retail embeds the config inline)
    PlanConfigNode* mpNext;                             // chain link (at +0x48 in retail buckets)
};
void __cdecl g_statStringDtor(void);        // 0x013c4880
void __cdecl g_planCfgTableDtor(void);      // 0x013c48b0
PlannerGroup* __cdecl LowerBound(const PlannerGroup* pFirst, const PlannerGroup* pLast,
                                 const uint32_t* pKey, uint8_t uCompare);            // 0x00612db0
bool  __fastcall FUN_00c8e870(Tribe* pObject);                                        // 0x00c8e870
uint32_t* __fastcall FUN_00ce0ed0(PlanConfigTable* pTable, int iUnused, const uint32_t* pKey);   // 0x00ce0ed0
void  __fastcall LoadTuning(cTribePlanConfiguration_s00cd_fea0* pThis);                         // 0x00ce0150
namespace SP { cTribePlanConfiguration_s00ce_2330* GetTribePlanConfiguration(uint32_t uTribeId); }       // 0x00ce2d20
struct PtrVector {
    uint32_t* mpBegin;                                  // +0x00
    uint32_t* mpEnd;                                    // +0x04
    uint32_t* mpCapacity;                               // +0x08
    void reserve(uint32_t uCount);
    void push_back(const uint32_t& uValue);
};
extern wchar_t  g_emptyString16[2];         // 0x01667bac
uint32_t g_statInit = 0;                 // 0x0169b3ac
extern String16 g_statString;               // 0x0169b39c
uint32_t g_planCfgInit = 0;              // 0x0169b3d0
float g_planCfgLoadFactor = 0.0f;        // 0x0169b3c0
float g_planCfgGrowthFactor = 0.0f;      // 0x0169b3c4
uint32_t g_planCfgBucketCount = 0;       // 0x0169b3b8
void** g_planCfgBuckets = 0;           // 0x0169b3b4
uint32_t g_planCfgBuilt = 0;             // 0x0169b3bc
uint32_t g_planCfgZero = 0;              // 0x0169b3c8
extern void*    g_154df28;       // 0x0154df28
char g_planTable[1];             // 0x0169b3b0 (cTribePlanData plan table)
extern "C" int  __cdecl atexit(void (__cdecl*)(void));
// ---- items of slice s00ce2330 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
uint32_t FindFirstEligiblePlanStep(cTribePlannerContext_s00ce_2330* pContext, uint32_t uKey, char bIgnore);  // 0x00ce2f00
void DeactivatePlan(cTribePlannerContext_s00ce_2330* pContext, uint32_t uPlanType, uint32_t uIndex, char bRelease);  // 0x00ce3020

// ---- items of slice s00ce33b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct PlanArgs {
    void* mpPlan;                                            // +0x00
    void* mpContext;                                         // +0x04
    uint32_t mPad08;                                         // +0x08
    void* mpAudioValue;                                      // +0x0c
};
}
namespace SP {
struct AudioSystem {
    void* mpVtable;                                          // +0x00
};
}
namespace SP {
struct cCombatant_s00ce_33b0 {
    void* mpVtable;                                          // +0x00
};
}
namespace SP {
struct cCombatantHost {
    uint32_t    mPad00[0x120 / 4];                           // +0x00 .. +0x11f
    cCombatant_s00ce_33b0  mCombatant;                                  // +0x120
};
}
namespace SP {
struct cTribe_s00ce_33b0 {
    void*    mpVtable;                                       // +0x00
    uint8_t  mPad04[0xb5a];                                  // +0x04 .. +0xb5d
    uint8_t  mFlagB5e;                                       // +0xb5e
};
}
namespace SP {
struct cStimuli {
    uint32_t mPad00[6];                                      // +0x00 .. +0x17
    int32_t  mValue18;                                       // +0x18
    void*    mpValue1c;                                      // +0x1c
};
}
// ---- items of slice s00ce33b0 end

// ---- items of slice s00ce3eb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef int intptr_t;
#define nullptr 0
struct Vec3_s00ce_3eb0 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class Variant_s00ce_3eb0 {
public:
    Variant_s00ce_3eb0();
    ~Variant_s00ce_3eb0();
    uint32_t mFlags;
};
class cTribePlanConfiguration_s00ce_3eb0 {
public:
    uint32_t mPriority;             // 0x00
    uint32_t mSteps;                // 0x04
    uint32_t mWorkerCount;          // 0x08
    uint32_t mPad0c[0x0c];          // 0x0c
    uint32_t mMaxWorkers;           // 0x3c
    uint32_t mStepLimit;            // 0x40
};
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual Vec3_s00ce_3eb0* GetPosition();            // 0x14
    uint8_t mPad18[0x0c];                   // 0x18
    Vec3_s00ce_3eb0 mPosition;                         // 0x24
};
class cGameData : public cSpatialObject {
public:
    virtual void v2c();
    uint8_t mPad34[0x10];
};
class cSPCreatureBase : public cGameData {
public:
    uint8_t mPad44[0xf4];                   // 0x44
    Vec3_s00ce_3eb0 mPosition;                         // 0x138
};
class cSPCreatureCitizen : public cSPCreatureBase {
public:
    __forceinline void GiveOrder(int nOrder, int nTool, Variant_s00ce_3eb0* pParam) { ((cCreatureCitizen*)this)->GiveOrder((void*)nOrder, (void*)nTool, pParam); }
    Vec3_s00ce_3eb0* GetPosition();
    bool IsAvailable();
    uint32_t GetPopulation();
};
class cTribe_s00ce_3eb0 : public cGameData {
public:
    uint32_t GetMaxPopulation();  // 0x00c8eae0 (cTribe::GetMaxPopulation)
    uint32_t GetPopulation();
    void* GetCitizenList();
    void* GetPlanGroups();

    uint8_t mPad34[0x1f0];                  // 0x34
    uint32_t mTribeId;                      // 0x224
};
struct PlannerStep {
    uint32_t mOwnerId;              // 0x00
    uint32_t mKind;                 // 0x04
    uint8_t mPad08[0x04];           // 0x08
    float    mTimer;                // 0x0c
    uint8_t mPad10[0x08];           // 0x10
    uint32_t mActive;               // 0x18
    uint8_t mPad1c[0x38];           // 0x1c
    cTribePlanConfiguration_s00ce_3eb0* mpPlan; // 0x54
};
struct PlannerGroup_s00ce_3eb0 {
    uint32_t mOwnerId;              // 0x00
    PlannerStep* mpStepsBegin;      // 0x04
    PlannerStep* mpStepsEnd;        // 0x08
    PlannerStep* mpStepsCap;        // 0x0c
    uint32_t mPad10[0x02];          // 0x10
};
void* GetSimulatorContext();
SP::cGameNounManager* NounManager();
void CopyPlannerStepRange(PlannerStep* pFirst, PlannerStep* pLast, PlannerStep* pDest);
bool CopyPlannerGroupsInternal(PlannerGroup_s00ce_3eb0* pFirst, PlannerGroup_s00ce_3eb0* pLast,
                               PlannerGroup_s00ce_3eb0* pDest, PlannerGroup_s00ce_3eb0* pOwner);
// ---- items of slice s00ce3eb0 end

// ---- items of slice s00ce4e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* FUN_00ce29c0(void** ppResult, void* pFirst, void* pLast, void* pDest, void* pOwner);
void* FUN_00ce2b30(void* pFirst, void* pLast, void* pDest);
void* FUN_00ce2cc0(void* pThis, uint32_t nCount, void* pFirst, void* pLast);
void* FUN_00ce2930(void* pFirst, void* pLast, void* pDest);
void  FUN_00ce0d90(void* pFirst, void* pLast, void* pDest);
void  FUN_00ce2ab0(void* pDest, uint32_t nCount, void* pValue, void* pOwner);
void  FUN_00ce2880(void* pValue);
void  FUN_00ce2a50(void* pFirst, void* pLast, void* pValue);
void  FUN_00ce2ba0(void* pFirst, void* pLast, void* pDest);
struct PlannerGroup_s00ce_4e10;
struct PlannerStepData;
struct PlannerGroupVector;
struct PlannerStepVector;
void* FUN_00ce4c40(void* pVector);                             // CopyPlannerVector
void  FUN_00ce4ca0(void* pFirst, void* pLast, void* pDest, void* pOwner);
void  FUN_00ce4d60(void* pDest, uint32_t nCount, void* pValue, void* pOwner);
void  FUN_00ce5a40(void* pFirst, void* pLast, void* pDest);
void  FUN_00ce5650(PlannerStepData* pEnd, PlannerStepData* pNewEnd);
extern "C" void* FUN_00ce5a00(void* a, void* b, void* c) throw(...);
class cBehaviorTreeData_s00ce_4e10 {
public:
    uint32_t mPad00[0x19c];                         // +0x00 (0x670 bytes)
};
void __fastcall FUN_00bcae90(cBehaviorTreeData_s00ce_4e10* pThis, void* pUnused);
class ContentValidationSummarizer {
public:
    virtual void Summarize();                       // +0x00

    uint32_t    mPad04;                             // +0x04
};
class cGonzagoSimulator_s00ce_4e10 : public ContentValidationSummarizer {
public:
    cGonzagoSimulator_s00ce_4e10();                            // 0x00b5b6c0
    virtual void Update();                          // +0x08 0x00ce48f0
    ~cGonzagoSimulator_s00ce_4e10() {}
};
class ITracerBase {
public:
    ~ITracerBase() {}
    virtual void TraceBegin();                      // +0x00
    virtual void TraceEnd();                        // +0x04

    uint32_t    mPad04;                             // +0x04
};
struct SpSortedVector8 {                            // fixed_vector<T, 8> with inline storage

    void*       mpBegin;
    void*       mpEnd;
    void*       mpCapacityEnd;
    void*       mPad0c0;                            // +0x0c
    void*       mPad0c1;                            // +0x10
    void*       mPad0c2;                            // +0x14
    void*       mSlot0;                             // +0x18 inline storage, 8 slots
    void*       mSlot1;                             // +0x1c
    void*       mSlot2;                             // +0x20
    void*       mSlot3;                             // +0x24
    void*       mSlot4;                             // +0x28
    void*       mSlot5;                             // +0x2c
    void*       mSlot6;                             // +0x30
    void*       mSlot7;                             // +0x34
    uint32_t    mPad38;                             // +0x38
};
struct PlannerStepData {                            // SP::cTribePlanData
    PlannerStepData();
    void Init();

    uint32_t        mID;                            // +0x00
    uint32_t        mState;                         // +0x04
    uint32_t        mFrequency;                     // +0x08
    float           mCheckTime;                     // +0x0c
    int32_t         mFoodRequired;                  // +0x10
    float           mFoodAccumulated;               // +0x14
    uint8_t         mbCheck;                        // +0x18
    uint8_t         mPad19a;                        // +0x19
    uint8_t         mPad19b;                        // +0x1a
    uint8_t         mPad19c;                        // +0x1b
    SpSortedVector8 mWorkers;                       // +0x1c
};
void PlannerStepData::Init()
{
    mID = 0;
    mState = 0;
    mFrequency = 0;
    mCheckTime = 0.0f;
    mFoodRequired = 0;
    mFoodAccumulated = 0.0f;
    mbCheck = 0;
    mWorkers.mpBegin = (void*)&mWorkers.mSlot0;
    mWorkers.mpEnd = (void*)&mWorkers.mSlot0;
    mWorkers.mPad0c2 = 0;
    mWorkers.mPad38 = 0;
    mWorkers.mpCapacityEnd = (void*)(&mWorkers.mSlot0 + 8);
}
PlannerStepData::PlannerStepData()
{
    Init();
}
struct PlannerGroup_s00ce_4e10 {                               // one (plan type, step list) pair, 0x18 bytes
    uint32_t            mPlanType;                  // +0x00
    PlannerStepData*    mpStepsBegin;               // +0x04
    PlannerStepData*    mpStepsEnd;                 // +0x08
    PlannerStepData*    mpStepsCapacity;            // +0x0c
    uint32_t            mPad10[2];                  // +0x10
};
struct PlannerGroupVector {                         // eastl::vector<PlannerGroup>
    PlannerGroup_s00ce_4e10* mpBegin;                          // +0x00
    PlannerGroup_s00ce_4e10* mpEnd;                            // +0x04
    PlannerGroup_s00ce_4e10* mpCapacity;                       // +0x08

    __forceinline void DoDestroyValues(PlannerGroup_s00ce_4e10* pFirst, PlannerGroup_s00ce_4e10* pEnd) { ((void (__thiscall*)(void*, void*, void*))FUN_00ce2c70)(this, pFirst, pEnd); }

    PlannerGroupVector* FUN_00ce5050(const PlannerGroupVector* pOther);              // assign
    void*               CopyFrom(const PlannerGroupVector* pSource);                 // 0x00ce4c40
    void                FUN_00ce5c40(PlannerGroup_s00ce_4e10* pPos, uint32_t nCount, PlannerGroup_s00ce_4e10* pValue);
    void                FUN_00ce5e90(PlannerGroup_s00ce_4e10* pPos, PlannerGroup_s00ce_4e10* pValue);
    void                FUN_00ce5ff0();
    PlannerGroup_s00ce_4e10*       FUN_00ce6040(PlannerGroup_s00ce_4e10* pPos, PlannerGroup_s00ce_4e10* pValue);
};
struct PlannerStepVector {                          // eastl::vector<cTribePlanData>
    PlannerStepData* mpBegin;                       // +0x00
    PlannerStepData* mpEnd;                         // +0x04
    PlannerStepData* mpCapacity;                    // +0x08

    void FUN_00ce56a0(PlannerStepData* pEnd, const PlannerStepData* pValue);   // insert into full storage
    void FUN_00ce57e0(PlannerStepData* pPos, uint32_t nCount, const PlannerStepData* pValue);
    void FUN_00ce5a80();
    void FUN_00ce5b30(uint32_t nCount);
};
class SpVectorFloat_s00ce_4e10 {
public:
    void resize(int32_t nCount);                    // 0x004afc80

    float*      mpBegin;                            // +0x00
    float*      mpEnd;                              // +0x04
    float*      mpCapacity;                         // +0x08
    uint8_t     mPad0c[0x08];                       // +0x0c
    uint32_t    mUnused14;                          // +0x14
    float       mBuffer[12];                        // +0x18
};
class cTribe;
class cTribePlanner_s00ce_4e10 : public cGonzagoSimulator_s00ce_4e10, public ITracerBase {
public:
    cTribePlanner_s00ce_4e10* Construct();                     // 0x00ce55a0, the constructor
    ~cTribePlanner_s00ce_4e10();                               // 0x00ce4ed0

    cBehaviorTreeData_s00ce_4e10*  mpBehaviorTreeData;         // +0x10
    PlannerGroup_s00ce_4e10*       mpPlansBegin;               // +0x14
    PlannerGroup_s00ce_4e10*       mpPlansEnd;                 // +0x18
    PlannerGroup_s00ce_4e10*       mpPlansCapacity;            // +0x1c
    uint8_t             mPad20[0x0c];               // +0x20
    SpVectorFloat_s00ce_4e10       mTimeBetweenPlanExecutionByType;   // +0x2c
    cTribe*             mpTribe;                    // +0x74
    float               mAccumulatedDeltaTime;      // +0x78
};
extern "C" void  AudioSetListener3(void* pTarget, float fX, float fY, float fZ) throw(...);
// ---- items of slice s00ce4e10 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00aca730() throw(...);
extern "C" void FUN_00c6c390() throw(...);
extern "C" void FUN_00ac88f0() throw(...);
extern "C" void FUN_00ac8750() throw(...);
extern "C" void FUN_00ac8780() throw(...);
extern "C" void fn_00ce26c0();
typedef void (__cdecl *fp)();
struct T {
    const char* name;
    unsigned hash;
    int off;
    int p3, p4, p5;
    int z0, z1;
    fp f[7];
    T() {}
    T(const char* n, unsigned h, int o, fp f0, fp f1, fp f2, fp f3,
      fp f4, fp f5, fp f6)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6;
        off = o;
    }
};
extern T g_01580de0, g_01580e1c, g_01580e58, g_01580e94, g_01580ed0,
         g_01580f0c, g_01580f48, g_01580f84;
// ---- items of slice s0135d100 end

// @ 0x00cdfea0
__declspec(noinline) bool WorkerFilter::Pass(cCreature* pWorker)
{
    cCitizen* pMember = (cCitizen*)pWorker;
    uint64_t u;
    return pMember != 0
           && !((IBool11*)pMember)->IsBusy()
           && pMember->mByte135 != 0
           && pMember->mByteB5e == 0
           && (u = *(const uint64_t*)&pMember->mpAIFlags->mFlags1cc & 0x2000000ULL,
               (uint32_t)(u >> 32) == 0 && (uint32_t)u == 0);
}

// @ 0x00cdfef0
// The node keeps its owner at +4, the owner keeps the plan data at +0x10 and the list host sits at +0x1d0 inside it.
long double FUN_00cdfef0(int iNode, int iUnused1, int iUnused2, int iUnused3, void* pStimuli, bool* pbOut, int iUnused5, int* pParams)
{
    if (pStimuli)
        ((behavior_stimuli*)pStimuli)->GetAny();

    *pbOut = true;

    void* pList = GetSlotSub((cStreamTable_s00d99420*)(*(int*)(*(int*)(iNode + 4) + 0x10) + 0x1d0), *(int*)((char*)pParams + 0x2d));
    FUN_00d996e0(pList, pStimuli);
    return 1.0;
}

// @ 0x00cdff70
__declspec(noinline) WorkerIter& WorkerIter::Advance()
{
    cCitizen* pMember;
    uint64_t u;
    do {
        ++mCur;
        if (mCur == mEnd)
            break;
        pMember = (cCitizen*)*mCur;
    } while (!(pMember != 0
               && !((IBool11*)pMember)->IsBusy()
               && pMember->mByte135 != 0
               && pMember->mByteB5e == 0
               && (u = *(const uint64_t*)&pMember->mpAIFlags->mFlags1cc & 0x2000000ULL,
                   (uint32_t)(u >> 32) == 0 && (uint32_t)u == 0)));
    return *this;
}

// @ 0x00cdffc0
PlanEntry* PlanEntry::Assign(const PlanEntry* pSrc)
{
    mPosition[0] = pSrc->mPosition[0];
    mPosition[1] = pSrc->mPosition[1];
    mPosition[2] = pSrc->mPosition[2];
    for (int i = 0; i < 8; ++i)
        mPad0c[i] = pSrc->mPad0c[i];
    mPad2c = pSrc->mPad2c;
    mScale = pSrc->mScale;
    mPad34 = pSrc->mPad34;
    mPad38 = pSrc->mPad38;
    mByte3c = pSrc->mByte3c;
    mpObject = pSrc->mpObject;
    if (mpObject)
        ((IPlanRef*)mpObject)->AddRef();
    return this;
}

// The value of a property of the given type: the shared default when the type does not match.
template <class T, int kTypeId>
static __forceinline const T* GetVariantValue_00ce0150(const EA::Variant* property, const T* defaultValue)
{
    if (property->mTypeId != kTypeId && property->mTypeId != EA::Variant::kTypeVoid)
        return defaultValue;
    if (property->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return (const T*)property->mPointer.mpData;
    return property->mTypeId ? (const T*)property : 0;
}
// The property of a tuning list, or defaultValue when the list is null or lacks it.
static __forceinline float GetTuning_00ce0150(const cPropertyList* list, uint32_t propertyID, float defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue_00ce0150<float, EA::Variant::kTypeFloat>(property, &gDefaultFloatValue);
    return defaultValue;
}
static __forceinline int GetTuning_00ce0150(const cPropertyList* list, uint32_t propertyID, int defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue_00ce0150<int, EA::Variant::kTypeInt32>(property, &g_defaultInt);
    return defaultValue;
}
static __forceinline uint32_t GetTuning_00ce0150(const cPropertyList* list, uint32_t propertyID, uint32_t defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue_00ce0150<uint32_t, EA::Variant::kTypeUint32>(property, &g_164dc58);
    return defaultValue;
}
static __forceinline bool GetTuning_00ce0150(const cPropertyList* list, uint32_t propertyID, bool defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue_00ce0150<bool, EA::Variant::kTypeBool>(property, &kAnimDefaultBoolValue);
    return defaultValue;
}
// The array of tool IDs of a property.
static __forceinline bool GetTools_00ce0150(const cPropertyList* list, uint32_t propertyID, int& count, uint32_t*& tools)
{
    return SP::GetPropertyAsUint32Array(list, propertyID, (unsigned int&)count, tools);
}
// @ 0x00ce0150
void __fastcall LoadTuning(cTribePlanConfiguration_s00cd_fea0* pThis)
{
    pThis->mInitialCheckTimeDelay = GetTuning_00ce0150(pThis->mpPropertyList, kPropInitialCheckTimeDelay, 0.0f);
    pThis->mCheckTime = GetTuning_00ce0150(pThis->mpPropertyList, kPropCheckTime, 30.0f);
    pThis->mTimeBetweenExecution = GetTuning_00ce0150(pThis->mpPropertyList, kPropTimeBetweenExecution, 0.0f);
    pThis->mFrequency = GetTuning_00ce0150(pThis->mpPropertyList, kPropFrequency, 0xffffffffu);
    pThis->mMinTargetPopulation = GetTuning_00ce0150(pThis->mpPropertyList, kPropMinTargetPopulation, 0u);
    pThis->mMaxTargetPopulation = GetTuning_00ce0150(pThis->mpPropertyList, kPropMaxTargetPopulation, 100u);
    pThis->mMinRelationshipToTarget = GetTuning_00ce0150(pThis->mpPropertyList, kPropMinRelationship, -1);
    pThis->mMaxRelationshipToTarget = GetTuning_00ce0150(pThis->mpPropertyList, kPropMaxRelationship, -1);
    pThis->mFoodRate = GetTuning_00ce0150(pThis->mpPropertyList, kPropFoodRate, 0.1f);
    pThis->mRequiredFood = GetTuning_00ce0150(pThis->mpPropertyList, kPropRequiredFood, 0);
    pThis->mDesiredFood = GetTuning_00ce0150(pThis->mpPropertyList, kPropDesiredFood, 0);
    pThis->mbExcludeChieftain = GetTuning_00ce0150(pThis->mpPropertyList, kPropExcludeChieftain, false);
    int count;
    uint32_t* tools;
    pThis->mRequiredTools = 0;
    if (GetTools_00ce0150(pThis->mpPropertyList, kPropRequiredTools, count, tools) && count > 0) {
        for (int i = 0; i < count; ++i)
            pThis->mRequiredTools |= 1u << tools[i];
    }
    pThis->mDesiredTools = 0;
    if (GetTools_00ce0150(pThis->mpPropertyList, kPropDesiredTools, count, tools) && count > 0) {
        for (int i = 0; i < count; ++i)
            pThis->mDesiredTools |= 1u << tools[i];
    }
    pThis->mNumRequiredAdults = GetTuning_00ce0150(pThis->mpPropertyList, kPropNumRequiredAdults, 1u);
    pThis->mNumDesiredAdults = GetTuning_00ce0150(pThis->mpPropertyList, kPropNumDesiredAdults, 1u);
}

// @ 0x00ce09b0
float FUN_00ce09b0(cTribePlannerContext* pContext)
{    // retail walks context -> planner -> order manager (thiscall) and tests the target variant
    cOrderObject* pOrder = (cOrderObject*)((cAgentOrderManager*)pContext->mpTribePlanner->mpOrderManager)->FirstPending();
    if (pOrder)
        return (*((Variant_s00ce_2330*)&pOrder->mTargetVariant)->GetUInt() == 3) ? DAT_01485720 : 0.0f;
    return 0.0f;
}

struct PlannerTreeState {
    void* mpBehaviorTree;
    char pad04[0x1cc];
    char mMemoryBlocks[0x418];
    void* mpFreeFunction;
    char pad5ec[0x10];
    int mAllocatorFlags;
};
struct PlannerShutdown {
    char pad00[0x10];
    PlannerTreeState* mpBehaviorTreeData;
    char pad14[0x60];
    void* mpAuxObject;
    void Shutdown();
};
struct PlannerShutdownContext {
    void* mpOwner;
    PlannerShutdown* mpPlanner;
    unsigned mFields[4];
    unsigned mReserved[2];
    int* mpRef;
};

// @ 0x00ce0a20
void PlannerShutdown::Shutdown()
{
    if (mpBehaviorTreeData) {
        if (mpBehaviorTreeData->mpBehaviorTree) {
            if (SP::GonzagoSystem() != 0 && SP::GameTimeManager() != 0) {
                PlannerShutdownContext ctx;
                ctx.mFields[0] = 0;
                ctx.mFields[1] = 0;
                ctx.mFields[2] = 0;
                ctx.mFields[3] = 0;
                ctx.mpRef = 0;
                ctx.mpOwner = mpAuxObject;
                ctx.mpPlanner = this;

                unsigned __int64 time = SP::GameTimeManager()->GetTimeAtStartOfFrame();
                double dTime = (double)time;
                PlannerTreeState* pData = mpBehaviorTreeData;
                dTime *= C_13f9428;
                Grid_ResetEntry(dTime, pData->mpBehaviorTree, &ctx, (void*)pData->mMemoryBlocks,
                             (void*)pData->mpFreeFunction, pData->mAllocatorFlags);
                if (ctx.mpRef)
                    (*(void (__thiscall**)(void*))(*(int*)ctx.mpRef + 4)) (ctx.mpRef);
            }
        }
        ((cVarListEditor*)mpBehaviorTreeData)->Reset();
        mpBehaviorTreeData = 0;
    }

    if (mpAuxObject) {
        void* pObject = mpAuxObject;
        mpAuxObject = 0;
        (*(void (__thiscall**)(void*))(*(int*)pObject + 4)) (pObject);
    }
}

// @ 0x00ce0b20
__declspec(noinline) WorkerIter& WorkerIter::Init(WorkerList_s00ce_1390* workers, const WorkerFilter* filter)
{
    mCur = workers->mpBegin;
    mEnd = workers->mpEnd;
    if (mCur != mEnd) {
        cCreature* member = *mCur;
        if (!mFilter.Pass(member))
            Advance();
    }
    return *this;
}

// @ 0x00ce0b60
extern "C" __declspec(noinline) bool HasPendingOrder(cTribePlanData_s00ce_1390* plan, int iPlanId) throw(...)
{
    WorkerList* pWorkers = (WorkerList*)plan;
    // retail keeps the list bounds in registers across the filter check and re-reads the stored iterator only
    // after Advance (0xcdff70, ecx = the iterator); each worker's order manager (+0xb4c, thiscall 0xbca2c0)
    // gives the pending noun
    typedef bool (__stdcall* PassFn)(cCitizen* pMember);
    typedef bool (__thiscall* PassThunk)(void* pFilter, cCreature* pWorker);
    if (pWorkers) {
        cTribePlanData* pData = (cTribePlanData*)pWorkers;
        WorkerIter it;
        cCreature** pCur = (cCreature**)pData->mWorkers.mpBegin;
        cCreature** pEnd = (cCreature**)pData->mWorkers.mpEnd;
        it.mCur = pCur;
        it.mEnd = pEnd;
        if (pCur != pEnd && !it.mFilter.Pass(*pCur)) {
            it.Advance();
            pEnd = it.mEnd;
            pCur = it.mCur;
        }
        if (pCur != pEnd) {
            do {
                cCreature* pWorker = *pCur;
                int* pNoun = (int*)((cAgentOrderManager*)pWorker->mpOrderManager)->FirstPending();
                if (pNoun && *pNoun == iPlanId)
                    return true;
                it.Advance();
                pCur = it.mCur;
            } while (pCur != it.mEnd);
        }
    }
    return false;
}

// @ 0x00ce0d90
int FUN_00ce0d90(char* pBegin, char* pEnd, char* pOut)
{
    for (; pBegin != pEnd; pBegin += 0x58, pOut += 0x58) {
        cTribePlanData* pData = (cTribePlanData*)pBegin;
        void** ppEnd = (void**)pData->mWorkers.mpEnd;
        for (void** ppIter = (void**)pData->mWorkers.mpBegin; ppIter < ppEnd; ++ppIter) {
            if (*ppIter)
                (*(void (__thiscall**)(void*))(*(int*)*ppIter + 4)) (*ppIter);
        }
        void* pBlock = pData->mWorkers.mpBegin;
        if (pBlock && *(int*)((char*)pBlock - 4) != 0)
            operator delete[](pBlock);
    }
    return (int)pOut;
}

// @ 0x00ce0e00
void __stdcall FUN_00ce0e00(char* pBegin, char* pEnd)
{
    for (; pBegin < pEnd; pBegin += 0x58) {
        cTribePlanData* pData = (cTribePlanData*)pBegin;
        void** ppEnd = (void**)pData->mWorkers.mpEnd;
        for (void** ppIter = (void**)pData->mWorkers.mpBegin; ppIter < ppEnd; ++ppIter) {
            if (*ppIter)
                (*(void (__thiscall**)(void*))(*(int*)*ppIter + 4)) (*ppIter);
        }
        void* pBlock = pData->mWorkers.mpBegin;
        if (pBlock && *(int*)((char*)pBlock - 4) != 0)
            operator delete[](pBlock);
    }
}

// @ 0x00ce0e60
PlanTableEntry* __fastcall GetPlanData(PlanTable* pTable, int iUnused, uint32_t uPlanId, uint32_t uIndex)
{
    PlanMap::iterator it = pTable->mPlans.find(uPlanId);
    if (it != pTable->mPlans.end()) {
        PlanDataArray& plans = it->second;
        if (uIndex < (uint32_t)(plans.mpEnd - plans.mpBegin))
            return (PlanTableEntry*)&plans.mpBegin[uIndex];
    }
    return 0;
}
struct PlannerGroup;
PlannerGroup * FUN_00ce2c10(PlannerGroup *, PlannerGroup *, PlannerGroup *);
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager * RelationshipManager(); }
struct cTribePlanData_s00ce_1390;
void __fastcall FUN_00ce0f70(cTribePlanData_s00ce_1390 *);
struct cTribePlanConfiguration_s00ce_2330;
namespace SP { cTribePlanConfiguration_s00ce_2330 * GetTribePlanConfiguration(unsigned int); }
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe *);
bool __fastcall FUN_00c8e870(Tribe *);
struct cTribePlannerContext_s00ce_2330;
unsigned int FindFirstEligiblePlanStep(cTribePlannerContext_s00ce_2330 *, unsigned int, char);
struct PlannerGroup;
PlannerGroup * FUN_00ce2c10(PlannerGroup *, PlannerGroup *, PlannerGroup *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// the hash table's operator[]: finds the configuration for a key, inserting a default one when it is missing
struct PlanConfigTable {
    uint32_t mPad00;                // +0x00
    uint32_t* mpBuckets;            // +0x04  bucket array (the end sentinel is its last slot)
    int32_t  mBucketCount;          // +0x08
};
struct PlanConfigPair {
    uint32_t mKey;                  // +0x00
    PlanEntry mValue;               // +0x04
};
struct il2c_fr0_s00ce0ed0 {
    int v_l152;
    char pad0[8];
    int v_l140;
    int v_l136[17];
    int v_l68[17];
};
struct il2c_vc0_s00ce0ed0 {
    virtual void s0(); virtual void s1();
};
struct C_00ce0bf0_s00ce0ed0 { void FUN_00ce0bf0(unsigned int, unsigned int); };
struct C_00ce0c50_s00ce0ed0 { void FUN_00ce0c50(unsigned int, unsigned int, unsigned int); };
// @ 0x00ce0ed0
uint32_t* __fastcall FUN_00ce0ed0(PlanConfigTable* pTable, int iUnused, const uint32_t* pKey)
{
    il2c_fr0_s00ce0ed0 fr0;
    ((C_00ce0bf0_s00ce0ed0*)pTable)->FUN_00ce0bf0((unsigned int)((int)&fr0.v_l152), (unsigned int)pKey);
    int t1011 = fr0.v_l152;
    if (t1011 != *(int*)((char*)(*(int*)&pTable->mpBuckets) + (pTable->mBucketCount)*4)) {
        return (uint32_t*)(t1011 + 4);
    }
    (fr0.v_l68[16]) = 0;
    fr0.v_l140 = *(int*)(char*)pKey;
    ((PlanEntry*)((int)&fr0.v_l136))->Assign((PlanEntry const *)((int)&fr0.v_l68));
    *(unsigned char*)&(fr0.v_l152) = 0;
    ((C_00ce0c50_s00ce0ed0*)pTable)->FUN_00ce0c50((unsigned int)((int)&fr0.v_l152), (unsigned int)((int)&fr0.v_l140), (unsigned int)fr0.v_l152);
    int t1029 = (fr0.v_l136[16]);
    int t1030 = fr0.v_l152 + 4;
    if (t1029 != 0) {
        ((il2c_vc0_s00ce0ed0*)t1029)->s1();
    }
    return (uint32_t*)t1030;
}

// @ 0x00ce0f70
typedef void (__thiscall* EraseRangeThunk)(void* pVector, void* pBegin, void* pEnd);
typedef bool (__stdcall* PassFn)(cCitizen* pMember);
typedef bool (__thiscall* PassThunk)(void* pFilter, cCreature* pWorker);
void __fastcall FUN_00ce0f70(cTribePlanData_s00ce_1390* pData)
{
    // every worker drops its current order, then the list is emptied
    WorkerList_s00ce_1390& workers = pData->mWorkers;
    WorkerIter it;
    it.Begin(&workers);
    for (; it.mCur != it.mEnd; it.Advance()) {
        cCreature* pWorker = *it.mCur;
        pWorker->mpOrderManager->PopFront();
        ((cSPCreatureCitizen_s00c2_5a50*)pWorker)->ForceOrdersUpdate();
    }
    workers.FUN_00e25bd0(workers.mpBegin, workers.mpEnd);
}

// retail's plan-data lookup is a thiscall member of the planner; GetPlanData is its __fastcall spelling (edx unused)
typedef PlanTableEntry* (__fastcall* RawGetPlanDataFn)(PlanTable*, int, uint32_t, uint32_t);
typedef cTribePlanData* (__thiscall* GetPlanDataThunk)(void* pPlanner, uint32_t uPlanId, uint32_t uIndex);
// Byte-exact lifted from match/slices/s00ce0ff0/s00ce0ff0.cpp (the local stand-ins keep the retail calling conventions).
// @ 0x00ce0ff0
extern "C" int __cdecl FUN_00ce0ff0(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    unsigned char t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1035;
    t1000 = (int)((int)(a12));
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1009 = (int)((int (__thiscall*)(void*, unsigned int, unsigned int))::GetPlanData)((void*)(t1005), (unsigned int)(t1002), (unsigned int)(t1000));
    t1010 = (int)(*(int*)((char*)(t1009) + 8));
    if (t1010 != (int)(-1)) {
        if (t1010 != (int)0) {
            t1011 = (int)(t1010 - (int)1);
            *(int*)((char*)(t1009) + 8) = (int)(t1011);
        }
    }
    t1012 = (int)((int)(a20));
    t1013 = (int)(*(int*)((char*)(t1004) + 4));
    t1014 = (int)(*(int*)((char*)(t1013) + 16));
    t1017 = (int)((cAgentOrderManager*)(t1014))->PushBack((void*)(t1002), (IRefCount_s00bc_a040*)(t1012), (char)1);
    t1018 = (int)(t1017);
    t1019 = (unsigned char)((int)(t1012) != (int)((int)0));
    t1020 = (int)(t1018 + (int)8);
    *(unsigned char*)((char*)(t1018) + 56) = (unsigned char)(t1019);
    ((SP::cSPTimer*)(t1020))->Restart();
    t1024 = (int)((int)&a12);
    t1025 = (int)(t1018 + (int)57);
    *(EA::Variant*)(t1025) = *(unsigned int*)(t1024);
    t1029 = (int)((int)&a16);
    t1030 = (int)(t1018 + (int)77);
    *(EA::Variant*)(t1030) = *(unsigned int*)(t1029);
    t1035 = (int)(t1018);
    return (int)(t1035);
}

// retail's plan-data lookup is a thiscall member of the planner; the timer restart is a plain cdecl call
typedef cPlanTimer* (__cdecl* PlanTimerThunk)(void* pContext, uint32_t uPlanId, uint32_t uIndex, int iKind,
                                              void* pTarget);

// @ 0x00ce1060
bool FUN_00ce1060(cTribePlannerContext* pContext, int iUnused1, int iUnused2, int iUnused3, int iUnused4,
                  uint32_t* pOut, cPlanRecord* pRecord)
{    pOut[0] = pRecord->mValue18;
    pOut[1] = pRecord->mValue1c;

    cTribePlanData* pData = ((GetPlanDataThunk)(RawGetPlanDataFn)GetPlanData)(pContext->mpTribePlanner, pOut[0], pOut[1]);
    if (!pData)
        return false;

    WorkerList* pWorkers = &pData->mWorkers;
    ((EraseRangeThunk)FUN_00e25bd0)(pWorkers, pWorkers->mpBegin, pWorkers->mpEnd);
    ((PlanTimerThunk)FUN_00ce0ff0)(pContext, pOut[0], pOut[1], 2, pContext->mpTarget);
    return true;
}

// @ 0x00ce10c0
bool FUN_00ce10c0(cTribePlannerContext* pContext, int iUnused1, int iUnused2, int iUnused3, int iUnused4,
                  uint32_t* pOut, cPlanRecord* pRecord)
{
    pOut[0] = pRecord->mValue18;
    pOut[1] = pRecord->mValue1c;
    *(float*)&pOut[2] = 0.0f;

    uint32_t uState = pOut[1];
    uint32_t uId = pOut[0];
    cTribePlanData* pData = ((GetPlanDataThunk)(RawGetPlanDataFn)GetPlanData)(pContext->mpTribePlanner, uId, uState);
    if (!pData)
        return false;

    ((PlanTimerThunk)FUN_00ce0ff0)(pContext, uId, uState, 4, pContext->mpTarget);
    WorkerList* pWorkers = &pData->mWorkers;
    ((EraseRangeThunk)FUN_00e25bd0)(pWorkers, pWorkers->mpBegin, pWorkers->mpEnd);
    return true;
}

// @ 0x00ce1130
bool FUN_00ce1130(cTribePlannerContext* pContext, int iUnused1, int iUnused2, int iUnused3, int iUnused4,
                  uint32_t* pOut, cPlanRecord* pRecord)
{
    pOut[0] = pRecord->mValue18;
    pOut[1] = pRecord->mValue1c;
    *(float*)&pOut[2] = 0.0f;

    uint32_t uState = pOut[1];
    uint32_t uId = pOut[0];
    cTribePlanData* pData = ((GetPlanDataThunk)(RawGetPlanDataFn)GetPlanData)(pContext->mpTribePlanner, uId, uState);
    if (!pData)
        return false;

    ((PlanTimerThunk)FUN_00ce0ff0)(pContext, uId, uState, 4, pContext->mpTarget);
    return true;
}

struct RaidState_00ce1190 { int mOrderType; int mOrderId; float mTimer; int mSound; };
struct RaidPosSrc_00ce1190 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const Vector3* GetPosition();                          // +0x2c
};
struct RaidOrders_00ce1190 {
    void Notify(int a, uint32_t flags, float range, IInterface* target);   // 0x00bc97f0
};
struct RaidAudio_00ce1190 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    virtual int GetHandle();                                       // +0x20
};
extern const float kf1477fc0;                                      // 0x01477fc0 (300.0f, GlobalConstants.cpp)
// @ 0x00ce1190
bool PLANNER_RAIDING_Activate(cTribePlannerContext* ctx, int, int, int, int, RaidState_00ce1190* st)
{
    cTribe* tribe = ctx->mpTribe;
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            if (plan->mState != 4) {
                WorkerIter it;
                cCreature** cur = plan->mWorkers.mpBegin;
                cCreature** end = plan->mWorkers.mpEnd;
                it.mCur = cur;
                it.mEnd = end;
                if (cur != end) {
                    cCreature* first = *cur;
                    if (!it.mFilter.Pass(first)) {
                        it.Advance();
                        cur = it.mCur;
                    }
                    while (cur != it.mEnd) {
                        ((RaidOrders_00ce1190*)((char*)(*cur)->mpOrderManager + 8))
                            ->Notify(0, 0x1000000, kf1477fc0, order->mpTarget);
                        it.Advance();
                        cur = it.mCur;
                    }
                }
            }
            plan->mState = 4;
            unsigned four = 4;
            *(EA::Variant*)&order->mOption = four;
            st->mTimer = 0.0f;
            Vector3 pos = *((RaidPosSrc_00ce1190*)((char*)tribe + 0x120))->GetPosition();
            SP::EventLog()->PostFeedbackEvent(0x166b09f6, 0x182cd6ce, (const float*)&pos, false, 1, 0);
            RaidAudio_00ce1190* audio = (RaidAudio_00ce1190*)GetSystemAT();
            Start3dSoundByName(0x3fb22e3b, audio ? audio->GetHandle() : 0, pos.x, pos.y, pos.z);
            audio = (RaidAudio_00ce1190*)GetSystemAT();
            int h = audio ? audio->GetHandle() : 0;
            st->mSound = h;
            Start3dSoundByName(0x0ad1a17d, h, pos.x, pos.y, pos.z);
            return true;
        }
    }
    return false;
}

// @ 0x00ce1390
bool PLANNER_STEAL_CONGREGATE_Activate(cTribePlannerContext* ctx, int, int, int, int, CongState* st)
{
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            void* tgt = order->mpTarget;
            if (tgt) {
                cTribe* target = (cTribe*)((IInterface*)tgt)->AsInterface(0x4f396a66);
                if (target) {
                    plan->mState = 4;
                    unsigned four = 4;
                    *(EA::Variant*)&order->mOption = four;
                    st->mTimer = 0.0f;
                    st->mPhase = 0;
                    float radius = target->GetRadius() + g_f_01473c70;
                    cCreature** pCur = plan->mWorkers.mpBegin;
                    cCreature** pEnd = plan->mWorkers.mpEnd;
                    WorkerIter it;
                    it.mCur = pCur;
                    it.mEnd = pEnd;
                    if (pCur != pEnd) {
                        cCreature* first = *pCur;
                        if (!it.mFilter.Pass(first)) {
                            it.Advance();
                            pEnd = it.mEnd;
                            pCur = it.mCur;
                        }
                    }
                    while (pCur != pEnd) {
                        cCreature* worker = *pCur;
                        {
                            EA::Variant distance;
                            distance = radius;
                            worker->GiveOrder(4, target, (Variant_s00ce_1390*)&distance);
                        }
                        it.Advance();
                        pEnd = it.mEnd;
                        pCur = it.mCur;
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00ce1510
bool PLANNER_STEAL_CONGREGATE_Tick(cTribePlannerContext* ctx, int, int, int, int, CongState* st, WorkerFilter* pFilter, float dt)
{
    float t = st->mTimer - dt;
    if (t > g_zero) {
        st->mTimer = t;
        return true;
    }
    st->mTimer = t;
    st->mTimer = g_1470f1c;
    if (!ctx->mpTribePlanner->mpOrderManager->FirstPending()) return true;
    cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, st->mOrderId);
    switch (st->mPhase) {
    case 1: {
        WorkerIter it;
        WorkerFilter filter;
        it.Init(&plan->mWorkers, &filter);
        for (; it.mCur != it.mEnd; it.Advance()) {
            if (!(*it.mCur)->AnimationFinished(0x5dcc520)) return true;
        }
        return false;
    }
    case 0: {
        {
            WorkerIter it;
            WorkerFilter filter;
            it.Init(&plan->mWorkers, &filter);
            for (; it.mCur != it.mEnd; it.Advance()) {
                cAgentOrder* o = (*it.mCur)->mpOrderManager->FirstPending();
                if (o && o->mType == 4) return true;
            }
        }
        st->mPhase = 1;
        {
            WorkerIter it;
            it.Begin(&plan->mWorkers);
            for (; it.mCur != it.mEnd; it.Advance())
                ((cSPCreatureBase_s00c1_2310*)(*it.mCur))->InterruptAnimation(0x5dcc520, -1, false);
        }
        return true;
    }
    }
    return true;
}

// @ 0x00ce1690
bool PLANNER_STEALING_FOOD_Activate(cTribePlannerContext* ctx, int, int, int, int, StealState* st)
{
    cTribe* pTribe = ctx->mpTribe;
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            void* tgt = order->mpTarget;
            if (tgt) {
                cTribe* target = (cTribe*)((IInterface*)tgt)->AsInterface(0x4f396a66);
                if (target) {
                    if (g_bool_01581374) {
                        float score = ((RelBook*)SP::RelationshipManager())->GetRel(
                            pTribe->AsGetId()->GetId(), target->AsGetId()->GetId(), 1);
                        if (((cRelationshipManager*)SP::RelationshipManager())->Classify(score) >= 2) return false;
                    }
                    {
                        WorkerFilter filter;
                        plan->mState = 4;
                        unsigned four = 4;
                        *(EA::Variant*)&order->mOption = four;
                        st->mTimer = 0.0f;
                        WorkerIter it;
                        it.Init(&plan->mWorkers, &filter);
                        while (it.mCur != it.mEnd) {
                            (*it.mCur)->GiveOrder(8, target, 0);
                            it.Advance();
                        }
                        SP::EventLog()->PostFeedbackEvent(0xb87901de, 0x182cd6ce, 0, false, 1, 0);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

struct il2c_vc0_s00ce1810 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ce1810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00ce1810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
extern "C" unsigned char g_01581374[];
// @ 0x00ce1810
bool PLANNER_STEALING_FOOD_Tick(cTribePlannerContext* ctx, int, int, int, int, StealState* st, WorkerFilter*, float dt)
{
    int t1040;
    int t1047;
    bool t1069;
    int t1006 = *(int*)(char*)ctx;
    int t1008 = (int)((cAgentOrderManager*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)ctx + 4)))) + 16)))))->FirstPending();
    if (t1008 != 0) {
        int t1016 = (int)((int (__thiscall*)(void*, unsigned int, unsigned int))::GetPlanData)((void*)*(int*)((char*)ctx + 4), (unsigned int)(((int)(*(int*)(char*)st))), (unsigned int)(((int)(*(int*)((char*)st + 4)))));
        if (t1016 != 0) {
            int t1019 = *(int*)((char*)t1008 + 40);
            if (t1019 != 0) {
                int t1022 = (int)((il2c_vc0_s00ce1810*)t1019)->s3(1329162854);
                if (t1022 != 0) {
                    if ((unsigned char)(*(unsigned char*)g_01581374) != 0) {
                        float t18 = (float)((RelBook*)SP::RelationshipManager())->GetRel(((il2c_vc2_s00ce1810*)t1006)->s19(), ((il2c_vc1_s00ce1810*)t1022)->s19(), 1);
                        if (((int)((cRelationshipManager*)(((int)SP::RelationshipManager())))->Classify((float)t18)) >= 2) {
                            t1069 = false;
                            return t1069;
                        }
                    }
                }
            }
        }
    }
    float t1052 = ((float)(*(float*)((char*)st + 8))) - (float)dt;
    *(float*)((char*)st + 8) = (float)t1052;
    if (t1052 > (float)(0.0f)) {
        return true;
    }
    *(float*)((char*)st + 8) = (float)(((float)((float)(2.0f))));
    if (t1008 != 0) {
        return (bool)((unsigned char)(bool)HasPendingOrder((cTribePlanData_s00ce_1390*)0, 8));
    }
    t1069 = false;
    return t1069;
}

static inline bool PassWorker(WorkerIter& it, cCreature* w)
{
    return it.mFilter.Pass(w);
}

// @ 0x00ce18f0
bool PLANNER_GIFTING_Activate(cTribePlannerContext* ctx, int, int, int, int, GiftState* st)
{
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            IInterface* pTargetOrder = order->mpTarget;
            if (pTargetOrder) {
                cTribe* target = (cTribe*)pTargetOrder->AsInterface(0x4f396a66);
                if (target) {
                    plan->mState = 4;
                    unsigned four = 4;
                    *(EA::Variant*)&order->mOption = four;
                    st->mTimer = 0.0f;
                    cCreature** pCur = (cCreature**)plan->mWorkers.mpBegin;
                    cCreature** pEnd = (cCreature**)plan->mWorkers.mpEnd;
                    WorkerIter it;
                    it.mCur = pCur;
                    it.mEnd = pEnd;
                    if (pCur != pEnd && !PassWorker(it, *pCur)) {
                        it.Advance();
                        pEnd = it.mEnd;
                        pCur = it.mCur;
                    }
                    while (pCur != pEnd) {
                        (*pCur)->GiveOrder(9, target, 0);
                        it.Advance();
                        pEnd = it.mEnd;
                        pCur = it.mCur;
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00ce1a20
bool PLANNER_GIFTING_Tick(cTribePlannerContext* ctx, int, int, int, int, GiftState* st, WorkerFilter*, float dt)
{
    float t = st->mTimer - dt;
    if (t > g_zero) {
        st->mTimer = t;
        return true;
    }
    st->mTimer = t;
    st->mTimer = g_1470f1c;
    if (ctx->mpTribePlanner->mpOrderManager->FirstPending()) {
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, st->mOrderId);
        return HasPendingOrder(plan, 9);
    }
    return false;
}

// helpers of the three plan Activate handlers below (addresses in the comments)
extern float g_f_01486114;      // 0x01486114
struct IGetRandomPos_s00ce1a90 {
    VSLOTS_0_10
    virtual Vector3* GetRandomPos();                 // +0x2c
};
struct cPlanetModel_s00ce1a90 {
    Vector3 DirectionToSurfacePosition(const Vector3* v);                       // 0x00b815a0
    Vector3 MakeRandomWorldPosition(const Vector3* v, float a, float b);        // 0x00b81780
};

// @ 0x00ce1a90
bool PLANNER_HUNTING_Activate(cTribePlannerContext* ctx, int, int, int, int, HuntState* st)
{
    cTribe* pTribe = ctx->mpTribe;
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            plan->mState = 4;
            unsigned four = 4;
            *(EA::Variant*)&order->mOption = four;
            st->mTimer = 0.0f;
            Vec3List* list;
            IInterface* pTarget;
            cTribe* other;
            if (ctx->mAttitudeToTarget == 2 && (pTarget = ctx->mpTarget) != 0
                && (other = (cTribe*)pTarget->AsInterface(0x4f396a66)) != 0)
                list = other->GetPoints();
            else
                list = pTribe->GetPoints();
            if (list->mpBegin != list->mpEnd) {
                st->mTargetPos = ((cPlanetModel_s00ce1a90*)SP::PlanetModel())->DirectionToSurfacePosition(
                    &(*list)[SP::sMathRandom.RandomUint32Uniform(list->size())]);
            }
            else {
                float radius = pTribe->GetRadius();
                st->mTargetPos = ((cPlanetModel_s00ce1a90*)SP::PlanetModel())->MakeRandomWorldPosition(
                    ((IGetRandomPos_s00ce1a90*)((char*)pTribe + 0x120))->GetRandomPos(),
                    radius + radius, radius * g_f_01486114);
            }
            WorkerIter it;
            it.Begin(&plan->mWorkers);
            for (; it.mCur != it.mEnd; it.Advance()) {
                cAgentOrder* o = (*it.mCur)->GiveOrder(0x1c, 0, 0);
                o->mParam.SetVec3(&st->mTargetPos);
            }
            return true;
        }
    }
    return false;
}

// @ 0x00ce1c90
bool PLANNER_HUNTING_Tick(cTribePlannerContext* ctx, int, int, int, int, HuntState* st, WorkerFilter*, float dt)
{
    cTribePlannerContext* context = ctx;     // a local, so that target can take the parameter's stack slot as in retail
    float t = st->mTimer - dt;
    if (t > g_zero) {
        st->mTimer = t;
        return true;
    }
    st->mTimer = t;
    st->mTimer = g_1470f1c;
    if (context->mpTribePlanner->mpOrderManager->FirstPending()) {
        cTribePlanData_s00ce_1390* plan = context->mpTribePlanner->GetPlanData(st->mOrderType, st->mOrderId);
        if (plan) {
            WorkerList_s00ce_1390& workers = plan->mWorkers;
            WorkerIter it;
            it.Begin(&workers);
            if (it.mCur == it.mEnd) return false;
            cCreature* target = 0;
            cCreature* hunter = workers.mpBegin[SP::sMathRandom.RandomUint32Uniform(workers.mpEnd - workers.mpBegin)];
            if (!((IBool11*)hunter)->IsBusy() && !hunter->mFlagB5E) {
                C0Obj* me = (C0Obj*)((char*)hunter + 0xc0);
                Vector3* myPos = me->GetPosition();
                int myId = ((IGetId*)hunter)->GetId();
                float best = g_fltMax;
                PtrList* cand = ((GObj*)me)->FUN_00c420d0();
                for (void** p = cand->mpBegin, **end = cand->mpEnd; p != end; ++p) {
                    ICast46* candidate = (ICast46*)*p;
                    if (!candidate) continue;
                    void* iface = candidate->Cast(0x17f243b);
                    if (!iface) continue;
                    cCreature* other = (cCreature*)BuildingTarget(FUN_00ac80d0_00ac80d0(iface, 0x18eb45e));
                    if (!other) continue;
                    if (!other->FUN_00c0b770()) continue;
                    if (other->FUN_00c0c0e0()) continue;
                    if (((IGetId*)other)->GetId() == myId) continue;
                    Vector3* oPos = ((IGetPos*)((char*)other + 0xc0))->GetPosition();
                    float dx = myPos->x - oPos->x, dy = myPos->y - oPos->y, dz = myPos->z - oPos->z;
                    float d2 = dx * dx + dy * dy + dz * dz;
                    if (!(best > d2)) continue;
                    float d = sqrtf(d2);
                    if (hunter->FUN_00c0d560(other, 1.0f, d) || ((IProx48*)hunter)->IsNear(other, 1.0f, d)) {
                        best = d2;
                        target = other;
                    }
                }
                if (target) {
                    WorkerIter it2;
                    WorkerFilter filter;
                    it2.Init(&workers, &filter);
                    for (; it2.mCur != it2.mEnd; it2.Advance()) {
                        cCreature* worker = *it2.mCur;
                        cAgentOrder* o = worker->mpOrderManager->FirstPending();
                        if (!o || o->mType != 0xa)
                            worker->GiveOrder(0xa, target, 0);
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00ce1f60
bool PLANNER_GATHERING_Activate(cTribePlannerContext* ctx, int, int, int, int, GatherState* st)
{
    cTribe* pTribe = ctx->mpTribe;
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            plan->mState = 4;
            unsigned four = 4;
            *(EA::Variant*)&order->mOption = four;
            st->mTimer = 0.0f;
            cTribe* source = 0;
            if (ctx->mAttitudeToTarget == 2) {
                IInterface* pTarget = ctx->mpTarget;
                if (pTarget) source = (cTribe*)pTarget->AsInterface(0x4f396a66);
            }
            Vec3List* list = (source ? source : pTribe)->GetPoints();
            if (list->mpBegin != list->mpEnd) {
                Vector3 pos = ((cPlanetModel_s00ce1a90*)SP::PlanetModel())->DirectionToSurfacePosition(
                    &(*list)[SP::sMathRandom.RandomUint32Uniform(list->size())]);
                for (cCreature** it = plan->mWorkers.mpBegin, **end = plan->mWorkers.mpEnd; it != end; ++it) {
                    cCreature* worker = *it;
                    if (!((IBool11*)worker)->IsBusy())
                    {
                        cAgentOrder* gatherOrder = worker->GiveOrder(2, 0, 0);
                        gatherOrder->mPosition = pos;
                    }
                }
                return true;
            }
        }
    }
    return false;
}

// @ 0x00ce20d0
bool PLANNER_GATHERING_Tick(cTribePlannerContext* ctx, int, int, int, int, GatherState* st, WorkerFilter*, float dt)
{
    float t = st->mTimer - dt;
    if (t > g_zero) {
        st->mTimer = t;
        return true;
    }
    st->mTimer = t;
    st->mTimer = g_1470f1c;
    if (ctx->mpTribePlanner->mpOrderManager->FirstPending()) {
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, st->mOrderId);
        return HasPendingOrder(plan, 2);
    }
    return false;
}

// @ 0x00ce2140
bool PLANNER_WATERING_Activate(cTribePlannerContext* ctx, int, int, int, int, WaterState* st)
{
    cTribe* pTribe = ctx->mpTribe;
    st->mOrderType = -1;
    st->mOrderId = -1;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        st->mOrderType = order->mType;
        unsigned key = *order->mParam.GetUInt();
        st->mOrderId = key;
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, key);
        if (plan) {
            plan->mState = 4;
            unsigned four = 4;
            *(EA::Variant*)&order->mOption = four;
            st->mTimer = 0.0f;
            Vector3 water = *pTribe->GetClosestWater();
            if (ctx->mAttitudeToTarget == 2) {
                IInterface* target = ctx->mpTarget;
                if (target) {
                    cTribe* other = (cTribe*)target->AsInterface(0x4f396a66);
                    if (other) water = *other->GetClosestWater();
                }
            }
            for (cCreature** it = plan->mWorkers.mpBegin, **end = plan->mWorkers.mpEnd; it != end; ++it) {
                cCreature* worker = *it;
                if (!((IBool11*)worker)->IsBusy()) {
                    EA::Variant destination;
                    ((Variant_s00ce_1390*)&destination)->SetVec3(&water);
                    worker->GiveOrder(1, 0, (Variant_s00ce_1390*)&destination);
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00ce22c0
bool PLANNER_WATERING_Tick(cTribePlannerContext* ctx, int, int, int, int, WaterState* st, WorkerFilter*, float dt)
{
    float t = st->mTimer - dt;
    if (t > g_zero) {
        st->mTimer = t;
        return true;
    }
    st->mTimer = t;
    st->mTimer = g_1470f1c;
    if (ctx->mpTribePlanner->mpOrderManager->FirstPending()) {
        cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(st->mOrderType, st->mOrderId);
        return HasPendingOrder(plan, 1);
    }
    return false;
}

// Byte-exact lifted from match/slices/s00ce2330/s00ce2330.cpp; local stand-ins keep the retail layouts.
#pragma pack(push, 1)
struct Variant_s00ce2330_lift {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mType;
    void* GetStorage()
    {
        if (mFlags & 0x30) { return *(void**)mData; }
        else if (mType) return this;
        return 0;
    }
    uint32_t* GetUInt()
    {
        if (mType == 10 || mType == 0x10) { return (uint32_t*)GetStorage(); }
        return &g_defaultUInt;
    }
};
#pragma pack(pop)
struct WorkerList_s00ce2330_lift {
    void** mpBegin;                                                 // +0x00
    void** mpEnd;                                                   // +0x04
    void** mpCapacityEnd;                                           // +0x08
    void*  mAlloc0;                                                 // +0x0c
    void*  mAlloc1;                                                 // +0x10
    void*  mAlloc2;                                                 // +0x14
    void*  mSlots[8];                                               // +0x18
    void erase(void** pFirst, void** pLast);                        // 0x00e25bd0
};
struct cTribePlanData_s00ce2330_lift {
    uint32_t mID;                                                   // +0x00
    uint32_t mState;                                                // +0x04
    uint32_t mFrequency;                                            // +0x08
    float    mCheckTime;                                            // +0x0c
    int32_t  mFoodRequired;                                         // +0x10
    float    mFoodAccumulated;                                      // +0x14
    uint8_t  mbCheck;                                               // +0x18
    uint8_t  mPad19[3];                                             // +0x19
    WorkerList_s00ce2330_lift mWorkers;                             // +0x1c
    void*    mpConfiguration;                                       // +0x54
};
struct cAgentOrder_s00ce2330_lift {
    int32_t  mType;                                                 // +0x00
    uint8_t  mPad04[0x24];                                          // +0x04
    void*    mpTarget;                                              // +0x28
    uint8_t  mPad2c[0x0d];                                          // +0x2c
    Variant_s00ce2330_lift mParam;                                  // +0x39
};
struct cBehaviorTreeData_s00ce2330_lift {
    __forceinline cAgentOrder_s00ce2330_lift* FirstPending() { return (cAgentOrder_s00ce2330_lift*)((cAgentOrderManager*)this)->FirstPending(); }
    void* mpBehaviorTree;                                           // +0x00
};
struct cTribePlanner_s00ce2330_lift {
    void* mpVtable;                                                 // +0x00
    void* mpVtableInterface;                                        // +0x04
    void* mpSerializableVtable;                                     // +0x08
    uint8_t mbPaused;                                               // +0x0c
    uint8_t mPad0d[3];
    cBehaviorTreeData_s00ce2330_lift* mpBehaviorTreeData;           // +0x10
    __forceinline cTribePlanData_s00ce2330_lift* GetPlanData(uint32_t a, uint32_t b) { return ((cTribePlanData_s00ce2330_lift* (__thiscall*)(void*, uint32_t, uint32_t))::GetPlanData)(this, a, b); }
};
struct cTribePlannerContext_s00ce2330_lift {
    SP::cTribe* mpTribe;                                            // +0x00
    cTribePlanner_s00ce2330_lift* mpTribePlanner;                   // +0x04
    uint32_t mToolsMask;                                            // +0x08
    uint32_t mNumAdults;                                            // +0x0c
    uint32_t mMaxAdults;                                            // +0x10
    int32_t  mCurrentFood;                                          // +0x14
    int32_t  mAttitudeToTarget;                                     // +0x18
    uint32_t mTargetPopulation;                                     // +0x1c
    IInterface_s00ce_2330* mpTarget;                                // +0x20
};
// @ 0x00ce2330
extern "C" bool FUN_00ce2330(cTribePlannerContext_s00ce2330_lift* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4,
                             uint32_t uArg5, float* pOut)
{
    cAgentOrder_s00ce2330_lift* pOrder = pContext->mpTribePlanner->mpBehaviorTreeData->FirstPending();
    if (pOrder != 0) {
        uint32_t uPlanType = (uint32_t)pOrder->mType;
        cTribePlanData_s00ce2330_lift* pData =
            pContext->mpTribePlanner->GetPlanData(uPlanType, *pOrder->mParam.GetUInt());
        if (pData != 0) {
            pData->mWorkers.erase(pData->mWorkers.mpBegin, pData->mWorkers.mpEnd);
            *pOut = 0.0f;
            return true;
        }
    }
    return false;
}

// helpers of cTribePlanner::Write and Read below (addresses in the comments)
extern char DAT_01581000;               // 0x01581000 the planner's own fields
// the steps' own fields are g_01580de0
class cVarListSerializer_s00ce2420 {
public:
    __forceinline void ctor(void* pOwner, const void* pName, uint32_t uType) { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(pOwner, (SP::cDataSerializerGeneric*)pName, uType); }
    __forceinline unsigned char Serialize(int* pSerializer) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)pSerializer); }
private:
    uint8_t mPad[0xa14];
};
// @ 0x00ce23b0
wchar_t const * SP::cTribePlanner::GetStatString(SP::cGonzagoSimulator::eStatStringType nWhich)
{
    if ((g_statInit & 1) == 0) {
        g_statInit |= 1;
        g_statString.mpBegin = g_emptyString16;
        g_statString.mpEnd = g_emptyString16;
        g_statString.mpCapacity = &g_emptyString16[1];
        atexit(g_statStringDtor);
    }
    if (nWhich == 2)
        ((eastl::basic_string<wchar_t>*)&g_statString)->sprintf(L"Tribe Planner 0x%08x", (uint32_t)mpTribe.mpObject);
    return g_statString.mpBegin;
}

// The float vector 0x00ce27a0 fills, with eastl's clear() and push_back() inlined; reserve (0x004e0880)
// and the grow-at-end insert (0x00455660) are its out-of-line members.
struct cFloatVecRd_ce27a0 {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void reserve(uint32_t n);                                   // 0x004e0880
    void DoInsertValueEnd(float* pos, const float* pValue);     // 0x00455660
    __forceinline float* erase(float* first, float* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCapacity) {
            float* const p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValueEnd(mpEnd, &value);
        }
    }
};

// @ 0x00ce27a0
extern "C" void FUN_00ce27a0(int* pSerializer, PtrVector* pVector) throw(...)
{
    ISerializer* const pSer = (ISerializer*)pSerializer;
    cFloatVecRd_ce27a0* const v = (cFloatVecRd_ce27a0*)pVector;
    v->clear();
    uint32_t uCount = 0;
    EA::IO::IStream* const s = (EA::IO::IStream*)(pSer->GetIO()->GetStream());
    EA::IO::ReadInt32(s, (int*)&uCount, 1, 0);
    v->reserve(uCount);
    for (uint32_t i = 0; i < uCount; ++i) {
        EA::IO::IStream* const s2 = (EA::IO::IStream*)(pSer->GetIO()->GetStream());
        float val;
        EA::IO::ReadInt32(s2, (int*)&val, 1, 0);
        v->push_back(val);
    }
    pSer->EndRecord();
}

// @ 0x00ce2880
cTribePlanData_s00ce_2330* cTribePlanData_s00ce_2330::FUN_00ce2880(const cTribePlanData_s00ce_2330* pSrc)
{
    mID = pSrc->mID;
    mState = pSrc->mState;
    mFrequency = pSrc->mFrequency;
    mCheckTime = pSrc->mCheckTime;
    mFoodRequired = pSrc->mFoodRequired;
    mFoodAccumulated = pSrc->mFoodAccumulated;
    mbCheck = pSrc->mbCheck;

    WorkerList_s00ce_2330& w = mWorkers;
    void** pSlots = (void**)&w.mSlots[0];
    w.mpBegin = pSlots;
    w.mpEnd = pSlots;
    w.mAlloc2 = 0;
    w.mpCapacityEnd = pSlots + 8;
    w.assign(pSrc->mWorkers);
    mpConfiguration = pSrc->mpConfiguration;
    return this;
}

// @ 0x00ce28e0
cTribePlanData_s00ce_2330* cTribePlanData_s00ce_2330::FUN_00ce28e0(const cTribePlanData_s00ce_2330* pSrc)
{
    mID = pSrc->mID;
    mState = pSrc->mState;
    mFrequency = pSrc->mFrequency;
    mCheckTime = pSrc->mCheckTime;
    mFoodRequired = pSrc->mFoodRequired;
    mFoodAccumulated = pSrc->mFoodAccumulated;
    mbCheck = pSrc->mbCheck;
    mWorkers.assign(pSrc->mWorkers);
    mpConfiguration = pSrc->mpConfiguration;
    return this;
}

// @ 0x00ce2930
struct WorkerListCopy2 : WorkerList_s00ce_2330 {
    WorkerListCopy2(const WorkerListCopy2& s) { mAlloc2 = 0; mpBegin = mSlots; mpEnd = mSlots; mpCapacityEnd = mpBegin + 8; assign(s); }
};
struct PlanCopy2 {
    uint32_t mID; uint32_t mState; uint32_t mFrequency; float mCheckTime; uint32_t mFoodRequired; float mFoodAccumulated; bool mbCheck; WorkerListCopy2 mWorkers; void* mpConfiguration;
};
inline void* operator new(unsigned, void* p, int) { return p; }
cTribePlanData_s00ce_2330* FUN_00ce2930(cTribePlanData_s00ce_2330* pFirst, cTribePlanData_s00ce_2330* pLast, cTribePlanData_s00ce_2330* pDest)
{
    for (; pFirst != pLast; ++pFirst, ++pDest) new ((void*)pDest, 0) PlanCopy2(*(const PlanCopy2*)pFirst);
    return pDest;
}

// EASTL generic_iterator, as uninitialized_copy_impl takes it: class objects passed by value, so retail keeps
// first/last in their argument slots and returns the result iterator through the hidden return slot.
template <typename T>
struct generic_iterator_00ce29c0 {
    T* mIterator;
    explicit generic_iterator_00ce29c0(T* x) : mIterator(x) {}
    generic_iterator_00ce29c0& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
    T* base() const { return mIterator; }
};
template <typename A, typename B>
inline bool operator!=(const generic_iterator_00ce29c0<A>& a, const generic_iterator_00ce29c0<B>& b) { return a.base() != b.base(); }

// @ 0x00ce29c0
generic_iterator_00ce29c0<cTribePlanData_s00ce_2330> uninitialized_copy_impl_00ce29c0(generic_iterator_00ce29c0<const cTribePlanData_s00ce_2330> first, generic_iterator_00ce29c0<const cTribePlanData_s00ce_2330> last, generic_iterator_00ce29c0<cTribePlanData_s00ce_2330> dest)
{
    generic_iterator_00ce29c0<cTribePlanData_s00ce_2330> cur(dest);
    for (; first != last; ++first, ++cur) {
        cTribePlanData_s00ce_2330* p = &*cur;
        if (p != 0) {
            const cTribePlanData_s00ce_2330& s = *first;
            p->mID = s.mID;
            p->mState = s.mState;
            p->mFrequency = s.mFrequency;
            p->mCheckTime = s.mCheckTime;
            p->mFoodRequired = s.mFoodRequired;
            p->mFoodAccumulated = s.mFoodAccumulated;
            p->mbCheck = s.mbCheck;
            WorkerList_s00ce_2330& w = p->mWorkers;
            void** pSlots = (void**)&w.mSlots[0];
            w.mpBegin = pSlots;
            w.mpEnd = pSlots;
            w.mAlloc2 = 0;
            w.mpCapacityEnd = pSlots + 8;
            w.assign(s.mWorkers);
            p->mpConfiguration = s.mpConfiguration;
        }
    }
    return cur;
}

// @ 0x00ce2a50
void FUN_00ce2a50(cTribePlanData_s00ce_2330* pDestFirst, cTribePlanData_s00ce_2330* pDestLast, const cTribePlanData_s00ce_2330* pSrc)
{
    if (pDestFirst != pDestLast) {
        do {
            pDestFirst->mID = pSrc->mID;
            pDestFirst->mState = pSrc->mState;
            pDestFirst->mFrequency = pSrc->mFrequency;
            pDestFirst->mCheckTime = pSrc->mCheckTime;
            pDestFirst->mFoodRequired = pSrc->mFoodRequired;
            pDestFirst->mFoodAccumulated = pSrc->mFoodAccumulated;
            pDestFirst->mbCheck = pSrc->mbCheck;
            pDestFirst->mWorkers.assign(pSrc->mWorkers);
            pDestFirst->mpConfiguration = pSrc->mpConfiguration;
            ++pDestFirst;
        } while (pDestFirst != pDestLast);
    }
}

// @ 0x00ce2ab0
void FUN_00ce2ab0(cTribePlanData_s00ce_2330* pDest, uint32_t uCount, const cTribePlanData_s00ce_2330* pSrc)
{
    cTribePlanData_s00ce_2330* pNext = pDest;
    while (uCount > 0) {
        if (pNext != 0) {
            pNext->mID = pSrc->mID;
            pNext->mState = pSrc->mState;
            pNext->mFrequency = pSrc->mFrequency;
            pNext->mCheckTime = pSrc->mCheckTime;
            pNext->mFoodRequired = pSrc->mFoodRequired;
            pNext->mFoodAccumulated = pSrc->mFoodAccumulated;
            pNext->mbCheck = pSrc->mbCheck;
            WorkerList_s00ce_2330& w = pNext->mWorkers;
            w.mAlloc2 = 0;
            w.mpBegin = w.mSlots;
            w.mpEnd = w.mSlots;
            w.mpCapacityEnd = w.mpBegin + 8;
            w.assign(pSrc->mWorkers);
            pNext->mpConfiguration = pSrc->mpConfiguration;
        }
        --uCount;
        ++pNext;
    }
}

// @ 0x00ce2b30
__declspec(noinline) cTribePlanData_s00ce_2330* FUN_00ce2b30(const cTribePlanData_s00ce_2330* pSrcFirst, const cTribePlanData_s00ce_2330* pSrcLast, cTribePlanData_s00ce_2330* pDest)
{
    while (pSrcFirst != pSrcLast) {
        pDest->mID = pSrcFirst->mID;
        pDest->mState = pSrcFirst->mState;
        pDest->mFrequency = pSrcFirst->mFrequency;
        pDest->mCheckTime = pSrcFirst->mCheckTime;
        pDest->mFoodRequired = pSrcFirst->mFoodRequired;
        pDest->mFoodAccumulated = pSrcFirst->mFoodAccumulated;
        pDest->mbCheck = pSrcFirst->mbCheck;
        pDest->mWorkers.assign(pSrcFirst->mWorkers);
        pDest->mpConfiguration = pSrcFirst->mpConfiguration;
        ++pSrcFirst;
        ++pDest;
    }
    return pDest;
}

// @ 0x00ce2ba0
cTribePlanData_s00ce_2330* FUN_00ce2ba0(const cTribePlanData_s00ce_2330* pSrcFirst, const cTribePlanData_s00ce_2330* pSrcLast, cTribePlanData_s00ce_2330* pDestLast)
{
    while (pSrcLast != pSrcFirst) {
        --pSrcLast;
        --pDestLast;
        pDestLast->mID = pSrcLast->mID;
        pDestLast->mState = pSrcLast->mState;
        pDestLast->mFrequency = pSrcLast->mFrequency;
        pDestLast->mCheckTime = pSrcLast->mCheckTime;
        pDestLast->mFoodRequired = pSrcLast->mFoodRequired;
        pDestLast->mFoodAccumulated = pSrcLast->mFoodAccumulated;
        pDestLast->mbCheck = pSrcLast->mbCheck;
        pDestLast->mWorkers.assign(pSrcLast->mWorkers);
        pDestLast->mpConfiguration = pSrcLast->mpConfiguration;
    }
    return pDestLast;
}

// @ 0x00ce2c10
__declspec(noinline) PlannerGroup* FUN_00ce2c10(PlannerGroup* pFirst, PlannerGroup* pLast, PlannerGroup* pDest)
{
    while (pFirst != pLast) {
        pFirst->mSteps.DoDestroyValues(pFirst->mSteps.mpBegin, pFirst->mSteps.mpEnd);
        cTribePlanData_s00ce_2330* pBegin = pFirst->mSteps.mpBegin;
        if (pBegin != 0 && ((int32_t*)pBegin)[-1] != 0)
            operator delete[](pBegin);
        ++pFirst;
        ++pDest;
    }
    return pDest;
}

// @ 0x00ce2c70
void __stdcall FUN_00ce2c70(PlannerGroup* pFirst, PlannerGroup* pLast)
{
    while (pFirst < pLast) {
        pFirst->mSteps.DoDestroyValues(pFirst->mSteps.mpBegin, pFirst->mSteps.mpEnd);
        cTribePlanData_s00ce_2330* pBegin = pFirst->mSteps.mpBegin;
        if (pBegin != 0 && ((int32_t*)pBegin)[-1] != 0)
            operator delete[](pBegin);
        ++pFirst;
    }
}

struct IPlanPropertyManager {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool GetPropertyList(uint32_t uInstance, uint32_t uGroup, void** ppOut);   // +0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    virtual bool GetPropertyListIDs(uint32_t uGroup, void* pIds);                      // +0x48
};
struct IRefCounted_s00ce_2d20 { virtual void AddRef(); virtual void Release(); };
struct PlanPropertyList {                               // AutoRefCount<cPropertyList>
    IRefCounted_s00ce_2d20* mpObject;
    PlanPropertyList() : mpObject(0) {}
    ~PlanPropertyList() { if (mpObject) mpObject->Release(); }
    PlanPropertyList& operator=(const PlanPropertyList& x) { return operator=(x.mpObject); }
    PlanPropertyList& operator=(IRefCounted_s00ce_2d20* pObject)
    {
        if (pObject != mpObject) {
            IRefCounted_s00ce_2d20* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    void** AsPPVoidParam()
    {
        if (mpObject) {
            IRefCounted_s00ce_2d20* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return (void**)&mpObject;
    }
};
struct PlanIds {                                        // sp_vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator[2];
    PlanIds() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PlanIds() { if (mpBegin && ((int32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct PlanTuning {                                     // the mapped value of the plan table
    uint8_t          mValues[0x40];                     // +0x00
    PlanPropertyList mPropertyList;                     // +0x40
};
struct PlanTuningNode {
    uint32_t        mTribeId;                           // +0x00
    PlanTuning      mTuning;                            // +0x04
    PlanTuningNode* mpNext;                             // +0x48
};
struct PlanTuningIterator {
    PlanTuningNode*  mpNode;
    PlanTuningNode** mpBucket;
    PlanTuningIterator(PlanTuningNode* pNode, PlanTuningNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    PlanTuningIterator(PlanTuningNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    PlanTuningIterator(const PlanTuningIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
inline PlanTuningNode* FindPlanNode(PlanTuningNode* pNode, uint32_t uKey)
{
    for (; pNode; pNode = pNode->mpNext) {
        if (uKey == pNode->mTribeId)
            return pNode;
    }
    return 0;
}
__forceinline PlanTuningIterator FindPlanTuning(const uint32_t& uKey)
{
    const uint32_t uBucket = uKey % g_planCfgBucketCount;
    PlanTuningNode** const pBuckets = (PlanTuningNode**)g_planCfgBuckets;
    PlanTuningNode* const pNode = FindPlanNode(pBuckets[uBucket], uKey);
    return pNode ? PlanTuningIterator(pNode, pBuckets + uBucket) : PlanTuningIterator(pBuckets + g_planCfgBucketCount);
}
struct PlanTuningTable { PlanTuning& operator[](const uint32_t& uKey); };                // 0x00ce0ed0

// @ 0x00ce2d20
namespace SP {
cTribePlanConfiguration_s00ce_2330 * GetTribePlanConfiguration(unsigned int uTribeId)
{
    if ((g_planCfgInit & 1) == 0) {
        g_planCfgInit |= 1;
        g_planCfgLoadFactor = 1.0f;
        g_planCfgGrowthFactor = 2.0f;
        g_planCfgBucketCount = 1;
        g_planCfgBuckets = (void**)&g_154df28;
        g_planCfgBuilt = 0;
        g_planCfgZero = 0;
        atexit(g_planCfgTableDtor);
    }

    if (g_planCfgBuilt == 0) {
        PlanIds ids;
        IPlanPropertyManager* const pManager = (IPlanPropertyManager*)SP::PropertyManager();
        pManager->GetPropertyListIDs(0x72d02c25, &ids);
        PlanPropertyList properties;
        for (uint32_t* it = ids.mpBegin, * const end = ids.mpEnd; it != end; ++it) {
            const uint32_t uValue = *it;
            const uint32_t uKey = uValue;
            if (pManager->GetPropertyList(uValue, 0x72d02c25, properties.AsPPVoidParam())) {
                PlanTuning& tuning = (*(PlanTuningTable*)g_planTable)[uKey];
                tuning.mPropertyList = properties;
                LoadTuning((cTribePlanConfiguration_s00cd_fea0*)&tuning);
            }
        }
    }

    PlanTuningNode* const pNode = FindPlanTuning(uTribeId).mpNode;
    if (pNode != ((PlanTuningNode**)g_planCfgBuckets)[g_planCfgBucketCount])
        return (cTribePlanConfiguration_s00ce_2330*)&pNode->mTuning;
    return 0;
}
}

// @ 0x00ce2ee0
cTribePlanConfiguration_s00ce_2330* cTribePlanData_s00ce_2330::GetConfiguration()
{
    if (mpConfiguration == 0)
        mpConfiguration = SP::GetTribePlanConfiguration(mID);
    return mpConfiguration;
}

// eastl::lower_bound over the plan groups (folded with 0x00612db0). Defined here, as the template was: the callers rely
// on it writing no memory.
__declspec(noinline) PlannerGroup* __cdecl LowerBound(const PlannerGroup* pFirst, const PlannerGroup* pLast,
                                                      const uint32_t* pKey, uint8_t)
{
    int length = (int)(pLast - pFirst);
    while (length > 0) {
        const int half = length >> 1;
        const PlannerGroup* const pMiddle = pFirst + half;
        if (pMiddle->mPlanType < *pKey) {
            pFirst = pMiddle;
            ++pFirst;
            length = length - half - 1;
        } else {
            length = half;
        }
    }
    return const_cast<PlannerGroup*>(pFirst);
}

inline PlannerGroup* FindPlans(cTribePlanner_s00ce_2330* pPlanner, const uint32_t& uKey)       // vector_map::find
{
    PlannerGroup* const pEnd = pPlanner->mpPlansEnd;
    PlannerGroup* const pFirst = LowerBound(pPlanner->mpPlansBegin, pPlanner->mpPlansEnd, &uKey, pPlanner->mPlansCompare);
    PlannerGroup* const pLast = (pFirst != pEnd && !(uKey < pFirst->mPlanType)) ? pFirst + 1 : pFirst;
    return pFirst != pLast ? pFirst : pEnd;
}

// @ 0x00ce2f00
uint32_t FindFirstEligiblePlanStep(cTribePlannerContext_s00ce_2330* pContext, uint32_t uKey, char bIgnore)
{
    cTribePlanner_s00ce_2330* const pPlanner = pContext->mpTribePlanner;
    PlannerGroup* const pGroup = FindPlans(pPlanner, uKey);
    if (pGroup != pPlanner->mpPlansEnd) {
        const uint32_t uCount = (uint32_t)(pGroup->mSteps.mpEnd - pGroup->mSteps.mpBegin);
        for (uint32_t uIndex = 0; uIndex < uCount; ++uIndex) {
            cTribePlanData_s00ce_2330& step = pGroup->mSteps.mpBegin[uIndex];
            const cTribePlanConfiguration_s00ce_2330* const pConfig = step.GetConfiguration();
            if (step.mFrequency != 0xffffffffu && step.mFrequency <= 0)
                continue;
            if (!step.mbCheck)
                continue;
            if ((pConfig->mMinRelationshipToTarget != -1 || pConfig->mMaxRelationshipToTarget != -1)
                && (pConfig->mMinRelationshipToTarget > pContext->mAttitudeToTarget
                    || pConfig->mMaxRelationshipToTarget < pContext->mAttitudeToTarget))
                continue;
            if (((pConfig->mNumRequiredAdults <= pContext->mNumAdults || pConfig->mNumRequiredAdults > pContext->mMaxAdults)
                 && pConfig->mRequiredFood <= pContext->mCurrentFood
                 && (pContext->mToolsMask & pConfig->mRequiredTools) == pConfig->mRequiredTools
                 && pConfig->mMinTargetPopulation <= pContext->mTargetPopulation
                 && pConfig->mMaxTargetPopulation >= pContext->mTargetPopulation)
                || !bIgnore)
                return uIndex;
        }
    }
    return 0xffffffffu;
}

struct C_00e25bd0_s00ce3020 { void FUN_00e25bd0(unsigned int, unsigned int); };
// @ 0x00ce3020
void DeactivatePlan(cTribePlannerContext_s00ce_2330* pContext, uint32_t uPlanType, uint32_t uIndex, char bRelease)
{
    int t1010 = ((int)((int (__thiscall*)(void*, unsigned int, unsigned int))::GetPlanData)((void*)*(int*)((char*)pContext + 4), uPlanType, uIndex));
    if (t1010 != 0) {
        if (bRelease != 0) {
            FUN_00ce0f70((cTribePlanData_s00ce_1390 *)t1010);
        }
        if (*(int*)((char*)t1010 + 4) == 4) {
            if ((unsigned int)uPlanType < 12) {
                if (*(int*)((char*)t1010 + 84) == 0) {
                    *(int*)((char*)t1010 + 84) = (int)SP::GetTribePlanConfiguration((unsigned int)(((int)(*(int*)t1010))));
                }
                *(float*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)pContext + 4)))) + 44)))) + (int)uPlanType*4) = (float)(*(float*)((char*)(((int)(*(volatile int*)((char*)t1010 + 84)))) + 8));
            }
        }
        ((C_00e25bd0_s00ce3020*)(((int)(t1010 + 28))))->FUN_00e25bd0((unsigned int)(((int)(*(int*)((char*)t1010 + 28)))), (unsigned int)(((int)(*(int*)((char*)t1010 + 32)))));
        *(float*)((char*)t1010 + 20) = (float)(((float)((float)0)));
        *(int*)((char*)t1010 + 16) = 0;
        *(int*)((char*)t1010 + 4) = 0;
    }
    int t1032 = (int)((cAgentOrderManager*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)pContext + 4)))) + 16)))))->FirstPending();
    if (t1032 != 0) {
        if (*(int*)t1032 == (int)uPlanType) {
            ((cAgentOrderManager*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)pContext + 4)))) + 16)))))->PopFront();
            return;
        }
    }
}

// @ 0x00ce30d0
float FUN_00ce30d0(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    uint32_t uStep = FindFirstEligiblePlanStep(pContext, 1, 0);
    if (uStep != 0xffffffffu) {
        if (pStimuli != 0)
            ((behavior_stimuli*)pStimuli)->GetAny();
        ((behavior_stimulus*)pStimuli)->mpPointers[4] = (void*)uStep;
        ((behavior_stimulus*)pStimuli)->mpPointers[3] = (void*)1;
        *pOut = 1;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00ce3120
float FUN_00ce3120(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    uint32_t uStep = FindFirstEligiblePlanStep(pContext, 2, 0);
    if (uStep != 0xffffffffu) {
        if (pStimuli != 0)
            ((behavior_stimuli*)pStimuli)->GetAny();
        ((behavior_stimulus*)pStimuli)->mpPointers[4] = (void*)uStep;
        ((behavior_stimulus*)pStimuli)->mpPointers[3] = (void*)2;
        *pOut = 1;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00ce3170
float FUN_00ce3170(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    SP::cTribe* pTribe = pContext->mpTribe;
    if (FUN_00c8e870((Tribe*)pTribe)) {
        if (CreateLayoutManager()->LookupC(pTribe, 3, 0)) {
            uint32_t uStep = FindFirstEligiblePlanStep(pContext, 3, 0);
            if (uStep != 0xffffffffu) {
                if (pStimuli != 0)
                    ((behavior_stimuli*)pStimuli)->GetAny();
                ((behavior_stimulus*)pStimuli)->mpPointers[4] = (void*)uStep;
                ((behavior_stimulus*)pStimuli)->mpPointers[3] = (void*)3;
                *pOut = 1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00ce31e0
float FUN_00ce31e0(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    SP::cTribe* pTribe = pContext->mpTribe;
    if (FUN_00c8e850((Tribe*)pTribe)) {
        if (CreateLayoutManager()->LookupC(pTribe, 4, 0)) {
            uint32_t uStep = FindFirstEligiblePlanStep(pContext, 4, 0);
            if (uStep != 0xffffffffu) {
                if (pStimuli != 0)
                    ((behavior_stimuli*)pStimuli)->GetAny();
                ((behavior_stimulus*)pStimuli)->mpPointers[4] = (void*)uStep;
                ((behavior_stimulus*)pStimuli)->mpPointers[3] = (void*)4;
                *pOut = 1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00ce3250
float FUN_00ce3250(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    SP::cTribe* pTribe = pContext->mpTribe;
    if (((bool (__fastcall*)(SP::cTribe*))SP::AlwaysTrue)(pTribe)) {
        float* pWater = (float*)((SP::cTribe_s00c8_fbb0*)pTribe)->GetClosestWater();
        if (pWater[0] != g_closestWaterZero[0] || pWater[1] != g_closestWaterZero[1]
            || pWater[2] != g_closestWaterZero[2]) {
            if (CreateLayoutManager()->LookupC(pTribe, 5, 0)) {
                uint32_t uStep = FindFirstEligiblePlanStep(pContext, 5, 0);
                if (uStep != 0xffffffffu) {
                    if (pStimuli != 0)
                        ((behavior_stimuli*)pStimuli)->GetAny();
                    ((behavior_stimulus*)pStimuli)->mpPointers[4] = (void*)uStep;
                    ((behavior_stimulus*)pStimuli)->mpPointers[3] = (void*)5;
                    *pOut = 1;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

struct il2c_vc0_s00ce3300 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
// @ 0x00ce3300
float FUN_00ce3300(cTribePlannerContext_s00ce_2330* pContext, uint32_t uArg2, uint32_t uArg3, uint32_t uArg4, behavior_stimuli* pStimuli, uint8_t* pOut)
{
    int t1020, t1021;
    int t1004 = *(int*)((char*)pContext + 32);
    int t1005 = *(int*)(char*)pContext;
    if (t1004 != 0) {
        int t1008 = (int)((il2c_vc0_s00ce3300*)t1004)->s3(1329162854);
        if (t1008 != 0) {
            if (((double)((::SP::EngSub34*)(t1008 + 524))->GetTotalAmount()) > (double)0) {
                int t1017 = (int)FUN_00c8e850((Tribe *)t1008);
                if ((unsigned char)t1017 == (unsigned char)0 || (t1020 = t1005, t1021 = (int)FUN_00c8e850((Tribe *)t1020), (unsigned char)t1021 == (unsigned char)0)) {
                    if ((unsigned char)((int)FUN_00c8e870((Tribe *)t1008)) == (unsigned char)0) {
                        return (float)((float)0);
                    }
                    if ((unsigned char)((int)FUN_00c8e870((Tribe *)t1005)) == (unsigned char)0) {
                        return (float)((float)0);
                    }
                }
                int t1032 = (int)FindFirstEligiblePlanStep((cTribePlannerContext_s00ce_2330 *)pContext, 10, (char)0);
                if (t1032 != (-1)) {
                    if ((int)pStimuli != 0) {
                        ((behavior_stimuli*)pStimuli)->GetAny();
                    }
                    *(int*)((char*)pStimuli + 28) = t1032;
                    *(int*)((char*)pStimuli + 24) = 10;
                    *(unsigned char*)(char*)pOut = 1;
                    return (float)((float)1);
                }
            }
        }
    }
    return (float)((float)0);
}

// helpers of the two byte-exact plan-step predicates below (addresses in the comments)
int __fastcall Tribe_GetMaxPopulation(Tribe*);   // 0x00c8eae0
struct PlanTribe {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03();
    virtual int v04(); virtual int v05(); virtual int v06(); virtual int v07();
    virtual int v08(); virtual int v09(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23();
    virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27();
    virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31();
    virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35();
    virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39();
    virtual int v40();
    virtual int GetLimit(); // slot +0xa4
    __forceinline unsigned IsReady() { return ((cTribe*)this)->FUN_00c8f3a0(); }
    __forceinline unsigned Other() { return Tribe_GetMaxPopulation((Tribe*)this); }
};
struct PlanStim {
    char pad[0x18];
    int m18;
    int m1c;
    __forceinline void Touch() { ((behavior_stimuli*)this)->GetAny(); }
};
extern "C" float g_158133c;   // 0x0158133c: the plan-limit float
extern "C" int      SP_SubCondition();                      // 0x00af9f30 (thiscall on tribe+0x3b4)
extern "C" void     SP_GetProbeValue();                     // 0x00c904b0 (thiscall, int* out)
// @ 0x00ce33b0
// The truncation is SseTruncToInt (retail's `cvttss2si eax, [spill]; mov ebx, eax` inside the first if;
// a C cast lands after the +0xa4 call).
double __cdecl FUN_00ce33b0(void* a1, int a2, int a3, int a4, PlanStim* stim, unsigned char* flag)
{
    PlanTribe* obj = *(PlanTribe**)a1;
    float limitf = g_158133c;
    if (obj->IsReady() < obj->Other()) {
        int nLimit = SseTruncToInt(limitf);
        if (obj->GetLimit() >= nLimit) {
            int plan = (int)FindFirstEligiblePlanStep((cTribePlannerContext_s00ce_2330*)a1, 6, 1);
            if (plan != -1) {
                if (stim)
                    stim->Touch();
                stim->m1c = plan;
                stim->m18 = 6;
                *flag = 1;
                return 1.0;
            }
        }
    }
    return 0.0;
}

// @ 0x00ce34d0
extern "C" double __cdecl FUN_00ce34d0(void* a1, int a2, int a3, int a4, SP::cStimuli* stim, uint8_t* flag)
{
    void* tribe = *(void**)a1;
    if ((unsigned)((cTribe*)tribe)->GetAdultPopulation() > 0) {
        void* plan = (void*)FindFirstEligiblePlanStep((cTribePlannerContext_s00ce_2330*)a1, 8, 0);
        if (plan != (void*)-1) {
            if (((int (__thiscall*)(void*))SP_SubCondition)((char*)tribe + 0x3b4) != 0) {
                int value = 0;
                ((void (__thiscall*)(void*, int*))SP_GetProbeValue)(tribe, &value);
                if (value != 0) {
                    if (((cTribe*)tribe)->GetToolOfType(value) == 0) {
                        if (stim)
                            ((behavior_stimuli*)stim)->GetAny();
                        stim->mpValue1c = plan;
                        stim->mValue18 = 8;
                        *flag = 1;
                        return 1.0;
                    }
                }
            }
        }
    }
    return 0.0;
}

// @ 0x00ce3440
double __cdecl TryStartPlanStep(void* planRef, int a, int b, int c, SP::cStimuli* stimuli, uint8_t* outFlag)
{
    SP::cTribe_s00ce_33b0* tribe = (SP::cTribe_s00ce_33b0*)*(void**)planRef;
    int state = ((SP::cCombatant*)&((SP::cCombatantHost*)((void* (__thiscall*)(SP::cTribe_s00ce_33b0*))((void**)tribe->mpVtable)[0xac / 4])(tribe))->mCombatant)->GetDamageState();
    if (state == 2)
        return 0.0;
    int ready = ((cTribe*)tribe)->FUN_00c8f3a0();
    if (ready == 1) {
        SP::cTribe_s00ce_33b0* chief = (SP::cTribe_s00ce_33b0*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain();
        if (!chief)
            return 0.0;
        chief = (SP::cTribe_s00ce_33b0*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain();
        if (chief->mFlagB5e == 0)
            return 0.0;
    } else if (ready != 0) {
        return 0.0;
    }
    void* plan = (void*)FindFirstEligiblePlanStep((cTribePlannerContext_s00ce_2330*)planRef, 7, 1);
    if (plan == (void*)-1)
        return 0.0;
    if (stimuli)
        ((behavior_stimuli*)stimuli)->GetAny();
    stimuli->mpValue1c = plan;
    stimuli->mValue18 = 7;
    *outFlag = 1;
    return 1.0;
}

// ---- items of slice s00ce3560 begin (moved from match/slices/s00ce3560/s00ce3560.cpp)
extern "C" unsigned char g_014853bc[];                                          // 0x014853bc
extern "C" void      SP_GetPlanConfiguration();                                 // 0x00ce2ee0 (thiscall, no args)
extern "C" void* __cdecl GetToolEntry(int32_t);                                 // 0x00c9cec0
extern "C" void      SP_AdjustTribeValue();                                     // 0x00c8f660 (thiscall, int)
extern "C" void      SP_ReserveToolSlots();                                     // 0x00c998c0 (thiscall, bool)

typedef unsigned      (__thiscall* AdultPopThunk)(void*);
typedef unsigned char (__thiscall* ProbeValueThunk)(void*, int*);
typedef void*         (__thiscall* ToolOfTypeThunk)(void*, int);
typedef int           (__thiscall* ToolStateThunk)(void*);
typedef void*         (__thiscall* FindEntryThunk)(void*, uint32_t, uint32_t);
typedef void*         (__thiscall* PlanConfigThunk)(void*);
typedef float         (__thiscall* ToolUseAgeThunk)(void*);
typedef uint32_t      (__thiscall* SpawnIconThunk)(void*);
typedef void          (__thiscall* AdjustValueThunk)(void*, int);
typedef void          (__thiscall* ReserveSlotsThunk)(void*, unsigned char);

static __forceinline const int& MaxRef_00ce3560(const int& a, const int& b) { return (a > b) ? a : b; }

namespace SP {
struct cPlannerContext {
    void*    mpTribe;                                        // +0x00
    void*    mpPlanner;                                      // +0x04
    uint32_t mPad08;                                         // +0x08
    uint32_t mPad0c;                                         // +0x0c
    uint32_t mPad10;                                         // +0x10
    int32_t  mValue14;                                       // +0x14
};
struct cPlanConfiguration_00ce3560 {
    uint32_t mPad00[0x40 / 4];                               // +0x00 .. +0x3f
    void*    mpPropertyHolder;                               // +0x40
};
struct cToolEntry_00ce3560 {
    uint32_t mPad00[0x38 / 4];                               // +0x00 .. +0x37
    int32_t  mCost;                                          // +0x38
};
struct cVector3_00ce3560 { float mX; float mY; float mZ; };
struct cColor_00ce3560 { float mR; float mG; float mB; float mA; };
struct cTagName_00ce3560 { uint32_t mPad00[3]; };
} // namespace SP

// @ 0x00ce3560
double __cdecl FUN_00ce3560(SP::cPlannerContext* args)
{
    void* pTribe = args->mpTribe;

    if ((unsigned)((cTribe*)pTribe)->GetAdultPopulation() <= 0)
        return 0.0;

    uint32_t uPlan = (uint32_t)FindFirstEligiblePlanStep((cTribePlannerContext_s00ce_2330*)args, 8, 0);
    if (uPlan != 0xffffffffu) {
        int iProbe = 0;
        if (((ProbeValueThunk)SP_GetProbeValue)(pTribe, &iProbe)) {
            if (iProbe != 0) {
                void* pTool = ((cTribe*)pTribe)->GetToolOfType(iProbe);
                if (pTool) {
                    if (((SP::cCombatant*)((char*)pTool + 0x120))->GetDamageState() == 2) {
                        SP::cPlanConfiguration_00ce3560* pConfig = (SP::cPlanConfiguration_00ce3560*)
                            ((PlanConfigThunk)SP_GetPlanConfiguration)(
                                ((FindEntryThunk)::GetPlanData)(args->mpPlanner, 8, uPlan));
                        void* pHolder = pConfig->mpPropertyHolder;
                        float fCooldown = SP::GetPropertyFloat((const SP::cPropertyList*)pHolder, 0xbff61edbu,
                                                          *(const float*)g_014853bc);
                        if (!(fCooldown > ((Node*)pTool)->GetTimeSinceLastUse())) {
                            void* pToolSub = (char*)pTool + 0x34;
                            SP::cVector3_00ce3560* pPos = (SP::cVector3_00ce3560*)((void* (__thiscall*)(void*))
                                ((void**) *(void**)pToolSub)[0x2c / 4])(pToolSub);
                            SP::cVector3_00ce3560 vPos;
                            vPos.mX = pPos->mX;
                            vPos.mY = pPos->mY;
                            vPos.mZ = pPos->mZ;
                            _ReadWriteBarrier();

                            SP::cTagName_00ce3560 name;

                            SP::cColor_00ce3560* pColor = (SP::cColor_00ce3560*)((void* (__thiscall*)(void*))
                                ((void**) *(void**)pToolSub)[0x30 / 4])(pToolSub);
                            SP::cColor_00ce3560 color;
                            color.mR = pColor->mR;
                            color.mG = pColor->mG;
                            color.mB = pColor->mB;
                            color.mA = pColor->mA;

                            SP::cToolEntry_00ce3560* pEntry = (SP::cToolEntry_00ce3560*)GetToolEntry(iProbe);
                            int iDelta = pEntry->mCost -
                                         (int)((Node*)pTool)->SpawnToolIcon();
                            int iAmount = MaxRef_00ce3560(iDelta, 0);
                            ((AdjustValueThunk)SP_AdjustTribeValue)(pTribe, iAmount);
                            ((void (__thiscall*)(void*, void*))
                                ((void**) *(void**)pTribe)[0xb8 / 4])(pTribe, pTool);
                            ((AdjustValueThunk)SP_AdjustTribeValue)(pTribe, -pEntry->mCost);

                            void* pPlaced = ((void* (__thiscall*)(void*, int))
                                ((void**) *(void**)pTribe)[0xb4 / 4])(pTribe, iProbe);
                            ((void (__thiscall*)(void*, void*))
                                ((void**) *(void**)pPlaced)[0x64 / 4])(pPlaced, pTribe);

                            void* pPlacedSub = (char*)pPlaced + 0x34;
                            ((void (__thiscall*)(void*, SP::cVector3_00ce3560*))
                                ((void**) *(void**)pPlacedSub)[0x38 / 4])(pPlacedSub, &vPos);
                            ((void (__thiscall*)(void*, SP::cColor_00ce3560*))
                                ((void**) *(void**)pPlacedSub)[0x3c / 4])(pPlacedSub, &color);

                            ((ReserveSlotsThunk)SP_ReserveToolSlots)(pTribe, 0);

                            void* pUI = SP::GameViewManager();
                            void** ppNotify = &((void**) *(void**)pUI)[0x60 / 4];
                            ((void (__thiscall*)(void*, uint32_t, void*, void*)) *ppNotify)(
                                pUI, 0x014fc194u,
                                ((void* (__thiscall*)(void*))
                                    ((void**) *(void**)pPlacedSub)[0x2c / 4])(pPlacedSub),
                                ((void* (__thiscall*)(void*, void*))
                                    ((void**) *(void**)pPlacedSub)[0x5c / 4])(pPlacedSub,
                                                                              &name));

                            args->mValue14 -= pEntry->mCost;
                            return 0.0;
                        }
                        else
                            return 0.0;
                    }
                    else
                        return 0.0;
                }
                else
                    return 0.0;
            }
            else
                return 0.0;
        }
        else
            return 0.0;
    }
    else
        return 0.0;

    return 0.0;
}

// ---- items of slice s00ce3970 begin (moved from match/slices/s00ce3970/s00ce3970.cpp)
extern "C" unsigned char g_0147792c[];                                          // 0x0147792c
extern "C" unsigned char g_0158133c[];                                          // 0x0158133c
extern "C" float SP_PlayVocalData();                                            // 0x00ac7d10 (thiscall, 3 args)
extern "C" unsigned SP_TriggerVocalOnUnit();                                    // 0x00c1d640

namespace SP {
struct cSubInterface_00ce3970 { void* mpVtable; };
struct cPlanTableEntry_00ce3970 {
    uint32_t mPlanId;                                        // +0x00
    uint32_t mPad04[20];                                     // +0x04 .. +0x53
    void*    mpConfig;                                       // +0x54
};
struct cHostHead_00ce3970 {
    void*              mpHostVtbl;                           // +0x00
    uint32_t           mPad04[12];                           // +0x04 .. +0x33
    cSubInterface_00ce3970 mSub;                                     // +0x34
    uint32_t           mPad38[117];                          // +0x38 .. +0x20b
};
struct cPlannerHost_00ce3970 : cHostHead_00ce3970, cSubInterface_00ce3970 {};
struct cPlannerUnit_00ce3970 {
    uint32_t               mPad00[48];                       // +0x00 .. +0xbf
    cSubInterface_00ce3970 mSub;                                     // +0xc0
};
struct cPlanArgs_00ce3970 {
    cPlannerHost_00ce3970* mpObject;                                 // +0x00
    void*                  mpPlanTable;                             // +0x04
};
struct cStepState_00ce3970 {
    uint32_t mX;                                             // +0x00
    uint32_t mY;                                             // +0x04
    float    mTimeLeft;                                      // +0x08
};
} // namespace SP

// @ 0x00ce3970
bool __cdecl FUN_00ce3970(SP::cPlanArgs_00ce3970* args, int a2, int a3, int a4, int a5,
                          SP::cStepState_00ce3970* state, int a7, float dt)
{
    SP::cPlannerHost_00ce3970* host = args->mpObject;
    SP::cPlanTableEntry_00ce3970* entry = ((SP::cPlanTableEntry_00ce3970* (__thiscall*)(void*, uint32_t, uint32_t))
        ::GetPlanData)(args->mpPlanTable, state->mX, state->mY);
    if (!entry)
        return false;
    if (!entry->mpConfig)
        entry->mpConfig = (void*)SP::GetTribePlanConfiguration(entry->mPlanId);
    if ((state->mTimeLeft = state->mTimeLeft - dt) > 0.0f) {
        state->mTimeLeft = 2.0f;
        return true;
    }
    float limitf = (*(float*)g_0158133c);
    int limit = SseTruncToInt(limitf);
    if (((int (__thiscall*)(void*))((void**)host->mpHostVtbl)[0xa4 / 4])(host) < limit)
        return false;
    if (limitf > (*(const float*)g_0147792c)) {
        ((float (__thiscall*)(void*, float, void*, unsigned))SP_PlayVocalData)(
            SP::BundleManager(), limitf, (void*)(SP::cSubInterface_00ce3970*)host, 0u);
    }
    SP::cPlannerUnit_00ce3970* unit = (SP::cPlannerUnit_00ce3970*)(
        (void* (__thiscall*)(SP::cPlannerHost_00ce3970*, int))((void**)host->mpHostVtbl)[0x98 / 4])(host, 0);
    if (!unit)
        return false;
    SP::cPlannerHost_00ce3970* sub = (SP::cPlannerHost_00ce3970*)(
        (void* (__thiscall*)(SP::cPlannerHost_00ce3970*))((void**)host->mpHostVtbl)[0xac / 4])(host);
    SP::cSubInterface_00ce3970* unitIface = &unit->mSub;
    void** unitVtable = (void**)unitIface->mpVtable;
    uint32_t value = ((uint32_t (__thiscall*)(void*))
        ((void**)sub->mSub.mpVtable)[0x2c / 4])(&sub->mSub);
    ((void (__thiscall*)(void*, uint32_t))unitVtable[0x38 / 4])(unitIface, value);
    ((unsigned (__thiscall*)(void*, const char*, int, unsigned))
        SP_TriggerVocalOnUnit)(unit, "vcode_baby_born_cry", 2, 0);
    return false;
}

// ---- items of slice s00ce33b0 begin (CheatMembersActivate, moved from match/slices/s00ce33b0/s00ce33b0.cpp)
extern "C" uint32_t __cdecl CountPlanObjects(void* configValue, uint32_t id, int flag); // 0x00ac8fa0

namespace SP {
struct cCheatArgs_s00ce_3a80 { void* mpObject; void* mpPlanTable; };
struct cSpatial_s00ce_3a80 {                                // cSpatialObject
    VSLOTS_0_10
    virtual const void* GetPosition();                       // +0x2c
    virtual const void* GetOrientation();                    // +0x30
    VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16)
    virtual void Teleport(const void* pPosition, const void* pOrientation);   // +0x44
};
struct cPlannerSub_s00ce_3a80 {
    uint32_t mPad00[13];                                     // +0x00 .. +0x33
    cSpatial_s00ce_3a80 mSpatial;                            // +0x34
};
struct cPlannerUnit_s00ce_3a80 {
    uint32_t mPad00[48];                                     // +0x00 .. +0xbf
    cSpatial_s00ce_3a80 mSpatial;                            // +0xc0
};
struct cPlannerHost_s00ce_3a80 {
    VSLOTS_0_23 VSLOTS_24_27 VSLOTS_28_31 VSLOTS_32_35 VSLOT(36) VSLOT(37)
    virtual cPlannerUnit_s00ce_3a80* SpawnMember(int age);   // +0x98
    VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42)
    virtual cPlannerSub_s00ce_3a80* GetHome();               // +0xac
};
struct PropertyListRef_s00ce_3a80 {                         // AutoRefCount<PropertyList>
    operator void*() const { return mpObject; }
    void* mpObject;
};
struct cPlanConfig_s00ce_3a80 {
    uint32_t mPad00[16];                                     // +0x00 .. +0x3f
    PropertyListRef_s00ce_3a80 mProperties;                  // +0x40
};
struct cPlanTableEntry_s00ce_3a80 {
    uint32_t                 mPlanId;                        // +0x00
    uint32_t                 mPad04[20];                     // +0x04 .. +0x53
    cPlanConfig_s00ce_3a80*  mpConfig;                       // +0x54
    cPlanConfig_s00ce_3a80* GetConfiguration()
    {
        if (!mpConfig)
            mpConfig = (cPlanConfig_s00ce_3a80*)SP::GetTribePlanConfiguration(mPlanId);
        return mpConfig;
    }
};
struct cPlannerArgs_s00ce_3a80 {
    uint32_t mPad00[6];                                      // +0x00 .. +0x17
    uint32_t mValue18;                                       // +0x18
    uint32_t mValue1c;                                       // +0x1c
};
} // namespace SP
struct PlanTableT_s00ce_3a80 {
    __forceinline SP::cPlanTableEntry_s00ce_3a80* FindPlanEntry(uint32_t a, uint32_t b) { return ((SP::cPlanTableEntry_s00ce_3a80* (__thiscall*)(void*, uint32_t, uint32_t))::GetPlanData)(this, a, b); }
};

// @ 0x00ce3a80
bool __cdecl CheatMembersActivate(SP::cCheatArgs_s00ce_3a80* args, int a, int b, int c, int d, int e,
                                  SP::cPlannerArgs_s00ce_3a80* ctx)
{
    SP::cPlannerHost_s00ce_3a80* host = (SP::cPlannerHost_s00ce_3a80*)args->mpObject;
    SP::cPlanTableEntry_s00ce_3a80* entry =
        ((PlanTableT_s00ce_3a80*)args->mpPlanTable)->FindPlanEntry(ctx->mValue18, ctx->mValue1c);
    if (!entry)
        return false;
    uint32_t count = CountPlanObjects(entry->GetConfiguration()->mProperties, 0x80033b48, 1);
    const void* position = host->GetHome()->mSpatial.GetPosition();
    const void* orientation = host->GetHome()->mSpatial.GetOrientation();
    for (uint32_t i = 0; i < count; ++i) {
        SP::cPlannerUnit_s00ce_3a80* unit = host->SpawnMember(1);
        unit->mSpatial.Teleport(position, orientation);
    }
    return false;
}

// @ 0x00ce3b40
void __cdecl DeactivatePlanThunk1(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    DeactivatePlan((cTribePlannerContext_s00ce_2330*)plan, (uint32_t)ctx->mpPlan, (uint32_t)ctx->mpContext, 1);
}

// ---- supporting types for 0x00ce3b60 ----
float __cdecl RandomRange(float a, float b);                                    // 0x00572a10
extern float gTribeToolAngleRange;                                              // 0x0169b418
typedef rw::math::fpu::QuaternionTemplate<float, 0> ToolOrientation_s00ce3b60;
struct SpatialName_s00ce3b60 { uint32_t mData[3]; };
struct Spatial_s00ce3b60 {                                  // cSpatialObject
    VSLOTS_0_10
    virtual const Vector3& GetPosition();                    // +0x2c
    VSLOT(12) VSLOT(13)
    virtual void SetPosition(const Vector3& position);       // +0x38
    virtual void SetOrientation(const ToolOrientation_s00ce3b60& orientation);   // +0x3c
    VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22)
    virtual const void* GetModelKey(SpatialName_s00ce3b60* key);   // +0x5c
};
struct TribeTool_s00ce3b60 {                                // cTribeTool
    VSLOTS_0_23 VSLOT(24)
    virtual void SetOwner(struct Tribe_s00ce3b60* tribe);    // +0x64
    uint32_t          mPad04[12];                            // +0x04 .. +0x33
    Spatial_s00ce3b60 mSpatial;                              // +0x34
};
struct ToolData_s00ce3b60 {                                 // cTribeToolData
    uint32_t mPad00[14];                                     // +0x00 .. +0x37
    int32_t  mCost;                                          // +0x38
};
struct Archetype_s00ce3b60 {                                // cTribeData
    uint32_t                 mPad00[45];                     // +0x00 .. +0xb3
    const SP::cPropertyList* mpProperties;                   // +0xb4
};
struct Tribe_s00ce3b60 {                                    // cTribe
    VSLOTS_0_23 VSLOTS_24_27 VSLOTS_28_31 VSLOTS_32_35 VSLOT(36) VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40)
    virtual int GetFood();                                   // +0xa4
    VSLOT(42) VSLOT(43) VSLOT(44)
    virtual TribeTool_s00ce3b60* AddTool(int type);          // +0xb4
    uint32_t          mPad004[71];                           // +0x004 .. +0x11f
    Spatial_s00ce3b60 mSpatial;                              // +0x120
    uint32_t          mPad124[58];                           // +0x124 .. +0x20b
    uint32_t          mCommunity[209];                       // +0x20c .. +0x54f
    uint32_t          mArchetype;                            // +0x550
};
struct ViewManager_s00ce3b60 {                              // cGameViewManager
    VSLOTS_0_23
    virtual void PlayEffect(uint32_t id, const Vector3& position, const void* key);   // +0x60
};
struct Planner_s00ce3b60 {                                  // cTribePlanner
    uint32_t mPad00[11];                                     // +0x00 .. +0x2b
    float*   mTimers;                                        // +0x2c
    __forceinline cTribePlanData_s00ce_2330* GetPlanData(uint32_t order, uint32_t key)
    {
        return ((cTribePlanner_s00ce_2330*)this)->GetPlanData(order, key);
    }
};
struct PlannerContext_s00ce3b60 {                           // cTribePlannerContext
    Tribe_s00ce3b60*   mpTribe;                              // +0x00
    Planner_s00ce3b60* mpTribePlanner;                       // +0x04
    uint32_t           mToolsMask;                           // +0x08
    uint32_t           mNumAdults;                           // +0x0c
};
struct BuildToolState_s00ce3b60 {
    uint32_t mOrderType;                                     // +0x00
    uint32_t mOrderId;                                       // +0x04
    float    mTimer;                                         // +0x08
};
struct PlanetModel_s00ce3b60 {                              // cPlanetModel
    void FUN_00b81a40(Vector3* out, const Vector3* center, float distance, float angle);    // 0x00b81a40
};
struct COrder { int FUN_00ac7ab0(float amount, COrder* order, int kind); };      // 0x00ac7ab0 (the bundle manager's AddFood)
void* __cdecl TribeArchetypeData(unsigned int archetype);                       // 0x00c8ea70
uint32_t __fastcall GetTribeDiet(Tribe* tribe);                                 // 0x00c8e990
static __forceinline cTribePlanConfiguration_s00ce_2330* ConfigurationOf_s00ce3b60(cTribePlanData_s00ce_2330* plan)
{
    if (!plan->mpConfiguration)
        plan->mpConfiguration = SP::GetTribePlanConfiguration(plan->mID);
    return plan->mpConfiguration;
}
inline const float& MaxRef_s00ce3b60(const float& a, const float& b) { return a < b ? b : a; }
// (by value on purpose: retail keeps the chosen rate in a temporary)
inline float Max_s00ce3b60(const float& a, const float& b) { return MaxRef_s00ce3b60(a, b); }
// The tribe's order list, a base class of the tribe: the conversion tests the pointer.
static __forceinline COrder* OrdersOf_s00ce3b60(Tribe_s00ce3b60* tribe)
{
    COrder* orders = 0;
    if (tribe)
        orders = (COrder*)tribe->mCommunity;
    return orders;
}

// @ 0x00ce3b60
// Every two seconds: saves food for the next preferred tool, then buys it and puts it down near the tribe.
bool __cdecl FUN_00ce3b60(PlannerContext_s00ce3b60* context, int, int, int, int, BuildToolState_s00ce3b60* state, int,
                          float deltaTime)
{
    Tribe_s00ce3b60* const tribe = context->mpTribe;
    Planner_s00ce3b60* const planner = context->mpTribePlanner;
    const uint32_t orderType = state->mOrderType;
    cTribePlanData_s00ce_2330* const plan = planner->GetPlanData(orderType, state->mOrderId);
    if (!plan)
        return false;
    state->mTimer -= deltaTime;
    if (state->mTimer > 0.0f)
        return true;
    state->mTimer = 2.0f;

    const int food = context->mpTribe->GetFood();
    cTribePlanConfiguration_s00ce_2330* const config = ConfigurationOf_s00ce3b60(plan);
    if (config->mDesiredFood + plan->mFoodRequired >= food) {
        cTribePlanConfiguration_s00ce_2330* const rates = ConfigurationOf_s00ce3b60(plan);
        Archetype_s00ce3b60* const archetype = (Archetype_s00ce3b60*)TribeArchetypeData(tribe->mArchetype ? tribe->mArchetype : 0);
        const float minimumRate =
            SP::GetPropertyFloat(archetype->mpProperties ? archetype->mpProperties : 0, kPropFoodRate, 0.1f);
        const float& rate = Max_s00ce3b60(minimumRate, rates->mFoodRate);
        plan->mFoodAccumulated += rate * context->mNumAdults * deltaTime;
        if (plan->mFoodAccumulated > 1.0f) {
            const int diet = GetTribeDiet((Tribe*)tribe);
            ((COrder*)SP::BundleManager())->FUN_00ac7ab0(plan->mFoodAccumulated, OrdersOf_s00ce3b60(tribe), diet);
            plan->mFoodAccumulated = 0.0f;
        }
    }

    if (food > plan->mFoodRequired) {
        int toolType = 0;
        const bool canAfford = ((cTribe_s00c9_a080*)tribe)->GetNextPreferredTool((SP::eTribeToolType&)toolType);
        if (toolType != 0) {
            const ToolData_s00ce3b60* const tool = (const ToolData_s00ce3b60*)GetToolEntry(toolType);
            plan->mFoodRequired = 0;
            if (!canAfford) {
                plan->mFoodRequired = tool->mCost;
                return true;
            }
            PlanetModel_s00ce3b60* const planet = (PlanetModel_s00ce3b60*)SP::PlanetModel();
            if (((cTribe*)tribe)->GetToolOfType(toolType))
                return false;
            Vector3 position;
            planet->FUN_00b81a40(&position, &tribe->mSpatial.GetPosition(), RandomRange(4.0f, 10.0f),
                                 RandomRange(0.0f, gTribeToolAngleRange));
            ToolOrientation_s00ce3b60 orientation;
            ((cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation(&orientation, (const Vec3*)&position);
            ((cTribe*)tribe)->FUN_00c8f660(-tool->mCost);
            TribeTool_s00ce3b60* const placed = tribe->AddTool(toolType);
            placed->SetOwner(tribe);
            placed->mSpatial.SetPosition(position);
            placed->mSpatial.SetOrientation(orientation);
            ((cTribe_s00c9_9140*)tribe)->ReserveToolsSlots(false);
            SpatialName_s00ce3b60 key;
            ((ViewManager_s00ce3b60*)SP::GameViewManager())
                ->PlayEffect(0x014fc194, placed->mSpatial.GetPosition(), placed->mSpatial.GetModelKey(&key));
        }
        planner->mTimers[orderType] = config->mTimeBetweenExecution;
        return false;
    }
    return true;
}

// @ 0x00ce3e20
void __cdecl RaidingDeactivate(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    void* audioValue = ctx->mpAudioValue;
    SP::AudioSystem* audio = (SP::AudioSystem*)GetSystemAT();
    if (audio) {
        ((void (__thiscall*)(void*, uint32_t))((void**)audio->mpVtable)[0x38 / 4])(audio, 0x0347536b);
        ((void (__thiscall*)(void*, uint32_t, void*))((void**)audio->mpVtable)[0x40 / 4])(audio, 0x03475385, audioValue);
        ((void (__thiscall*)(void*, uint32_t, int))((void**)audio->mpVtable)[0x40 / 4])(audio, 0x034753a0, 0);
        ((void (__thiscall*)(void*))((void**)audio->mpVtable)[0x58 / 4])(audio);
    }
    DeactivatePlan((cTribePlannerContext_s00ce_2330*)plan, (uint32_t)ctx->mpPlan, (uint32_t)ctx->mpContext, 1);
}

// @ 0x00ce3e90
void __cdecl DeactivatePlanThunk0(void* plan, int a, int b, int c, int d, SP::PlanArgs* ctx)
{
    DeactivatePlan((cTribePlannerContext_s00ce_2330*)plan, (uint32_t)ctx->mpPlan, (uint32_t)ctx->mpContext, 0);
}

// A tribe and its tools as the plans below see them.
struct IRaidedTribe {
    VSLOTS_0_23 VSLOTS_24_27 VSLOTS_28_31 VSLOTS_32_35
    virtual PtrList* GetMembers();                  // +0x90
    VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42)
    virtual void* GetHut();                         // +0xac
    VSLOT(44) VSLOT(45) VSLOT(46)
    virtual PtrList* GetTools();                    // +0xbc
};
struct IRaidedTool {
    VSLOTS_0_18 VSLOT(19) VSLOT(20) VSLOT(21)
    virtual int GetToolType();                      // +0x58
};
// how many workers are to carry each tool type
struct ToolCounts { int mCount[14]; int& operator[](int type) { return mCount[type]; } };
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> PlannerRefVector;   // erase folded, 0x00e25bd0
struct IWorkerRef { virtual int AddRef(); virtual int Release(); };
struct EquippedWorker {                                            // EA::AutoRefCount<cSPCreatureCitizen>
    cCreature* mpObject;
    EquippedWorker(cCreature* worker) : mpObject(worker) { ((IWorkerRef*)worker)->AddRef(); }
    ~EquippedWorker() { if (mpObject) ((IWorkerRef*)mpObject)->Release(); }
};
// WorkerFilter::Pass, inlined
static __forceinline bool CanBeEquipped(cCreature* worker)
{
    cCitizen* citizen = (cCitizen*)worker;
    uint64_t busy;
    return citizen != 0
           && !((IBool11*)citizen)->IsBusy()
           && citizen->mByte135 != 0
           && citizen->mByteB5e == 0
           && (busy = *(const uint64_t*)&citizen->mpAIFlags->mFlags1cc & 0x2000000ULL,
               (uint32_t)(busy >> 32) == 0 && (uint32_t)busy == 0);
}
static __forceinline const uint32_t& SmallerCount(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
static __forceinline float EquipSquare(float f) { return f * f; }
static __forceinline float WorkerDistanceSquared(cCreature* worker, const Vector3* centre)
{
    const Vector3* position = ((IGetPos*)((char*)worker + 0xc0))->GetPosition();
    const cSPVector3 v(position->x - centre->x, position->y - centre->y, position->z - centre->z);
    return v.y * v.y + v.x * v.x + v.z * v.z;
}
static __forceinline float ChieftainDistanceSquared(cCreature* chieftain, const Vector3* centre)
{
    const Vector3* position = ((IGetPos*)((char*)chieftain + 0xc0))->GetPosition();
    float dx = position->x - centre->x, dy = position->y - centre->y, dz = position->z - centre->z;
    return dx * dx + dy * dy + dz * dz;
}

struct FloatVariant : EA::Variant { FloatVariant(const float& value); };   // 0x007c7e80
static __forceinline float NearDistanceSquared(cCreature* worker, const Vector3* centre)
{
    const Vector3* position = ((IGetPos*)((char*)worker + 0xc0))->GetPosition();
    const cSPVector3 v(position->x - centre->x, position->y - centre->y, position->z - centre->z);
    return v.x * v.x + v.z * v.z + v.y * v.y;
}
static __forceinline float CentreDistanceSquared(cCreature* worker, const Vector3* centre)
{
    const Vector3* position = ((IGetPos*)((char*)worker + 0xc0))->GetPosition();
    const cSPVector3 v(position->x - centre->x, position->y - centre->y, position->z - centre->z);
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// Keeps the workers a plan needs close to the tribe: those already near it stay, others are called back.
// @ 0x00ce3eb0
bool PLANNER_EQUIP_WORKERS_Tick(cTribePlannerContext* ctx, int, int, int, int, float* timer, WorkerFilter*, float dt)
{
    float* const checkTimer = timer;
    cTribe* const tribe = ctx->mpTribe;
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order && (uint32_t)ctx->mNumAdults > 0) {
        const int orderType = order->mType;
        cTribePlanData_s00ce_2330* plan = (cTribePlanData_s00ce_2330*)ctx->mpTribePlanner->GetPlanData(
            orderType, *order->mParam.GetUInt());
        const cTribePlanConfiguration_s00ce_2330* const config = plan->GetConfiguration();
        *checkTimer -= dt;
        if (0.0f > *checkTimer) {
            *checkTimer = 2.0f;
            uint32_t wanted = SmallerCount(config->mNumDesiredAdults, *(const uint32_t*)&ctx->mNumAdults);
            void* const tool = tribe->GetToolOfType(10);
            const Vector3* const centre = ((IGetPos*)((char*)tribe + 0x120))->GetPosition();
            const float radius = tribe->GetRadius();
            const float radiusSquared = radius * radius;
            const float distance = radius * 0.75f;
            PtrList* const members = ((IRaidedTribe*)tribe)->GetMembers();

            for (void** it = members->mpBegin, **end = members->mpEnd; it != end && wanted > 0; ++it) {
                cCreature* worker = (cCreature*)*it;
                if (worker->FUN_00c0b770() && CanBeEquipped(worker)
                    && !(((SP::cSPCreatureCitizen*)worker)->IsLeader() && config->mbExcludeChieftain)
                    && radiusSquared > NearDistanceSquared(worker, centre)) {
                    cAgentOrder* current = worker->mpOrderManager->FirstPending();
                    --wanted;
                    if (current && current->mType != 4)
                        worker->GiveOrder(4, tool, (Variant_s00ce_1390*)&FloatVariant(distance));
                }
            }
            if (wanted == 0)
                return false;

            for (void** it = members->mpBegin, **end = members->mpEnd; it != end && wanted > 0; ++it) {
                cCreature* worker = (cCreature*)*it;
                if (worker->FUN_00c0b770() && CanBeEquipped(worker)
                    && !(((SP::cSPCreatureCitizen*)worker)->IsLeader() && config->mbExcludeChieftain)
                    && CentreDistanceSquared(worker, centre) > radiusSquared) {
                    cAgentOrder* current = worker->mpOrderManager->FirstPending();
                    --wanted;
                    if (!current || current->mType != 4)
                        worker->GiveOrder(4, tool, (Variant_s00ce_1390*)&FloatVariant(distance));
                }
            }

            if (wanted != 0 && config->mbExcludeChieftain) {
                cCreature* chieftain = (cCreature*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain();
                if (CanBeEquipped(chieftain)) {
                    if (CentreDistanceSquared(chieftain, centre) > radiusSquared) {
                        cAgentOrder* current = chieftain->mpOrderManager->FirstPending();
                        if (!current || current->mType != 4)
                            chieftain->GiveOrder(4, tool, (Variant_s00ce_1390*)&FloatVariant(distance));
                    } else {
                        return false;
                    }
                }
            }
        }
        return true;
    }
    return false;
}

// Gathers the workers of the pending plan from the adults near the tribe and hands each of them a tool.
// @ 0x00ce4380
bool PLANNER_EQUIP_WORKERS_Activate(cTribePlannerContext* ctx, int, int, int, int, float* timer)
{
    // locals, so that count and ratios can take the parameters' stack slots as in retail
    cTribePlannerContext* context = ctx;
    float* checkTimer = timer;
    cTribe* tribe = context->mpTribe;
    cAgentOrder* order = context->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        const int orderType = order->mType;
        cTribePlanData_s00ce_2330* plan = (cTribePlanData_s00ce_2330*)context->mpTribePlanner->GetPlanData(
            orderType, *order->mParam.GetUInt());
        cTribePlanConfiguration_s00ce_2330* config = plan->GetConfiguration();
        WorkerList_s00ce_1390& workers = *(WorkerList_s00ce_1390*)&plan->mWorkers;
        ((PlannerRefVector*)&workers)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)workers.mpBegin,
                                             (EA::AutoRefCount<EA::Trace::ILogReporter>*)workers.mpEnd);
        *checkTimer = 0.0f;

        uint32_t wanted = SmallerCount(config->mNumDesiredAdults, *(const uint32_t*)&context->mNumAdults);
        ((V_00d01790*)&workers)->f(wanted);     // reserve

        // the tuning lists (tool type, share of the workers) pairs
        ToolCounts counts;
        memset(&counts, 0, sizeof(counts));
        {
            int count;
            cSPVector2* ratios;
            const SP::cPropertyList* const properties = (const SP::cPropertyList*)((PlanTuning*)config)->mPropertyList.mpObject;
            if (SP::GetPropertyAsVector2Array_006a0920(properties, 0x602f317, &count, &ratios) && count > 0) {
                for (int i = 0; i < count; ++i) {
                    const cSPVector2& ratio = ratios[i];
                    int type = SseTruncToInt(ratio.x);
                    if (type > 0 && type < 10)
                        counts[type] = SseCeilToInt((float)wanted * ratio.y);
                }
            }
        }

        const Vector3* centre = ((IGetPos*)((char*)tribe + 0x120))->GetPosition();
        const float radius = EquipSquare(tribe->GetRadius());
        PtrList* members = ((IRaidedTribe*)tribe)->GetMembers();
        for (void** it = members->mpBegin, **end = members->mpEnd; it != end && wanted > 0; ++it) {
            cCreature* worker = (cCreature*)*it;
            if (worker->FUN_00c0b770() && CanBeEquipped(worker) && !(unsigned char)((C_s00c0_bd70*)worker)->FlagF()
                && radius > WorkerDistanceSquared(worker, centre)
                && !(((SP::cSPCreatureCitizen*)worker)->IsLeader() && config->mbExcludeChieftain)) {
                --wanted;
                ((W00e1c7f0*)&workers)->FUN_00e1c7f0((const P&)(const EquippedWorker&)EquippedWorker(worker));
                worker->mpOrderManager->PopFront();
                ((Stimuli*)((char*)worker->mpOrderManager + 8))->ClearAll(0x1d3fbffa, 0x8124080);
                ((cSPCreatureCitizen_s00c2_5a50*)worker)->ForceOrdersUpdate();
                if (!((SP::cSPCreatureCitizen*)worker)->IsLeader()) {
                    for (unsigned type = SP::kTribeToolClub; type < SP::kTribeToolHeal; ++type) {
                        if (counts[type]) {
                            void* tool = tribe->GetToolOfType(type);
                            if (!tool)
                                tool = ((cTribe_s00c9_a080*)tribe)->GetBackupTool((SP::eTribeToolType)type);
                            if (tool) {
                                ((cCreatureCitizen*)worker)->GiveOrder((void*)3, tool, 0);
                                --counts[((IRaidedTool*)tool)->GetToolType()];
                                break;
                            }
                        }
                    }
                }
            }
        }

        // the chieftain fills in when there are too few workers
        if (config->mbExcludeChieftain && (uint32_t)(workers.mpEnd - workers.mpBegin) < config->mNumRequiredAdults) {
            cCreature* chieftain = (cCreature*)((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain();
            if (CanBeEquipped(chieftain) && radius > ChieftainDistanceSquared(chieftain, centre))
                ((W00e1c7f0*)&workers)->FUN_00e1c7f0((const P&)(const EquippedWorker&)EquippedWorker(chieftain));
        }
        return true;
    }
    return false;
}

struct cWorkerAgent_s00ce4810 {                     // view of a worker: its order manager
    char mPad[0xb4c];
    cAgentOrderManager* mpOrderManager;             // +0xb4c
};
// @ 0x00ce4810
bool __cdecl PlannerCheckWorkers(cTribePlannerContext* ctx, int, int, int, int, float* pTimer, int, float dt)
{
    cAgentOrder* order = ctx->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        if ((unsigned)ctx->mNumAdults > 0) {
            int type = order->mType;
            unsigned key = *order->mParam.GetUInt();
            cTribePlanData_s00ce_1390* plan = ctx->mpTribePlanner->GetPlanData(type, key);
            if (plan->mpConfig == 0)
                plan->mpConfig = SP::GetTribePlanConfiguration(*(uint32_t*)plan);
            *pTimer -= dt;
            if (0.0f > *pTimer) {
                *pTimer = 2.0f;
                for (cCreature** it = plan->mWorkers.mpBegin, ** end = plan->mWorkers.mpEnd; it != end; ++it) {
                    if (((cWorkerAgent_s00ce4810*)*it)->mpOrderManager->FirstPending())
                        return true;
                }
                return false;
            }
            return true;
        }
    }
    return false;
}

struct Node_s00bc_8ff0;
struct Cursor;
bool __cdecl WalkTree(float f1, double t, Node_s00bc_8ff0* node, int p4, Cursor* cur, int p6, int p7, int p8);   // 0x00bc8ff0
namespace SP { void* TribeRelationshipManager(); cGameNounManager* NounManager(); }       // 0x00b3d4d0
namespace planner_00ce48f0 {
struct TribeManager { char pad00[0x2c]; int mState; };
struct GameTime { char pad00[0x48]; uint8_t mPauseFlags; };
struct CitizenV {
#define V(n) virtual void v##n();
    V(00) V(04) V(08) V(0c) V(10) V(14) V(18) V(1c) V(20) V(24) V(28) V(2c) V(30) V(34) V(38) V(3c) V(40) V(44) V(48) V(4c) V(50) V(54) virtual int GetRole();   // +0x58
    char pad04[0x120 - 4]; char mCombatant[1];
};
struct CitizenList { CitizenV** mpBegin; CitizenV** mpEnd; };
struct Tribe {
    virtual void AddRef(); virtual void Release();
    V(08) V(0c) V(10) V(14) V(18) V(1c) V(20) V(24) V(28) V(2c) V(30) V(34) V(38) V(3c) V(40) V(44) V(48) virtual uint32_t GetPoliticalID();   // +0x4c
    V(50) V(54) V(58) V(5c) V(60) V(64) V(68) V(6c) V(70) V(74) V(78) V(7c) V(80) V(84) V(88) V(8c) V(90) V(94) V(98) V(9c) V(a0) virtual int GetFood();   // +0xa4
    V(a8) V(ac) V(b0) V(b4) V(b8) virtual CitizenList& GetMembers();   // +0xbc
    char pad04[0x556 - 4]; bool mbExtinct;
};
struct Agent {
    void* mpRoot; int m04; char mStimuli[1]; char pad09[0x1d0 - 9]; char mCursor[0x5e8 - 0x1d0]; int m5e8; char pad5ec[0x5fc - 0x5ec]; uint32_t mFlags;   // +0x1d0, +0x5e8, +0x5fc
};
struct PlanConfig { int m00; float mCooldown; };
struct Plan { uint32_t mID; int mKind; int m08; float mTimer; char pad10[8]; bool mbReady; char pad19[0x54 - 0x19]; PlanConfig* mpConfig; };   // 0x58 bytes
struct PlanGroup { int mTimer; Plan* mpBegin; Plan* mpEnd; Plan* mpCapacity; int m10, m14; };
struct TribeRef {
    Tribe* mpObject;
    TribeRef() : mpObject(0) {}
    ~TribeRef() { if (mpObject) mpObject->Release(); }
    TribeRef& operator=(Tribe* object) { if (object != mpObject) { Tribe* const old = mpObject; if (object) object->AddRef(); mpObject = object; if (old) old->Release(); } return *this; }
};
struct Planner;
struct PlanContext {
    Tribe* mpTribe; Planner* mpPlanner; uint32_t mRoles; int mAdults, mMaxAdults, mFood, mAttitude, mPlayerAdults; TribeRef mPlayer;
    PlanContext() : mRoles(0), mAdults(0), mMaxAdults(0), mFood(0) {}
};
struct Planner {
    void* mVtable; char pad04[0xc]; Agent* mpAgent; PlanGroup* mpBegin; PlanGroup* mpEnd; char pad1c[0x2c - 0x1c]; float* mpTimers; char pad30[0x74 - 0x30]; Tribe* mpTribe; float mTimer;
    void Update(unsigned __int64 elapsed);
};
// @ 0x00ce48f0  once a second: cools the plans down, then walks the tribe's behaviour tree.
void Planner::Update(unsigned __int64 elapsed)
{
    if (!mpTribe || mpTribe->mbExtinct)
        return;
    const int state = ((TribeManager*)SP::TribeRelationshipManager())->mState;
    if (state == 1 || state == 2)
        return;
    if (((GameTime*)SP::GameTimeManager())->mPauseFlags & 1)
        return;
    const double time = SP::GameTimeManager()->GetTimeAtStartOfFrame() * 0.001f;
    mTimer += elapsed * 0.001f;
    if (mTimer < 1.0f)
        return;
    mTimer -= 1.0f;
    uint32_t flags = mpAgent->mFlags;
    uint32_t* const stimuli = ((Stimuli*)mpAgent->mStimuli)->UpdateStimuli(1.0f);
    if (((cAgentOrderManager*)mpAgent)->FirstPending())
        flags |= 2;
    for (PlanGroup* group = mpBegin, * end = mpEnd; group != end; ++group) {
        float& timer = mpTimers[group->mTimer];
        timer -= 1.0f;
        if (timer < 0.0f) {
            for (uint32_t i = 0, count = (uint32_t)(group->mpEnd - group->mpBegin); i < count; ++i) {
                Plan& plan = group->mpBegin[i];
                if (plan.mKind == 4)
                    continue;
                plan.mTimer -= 1.0f;
                const bool ready = plan.mTimer < 0.0f;
                plan.mbReady = ready;
                if (ready) {
                    flags |= 1;
                    if (!plan.mpConfig)
                        plan.mpConfig = (PlanConfig*)SP::GetTribePlanConfiguration(plan.mID);
                    plan.mTimer = plan.mpConfig->mCooldown;
                }
            }
        }
    }
    PlanContext context;
    context.mpTribe = mpTribe;
    context.mpPlanner = this;
    CitizenList& members = mpTribe->GetMembers();
    for (CitizenV** it = members.mpBegin, ** end = members.mpEnd; it != end; ++it) {
        CitizenV* const citizen = *it;
        if (((const SP::cCombatant*)citizen->mCombatant)->GetDamageState() != 2)
            context.mRoles |= 1 << citizen->GetRole();
    }
    context.mMaxAdults = Tribe_GetMaxPopulation((::Tribe*)mpTribe);
    context.mAdults = ((cTribe*)mpTribe)->GetAdultPopulation();
    context.mFood = mpTribe->GetFood();
    context.mAttitude = -1;
    context.mPlayerAdults = 0;
    if (Tribe* const player = (Tribe*)SP::NounManager()->GetPlayerTribe()) {
        context.mAttitude = ((RelBook*)SP::RelationshipManager())->GetRelLevel(mpTribe->GetPoliticalID(), player->GetPoliticalID(), 1);
        context.mPlayerAdults = ((cTribe*)player)->GetAdultPopulation();
        context.mPlayer = player;
    }
    WalkTree(1.0f, time, (Node_s00bc_8ff0*)mpAgent->mpRoot, (int)&context, (Cursor*)mpAgent->mCursor, mpAgent->m5e8, (int)flags, (int)stimuli);
}
#undef V
}  // namespace planner_00ce48f0

namespace eastl_00ce4c40 {
struct false_type {};
template <typename T> struct has_trivial_copy : public false_type {};

template <typename T>
struct generic_iterator {
    T* mIterator;
    explicit generic_iterator(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
};

generic_iterator<PlannerStepData> uninitialized_copy_impl_00ce29c0(
    generic_iterator<const PlannerStepData> first,
    generic_iterator<const PlannerStepData> last,
    generic_iterator<PlannerStepData> dest,
    has_trivial_copy<PlannerStepData>); // 0x00ce29c0
inline PlannerStepData* uninitialized_copy_ptr_00ce4c40(
    const PlannerStepData* first,
    const PlannerStepData* last,
    PlannerStepData* result)
{
    const generic_iterator<PlannerStepData> i(uninitialized_copy_impl_00ce29c0(
        generic_iterator<const PlannerStepData>(first),
        generic_iterator<const PlannerStepData>(last),
        generic_iterator<PlannerStepData>(result),
        has_trivial_copy<PlannerStepData>()));
    return i.base();
}
} // namespace eastl_00ce4c40

struct PlannerStepAllocator_00ce4c40 {
    int mData[2];
};

struct PlannerStepVectorBase_00ce4c40 {
    PlannerStepData* mpBegin;
    PlannerStepData* mpEnd;
    PlannerStepData* mpCapacity;
    PlannerStepAllocator_00ce4c40 mAllocator;

    PlannerStepVectorBase_00ce4c40(size_t n, const PlannerStepAllocator_00ce4c40& allocator); // 0x00ce00f0
};

struct PlannerStepVector_00ce4c40 : PlannerStepVectorBase_00ce4c40 {
    PlannerStepVector_00ce4c40(const PlannerStepVector_00ce4c40& x);
};

// @ 0x00ce4c40
PlannerStepVector_00ce4c40::PlannerStepVector_00ce4c40(const PlannerStepVector_00ce4c40& x)
    : PlannerStepVectorBase_00ce4c40((size_t)(x.mpEnd - x.mpBegin), x.mAllocator)
{
    mpEnd = eastl_00ce4c40::uninitialized_copy_ptr_00ce4c40(x.mpBegin, x.mpEnd, mpBegin);
}

// The element's copy constructor (eastl vector of 0x58-byte steps) as the slice builds it.
inline void* operator new(unsigned nSize, void* p) { return p; }
namespace port_00ce4e10_fix {
inline void* operator new(unsigned, void* p) { return p; }
extern const char kAllocatorName[];
void* __cdecl Allocate(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags,
                       const char* pFile, int nLine);                 // 0x00f473a0
struct Item { int mnData[22]; };
template <typename T>
struct GenericIterator {
    T mIterator;
    explicit GenericIterator(T p) : mIterator(p) {}
};
struct Tag { Tag() {} };
GenericIterator<Item*> __cdecl uninitialized_copy_impl(GenericIterator<const Item*> first,
                                                       GenericIterator<const Item*> last,
                                                       GenericIterator<Item*> result, Tag);  // 0x00ce29c0
static inline Item* copy_items(const Item* first, const Item* last, Item* result)
{
    const GenericIterator<Item*> i(uninitialized_copy_impl(GenericIterator<const Item*>(first),
                                                          GenericIterator<const Item*>(last),
                                                          GenericIterator<Item*>(result), Tag()));
    return i.mIterator;
}
struct ItemVectorBase {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    int   mnAllocator[2];
    static Item* DoAllocate(unsigned n)
    {
        return n ? (Item*)operator new[](n * sizeof(Item), kAllocatorName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    }
    ItemVectorBase(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct ItemVector : ItemVectorBase {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ItemVector(const ItemVector& x) : ItemVectorBase(x.size())
    {
        Item* const pEnd = copy_items(x.mpBegin, x.mpEnd, mpBegin);
        mpEnd = pEnd;
    }
};
struct Entry {
    int        first;
    ItemVector second;              // +0x04
};
}  // namespace port_00ce4e10_fix

namespace port_00ce4e10_fix {
template <typename T, typename R>
struct EntryIterator {
    T mIterator;
    explicit EntryIterator(T const& p) : mIterator(p) {}
    R& operator*() const { return *mIterator; }
    EntryIterator& operator++() { ++mIterator; return *this; }
    bool operator!=(const EntryIterator& x) const { return mIterator != x.mIterator; }
};
}  // namespace port_00ce4e10_fix
typedef port_00ce4e10_fix::Entry PlanEntry_00ce4ca0;
typedef port_00ce4e10_fix::EntryIterator<const PlanEntry_00ce4ca0*, const PlanEntry_00ce4ca0> ConstPlanIterator_00ce4ca0;
typedef port_00ce4e10_fix::EntryIterator<PlanEntry_00ce4ca0*, PlanEntry_00ce4ca0> PlanIterator_00ce4ca0;

// @ 0x00ce4ca0
PlanIterator_00ce4ca0 __cdecl CopyPlannerGroups(ConstPlanIterator_00ce4ca0 first, ConstPlanIterator_00ce4ca0 last, PlanIterator_00ce4ca0 dest, port_00ce4e10_fix::Tag)
{
    PlanIterator_00ce4ca0 current(dest);
    for (; first != last; ++first, ++current)
        new ((void*)&*current) PlanEntry_00ce4ca0(*first);
    return current;
}

typedef port_00ce4e10_fix::Entry FixEntry;
// @ 0x00ce4d60
extern "C" void FillPlannerGroups(PlannerGroup_s00ce_3eb0* pDestGroups, unsigned nCount, PlannerGroup_s00ce_3eb0* pGroup) throw(...)
{
    FixEntry* pDest = (FixEntry*)pDestGroups;
    const FixEntry& value = *(const FixEntry*)pGroup;
    for (; nCount > 0; --nCount, ++pDest)
        new ((void*)pDest) FixEntry(value);
}

// @ 0x00ce4e10
FixEntry* __cdecl FUN_00ce4e10(const FixEntry* first, const FixEntry* last, FixEntry* result)
{
    for (; first != last; ++first, ++result)
        new ((void*)result) FixEntry(*first);
    return result;
}

// @ 0x00ce4ed0
cTribePlanner_s00ce_4e10::~cTribePlanner_s00ce_4e10()
{
    // the behavior-tree release is a thiscall with an unused this; the vector destroy is the stdcall helper 0xce2c70
    // called with the vector as ecx (retail keeps only the two stack arguments)
    typedef void (__thiscall* BtReleaseThunk)(void* pThis);
    typedef void (__thiscall* DoDestroyThunk)(void* pVector, PlannerGroup* pFirst, PlannerGroup* pLast);
    void* pTreeData = mpBehaviorTreeData;
    if (pTreeData) {
        ((BtReleaseThunk)FUN_00bcae90)(pTreeData);
        operator delete[](pTreeData);
    }
    if (mpTribe) {
        ITracerBase* pTribe = (ITracerBase*)mpTribe;
        pTribe->TraceEnd();                          // vtable slot used as Release by the tribe
    }
    PlannerGroup_s00ce_4e10* pTimesBegin = (PlannerGroup_s00ce_4e10*)mTimeBetweenPlanExecutionByType.mpBegin;
    if (pTimesBegin) {
        if (((int32_t*)pTimesBegin)[-1] != 0)
            operator delete[](pTimesBegin);
    }
    ((DoDestroyThunk)FUN_00ce2c70)(&mpPlansBegin, (PlannerGroup*)mpPlansBegin, (PlannerGroup*)mpPlansEnd);
    PlannerGroup_s00ce_4e10* pPlansBegin = mpPlansBegin;
    if (pPlansBegin)
        operator delete[](pPlansBegin);
}

// eastl::vector<PlannerGroup> (0x58-byte elements) operator= as a view over the group vector.
struct PGElemV { uint32_t w[22]; };
static __forceinline PGElemV* PGElemVCopy(const PGElemV* first, const PGElemV* last, PGElemV* dest) { return (PGElemV*)FUN_00ce2b30((const cTribePlanData_s00ce_2330*)first, (const cTribePlanData_s00ce_2330*)last, (cTribePlanData_s00ce_2330*)dest); }
struct PGElemVTag { PGElemVTag() {} };
template <class P> struct PGElemVIt {
    P mIterator;
    explicit PGElemVIt(P p) : mIterator(p) {}
};
PGElemVIt<PGElemV*> __cdecl PGElemVUninitCopy(PGElemVIt<const PGElemV*> first, PGElemVIt<const PGElemV*> last,
                                             PGElemVIt<PGElemV*> dest, PGElemVTag);   // 0x00ce29c0
inline PGElemV* PGElemVUCP(const PGElemV* first, const PGElemV* last, PGElemV* result)
{
    const PGElemVIt<PGElemV*> i(PGElemVUninitCopy(PGElemVIt<const PGElemV*>(first), PGElemVIt<const PGElemV*>(last),
                                                 PGElemVIt<PGElemV*>(result), PGElemVTag()));
    return i.mIterator;
}
struct PGVecV {
    PGElemV* mpBegin;
    PGElemV* mpEnd;
    PGElemV* mpCapacity;
    PGElemV* DoRealloc(unsigned n, const PGElemV* first, const PGElemV* last);   // 0x00ce2cc0
    void DoDestroyValues(PGElemV* first, PGElemV* last);                       // 0x00ce0e00
    __forceinline PGVecV& operator=(const PGVecV& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                PGElemV* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                DoDestroyValues(mpBegin, mpEnd);
                if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                PGElemVCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                PGElemVUCP(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                PGElemV* const pNewEnd = PGElemVCopy(x.mpBegin, x.mpEnd, mpBegin);
                DoDestroyValues(pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

// @ 0x00ce5050
PlannerGroupVector* PlannerGroupVector::FUN_00ce5050(const PlannerGroupVector* pOther)
{
    *(PGVecV*)this = *(const PGVecV*)pOther;
    return this;
}

struct IRaidVictim {
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* AsGameData();                     // +0x0c
};
struct cActionMapOwner { int FindOrAddKey(int toolType); };        // 0x00c27db0 the tribe's action circle of that tool
static __forceinline SP::cCombatant* ToolCombatant(void* tool) { return (SP::cCombatant*)((char*)tool + 0x120); }

// @ 0x00ce5190
bool PLANNER_RAIDING_Tick(cTribePlannerContext* ctx, int, int, int, int, RaidState_00ce1190* st, WorkerFilter*, float dt)
{
    // locals, so that victim and the loop counters can take the parameters' stack slots as in retail
    cTribePlannerContext* context = ctx;
    RaidState_00ce1190* state = st;
    cTribe* tribe = context->mpTribe;
    cAgentOrder* order = context->mpTribePlanner->mpOrderManager->FirstPending();
    if (order) {
        cTribePlanData_s00ce_1390* plan = context->mpTribePlanner->GetPlanData(state->mOrderType, state->mOrderId);
        if (plan) {
            WorkerList_s00ce_1390& workers = plan->mWorkers;
            WorkerIter it;
            it.Begin(&workers);
            if (it.mCur == it.mEnd) return false;

            // the war drums follow the first raider
            cCreature* leader = *it.mCur;
            Vector3 where = *((IGetPos*)((char*)leader + 0xc0))->GetPosition();
            AudioSetListener3((void*)state->mSound, where.x, where.y, where.z);

            IInterface* noun = order->mpTarget;
            if (!noun) return false;
            cTribe* target = (cTribe*)noun->AsInterface(0x4f396a66);
            if (target) {
                float timer = state->mTimer - dt;
                state->mTimer = timer;
                if (!(timer < 0.0f)) return true;
                state->mTimer = 2.0f;

                float score = ((RelBook*)SP::RelationshipManager())->GetRel(
                    tribe->AsGetId()->GetId(), target->AsGetId()->GetId(), 1);
                if (((cRelationshipManager*)SP::RelationshipManager())->Classify(score) >= 2) return false;

                // Attack a standing tool with room around it: one of class 1 first, then any other, then the hut.
                void* hut = ((IRaidedTribe*)target)->GetHut();
                SP::cCombatant* victim = 0;
                SP::cCombatant* other = 0;
                PtrList* tools = ((IRaidedTribe*)target)->GetTools();
                for (unsigned i = 0, count = tools->mpEnd - tools->mpBegin; i < count; ++i) {
                    void* tool = tools->mpBegin[i];
                    if ((1 << ((IRaidedTool*)tool)->GetToolType()) & 0x3fe) {
                        SP::cCombatant* combatant = ToolCombatant(tool);
                        if (combatant->GetDamageState() != 2
                            && ((SP::cActionCircle_s00af_9aa0*)((cActionMapOwner*)tribe)->FindOrAddKey(
                                   ((IRaidedTool*)tool)->GetToolType()))->FindFreeSlot()) {
                            if (((Node*)tool)->GetToolIconKey() == 1)     // cTribeTool::GetToolClass
                                victim = combatant;
                            else
                                other = combatant;
                        }
                    }
                }
                if (!victim) {
                    if (other)
                        victim = other;
                    else if (ToolCombatant(hut)->GetDamageState() != 2)
                        victim = hut ? ToolCombatant(hut) : 0;
                }
                if (victim) {
                    WorkerFilter filter;
                    for (it.Init(&workers, &filter); it.mCur != it.mEnd; it.Advance()) {
                        cCreature* worker = *it.mCur;
                        if (!worker->mpOrderManager->FirstPending())
                            ((cCreatureCitizen*)worker)->GiveOrder((void*)0xf, ((IRaidVictim*)victim)->AsGameData(), 0);
                    }
                    return true;
                }

                // Nothing left to tear down: attack the adult nearest to the tribe's centre.
                Vector3* centre = ((IGetPos*)((char*)target + 0x120))->GetPosition();
                float best = 3.402823466e+38f;
                PtrList* members = ((IRaidedTribe*)target)->GetMembers();
                for (unsigned i = 0, count = members->mpEnd - members->mpBegin; i < count; ++i) {
                    cCreature* member = (cCreature*)members->mpBegin[i];
                    if (member->FUN_00c0b770() && !member->mFlagB5E) {
                        Vector3* position = ((IGetPos*)((char*)member + 0xc0))->GetPosition();
                        float dx = position->x - centre->x, dy = position->y - centre->y, dz = position->z - centre->z;
                        float distance = dx * dx + dy * dy + dz * dz;
                        if (best > distance) {
                            victim = (SP::cCombatant*)((char*)member + 0x5a8);
                            best = distance;
                        }
                    }
                }
                if (victim) {
                    WorkerFilter filter;
                    for (it.Init(&workers, &filter); it.mCur != it.mEnd; it.Advance()) {
                        cCreature* worker = *it.mCur;
                        if (!worker->mpOrderManager->FirstPending())
                            ((cCreatureCitizen*)worker)->GiveOrder((void*)7, ((IRaidVictim*)victim)->AsGameData(), 0);
                    }
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00ce55a0 (moved from match/slices/s00ce4e10/s00ce4e10.cpp)
cBehaviorTreeData_s00ce_4e10* __fastcall FUN_00bcb2a0(cBehaviorTreeData_s00ce_4e10* pThis); // 0x00bcb2a0

extern "C" char g_01477980[], g_0147795c[];
extern "C" void __fastcall FUN_00b5b6c0(void* self);       // 0x00b5b6c0, the simulator base constructor

cTribePlanner_s00ce_4e10* cTribePlanner_s00ce_4e10::Construct()
{
    int self = (int)this;
    ((cGonzagoSimulator_s00ce_4e10*)self)->cGonzagoSimulator_s00ce_4e10::cGonzagoSimulator_s00ce_4e10();
    float zeroTime = (float)0;
    int zero = 0;
    *(void**)self = g_01477980;
    void** vptr8 = (void**)(self + 8);
    *vptr8 = g_0147795c;
    int times = self + 44;
    *(int*)(self + 20) = zero;
    *(int*)(self + 24) = zero;
    *(int*)(self + 28) = zero;
    int buffer = times + 24;
    *(int*)times = buffer;
    *(int*)(times + 4) = buffer;
    int capacity = buffer + 48;
    *(int*)(times + 20) = zero;
    *(int*)(times + 8) = capacity;
    int* tribe = (int*)(self + 116);
    *tribe = zero;
    float* delta = (float*)(self + 120);
    *delta = zeroTime;
    cBehaviorTreeData_s00ce_4e10* data = (cBehaviorTreeData_s00ce_4e10*)operator new[](
        1648, "Simulator/cBehaviorTreeData", zero, zero, (const char*)zero, zero);
    int tree;
    if ((int)data != zero)
        tree = (int)FUN_00bcb2a0(data);
    else
        tree = 0;
    *(int*)(self + 16) = tree;
    ((SpVectorFloat_s00ce_4e10*)times)->resize(12);
    return this;
}

// Declarations the functions below use (from s00ce4e10.cpp).
namespace port_00ce57e0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_00ce57e0 {
void __cdecl Deallocate(void* p);
}

namespace port_00ce57e0 {
extern const char kAllocatorName[];
}

namespace port_00ce57e0 {
struct Detail {
    int mData[15];
    ~Detail();
};
}

namespace port_00ce57e0 {
struct Element {
    int    mFront[7];
    Detail mDetail;         // +0x1c
    Element(const Element& x);
};
}

namespace port_00ce57e0 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_00ce57e0 {
struct NotTrivial {};
}

namespace port_00ce57e0 {
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_00ce57e0 {
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
}

namespace port_00ce57e0 {
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
}

namespace port_00ce57e0 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
}

namespace port_00ce57e0 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_00ce57e0 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_00ce57e0 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_00ce57e0 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
}

namespace port_00ce57e0 {
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
}

namespace port_00ce57e0 {
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_00ce57e0 {
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kAllocatorName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_00ce4e10 {
void* __cdecl Allocate(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
}

namespace port_00ce4e10 {
extern const char kAllocatorName[];
}

namespace port_00ce4e10 {
}

namespace port_00ce57e0 {
// @ 0x00ce57e0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// the step's worker list, fixed_vector<cCreatureBase*, 8>: an empty vector over its own inline storage
struct PlannerWorkerList_s00ce5a80 : SpSortedVector8 {
    __forceinline PlannerWorkerList_s00ce5a80() {
        mPad0c2 = 0;
        void** const pSlots = &mSlot0;
        mpBegin = pSlots;
        mpEnd = pSlots;
        mpCapacityEnd = pSlots + 8;
        mPad38 = 0;
    }
};
struct PlannerStepDataT_s00ce5a80 {
    uint32_t mID;
    uint32_t mState;
    uint32_t mFrequency;
    float    mCheckTime;
    int32_t  mFoodRequired;
    float    mFoodAccumulated;
    bool     mbCheck;
    PlannerWorkerList_s00ce5a80 mWorkers;
    __forceinline PlannerStepDataT_s00ce5a80()
        : mID(0), mState(0), mFrequency(0), mCheckTime(0.0f), mFoodRequired(0), mFoodAccumulated(0.0f), mbCheck(false) {}
};

// @ 0x00ce5a80
__declspec(noinline) void PlannerStepVector::FUN_00ce5a80()
{
    if (mpEnd < mpCapacity) {
        PlannerStepDataT_s00ce5a80* pNew = (PlannerStepDataT_s00ce5a80*)mpEnd;
        mpEnd = (PlannerStepData*)(pNew + 1);
        new (pNew) PlannerStepDataT_s00ce5a80;
        return;
    }
    PlannerStepDataT_s00ce5a80 value;
    FUN_00ce56a0(mpEnd, (PlannerStepData*)&value);
    ((C_00ae6970*)&value.mWorkers)->Run();
}

// value_type() for resize: the fixed_vector member's allocator field (+0x30) is cleared before the
// inline buffer pointers, as its base is built first.
struct PlannerStepDataT_s00ce5b30 : PlannerStepData {
    __forceinline PlannerStepDataT_s00ce5b30(int) {
        mID = 0;
        mState = 0;
        mFrequency = 0;
        mCheckTime = 0.0f;
        mFoodRequired = 0;
        mFoodAccumulated = 0.0f;
        mbCheck = 0;
        mWorkers.mPad0c2 = 0;
        mWorkers.mpBegin = (void*)&mWorkers.mSlot0;
        mWorkers.mpEnd = (void*)&mWorkers.mSlot0;
        mWorkers.mpCapacityEnd = (void*)(&mWorkers.mSlot0 + 8);
        mWorkers.mPad38 = 0;
    }
};
struct PlannerStepErase_s00ce5b30 {
    void erase(PlannerStepData* first, PlannerStepData* last);   // 0x00ce5650 (thiscall)
};

// @ 0x00ce5b30
void PlannerStepVector::FUN_00ce5b30(uint32_t nCount)
{
    if (nCount > (uint32_t)(mpEnd - mpBegin)) {
        PlannerStepDataT_s00ce5b30 value(0);
        FUN_00ce57e0(mpEnd, nCount - (uint32_t)(mpEnd - mpBegin), &value);
        ((C_00ae6970*)&value.mWorkers)->Run();
    } else
        ((PlannerStepErase_s00ce5b30*)this)->erase(mpBegin + nCount, mpEnd);
}

// eastl::vector::insert(position, n, value) and the algorithms it uses
namespace PlanInsert {
// a citizen working on a plan step
struct PlanWorker {
    virtual void AddRef();
    virtual void Release();
};
// eastl::vector of plan steps (0x58 bytes). The functions of it that the insert calls are visible, as in the original
// template: cl then knows that they leave the rest of the inserted value alone.
struct StepVector {
    PlannerStepData*              mpBegin;       // +0x00
    PlannerStepData*              mpEnd;         // +0x04
    PlannerStepData*              mpCapacity;    // +0x08
    PlannerStepAllocator_00ce4c40 mAllocator;    // +0x0c
    __declspec(noinline) StepVector(const StepVector& x) : mAllocator(x.mAllocator)            // 0x00ce4c40
    {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (PlannerStepData*)operator new[](n * sizeof(PlannerStepData), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        mpCapacity = mpBegin + n;
        mpEnd = eastl_00ce4c40::uninitialized_copy_ptr_00ce4c40(x.mpBegin, x.mpEnd, mpBegin);
    }
    ~StepVector()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    StepVector& operator=(const StepVector& x)
    {
        return *(StepVector*)((PlannerGroupVector*)this)->FUN_00ce5050((const PlannerGroupVector*)&x);
    }
    __declspec(noinline) void DoDestroyValues(PlannerStepData* first, PlannerStepData* last)   // 0x00ce0e00
    {
        for (; first < last; ++first) {
            PlanWorker** const workersEnd = (PlanWorker**)first->mWorkers.mpEnd;
            for (PlanWorker** worker = (PlanWorker**)first->mWorkers.mpBegin; worker < workersEnd; ++worker) {
                if (*worker)
                    (*worker)->Release();
            }
            if (first->mWorkers.mpBegin && ((int*)first->mWorkers.mpBegin)[-1] != 0)
                operator delete[](first->mWorkers.mpBegin);
        }
    }
};
struct PlanGroup {
    uint32_t   mPlanType;    // +0x00
    StepVector mSteps;       // +0x04
};
// eastl::vector<PlanGroup>
struct PlanGroupVector {
    PlanGroup* mpBegin;       // +0x00
    PlanGroup* mpEnd;         // +0x04
    PlanGroup* mpCapacity;    // +0x08
};
struct ElementIterator {
    PlanGroup* mpCurrent;
    explicit ElementIterator(PlanGroup* position) : mpCurrent(position) {}
};
struct NotTrivial {};
__declspec(noinline) ElementIterator UninitializedCopyImpl(const PlanGroup* first, const PlanGroup* last, PlanGroup* dest, NotTrivial)  // 0x00ce4ca0
{
    ElementIterator current(dest);
    for (; first != last; ++first, ++current.mpCurrent)
        ::new ((void*)current.mpCurrent) PlanGroup(*first);
    return current;
}
__declspec(noinline) PlanGroup* MoveBackward(PlanGroup* first, PlanGroup* last, PlanGroup* destEnd)  // 0x00ce5a40
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
static __forceinline void Fill(PlanGroup* first, PlanGroup* last, const PlanGroup* value)
{
    for (; first != last; ++first)
        *first = *value;
}
__declspec(noinline) void UninitializedFillNImpl(PlanGroup* dest, unsigned n, const PlanGroup* value, NotTrivial)  // 0x00ce4d60
{
    for (; n > 0; --n, ++dest)
        ::new ((void*)dest) PlanGroup(*value);
}
static __forceinline void UninitializedFillN(PlanGroup* dest, unsigned n, const PlanGroup* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline PlanGroup* UninitializedCopy(PlanGroup* first, PlanGroup* last, PlanGroup* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline PlanGroup* Relocate(PlanGroup* first, PlanGroup* last, PlanGroup* dest)
{
    PlanGroup* const pResult = (PlanGroup*)::FUN_00ce4e10((const ::FixEntry*)first, (const ::FixEntry*)last, (::FixEntry*)dest);
    ::FUN_00ce2c10((::PlannerGroup*)first, (::PlannerGroup*)last, (::PlannerGroup*)dest);
    return pResult;
}
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                MoveBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace PlanInsert

// @ 0x00ce5c40
void PlannerGroupVector::FUN_00ce5c40(PlannerGroup_s00ce_4e10* pPos, uint32_t nCount, PlannerGroup_s00ce_4e10* pValue)
{
    PlanInsert::DoInsertValues((PlanInsert::PlanGroupVector*)this, (PlanInsert::PlanGroup*)pPos, nCount, *(const PlanInsert::PlanGroup*)pValue);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00ce2c10(...);
struct C_00ce4c40_s00ce5e90 { void FUN_00ce4c40(unsigned int); };
struct il2c_m1_00ce5e90 {
    __forceinline void f_s00ce5e90() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            operator delete[]((void *)t1072);
        }
    }
};
// @ 0x00ce5e90
void PlannerGroupVector::FUN_00ce5e90(PlannerGroup_s00ce_4e10* pPos, PlannerGroup_s00ce_4e10* pValue)
{
    int t1078, t1079;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)pValue;
        if ((unsigned int)pa8 >= (unsigned int)pPos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 24))));
            ((C_00ce4c40_s00ce5e90*)(((int)(t1004 + 4))))->FUN_00ce4c40((unsigned int)(((int)(t1004 + (-20)))));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00ce5a40)(pPos, (unsigned int)(t1014 + (-24)), t1014);
        *(int*)(char*)pPos = (int)(((int)(*(int*)pa8)));
        ((PlannerGroupVector*)(((int)((int)pPos + 4))))->FUN_00ce5050((PlannerGroupVector const *)(pa8 + 4));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 24;
    if (t1036 != 0) {
        t1078 = t1036 + t1036;
    } else {
        t1078 = 1;
    }
    if (t1078 != 0) {
        int t1038 = t1078 + (t1078 * 2);
        int t1039 = t1038 + t1038;
        int t1040 = t1039 + t1039;
        int t1041 = t1040 + t1040;
        t1079 = (int)operator new[]((unsigned int)t1041, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1079 = 0;
    }
    int t1048 = *(int*)t1003;
    int t1052 = (int)((int(__cdecl*)(...))&FUN_00ce4e10)(t1048, pPos, t1079);
    FUN_00ce2c10((PlannerGroup *)((PlannerGroup *)t1048), (PlannerGroup *)((PlannerGroup *)pPos), (PlannerGroup *)((PlannerGroup *)t1079));
    if (t1052 != 0) {
        *(int*)t1052 = (int)(((int)(*(int*)(char*)pValue)));
        ((C_00ce4c40_s00ce5e90*)(((int)(t1052 + 4))))->FUN_00ce4c40((unsigned int)((int)pValue + 4));
    }
    int t1065 = t1052 + 24;
    int t1064 = *(int*)((char*)t1003 + 4);
    int t1077 = (int)((int(__cdecl*)(...))&FUN_00ce4e10)(pPos, t1064, t1065);
    FUN_00ce2c10((PlannerGroup *)((PlannerGroup *)pPos), (PlannerGroup *)((PlannerGroup *)t1064), (PlannerGroup *)((PlannerGroup *)t1065));
    ((il2c_m1_00ce5e90*)t1003)->f_s00ce5e90();
    *(int*)t1003 = t1079;
    *(int*)((char*)t1003 + 4) = t1077;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1079 + ((t1078 + (t1078 * 2)) * 8))));
}

// @ 0x00ce5ff0
__declspec(noinline) void PlannerGroupVector::FUN_00ce5ff0()
{
    PlannerGroupVector* pVec = this;
    PlannerGroup_s00ce_4e10* pBegin = pVec->mpBegin;
    PlannerGroup_s00ce_4e10* pEnd = pVec->mpEnd;
    PlannerGroup_s00ce_4e10* pKeep = (PlannerGroup_s00ce_4e10*)FUN_00ce5a00(pEnd, pEnd, pBegin);
    pVec->DoDestroyValues(pKeep, pVec->mpEnd);
    // retail divides the tail length by the negated element size, so the end pointer
    // folds back to the start of the vector
    pVec->mpEnd = (PlannerGroup_s00ce_4e10*)((char*)pVec->mpEnd +
                                  (((char*)pEnd - (char*)pBegin) / -0x18) * 0x18);
}

// @ 0x00ce6040
PlannerGroup_s00ce_4e10* PlannerGroupVector::FUN_00ce6040(PlannerGroup_s00ce_4e10* pPos, PlannerGroup_s00ce_4e10* pValue)
{
    PlannerGroupVector* pVec = this;
    int32_t nIndex = (int32_t)(pPos - pVec->mpBegin);
    if (pPos == pVec->mpEnd && pVec->mpEnd != pVec->mpCapacity) {
        PlannerGroup_s00ce_4e10* pEnd = pVec->mpEnd;
        pVec->mpEnd = pEnd + 1;
        if (pEnd) {
            pEnd->mPlanType = pValue->mPlanType;
            ((PlannerGroupVector*)&pEnd->mpStepsBegin)->CopyFrom(
                (const PlannerGroupVector*)&pValue->mpStepsBegin);
        }
    } else {
        pVec->FUN_00ce5e90(pPos, pValue);
    }
    return (PlannerGroup_s00ce_4e10*)((char*)pVec->mpBegin + nIndex * 0x18);
}

// ---- items of slice s00ce4e10 (vector helpers) begin (moved from match/slices/s00ce4e10/s00ce4e10.cpp)
struct PlannerGroupErase_s00ce60c0 : PlannerGroupVector {
    void erase(PlannerGroup_s00ce_4e10* pFirst, PlannerGroup_s00ce_4e10* pLast);   // 0x00ce5bf0
    void resize(uint32_t nCount);                                                  // 0x00ce60c0
};
struct PlannerStepOps_s00ce60c0 : PlannerStepVector {
    void DoDestroyValues(PlannerStepData* pFirst, PlannerStepData* pLast);         // 0x00ce0e00
    void CopyConstruct(const PlannerStepVector* pSource);                          // 0x00ce4c40
};

// @ 0x00ce60c0
__declspec(noinline) void PlannerGroupErase_s00ce60c0::resize(uint32_t nCount)
{
    PlannerGroupVector* pVec = this;
    if (nCount > (uint32_t)(pVec->mpEnd - pVec->mpBegin)) {
        PlannerGroup_s00ce_4e10 value;
        value.mPlanType = 0;
        value.mpStepsBegin = 0;
        value.mpStepsEnd = 0;
        value.mpStepsCapacity = 0;
        pVec->FUN_00ce5c40(pVec->mpEnd, nCount - (uint32_t)(pVec->mpEnd - pVec->mpBegin), &value);
        PlannerStepOps_s00ce60c0* pSteps = (PlannerStepOps_s00ce60c0*)&value.mpStepsBegin;
        PlannerStepData* pStepsBegin = pSteps->mpBegin;
        pSteps->DoDestroyValues(pStepsBegin, pSteps->mpEnd);
        if (pStepsBegin && ((int32_t*)pStepsBegin)[-1] != 0)
            operator delete[](pStepsBegin);
    } else {
        ((PlannerGroupErase_s00ce60c0*)pVec)->erase(pVec->mpBegin + nCount, pVec->mpEnd);
    }
}

// @ 0x00ce6170 ??APlannerGroupMap@@QAEAAUPlannerStepVector@@ABI@Z
struct PlannerGroupLess_s00ce6170 { uint8_t mDummy; };
__declspec(noinline) PlannerGroup_s00ce_4e10* LowerBoundGroup_s00ce6170(PlannerGroup_s00ce_4e10* pFirst,
                                                   PlannerGroup_s00ce_4e10* pLast,
                                                   const uint32_t& key,
                                                   PlannerGroupLess_s00ce6170 compare)      // 0x00612db0
{
    int d = (int)(pLast - pFirst);
    while (d > 0) {
        PlannerGroup_s00ce_4e10* i = pFirst;
        const int d2 = d >> 1;
        i += d2;
        if (i->mPlanType < key) {
            pFirst = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return pFirst;
}
struct PlannerStepVectorValue_s00ce6170 : PlannerStepOps_s00ce60c0 {
    uint32_t mAllocator[2];                         // +0x0c
};
struct PlannerGroupPair_s00ce6170 {
    uint32_t                        first;
    PlannerStepVectorValue_s00ce6170 second;
};
struct PlannerGroupMap : PlannerGroupErase_s00ce60c0 {
    uint32_t                 mAllocator[2];         // +0x0c
    PlannerGroupLess_s00ce6170 mCompare;            // +0x14

    PlannerStepVector& operator[](const uint32_t& key);
    inline PlannerGroup_s00ce_4e10* insert(PlannerGroup_s00ce_4e10* it,
                                           const PlannerGroupPair_s00ce6170& value);
};
// insert(hint, value): the hint picks the side of the sorted vector the slot is searched on
inline PlannerGroup_s00ce_4e10* PlannerGroupMap::insert(
    PlannerGroup_s00ce_4e10* it, const PlannerGroupPair_s00ce6170& value)
{
    PlannerGroup_s00ce_4e10* pEnd = mpEnd;
    const uint32_t k = value.first;
    if (it != pEnd && k < it->mPlanType)
        it = LowerBoundGroup_s00ce6170(mpBegin, it, value.first, mCompare);
    else
        it = LowerBoundGroup_s00ce6170(it, pEnd, value.first, mCompare);
    if (it == pEnd || k < it->mPlanType)
        it = FUN_00ce6040(it, (PlannerGroup_s00ce_4e10*)&value);
    return it;
}

__declspec(noinline) PlannerStepVector& PlannerGroupMap::operator[](const uint32_t& key)
{
    PlannerGroup_s00ce_4e10* pEnd = mpEnd;
    PlannerGroup_s00ce_4e10* it = LowerBoundGroup_s00ce6170(mpBegin, pEnd, key, mCompare);
    if (it == pEnd || key < it->mPlanType) {
        PlannerStepVectorValue_s00ce6170 empty;
        empty.mpBegin = 0;
        empty.mpEnd = 0;
        empty.mpCapacity = 0;
        PlannerGroupPair_s00ce6170 value;
        value.first = key;
        value.second.CopyConstruct(&empty);
        it = insert(it, value);
        PlannerStepData* pSteps = value.second.mpBegin;
        value.second.DoDestroyValues(pSteps, value.second.mpEnd);
        if (pSteps && ((int32_t*)pSteps)[-1] != 0)
            operator delete[](pSteps);
        empty.DoDestroyValues(0, 0);
    }
    return *(PlannerStepVector*)&it->mpStepsBegin;
}
// ---- items of slice s00ce4e10 (vector helpers) end

// ---- items of slice s00ce6260 begin (TODO(rewrite): local stand-ins; attach planner to tribe)
// Attach a tribe planner to its tribe: the tribe takes a reference to the planner (+0x290), the planner takes
// one to the tribe (+0x74); then, unless bSkipPlans is set, fill the twelve plan groups (+0x14) with one
// step per tribe-plan configuration listed in the tribe data's property lists.
struct RefObj0_s00ce6260 { virtual void AddRef(); virtual void Release(); };                       // slots +0, +4
struct RefObj4_s00ce6260 { virtual void v0(); virtual void AddRef(); virtual void Release(); };    // slots +4, +8

struct PropertyList_s00ce6260;
struct PropertyListRef_s00ce6260 {      // AutoRefCount<PropertyList>
    PropertyList_s00ce6260* mpObject;
    operator PropertyList_s00ce6260*() const { return mpObject; }
};
struct TribeData_s00ce6260 { char pad[0xb4]; PropertyListRef_s00ce6260 mpProperties; };    // +0xb4
extern "C" TribeData_s00ce6260* __cdecl FUN_00c8ea70(unsigned id);                                 // 0x00c8ea70

struct PlanConfig_s00ce6260 {                      // cTribePlanConfiguration
    float    mF0;
    float    mF4;
    uint32_t m8;
    uint32_t mC;
};

struct PlannerStep_s00ce6260 {                     // 0x58 bytes
    uint32_t mId;                        // +0
    uint32_t m4;
    uint32_t m8;
    float    mC;
    char     pad10[8];
    uint8_t  m18;
    char     pad19[0x54 - 0x19];
    PlanConfig_s00ce6260* mpConfig;                // +0x54
};
struct PlannerStepVector_s00ce6260 {
    char         pad[4];
    PlannerStep_s00ce6260* mpEnd;                  // +4
    __forceinline void FUN_00ce5a80() { ((PlannerStepVector*)this)->FUN_00ce5a80(); }
    void FUN_00ce4f90(int n);            // 0x00ce4f90 (reserve)
};
struct PlannerGroupVector_s00ce6260 {
    __forceinline void FUN_00ce5ff0() { ((PlannerGroupVector*)this)->FUN_00ce5ff0(); }
    __forceinline void FUN_00ce60c0(int n) { ((PlannerGroupErase_s00ce60c0*)this)->resize(n); }
    __forceinline PlannerStepVector_s00ce6260* FUN_00ce6170(const void* group) { return (PlannerStepVector_s00ce6260*)&(*(PlannerGroupMap*)this)[*(const unsigned int*)group]; }
};

struct GroupEntry_s00ce6260 { uint32_t pad; uint32_t mKey; };       // 8-byte table rows
extern "C" GroupEntry_s00ce6260 g_15810f0[12];

extern "C" bool __cdecl GetPropertyAsUint32Array_00ce6260(void* pList, uint32_t id, int* count, uint32_t** out);   // 0x006a0840
extern "C" char g_1580d38[];
extern "C" char g_169b3d4;
extern "C" void __cdecl FUN_00bc8fa0(const void* p);                                       // 0x00bc8fa0 (static initializer)
struct VarListEditor_s00ce6260 { __forceinline void SetListObject(const void* source) { ((cVarListEditor*)this)->SetListObject((VarSource*)source); } };

// AutoRefCount<T>: assignment adds a reference to the new object, then releases the old one
template<typename T> struct AutoRef_s00ce6260 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRef_s00ce6260& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Tribe_s00ce6260 : RefObj0_s00ce6260 {
    char     pad[0x290 - 4];
    AutoRef_s00ce6260<RefObj4_s00ce6260> mpPlanner;   // +0x290
    char     pad294[0x550 - 0x294];
    uint32_t mSpeciesKey;                          // +0x550
    uint32_t GetSpeciesKey() const { return mSpeciesKey; }
};

struct TribePlanner_s00ce6260 : RefObj4_s00ce6260 {
    char               pad04[0xc];
    VarListEditor_s00ce6260*     mpEditor;         // +0x10
    PlannerGroupVector_s00ce6260 mGroups;          // +0x14
    char               pad18[0x74 - 0x15];
    AutoRef_s00ce6260<Tribe_s00ce6260> mpTribe;    // +0x74

    void Attach(Tribe_s00ce6260* tribe, bool bSkipPlans);
};

// @ 0x00ce6260
void TribePlanner_s00ce6260::Attach(Tribe_s00ce6260* tribe, bool bSkipPlans)
{
    tribe->mpPlanner = this;
    mpTribe = tribe;

    if (!g_169b3d4) {
        g_169b3d4 = 1;
        FUN_00bc8fa0(g_1580d38);
    }
    mpEditor->SetListObject(g_1580d38);

    if (!bSkipPlans) {
        mGroups.FUN_00ce5ff0();
        mGroups.FUN_00ce60c0(12);
        TribeData_s00ce6260* data = FUN_00c8ea70(mpTribe->GetSpeciesKey());
        for (uint32_t g = 0; g < 12; ++g) {
            const GroupEntry_s00ce6260& group = g_15810f0[g];
            uint32_t* ids;
            int count;
            if (GetPropertyAsUint32Array_00ce6260(data->mpProperties, group.mKey, &count, &ids) && count > 0) {
                PlannerStepVector_s00ce6260* steps = mGroups.FUN_00ce6170(&group);
                steps->FUN_00ce4f90(count);
                for (int i = 0; i < count; ++i) {
                    PlanConfig_s00ce6260* cfg = (PlanConfig_s00ce6260*)SP::GetTribePlanConfiguration(ids[i]);
                    if (cfg) {
                        steps->FUN_00ce5a80();
                        PlannerStep_s00ce6260* s = steps->mpEnd - 1;
                        s->mId = ids[i];
                        s->mpConfig = cfg;
                        s->m4 = 0;
                        s->m8 = cfg->mC;
                        s->mC = cfg->mF4 + cfg->mF0;
                        s->m18 = 0;
                    }
                }
            }
        }
    }
}

// ---- 0x00ce63f0: the read half of cTribePlanner::Write (0x00ce2420)
struct GO_00bc9ac0 { void Serialize_00bc9ac0(void* stream); };                // 0x00bc9ac0 the behavior tree data's Read
struct FloatVector { void DoInsertValues(float* position, unsigned int n, const float* value); };   // 0x004b0a10
struct PlannerFloatVector : cFloatVecRd_ce27a0 {
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void resize(uint32_t n)
    {
        if (n > size()) {
            const float zero = 0.0f;
            ((FloatVector*)this)->DoInsertValues(mpEnd, n - size(), &zero);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
static __forceinline void ReadUint32_s00ce63f0(ISerializer* stream, uint32_t* value)
{
    EA::IO::IStream* const source = (EA::IO::IStream*)stream->GetIO()->GetStream();
    EA::IO::ReadInt32(source, (int*)value, 1, 0);
}
// cTribePlanner seen from its serializable base, which is at +8
struct cTribePlannerSerializable_s00ce63f0 {
    void*              mpVtable;                 // planner +0x08
    uint8_t            mbPaused;                 // +0x0c
    uint8_t            mPad0d[3];
    GO_00bc9ac0*       mpBehaviorTreeData;       // +0x10
    PlannerGroupMap    mPlans;                   // +0x14
    PlannerFloatVector mWeights;                 // +0x2c
    char               mPad38[0x74 - 0x38];
    Tribe_s00ce6260*   mpTribe;                  // +0x74

    __forceinline TribePlanner_s00ce6260* GetPlanner() { return (TribePlanner_s00ce6260*)((char*)this - 8); }
    bool Write(int* pSerializer);
    bool Read(int* pSerializer);
};

// @ 0x00ce63f0
bool cTribePlannerSerializable_s00ce63f0::Read(int* pSerializer)
{
    ISerializer* const stream = (ISerializer*)pSerializer;
    mWeights.clear();

    uint32_t version;
    ReadUint32_s00ce63f0(stream, &version);
    TribePlanner_s00ce6260* const planner = GetPlanner();
    cVarListSerializer_s00ce2420 varList;
    varList.ctor(planner, &DAT_01581000, 0x1a80d26);
    const bool result = ((SP::cVarListSerializer*)&varList)->Serialize(*(SP::cIObjectDatabaseIStream*)stream);
    mpBehaviorTreeData->Serialize_00bc9ac0(stream);

    uint32_t groupCount = 0;
    ReadUint32_s00ce63f0(stream, &groupCount);
    mPlans.resize(groupCount);
    for (uint32_t i = 0; i < groupCount; ++i) {
        uint32_t planType;
        uint32_t stepCount;
        ReadUint32_s00ce63f0(stream, &planType);
        ReadUint32_s00ce63f0(stream, &stepCount);
        if (planType != 0) {
            PlannerStepVector& steps = mPlans[planType];
            steps.FUN_00ce5b30(stepCount);
            for (uint32_t j = 0; j < stepCount; ++j) {
                cVarListSerializer_s00ce2420 stepList;
                stepList.ctor(&steps.mpBegin[j], &g_01580de0, 0x1a80d26);
                ((SP::cVarListSerializer*)&stepList)->Serialize(*(SP::cIObjectDatabaseIStream*)stream);
            }
        }
    }
    mWeights.resize(12);
    planner->Attach(mpTribe, true);
    return result;
}

// ---- 0x00ce2420: the write half
// The citizens that carry out a plan step.
struct PlanWorkerRef {                              // EA::AutoRefCount<cSPCreatureCitizen>
    cCitizen* mpObject;
    ~PlanWorkerRef() { if (mpObject) ((IPlanRef*)mpObject)->Release(); }
    operator cCitizen*() const { return mpObject; }
};
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);   // 0x006782c0
};
namespace SP { void** __cdecl FUN_00c6ae70(void** first, void** last, void** out, char (__cdecl* pred)(void*)); }   // 0x00c6ae70 eastl::remove_copy_if
static __forceinline bool CanWork(cCitizen* pWorker)
{
    uint64_t u;
    return pWorker != 0
           && !((IBool11*)pWorker)->IsBusy()
           && pWorker->mByte135 != 0
           && pWorker->mByteB5e == 0
           && (u = *(const uint64_t*)&pWorker->mpAIFlags->mFlags1cc & 0x2000000ULL,
               (uint32_t)(u >> 32) == 0 && (uint32_t)u == 0);
}
struct GO_00bc9a80 { void Serialize_00bc9a80(void* stream); };  // 0x00bc9a80, defined in SPAIHelpers.cpp
// 0x00cdfe40, which _at_00cdfe40.cpp has out of line; its body is here too because the search below inlines it.
inline bool __cdecl FUN_00cdfe40(cCitizen* pWorker) { return !CanWork(pWorker); }

struct PlanWorkerVector {
    PlanWorkerRef* mpBegin;
    PlanWorkerRef* mpEnd;
    PlanWorkerRef* begin() { return mpBegin; }
    PlanWorkerRef* end() { return mpEnd; }
    static __forceinline PlanWorkerRef* copy(PlanWorkerRef* first, PlanWorkerRef* last, PlanWorkerRef* result)
    {
        return (PlanWorkerRef*)CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first,
            (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)result);
    }
    static void destroy(PlanWorkerRef* first, PlanWorkerRef* last)
    {
        for (; first < last; ++first)
            first->~PlanWorkerRef();
    }
    static __forceinline PlanWorkerRef* remove_if(PlanWorkerRef* first, PlanWorkerRef* last, bool (__cdecl* predicate)(cCitizen*))
    {
        for (; first != last; ++first) {
            if (predicate(*first))
                break;
        }
        if (first != last) {
            PlanWorkerRef* i = first;
            return (PlanWorkerRef*)SP::FUN_00c6ae70((void**)++i, (void**)last, (void**)first, (char (__cdecl*)(void*))predicate);
        }
        return first;
    }
    __forceinline PlanWorkerRef* erase(PlanWorkerRef* first, PlanWorkerRef* last)
    {
        PlanWorkerRef* const position = copy(last, mpEnd, first);
        destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
};
static __forceinline void WriteUint32_s00ce2420(EA::IO::IStream* target, uint32_t value)
{
    EA::IO::WriteUint32(target, &value, 1, 0);
}
static __forceinline void WriteUint32_s00ce2420(ISerializer* stream, uint32_t value)
{
    WriteUint32_s00ce2420((EA::IO::IStream*)stream->GetIO()->GetStream(), value);
}
struct WritablePlanStep : cTribePlanData_s00ce_2330 {
    PlanWorkerVector& Workers() { return (PlanWorkerVector&)mWorkers; }
    // Drops the workers that can no longer work, then writes the step's own fields.
    __forceinline void Write(ISerializer* stream)
    {
        PlanWorkerRef* const newEnd = PlanWorkerVector::remove_if(Workers().begin(), Workers().end(), FUN_00cdfe40);
        Workers().erase(newEnd, Workers().end());
        SP::cVarListSerializer varList(this, (SP::cDataSerializerGeneric*)&g_01580de0, 0x1a80d26);
        varList.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
    }
};

// @ 0x00ce2420
bool cTribePlannerSerializable_s00ce63f0::Write(int* pSerializer)
{
    ISerializer* const stream = (ISerializer*)pSerializer;
    WriteUint32_s00ce2420(stream, 0x9098aeb2);

    SP::cVarListSerializer varList(GetPlanner(), (SP::cDataSerializerGeneric*)&DAT_01581000, 0x1a80d26);
    const bool result = varList.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
    ((GO_00bc9a80*)mpBehaviorTreeData)->Serialize_00bc9a80(stream);

    WriteUint32_s00ce2420(stream, (uint32_t)(mPlans.mpEnd - mPlans.mpBegin));
    for (PlannerGroup* it = (PlannerGroup*)mPlans.mpBegin, *itEnd = (PlannerGroup*)mPlans.mpEnd; it != itEnd; ++it) {
        const uint32_t planType = it->mPlanType;
        const uint32_t stepCount = (uint32_t)(it->mSteps.mpEnd - it->mSteps.mpBegin);
        WriteUint32_s00ce2420(stream, planType);
        WriteUint32_s00ce2420(stream, stepCount);
        if (planType != 0) {
            for (uint32_t i = 0; i < stepCount; ++i)
                ((WritablePlanStep&)it->mSteps.mpBegin[i]).Write(stream);
        }
    }
    return result;
}
// ---- items of slice s00ce6260 end

// @ 0x0135e000
void FUN_0135e000()
{
    T t;
    t.name = "mID"; t.hash = 0x58b5360u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=(void (__cdecl*)())&WriteUint32Value; t.f[3]=(void (__cdecl*)())&ParseULong; t.f[4]=(void (__cdecl*)())&FormatInt32; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlUint32; t.off=0;
    g_01580de0 = t;
    t.name = "mState"; t.hash = 0x58b5361u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=(void (__cdecl*)())&WriteUint32Value; t.f[3]=(void (__cdecl*)())&ParseULong; t.f[4]=(void (__cdecl*)())&FormatInt32; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlUint32; t.off=0x4;
    g_01580e1c = t;
    t.name = "mFrequency"; t.hash = 0x58b5362u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=(void (__cdecl*)())&WriteUint32Value; t.f[3]=(void (__cdecl*)())&ParseULong; t.f[4]=(void (__cdecl*)())&FormatInt32; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlUint32; t.off=0x8;
    g_01580e58 = t;
    t.name = "mCheckTime"; t.hash = 0x58b5363u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=FUN_00ac88f0; t.f[3]=(void (__cdecl*)())&ParseFloat; t.f[4]=(void (__cdecl*)())&FormatFloat; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlFloat; t.off=0xc;
    g_01580e94 = t;
    t.name = "mFoodRequired"; t.hash = 0x58b5364u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=(void (__cdecl*)())&WriteUint32Value; t.f[3]=(void (__cdecl*)())&ParseLong; t.f[4]=(void (__cdecl*)())&FormatUInt32; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlInt32; t.off=0x10;
    g_01580ed0 = t;
    t.name = "mFoodAccumulated"; t.hash = 0x58b5365u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=(void (__cdecl*)())&Simulator::ReadInt32; t.f[2]=FUN_00ac88f0; t.f[3]=(void (__cdecl*)())&ParseFloat; t.f[4]=(void (__cdecl*)())&FormatFloat; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlFloat; t.off=0x14;
    g_01580f0c = t;
    t.name = "mbCheck"; t.hash = 0x58b5366u; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=FUN_00ac8750; t.f[2]=FUN_00ac8780; t.f[3]=(void (__cdecl*)())&ParseULong; t.f[4]=(void (__cdecl*)())&FormatBool8; t.f[5]=(void (__cdecl*)())&SP::AlwaysTrue; t.f[6]=(void (__cdecl*)())&Simulator::ToXmlBool; t.off=0x18;
    g_01580f48 = t;
    t.name = "mWorkers"; t.hash = 0x58b536fu; t.z0 = 0; t.z1 = 0;
    t.f[0]=(void (__cdecl*)())&Info_AddOffset; t.f[1]=fn_00ce26c0; t.f[2]=FUN_00aca730; t.f[3]=(void (__cdecl*)())&NoOp; t.f[4]=(void (__cdecl*)())&ClearBuffer; t.f[5]=(void (__cdecl*)())&Simulator::Valid_00b6f860; t.f[6]=FUN_00c6c390; t.off=0x1c;
    g_01580f84 = t;
}

// globals this file uses, with the values the game starts with
float g_zero = 0.0f;  // 0x01485378
T g_01580de0;  // 0x01580de0
T g_01580e1c;  // 0x01580e1c
T g_01580e58;  // 0x01580e58
T g_01580e94;  // 0x01580e94
T g_01580ed0;  // 0x01580ed0
T g_01580f0c;  // 0x01580f0c
T g_01580f48;  // 0x01580f48
T g_01580f84;  // 0x01580f84
extern "C" { char g_169b3d4 = 0; }  // 0x0169b3d4
String16 g_statString;  // 0x0169b39c
