// src/game/SPGonzago/SPCommunity.cpp -- migrated from slice(s) s013329c0, s00c01310, s00c011c0, s00c00b00, s00c015e0, s00bffad0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommunity.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1469ca8[] = "CVG_PlayerCityAttacked";  // 0x01469ca8  (s00c011c0's constructor installs g_1469cc0/g_1469cd8 next to it)
char gEmptyBubbleVarList[0xf0];
char gLanePayloadVarList[0xb8];
extern "C" const char kEastlAllocFile[];  // 0x013ebb38, Swarm/GlobalConstants.cpp

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cLaneInfo.h"
#include "cSPVector3.h"
#include "SP/cActionCircle.h"
#include "SPGonzago/ActionCircleStandIns.h"
#include "SP/cCity.h"
#include "SP/cCommunity.h"
#include "SP/cEmptyBubble.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include <stdlib.h>
#include <new>
#include "SP/cSPTimer.h"
#include <intrin.h>
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/cISPEditorNameProvider.h"
#include <intrin.h>   // _ReadWriteBarrier (scheduling barrier, emits no code)
#include <float.h>
#include "SP/GameMode.h"
#include "SP/EditorBaseHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
#include "SP/PropertyHelpers.h"
#include "SP/cGameTimeManager.h"
#include "SP/cPlayerViews.h"
#include "SP/cTerrainEditor.h"
#include "EA/IO/StreamAdapter.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cEditorModelParser.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/HierGridHelpers.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct WString_00694c80;
void F_01397890_12_2(char const *, void *);  // 0x00694c80
struct VObj;
extern "C" void* FUN_00ac86d0(VObj*) throw(...);  // 0x00ac86d0
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool Read_00b02540(Simulator::ISerializerReadStream*, void*); }  // 0x00b02540
void NoOp();  // 0x00c2e4e0
bool __fastcall FUN_00c004c0(void*, void*, int);  // 0x00c004c0
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
void operator delete[](void*);  // 0x00f47380
struct InfoRec_s00be_6f90;
struct InfoRecVec {  // defined in SPGonzago/SPCity.cpp
    void Insert(InfoRec_s00be_6f90*, InfoRec_s00be_6f90*);  // 0x00be7aa0
};
namespace SP {
struct cActionCircle_s00af_d1c0 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void SetRingSlots(float, float, int);  // 0x00afd6d0
}; }
extern "C" int __fastcall FUN_00af9cf0(char* self, int edx_unused, int center, float radius, int facing, float altitude);  // 0x00af9cf0, cActionCircle::Init
namespace port_00bcdd00 {
struct Vec3_s00bcdd00;
struct Creature_s00bcdd00 {  // defined in SPGonzago/SPBuildings.cpp
    void GetLookTarget(Vec3_s00bcdd00* pTarget, float* pfRadius);  // 0x00bcdd00
}; }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
struct InfoRec {   // defined in SPGonzago/SPCity.cpp
    InfoRec(const InfoRec& o) throw();   // 0x00be0d70
};
InfoRec* CopyInfoRecsFwd(InfoRec*, InfoRec*, InfoRec*) throw(...);  // 0x00be0e80
struct Rec20;
extern "C" Rec20* copy_Rec20(Rec20 const*, Rec20 const*, Rec20*) throw(...);  // 0x00951bf0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cIConfigManager; }
namespace SP { ::SP::cIConfigManager* ConfigManager(); }  // 0x0067dd30
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)
uint32_t gTierThresholds[8];            // lazily loaded from the property file; seven entries used
// EA::IO::WriteUint32 (0x0093aa70) is declared in "EA/IO/StreamAdapter.h" above.

// ---- items of slice s00bffad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef bool     (__thiscall *FnBool)(void*);
typedef void     (__thiscall *FnVoid_Rel)(void*);
typedef void* (__thiscall *FnVp)(void*);
typedef bool  (__thiscall *FnBool2)(void*, uint32_t, void**);
typedef bool  (__thiscall *FnGetProps)(void*, uint32_t, int, void**);
struct cProperty {
    uint8_t  mPad0[0xc];                // +0 is the vtable pointer
    uint16_t mFlags;                    // 0x10
    uint16_t mType;                     // 0x12
    virtual int AddRef();
    virtual int Release();              // vtable slot 1 (+4)
};
template <class T>
struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    void Reset() { if (mp) { T* p = mp; mp = 0; p->Release(); } }
    void** AsPPTypeParam() { Reset(); return (void**)&mp; }
    ~AutoRef() { if (mp) mp->Release(); }
};
struct CommunityStreamHolder {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
    virtual void* GetStream(); // +0x18
};
struct CommunityOutputStream {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
    virtual CommunityStreamHolder* GetStreamHolder(); // +0x20
};
struct Elem20 {
    float f0, f1, f2, f3, f4, f5, f6;
    uint32_t u;
};
// ---- items of slice s00bffad0 end

// ---- items of slice s00c015e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Zone {
    uint32_t pad[0x258 / 4];
    float rMin;     // +0x258
    float rMax;     // +0x25c
};
struct IRefCounted {                  // vtable: +0x00 v0, +0x04 Release
    virtual void v0();
    virtual void Release();
};
struct IntIdxVec {                    // eastl::vector<unsigned int>
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
};
struct SpatialRefVec {                // vector<AutoRefCount<cSpatialObject>>
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
};
struct LogReporterRefVec {            // vector<AutoRefCount<ILogReporter>>
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void erase(void* first, void* last);                        // 0x00e25bd0
};
struct ILaneObjectX_s00c014c0;
struct ILaneObject {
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
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
    virtual Zone* GetZone();                                   // slot 27 (+0x6c)
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
    virtual void v32();                                        // slot 32 (+0x80)
    virtual void v33();
    virtual void v34();                                        // slot 34 (+0x88)

    uint32_t pad04[(0x2c - 0x04) / 4];                         // +0x04
    IRefCounted* mpAt2c;                                       // +0x2c
    uint32_t pad30[(0x50 - 0x30) / 4];                         // +0x30
    float mInnerRadius;                                        // +0x50  zone rMin
    float mOuterRadius;                                        // +0x54  zone rMax
    uint32_t pad58[(0x6c - 0x58) / 4];                         // +0x58
    uint8_t mZoneValid;                                        // +0x6c
    uint32_t pad70[(0xd0 - 0x70) / 4];                         // +0x70
    SpatialRefVec mObjects;                                    // +0xd0
    uint32_t padDc[(0xe4 - 0xdc) / 4];                         // +0xdc
    LogReporterRefVec mReporters;                              // +0xe4
    uint32_t padF0[(0x11c - 0xf0) / 4];                        // +0xf0
    IRefCounted* mpAt11c;                                      // +0x11c

    void UpdateZone(bool force);                               // 0x00c01e20
    void ClearLanes();                                         // 0x00c01e80
};
struct ISerializableObject {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
    virtual bool Close();                                      // slot 7 (+0x1c)
    virtual IStreamHolder* Open();                             // slot 8 (+0x20)
};
struct cEmptyBubble {
    float mX, mY, mZ, mW;
    uint32_t mFlags;
};
struct EmptyBubbleVec {
    cEmptyBubble* mpBegin;
    cEmptyBubble* mpEnd;
    cEmptyBubble* mpCap;
    void Reserve(int n);                                              // 0x00c00fb0
    void DoInsertValue(cEmptyBubble* pos, const cEmptyBubble* value); // 0x00bde910
};
struct LanePayload;
struct LaneRec {
    cSPVector3 mPos;              // +0x00
    cSPVector3 mDir;              // +0x0c
    float mRadius;             // +0x18
    int   mIndex;              // +0x1c
};
struct AllocBlockHeader {
    uint32_t mRefCount;
};
struct LanePayload {
    Vector3          mPos;        // +0x00  written by the serializer
    IRefCounted*  mpData;      // +0x0c
    uint32_t      mPad10[2];   // +0x10
    uint32_t      mPad18[2];   // +0x18
};
struct LaneRecVec {
    LaneRec* mpBegin;
    LaneRec* mpEnd;
    LaneRec* mpCap;
    uint32_t mAllocator[2];

    __forceinline LaneRecVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __forceinline ~LaneRecVec() { if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    LaneRec* end() const { return mpEnd; }
    __forceinline LaneRec& back() { return *(mpEnd - 1); }
    __forceinline LaneRec& operator[](int i) { return mpBegin[i]; }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline LaneRec& push_back()
    {
        if (mpEnd < mpCap) {
            ++mpEnd;
        } else {
            LaneRec blank;   // retail inserts it without initialising it
            DoInsertPoint(mpEnd, &blank);
        }
        return *(mpEnd - 1);
    }
    __declspec(noinline) void ReservePoints(unsigned int n);      // 0x00c00f20
    void ReserveNodes(int n);                                     // 0x00c01ef0
    void DoInsertPoint(LaneRec* pos, const LaneRec* value);       // 0x00c01060
    void DoDestroy(LaneRec* first, LaneRec* last);                // 0x00bdc770
};
struct cCityWalls_s00be_b6d0 {  // defined in SPGonzago/SPCity.cpp
    unsigned int PointInsideWall(const Vector3& point);      // 0x00bec0f0
};
struct LaneLinkVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t mAllocator[2];

    __forceinline LaneLinkVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __forceinline ~LaneLinkVector() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
    __forceinline void push_back(const uint32_t value)
    {
        if (mpEnd < mpCap)
            new (mpEnd++) uint32_t(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
};
// SP::cLaneInfo: a point of the lane graph and the indices of the points it is linked to.
struct LaneNode {
    cSPVector3 mPosition;                                      // +0x00
    LaneLinkVector mLinks;                                     // +0x0c
    __forceinline LaneNode() {}
};
struct LaneNodeVector {
    LaneNode* mpBegin;
    LaneNode* mpEnd;
    LaneNode* mpCap;

    __forceinline LaneNode* erase(LaneNode* first, LaneNode* last)
    {
        LaneNode* const newEnd = (LaneNode*)CopyInfoRecsFwd((InfoRec*)last, (InfoRec*)mpEnd, (InfoRec*)first);
        ((LaneRecVec*)this)->DoDestroy((LaneRec*)newEnd, (LaneRec*)mpEnd);
        mpEnd -= last - first;
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back()
    {
        if (mpEnd < mpCap)
            new (mpEnd++) LaneNode();
        else
            ((InfoRecVec*)this)->Insert((InfoRec_s00be_6f90*)mpEnd, (InfoRec_s00be_6f90*)&(const LaneNode&)LaneNode());
    }
    __forceinline LaneNode& back() { return *(mpEnd - 1); }
    __forceinline LaneNode& operator[](int i) { return mpBegin[i]; }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct ILaneSource {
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
    virtual const cSPVector3& GetPosition();                 // slot 11 (+0x2c)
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
    virtual cSPVector3 GetFacing();                          // slot 23 (+0x5c)
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                               // slot 29 (+0x74)
};
struct LaneSourceVector {
    ILaneSource** mpBegin;
    ILaneSource** mpEnd;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct cCityHall;
struct cCity {
    cCityHall* GetCityHall();                                  // 0x00bd9b40
};
// SP::cActionCircle on the stack, with the constructor and destructor under the names they are defined with.
struct LaneCircle : SP::cActionCircle_s00af_ab70 {
    uint32_t mData[sizeof(SP::cActionCircle) / 4];
    __forceinline LaneCircle() { ((SP::cActionCircle*)this)->SP::cActionCircle::cActionCircle(); }
    __forceinline void Init(const Vector3& center, float radius, const Vector3& facing, float altitude)
    { ((void (__thiscall*)(void*, const Vector3*, float, const Vector3*, float))&FUN_00af9cf0)(this, &center, radius, &facing, altitude); }
    __forceinline void SetRingSlots(float slotRadius, float spacing, int count)
    { ((SP::cActionCircle_s00af_d1c0*)this)->SetRingSlots(slotRadius, spacing, count); }
    __forceinline const cSPVector3& GetSlotPosition(int i) { return ((SP::cActionCircle*)this)->mSlots[i].mPos; }
};
// A straight path an agent is about to walk, and the steering constraints found along it (0x00b4c730 builds one per agent).
struct SteerNode {
    int      mType;                                            // +0x00 (4: circle around a town wall)
    int      mField04;                                         // +0x04
    cSPVector3  mPosition;                                        // +0x08
    float    mWeight;                                          // +0x14
    uint32_t mPad18[5];
};
struct SteerVec {
    SteerNode* mpBegin;
    SteerNode* mpEnd;
    SteerNode* mpCap;
    void push_back();                                          // 0x00b48e00
};
__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
__forceinline float DistanceBetween(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}
__forceinline void Normalize(cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}
__forceinline cSPVector3 Normalized(cSPVector3 v) { Normalize(v); return v; }
__forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct SteerAgent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual float v70();                                       // +0x70
};
struct SteerPath {
    cSPVector3     mStart;                                        // +0x00
    uint32_t    mPad0c[5];
    cSPVector3     mEnd;                                          // +0x20
    uint32_t    mPad2c[21];
    SteerAgent* mpAgent;                                       // +0x80
    SteerVec    mNodes;                                        // +0x84
};
struct cCommunity {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual void* Cast(uint32_t typeId);                       // slot 3  (+0x0c)
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
virtual void v20();
virtual void v21();
    virtual cSPVector3 GetPosition();                          // slot 22 (+0x58)
virtual void v23();
virtual void v24();
virtual void v25();
    virtual const LaneSourceVector& GetBuildings();            // slot 26 (+0x68)
    virtual cCityWalls_s00be_b6d0* GetWalls();                 // slot 27 (+0x6c)

    uint32_t pad04[(0x50 - 0x04) / 4];
    float mInnerWallRadius;                                    // +0x50
    float mOuterWallRadius;                                    // +0x54
    uint32_t pad58[(0x6c - 0x58) / 4];
    bool mbNeedsNavigationUpdate;                              // +0x6c
    uint32_t pad70[(0x84 - 0x70) / 4];
    LaneNodeVector mLanes;                                     // +0x84

    float DistanceTo(const cSPVector3& point);                   // inlined
    bool OuterWallIntersects(const cSPVector3& start, const cSPVector3& end, float* outT);   // inlined
    void FUN_00c01350(SteerPath& path);                        // 0x00c01350

    void UpdateLanes();                                        // 0x00c01f90
};
// ---- items of slice s00c015e0 end

// ---- items of slice s00c00b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_Milli = 0.001f;   // 0x013f9428  0.001f (ticks -> seconds)
static const float g_Sixty = 60.0f;   // 0x013ebc4c  60.0f
static const float g_One = 1.0f;     // 0x01485720  1.0f
extern "C" char vtbl_UI_BehaviorMessage[];  // 0x013eb90c  vtbl_UI::BehaviorMessage (symbols/vtable_names.txt)
extern "C" char vtbl_SlotMessage[];  // 0x013eb844
typedef unsigned int u32;
typedef unsigned __int64 u64;
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
extern "C" void* GetSpaceCombatTuning() throw(...);                     // 0x01029940
extern "C" void* GetSystemAT() throw(...);                           // 0x00a206f0
// 0x0040cf10 SP::GetFloatProperty is declared in "SP/PropertyHelpers.h".
struct Vec4 {
    float x, y, z, w;
    Vec4(float fx, float fy, float fz, float fw) { x = fx; y = fy; z = fz; w = fw; }
};
extern "C" void* CivModeStrategy() throw(...);                                // 0x00cf74c0 cCivModeStrategy::Get()
void  FUN_00cf9040();                                // 0x00cf9040, thiscall warning on the strategy
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }   // 0x00ae09b0, _at_00ae0000.cpp
// Real spellings of the callees below (each defined in its own file):
struct CamInfo { CamInfo* initDefault(void*); };                              // 0x00ad7a30, _at_00ad79d0.cpp
struct CActTarget_s00ad_7ad0 { void Dtor(); };                                // 0x00ad7ad0, SmallFunctions.cpp
struct cTriggerMgr { int PostTrigger(int, int, int, unsigned int*, int, int); }; // 0x00ae0930, SPSimulatorSerialization.cpp
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };                   // 0x00b8dab0, SmallFunctions.cpp
struct cCity_s00bd_9b40 { cCityHall* GetCityHall(); };                        // 0x00bd9b40, SmallFunctions.cpp
// SP::cGameTimeManager::GetTimeAtStartOfFrame (0x00b316c0), cHashTableD::Contains (0x00c772c0),
// SP::cPlayer_s00c7_7380::HasFlagOrInsert (0x00c77bf0) and SP::cTerrainEditor::GetCurrentTerrainSphere
// (0x00f67d90) are declared in the headers included above.
#define VTABLE(obj)         (*(void***)(obj))
#define VSLOT(obj, off)     (VTABLE(obj)[(off) / 4])
struct SlotMessage {
    void** vtbl;                    // +0x00
    u32    mRefCount;               // +0x04
    void*  mpObject;                // +0x08
    u32    m0c;                     // +0x0c
    u32    m10;                     // +0x10
    u32    m14;                     // +0x14
    u32    m18;                     // +0x18
    u32    m1c;                     // +0x1c
    u32    m20;                     // +0x20
    u32    m24;                     // +0x24
    u32    m28;                     // +0x28
    u32    m2c;                     // +0x2c
    u32    mKind;                   // +0x30
    u32    m34;                     // +0x34
    u32    m38;                     // +0x38
    u32    m3c;                     // +0x3c
    void Destruct();                // 0x00421cf0
};
namespace SP {
struct cSPTimer_s00c0_0b00 {
    unsigned char mData[0x20];
};
}
namespace SP {
struct Marker {
    float v[3];
};
}
namespace SP {
class cCommunity_s00c0_0b00 {
 public:
    enum eAttackTrackingType {
        kMilitaryAttack = 0,
        kCulturalAttack = 1,
        kDiplomaticAttack = 2,
        kAttackTypeCount = 3,
    };
    enum eCommunityMessages {
        kUnderAttack = 51027995,             // 0x030aa01b
    };

    void NotifyAttack(eAttackTrackingType, unsigned int);  // 0x00c00b00 (SP::cCommunity::NotifyAttack)

    unsigned char mPad0[0x98];
    u64   mLastAttack[3];                    // 0x98
    cSPTimer_s00c0_0b00 mPlayerWarningTimer;            // 0xb0
};
}
using SP::cCommunity_s00c0_0b00;
// ---- items of slice s00c00b00 end

// ---- items of slice s00c011c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13ef63c[];
extern "C" char g_1469cc0[];
extern "C" char g_1469cd8[];
extern "C" char g_1469ce8[];
extern wchar_t gEmptyString16[];
extern "C" char g_1667bae[];
#pragma pack(push, 4)
#pragma pack(pop)
struct cGameData {
    void* mpVtbl0;                                           // +0x000
    void* mpVtbl1;                                           // +0x004
    unsigned char mRaw008[0x34 - 0x08];                      // +0x008..+0x033
    cGameData();                                             // 0x00b18660
};
struct cISPEditorNameProvider {
    void* mpVtbl;                                            // +0x034
};
struct cVector {
    void*          mpBegin;                                  // +0x00
    void*          mpEnd;                                    // +0x04
    void*          mpCapacity;                               // +0x08
    unsigned char  mAllocator[8];                            // +0x0c
};
struct cStr16 {
    void*          mpBegin;                                  // +0x00
    void*          mpEnd;                                    // +0x04
    void*          mpCapacity;                               // +0x08
    unsigned char  mAllocator[4];                            // +0x0c
};
struct cTimer {
    unsigned char mRaw[0x20];
    void Construct();
};
struct cCommunity_s00c0_11c0 : cGameData, cISPEditorNameProvider {
    int            mCommunitySize;                           // +0x038
    cVector        mStructureLines;                          // +0x03c
    float          mInnerWallRadius;                         // +0x050
    float          mOuterWallRadius;                         // +0x054
    cVector        mGateInfo;                                // +0x058
    bool           mbNeedsNavigationUpdate;                  // +0x06c
    unsigned char  mPad06d[3];                               // +0x06d
    cVector        mAssemblyBubbles;                         // +0x070
    cVector        mLanes;                                   // +0x084
    unsigned __int64 mLastAttack[3];                         // +0x098
    cTimer         mPlayerWarningTimer;                      // +0x0b0
    cVector        mStructures;                              // +0x0d0
    cVector        mInhabitants;                             // +0x0e4
    cStr16         mName;                                    // +0x0f8
    cStr16         mDescription;                             // +0x108
    unsigned int   mGODPoliticalID;                          // +0x118
    void*          mpLeader;                                 // +0x11c

    cCommunity_s00c0_11c0();
};
// ---- items of slice s00c011c0 end

// ---- items of slice s00c01310 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem20_s00c0_1310 { char mBytes[20]; };
struct Vec20 {
    char mPad00[0x70];
    Elem20_s00c0_1310* mpBegin; // +0x70
    Elem20_s00c0_1310* mpEnd;   // +0x74
    void FUN_00c01310();
};
// ---- items of slice s00c01310 end

// ---- items of slice s00c014c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00c014c0 { float x, y, z; };
struct Vec4_s00c014c0 { float x, y, z, r; };
struct cSphereObj_s00c014c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_s00c014c0* GetPosition();   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetRadius();                     // +0x74
};
struct SphereList_s00c014c0 { cSphereObj_s00c014c0** mpBegin; cSphereObj_s00c014c0** mpEnd; };
struct cPlanetModel_s00c014c0 {
    Vec3_s00c014c0* DirectionToSurfacePosition(Vec3_s00c014c0* out, const Vec3_s00c014c0* dir);   // 0x00b815a0 (ret 8)
};
extern "C" cPlanetModel_s00c014c0* __cdecl FUN_00b3d350();                    // 0x00b3d350 SP::PlanetModel()
extern "C" const float g_13eeda0;                                            // 0x013eeda0 radius limit

struct Quad16; extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* result) throw(...);
__forceinline Quad16* CopyRunInfo(const Quad16* first, const Quad16* last, Quad16* result) { return copy_705250(first, last, result); }
namespace rw { namespace math { namespace vpu { class Vector4; } } }
struct Vector4Array {  // defined in SPGonzago/_at_00c60000.cpp
    void insert(rw::math::vpu::Vector4* dest, const rw::math::vpu::Vector4* value);
};
struct Vec4Array_s00c014c0 {
    Vec4_s00c014c0* mpBegin;      // +0x3c of the owner
    Vec4_s00c014c0* mpEnd;        // +0x40
    Vec4_s00c014c0* mpCap;        // +0x44
    void Reserve(unsigned int n);               // 0x00c00e90 (ret 4)
    void insert(Vec4_s00c014c0* pos, const Vec4_s00c014c0* v)    // 0x00c67440 (ret 8)
    { ((Vector4Array*)this)->insert((rw::math::vpu::Vector4*)pos, (const rw::math::vpu::Vector4*)v); }
    void clear()
    {
        Vec4_s00c014c0* const first = mpBegin;
        Vec4_s00c014c0* const last = mpEnd;
        CopyRunInfo((const Quad16*)last, (const Quad16*)last, (Quad16*)first);
        mpEnd += -(last - first);
    }
    void push_back()
    {
        if (mpEnd < mpCap) {
            mpEnd += 1;
        } else {
            Vec4_s00c014c0 junk;
            insert(mpEnd, &junk);
        }
    }
};
struct ILaneObjectX_s00c014c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual SphereList_s00c014c0* GetSpheres();    // +0x68
    char pad[0x3c - 4];
    Vec4Array_s00c014c0 mObstacles;               // +0x3c
    char pad2[0x6c - 0x48];
    char mbDirty;                                 // +0x6c
    void RebuildObstacles();
};
// ---- items of slice s00c014c0 end

// ---- items of slice s013329c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_29c0; 
}
typedef eastl::string8_s0133_29c0 string8_s0133_29c0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializer*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_29c0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializer* pStream, void* pData) throw(...);
}
struct IRefLite;  // defined in SPMissionManagerBase.cpp
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p);  // 0x00b6f550
}
namespace Simulator {
bool Read_00c01ce0(ISerializerReadStream* pStream, void* pData);      // 0x00c01ce0
}
namespace Simulator {
bool Write_00c006a0(ISerializer* pStream, void* pData);    // 0x00c006a0
}
namespace Simulator {
bool Validate_00c00740();                                             // 0x00c00740
}
namespace Simulator {
bool ToXml_00c51440(void* pData, const char* pName, int depth);       // 0x00c51440
}
namespace Simulator {
bool Read_00c024f0(ISerializerReadStream* pStream, void* pData);      // 0x00c024f0
}
namespace Simulator {
bool Write_00c00780(ISerializer* pStream, void* pData);    // 0x00c00780
}
namespace Simulator {
bool Validate_00c00810();                                             // 0x00c00810
}
namespace Simulator {
bool ToXml_00f29650(void* pData, const char* pName, int depth);       // 0x00f29650
}
namespace Simulator {
extern "C" bool FUN_00ac87c0(ISerializerReadStream* pStream, void* pData) throw(...);      // 0x00ac87c0
}
namespace Simulator {
extern "C" bool FUN_00ac87f0(ISerializer* pStream, void* pData) throw(...);    // 0x00ac87f0
}
namespace Simulator {
extern "C" void AssignVariantString8(char* pBuffer, void* pData) throw(...);                  // 0x00694c10
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
AttrSlot cCommunity_sAttributes[6];
}
namespace Simulator {
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x00c00590
int __fastcall FUN_00c00590(void* ecx_this, void* edx)
{
    int* v = (int*)((FnVp)VT(ecx_this, 0x70))(ecx_this);
    return (v[1] - v[0]) >> 2;
}

// @ 0x00c005b0
void __fastcall FUN_00c005b0(void* ecx_this, void* edx, void* stream)
{
    CommunityStreamHolder* __restrict holder =
        static_cast<CommunityOutputStream*>(stream)->GetStreamHolder();
    uint32_t tag = 0x17f243b;
    void* io = holder->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)io, &tag, 1, 0);

    void* p = *(void**)((char*)ecx_this + 0x11c);
    if (p != 0 && ((FnBool)VT(p, 0x2c))(p)) {
        p = *(void**)((char*)ecx_this + 0x11c);
        if (p != 0) {
            *(void**)((char*)ecx_this + 0x11c) = 0;
            ((FnVoid_Rel)VT(p, 4))(p);
        }
    }

    SP::cVarListSerializer ser(ecx_this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cCommunity_sAttributes),
        SP::cVarListSerializer::kSignature);
    ser.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
}

// @ 0x00c00850
Elem20* FUN_00c00850(Elem20* first, Elem20* last, Elem20* dst)
{
    if (first != last) {
        float* d = &dst->f5;
        const float* s = &first->f5;
        for (; first != last; ++first, s += 8, ++dst, d += 8) {
            if (dst) {
                dst->f0 = first->f0;
                d[-4] = s[-4];
                d[-3] = s[-3];
                d[-2] = s[-2];
                d[-1] = s[-1];
                d[0] = s[0];
                d[1] = s[1];
                ((uint32_t*)d)[2] = ((const uint32_t*)s)[2];
            }
        }
    }
    return dst;
}

// @ 0x00c008c0
void FUN_00c008c0(uint32_t* out)
{    if (out[0] != 0) {
        return;
    }
    AutoRef<cProperty> prop;
    void* pm = SP::PropertyManager();
    if (((FnGetProps)VT(pm, 0x2c))(pm, 0x16d4dff8, 0, prop.AsPPTypeParam())) {
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e43, &val) &&
                ((cProperty*)val)->mType == 9)
                out[0] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e44, &val) &&
                ((cProperty*)val)->mType == 9)
                out[1] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e45, &val) &&
                ((cProperty*)val)->mType == 9)
                out[2] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e46, &val) &&
                ((cProperty*)val)->mType == 9)
                out[3] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e47, &val) &&
                ((cProperty*)val)->mType == 9)
                out[4] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e48, &val) &&
                ((cProperty*)val)->mType == 9)
                out[5] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
        if (!prop.mp) return;
        {
            void* val;
            if (((FnBool2)VT(prop.mp, 0x24))(prop.mp, 0x1905e49, &val) &&
                ((cProperty*)val)->mType == 9)
                out[6] = *((EA::Variant*)(const uint32_t*)((cProperty*)val))->GetInt();
        }
    }
}

// @ 0x00c00aa0
int FUN_00c00aa0(int value)
{
    FUN_00c008c0(gTierThresholds);
    for (int i = 0; i < 7; ++i) {
        if (value <= (int)gTierThresholds[i]) {
            return i;
        }
    }
    return 0;
}

// @ 0x00c00ad0
extern "C" uint32_t FUN_00c00ad0(int index) throw(...)
{
    if (index < 8) {
        FUN_00c008c0(gTierThresholds);
        return gTierThresholds[index];
    }
    return 0;
}

// @ 0x00c00b00
void SP::cCommunity_s00c0_0b00::NotifyAttack(eAttackTrackingType type, unsigned int attackerId)
{
    unsigned char* const self = (unsigned char*)this;

    // The slot message and the later city-hall marker share one stack slot in retail.
    union Scratch {
        SlotMessage msg;
        SP::Marker marker;
    };
    Scratch scratch;

    bool isCivilizationMode = SP::GetCurrentGameMode() == SP::kTribeMode;
    bool isSpaceMode        = SP::GetCurrentGameMode() == SP::kCivMode;

    if (isCivilizationMode ||
        !((bool (__thiscall*)(void*, int))(bool (__cdecl*)())&FUN_00c004c0)(self, (int)type)) {
        scratch.msg.mKind = 0;
        scratch.msg.vtbl = (void**)vtbl_UI_BehaviorMessage;
        _InterlockedExchange((long*)&scratch.msg.mRefCount, 0);
        scratch.msg.vtbl = (void**)vtbl_SlotMessage;
        scratch.msg.m38 = 0;
        scratch.msg.mKind = kUnderAttack;
        scratch.msg.mpObject = self;
        scratch.msg.m10 = 0xffff0000;
        scratch.msg.m18 = (u32)type;
        scratch.msg.m20 = attackerId;

        void* server = EA::Messaging::GetServer();
        ((void (__thiscall*)(void*, u32, void*, int))VSLOT(server, 0x14))
            (server, scratch.msg.mKind, &scratch.msg, 0);
        scratch.msg.Destruct();
    }

    mLastAttack[type] = SP::GameTimeManager()->GetTimeAtStartOfFrame();

    if (type != kDiplomaticAttack && isSpaceMode) {
        int playerCiv = (int)SP::NounManager()->GetPlayerPoliticalID();
        if (((int (__thiscall*)(void*))VSLOT(self, 0x4c))(self) == playerCiv) {
            if (((SP::cSPTimer*)&mPlayerWarningTimer)->GetElapsedTime() > 15000) {
                SP::cCivilization* attacker = SP::NounManager()->GetCivilizationById(attackerId);
                if (attacker == 0) {
                    attacker = SP::NounManager()->GetPlayerCivilization();
                }

                float communityPos[3];
                ((void (__thiscall*)(void*, float*))VSLOT(self, 0x5c))(self, communityPos);

                void* nameProvider = self + 0x34;
                const wchar_t* name = ((const wchar_t* (__thiscall*)(void*))
                                       VSLOT(nameProvider, 0x04))(nameProvider);
                u32 nameHash = EA::Hash::FNV1_String16(name, 0x811c9dc5u, 1);

                void* iface = ((void* (__thiscall*)(void*, u32))VSLOT(self, 0x0c))
                    (self, 0xee9b2232u);

                ((void (__thiscall*)(void*, void*, u32, u32, const float*,
                                     const Vec4&, int, u32))FUN_00cf9040)
                    (CivModeStrategy(), iface, 0x38320b95u, 0xaa9a8ed7u, communityPos,
                     Vec4(*(float*)((unsigned char*)attacker + 0xc4),
                          *(float*)((unsigned char*)attacker + 0xc8),
                          *(float*)((unsigned char*)attacker + 0xcc),
                          g_One),
                     0, nameHash);
                RecordEvent2(0xb3f166fdu, 0x387cfa0u);

                void* cfg = SP::ConfigManager();
                if (((int (__thiscall*)(void*, u32))VSLOT(cfg, 0x30))(cfg, 0x4ea96cbu) != 0) {
                    void* terrain = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
                    if (!((cHashTableD*)terrain)->Contains(0x5b86eb6u)) {
                        ((SP::cPlayer_s00c7_7380*)terrain)->HasFlagOrInsert(0x5b86eb6u);

                        void* cityHall = ((cCity_s00bd_9b40*)FUN_00ac86d0((VObj*)self))->GetCityHall();
                        unsigned char* markerPos = cityHall
                            ? (unsigned char*)cityHall + 0x34 : 0;

                        ((CamInfo*)&scratch.marker)->initDefault(markerPos);

                        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())
                            ->PostAction((int)0x48ecbb8au, (int)&scratch.marker, 0);

                        ((cTriggerMgr*)SP::TribeRelationshipManager())
                            ->PostTrigger((int)(u32)g_1469ca8, 1, 0, 0, 0, 0);

                        ((CActTarget_s00ad_7ad0*)&scratch.marker)->Dtor();
                    }
                }
            }
            ((SP::cSPTimer*)&mPlayerWarningTimer)->Restart();
        }
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        void* record = SP::GetActivePlanetRecord();
        if (((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() == 5) {
            float now = (float)SP::GameTimeManager()->GetTimeAtStartOfFrame() * g_Milli;
            float* field = (float*)((unsigned char*)record + 0x12c);

            if (*field == 0.0f) {
                *field = now;
                void* audio = GetSystemAT();
                u32 value = audio
                    ? ((u32 (__thiscall*)(void*))VSLOT(audio, 0x20))(audio) : 0;
                RecordEvent2(0xe00c599au, value);
            } else if (*field < 0.0f) {
                float limit = g_Sixty;
                void* tuning = GetSpaceCombatTuning();
                void** sub = (void**)((unsigned char*)tuning + 8);
                SP::GetFloatProperty((const SP::cPropertyList*)*sub, 0x5c2cbea, limit);
                if (*field + now > limit) {
                    *field = now;
                    RecordEvent2(0xe00c599au, GetRecorderState());
                }
            }
        }
    }
}

// @ 0x00c00f20
void LaneRecVec::ReservePoints(unsigned int n)
{
    if (n > (unsigned int)(mpCap - mpBegin)) {
        LaneRec* const newBegin = n ? (LaneRec*)operator new[](n * sizeof(LaneRec), "Simulator", 0, 0, kEastlAllocFile, 209) : 0;
        FUN_00c00850((Elem20*)mpBegin, (Elem20*)mpEnd, (Elem20*)newBegin);
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        const unsigned int count = mpEnd - mpBegin;
        mpBegin = newBegin;
        mpEnd = newBegin + count;
        mpCap = newBegin + n;
    }
}

// @ 0x00c01060
void LaneRecVec::DoInsertPoint(LaneRec* pos, const LaneRec* value)
{
    if (mpEnd != mpCap) {
        // in place: keep the value valid when it points into the shifted range
        const LaneRec* v = value;
        if (v >= pos && v < mpEnd)
            ++v;
        if (mpEnd != 0) {
            // copy-construct the last element past the end, then shift down
            LaneRec* last = mpEnd;
            last->mPos.x = last[-1].mPos.x;
            last->mPos.y = last[-1].mPos.y;
            last->mPos.z = last[-1].mPos.z;
            last->mDir.x = last[-1].mDir.x;
            last->mDir.y = last[-1].mDir.y;
            last->mDir.z = last[-1].mDir.z;
            last->mRadius = last[-1].mRadius;
            _ReadWriteBarrier();
            last->mIndex = last[-1].mIndex;
        }
        // move the tail one slot up, back to front
        LaneRec* d = mpEnd;
        for (LaneRec* s = mpEnd - 1; s != pos; ) {
            --s;
            --d;
            *d = *s;
        }
        *pos = *v;
        ++mpEnd;
        return;
    }

    {
        // grow: capacity = count ? count * 2 : 1, copy prefix, the new element
        // and the suffix into the new block, then release the old one
        unsigned int count = (unsigned int)(mpEnd - mpBegin);
        unsigned int newCount = count > 0 ? count * 2 : 1;
        LaneRec* newBegin;
        if (newCount != 0)
            newBegin = (LaneRec*)operator new[](newCount * 0x20, "Simulator", 0, 0,
                                            kEastlAllocFile, 209);
        else
            newBegin = 0;
        LaneRec* mid = (LaneRec*)FUN_00c00850((Elem20*)mpBegin, (Elem20*)pos, (Elem20*)newBegin);
        if (mid != 0) {
            // construct the new element member by member (the copy helper is inlined)
            mid->mPos.x = value->mPos.x;
            mid->mPos.y = value->mPos.y;
            mid->mPos.z = value->mPos.z;
            mid->mDir.x = value->mDir.x;
            mid->mDir.y = value->mDir.y;
            mid->mDir.z = value->mDir.z;
            mid->mRadius = value->mRadius;
            mid->mIndex = value->mIndex;
        }
        LaneRec* newEnd = (LaneRec*)FUN_00c00850((Elem20*)pos, (Elem20*)end(), (Elem20*)(mid + 1));
        if (mpBegin != 0 && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = newBegin;
        mpCap = newBegin + newCount;
        mpEnd = newEnd;
    }
}

// @ 0x00c011c0
cCommunity_s00c0_11c0::cCommunity_s00c0_11c0()
{
    // The interface sub-object's base vftable is installed first, then the two
    // primary vftables, then the community's own interface vftable.
    mpVtbl   = (void*)g_13ef63c;                             // +0x034
    _ReadWriteBarrier();   // retail keeps this base vftable store, dead as it is
    mpVtbl0  = (void*)g_1469ce8;                             // +0x000
    mpVtbl1  = (void*)g_1469cd8;                             // +0x004
    mpVtbl   = (void*)g_1469cc0;                             // +0x034

    mCommunitySize = 0;                                      // +0x038
    mStructureLines.mpBegin = 0;                             // +0x03c
    mStructureLines.mpEnd = 0;                               // +0x040
    mStructureLines.mpCapacity = 0;                          // +0x044

    mGateInfo.mpBegin = 0;                                   // +0x058
    mGateInfo.mpEnd = 0;                                     // +0x05c
    mGateInfo.mpCapacity = 0;                                // +0x060

    mbNeedsNavigationUpdate = false;                         // +0x06c

    mAssemblyBubbles.mpBegin = 0;                            // +0x070
    mAssemblyBubbles.mpEnd = 0;                              // +0x074
    mAssemblyBubbles.mpCapacity = 0;                         // +0x078

    _ReadWriteBarrier();   // pins the timer's `lea edi,[esi+0xb0]` below these stores
    mLanes.mpBegin = 0;                                      // +0x084
    mLanes.mpEnd = 0;                                        // +0x088
    mLanes.mpCapacity = 0;                                   // +0x08c

    mPlayerWarningTimer.Construct();                         // +0x0b0

    mStructures.mpBegin = 0;                                 // +0x0d0
    mStructures.mpEnd = 0;                                   // +0x0d4
    mStructures.mpCapacity = 0;                              // +0x0d8

    mInhabitants.mpBegin = 0;                                // +0x0e4
    mInhabitants.mpEnd = 0;                                  // +0x0e8
    mInhabitants.mpCapacity = 0;                             // +0x0ec

    // Empty strings: begin == end == the shared empty buffer at 0x01667bac and
    // capacity == one past it, 0x01667bae.
    _ReadWriteBarrier();
    mName.mpBegin = (void*)gEmptyString16;                            // +0x0f8
    mName.mpEnd = (void*)gEmptyString16;                              // +0x0fc
    _ReadWriteBarrier();   // the two capacities are materialised below 0x1667bac's stores
    mName.mpCapacity = (void*)g_1667bae;                         // +0x100
    mDescription.mpCapacity = (void*)g_1667bae;                  // +0x110
    mDescription.mpBegin = (void*)gEmptyString16;                     // +0x108
    mDescription.mpEnd = (void*)gEmptyString16;                       // +0x10c

    mGODPoliticalID = 0xffffffff;                            // +0x118
    mpLeader = 0;                                            // +0x11c

    _ReadWriteBarrier();   // pins the second `mov ecx,edi` after +0x11c
    mLastAttack[0] = 0;                                      // +0x098
    mLastAttack[1] = 0;                                      // +0x0a0
    mLastAttack[2] = 0;                                      // +0x0a8

    ((SP::cSPTimer*)&mPlayerWarningTimer)->Restart();                           // +0x0b0
}

// @ 0x00c01310
void Vec20::FUN_00c01310()
{
    Elem20_s00c0_1310* begin = mpBegin;
    Elem20_s00c0_1310* end = mpEnd;
    copy_Rec20((Rec20 const*)end, (Rec20 const*)end, (Rec20*)begin);
    mpEnd -= end - begin;
}

__forceinline float cCommunity::DistanceTo(const cSPVector3& point)
{
    return DistanceBetween(GetPosition(), point);
}

__forceinline bool cCommunity::OuterWallIntersects(const cSPVector3& start, const cSPVector3& end, float* outT)
{
    return SegmentIntersectsSphere(start, end, GetPosition(), mOuterWallRadius, outT);
}

// Where the path crosses the outer wall, add a node at the crossing point.
// @ 0x00c01350
void cCommunity::FUN_00c01350(SteerPath& path)
{
    if (mbNeedsNavigationUpdate)
        return;
    path.mpAgent->v70();
    if (mInnerWallRadius > 0.0f && DistanceTo(path.mStart) <= mOuterWallRadius + 2.0f) {
        float t;
        if (OuterWallIntersects(path.mStart, path.mEnd, &t)) {
            const cSPVector3 crossing = Sum(path.mStart, Scaled(Difference(path.mEnd, path.mStart), t));
            path.mNodes.push_back();
            SteerNode& node = path.mNodes.mpEnd[-1];
            node.mType = 4;
            node.mField04 = 1;
            cSPVector3& position = node.mPosition;
            position.x = crossing.x;
            position.y = crossing.y;
            position.z = crossing.z;
            node.mWeight = 1.0f;
        }
    }
}

// @ 0x00c014c0 ?RebuildObstacles@ILaneObjectX@@QAEXXZ
__declspec(noinline) void ILaneObjectX_s00c014c0::RebuildObstacles()
{
    SphereList_s00c014c0* list = GetSpheres();
    mbDirty = 0;
    mObstacles.clear();
    mObstacles.Reserve((unsigned int)(list->mpEnd - list->mpBegin));
    FUN_00b3d350();
    cSphereObj_s00c014c0** it = list->mpBegin;
    cSphereObj_s00c014c0** const end = list->mpEnd;
    if (it != end) {
        float lim = g_13eeda0;
        do {
            cSphereObj_s00c014c0* o = *it;
            mObstacles.push_back();
            Vec4_s00c014c0* e = mObstacles.mpEnd - 1;
            Vec3_s00c014c0 buf;
            const Vec3_s00c014c0* d = FUN_00b3d350()->DirectionToSurfacePosition(&buf, o->GetPosition());
            *(Vec3_s00c014c0*)e = *d;
            float r = o->GetRadius();
            const float* pick = (r > g_13eeda0) ? &lim : &r;
            mObstacles.mpEnd[-1].r = *pick;
        } while (++it != end);
    }
}

// @ 0x00c01ce0
bool Simulator::Read_00c01ce0(Simulator::ISerializerReadStream* pStream, void* pData)
{
    ISerializableObject* object = (ISerializableObject*)pStream;
    EmptyBubbleVec* vec = (EmptyBubbleVec*)pData;
    cEmptyBubble* begin = vec->mpBegin;
    cEmptyBubble* end = vec->mpEnd;
    // Inlined vector bookkeeping: the tail copy is an empty range, the end
    // pointer then rewinds onto the begin pointer.
    copy_Rec20((Rec20 const*)end, (Rec20 const*)end, (Rec20*)begin);
    vec->mpEnd -= (end - begin);

    uint32_t count = 0;
    IStreamHolder* holder = object->Open();
    void* stream = holder->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&count, 1, 0);
    vec->Reserve((int)count);

    for (uint32_t i = 0; i < count; ++i) {
        cEmptyBubble value;
        value.mW = 0.0f;
        value.mFlags = 0;
        SP::cVarListSerializer serializer(&value,
            (SP::cDataSerializerGeneric*)gEmptyBubbleVarList, 0x1a80d26);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)object);

        if (vec->mpEnd < vec->mpCap) {
            cEmptyBubble* slot = vec->mpEnd;
            vec->mpEnd = slot + 1;
            if (slot != 0) {
                slot->mX = value.mX;
                slot->mY = value.mY;
                slot->mZ = value.mZ;
                slot->mW = value.mW;
                slot->mFlags = value.mFlags;
            }
        } else {
            vec->DoInsertValue(vec->mpEnd, &value);
        }
    }
    return object->Close();
}

// @ 0x00c01e20
void ILaneObject::UpdateZone(bool force)
{
    if (mZoneValid == 0 && !force)
        return;

    ((ILaneObjectX_s00c014c0*)this)->RebuildObstacles();
    Zone* zone = GetZone();
    if (zone == 0) {
        mOuterRadius = 0.0f;
        mInnerRadius = 0.0f;
    } else {
        mInnerRadius = zone->rMin;
        mOuterRadius = zone->rMax;
    }
    v32();
    v34();
}

// @ 0x00c01e80
void ILaneObject::ClearLanes()
{
    ((cSpatialVec*)&mObjects)->erase((cGameObject**)mObjects.mpBegin, (cGameObject**)mObjects.mpEnd);
    mReporters.erase(mReporters.mpBegin, mReporters.mpEnd);

    IRefCounted* p = mpAt11c;
    if (p != 0) {
        mpAt11c = 0;
        p->Release();
    }

    p = mpAt2c;
    if (p != 0) {
        mpAt2c = 0;
        p->Release();
    }
}

// @ 0x00c01f90
void cCommunity::UpdateLanes()
{
    mLanes.clear();

    const LaneSourceVector& buildings = GetBuildings();
    SP::PlanetModel();
    if (buildings.empty())
        return;

    // one point per building inside the walls, and one for the city hall; mIndex is the first lane of its ring
    cCityWalls_s00be_b6d0* const walls = GetWalls();
    LaneRecVec points;
    points.ReservePoints(buildings.size() + 1);
    int i;
    for (i = 0; i < buildings.size(); ++i) {
        if (walls == 0 || (unsigned char)walls->PointInsideWall(buildings.mpBegin[i]->GetPosition())) {
            points.push_back();
            LaneRec& point = points.back();
            point.mPos = buildings.mpBegin[i]->GetPosition();
            point.mRadius = buildings.mpBegin[i]->GetRadius();
            point.mDir = buildings.mpBegin[i]->GetFacing();
            point.mIndex = i * 6;
        }
    }

    cCity* const city = (cCity*)Cast(0xee9b2232);
    if (city && city->GetCityHall()) {
        cSPVector3 position;
        float radius;
        ((port_00bcdd00::Creature_s00bcdd00*)city->GetCityHall())->GetLookTarget((port_00bcdd00::Vec3_s00bcdd00*)&position, &radius);
        points.push_back();
        LaneRec& point = points.back();
        point.mPos = position;
        point.mRadius = radius;
        points.back().mDir = Normalized(Difference(position, GetPosition()));
        point.mIndex = i * 6;
    }

    // a ring of six lanes around each point, every lane linked to its two neighbours
    LaneCircle circle;
    const int numPoints = points.size();
    for (int p = 0; p < numPoints; ++p) {
        const LaneRec& point = points[p];
        const int first = point.mIndex;
        circle.Init(point.mPos, point.mRadius + 2.0f, point.mDir, 0.0f);
        circle.SetRingSlots(1.0f, 1.0f, 6);
        for (int k = 0; k < 6; ++k) {
            mLanes.push_back();
            LaneNode& lane = mLanes.back();
            lane.mPosition = circle.GetSlotPosition(k);
            lane.mLinks.push_back(k == 5 ? first : first + k + 1);
            lane.mLinks.push_back(k == 0 ? first + 5 : first + k - 1);
        }
    }

    // link lanes of different rings that lie close together
    const int numLanes = mLanes.size();
    int a = 0;
    int nextRing = 6;
    for (; a < numLanes - 6; ++a) {
        const cSPVector3 position = mLanes[a].mPosition;
        for (int b = a + nextRing; b < numLanes; ++b) {
            if (DistanceBetween(position, mLanes[b].mPosition) < 6.0f) {
                mLanes[a].mLinks.push_back(b);
                mLanes[b].mLinks.push_back(a);
            }
        }
        if (--nextRing == 0)
            nextRing = 6;
    }
}

// @ 0x00c024f0
bool Simulator::Read_00c024f0(Simulator::ISerializerReadStream* pStream, void* pData)
{
    ISerializableObject* object = (ISerializableObject*)pStream;
    LaneRecVec* vec = (LaneRecVec*)pData;
    LaneRec* begin = vec->mpBegin;
    LaneRec* end = vec->mpEnd;
    // Inlined eastl::vector::erase(begin, end): copy the (empty) tail range,
    // destroy the live range and rewind the end pointer.
    LaneRec* it = (LaneRec*)CopyInfoRecsFwd((InfoRec*)end, (InfoRec*)end, (InfoRec*)begin);
    vec->DoDestroy(it, vec->mpEnd);
    vec->mpEnd -= (end - begin);

    uint32_t count = 0;
    IStreamHolder* holder = object->Open();
    void* stream = holder->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&count, 1, 0);
    vec->ReserveNodes((int)count);

    for (uint32_t i = 0; i < count; ++i) {
        LanePayload value;
        value.mpData = 0;
        value.mPad10[0] = 0;
        value.mPad10[1] = 0;
        SP::cVarListSerializer serializer(&value,
            (SP::cDataSerializerGeneric*)gLanePayloadVarList, 0x1a80d26);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)object);

        if (vec->mpEnd < vec->mpCap) {
            LaneRec* slot = vec->mpEnd;
            vec->mpEnd = slot + 1;
            new (slot) InfoRec(*(const InfoRec*)&value);
        } else {
            ((InfoRecVec*)vec)->Insert((InfoRec_s00be_6f90*)((InfoRec_s00be_6f90*)vec->mpEnd), (InfoRec_s00be_6f90*)((InfoRec_s00be_6f90*)&value));
        }
        if (value.mpData != 0 && ((AllocBlockHeader*)value.mpData)[-1].mRefCount != 0)
            operator delete[](value.mpData);
    }
    return object->Close();
}

// ---- items of slices s013340b0 / s01334200 begin
namespace Simulator {
// Stand-in for the serializer attribute descriptor (same 0x3c-byte layout as
// Simulator::Attribute above, but a plain aggregate so the initializer builds
// each record in one reused stack temp).
struct Attribute_s013340b0 {
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};
typedef Attribute_s013340b0 Attribute_s01334200;
}
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);
namespace SP { class cIObjectDatabaseIStream; }
void __cdecl FUN_00b04e00(SP::cIObjectDatabaseIStream* pObj, int* vec);   // 0x00b04e00, SPPlanet.cpp
void NoOp(void);
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00c761c0_0();
void __cdecl FUN_00eafe40_0();
// ---- items of slices s013340b0 / s01334200 end

// @ 0x013340b0
void FUN_013340b0()
{
    { Simulator::Attribute_s013340b0 a;
      a.name = "mCenter"; a.id = 0x03e2d7ec;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x0;
      ((Simulator::Attribute_s013340b0*)gEmptyBubbleVarList)[0] = a; }
    { Simulator::Attribute_s013340b0 a;
      a.name = "mRadius"; a.id = 0x03e2d7ed;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0xc;
      ((Simulator::Attribute_s013340b0*)gEmptyBubbleVarList)[1] = a; }
    { Simulator::Attribute_s013340b0 a;
      a.name = "mSourceID"; a.id = 0x03e2d7ef;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlUint32;
      a.offset = 0x10;
      ((Simulator::Attribute_s013340b0*)gEmptyBubbleVarList)[2] = a; }
}

// @ 0x01334200
void FUN_01334200()
{
    { Simulator::Attribute_s01334200 a;
      a.name = "mPosition"; a.id = 0x03e2de54;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x0;
      ((Simulator::Attribute_s01334200*)gLanePayloadVarList)[0] = a; }
    { Simulator::Attribute_s01334200 a;
      a.name = "mConnections"; a.id = 0x03e2de55;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00b04e00; a.writeFunction = (void*)FUN_00c761c0_0;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_00eafe40_0;
      a.offset = 0xc;
      ((Simulator::Attribute_s01334200*)gLanePayloadVarList)[1] = a; }
}

// @ 0x013342f0
namespace Simulator {
void InitCommunityAttributes()
{
    ADD_TO(cCommunity_sAttributes, 0, "mCommunitySize", 0x03223734, 0x38,
           Simulator::ReadInt32, (WriteFunction_t)&::WriteUint32Value, (void (__cdecl*)(const string8_s0133_29c0&, void*))&::ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
           SP::AlwaysTrue, Simulator::ToXmlInt32)
    ADD_TO(cCommunity_sAttributes, 1, "mAssemblyBubbles", 0x03223735, 0x70,
           Read_00c01ce0, Write_00c006a0, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
           Validate_00c00740, ToXml_00c51440)
    ADD_TO(cCommunity_sAttributes, 2, "mLanes", 0x03223736, 0x84,
           Read_00c024f0, Write_00c00780, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
           Validate_00c00810, ToXml_00f29650)
    ADD_TO(cCommunity_sAttributes, 3, "mName", 0x042c8cee, 0xf8,
           FUN_00ac87c0, FUN_00ac87f0, (void (__cdecl*)(const string8_s0133_29c0&, void*))&F_01397890_12_2, AssignVariantString8,
           SP::AlwaysTrue, Simulator::ToXmlInt32x4)
    ADD_TO(cCommunity_sAttributes, 4, "mDescription", 0x042e213c, 0x108,
           FUN_00ac87c0, FUN_00ac87f0, (void (__cdecl*)(const string8_s0133_29c0&, void*))&F_01397890_12_2, AssignVariantString8,
           SP::AlwaysTrue, Simulator::ToXmlInt32x4)
    ADD_TO(cCommunity_sAttributes, 5, "mpLeader", 0x04bd34fb, 0x11c,
           Simulator::Read_00b02540, FUN_00bca960, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
           (ValidateFunction_t)Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
}
}  // namespace Simulator

extern "C" const float g_13eeda0 = 8.0f;   // 0x013eeda0
