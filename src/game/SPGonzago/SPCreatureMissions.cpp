// src/game/SPGonzago/SPCreatureMissions.cpp -- migrated from slice(s) s00c2f1f0, s00c2ecd0, s00c2ec80, s00c2ec30, s00c2e420, s01335f70, s00c2f830 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureMissions.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_146afcc[];
extern "C" char g_146afdc[];
extern "C" char g_146aff0[];
extern "C" char g_146b0d8[];
extern "C" char g_146b0e8[];
extern "C" char g_146b0f8[];
extern "C" char g_146b1f0[];
extern "C" char g_146b200[];
extern "C" char g_146b210[];
extern "C" char g_146b318[];
extern "C" char g_146b300[] = "TRG_TotemPole_Conquer";
extern "C" char g_146b328[];
extern "C" char g_146b338[];
extern "C" char g_146b3fc[];
extern "C" char g_146b40c[];
extern "C" char g_146b420[];
extern "C" char g_1572560[];
extern "C" char g_1572960[];
extern "C" char g_1572a18[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void __fastcall FUN_00c45140(void*);  // base dtor
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" int   GetTutorialToolPrice(void*, int, int) throw(...);   // 0x004e1c30
extern "C" char  GetPropertyAsText(int, int, void*) throw(...);   // 0x006a1360
#include <intrin.h>
#include <stdlib.h>
#include <float.h>
#include "SP/cSPTimer.h"
#include "SP/cVarListSerializer.h"
#include "SP/NoOp.h"
#include "SP/GameMode.h"
#include "SP/cSPCreatureSpeciesMission.h"
#include "SP/cSPCreatureBase.h"
#include "SP/MissionMgr.h"
#include "SP/cRelationshipManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SPGonzago/SPMissionTypes.h"
#include "SP/LoadSaveHelp.h"
#define GAME_STANDIN_TRIBE
#include "SPGonzago/StandInCallees.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameNounManagerHelpers.h"
namespace SP { void * TribeModeStrategy(); }
extern "C" int IsHUDHidden();  // 0x00d2e490
using SP::cVarListSerializer;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cSPCreatureAnimal; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    CamInfo* initDefault(void*);  // 0x00ad7a30
};
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
namespace SP {
struct cPollinator {  // defined in SPEditors/SPPollinator.cpp
    void UpdateProperty(unsigned int, EA::ResourceMan::Key const&);  // 0x0060d860
}; }
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
namespace SP { class cTerrainSphere; }
void operator delete[](void*);  // 0x00f47380
struct cTribeModeStrategy_s00cd_ab10 {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void FUN_00cdab10();  // 0x00cdab10
    void FUN_00cdb3a0(unsigned int, unsigned int);  // 0x00cdb3a0
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    void AddTraitProgress(float, bool);  // 0x00c756a0
};
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
int FUN_00b6e270(int);  // 0x00b6e270
void SetGlobalProperty(int, float);  // 0x005ca880
int FUN_00b6e290(int);  // 0x00b6e290
int GetRecorderState();  // 0x00435e90
using SP::cString;
struct Meta { const wchar_t* GetName(); };   // 0x00550880 (SPEditors/TraitClassifier.cpp)
extern "C" SP::cDataSerializerGeneric gCreatureMissionSerializerList[]; // 0x01572560

// ---- items of slice s00c2f830 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (__fastcall *VFn0)(void*);
struct ThiscallStub {
    void FUN_00c2fd20(int);             // 0x00c2fd20 tutorial mission Init
    void FUN_00d00a10(int, int);
    int  FUN_00d00780();
    void FUN_00ac9480(int* src);
    void FUN_00ac9480();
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
    virtual void GetProperty(int obj, int key, int* out);   // +0x2c
};
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };  // 0x00576650
#define VT_FIND              (int)g_146b338
#define VT_FIND_2            (int)g_146b328
#define VT_FIND_3            (int)g_146b318
#define VT_SPECIES           (int)g_146b420
#define VT_SPECIES_2         (int)g_146b40c
#define VT_SPECIES_3         (int)g_146b3fc
#define VT_TUTORIAL          (int)g_146b0f8
#define VT_TUTORIAL_2        (int)g_146b0e8
#define VT_TUTORIAL_3        (int)g_146b0d8
#define VT_BASE              (int)g_146aff0
#define VT_BASE_2            (int)g_146afdc
#define VT_BASE_3            (int)g_146afcc
struct WStr {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    void append(const wchar_t* s);                     // 0x005c3d90
};
struct cMission {
    void FUN_00c2fc10();
    int* FUN_00c2fcc0(unsigned int flags);
    void FUN_00c2fd20(int id);
    char PostDataLoad(int param);
    void FillInTokens();
    void FUN_00c2fea0();
    int* FUN_00c2fb30();
    int* FUN_00c2ffb0();
    char FUN_00c30090(int param);
    int* FUN_00c300a0(unsigned int flags);
    void FUN_c30100(int id);
    char FUN_00c30150(int param);
    void FUN_00c30270(int obj);
    void FUN_00c302b0(char* out);
    void FUN_00c30350(char* out);
    void GetTitleText(char* out);
    void GetBodyText(char* out);
    void GetSummaryText(char* out);
    void GetRewardText(char* out);
    void GetStatusText(char* out);
    void GetSubTitleText(char* out);
    void GetProgressText(char* out);
    void FUN_00c307f0(char* out);
};
// ---- items of slice s00c2f830 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall FUN_00c2fa50(int* self);  // 0x00c2fa50 (stays in the slice: not this object's)

// ---- items of slice s01335f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" bool ReadKey_00ae3430(void*, void*);
extern "C" void FUN_00ac8750();
struct SerObj;
extern "C" bool FUN_00ac8780(SerObj*, char*);
extern "C" char J_572810_2[], J_572810_3[], J_572810_4[];
extern "C" char J_572810_5[], J_572810_6[], J_572810_7[];
extern "C" char J_572840_2[], J_572840_3[], J_572840_4[];
extern "C" char J_572840_5[], J_572840_6[], J_572840_7[];
extern "C" char J_693090_2[], J_693090_3[], J_693090_4[];
extern "C" char J_693090_5[], J_693090_6[], J_693090_7[];
extern "C" char J_694f00_2[], J_694f00_3[], J_694f00_4[];
extern "C" char J_694f00_5[], J_694f00_6[], J_694f00_7[];
extern "C" char J_b1fbf0_0[];
extern "C" char J_572810_8[], J_572810_9[], J_572840_8[], J_572840_9[];
extern "C" char J_692ff0_8[], J_692ff0_9[], J_694ee0_8[], J_694ee0_9[];
extern "C" char J_b1fbf0_gB[];
extern "C" char J_693090_10[];
extern "C" char J_b1fbf0_10[];
extern "C" char J_572810_11[], J_572810_12[], J_572840_11[], J_572840_12[];
extern "C" char J_692ff0_12[], J_694ee0_12[];
struct AttrDesc {
    const char* mName;      // +0x00  member name
    uint32_t    mHash;      // +0x04  name hash
    uint32_t    mOffset;    // +0x08  byte offset of the member
    uint32_t    mPad0c[3];  // +0x0c  (not written by these initializers)
    uint32_t    mZero18;    // +0x18
    uint32_t    mZero1c;    // +0x1c
    void*       mFn20;      // +0x20  DefaultOffset
    void*       mFn24;      // +0x24  writer
    void*       mFn28;      // +0x28  writer2
    void*       mFn2c;      // +0x2c  parser
    void*       mFn30;      // +0x30  parser2
    void*       mFn34;      // +0x34
    void*       mFn38;      // +0x38
};
extern "C" AttrDesc g_tbl_1572618[];   // 0x01572618  table written by $E222
#define REC222(i,nm,h,of,s20,s24,s28,s2c,s30,s34,s38)           \
    d.mName = nm; d.mHash = h; d.mZero18 = 0; d.mZero1c = 0;    \
    d.mFn20 = (void*)s20; d.mFn24 = (void*)s24; d.mFn28 = (void*)s28; \
    d.mFn2c = (void*)s2c; d.mFn30 = (void*)s30;                 \
    d.mFn34 = (void*)s34; d.mFn38 = (void*)s38;                 \
    d.mOffset = of; g_tbl_1572618[i] = d;
// ---- items of slice s01335f70 end

// ---- items of slice s00c2e420 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Typed stand-ins for the objects the callees below belong to: each member is a thiscall (this in ecx, callee pops
// its own arguments), as retail's callee is.  The address is in the member's name.
extern "C" char* __fastcall FUN_00c0bc00(void*);           // 0x00c0bc00 species key of a creature
int __fastcall FUN_00d52e10(void*);                        // 0x00d52e10
struct TribeStub {                                      // FUN_00cd40b0()
};
struct ActionTargetStub {
    char mData[0x30];
};
struct TriggerMgrStub {                                 // FUN_00b3d4d0()
    void FUN_00ae09b0(unsigned int id, ActionTargetStub* target, int t);  // 0x00ae09b0 PostAction
};
struct RelClassifyStub { };  // 0x00d00a70 ClampClassify
void* PosseSim_Instance();  // 0x00d539d0 cPosseSimulator::Instance
struct C_00c449c0 { void FUN_00c449c0(); };
class cCreatureModeStrategy { public: static void NotifyEvent(float); }; // 0x00d2e8a0
extern "C" int   GetPropertyAsKey_006a1250(int, int, int) throw(...);
extern "C" void FUN_00b18600();         // 0x00b18600 SP::cGameData::Read     (this in ECX, stack stream)
extern "C" void* GetCreatureMissionManager() throw(...);                  // 0x00d37cb0
extern "C" MissionMgr* TribeMissionManager() throw(...);            // 0x00cd3440
unsigned int FUN_00d004b0();                      // 0x00d004b0
struct IVec;
typedef rw::math::fpu::Vector3Template<float, 0> ReportKeyWords;  // how SPUITimeline.cpp types the three words of a key
IVec* FUN_00e39710(unsigned int, ReportKeyWords*, ReportKeyWords*, ReportKeyWords*, ReportKeyWords*); // 0x00e39710
// The same function by what its callers pass: four resource keys by reference (the event report stores their words).
typedef IVec* (*ReportCreatureEventFn)(unsigned int, const EA::ResourceMan::Key&, const EA::ResourceMan::Key&,
                                       const EA::ResourceMan::Key&, const EA::ResourceMan::Key&);
namespace ba5650 { struct TelemetryObject; void* FUN_00ba58e0(TelemetryObject*, int); } // 0x00ba58e0
extern "C" void* FUN_00b3d240();                  // 0x00b3d240
float FUN_00c03440(int);               // 0x00c03440 (cdecl, returns float in st0)
extern "C" char  __cdecl CreateImageFromResource2(void*, void**, char, int, int) throw(...); // 0x00806230
extern "C" void* __cdecl GetSystemAT() throw(...);                                          // 0x00a206f0 audio system
namespace SP { void* __cdecl Telemetry() throw(...); }                                          // 0x0067cb30
// Three bytes of the game-mode records compared against by pointer
int* g_169e3e8 = 0;                  // 0x0169e3e8 creature token translator
extern "C" int* g_pSList = 0;                  // 0x0169b41c
extern "C" void* gPropertyList = 0;                 // 0x01581288
void __fastcall FUN_00d00a10(void*);    // 0x00d00a10 (this in ECX)
typedef void (__fastcall *VFn)(void*);
struct SP_cSPTimer {
};
struct C45140_s00c45140 {
    void ctor();                    // 0x00c45140
};
// Goal-state resolver view. The native getter takes no arguments; Resolve
// receives this in ECX and cleans up its three stack arguments.
struct Goal {
    int Resolve(const void* key, void* first, void* second); // 0x00ba3f90
    int Field8(void const*);  // 0x00ba4370
    int Field0c(void const*);  // 0x00ba4390
};
class MissionStub {
public:
    char  FUN_00c2e4b0();
    char  FUN_00c2e4f0(int param);
    void  FUN_00c2e780();
    void  FUN_00c2e980();
    float FUN_00c2e9b0();
    char  FUN_00c2e9e0();
    void  FUN_00c2ebc0();
    unsigned char FUN_00c2e420(int param_2);

    void  Update();
    void  StartCompletedFeedbackTimer();
    unsigned char FUN_00c2e6c0(int param_2);
    unsigned char FUN_00c2e8c0(int param_2);
    unsigned char FUN_00c2eaa0(int param_2);
    void  RefreshCreatureMissionProps(int* pSocialPropsID, int* pCombatPropsID);
    void  FUN_00c2f090();
    int   FUN_00c2f190();
    void  FUN_00c2f520();
    void  FUN_00c2f590();
    void  FUN_00c2f5f0();
    char  FUN_00c2f690();
    void  GetFieldValues(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields);
    void FUN_00c2e470(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields);
    void FUN_00c2eb20(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields);
};
struct ImageKey { unsigned int mA; unsigned int mB; unsigned int mC; };
// ---- items of slice s00c2e420 end

// ---- items of slice s00c2ec30 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00c2ec30 end

// ---- items of slice s00c2ec80 begin (TODO(rewrite): local stubs, replace by canonical classes)
class MissionPropertyReader {
public:
    unsigned int FUN_00c2ec80();
};
// ---- items of slice s00c2ec80 end

// ---- items of slice s00c2ecd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Property_s00c2_ecd0 {
    char pad00[0x12];
    unsigned short mType;  // +0x12

};
struct PropertyList_s00c2_ecd0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(unsigned int id, Property_s00c2_ecd0*& out);  // slot 0x24
};
struct Owner_s00c2_ecd0 {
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
    virtual void v2c();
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
    virtual PropertyList_s00c2_ecd0* GetLink();  // slot 0xc0

    unsigned int GetFlagsProperty();
};
// ---- items of slice s00c2ecd0 end

// ---- items of slice s00c2f1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00c2f1f0 end

// @ 0x00c2e420
unsigned char MissionStub::FUN_00c2e420(int param_2)
{
    unsigned char a = ((unsigned char(__thiscall*)(void*, int))FUN_00b18600)(this, param_2);
    SP::cVarListSerializer ser(this, gCreatureMissionSerializerList, 0x1a80d26);
    unsigned char b = ser.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    a &= b;
    return a;
}

// @ 0x00c2e470
void MissionStub::FUN_00c2e470(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)g_1572560, 0x1a80d26);
    s.GetFields(*fields);
}

// @ 0x00c2e4b0
char MissionStub::FUN_00c2e4b0()
{
    char* self = (char*)this;
    if (*(int*)(self + 0x7c) != 5) {
        *(int*)(self + 0x7c) = 5;
        ((VFn)(*(void***)self)[0xbc / 4])(self);
        ((VFn)(*(void***)self)[0x6c / 4])(self);
        return 1;
    }
    return 0;
}

// @ 0x00c2e4e0
void NoOp()
{
}

// @ 0x00c2e4f0
char MissionStub::FUN_00c2e4f0(int param)
{
    char* self = (char*)this;
    int r = ((int (__thiscall*)(void*))((*(void***)self)[0xc0 / 4]))(self);
    if (r != 0)
        return (char)GetPropertyAsKey_006a1250(r, (int)0xff60c676, param);
    return 0;
}

struct MissionListener {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void Notify(int a);                 // +0x28
    virtual void f0b();
    virtual void OnMission(void* stub);         // +0x30
};

// @ 0x00c2e520
void MissionStub::Update()
{
    char* self = (char*)this;
    SP_cSPTimer* timer = (SP_cSPTimer*)(self + 0x38);
    if (((SP::cSPTimer*)timer)->IsRunning())
    {
        if (((SP::cSPTimer*)timer)->GetElapsedTime() > 3000)
        {
            ((SP::cSPTimer*)timer)->Stop();
            MissionListener* obj;
            switch (SP::GetCurrentGameMode()) {
            case SP::kCreatureMode: obj = (MissionListener*)GetCreatureMissionManager(); break;
            case SP::kTribeMode: obj = (MissionListener*)TribeMissionManager(); break;
            case SP::kCivMode: obj = (MissionListener*)FUN_00d004b0(); break;
            default: return;
            }
            if (obj != 0)
            {
                if (*(int*)(self + 0x7c) == 5)
                    obj->OnMission(self);
                obj->Notify(0);
            }
        }
    }
}

// @ 0x00c2e5a0
void MissionStub::StartCompletedFeedbackTimer()
{
    char* self = (char*)this;
    ((C_00c449c0*)self)->FUN_00c449c0();
    void* obj;
    switch (SP::GetCurrentGameMode())
    {
    case SP::kCreatureMode: obj = GetCreatureMissionManager(); break;
    case SP::kTribeMode: obj = TribeMissionManager(); break;
    case SP::kCivMode: obj = (void*)FUN_00d004b0(); break;
    default: return;
    }

    if (((char(__thiscall*)(void*, void*))(*(void***)obj)[0x2c / 4])(obj, self))
    {
        SetGlobalProperty(0xc1fa4704, 1.0f);
        void* audio = GetSystemAT();
        unsigned int v;
        if (audio != 0)
            v = ((unsigned int(__thiscall*)(void*))(*(void***)audio)[0x20 / 4])(audio);
        else
            v = 0;
        RecordEvent2(0xc871d6e, v);
    }
}

// @ 0x00c2e6c0
unsigned char MissionStub::FUN_00c2e6c0(int param_2)
{
    char* self = (char*)this;
    unsigned char a = ((unsigned char(__thiscall*)(void*, int))FUN_00b18600)(self, param_2);
    SP::cVarListSerializer ser1(self, (SP::cDataSerializerGeneric*)g_1572560, 0x01a80d26);
    unsigned char b = ser1.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    b &= a;
    SP::cVarListSerializer ser2(self, (SP::cDataSerializerGeneric*)&g_tbl_1572618, 0x01a80d26);
    unsigned char c = ser2.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    c &= b;
    return c;
}

// @ 0x00c2e740
void MissionStub::GetFieldValues(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)&g_tbl_1572618, 0x1a80d26);
    s.GetFields(*fields);
}

// @ 0x00c2e780
void MissionStub::FUN_00c2e780()
{
    char* p = (char*)this + 0x80;
    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(p)));
    _ReadWriteBarrier();
}


// @ 0x00c2e7b0
void SP::cSPCreatureSpeciesMission::LoadSpeciesImage(void** ppImage)
{
    int profile = ((int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(&mSpeciesKey))));
    if (profile != 0)
    {
        ImageKey key = *(ImageKey*)(profile + 0x504);
        key.mB = 0x2f7d0004;
        CreateImageFromResource2(&key, ppImage, 0, -1, -1);
    }
}

// @ 0x00c2e820
int SP::cSPCreatureSpeciesMission::GetRelationship()
{
    return ((Goal*)SP::SpeciesRelationshipManager())->Resolve(&mSpeciesKey, 0, 0);
}

// @ 0x00c2e8c0
unsigned char MissionStub::FUN_00c2e8c0(int param_2)
{
    char* self = (char*)this;
    unsigned char a = ((unsigned char(__thiscall*)(void*, int))FUN_00b18600)(self, param_2);
    SP::cVarListSerializer ser1(self, (SP::cDataSerializerGeneric*)g_1572560, 0x01a80d26);
    unsigned char b = ser1.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    b &= a;
    SP::cVarListSerializer ser2(self, (SP::cDataSerializerGeneric*)g_1572960, 0x01a80d26);
    unsigned char c = ser2.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    c &= b;
    return c;
}

// @ 0x00c2e980
void MissionStub::FUN_00c2e980()
{
    // Partial view through the signed amount consumed by this callback.
    struct MissionEventValueView {
        uint32_t mPad00[0x84 / 4];
        int mAmount84;
    };
    const MissionEventValueView* mission = (const MissionEventValueView*)this;
    cCreatureModeStrategy::NotifyEvent((float)mission->mAmount84);
}

// @ 0x00c2e9b0
float MissionStub::FUN_00c2e9b0()
{
    char* self = (char*)this;
    if (!((SP::cSPTimer*)(self + 0x38))->IsRunning() && *(int*)(self + 0x7c) == 5)
        return 0.0f;
    return *(float*)(self + 0x88);
}

// @ 0x00c2e9e0
char MissionStub::FUN_00c2e9e0()
{
    char* self = (char*)this;
    if (*(int*)(self + 0x7c) != 5) {
        *(int*)(self + 0x7c) = 5;
        ((VFn)(*(void***)self)[0xbc / 4])(self);
        ((VFn)(*(void***)self)[0x6c / 4])(self);
        ((SP::cSPTimer*)(self + 0x38))->Restart();
        return 1;
    }
    return 0;
}

// @ 0x00c2eaa0
unsigned char MissionStub::FUN_00c2eaa0(int param_2)
{
    char* self = (char*)this;
    unsigned char a = ((unsigned char(__thiscall*)(void*, int))FUN_00b18600)(self, param_2);
    SP::cVarListSerializer ser1(self, (SP::cDataSerializerGeneric*)g_1572560, 0x01a80d26);
    unsigned char b = ser1.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    b &= a;
    SP::cVarListSerializer ser2(self, (SP::cDataSerializerGeneric*)g_1572a18, 0x01a80d26);
    unsigned char c = ser2.Serialize(*(SP::cIObjectDatabaseIStream*)param_2);
    c &= b;
    return c;
}

// @ 0x00c2eb20
void MissionStub::FUN_00c2eb20(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)g_1572a18, 0x1a80d26);
    s.GetFields(*fields);
}

// @ 0x00c2eb60
void SP::cSPCreatureSpeciesMission::ReportCounts()
{
    FUN_00b6e270(mNumBefriended);
    FUN_00b6e290(mNumKilled);
}

// @ 0x00c2ebc0
void MissionStub::FUN_00c2ebc0()
{
    char* self = (char*)this;
    if (*(int*)(self + 0x7c) != 5)
        *(int*)(self + 0x7c) = 4;
}

// @ 0x00c2ec30
unsigned int SP::cSPCreatureMission::GetProgressLayoutID()
{
    unsigned int result = 0;
    void* properties = ((void* (__thiscall*)(void*))(*(void***)this)[0xc0 / 4])(this);
    if (properties) {
        const EA::Variant* property;
        if (((bool (__thiscall*)(void*, unsigned int, const EA::Variant**))
                (*(void***)properties)[0x24 / 4])(properties, 0x63ff8cc5, &property)
            && property->mTypeId == EA::Variant::kTypeUint32) {
            result = *property->GetUint32();
        }
    }
    return result;
}

// @ 0x00c2ec80
unsigned int MissionPropertyReader::FUN_00c2ec80()
{
    void* properties = ((void* (__thiscall*)(void*))
        (*(void***)this)[0xc0 / 4])(this);
    if (properties) {
        unsigned int result = 0;
        const EA::Variant* property;
        if (((bool (__thiscall*)(void*, unsigned int, const EA::Variant**))
                (*(void***)properties)[0x24 / 4])(properties, 0x5d6796fd, &property)
            && property->mTypeId == EA::Variant::kTypeUint32) {
            result = *property->GetUint32();
        }
        return result;
    }
    return 0;
}

// @ 0x00c2ecd0
unsigned int Owner_s00c2_ecd0::GetFlagsProperty()
{
    if (PropertyList_s00c2_ecd0* list = GetLink()) {
        Property_s00c2_ecd0* prop;
        unsigned int value = 0;
        if (list->GetProperty(0xe2da314e, prop) && prop->mType == 10)
            value = *((EA::Variant*)prop)->GetUint32();
        return value;
    }
    return 0;
}

typedef void (__thiscall* MissionMethod)(void*);

// @ 0x00c2ed20
// Refreshes the befriended and killed counts, rewards a goal that was just reached, and picks the property lists of the
// social and the combat mission (0 when there is none).
void MissionStub::RefreshCreatureMissionProps(int* pSocialPropsID, int* pCombatPropsID)
{
    SP::cSPCreatureSpeciesMission* self = (SP::cSPCreatureSpeciesMission*)this;
    Goal* goals = (Goal*)SP::SpeciesRelationshipManager();

    unsigned int oldBefriended = self->mNumBefriended;
    unsigned int oldKilled = self->mNumKilled;
    int oldRelationship = self->mRelationship;

    self->mNumBefriended = goals->Field8(&self->mSpeciesKey);
    self->mNumKilled = goals->Field0c(&self->mSpeciesKey);
    self->mRelationship = goals->Resolve(&self->mSpeciesKey, 0, 0);

    if (self->mState != 5)
    {
        if (oldBefriended != self->mNumBefriended && oldRelationship != self->mRelationship && self->mpSocialMissionProps != 0 &&
            self->mNumBefriended == self->mNumToImpressForBestFriends && self->mRelationship == 6)
        {
            RecordEvent2(0xc871d6e, GetRecorderState());
            ((MissionMethod)self->mpVTable->mPrecedingMethods[0x78 / 4])(self);
            ((ReportCreatureEventFn)FUN_00e39710)(
                0x43715491, *(const EA::ResourceMan::Key*)FUN_00c0bc00(((SP::cGameNounManager*)SP::NounManager())->GetAvatar()),
                self->mSpeciesKey, EA::ResourceMan::Key(), EA::ResourceMan::Key());
            ((MissionMethod)self->mpVTable->mPrecedingMethods[0x6c / 4])(self);

            self->mRewardValue = SseRoundToInt(FUN_00c03440(self->mRewardLevel) * self->mSocialEvoPointReward);
            float reward = (float)self->mRewardValue;
            cCreatureModeStrategy::NotifyEvent(reward);
            ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->AddTraitProgress(reward, true);
            ((SP::cPollinator*)SP::Telemetry())->UpdateProperty(0xcdb3f5d8, self->mSpeciesKey);
        }

        if (oldKilled != self->mNumKilled && self->mpCombatMissionProps != 0 &&
            self->mNumKilled == self->mNumToKillForExtinction && self->mRelationship == 5)
        {
            RecordEvent2(0xc871d6e, GetRecorderState());
            ((MissionMethod)self->mpVTable->mPrecedingMethods[0x78 / 4])(self);
            ((ReportCreatureEventFn)FUN_00e39710)(
                0xb4987e04, *(const EA::ResourceMan::Key*)FUN_00c0bc00(((SP::cGameNounManager*)SP::NounManager())->GetAvatar()),
                self->mSpeciesKey, EA::ResourceMan::Key(), EA::ResourceMan::Key());
            ((MissionMethod)self->mpVTable->mPrecedingMethods[0x6c / 4])(self);

            self->mRewardValue = SseRoundToInt(FUN_00c03440(self->mRewardLevel) * self->mCombatEvoPointReward);
            float reward = (float)self->mRewardValue;
            cCreatureModeStrategy::NotifyEvent(reward);
            ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->AddTraitProgress(reward, false);
        }
    }

    int posseSize = FUN_00d52e10(PosseSim_Instance());

    if (self->mNumKilled >= self->mNumToKillForExtinction)
    {
        *pSocialPropsID = 0;
        *pCombatPropsID = 0x602c1346;
    }
    else if (self->mNumBefriended >= self->mNumToImpressForBestFriends)
    {
        *pSocialPropsID = posseSize > 0 ? 0x84ebe89b : 0xdc9fb12c;
        *pCombatPropsID = 0;
    }
    else if (self->mRelationship == 5)
    {
        *pSocialPropsID = 0x0a0065a8;
        *pCombatPropsID = self->mbArchetypeByte389 ? 0xffc71ce3 : 0x281fbe06;
    }
    else if (self->mbArchetypeByte389)
    {
        *pSocialPropsID = 0x240d5188;
        *pCombatPropsID = 0xffc71ce3;
    }
    else
    {
        *pSocialPropsID = posseSize > 0 ? 0x68c854f0 : 0x4fd8b903;
        *pCombatPropsID = 0x281fbe06;
    }
}

// @ 0x00c2f090
void MissionStub::FUN_00c2f090()
{
    char* self = (char*)this;

    int* pi = (int*)((void*(__thiscall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (pi != 0)
        ((void(__thiscall*)(void*))(*(void***)pi)[0 / 4])(pi);

    unsigned int u = ((unsigned int(__thiscall*)(void*))(*(void***)self)[0x58 / 4])(self);
    g_169e3e8[0x14 / 4] = (int)u;
    g_169e3e8[0x10 / 4] = (int)u;

    int profile = ((int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(self + 0x80))));
    if (profile != 0)
        g_169e3e8[0x1c / 4] = profile;

    int v = ((int(__thiscall*)(void*))(*(void***)self)[0xa4 / 4])(self);
    g_169e3e8[0x20 / 4] = v;

    if (pi == *(int**)(self + 0xa4))
    {
        g_169e3e8[0xc / 4] = *(int*)(self + 0x8c);
        if (*(unsigned int*)(self + 0x8c) >= u)
            g_169e3e8[0x18 / 4] = 0;
        else
        {
            _ReadWriteBarrier();
            g_169e3e8[0x18 / 4] = (int)(u - *(unsigned int*)(self + 0x8c));
        }
    }
    else if (pi == *(int**)(self + 0xa8))
    {
        g_169e3e8[0xc / 4] = *(int*)(self + 0x90);
        if (*(unsigned int*)(self + 0x90) >= u)
            g_169e3e8[0x18 / 4] = 0;
        else
        {
            _ReadWriteBarrier();
            g_169e3e8[0x18 / 4] = (int)(u - *(unsigned int*)(self + 0x90));
        }
    }

    if (pi != 0)
        ((void(__thiscall*)(void*))(*(void***)pi)[4 / 4])(pi);
}

// @ 0x00c2f190
int MissionStub::FUN_00c2f190()
{
    char* self = (char*)this;
    int* pi = (int*)((void*(__thiscall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (pi != 0)
        ((void(__thiscall*)(void*))(*(void***)pi)[0 / 4])(pi);

    if (pi == *(int**)(self + 0xa4)) {
        int r = *(int*)(self + 0x8c);
        if (pi != 0)
            ((void(__thiscall*)(void*))(*(void***)pi)[4 / 4])(pi);
        return r;
    } else if (pi == *(int**)(self + 0xa8)) {
        int r = *(int*)(self + 0x90);
        if (pi != 0)
            ((void(__thiscall*)(void*))(*(void***)pi)[4 / 4])(pi);
        return r;
    }
        if (pi != 0)
            ((void(__thiscall*)(void*))(*(void***)pi)[4 / 4])(pi);
    return 0;
}

// @ 0x00c2f1f0
unsigned int SP::cSPCreatureSpeciesMission::GetCurrentGoalCount()
{
    cPropertyList* properties = mpVTable->GetPropListToUse(this);
    if (properties)
        properties->AddRef();

    if (properties == mpSocialMissionProps)
    {
        unsigned int result = mNumToImpressForBestFriends;
        if (properties)
            properties->Release();
        return result;
    }

    unsigned int result = mNumToKillForExtinction;
    if (properties)
        properties->Release();
    return result;
}

#pragma float_control(precise, off, push)
// @ 0x00c2f240
int SP::cSPCreatureSpeciesMission::GetRewardValue()
{
    if (mState == 5)
        return mRewardValue;

    cPropertyList* properties = mpVTable->GetPropListToUse(this);
    if (properties)
        properties->AddRef();

    int reward;
    if (properties == mpSocialMissionProps)
    {
        if (mRelationship == 5 || mRelationship == 6)
        {
            if (properties)
                properties->Release();
            return 0;
        }
        float scale = FUN_00c03440(mRewardLevel);
        reward = SseRoundToInt(scale * mSocialEvoPointReward);
    }
    else if (properties == mpCombatMissionProps)
    {
        float scale = FUN_00c03440(mRewardLevel);
        reward = SseRoundToInt(scale * mCombatEvoPointReward);
    }
    else
    {
        if (properties)
            properties->Release();
        return 0;
    }

    if (properties)
        properties->Release();
    return reward;
}
#pragma float_control(pop)

// @ 0x00c2f300
int SP::cSPCreatureSpeciesMission::HasLoadedIcon()
{
    cSpeciesIcon* p = mpIcon;
    if (p != 0 && (p->mFlags & 1) != 0)
        return 1;
    return 0;
}

// @ 0x00c2f320
char SP::cSPCreatureSpeciesMission::GetLoadedIcon(int* pOut)
{
    cSpeciesIcon* p = mpIcon;
    if (p != 0 && (p->mFlags & 1) != 0) {
        *pOut = (int)p;
        return 1;
    }
    return 0;
}

// @ 0x00c2f340
int* __fastcall FUN_00c2f340(int* self)
{
    ((cGenericPressureEvent*)self)->ctor();
    self[0x1e] = 0;
    self[0x1f] = 3;
    self[0] = (int)g_146b0f8;
    self[1] = (int)g_146b0e8;
    self[0xd] = (int)g_146b0d8;
    _ReadWriteBarrier();
    self[0x20] = 0;
    return self;
}

extern "C" char g_146b0f8[];   // 0x146b0f8: tutorial mission vtable (primary)
extern "C" char g_146b0e8[];   // 0x146b0e8: tutorial mission vtable (+4 base)
extern "C" char g_146b0d8[];   // 0x146b0d8: tutorial mission vtable (+0x34 base)
extern "C" char g_146aff0[];   // 0x146aff0: base mission vtable (primary)
extern "C" char g_146afdc[];   // 0x146afdc: base mission vtable (+4 base)
extern "C" char g_146afcc[];   // 0x146afcc: base mission vtable (+0x34 base)

// @ 0x00c2f3e0
void __fastcall FUN_00c2f3e0(int* self)
{
    self[0] = (int)g_146b0f8;
    self[1] = (int)g_146b0e8;
    self[0xd] = (int)g_146b0d8;
    _ReadWriteBarrier();
    int* p = (int*)self[0x20];
    if (p != 0) {
        typedef void (__fastcall *Fn)(void*);
        ((Fn*)p[0])[1](p);
    }
    self[0] = (int)g_146aff0;
    self[1] = (int)g_146afdc;
    self[0xd] = (int)g_146afcc;
    ((C45140_s00c45140*)self)->ctor();
}

// @ 0x00c2f470
int* __fastcall FUN_00c2f470(int* self) // Simulator::cTribeToTribeMission ctor
{
    ((cGenericPressureEvent*)self)->ctor();   // base ctor (this in ECX)
    self[0x1e] = 0;
    self[0x1f] = 3;
    {
        volatile int* vt = self;
        vt[0] = (int)g_146b210;               // vtbl_Simulator::cTribeToTribeMission
        vt[1] = (int)g_146b200;
        vt[0x0d] = (int)g_146b1f0;
        _ReadWriteBarrier();
    }
    self[0x20] = 0;
    self[0x21] = 0;
    self[0x22] = 0;
    self[0x23] = 0;
    self[0x24] = 0;
    return self;
}

// @ 0x00c2f520
void MissionStub::FUN_00c2f520()
{
    char* self = (char*)this;
    *(int*)(self + 0x00) = (int)g_146b210;
    *(int*)(self + 0x04) = (int)g_146b200;
    *(int*)(self + 0x34) = (int)g_146b1f0;
    _ReadWriteBarrier();

    int* p = *(int**)(self + 0x88);
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[4 / 4])(p);
    p = *(int**)(self + 0x84);
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[4 / 4])(p);
    p = *(int**)(self + 0x80);
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[4 / 4])(p);

    *(int*)(self + 0x00) = (int)g_146aff0;
    *(int*)(self + 0x04) = (int)g_146afdc;
    *(int*)(self + 0x34) = (int)g_146afcc;

    ((void(__thiscall*)(void*))FUN_00c45140)(self);
}

// @ 0x00c2f590
void MissionStub::FUN_00c2f590()
{
    char* self = (char*)this;
    void* noun = ((void*(*)())SP::NounManager)();
    int tribe = (int)((SP::cGameNounManager*)noun)->GetPlayerTribe();
    int t = (tribe != 0) ? (tribe + 0x230) : 0;
    *(int*)(self + 0x8c) = FUN_00b6e270(t);

    int q = *(int*)(self + 0x80);
    *(int*)(self + 0x90) = FUN_00b6e290((q != 0) ? (q + 0x230) : 0);
}


// @ 0x00c2f5f0
void MissionStub::FUN_00c2f5f0()
{
    char* self = (char*)this;
    Update();

    int* obj = *(int**)(self + 0x80);
    int cls = ((::RelBook*)((RelClassifyStub*(*)())SP::RelationshipManager)())->GetRelLevel(
        (unsigned int)(((void*(__thiscall*)(void*))(*(void***)obj)[0x4c / 4])(obj)),
        (unsigned int)(((void*)((SP::cGameNounManager*)((void*(*)())SP::NounManager)())->GetPlayerPoliticalID())),
        1);

    if (cls == 4)
        ((void(__thiscall*)(void*))(*(void***)self)[0x78 / 4])(self);

    if (*(unsigned char*)(*(int*)(self + 0x80) + 0x556) != 0)
        ((void(__thiscall*)(void*))(*(void***)self)[0x78 / 4])(self);
}

// @ 0x00c2f650
float __fastcall FUN_00c2f650(int* self)
{
    int* p = *(int**)((char*)self + 0x80);
    return ((::RelBook*)((void*(*)())SP::RelationshipManager)())->GetRel(
        (unsigned int)(((void*(__thiscall*)(void*))(*(void***)p)[0x4c / 4])(p)),
        (unsigned int)(((void*)((SP::cGameNounManager*)((void*(*)())SP::NounManager)())->GetPlayerPoliticalID())),
        0);
}
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager * RelationshipManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * TribeRelationshipManager(); }
namespace ba5650 { struct TelemetryObject; }
namespace ba5650 { void * FUN_00ba58e0(ba5650::TelemetryObject *, int); }
namespace SP { void * TribeModeStrategy(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }

extern "C" void __cdecl FUN_00d749c1(...);
struct il2c_gm0_s00c2f690 { void m(); };
typedef void (il2c_gm0_s00c2f690::*il2c_gp0_s00c2f690)();
struct il2c_vc1_s00c2f690 {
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
};
struct il2c_vc2_s00c2f690 {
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc3_s00c2f690 {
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
    virtual int s11(int);
};
struct il2c_gm4_s00c2f690 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm4_s00c2f690::*il2c_gp4_s00c2f690)(unsigned int, unsigned int);
struct il2c_vc5_s00c2f690 {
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
    virtual int s43();
};
extern "C" unsigned char g_0146b300[];
extern "C" unsigned char g_0168de6c[];
struct C_00ae09b0_s00c2f690 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00ba58e0(...);
// @ 0x00c2f690
char MissionStub::FUN_00c2f690()
{
    int t1004;
    int t1020;
    int t1021;
    int t1027;
    int t1033;
    int t1037;
    int t1038;
    int t1047;
    int t1059;
    int t1068;
    int t1076;
    int t1083;
    int t1087;
    int t1094;
    int t1095;
    int v_l48[12];
    int t1096;
    int t1102;
    int t1106;
    int t1111;
    int t1112;
    int t1113;
    int t1119;
    int t1123;
    int t1127;
    bool t1135;
    bool t1137;
    if (*(int*)((char*)this + 124) != 5) {
        *(int*)((char*)this + 124) = 5;
        (((il2c_gm0_s00c2f690*)this)->*(*(il2c_gp0_s00c2f690*)&(*(int*)((char*)(((int)(*(int*)(char*)this))) + 188))))();
        ((il2c_vc1_s00c2f690*)this)->s27();
        int t1016 = *(int*)((char*)this + 128);
        int t1034 = (int)((RelBook*)(int)SP::RelationshipManager())->GetRelLevel((unsigned int)((unsigned int)((il2c_vc2_s00c2f690*)t1016)->s19()), (unsigned int)((unsigned int)(int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerPoliticalID()), 1);
        if (t1034 == 4) {
            t1037 = t1034 + -2;
        } else {
            t1037 = 1;
            int t1041 = *(int*)((char*)this + 128) + 288;
            int t1042 = (int)((int(__cdecl*)(...))&FUN_00b3d240)();
            int t1050 = *(int*)(char*)t1042 + 96;
            int t1051 = (int)((il2c_vc3_s00c2f690*)t1041)->s11((int)g_0168de6c);
            (((il2c_gm4_s00c2f690*)t1042)->*(*(il2c_gp4_s00c2f690*)&(*(int*)(char*)t1050)))(273085935, t1051);
            ba5650::FUN_00ba58e0((ba5650::TelemetryObject *)((unsigned int)*(int*)((char*)this + 128)), 6);
        }
        ((MissionMgr*)(int)TribeMissionManager())->HintClear((unsigned int)((unsigned int)-589353169));
        int t1072 = *(int*)((char*)this + 128);
        ((cTribeModeStrategy_s00cd_ab10*)(int)SP::TribeModeStrategy())->FUN_00cdb3a0((unsigned int)t1037, (unsigned int)t1072);
        if (t1037 == 1) {
            int t1084 = (int)((cTriggerMgr*)(int)SP::TribeRelationshipManager())->PostTrigger((int)g_0146b300, (int)t1037, (int)t1037, (unsigned int *)0, 0, 0);
            int t1091 = (int)((il2c_vc5_s00c2f690*)*(int*)((char*)this + 128))->s43();
            if (t1091 != 0) {
                t1094 = t1091 + 52;
            } else {
                t1094 = 0;
            }
            ((C_00ae09b0_s00c2f690*)(int)SP::TribeRelationshipManager())->FUN_00ae09b0((unsigned int)&FUN_00d749c1, (unsigned int)(int)((CamInfo*)(int)&v_l48)->initDefault((void *)t1094), t1084);
            ((CActTarget_s00ad_7ad0*)(int)&v_l48)->Dtor();
            int t1110 = *(int*)((char*)this + 128);
            if (t1110 != 0) {
                t1111 = t1110 + 288;
            } else {
                t1111 = 0;
            }
            ((C_00ae09b0_s00c2f690*)(int)SP::TribeRelationshipManager())->FUN_00ae09b0((unsigned int)-464852429, (unsigned int)(int)((CamInfo*)(int)&v_l48)->initDefault((void *)t1111), t1084);
            ((CActTarget_s00ad_7ad0*)(int)&v_l48)->Dtor();
            ((cTribeModeStrategy_s00cd_ab10*)(int)SP::TribeModeStrategy())->FUN_00cdab10();
        }
        return true;
    }
    return false;
}

// @ 0x00c2f830
int* __fastcall cFindMission_ctor(int* self)
{
    ((cGenericPressureEvent*)self)->ctor();
    self[0x1e] = 0;
    self[0x1f] = 3;
    self[0] = VT_FIND;
    self[1] = VT_FIND_2;
    self[0xd] = VT_FIND_3;
    *(volatile int*)(self + 0x20) = 0;
    return self;
}

// @ 0x00c2f890
void __fastcall FUN_00c2f890(int* self)
{
    int* p = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (p) {
        ((VFn0)(*(void***)p)[0])(p);
        ((VFn0)(*(void***)p)[1])(p);
    }
}

// @ 0x00c2f8c0
int* __fastcall cCreatureSpeciesMission_ctor(int* self)
{
    ((cGenericPressureEvent*)self)->ctor();
    self[0x1e] = 0;
    self[0x1f] = 3;
    self[0] = VT_SPECIES;
    self[1] = VT_SPECIES_2;
    self[0xd] = VT_SPECIES_3;
    for (int i = 0x20; i < 0x30; ++i)
        self[i] = 0;
    *(u8*)(self + 0x31) = 0;
    self[0x32] = 0;
    return self;
}

// Drops the mission's counted reference to its icon.
static inline void ReleaseIconRef(cSpeciesIcon* pIcon)
{
    _InterlockedDecrement(&pIcon->mRefCount);
    if (_InterlockedExchangeAdd(&pIcon->mRefCount, 0) < 1)
        _InterlockedIncrement(&pIcon->mRefCount);
    else
        _InterlockedExchangeAdd(&pIcon->mRefCount, 0);
}

// @ 0x00c2f9c0
void __fastcall FUN_00c2f9c0(int* self)
{
    self[0] = VT_SPECIES;
    self[1] = VT_SPECIES_2;
    self[0xd] = VT_SPECIES_3;
    _ReadWriteBarrier();
    SP::cSPCreatureSpeciesMission* pMission = (SP::cSPCreatureSpeciesMission*)self;
    if (pMission->mpIcon)
        ReleaseIconRef(pMission->mpIcon);
    if (pMission->mpCombatMissionProps)
        pMission->mpCombatMissionProps->Release();
    if (pMission->mpSocialMissionProps)
        pMission->mpSocialMissionProps->Release();
    self[0] = VT_BASE;
    self[1] = VT_BASE_2;
    self[0xd] = VT_BASE_3;
    FUN_00c45140(self);
}

struct il2c_vc0_s00c2fa50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c2fa50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00c2fa50 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00c2fa50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c2fa50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc5_s00c2fa50 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_0067de30(...);
struct il2c_m1_00c2fa50 {
    __forceinline void f_s00c2fa50(int t1008, int t1035, int t1036) {
        int t1039;
        int t1041;
        int t1049;
        t1039 = (int)(*(int*)((char*)this));
        t1041 = (int)(t1036);
        if (t1039 != t1008) {
            *(int*)((char*)((int)this)) = (int)(t1008);
            ((il2c_vc3_s00c2fa50*)(t1039))->s1();
        }
        t1049 = (int)(t1041);
        ((il2c_vc4_s00c2fa50*)(t1049))->s11((int)(t1035), (int)((int)1382538832), (int)((int)this));
    }
};
// @ 0x00c2fa50
void __fastcall FUN_00c2fa50(int* self)
{
    int t1008, t1035;
    {
        t1008 = 0;
        int v_l8 = t1008;
        int v_l4 = t1008;
        ((MissionStub*)self)->RefreshCreatureMissionProps((int *)((unsigned int)&v_l8), (int *)((unsigned int)&v_l4));
        if (v_l8 != t1008) {
            int t1013 = (int)SP::PropertyManager();
            int t1016 = *(int*)((char*)self + 164);
            int t1017 = (int)self + 164;
            if (t1016 != t1008) {
                *(int*)t1017 = t1008;
                ((il2c_vc0_s00c2fa50*)t1016)->s1();
            }
            ((il2c_vc1_s00c2fa50*)t1013)->s11(v_l8, 1382538832, t1017);
        } else {
            int t1030 = *(int*)((char*)self + 164);
            if (t1030 != t1008) {
                *(int*)((char*)self + 164) = t1008;
                ((il2c_vc2_s00c2fa50*)t1030)->s1();
            }
        }
        t1035 = v_l4;
    }
    if (t1035 != t1008) {
        int t1036 = (int)SP::PropertyManager();
        il2c_m1_00c2fa50* mp1 = (il2c_m1_00c2fa50*)((int)self + 168);
        mp1->f_s00c2fa50(t1008, t1035, t1036);
        return;
    }
    int t1056 = *(int*)((char*)self + 168);
    if (t1056 == t1008) {
        return;
    }
    *(int*)((char*)self + 168) = t1008;
    ((il2c_vc5_s00c2fa50*)t1056)->s1();
}

// counted reference to a mission's property list
struct MissionPropertyListRef {
    SP::cPropertyList* mpObject;
    MissionPropertyListRef() : mpObject(0) {}
    ~MissionPropertyListRef() {
        if (mpObject)
            mpObject->Release();
    }
    MissionPropertyListRef& operator=(SP::cPropertyList* pObject) {
        if (pObject != mpObject) {
            SP::cPropertyList* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // @ 0x00ac9480
    __declspec(noinline) MissionPropertyListRef& operator=(const MissionPropertyListRef& other) {
        return operator=(other.mpObject);
    }
    operator SP::cPropertyList*() const { return mpObject; }
};
// the members of cSPCreatureSpeciesMission that pick its property list
struct SpeciesMissionView {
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
    virtual void v2c();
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
    virtual int GetState();                        // +0x60
    char mPad04[0x9c];
    int mRelationship;                             // +0xa0
    MissionPropertyListRef mpSocialMissionProps;   // +0xa4
    MissionPropertyListRef mpCombatMissionProps;   // +0xa8
};
// @ 0x00c2fb30  SP::cSPCreatureSpeciesMission::GetPropListToUse
int* cMission::FUN_00c2fb30()
{
    SpeciesMissionView* mission = (SpeciesMissionView*)this;
    int approach = ((int(__fastcall*)(void*))IsHUDHidden)(this);  // 0: social, 1: combat
    MissionPropertyListRef properties;
    if (mission->GetState() == 5 && mission->mRelationship == 6)
        properties = mission->mpSocialMissionProps.mpObject;
    else if (mission->GetState() == 5)
        properties = mission->mpCombatMissionProps.mpObject;
    else if (approach == 0 && mission->mpSocialMissionProps)
        properties = mission->mpSocialMissionProps;
    else if (approach == 1 && mission->mpCombatMissionProps)
        properties = mission->mpCombatMissionProps;
    else if (mission->mpSocialMissionProps)
        properties = mission->mpSocialMissionProps;
    else if (mission->mpCombatMissionProps)
        properties = mission->mpCombatMissionProps;
    return (int*)(SP::cPropertyList*)properties;
}

// @ 0x00c2fc00
char SP::cSPCreatureSpeciesMission::RefreshProperties(int param)
{
    (void)param;
    FUN_00c2fa50((int*)this);
    return 1;
}

// @ 0x00c2fc10
void cMission::FUN_00c2fc10()
{
    int profile = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)((char*)this + 0x80)));
    if (profile != 0) {
        ImageKey key = *(ImageKey*)(profile + 0x504);
        key.mB = 0x2f7d0004;
        void* mgr = SP::TextureManager();
        int img = ((int(__thiscall*)(void*, ImageKey, int))(*(void***)mgr)[0x1c / 4])(mgr, key, 0);
        *(cAtomicRefPtr*)((char*)this + 0xc8) = (cAtomicRefObject*)img;
    }
}

// @ 0x00c2fc80
void SP::cSPCreatureSpeciesMission::ReleaseIcon()
{
    cSpeciesIcon* pIcon = mpIcon;
    if (pIcon != 0) {
        volatile long* p = &pIcon->mRefCount;
        mpIcon = 0;
        _InterlockedDecrement(p);
        if (_InterlockedExchangeAdd(p, 0) < 1)
            _InterlockedExchangeAdd(p, 1);
        else
            _InterlockedExchangeAdd(p, 0);
    }
}

// @ 0x00c2fcc0
int* cMission::FUN_00c2fcc0(unsigned int flags)
{
    int* self = (int*)this;
    self[0] = VT_TUTORIAL;
    self[1] = VT_TUTORIAL_2;
    self[0xd] = VT_TUTORIAL_3;
    _ReadWriteBarrier();
    if ((int*)self[0x20] != 0) {
        int* q = (int*)self[0x20];
        ((VFn0)(*(void***)q)[1])(q);
    }
    self[0] = VT_BASE;
    self[1] = VT_BASE_2;
    self[0xd] = VT_BASE_3;
    FUN_00c45140(self);
    if (flags & 1)
        operator delete[](self);
    return self;
}

// @ 0x00c2fd20
void cMission::FUN_00c2fd20(int id)
{
    int* self = (int*)this;
    self[0x1e] = id;
    PropMgr* pm = (PropMgr*)SP::PropertyManager();
    int* slot = (int*)((char*)self + 0x80);
    if (*slot != 0) {
        int* old = (int*)*slot;
        *slot = 0;
        ((VFn0)(*(void***)old)[1])(old);
    }
    pm->GetProperty(self[0x1e], 0x5267de50, slot);
    int* po = (int*)*slot;
    if (po != 0) {
        int temp;
        char ok = ((char(__thiscall*)(void*, int, int*))(*(void***)po)[0x24 / 4])(po, 0x393f7f7d, &temp);
        if (ok && *(unsigned short*)((char*)temp + 0x12) == 0xd) {
            float* fv = ((EA::Variant*)(void*)temp)->GetFloat();
            *(float*)((char*)self + 0x88) = *fv;
        }
    }
    po = (int*)*slot;
    if (po != 0) {
        int temp;
        char ok = ((char(__thiscall*)(void*, int, int*))(*(void***)po)[0x24 / 4])(po, 0x1ecff7aa, &temp);
        if (ok && *(unsigned short*)((char*)temp + 0x12) == 9) {
            int* iv = ((EA::Variant*)(void*)temp)->GetInt();
            self[0x21] = *iv;
        }
    }
}

// @ 0x00c2fdd0
char cMission::PostDataLoad(int param)
{
    (void)param;
    int* self = (int*)this;
    ((cMission*)self)->FUN_00c2fd20(self[0x1e]);
    return 1;
}

// @ 0x00c2fde0
void cMission::FillInTokens()
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj != 0) {
        ((VFn0)(*(void***)obj)[0])(obj);
        int temp;
        char ok = ((char(__thiscall*)(void*, int, int*))(*(void***)obj)[0x24 / 4])(obj, 0x6b15b5cb, &temp);
        if (ok && *(unsigned short*)((char*)temp + 0x12) == 0xa) {
            u32 val = *((EA::Variant*)(void*)temp)->GetUint32();
            g_169e3e8[0x10 / 4] = val;
        }
    }
    g_169e3e8[0x20 / 4] = self[0x21];
    if (g_pSList != 0) {
        int r = GetTutorialToolPrice(gPropertyList, 0xb79e0065, 0x28);
        g_pSList[0xc / 4] = r;
    }
    if (obj != 0)
        ((VFn0)(*(void***)obj)[1])(obj);
}

struct il2c_vc0_s00c2fea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00c2fea0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c2fea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3_s00c2fea0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c2fea0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c2fea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
extern "C" int __cdecl FUN_0067de30(...);
struct C_00b1f9d0_s00c2fea0 { int FUN_00b1f9d0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00d00780_s00c2fea0 { int FUN_00d00780(float); };
// @ 0x00c2fea0
void cMission::FUN_00c2fea0()
{
    int t1011, t1017;
    int t1006 = 1474490496;
    int t1016 = *(int*)((char*)this + 128);
    float t7 = (float)((RelBook*)((int)SP::RelationshipManager()))->GetRel((unsigned int)(((il2c_vc0_s00c2fea0*)t1016)->s19()), (unsigned int)((int)((SP::cGameNounManager*)((C_00b1f9d0_s00c2fea0*)((int)SP::NounManager())))->GetPlayerPoliticalID()), 0);
    if (((int)((C_00d00780_s00c2fea0*)((int)SP::RelationshipManager()))->FUN_00d00780((float)t7)) >= 2) {
        t1006 = 1029824364;
    }
    int il2c_f1 = 0;
    do {
        if (((int)((cTribe*)*(int*)((char*)this + 128))->FUN_00c8f3a0()) == 0) {
            if ((unsigned char)((int)((SP::cTribe_s00c8_fbb0*)*(int*)((char*)this + 128))->FUN_00c905a0()) != (unsigned char)0) {
                t1006 = (-236921564);
                break;
            }
        }
        if (t1006 == 0) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        int t1043 = (int)SP::PropertyManager();
        int t1046 = *(int*)((char*)this + 132);
        int t1047 = (int)this + 132;
        if (t1046 != 0) {
            *(int*)t1047 = 0;
            ((il2c_vc1_s00c2fea0*)t1046)->s1();
        }
        ((il2c_vc2_s00c2fea0*)t1043)->s11(t1006, 1382538832, t1047);
    } else {
        int t1061 = *(int*)((char*)this + 132);
        if (t1061 != 0) {
            *(int*)((char*)this + 132) = 0;
            ((il2c_vc3_s00c2fea0*)t1061)->s1();
        }
    }
    int t1067 = (int)SP::PropertyManager();
    int t1071 = (int)this + 136;
    int t1070 = *(int*)t1071;
    if (t1070 != 0) {
        *(int*)t1071 = 0;
        ((il2c_vc4_s00c2fea0*)t1070)->s1();
    }
    ((il2c_vc5_s00c2fea0*)t1067)->s11((int)((-236921564)), 1382538832, t1071);
}

// the members of SP::cSPTribeToTribeMission that pick its property list
struct TribeToTribeMissionView {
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
    virtual void v2c();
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
    virtual int GetState();                        // +0x60
    char mPad04[0x7c];
    SP::cGameData* mpTargetTribe;                  // +0x80
    MissionPropertyListRef mpSocialMissionProps;   // +0x84
    MissionPropertyListRef mpCombatMissionProps;   // +0x88
};
struct TribeStrategyView {
    char mPad00[0x390];
    int mApproach;                                 // +0x390  0: social, 1: combat
};
struct RelationshipBands {
    int FUN_00d00780(float relationship);          // 0x00d00780 cRelationshipManager::Classify
};
// @ 0x00c2ffb0  SP::cSPTribeToTribeMission::GetPropListToUse
int* cMission::FUN_00c2ffb0()
{
    TribeToTribeMissionView* mission = (TribeToTribeMissionView*)this;
    int approach = ((TribeStrategyView*)SP::TribeModeStrategy())->mApproach;
    SP::cGameData* tribe = mission->mpTargetTribe;
    MissionPropertyListRef properties;
    int band = ((RelationshipBands*)SP::RelationshipManager())->FUN_00d00780(
        ((RelBook*)SP::RelationshipManager())->GetRel(
            tribe->GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID(), 0));
    if (mission->GetState() == 5 && band == 4)
        properties = mission->mpSocialMissionProps.mpObject;
    else if (mission->GetState() == 5)
        properties = mission->mpCombatMissionProps.mpObject;
    else if (approach == 0)
        properties = mission->mpSocialMissionProps.mpObject;
    else if (approach == 1)
        properties = mission->mpCombatMissionProps;
    return (int*)(SP::cPropertyList*)properties;
}

// @ 0x00c30090
char cMission::FUN_00c30090(int param)
{
    (void)param;
    ((cMission*)this)->FUN_00c2fea0();
    return 1;
}

// @ 0x00c300a0
int* cMission::FUN_00c300a0(unsigned int flags)
{
    int* self = (int*)this;
    self[0] = VT_FIND;
    self[1] = VT_FIND_2;
    self[0xd] = VT_FIND_3;
    _ReadWriteBarrier();
    if ((int*)self[0x20] != 0) {
        int* q = (int*)self[0x20];
        ((VFn0)(*(void***)q)[1])(q);
    }
    self[0] = VT_BASE;
    self[1] = VT_BASE_2;
    self[0xd] = VT_BASE_3;
    FUN_00c45140(self);
    if (flags & 1)
        operator delete[](self);
    return self;
}

// @ 0x00c30100
void cMission::FUN_c30100(int id)
{
    int* self = (int*)this;
    self[0x1e] = id;
    PropMgr* pm = (PropMgr*)SP::PropertyManager();
    int* slot = (int*)((char*)self + 0x80);
    if (*slot != 0) {
        int* old = (int*)*slot;
        *slot = 0;
        ((VFn0)(*(void***)old)[1])(old);
    }
    pm->GetProperty(self[0x1e], 0x5267de50, slot);
}

// @ 0x00c30150
char cMission::FUN_00c30150(int param)
{
    (void)param;
    int* self = (int*)this;
    PropMgr* pm = (PropMgr*)SP::PropertyManager();
    int* slot = (int*)((char*)self + 0x80);
    if (*slot != 0) {
        int* old = (int*)*slot;
        *slot = 0;
        ((VFn0)(*(void***)old)[1])(old);
    }
    pm->GetProperty(self[0x1e], 0x5267de50, slot);
    return 1;
}

// @ 0x00c301c0
void SP::cSPCreatureSpeciesMission::Init(SP::cSPCreatureBase* pCreature)
{
    mSpeciesKey = pCreature->mSpeciesKey;
    int* o = (int*)pCreature->GetArchetype();
    if (o != 0) {
        mNumToKillForFearful = o[0x3fc / 4];
        mNumToKillForExtinction = o[0x400 / 4];
        mNumToImpressForCurious = o[0x404 / 4];
        mNumToImpressForFriendly = o[0x408 / 4];
        mNumToImpressForBestFriends = o[0x40c / 4];
        mSocialEvoPointReward = o[0x418 / 4];
        mCombatEvoPointReward = o[0x420 / 4];
        mRewardLevel = o[0x330 / 4];
        mbArchetypeByte389 = *(u8*)((char*)o + 0x389);
    }
    FUN_00c2fa50((int*)this);
}

// @ 0x00c30270
void cMission::FUN_00c30270(int obj)
{
    int* self = (int*)this;
    int* old = (int*)self[0x20];
    if (obj != (int)old) {
        if (obj != 0)
            ((VFn0)(*(void***)obj)[0])((void*)obj);
        self[0x20] = obj;
        if (old != 0)
            ((VFn0)(*(void***)old)[1])(old);
    }
    ((cMission*)self)->FUN_00c2fea0();
}

// @ 0x00c302b0
void cMission::FUN_00c302b0(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    char ok = GetPropertyAsText((int)obj, 0x15e95780, &cs);
    if (!ok) {
        ((void(__thiscall*)(void*, char*))(*(void***)self)[0x8c / 4])(self, out);
        return;
    }
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c30350
void cMission::FUN_00c30350(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    char ok = GetPropertyAsText((int)obj, 0xcbbe0580, &cs);
    if (!ok) {
        ((void(__thiscall*)(void*, char*))(*(void***)self)[0x98 / 4])(self, out);
        return;
    }
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c303f0
void cMission::GetTitleText(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    GetPropertyAsText((int)obj, 0xa7696d50, &cs);
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c30460
void cMission::GetBodyText(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    GetPropertyAsText((int)obj, 0xb6496990, &cs);
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c304d0
void cMission::GetSummaryText(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    GetPropertyAsText((int)obj, 0xfc89a37e, &cs);
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c30540
void cMission::GetRewardText(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    cString cs;
    GetPropertyAsText((int)obj, 0xadf78285, &cs);
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c305b0
void cMission::GetStatusText(char* out)
{
    int* self = (int*)this;
    int* obj = (int*)((int(__fastcall*)(void*))(*(void***)self)[0xc0 / 4])(self);
    if (obj == 0)
        return;
    int kind = self[0x1f];
    switch (kind) {
    case 3: {
        cString cs;
        GetPropertyAsText((int)obj, 0x34255d1e, &cs);
        ((WStr*)out)->append(cs.c_str());
        break;
    }
    case 5: {
        cString cs;
        GetPropertyAsText((int)obj, 0xd2f7cd25, &cs);
        ((WStr*)out)->append(cs.c_str());
        break;
    }
    }
}

struct R_s00c30630 {
    static unsigned char g_0146b514[];
    static unsigned char g_0169e3e8[];
    static int __cdecl FUN_00401090(...);
    static int __cdecl FUN_0067dcd0(...);
};
struct il2c_S3_s00c30630 { int m[3]; };
struct il2c_vc0_s00c30630 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00c30630 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00c30630 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00c30630 {
    virtual void s0();
    virtual int s1();
};
struct C_005c3d90_s00c30630 { void FUN_005c3d90(unsigned int); };
// @ 0x00c30630
void cMission::GetSubTitleText(char* out)
{
    int t1006 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)((int)SP::GetSpeciesManagerInstance()))->GetProfile(*(EA::ResourceMan::Key const*)((int)this - (-128)));
    if (t1006 != 0) {
        int v_l32[3];
        *(il2c_S3_s00c30630*)((int*)&v_l32 + 0) = *(il2c_S3_s00c30630*)((char*)t1006 + 1284);
        (v_l32[1]) = 51109603;
        int v_l36 = 0;
        int t1017 = (int)SP::ResourceManager();
        if ((int)v_l36 != 0) {
            int t1016 = (int)v_l36;
            v_l36 = 0;
            ((il2c_vc0_s00c30630*)t1016)->s1();
        }
        t1006 = (int)((il2c_vc1_s00c30630*)t1017)->s3((int)(((int)((int)&v_l32))), (int)((int)&v_l36), 0, 0, 0, 0);
        do {
            int v_l20[5];
            if ((unsigned char)t1006 != (unsigned char)0) {
                if ((int)v_l36 == 0) {
                    return;
                }
                t1006 = (int)((il2c_vc2_s00c30630*)v_l36)->s3(51109603);
                if (t1006 == 0) {
                    break;
                }
                *(int*)((char*)(((int)((int)(*(int*)R_s00c30630::g_0169e3e8)))) + 40) = (int)((int)((Meta*)t1006)->GetName());
                int t1041 = (int)((int)&v_l20);
                ((SP::cString*)t1041)->SP::cString::cString((unsigned int)(-1386870772), (unsigned int)((-1277497993)), (const wchar_t*)R_s00c30630::g_0146b514);
                ((C_005c3d90_s00c30630*)(int)out)->FUN_005c3d90((unsigned int)((int)((SP::cString*)(int)((int)&v_l20))->c_str()));
            } else {
                int t1053 = (int)((int)&v_l20);
                ((SP::cString*)t1053)->SP::cString::cString((unsigned int)(-1386870772), 1943749208, (const wchar_t*)R_s00c30630::g_0146b514);
                int t1058 = (int)((SP::cString*)(int)((int)&v_l20))->c_str();
                int t1061 = (int)t1058;
                if (*(unsigned short*)(char*)t1058 != 0) {
                    do {
                        t1061 = (int)(t1061 + 2);
                    } while (*(unsigned short*)(char*)t1061 != 0);
                }
                ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign((const wchar_t*)t1058, (const wchar_t*)(t1058 + (int)((int)((int)(t1061 - t1058) >> 1) * 2)));
            }
            ((SP::cString*)&v_l20)->SP::cString::~cString();
        } while (0);
        if ((int)v_l36 != 0) {
            t1006 = (int)((il2c_vc3_s00c30630*)v_l36)->s1();
        }
    }
}

// @ 0x00c30780
void cMission::GetProgressText(char* out)
{
    int* self = (int*)this;
    unsigned int a = ((unsigned int(__fastcall*)(void*))(*(void***)self)[0x58 / 4])(self);
    unsigned int b = ((unsigned int(__fastcall*)(void*))(*(void***)self)[0x54 / 4])(self);
    if (b >= a)
        return;
    cString cs(0xad56080c, 0x53b644df, L"~Goal");
    const wchar_t* t = cs.c_str();
    const wchar_t* e = t;
    while (*e) e++;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(t, t + (e - t));
}

// @ 0x00c307f0
void cMission::FUN_00c307f0(char* out)
{
    int* self = (int*)this;
    int n = ((int(__fastcall*)(void*))(*(void***)self)[0xa4 / 4])(self);
    if (n > 0)
        ((cMission*)self)->GetRewardText(out);
}

// @ 0x013366e0
void FUN_013366e0(void)
{
    AttrDesc d;
    REC222(0,  "mSpeciesKey",                0x540ff31f, 0x80,
            Info_AddOffset, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, J_b1fbf0_0, Simulator::ToXmlResourceKey)
    REC222(1,  "mNumBefriended",             0x140ff31e, 0x8c,
            Info_AddOffset, Simulator::ReadInt32, WriteUint32Value, ParseULong, FormatInt32, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(2,  "mNumKilled",                 0x140ff320, 0x90,
            Info_AddOffset, J_572810_2, J_572840_2, J_693090_2, J_694f00_2, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(3,  "mNumToKillForFearful",       0x940ff321, 0xac,
            Info_AddOffset, J_572810_3, J_572840_3, J_693090_3, J_694f00_3, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(4,  "mNumToKillForExtinction",    0xd40ff322, 0xb0,
            Info_AddOffset, J_572810_4, J_572840_4, J_693090_4, J_694f00_4, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(5,  "mNumToImpressForCurious",    0xf42532e2, 0xb4,
            Info_AddOffset, J_572810_5, J_572840_5, J_693090_5, J_694f00_5, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(6,  "mNumToImpressForFriendly",   0x942532e3, 0xb8,
            Info_AddOffset, J_572810_6, J_572840_6, J_693090_6, J_694f00_6, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(7,  "mNumToImpressForBestFriends",0x942532e4, 0xbc,
            Info_AddOffset, J_572810_7, J_572840_7, J_693090_7, J_694f00_7, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC222(8,  "mSocialEvoPointReward",      0xb4111890, 0x94,
            Info_AddOffset, J_572810_8, J_572840_8, J_692ff0_8, J_694ee0_8, J_b1fbf0_gB, Simulator::ToXmlInt32)
    REC222(9,  "mCombatEvoPointReward",      0x54113b0f, 0x98,
            Info_AddOffset, J_572810_9, J_572840_9, J_692ff0_9, J_694ee0_9, J_b1fbf0_gB, Simulator::ToXmlInt32)
    REC222(10, "mbMiniBoss",                 0xb52f62df, 0xc4,
            Info_AddOffset, FUN_00ac8750, FUN_00ac8780, J_693090_10, FormatBool8, J_b1fbf0_10, Simulator::ToXmlBool)
    REC222(11, "mFoodChainLevel",            0x61dc170, 0xc0,
            Info_AddOffset, J_572810_11, J_572840_11, ParseLong, FormatUInt32, J_b1fbf0_gB, Simulator::ToXmlInt32)
    REC222(12, "mRelationship",              0x943c7a58, 0xa0,
            Info_AddOffset, J_572810_12, J_572840_12, J_692ff0_12, J_694ee0_12, J_b1fbf0_gB, Simulator::ToXmlInt32)
}

// Globals this file owns
extern "C" char g_1572560[60] = {0};   // 0x01572560

// serialized object at 0x00c2e940: lists the fields of its variable table
struct GO_00c2e940 {
    void Serialize_00c2e940(void* fields);
};

// @ 0x00c2e940
void GO_00c2e940::Serialize_00c2e940(void* fields)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)g_1572960, 0x1a80d26);
    s.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)fields);
}
