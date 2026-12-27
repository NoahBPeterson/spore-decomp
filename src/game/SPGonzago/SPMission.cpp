// src/game/SPGonzago/SPMission.cpp -- migrated from slice(s) s00c44c70, s00c44c30, s00c45860, s00b9bed0, s00c4a850, s00c498e0, s00c48970, s00c47a10, s00c46ab0, s00c44a20, s00c44080 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMission.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* g_13eb384[];
extern "C" void* g_13eb394[];
extern "C" char g_13f01bc[];
extern "C" char g_13f5c04[];
extern "C" void* g_146d164[];
extern "C" void* g_146d174[];
extern "C" void* g_146d188[];
extern "C" char g_146d624[];
extern "C" char g_146d638[];
extern "C" char g_146d840[];
extern "C" void* g_146dfb4[];
extern "C" char g_146fbf0[];
extern "C" char g_16e0d08[];

#define STANDIN_STAR_MANAGER_00ba9370
#define STANDIN_PLANET_00c707e0
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/SPMissionTypes.h"
#include "SP/cSPUIEventLog.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPTimer.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/Serialization.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cEditorModelParser.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cTerraformingManager.h"
#include "SP/cPlayerViews.h"
#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cString.h"
int GetUniverseContext();                           // 0x01021080
struct cStarRecordVector { void Destroy(); };
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);
void* Info_AddOffset(SP::cDataSerializerGeneric*);
namespace SP { void* GetUFOSimulator(); }
void NoOp(void);
namespace SP { cEmpire* GetPlayerEmpire(); }
namespace SP { namespace cStarMap { void* Instance(); } }
#include "sse_helpers.h"
namespace SP {
struct cSPUICommScreen {  // defined in SPGonzago/SPUICommScreen.cpp
    void FUN_00dd27c0();  // 0x00dd27c0
}; }
namespace SP {
struct cSPMission_s00c44f10 {
    u32 mUnknown000[0xf4 / sizeof(u32)];
    ePlanetClueType mPlanetClueType;

    ePlanetClueType GetPlanetClueType() const;
};
}

namespace Simulator {
struct AttrSlot;
extern AttrSlot cMission_sAttributes[];        // 0x015745f0
struct Attribute_s0133c450;
}
extern Simulator::Attribute_s0133c450 g_1574c48[];   // 0x01574c48

// calls through a vtable slot, for objects with no declared class here
struct IStreamB;
namespace SP {
class cGonzagoTimer;
struct cGameData_s00b1_81d0 { void DtorBody(); bool Write(IStreamB* pStream); };
struct cSPSimulatorPlayerUFO_s00ff_c230 { void CalcMaxTravelDistance(); };
struct cSPUICommScreen;
unsigned int GetActiveStarID();
void* GetActivePlanet();
}
void* GetPlayerHomePlanet();
struct cMissionMultiStep {
    void FUN_00c59f90(unsigned int a, unsigned int b);
    unsigned int FUN_00c59fb0(unsigned int a);
    void FUN_00c59fd0(unsigned int flags, void const* pPayload);
};

template<class Fn> static __forceinline Fn VSlot(void* object, int offset)
{ return *reinterpret_cast<Fn*>(*static_cast<char**>(object) + offset); }
static __forceinline void CallSlot(void* object, int offset)
{ (*(void(__thiscall**)(void*))((char*)*(void**)object + offset))(object); }
static __forceinline void* GetSlot(void* object, int offset)
{ return (*(void*(__thiscall**)(void*))((char*)*(void**)object + offset))(object); }
static __forceinline void CallSlotBuffer(void* object, int offset, int kind, u8* buffer, int count)
{ (*(void(__thiscall**)(void*, int, u8*, int))((char*)*(void**)object + offset))(object, kind, buffer, count); }

// fields of objects with no declared class here
static __forceinline void*& PointerAt(void* object, int offset) { return *reinterpret_cast<void**>(static_cast<char*>(object) + offset); }
static __forceinline float& FloatAt(void* object, int offset) { return *reinterpret_cast<float*>(static_cast<char*>(object) + offset); }
static __forceinline u32& WordAt(void* object, int offset) { return *reinterpret_cast<u32*>(static_cast<char*>(object) + offset); }

MissionNarrowString gMissionPartTexts[7];     // text for each mArrCC kind
MissionNarrowString gMissionKindTexts[6];     // text for mKindF8 1..5, then 0
MissionNarrowString gMissionIndexedTexts[10]; // text for mFieldFC 0..9

// ---------------------------------------------------------------------------------------------------------------------
// The names this file's classes use for routines that other files define.  Each forwards to that definition.

#include "EA/Variant.h"
extern "C" void GetSystemAT();
namespace SP {
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();
cIPropertyManager* PropertyManager();
unsigned int GetPlayerEmpireID();
}
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
struct cNoun_s00b8_d970 { bool FUN_00b8d970(); };
struct cPlanetModel_s00b8_d190 { int FUN_00b8d9b0(); };
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
struct cMissionManager_s00fe_baa0 { void* GetVec(); };
struct cMissionManager_s0089_7670 { void* GetOtherVec(); };
struct S_00c8b770 { int Get(); };
struct cPlanetRange;
void SortPlanetsByRadius(cPlanetRange* pRange);
namespace n00bb9950 {
struct String16;
}

__forceinline bool* MissionBoolProperty::GetBool()
{ return reinterpret_cast<EA::Variant*>(this)->GetBool(); }
__forceinline bool* cProperty_s00c4_a850::GetBool()
{ return reinterpret_cast<EA::Variant*>(this)->GetBool(); }
__forceinline int32_t* cProperty_s00c4_a850::GetInt()
{ return reinterpret_cast<EA::Variant*>(this)->GetInt(); }
__forceinline int* MissionIntProperty::GetInt()
{ return reinterpret_cast<EA::Variant*>(this)->GetInt(); }
__forceinline void* SPObject::GetOwnerEmpire()
{ return reinterpret_cast<SP::cSPMission*>(this)->GetOwnerEmpire(); }
__forceinline void* cSPMission_s00c4_7a10::GetOwnerEmpire()
{ return reinterpret_cast<SP::cSPMission*>(this)->GetOwnerEmpire(); }
__forceinline void cStarRecordVector::Destroy()
{ reinterpret_cast<cStarRecordVector_s00ae_6970*>(this)->Destroy(); }
__forceinline bool MissionThing::FUN_00b8d970()
{ return reinterpret_cast<cNoun_s00b8_d970*>(this)->FUN_00b8d970(); }
__forceinline bool cStarRecord_s00c4_7a10::FUN_00b8d970()
{ return reinterpret_cast<cNoun_s00b8_d970*>(this)->FUN_00b8d970(); }
__forceinline int MissionThing::FUN_00b8d9b0()
{ return reinterpret_cast<cPlanetModel_s00b8_d190*>(this)->FUN_00b8d9b0(); }
__forceinline cGameTimeManager* __cdecl GameTimeManager()
{ return reinterpret_cast<cGameTimeManager*>(SP::GameTimeManager()); }
__forceinline void* __cdecl PropertyManager()
{ return SP::PropertyManager(); }
__forceinline void* __cdecl SP_PropertyManager()
{ return SP::PropertyManager(); }
__forceinline struct MessageServer* GetMessageServer()
{ return reinterpret_cast<struct MessageServer*>(SP::MessageServer()); }
__forceinline void* __cdecl GetPlayerEmpire()
{ return SP::GetPlayerEmpire(); }
__forceinline void* FUN_01021300_s00c4_7a10()
{ return SP::GetPlayerEmpire(); }
__forceinline Relations* FUN_01021300()
{ return reinterpret_cast<Relations*>(SP::GetPlayerEmpire()); }
__forceinline void SortPlanetsByRadius(void* range)
{ SortPlanetsByRadius(reinterpret_cast<cPlanetRange*>(range)); }
__forceinline SP::cAudioSystem* __cdecl SP::GetSystemAT()
{ return (reinterpret_cast<SP::cAudioSystem* (*)()>(&::GetSystemAT))(); }
__forceinline void SP::cSPTimer_s00c4_6ab0::Restart()
{ reinterpret_cast<SP::cSPTimer*>(this)->Restart(); }
__forceinline void cGameDataBase::Dtor()
{ reinterpret_cast<SP::cGameData_s00b1_81d0*>(this)->DtorBody(); }
__forceinline void Timer20::Dtor()
{ reinterpret_cast<SP::cGonzagoTimer*>(this)->SP::cGonzagoTimer::~cGonzagoTimer(); }
__forceinline void* cMissionManager::GetOtherVec()
{ return reinterpret_cast<cMissionManager_s0089_7670*>(this)->GetOtherVec(); }
__forceinline void* cMissionManager::GetVec()
{ return reinterpret_cast<cMissionManager_s00fe_baa0*>(this)->GetVec(); }
__forceinline void* cPlanetClueObj::GetCommContext()
{ return reinterpret_cast<cStarRecordRef_s00ce_6950*>(this)->GetCommContext(); }
__forceinline void CommScreen_c469f0::FUN_00dd27c0()
{ reinterpret_cast<SP::cSPUICommScreen*>(this)->FUN_00dd27c0(); }
__forceinline void MissionWideString::assign(const wchar_t* first, const wchar_t* last)
{ reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(this)->assign(first, last); }
__forceinline MissionWideStringAlloc& MissionWideStringAlloc::assign(const wchar_t* first, const wchar_t* last)
{ return reinterpret_cast<MissionWideStringAlloc&>(reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(this)->assign(first, last)); }

#include "SP/SlotMessage.h"
#include "SP/cGameTimeManager.h"
#include "SP/PropertyHelpers.h"
#include "SP/EastlStandIns.h"
#include "SP/SpeciesManagerTypes.h"
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };                          // 0x0050f740
extern "C" void GetPropertyAsString16();                                      // 0x006a1400
extern "C" bool GetPropertyAsKey_006a1250();                                  // 0x006a1250
struct C_00801920 { int Get(); };
struct C_00ae9670 { void FUN_00ae9670(); };
struct E12Vec { void FUN_00aeb5b0(void* value); };
struct Service_s00ae_d4d0;
Service_s00ae_d4d0* GetService_s00ae_d4d0();
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };
struct cBioElemSort { unsigned int SortBanners(); };
struct BannerList { int FUN_00ba6dc0(unsigned int id); };                    // 0x00ba6dc0
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned int mask); };
struct cSelf_s00bb_9bd0 { bool FUN_00bb9bd0(); };
struct cBioElemSort_s00bb_9c30 { bool FUN_00bb9c30(); };
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };
extern "C" void* __fastcall cEmpireFUN_00c30c60(void* self);
extern "C" void* __fastcall cEmpireFUN_00c30c80(void* self);
extern "C" int __fastcall cEmpireGetWeaponryLevel(void* self);
void __fastcall FUN_00c31a00(void* self, void* unused, int amount);
extern "C" int __fastcall FUN_00bba790(char* self, int unused);
struct V4 { void push_back(void** item); };
namespace EA { namespace IO { class IStream; bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endian); } }

__forceinline u8* cProperty_s00c4_5860::GetBool()
{ return reinterpret_cast<u8*>(reinterpret_cast<EA::Variant*>(this)->GetBool()); }
__forceinline f32* cProperty_s00c4_5860::GetFloat()
{ return reinterpret_cast<EA::Variant*>(this)->GetFloat(); }
__forceinline void cMissionUpdateMessage::Destruct()
{ reinterpret_cast<SlotMessage*>(this)->Destruct(); }
__forceinline void SpVec11C::erase(void* first, void* last)
{ reinterpret_cast<Vec12*>(this)->erase(static_cast<T12*>(first), static_cast<T12*>(last)); }
__forceinline void __cdecl SP_GetPropertyAsString16(void* prop, int key, int value)
{ (reinterpret_cast<void (__cdecl*)(void*, int, int)>(&::GetPropertyAsString16))(prop, key, value); }
__forceinline void __cdecl GetPropertyAsFloatArray(void* list, u32 key, i32* count, void** out)
{ SP::GetPropertyAsFloatArray(static_cast<SP::cPropertyList*>(list), key, count, reinterpret_cast<float**>(out)); }
__forceinline u8 __cdecl GetPropertyAsKeyInstance(void* list, u32 key, void** out)
{ return SP::GetPropertyAsKeyInstance(static_cast<const SP::cPropertyList*>(list), key, reinterpret_cast<uint32_t*>(out)); }
__forceinline void SP::GetPropertyAsKeyInstance(void* props, uint32_t id, void* out)
{ SP::GetPropertyAsKeyInstance(static_cast<const SP::cPropertyList*>(props), id, static_cast<uint32_t*>(out)); }
__forceinline u32 __cdecl FUN_00801920(void* p)
{ return reinterpret_cast<C_00801920*>(p)->Get(); }
__forceinline void __cdecl EA_IO_ReadInt32(void* stream, int32_t* value, int32_t count, int32_t flags)
{ EA::IO::ReadInt32(static_cast<EA::IO::IStream*>(stream), reinterpret_cast<int*>(value), count, flags); }
__forceinline void __cdecl FUN_00ae6970(void* v)
{ reinterpret_cast<cStarRecordVector_s00ae_6970*>(v)->Destroy(); }
__forceinline void __cdecl FUN_00ae9670(void* a)
{ reinterpret_cast<C_00ae9670*>(a)->FUN_00ae9670(); }
__forceinline void __cdecl FUN_00aeb5b0(void* a, void* b)
{ reinterpret_cast<E12Vec*>(a)->FUN_00aeb5b0(b); }
__forceinline void* FUN_00aed4d0()
{ return ::GetService_s00ae_d4d0(); }
__forceinline int32_t __fastcall FUN_00b8dab0(void* pThis)
{ return reinterpret_cast<SimCivObject_c7_s00b8_dab0*>(pThis)->GetRecordType(); }
__forceinline void* MissionThing::FUN_00b8de30()
{ return reinterpret_cast<void*>(reinterpret_cast<cBioElemSort*>(this)->SortBanners()); }
__forceinline PlanetNameHolder* cStarRecord_s00c4_7a10::FUN_00b8de30()
{ return reinterpret_cast<PlanetNameHolder*>(reinterpret_cast<cBioElemSort*>(this)->SortBanners()); }
__forceinline void* __cdecl FUN_00b8de30(void* a)
{ return reinterpret_cast<void*>(reinterpret_cast<cBioElemSort*>(a)->SortBanners()); }
__forceinline char __fastcall FUN_00bb9bd0(void* pThis)
{ return reinterpret_cast<cSelf_s00bb_9bd0*>(pThis)->FUN_00bb9bd0(); }
__forceinline bool __fastcall FUN_00bb9c30(void* pThis)
{ return reinterpret_cast<cBioElemSort_s00bb_9c30*>(pThis)->FUN_00bb9c30(); }
__forceinline cPlanetList* PlanetNameHolder::FUN_00bba790()
{ return reinterpret_cast<cPlanetList*>((reinterpret_cast<int (__thiscall*)(void*)>(&::FUN_00bba790))(this)); }
__forceinline void __cdecl FUN_00c072f0(void* self, const void* v)
{ reinterpret_cast<V4*>(self)->push_back(static_cast<void**>(const_cast<void*>(v))); }
__forceinline void* Empire::FUN_00c30c60()
{ return ::cEmpireFUN_00c30c60(this); }
__forceinline void CivData::FUN_c30c80()
{ ::cEmpireFUN_00c30c80(this); }
__forceinline u32 cEntity::GetWeaponryLevel()
{ return ::cEmpireGetWeaponryLevel(this); }
__forceinline void MissionManager::FUN_00c31a00(int32_t a)
{ (reinterpret_cast<void (__thiscall*)(void*, int)>(&::FUN_00c31a00))(this, a); }
__forceinline cCommManager* __cdecl CommManager()
{ return static_cast<cCommManager*>(SP::GetCommManager()); }
__forceinline void* __cdecl SP_StarManager()
{ return SP::StarManager(); }
__forceinline u64 cGameTimeManager::GetTime()
{ return reinterpret_cast<SP::cGameTimeManager*>(this)->GetTimeAtStartOfFrame(); }

namespace mig_s00b90480 { char* __fastcall FUN_00b90720(char* p); }               // 0x00b90720

// Part 2: the same forwarding to the definitions.
struct SimPlanet { int GetPlanetType() const; };                                               // 0x00c70880
struct VPlanet { int FUN_00c70c10(); };                                                        // 0x00c70c10
void* __cdecl GetPlayerHomePlanet();
void __cdecl NotifyScannedCreatureSpecies(void* key, int flag);                                // 0x01058460

__forceinline void __cdecl OperatorDeleteArray(void* p)
{ ::operator delete[](p); }
__forceinline void* __stdcall GetMissionManager(u32 a)
{ return (reinterpret_cast<void* (__stdcall*)(u32)>(static_cast<void* (*)()>(&SP::GetMissionManager)))(a); }
__forceinline void* __cdecl GetMissionManager(void* m)
{ return (reinterpret_cast<void* (__cdecl*)(void*)>(static_cast<void* (*)()>(&SP::GetMissionManager)))(m); }
__forceinline SP::cSPMissionManager* __stdcall SP::GetMissionManagerOf(void* pOwner, void* pUnused)
{ return (reinterpret_cast<SP::cSPMissionManager* (__stdcall*)(void*, void*)>(static_cast<void* (*)()>(&SP::GetMissionManager)))(pOwner, pUnused); }
__forceinline int32_t cPlanet_s00c4_7a10::FUN_00c70880()
{ return reinterpret_cast<SimPlanet*>(this)->GetPlanetType(); }
__forceinline void* cPlanet_s00c4_5860::GetRandomAnimalSpecies()
{ return reinterpret_cast<void*>(reinterpret_cast<VPlanet*>(this)->FUN_00c70c10()); }
__forceinline void* cSPMission_s00c4_5860::GetOwnerEmpire()
{ return reinterpret_cast<SP::cSPMission*>(this)->GetOwnerEmpire(); }
__forceinline void* cSPMission_s00c4_7a10::FUN_00c452a0()
{ return reinterpret_cast<cSPMission*>(this)->GetEmpire(); }
__forceinline void* SPObject::GetCivData()
{ return reinterpret_cast<cSPMission*>(this)->GetEmpire(); }
__forceinline void SPObject::GetText(u32 key, MissionWideStringAlloc* out)
{ reinterpret_cast<SP::cSPMission*>(this)->GetText(key, reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(out)); }
__forceinline void __cdecl FUN_00c495c0(void* self)
{ static_cast<SPObject*>(self)->PickRewardUnlockTools(); }
__forceinline void __fastcall Simulator_cGenericPressureEvent_ctor(void* pThis)
{ static_cast<SP::cSPMission*>(pThis)->SP::cSPMission::cSPMission(); }

struct CleanupHolder { void FUN_00b9a630(); };                                                  // 0x00b9a630
struct V_00d01790 { void f(unsigned int n); };                                                 // 0x00d01790
struct ArrayElement { };
typedef void (ArrayElement::*ElementCtorDtor)();
void __stdcall VectorConstructorIterator(void* p, unsigned int size, int count, ElementCtorDtor ctor);  // 0x00401930

static const int kMaxClueCount = 128;          // 0x0146596c
static const int kProcNodeCount = 0xc000;
static const int kProcNodeSize = 0x18;

template <class T> __forceinline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
template <class T> __forceinline const T& MaxOf(const T& a, const T& b) { return a < b ? b : a; }

// The element constructor clears the first byte of a node; the array constructor takes it as a member function.
__forceinline ElementCtorDtor ProcNodeConstructor()
{
    union {
        char* (__fastcall* mpFunction)(char*);
        ElementCtorDtor mpMember;
    } constructor;
    constructor.mpFunction = &mig_s00b90480::FUN_00b90720;
    return constructor.mpMember;
}

// @ 0x00b9c630
void Clue::Read(GenParams* src, int count, float value)
{
    reinterpret_cast<CleanupHolder*>(this)->FUN_00b9a630();
    mFlag04 = 1;
    mType00 = g_pAppProperties->GetIntProperty(0x4f421d6);
    if (mType00 < 0 || mType00 > 2)
        mType00 = 0;

    reinterpret_cast<V_00d01790*>(&mC08)->f(kProcNodeCount);
    unsigned char* nodes = (unsigned char*)operator new[](kProcNodeCount * kProcNodeSize, kProcLevelGenName, 0, 0, 0, 0);
    if (nodes)
        VectorConstructorIterator(nodes, kProcNodeSize, kProcNodeCount, ProcNodeConstructor());
    else
        nodes = 0;
    mProc54 = nodes;
    for (int i = 0; i < kProcNodeCount; i++)
        mProc54[i * kProcNodeSize] = 0;

    m24 = MinOf(kMaxClueCount, count);
    m28 = value;
    m40 = (unsigned short)MaxOf(0, SseRoundToInt(src->m3c * 32767.0f) + 0x8000);
    m44 = src->m38;
    m4c = src->m34;

    GenRecord* first = src->mA08;
    m38 = first->mSize;
    m3c = m38 * m38;
    GenRecord* second = src->mB0c;
    m48 = ((unsigned int)m38 / (unsigned int)(2 * count)) * (m38 + 1);

    mRef1c = first;
    mRef20 = second;
    m2c = mRef1c->mValue10;
    m30 = mRef20->mValue10;
    m34 = new (kProcLevelGenName, 0, 0, 0, 0) Elem12[count * count * 6];
}

// @ 0x00c44a20
int MissionGameObject::Read_c44a20(SP::cIObjectDatabaseOStream* stream)
{
  if (mpResource)
    mKey = mpResource->animatedCreatureKey;
  else
    mKey = EA::ResourceMan::Key();
  bool ok = FUN_00b18590(stream);
  SP::cVarListSerializer s(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cMission_sAttributes), 0x1a80d26);
  if (s.Serialize(*stream) && ok)
    return 1;
  return 0;
}

// @ 0x00c44ad0
bool MissionGameObject::Write_c44ad0(SP::cIObjectDatabaseIStream* stream)
{
  bool ok = FUN_00b18600(stream);
  SP::cVarListSerializer s(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cMission_sAttributes), 0x1a80d26);
  ok &= s.Serialize(*stream);
  if (mKey.mInstance != 0)
    mpResource = SP::GetSpeciesManagerInstance()->GetProfile(mKey);
  return ok;
}

// @ 0x00c44b40
void MissionGameObject::Serialize_c44b40(eastl::vector<SP::cField, eastl::sp_vector_allocator>* fields)
{
  SP::cVarListSerializer s(this, reinterpret_cast<SP::cDataSerializerGeneric*>(Simulator::cMission_sAttributes), 0x1a80d26);
  s.GetFields(*fields);
}

// @ 0x00c44b80
void MissionGameObject::RegisterIds_c44b80()
{
  v83(0x35ec3de);
  v83(0x248975f);
  v83(0x2489760);
  v83(0x4249453);
}

// @ 0x00c44bd0
void MissionGameObject::UnregisterIds_c44bd0()
{
  v84(0x35ec3de);
  v84(0x248975f);
  v84(0x2489760);
  v84(0x4249453);
}

// @ 0x00c44c30
int Obj00c44c30::Get()
{ return value; }

// @ 0x00c44c40
void MissionGameObject::ForwardToResource_c44c40(eastl::basic_string<wchar_t, eastl::allocator>& name)
{
  if (mpResource)
    mpResource->GetUiName(name);
}

// @ 0x00c44c60
int MissionGameObject::CallV48_c44c60(int a)
{
  return v48(a);
}

// @ 0x00c44c70
namespace SP {
eMissionState cSPMission::GetState() const
{
    return mState;
}
}  // namespace SP

// @ 0x00c44c90
bool MissionGameObject::CallV42_c44c90()
{
  return 0 < v42();
}

// @ 0x00c44cb0
uint32_t MissionGameObject::GetTypeId_c44cb0()
{
  if (v62())
    return 0x11965a4d;
  if (v63())
    return v64() ? 0x11fd3bf3 : 0xe22e5c17;
  return 0x1a2b6f64;
}

// @ 0x00c44d00
__declspec(noinline) float __stdcall GetFactor_c44d00(MissionThing* t, const bool* mode)
{
  if (t->FUN_00b8d970() || t->FUN_00b8d9b0() != 0 || (t->flags & 0x800))
    return -1.0f;
  bool m = FUN_00feb9f0()->FUN_00fee110(t);
  if (mode[0] || mode[1]) {
    Relations* r = FUN_01021300();
    int i = ((IndexTable*)t->FUN_00b8de30())->FUN_00b1fdb0();
    bool a, b;
    if (i != -1) {
      a = r->FUN_00c31bf0(i);
      b = r->FUN_00c31b10(i);
    } else {
      a = false;
      b = false;
    }
    if (mode[0]) {
      if (a) return m ? 0.07f : 1.5f;
      if (b) return 0.0f;
      return m ? 0.05f : 0.5f;
    }
    if (mode[1]) {
      if (a) return 0.0f;
      if (b) return m ? 0.07f : 1.5f;
      return m ? 0.05f : 0.5f;
    }
  }
  return m ? 0.1f : 1.0f;
}
__forceinline long double __stdcall FUN_00c44d00(void* pA, void* pB)
{ return GetFactor_c44d00(static_cast<MissionThing*>(pA), static_cast<const bool*>(pB)); }

// @ 0x00c44ed0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::SetVisibleInStarmap(bool visible)
{
    if (mVisibleInStarmap && !visible) {
        UpdateStarMapEffects(true);
    }
    mVisibleInStarmap = visible;
}
}

// @ 0x00c44f10
namespace SP {
ePlanetClueType cSPMission_s00c44f10::GetPlanetClueType() const
{
    return mPlanetClueType;
}
}  // namespace SP

// @ 0x00c44f20
namespace SP {   }  // 0x00b3d3e0
namespace SP {
void cSPMission::ValidateProgressEvent()
{
    if (mProgressEventID != 0xffffffff) {
        ((::SP::cSPUIEventLog*)SP::EventLog())->RemoveEvent(mProgressEventID, 1);
        mProgressEventID = 0xffffffff;
    }
}
}  // namespace SP

// @ 0x00c44f50
struct CStr_s00c44f50 {
    char pad[0x14];
    bool Load(unsigned int id, unsigned int instanceId, const wchar_t* text);
};
void InitStringTable()
{
    CStr_s00c44f50* const table = (CStr_s00c44f50*)gMissionPartTexts;

    table[0].Load(0x2db6dad3, 0x43af4fa, 0);
    table[1].Load(0x2db6dad3, 0x43af4fb, 0);
    table[2].Load(0x2db6dad3, 0x43af4fc, 0);
    table[3].Load(0x2db6dad3, 0x43af4fd, 0);
    table[4].Load(0x2db6dad3, 0x43af4fe, 0);
    table[5].Load(0x2db6dad3, 0x43af4ff, 0);
    table[6].Load(0x2db6dad3, 0x43af500, 0);
    table[7].Load(0x2db6dad3, 0x43af501, 0);
    table[8].Load(0x2db6dad3, 0x43af520, 0);
    table[9].Load(0x2db6dad3, 0x43af521, 0);
    table[10].Load(0x2db6dad3, 0x43af523, 0);
    table[11].Load(0x2db6dad3, 0x43af523, 0);
    table[12].Load(0x2db6dad3, 0x43af504, 0);
    table[13].Load(0x2db6dad3, 0x43af505, 0);
    table[14].Load(0x2db6dad3, 0x435eced, 0);
    table[15].Load(0x2db6dad3, 0x43af529, 0);
    table[26].Load(0x2db6dad3, 0x43af52a, 0);

    CStr_s00c44f50* const block = (CStr_s00c44f50*)gMissionIndexedTexts;
    for (int i = 0; i < 10; ++i)
        block[i].Load(0x2db6dad3, 0x43af507 + i, 0);
}

namespace SP {
extern const char gStarClueAttributes;
extern const wchar_t kStarClueTypeName[];
extern const char gPlanetClueAttributes;
extern const wchar_t kPlanetClueTypeName[];
bool __cdecl RegisterStarClueSerialization(ProfileParent* builder, unsigned int value);
bool __cdecl RegisterPlanetClueSerialization(ProfileParent* builder, unsigned int value);
}

// @ 0x00c45100
bool __cdecl SP::RegisterStarClueSerialization(
    ProfileParent* builder, unsigned int value)
{
    if (value != 0) {
        builder->AddChild(value, &gStarClueAttributes, kStarClueTypeName);
    }
    return true;
}

// @ 0x00c45120
bool __cdecl SP::RegisterPlanetClueSerialization(
    ProfileParent* builder, unsigned int value)
{
    if (value != 0) {
        builder->AddChild(value, &gPlanetClueAttributes, kPlanetClueTypeName);
    }
    return true;
}

// @ 0x00c45140
struct cGameData_s00b1_81d0 { void ctor(); void DtorBody(); };    // 0x00b184c0
struct Sub_s00c45140 {
    char pad[0x20];
    void ctor();                                            // 0x00b638b0
};
__forceinline void Sub_s00c45140::ctor()
{ reinterpret_cast<SP::cGonzagoTimer*>(this)->SP::cGonzagoTimer::~cGonzagoTimer(); }
struct C45140_s00c45140 {
    void* vt0;                         // +0x00
    void* vt4;                         // +0x04
    char  pad_08[0x34 - 0x08];
    void* vt34;                        // +0x34
    Sub_s00c45140 a;                   // +0x38
    Sub_s00c45140 b;                   // +0x58
    void ctor();
};
void C45140_s00c45140::ctor()
{
    vt0  = g_146d188;
    vt4  = g_146d174;
    vt34 = g_146d164;
    b.ctor();
    a.ctor();
    vt34 = g_13eb394;
    ((cGameData_s00b1_81d0*)this)->ctor();
}

// @ 0x00c451a0
namespace SP {
struct cSPMission_s00c451a0 {
    bool IsListeningForMessage(unsigned int messageID);      // 0x00c451a0

    u8 mUnknown000[0x1d0];
    eastl::vector<unsigned int> mListenedMessageIDs;
};

bool cSPMission_s00c451a0::IsListeningForMessage(unsigned int messageID)
{
    int count = (int)mListenedMessageIDs.size();
    for (int i = 0; i < count; ++i) {
        if (mListenedMessageIDs[i] == messageID) {
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00c45250
void cSPMission::SetEmpire(cEmpire* p)
{
    mCachedEmpireID94 = (p != 0) ? (int)p->mEmpireID84 : -1;
    _ReadWriteBarrier();
    cEmpire* old = mpEmpire98;
    if (p != old) {
        if (p != 0)
            VT_00_0(p);
        mpEmpire98 = p;
        if (old != 0)
            VT_04_0(old);
    }
}
namespace SP { void * GetCommManager(); }
struct WStr_s0042_92a0;
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace Ns00aea5d0 { struct SpaceTool { void RemoveByPtr(void *); }; }
struct WStr_s0042_92a0 { WStr_s0042_92a0 * Append(unsigned short const *, unsigned short const *); };
namespace SP { struct cAchievementsController { char AwardAchievement(unsigned int); }; }

struct il2c_vc0_s00c452a0 {
    virtual void s0();
};
struct il2c_vc1_s00c452a0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c452a0
__declspec(noinline) cEmpire* cSPMission::GetEmpire()
{
    if (*(int*)((char*)this + 152) == 0) {
        int t1003 = *(int*)((char*)this + 148);
        if (t1003 != (-1)) {
            int t1010 = (int)((cStarManager_s00ba_8830*)((void* (__thiscall*)(void*))&SP::StarManager)(this))->GetEmpireByID(t1003);
            int t1013 = *(int*)((char*)this + 152);
            if (t1010 != t1013) {
                if (t1010 != 0) {
                    ((il2c_vc0_s00c452a0*)t1010)->s0();
                }
                *(int*)((char*)this + 152) = t1010;
                if (t1013 != 0) {
                    ((il2c_vc1_s00c452a0*)t1013)->s1();
                    return (cEmpire*)*(int*)((char*)this + 152);
                }
                return (cEmpire*)t1010;
            }
            return (cEmpire*)t1013;
        }
    }
    return (cEmpire*)*(volatile int*)((char*)this + 152);
}

// @ 0x00c45310
int cSPMission::SetUITextValue(int value)
{
    if (value != 0 && mpPropertyList180 != 0)
        SP_GetPropertyAsString16(mpPropertyList180, 0x00b2ccca, value);
    return value;
}

// @ 0x00c45340
bool cSPMission::IsVisibleInUI()
{
    bool visible = true;
    if (mpPropertyList180 != 0) {
        MissionBoolProperty* prop;
        if (mpPropertyList180->GetProperty(0x05590946, &prop)) {
            if (prop->mType12 == 1)
                visible = *prop->GetBool();
        }
    }
    return visible;
}

// @ 0x00c45380
int cSPMission::GetNumAvailable()
{
    u32 total = mTotal80;
    if (total > 0) {
        int zero = 0;
        int d = (int)(total - (u32)mUsed7c);
        return max_ref(d, zero);
    }
    return 0;
}

// @ 0x00c453b0
struct PropListRef_s00c453b0 {
    MissionPropList* mpObject;
    MissionPropList* Get() const { return mpObject; }
    MissionPropList* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
};
struct cSPMission_s00c453b0 {
    u32   pad000[0x23];        // 0x000
    u32   mOwnerEmpireID;      // 0x08c
    u32   pad090[0x3c];        // 0x090
    PropListRef_s00c453b0 mMissionPropList;  // 0x180

    cEntity* GetOwnerEmpire() const;        // 0x00c451e0
    f32 GetRewardProfit() const;            // 0x00c453b0
};
template <class T>
inline const T& Min_s00c453b0(const T& a, const T& b)
{
    return a < b ? a : b;
}
__declspec(noinline) f32 cSPMission_s00c453b0::GetRewardProfit() const
{
    u32 relation = 0;
    cEntity* owner = GetOwnerEmpire();
    if (owner != 0)
        relation = owner->mRelation;

    f32 multiplier = 0.0f;
    if (mMissionPropList) {
        u32 key = 0x24b0e0e4;
        u32 relationKey = 0;
        switch (relation) {
        case 1: relationKey = 0xc7a32320; break;
        case 2: relationKey = 0x665f8a72; break;
        case 3: relationKey = 0xf7b6a107; break;
        default: break;
        }
        if (relationKey != 0 && mMissionPropList->HasProperty(relationKey))
            key = relationKey;
        if (mMissionPropList->HasProperty(key) && mMissionPropList.Get() != 0) {
            cProperty_s00c4_5860* prop;
            if (mMissionPropList->GetProperty(key, &prop) && prop->mType == 0xd)
                multiplier = *prop->GetFloat();
        }
    }

    f32 profit = ((MissionNounManager*)NounManager())->GetCurrentTerrainSphere()->GetValue(0x95250982);

    if (mOwnerEmpireID != 0xffffffff && mOwnerEmpireID != SP::GetPlayerEmpireID()) {
        void* array = 0;
        i32 count = 0;
        GetPropertyAsFloatArray(mMissionPropList.Get(), 0x5efb832, &count, &array);
        if (count > 0) {
            cEntity* empire = GetOwnerEmpire();
            i32 level = (i32)empire->GetWeaponryLevel();
            profit = ((f32*)array)[Min_s00c453b0(level, count - 1)];
        }
    }

    return profit * multiplier;
}

// @ 0x00c45510
int cSPMission::GetTotalTravelCost()
{
    cPlanet* origin = mpOriginPlanet9c;
    if (origin != 0) {
        cPlanet* target = mpTargetPlanet1e8;
        if (target != 0) {
            cStarRecord* targetRec = target->mpStarRecord13c;
            cStarRecord* originRec = origin->mpStarRecord13c;
            return 2 * GetUFOSimulator(originRec->GetStarID())->ComputeCost(targetRec->GetStarID());
        }
    }
    return 0;
}

// @ 0x00c45560
float cSPMission::GetTotalTravelCostFloat()
{
    cPlanet* origin = mpOriginPlanet9c;
    if (origin != 0) {
        cPlanet* target = mpTargetPlanet1e8;
        if (target != 0) {
            cStarRecord* targetRec = target->mpStarRecord13c;
            cStarRecord* originRec = origin->mpStarRecord13c;
            return 2.0f * GetUFOSimulator(originRec->GetStarID())->ComputeCostFloat(targetRec->GetStarID());
        }
    }
    return 0.0f;
}

// @ 0x00c455b0
bool cSPMission::IsAtStar(int empireID, int commContext)
{
    int state = VT_60_0(this);
    if (state != 3) {
        if (VT_60_0(this) != 5)
            return false;
    }
    return (mpOriginPlanet9c->mpStarRecord13c->GetCommContext() == commContext && empireID == mEmpireID8c) ? 1 : 0;
}

// @ 0x00c45610
namespace SP {
struct Key_s00c45610 {
    u32 mInstance;
    u32 mType;
    u32 mGroup;
};
struct KeyVector_s00c45610 {
    Key_s00c45610* mpBegin;
    Key_s00c45610* mpEnd;
    Key_s00c45610* mpCapacityEnd;
    u32 mAllocator[2];

    int size() const { return (int)(mpEnd - mpBegin); }
    Key_s00c45610& operator[](int i) { return mpBegin[i]; }
};
class cPlayerInventory_s00c45610 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c();
    virtual void vf60();
    virtual int CanStoreItem(u32 kind, const Key_s00c45610& key);       // vt+0x64
    virtual void vf68(); virtual void vf6c(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7c(); virtual void vf80(); virtual void vf84();
    virtual void vf88();
    virtual int GetFreeCargoSlots();                                    // vt+0x8c
};
struct cSPMission_s00c45610 {
    bool HasEnoughCargoSpaceForItemsOnAccept();                         // 0x00c45610

    u8 mUnknown000[0x1a8];
    KeyVector_s00c45610 mGiveOnAcceptAnimalKeys;                        // 0x1a8
    KeyVector_s00c45610 mGiveOnAcceptPlantKeys;                         // 0x1bc
};

bool cSPMission_s00c45610::HasEnoughCargoSpaceForItemsOnAccept()
{
    cPlayerInventory_s00c45610* inventory = (cPlayerInventory_s00c45610*)
        ((cSimSpaceGame*)::SpaceGameGet())->GetPlayerInventory();
    if (inventory == 0) return false;

    int numNeeded = mGiveOnAcceptPlantKeys.size() + mGiveOnAcceptAnimalKeys.size();
    if (numNeeded <= 0) return true;

    int numFree = inventory->GetFreeCargoSlots();

    const int numPlants = mGiveOnAcceptPlantKeys.size();
    for (int i = 0; i < numPlants; ++i) {
        if (inventory->CanStoreItem(0, mGiveOnAcceptPlantKeys[i]) != -1) --numNeeded;
    }

    const int numAnimals = mGiveOnAcceptAnimalKeys.size();
    for (int i = 0; i < numAnimals; ++i) {
        if (inventory->CanStoreItem(1, mGiveOnAcceptAnimalKeys[i]) != -1) --numNeeded;
    }

    return numNeeded <= numFree;
}
}  // namespace SP

// @ 0x00c45740
int cSPMission::GetDynamicResponseID(int a, int b)
{
    (void)a;
    (void)b;
    return (mFlags130 & 1) ? -1 : 0xb6a7851e;
}

// @ 0x00c45760
namespace EA {
namespace ResourceMan {
struct Key_s00c45760 {
    Key_s00c45760(u32 instance, unsigned __int64 longInstanceId, u32 group)
        : mInstance(instance), mType((u32)(longInstanceId >> 32)), mGroup(group) {}
    u32 mInstance;
    u32 mType;
    u32 mGroup;
};
}  // namespace ResourceMan
struct Variant_s00c45760 {
    struct Pointer {
        void *mpData;
        u32 mElementSize;
        u32 mElementCount;
    };
    union {
        Pointer mPointer;
        u8 mData[16];
    };
    u16 mFlags;
    u16 mTypeId;
};
}  // namespace EA
namespace SP {
class cPropertyList_s00c45760 {
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual bool HasProperty(u32 id) const;
    virtual void vf20();
    virtual void vf24();
    virtual const EA::Variant_s00c45760 &GetProperty(u32 id) const;
};
class cSPMission_s00c45760 {
  public:
    void *GetOwnerEmpire() const;                            // 0x00c451e0
    EA::ResourceMan::Key_s00c45760 PickRewardTool() const;   // 0x00c45760
    cPropertyList_s00c45760 *GetPropertyList() const {
        return *(cPropertyList_s00c45760 *const *)((const u8 *)this + 0x180);
    }
};
__forceinline void* cSPMission_s00c45760::GetOwnerEmpire() const
{ return reinterpret_cast<const SP::cSPMission*>(this)->GetOwnerEmpire(); }
}  // namespace SP
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern const EA::ResourceMan::Key_s00c45760 kInvalidToolKey; // 0x0168e844

EA::ResourceMan::Key_s00c45760 SP::cSPMission_s00c45760::PickRewardTool() const
{
    u32 trait = 0;
    void *empire = GetOwnerEmpire();
    if (empire != 0)
        trait = *(const u32 *)((const u8 *)empire + 0x54);

    u32 toolID = 0xe1261ed6;
    u32 traitToolID = 0;
    switch (trait) {
    case 1: traitToolID = 0x27eb756a; break;
    case 2: traitToolID = 0x1ff96460; break;
    case 3: traitToolID = 0x209f3e3; break;
    }

    int count = 0;
    if (GetPropertyList() != 0) {
        if (traitToolID != 0 && GetPropertyList()->HasProperty(traitToolID))
            toolID = traitToolID;

        if (GetPropertyList()->HasProperty(toolID)) {
            const EA::Variant_s00c45760 &value = GetPropertyList()->GetProperty(toolID);

            if ((value.mFlags & 0x30) != 0)
                count = (int)value.mPointer.mElementCount;
            else if (value.mTypeId != 0)
                count = 1;

            if (count > 0) {
                const u32 *elements =
                    ((value.mFlags & 0x30) != 0)
                        ? (const u32 *)value.mPointer.mpData
                        : (value.mTypeId != 0 ? (const u32 *)&value : (const u32 *)0);
                return EA::ResourceMan::Key_s00c45760(
                    ((const EA::ResourceMan::Key_s00c45760 *)elements)[SP::sMathRandom.RandomUint32Uniform((u32)count)].mInstance,
                    0, 0);
            }
        }
    }
    return kInvalidToolKey;
}

struct il2c_vc0_s00c45860 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1_s00c45860 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2_s00c45860 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct C_00c451e0_s00c45860 { int FUN_00c451e0(); };
// @ 0x00c45860
f32 cSPMission_s00c4_5860::GetRewardRelation()
{
    int t1014;
    int t1017;
    int t1026;
    int t1029;
    int t1003 = (int)this;
    int t1004 = 0;
    int t1005 = (int)((C_00c451e0_s00c45860*)this)->FUN_00c451e0();
    if (t1005 != 0) {
        t1004 = *(int*)((char*)t1005 + 84);
    }
    int t1008 = *(int*)&mpMissionPropList;
    float v_l8 = (float)(float)0;
    if (t1008 != 0) {
        int t1011 = t1004;
        t1014 = 1873211636;
        switch ((unsigned int)(t1011)) {
          case 3:
            t1017 = (-477940891);
            do {
                break;
              case 2:
                t1017 = (-1359524710);
                break;
              case 1:
                t1017 = 1559619040;
            } while (0);
            if ((unsigned char)((int)((il2c_vc0_s00c45860*)t1008)->s7(t1017)) != (unsigned char)0) {
                t1014 = t1017;
            }
        }
        t1026 = (int)((il2c_vc1_s00c45860*)mpMissionPropList)->s7(t1014);
        if ((unsigned char)t1026 != (unsigned char)0) {
            if ((int)mpMissionPropList != 0) {
                t1029 = *(int*)&mpMissionPropList;
                int v_l4;
                t1026 = (int)((il2c_vc2_s00c45860*)t1029)->s9(t1014, (int)(((int)((int)&v_l4))));
                if ((unsigned char)t1026 != (unsigned char)0) {
                    if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                        t1026 = (int)((EA::Variant*)v_l4)->GetFloat();
                        v_l8 = *(float*)t1026;
                    }
                }
            }
        }
    }
    return (f32)((float)v_l8);
}

static inline bool ReadFloat(void* props, u32 id, f32& value)
{
    MissionPropList* list = (MissionPropList*)props;
    cProperty_s00c4_5860* prop;
    if (list != 0 && list->GetProperty(id, &prop) && prop->mType == 0xd) {
        value = *prop->GetFloat();
        return true;
    }
    return false;
}
static inline bool ReadBool(void* props, u32 id, bool& value)
{
    MissionPropList* list = (MissionPropList*)props;
    cProperty_s00c4_5860* prop;
    if (list != 0 && list->GetProperty(id, &prop) && prop->mType == 1) {
        value = *(bool*)prop->GetBool();
        return true;
    }
    return false;
}
static inline bool GetBoolOr(void* props, u32 id, bool value)
{
    MissionPropList* list = (MissionPropList*)props;
    cProperty_s00c4_5860* prop;
    if (list != 0 && list->GetProperty(id, &prop) && prop->mType == 1)
        value = *(bool*)prop->GetBool();
    return value;
}
static inline bool GetBoolOr2(void* props, u32 id, bool def)
{
    MissionPropList* list = (MissionPropList*)props;
    cProperty_s00c4_5860* prop;
    if (list != 0 && list->GetProperty(id, &prop) && prop->mType == 1)
        return *(bool*)prop->GetBool();
    return def;
}
static inline void SetFlag(u32& flags, u32 mask, bool on)
{
    if (on) flags |= mask; else flags &= ~mask;
}
// @ 0x00c45a10
u32 cSPMission_s00c4_5860::CalculateDuration()
{
    f32 duration = 0.0f;
    {
        cProperty_s00c4_5860* prop;
        MissionPropList* list = (MissionPropList*)mpMissionPropList;
        if (list != 0 && list->GetProperty(0xd71a8119, &prop) && prop->mType == 0xd)
            duration = *prop->GetFloat();
    }
    bool carry = GetBoolOr(mpMissionPropList, 0xd71a811a, false);
    SetFlag(mFlags130, 0x20, carry);
    if (mOwnerEmpireID != 0xffffffff && mOwnerEmpireID != GetPlayerEmpireID()) {
        void* values = 0;
        i32 count = 0;
        GetPropertyAsFloatArray(mpMissionPropList, 0x5efaf8b, &count, &values);
        if (count > 0)
            ((cEntity*)GetOwnerEmpire())->GetWeaponryLevel();
    }
    f32 total = ((MissionNounManager*)NounManager())->GetCurrentTerrainSphere()->GetValue(0x77174715) * duration;
    total *= g_missionTimeScale;
    u32 v = (u32)X87RoundToInt64(total);
    mDuration = v;
    return v;
}

// @ 0x00c45b40
unsigned int SP::cSPMission::ReadTargetPlanetType() const
{
    void* out;
    GetPropertyAsKeyInstance(mMissionPropList, 0x1f7aaaaa, &out);
    return (u32)out;
}

// @ 0x00c45b60
unsigned int SP::cSPMission::ReadTargetAnimalSpeciesType() const
{
    void* out;
    GetPropertyAsKeyInstance(mMissionPropList, 0x1f7aaaab, &out);
    return (u32)out;
}

// @ 0x00c45c60
u8 cSPMission_s00c4_5860::ReadPickClosestStar()
{
    MissionPropList* list = (MissionPropList*)mpMissionPropList;
    u8 result = 0;
    if (list != 0) {
        cProperty_s00c4_5860* prop;
        if (list->GetProperty(0x1f707857, &prop) && prop->mType == 1)
            result = *prop->GetBool();
    }
    return result;
}

// @ 0x00c45ca0
MissionKey* cSPMission_s00c4_5860::GetMessageVector(MissionKey* out)
{
    void* vec;
    if ((mFlags130 & 1) != 0) {
        cMissionManager* mgr = (cMissionManager*)GetMissionManager();
        vec = mgr->GetOtherVec();
    } else {
        cMissionManager* mgr = (cMissionManager*)GetMissionManager();
        vec = mgr->GetVec();
    }
    MissionKey* __restrict dst = *(MissionKey* volatile*)&out;
    const MissionKey* __restrict src = (const MissionKey*)vec;
    *dst = *src;
    return dst;
}

// @ 0x00c45d30
void cSPMission_s00c4_5860::SetOwnerEmpire(cEntity* empire)
{
    mOwnerEmpireID = empire != 0 ? empire->mEmpireID : 0xffffffff;
    _ReadWriteBarrier();
    void* old = mpOwnerEmpire;
    if (empire != (cEntity*)old) {
        if (empire != 0)
            CallSlot(empire, 0);
        mpOwnerEmpire = empire;
        if (old != 0)
            CallSlot(old, 4);
    }
}

// @ 0x00c45d80
u32 cSPMission_s00c4_5860::IsTargetPlanetClue(u32 clue)
{
    if (mpTargetPlanet != 0 && (u32)mpTargetPlanet->mpPlanetClue == clue)
        return 1;
    return 0;
}

// @ 0x00c45db0
unsigned int SP::cSPMission::GetMissionIconEffect() const
{
    if (mMissionPropList != 0) {
        void* out;
        if (::GetPropertyAsKeyInstance(mMissionPropList, 0x45c00672, &out))
            return (u32)out;
    }
    return 0xcda5f5d;
}

// @ 0x00c45de0
unsigned int SP::cSPMission::GetMissionIconEffectGroup() const
{
    if (mMissionPropList != 0) {
        void* out;
        if (::GetPropertyAsKeyInstance(mMissionPropList, 0xf924ebf3, &out))
            return (u32)out;
    }
    return 0x166521a5;
}

static inline bool EmptyList(const VecU32_s00c4_5860& v) { return v.mpBegin == v.mpEnd; }
static inline i32 ListSize(const VecU32_s00c4_5860& v) { return (i32)(v.mpEnd - v.mpBegin); }
struct IStarMapVisual {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void SetColors(u32 param, const cSPVector3* values, u32 count);
    virtual void SetParams(u32 param, const f32* values, u32 count);   // +0x44
};

// @ 0x00c45e10
void cSPMission_s00c4_5860::UpdateStarMapEffects(u8 useZero)
{
    u64 time = GameTimeManager()->GetTime();
    // milliseconds within the current second, as seconds
    f32 frac = (f32)((double)(time % 1000) * g_oneHalf);

    if (mStarMapIconEffect != 0xffffffff) {
        f32 v = useZero != 0 ? g_defaultHintValue : frac;
        IStarMapVisual* visual = (IStarMapVisual*)GetStarMap()->Lookup(0, mStarMapIconEffect);
        if (visual != 0)
            visual->SetParams(4, &v, 1);
    }
    if (mStarMapDestEffect != 0xffffffff) {
        f32 v = useZero != 0 ? g_defaultHintValue : frac;
        IStarMapVisual* visual = (IStarMapVisual*)GetStarMap()->Lookup(0, mStarMapDestEffect);
        if (visual != 0)
            visual->SetParams(4, &v, 1);
    }
    if (!EmptyList(mStarMapEffects)) {
        i32 n = ListSize(mStarMapEffects);
        for (i32 i = 0; i < n; ++i) {
            u32 h = mStarMapEffects.mpBegin[i];
            if (h != 0xffffffff) {
                f32 v = useZero != 0 ? g_defaultHintValue : frac;
                IStarMapVisual* visual = (IStarMapVisual*)GetStarMap()->Lookup(0, h);
                if (visual != 0)
                    visual->SetParams(4, &v, 1);
            }
        }
    }
}

// @ 0x00c45f80
bool SP::cSPMission::IsTutorialMission() const
{
    return (u8)(~(u8)(mFlags >> 1)) & 1;
}

struct il2c_vc0_s00c45f90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" int __fastcall FUN_00ae93f0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20);   // 0x00ae93f0
struct C_00aeb7a0_s00c45f90 { int FUN_00aeb7a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c451e0_s00c45f90 { int FUN_00c451e0(); };
struct C_00ce6950_s00c45f90 { int FUN_00ce6950(); };
// @ 0x00c45f90
void cSPMission_s00c4_5860::UpdateHints(u8 param)
{
    int v_l4;
    int t1011;
    int t1023;
    int t1026;
    int t1032;
    int t1039;
    int t1051;
    int t1054;
    int t1060;
    int t1067;
    int t1079;
    int t1087;
    int t1093;
    int t1003 = *(int*)&mpMissionPropList;
    if (t1003 != 0) {
        if ((unsigned char)((int)((il2c_vc0_s00c45f90*)t1003)->s9(89721158, ((int)&v_l4))) != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 1) {
                t1011 = (int)((EA::Variant*)v_l4)->GetBool();
                if (*(unsigned char*)t1011 == 0) {
                    return;
                }
            }
        }
    }
    if (((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) != 0) {
        t1023 = *(int*)((char*)((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) + 132);
    } else {
        t1023 = (-1);
    }
    int t1025 = *(int*)((char*)(*(int*)&mpSourcePlanet) + 316);
    int t1033 = (int)((int (__thiscall*)(void*, int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00ae93f0)((void*)SP::GetCommManager(), t1023, (unsigned int)(((C_00ce6950_s00c45f90*)t1025)->FUN_00ce6950()), 0, (unsigned int)((-923011113)), 811223574);
    if (t1033 != 0) {
        ((Ns00aea5d0::SpaceTool*)(((int)SP::GetCommManager())))->RemoveByPtr((void *)t1033);
    }
    if (((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) != 0) {
        t1051 = *(int*)((char*)((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) + 132);
    } else {
        t1051 = (-1);
    }
    int t1053 = *(int*)((char*)(*(int*)&mpSourcePlanet) + 316);
    int t1061 = (int)((int (__thiscall*)(void*, int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00ae93f0)((void*)SP::GetCommManager(), t1051, (unsigned int)(((C_00ce6950_s00c45f90*)t1053)->FUN_00ce6950()), 0, (unsigned int)((-923011113)), (unsigned int)((-1484179171)));
    if (t1061 != 0) {
        ((Ns00aea5d0::SpaceTool*)(((int)SP::GetCommManager())))->RemoveByPtr((void *)t1061);
    }
    if (((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) != 0) {
        t1079 = *(int*)((char*)((int)((C_00c451e0_s00c45f90*)this)->FUN_00c451e0()) + 132);
    } else {
        t1079 = (-1);
    }
    int t1082 = *(int*)((char*)(*(int*)&mpSourcePlanet) + 316);
    int t1086 = (param != 0) ? 811223574 : (int)((-1484179171));
    t1011 = (int)((C_00aeb7a0_s00c45f90*)(((int)SP::GetCommManager())))->FUN_00aeb7a0(t1079, (unsigned int)(((C_00ce6950_s00c45f90*)t1082)->FUN_00ce6950()), (unsigned int)((-923011113)), t1086, 0, 1, 300000);
}

struct IMissionMap_c460 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4();
    virtual bool IsHiddenOnMap();                               // +0xf8
};

// @ 0x00c460f0
bool cSPMission_s00c4_5860::CanShowOnMap()
{
    u32 flags = mFlags130;
    if ((bool)((flags >> 5) & 1) && !(bool)((flags >> 6) & 1))
        return false;
    return ((IMissionMap_c460*)this)->IsHiddenOnMap() ? 0 : 1;
}

// @ 0x00c46120
u32 cSPMission_s00c4_5860::HasValidDescription()
{
    u32 n = (*(u32(__thiscall**)(void*))((char*)*(void**)this + 0xa8))(this);
    if (n > 0 && (mFlags130 & 1) == 0) {
        if ((*(u8(__thiscall**)(void*))((char*)*(void**)this + 0x104))(this) != 0)
            return 1;
    }
    return 0;
}

// @ 0x00c46160
void cSPMission_s00c4_5860::RemoveToolVector194()
{    i32 n = (i32)(mVec194.mpEnd - mVec194.mpBegin);
    for (i32 i = 0; i < n; ++i) {
        cSimSpaceGame* game = (cSimSpaceGame*)SpaceGameGet();
        cPlayerInventory* inv = game->GetPlayerInventory();
        void* key = &mVec194.mpBegin[i];
        void* item = (*(void*(__thiscall**)(void*, void*))((char*)*(void**)inv + 0x68))(inv, key);
        if (item != 0) {
            FUN_010666a0()->FUN_0106f120(item);
        }
    }}

struct R_s00c461d0 {
    static int __cdecl FUN_010666a0(...);
};
struct il2c_vc0_s00c461d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25(int, int);
};
struct il2c_vc1_s00c461d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
struct C_00a1ad60_s00c461d0 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0106f120_s00c461d0 { void FUN_0106f120(unsigned int); };
// @ 0x00c461d0
void cSPMission_s00c4_5860::RemoveToolVector1bc()
{
    int t1004 = (int)((C_00a1ad60_s00c461d0*)(((int)FUN_01002bd0())))->FUN_00a1ad60();
    int t1007 = *(int*)((char*)this + 448);
    int t1012 = t1007 - *(int*)((char*)this + 444);
    t1007 = t1004;
    t1004 = t1012 / 12;
    if (t1004 > 0) {
        t1012 = 0;
        int t1024 = t1004;
        do {
            t1004 = *(int*)((char*)this + 444);
            int t1027 = t1004 + t1012;
            t1004 = t1007;
            int t1030 = (int)((il2c_vc0_s00c461d0*)t1004)->s25(0, t1027);
            t1027 = t1007;
            t1004 = (int)((il2c_vc1_s00c461d0*)t1027)->s24(t1030);
            if (t1004 != 0) {
                ((C_0106f120_s00c461d0*)((int)R_s00c461d0::FUN_010666a0()))->FUN_0106f120(t1004);
            }
            t1012 = t1012 + 12;
            t1024 = t1024 - 1;
        } while (t1024 != 0);
    }
}

struct R_s00c46250 {
    static int __cdecl FUN_010666a0(...);
};
struct il2c_vc0_s00c46250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25(int, int);
};
struct il2c_vc1_s00c46250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
struct C_00a1ad60_s00c46250 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0106f120_s00c46250 { void FUN_0106f120(unsigned int); };
// @ 0x00c46250
void cSPMission_s00c4_5860::RemoveToolVector1a8()
{
    int t1004 = (int)((C_00a1ad60_s00c46250*)(((int)FUN_01002bd0())))->FUN_00a1ad60();
    int t1007 = *(int*)((char*)this + 428);
    int t1012 = t1007 - *(int*)((char*)this + 424);
    t1007 = t1004;
    t1004 = t1012 / 12;
    if (t1004 > 0) {
        t1012 = 0;
        int t1024 = t1004;
        do {
            t1004 = *(int*)((char*)this + 424);
            int t1027 = t1004 + t1012;
            t1004 = t1007;
            int t1030 = (int)((il2c_vc0_s00c46250*)t1004)->s25(1, t1027);
            t1027 = t1007;
            t1004 = (int)((il2c_vc1_s00c46250*)t1027)->s24(t1030);
            if (t1004 != 0) {
                ((C_0106f120_s00c46250*)((int)R_s00c46250::FUN_010666a0()))->FUN_0106f120(t1004);
            }
            t1012 = t1012 + 12;
            t1024 = t1024 - 1;
        } while (t1024 != 0);
    }
}

static inline void WriteMissionWord(MissionStreamHolder* __restrict holder, i32 value)
{
    void* output = holder->GetStream();
    WriteUint32(output, &value, 1, 0);
}

// @ 0x00c46310
u8 cSPMission_s00c4_5860::SerializeVarList(void* stream)
{
    SP::cVarListSerializer ser(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(g_1574c48),
        SP::cVarListSerializer::kSignature);
    u8 result = ser.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
    i32 n = (i32)(mVec1c.mpEnd - mVec1c.mpBegin);
    MissionStreamHolder* __restrict holder =
        static_cast<MissionArchive*>(stream)->GetStreamHolder();
    WriteMissionWord(holder, n);
    for (i32 i = 0; i < n; ++i) {
        i32 field = *(i32*)((char*)mVec1c.mpBegin[i] + 0x70);
        MissionStreamHolder* __restrict entryHolder =
            static_cast<MissionArchive*>(stream)->GetStreamHolder();
        WriteMissionWord(entryHolder, field);
    }
    return result;
}

// @ 0x00c463d0
void** __fastcall ReleaseRefMember(void** self)
{
    void* obj = *self;
    if (obj != 0) {
        *self = 0;
        CallSlot(obj, 8);
    }
    return self;
}

struct il2c_vc0_s00c46470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c46470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c46470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c46470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c46470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
};

// @ 0x00c46470
void __cdecl WriteUintVector(void* stream, VecU32_s00c4_5860* vec)
{
    int a4 = (int)stream;
    int a8 = (int)vec;
    int x8;
    int t1001;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1021;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    int t1040;
    int t1046;
    t1001 = (int)((int)(a8));
    t1004 = (int)(*(int*)((char*)(t1001) + 4));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1001)));
    t1010 = (int)((int)(a4));
    t1011 = (int)(t1005 >> (int)2);
    t1012 = (int)((il2c_vc0_s00c46470*)(t1010))->s8();
    t1016 = (int)(t1012);
    il2c_vc1_s00c46470* __restrict rq1 = (il2c_vc1_s00c46470*)(t1012);
    *(int*)&(x8) = (int)(t1011);
    t1018 = (int)rq1->s6();
    t1021 = (int)((int)&x8);
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))&WriteUint32)((unsigned int)(t1018), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (int)(*(int*)((char*)(t1001)));
    t1026 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1025 != t1026) {
        do {
            t1029 = (int)(*(int*)((char*)(t1025)));
            t1030 = (int)((int)(a4));
            t1031 = (int)((il2c_vc2_s00c46470*)(t1030))->s8();
            t1035 = (int)(t1031);
            il2c_vc3_s00c46470* __restrict rq2 = (il2c_vc3_s00c46470*)(t1031);
            *(int*)&(x8) = (int)(t1029);
            t1037 = (int)rq2->s6();
            t1040 = (int)((int)&x8);
            ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))&WriteUint32)((unsigned int)(t1037), (unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)0));
            t1025 = (int)(t1025 + (int)4);
        } while (t1025 != t1026);
    }
    t1046 = (int)((int)(a4));
    ((il2c_vc4_s00c46470*)(t1046))->s7();
    return;
}

// @ 0x00c46500
cGenericPressureEvent* cGenericPressureEvent::ctor()
{
    Ctor();
    *(void* volatile*)((char*)this + 0x34) = g_13eb384;
    mpVtbl = g_146d188;
    mpVtbl4 = g_146d174;
    mpVtbl34 = g_146d164;
    mTimer38.Ctor();
    mTimer58.Ctor();
    return this;
}

// @ 0x00c46540
void* cGenericPressureEvent::ScalarDeletingDtor(u32 flags)
{
    mpVtbl = g_146d188;
    mpVtbl4 = g_146d174;
    mpVtbl34 = g_146d164;
    mTimer58.Dtor();
    mTimer38.Dtor();
    mpVtbl34 = g_13eb394;
    Dtor();
    if ((flags & 1) != 0)
        OperatorDeleteArray(this);
    return this;
}

// @ 0x00c46590
void cSPMission_s00c4_5860::ShutdownSystems()
{
    mSystemsShutdown = 1;
    CommManager()->RemoveMatching(-1, -1, this);
    if (mStarMapIconEffect != 0xffffffff) {
        GetStarMap()->RemoveVisual(mStarMapIconEffect, 0);
        mStarMapIconEffect = 0xffffffff;
    }
    if (mStarMapDestEffect != 0xffffffff) {
        GetStarMap()->RemoveVisual(mStarMapDestEffect, 0);
        mStarMapDestEffect = 0xffffffff;
    }
    u32 n = (u32)(mStarMapEffects.mpEnd - mStarMapEffects.mpBegin);
    for (u32 i = 0; i < n; ++i) {
        GetStarMap()->RemoveVisual(mStarMapEffects.back(), 0);
        mStarMapEffects.pop_back();
    }
    if (mpTargetPlanet != 0) {
        cPlanetClueObj* clue = mpTargetPlanet->mpPlanetClue;
        clue->SortBanners(0)->FUN_00bb9c10();
    }
    if (mProgressEventID != 0xffffffff) {
        SP::EventLog()->RemoveEvent(mProgressEventID, 1);
        mProgressEventID = 0xffffffff;
    }
    CallSlot(this, 0x148);
    u32 m = (u32)(mEventLogsToRemove.mpEnd - mEventLogsToRemove.mpBegin);
    for (u32 i = 0; i < m; ++i) {
        SP::EventLog()->RemoveEvent(mEventLogsToRemove.back(), 0);
        mEventLogsToRemove.pop_back();
    }
}

// @ 0x00c466d0
void cSPMission_s00c4_5860::PostLoad()
{
    void* mgr = PropertyManager();
    void* old = mpMissionPropList;
    if (old != 0) {
        mpMissionPropList = 0;
        CallSlot(old, 4);
    }
    (*(void(__thiscall**)(void*, u32, u32, void**))((char*)*(void**)mgr + 0x2c))(mgr, *(u32*)&mRewardMoney, 0x2ae1a8e, &mpMissionPropList);
    if (mpMissionPropList == 0) {
        mState = 1;
        cMissionManager* mm = (cMissionManager*)GetMissionManager((u32)(void*)this);
        mm->RemoveMission();
        CallSlot(this, 0x44);
    }
    if (mState == 2 || mState == 3) {
        CallSlot(this, 0x144);
        CallSlot(this, 0x194);
    }
    if (mpTargetPlanet != 0)
        TerraformingManager(mpTargetPlanet)->AddPlanet();
    VSlot<void(__thiscall*)(void*, u32)>(this, 0x190)(this, 0);
}

// @ 0x00c46790
u8 cSPMission_s00c4_5860::PickTargetAnimalSpecies()
{
    void* species = mpTargetPlanet->GetRandomAnimalSpecies();
    mTargetAnimalSpecies = species;
    if (species == 0) {
        u32 zero0 = g_zeroSpeciesKey[0];
        mTargetSpeciesKey[0] = zero0;
        mTargetSpeciesKey[1] = g_zeroSpeciesKey[1];
        mTargetSpeciesKey[2] = g_zeroSpeciesKey[2];
        return 0;
    }
    *(MissionKey*)mTargetSpeciesKey = *(MissionKey*)((char*)species + 0x504);
    return 1;
}

// @ 0x00c46800
u32 cSPMission_s00c4_5860::QueueConversation()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (mOwnerEmpireID != 0xffffffff && owner != 0) {
        cPlanet_s00c4_5860* planet = mpSourcePlanet;
        void* clue;
        if (planet != 0) {
            clue = planet->mpPlanetClue;
            if (owner->EmpireCommAllowed(clue) == 0)
                return 0;
        }
    }
    return 1;
}

// @ 0x00c46840
u32 cSPMission_s00c4_5860::CanAccept()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (mOwnerEmpireID != 0xffffffff && owner != 0) {
        cEntity* player = (cEntity*)SP::GetPlayerEmpire();
        if (owner != player) {
            player = (cEntity*)SP::GetPlayerEmpire();
            u32 pid = player->mEmpireID;
            u32 oid = owner->mEmpireID;
            f32 relation = RelationshipManager()->RelGetRelation(oid, pid, 0);
            f32 threshold = GetSpaceRelationshipTuning()->TuningGetThreshold();
            if (relation < threshold)
                return 0;
        }
    }
    return 1;
}

extern "C" SP::cSPUICommScreen* FUN_00dd1ca0();
struct cToolListProperty : cProperty_s00c4_5860 {
    i32 GetItemCount() const {
        if (mFlags & 0x30)
            return mCount;
        if (mType != 0)
            return 1;
        return 0;
    }
    const MissionKey* GetKeys() const
    {
        if (mFlags & 0x30)
            return (const MissionKey*)mpValue;
        return mType != 0 ? (const MissionKey*)this : 0;
    }
};
struct cToolKey : MissionKey {
    cToolKey(u32 instance, u32 type, u32 group) { a = instance; b = type; c = group; }
};
struct cMissionRewardManager {
    void Event(u32 reward);                              // 0x00fecbb0
};

// @ 0x00c468b0
void cSPMission_s00c4_5860::OnReject()
{
    if ((bool)((mFlags130 >> 3) & 1))
        ((cMissionRewardManager*)GetMissionManager())->Event(*(u32*)&mRewardMoney);
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)GetPlayerEmpire()) {
        f32 rel = fabsf(FUN_00c45970());
        u32 oid = owner->mEmpireID;
        RelationshipManager()->RecordEvent(oid, GetPlayerEmpireID(), 0x526e51d, rel);
        u32 oid2 = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(oid2, GetPlayerEmpireID(), 0);
        FUN_00dd1ca0()->FUN_00dd27c0();
    }
    SP::cTelemetryItem* v = static_cast<SP::cTelemetryItem*>(SP::SpaceGameGet()->f5180(4));
    v->SetDataSize(8);
    v->mData.mpBegin[7].mUint = *(u32*)&mRewardMoney;

    const cToolListProperty* prop = (const cToolListProperty*)((MissionPropList*)mpMissionPropList)->GetPropertyByKey(0x1625a62e);
    i32 count = prop->GetItemCount();
    if (count > 0) {
        const MissionKey* tools = prop->GetKeys();
        for (i32 i = 0; i < count; ++i) {
            MissionKey key = cToolKey(tools[i].a, 0, 0);
            ((cSimSpaceGame*)SpaceGameGet())->GetPlayerInventory()->AddTool(&key);
        }
    }
}

// @ 0x00c469f0
void cSPMission_s00c4_5860::OnFail()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)SP::GetPlayerEmpire()) {
        f32 rel = fabsf(GetPunishmentRelation());
        u32 oid = owner->mEmpireID;
        RelationshipManager()->RecordEvent(oid, SP::GetPlayerEmpireID(), 0x526e51c, rel);
        u32 oid2 = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(oid2, SP::GetPlayerEmpireID(), 0);
        cSPUILayoutGet_c469f0()->FUN_00dd27c0();
    }
    SP::cTelemetryItem* v = static_cast<SP::cTelemetryItem*>(SP::SpaceGameGet()->f5180(7));
    v->SetDataSize(8);
    v->mData.mpBegin[7].mUint = *(u32*)&mRewardMoney;
    if ((mFlags130 & 1) != 0)
        UpdateHints(0);
    CallSlot(this, 0x84);
}

namespace SP {
u8 __cdecl GetPropertyAsKey16(void* props, u32 key, void* out); // 0x006a1250
struct cSPUILayout16 { };                    // 0x00dd27c0
void* __cdecl cSPUILayoutCtor16();                       // 0x00dd1ca0
}

// @ 0x00c46ab0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c46ab0()
{
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)SP::GetPlayerEmpire()) {
        float value = (float)fabs(FUN_00c459c0());
        u32 empireId = owner->mEmpireID;
        RelationshipManager()->RecordEvent(empireId, SP::GetPlayerEmpireID(), 0x526e51e, value);
        empireId = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(empireId, SP::GetPlayerEmpireID(), 0);
        ((SP::cSPUICommScreen*)cSPUILayoutCtor16())->FUN_00dd27c0();
    }
    SP::MissionIntVector* vec = (SP::MissionIntVector*)((SP::cSPSimulatorSpaceGame*)::SpaceGameGet())->f5180(7);
    vec->resize(8);
    *(u32*)(vec->mData + 0x1c) = mMissionId;
    u32 shifted = mFlags >> 3;
    bool requiresCheck = (shifted & 1) != 0;
    if (requiresCheck) {
        cSPMissionManager* mm = GetMissionManager((void*)(uintptr_t)mMissionId);
        mm->Event();
    }
    if ((mFlags & 1) != 0)
        UpdateHints(0);
    return v84();
}
}  // namespace SP

namespace SP {
extern const EA::ResourceMan::Key kInvalidItemID;               // 0x0168e844

struct cMissionInventoryItem {
    virtual void v00();
    virtual int AddRef();                                       // +0x04
    virtual int Release();                                      // +0x08
    uint32_t mPad04[3];                                         // +0x04
    int mItemCount;                                             // +0x10
};
struct cMissionInventory {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    virtual void AddItem(cMissionInventoryItem* item, int slot, int notify); // +0x80
    void UnlockTool(const EA::ResourceMan::Key& toolID);        // 0x00ff45e0
};
struct cMissionBadgeManager {
    void TrackEvent(unsigned int event, int count);                      // 0x00fe5430
};
struct cMissionSpaceGame {
    cMissionInventory* GetPlayerInventory();                    // 0x00a1ad60
    cMissionBadgeManager* GetBadgeManager();                    // 0x00bfc5f0
};
struct cMissionPlayer {
    void NoteAdventureCompleted(void* empire, uint32_t adventureID); // 0x00c75e30
};
struct cMissionNouns {
    cMissionPlayer* GetPlayer();                                // 0x00f67d90
};
struct cMissionTutorials {
    void SetTutorialMissionState3(uint32_t missionId);          // 0x00fede80
};
struct cMissionPlayerEmpire {
    void DeltaEmpireMoney(int amount);                          // 0x00c31a00
    int GetMoney();                                             // 0x00c30cb0
};
struct cMissionAchievements {
    void IncrementAccumulatorValue(uint32_t id, int amount);    // 0x00676e90
};
struct cMissionPlayerUFO {
    void CalcMaxTravelDistance();                               // 0x00ffc6d0
};
struct cMissionCommManager {
    void RemoveEvent(cMissionCommEvent* event);                 // 0x00aea9e0
};
struct cMissionPlantSpecies {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual void MakeInventoryItem(cMissionInventoryItem** item); // +0x24
};
struct cMissionPlantSpeciesManager {
    cMissionPlantSpecies* GetSpeciesFromID(const EA::ResourceMan::Key& id); // 0x00b90410
};
struct cMissionAnimalSpeciesManager {
    void MakeInventoryItemFromSpecies(cMissionInventoryItem** item, const EA::ResourceMan::Key& id,
                                      int count, bool unique);  // 0x00ac0cb0
};
cMissionSpaceGame* __cdecl GetSpaceGame();                      // 0x01002bd0
cMissionAchievements* __cdecl GetAchievements();                // 0x00675250
void __cdecl NotifyScannedCreatureSpecies(const EA::ResourceMan::Key& id, int flag); // 0x01058460
__forceinline void __cdecl NotifyScannedCreatureSpecies(const EA::ResourceMan::Key& id, int flag)
{ ::NotifyScannedCreatureSpecies(const_cast<EA::ResourceMan::Key*>(&id), flag); }

inline bool IsValidItemID(const EA::ResourceMan::Key& id)
{
    return id.mInstance != kInvalidItemID.mInstance || id.mType != kInvalidItemID.mType
        || id.mGroup != kInvalidItemID.mGroup;
}

inline void UnlockTool(EA::ResourceMan::Key toolID)
{
    GetSpaceGame()->GetPlayerInventory()->UnlockTool(toolID);
}
}  // namespace SP

// @ 0x00c46b80
namespace SP {
void cSPMission_s00c4_6ab0::OnComplete()
{
    if (HasFlag(kMissionFlagTutorial))
        ((cMissionTutorials*)::SP::GetMissionManager())->SetTutorialMissionState3(mMissionId);
    if (HasFlag(kMissionFlagAdventure))
        ((cMissionNouns*)::SP::NounManager())->GetPlayer()->NoteAdventureCompleted(GetOwnerEmpire(), mMissionId);

    if (GetSpaceGame() != 0) {
        int numTools = mUnlockToolIDList.size();
        for (int i = 0; i < numTools; ++i) {
            const EA::ResourceMan::Key& toolID = mUnlockToolIDList[i];
            if (IsValidItemID(toolID))
                UnlockTool(toolID);
        }
    }
    if (IsValidItemID(mRewardToolID))
        UnlockTool(mRewardToolID);

    if (mRewardMoney > 0.0f) {
        cMissionPlayerEmpire* player = ((cMissionPlayerEmpire* (__cdecl *)())&SP::GetPlayerEmpire)();
        if (player != 0)
            player->DeltaEmpireMoney((int)mRewardMoney);
    }

    cEntity* owner = (cEntity*)GetOwnerEmpire();
    if (owner != 0 && owner != (cEntity*)SP::GetPlayerEmpire()) {
        u32 empireId = owner->mEmpireID;
        RelationshipManager()->RecordEvent(empireId, SP::GetPlayerEmpireID(), 0x526e519, GetRewardRelation());
        empireId = owner->mEmpireID;
        RelationshipManager()->RelGetRelation(empireId, SP::GetPlayerEmpireID(), 0);
        ((SP::cSPUICommScreen*)cSPUILayoutCtor16())->FUN_00dd27c0();
    }

    if (mpMissionManager == 0) {
        SP::cTelemetryItem* item = static_cast<SP::cTelemetryItem*>(SP::SpaceGameGet()->f5180(6));
        item->SetDataSize(8);
        item->mData.mpBegin[7].mUint = mMissionId;
        if (!HasFlag(kMissionFlagEvent))
            GetSpaceGame()->GetBadgeManager()->TrackEvent(14, 1);
        GetAchievements()->IncrementAccumulatorValue(0xf5d3b6b4, 1);
    }

    ((cMissionPlayerUFO* (__cdecl *)())&SP::GetUFOSimulator)()->CalcMaxTravelDistance();
    if (mpCommEvent != 0) {
        ((cMissionCommManager*)::SP::GetCommManager())->RemoveEvent(mpCommEvent);
        mpCommEvent.Reset();
    }
    if (HasFlag(kMissionFlagEvent))
        UpdateHints(1);
    v84();
}
}  // namespace SP

// @ 0x00c46e20
void cSPMission_s00c4_7a10::GiveOnAcceptItems(bool toolsAreFree)
{
    using namespace SP;
    const int kItemsPerSpecies = 10;

    int numPlants = mGiveOnAcceptPlantIDs.size();
    for (int i = 0; i < numPlants; ++i) {
        const EA::ResourceMan::Key& plantID = mGiveOnAcceptPlantIDs[i];
        if (plantID.mInstance != 0) {
            cMissionPlantSpecies* species = ((cMissionPlantSpeciesManager*)::SP::PlantSpeciesManager())->GetSpeciesFromID(plantID);
            if (species != 0) {
                EA::AutoRefCount<cMissionInventoryItem> item;
                species->MakeInventoryItem(&item.mpObject);
                if (item != 0) {
                    item->mItemCount = kItemsPerSpecies;
                    GetSpaceGame()->GetPlayerInventory()->AddItem(item, 0, 1);
                }
            }
        }
    }

    int numAnimals = mGiveOnAcceptAnimalIDs.size();
    for (int i = 0; i < numAnimals; ++i) {
        const EA::ResourceMan::Key& animalID = mGiveOnAcceptAnimalIDs[i];
        if (animalID.mInstance != 0) {
            EA::AutoRefCount<cMissionInventoryItem> item;
            ((cMissionAnimalSpeciesManager*)::SP::AnimalSpeciesManager())->MakeInventoryItemFromSpecies(&item.mpObject, animalID, 1, false);
            if (item != 0) {
                item->mItemCount = kItemsPerSpecies;
                GetSpaceGame()->GetPlayerInventory()->AddItem(item, 0, 1);
                NotifyScannedCreatureSpecies(animalID, 0);
            }
        }
    }

    if (mGiveOnAcceptMoney > 0) {
        cMissionPlayerEmpire* player = ((cMissionPlayerEmpire* (__cdecl *)())&SP::GetPlayerEmpire)();
        if (player != 0)
            player->DeltaEmpireMoney(mGiveOnAcceptMoney);
    }

    int cost = mAcceptCost;
    bool canAfford = cost <= ((cMissionPlayerEmpire* (__cdecl *)())&SP::GetPlayerEmpire)()->GetMoney();
    if (toolsAreFree || canAfford) {
        int numTools = mGiveOnAcceptToolIDs.size();
        for (int i = 0; i < numTools; ++i)
            UnlockTool(mGiveOnAcceptToolIDs[i]);
        if (!toolsAreFree) {
            int amount = -mAcceptCost;
            ((cMissionPlayerEmpire* (__cdecl *)())&SP::GetPlayerEmpire)()->DeltaEmpireMoney(amount);
        }
    }
}

// @ 0x00c47040
namespace SP {
uint32_t __thiscall cSPMission_s00c4_6ab0::GetConversationFileID()
{
    cSPMission_s00c4_6ab0* mgr = mpMissionManager;
    if (mgr != 0)
        return mgr->vA4();
    void* props = mpMissionKey;
    if (props != 0) {
        MissionKey key;
        key.a = 0;
        key.b = 0;
        key.c = 0;
        if ((reinterpret_cast<u8 (__cdecl*)(void*, u32, void*)>(&::GetPropertyAsKey_006a1250))(props, 0x7c9601b0, &key) != 0)
            return key.a;
    }
    return 0xffffffff;
}
}  // namespace SP

// @ 0x00c470a0
namespace SP {
bool __thiscall cSPMission_s00c4_6ab0::FUN_00c470a0()
{
    u32 shifted = mFlags >> 1;
    bool requiresFirstCheck = (shifted & 1) != 0;
    if (requiresFirstCheck) {
        bool accepted = v12C();
        if (!accepted)
            return false;
    }
    shifted = mFlags >> 2;
    bool requiresSecondCheck = (shifted & 1) != 0;
    if (requiresSecondCheck) {
        bool accepted = v130();
        if (!accepted)
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x00c470f0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::SetMissionID(uint32_t missionId)
{
    mMissionId = missionId;
    cSPMissionManager* pManager = (SP::cSPMissionManager *)SP::PropertyManager();
    cGameData* pOldProperty = (cGameData*)mpMissionKey;
    if (pOldProperty) {
        mpMissionKey = 0;
        pOldProperty->Release();
    }
    pManager->SetMissionProperty(missionId, 0x02ae1a8e, (void**)&mpMissionKey);
}
}  // namespace SP

// @ 0x00c47140
namespace SP {
void cSPMission::SetSourcePlanet(cPlanetRecord* record)
{
    cSPMission_s00c4_6ab0* const self = (cSPMission_s00c4_6ab0*)this;
    ISpaceObject* old = self->mpPlanet;
    if (old != 0) {
        self->mpPlanet = 0;
        old->ReleaseObject();
    }
    ((::cStarManager*)::SP::StarManager())->SetPlanetRef((uint32_t)record, (void**)&self->mpPlanet);
}
}  // namespace SP

// @ 0x00c47180
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c47180(uint32_t planetId)
{
    ISpaceObject* old = mpPlanet1E8;
    if (old != 0) {
        mpPlanet1E8 = 0;
        old->ReleaseObject();
    }
    ((::cStarManager*)::SP::StarManager())->SetPlanetRef(planetId, (void**)&mpPlanet1E8);
}
}  // namespace SP

// @ 0x00c471c0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c471c0()
{
    bool flag = vF8() || vFC();
    u32 shifted = mFlags >> 1;
    bool requiresCheck = (shifted & 1) != 0;
    if (requiresCheck && !flag)
        v19C();
    else
        v198(flag);
    ((::cStarMap* (__cdecl *)())&SP::cStarMap::Instance)()->FilterHelperRebuildAll();
}
}  // namespace SP

// @ 0x00c47240
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c47240()
{
    if (mpPlanet == 0)
        return;
    void* a = vE4();
    ::cStarRecord* star = ((::cPlanet*)mpPlanet)->mpStarRecord13c;
    void* visual = ((::cStarMap* (__cdecl *)())&SP::cStarMap::Instance)()->CreatePlanetRecordVisual(star, a, vE8(), true, true);
    mpPlanetVisual = visual;
    if ((u32)a == 0x70930c64)
        ((::cStarMap* (__cdecl *)())&SP::cStarMap::Instance)()->FUN_01044d70(visual, 1);
    else
        ((::cStarMap* (__cdecl *)())&SP::cStarMap::Instance)()->FUN_01044d70(visual, 0);
    FUN_00c471c0();
}
}  // namespace SP

// @ 0x00c472c0
namespace SP {
bool __thiscall cSPMission_s00c4_6ab0::FUN_00c472c0()
{
    cSPMission_s00c4_6ab0* pOwner = mpMissionManager ? mpMissionManager : this;
    bool result = GetMissionManager(pOwner)->FUN_00febf80();
    _ReadWriteBarrier();
    return result;
}
}  // namespace SP

// @ 0x00c472e0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::FUN_00c472e0()
{
    cSPMission_s00c4_6ab0* mgr = mpMissionManager ? mpMissionManager : this;
    ::cStarRecord* star = ((::cPlanet*)mpPlanet)->mpStarRecord13c;
    cEntity* owner = (cEntity*)GetOwnerEmpire();
    u32 empireId = owner->mEmpireID;
    ((cCommManager*)SP::GetCommManager())->Add(empireId, (u32)star->GetCommContext(),
                       vA4(), (u32)v10C(), (u32)mgr, 0, 0);
}
}  // namespace SP

// @ 0x00c47350
void SP::cSPMission::ExportPlanet(SP::cPlanet * targetType, unsigned int pOut)
{
    ::cPlanet* planet = (::cPlanet*)targetType;
    if (pOut == 0x779436ff) {
        ((cSPMissionManager*)::SP::GetMissionManager())->FUN_00febde0(0, (void*)planet->mpStarRecord13c->GetCommContext());
        return;
    }
    if (pOut == 0x779436fe) {
        ((cSPMissionManager*)::SP::GetMissionManager())->FUN_00febde0(1, (void*)planet->mpStarRecord13c->GetCommContext());
        return;
    }
    if (pOut == 0x93e59364) {
        cSPMission_s00c4_6ab0* self = (cSPMission_s00c4_6ab0*)this;
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            ISpeciesExport* exp = (ISpeciesExport*)mgr->QueryInterface(0x422227c);
            if (exp != 0) {
                void* ctx = (void*)planet->mpStarRecord13c->GetCommContext();
                SP::cSpeciesExportImpl* impl = (SP::cSpeciesExportImpl*)exp;
                impl->v0(0, ctx);
            }
        }
    }
}

// @ 0x00c473f0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::ExportSpecies(uint32_t speciesData, uint32_t itemType)
{
    if (itemType == 0x29aa9073)
        return;
    if (itemType != 0xd6dc6ff6)
        return;
    cSPMission_s00c4_6ab0* pOwner = mpMissionManager;
    if (!pOwner)
        return;
    cSpeciesExportImpl* pExport = (cSpeciesExportImpl*)pOwner->QueryInterface(0x422227c);
    if (!pExport)
        return;
    pExport->FUN_00c59fd0(0, &((cSpeciesData*)speciesData)->mSpeciesKey);
}
}  // namespace SP

// @ 0x00c47440
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::StartCompletedFeedbackTimer()
{
    cSPMission_s00c4_6ab0* pManager = mpMissionManager;
    if (pManager) {
        pManager->OnMissionCompleted();
        return;
    }
    mFeedbackTimer.Restart();

    cSPMission_s00c4_6ab0* pOwner = mpMissionManager ? mpMissionManager : this;
    if (!GetMissionManagerOf(pOwner, 0)->IsCompletedFeedbackActive())
        return;

    cAudioSystem* pAudio = GetSystemAT();
    KillSetiEffects(0x0c871d6e, pAudio ? pAudio->GetOutputDevice() : 0);
}
}  // namespace SP

// @ 0x00c474b0
namespace SP {
namespace {
struct cStarSysH474b0 { void* GetSolarSystem(); };       // 0x00c8b770
struct cPlanetH474b0  { int   Count(); };                // 0x00c70fb0
struct cMgrH474b0     { void* FUN_00febdc0(); };         // 0x00febdc0
struct cExpH474b0     { void* FUN_00c59fb0(int); };      // 0x00c59fb0
void* __cdecl   GetPlayerHomePlanet474b0();              // 0x01021370
void* __cdecl   GetActivePlanet474b0();                  // 0x01021260
void* __cdecl   FUN_01021230_474b0();                    // 0x01021230
void* __cdecl   FUN_00aed3f0_474b0(void*);               // 0x00aed3f0
void* __stdcall GetMissionManager474b0(void*);           // 0x00feb9f0
__forceinline void* __stdcall GetMissionManager474b0(void* p)
{ return (reinterpret_cast<void* (__stdcall*)(void*)>(static_cast<void* (*)()>(&SP::GetMissionManager)))(p); }
}
void* __thiscall cSPMission_s00c4_6ab0::GetPlanetRecordFromTargetType(uint32_t nType)
{
    cSPMission_s00c4_6ab0* self = this;
    void* result = 0;
    if (nType == 0x8e718b32) {
        result = GetPlayerHomePlanet474b0();
    } else if (nType == 0xa8169426) {
        GetActivePlanet474b0();
        void* star = FUN_01021230_474b0();
        if (star == 0)
            return 0;
        void* solar = ((cStarSysH474b0*)star)->GetSolarSystem();
        if (solar != 0) {
            int i = 0;
            int count = (int)(WordAt(solar, 0x14) - WordAt(solar, 0x10)) >> 2;
            if (count > 0) {
                while (i < count) {
                    void* planet = (*(void***)((char*)solar + 0x10))[i];
                    if (planet != 0) {
                        void* rec = PointerAt(planet, 0x13c);
                        if (rec != GetPlayerHomePlanet474b0()) {
                            if (((cPlanetH474b0*)planet)->Count() > 0) {
                                result = PointerAt(planet, 0x13c);
                                break;
                            }
                        }
                    }
                    i++;
                }
            }
        }
    } else if (nType == 0x779436ff) {
        void* id = ((cMgrH474b0*)GetMissionManager474b0(0))->FUN_00febdc0();
        if (id != 0) {
            result = (void*)((BannerList*)SP::StarManager())->FUN_00ba6dc0((unsigned int)id);
        }
    } else if (nType == 0x779436fe) {
        void* id = ((cMgrH474b0*)GetMissionManager474b0((void*)1))->FUN_00febdc0();
        if (id != 0) {
            result = (void*)((BannerList*)SP::StarManager())->FUN_00ba6dc0((unsigned int)id);
        }
    } else if (nType == 0xac595460) {
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            result = PointerAt(mgr->mpPlanet1E8, 0x13c);
        }
    } else if (nType == 0x93e59364) {
        cSPMission_s00c4_6ab0* mgr = self->mpMissionManager;
        if (mgr != 0) {
            void* x = FUN_00aed3f0_474b0(mgr);
            if (x != 0) {
                void* id = ((cExpH474b0*)x)->FUN_00c59fb0(0);
                if (id != 0) {
                    result = (void*)((BannerList*)SP::StarManager())->FUN_00ba6dc0((unsigned int)id);
                }
            }
        }
    }
    return result;
}
}  // namespace SP

// @ 0x00c47610
void SP::cSPMission::GetAnimalSpeciesFromType(unsigned int a1, EA::ResourceMan::Key & a2)
{
    if (a1 != 0xd4923304)
        return;
    cSPMission_s00c4_6ab0* mgr = *(cSPMission_s00c4_6ab0**)((char*)this + 0x17c);
    if (mgr == 0)
        return;
    void* obj = mgr->vB0();
    if (obj == 0)
        return;
    ((u32*)&a2)[0] = WordAt(obj, 0x504);
    ((u32*)&a2)[1] = WordAt(obj, 0x508);
    ((u32*)&a2)[2] = WordAt(obj, 0x50c);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00c47680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};
struct il2c_vc1_s00c47680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c47680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c47680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c47680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};
struct il2c_vc5_s00c47680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c47680 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0146d164[];
extern "C" unsigned char g_0146d174[];
extern "C" unsigned char g_0146d188[];
extern "C" unsigned char g_0146d200[];
extern "C" unsigned char g_0146dfb4[];
extern "C" unsigned char g_0146fbf0[];

// @ 0x00c47680
// SP::cSPMission's destructor body.
extern "C" void __fastcall FUN_00c47680(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1037;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1061;
    int t1065;
    int t1069;
    int t1073;
    int t1077;
    int t1081;
    int t1087;
    int t1093;
    int t1099;
    int t1103;
    int t1107;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0146d200);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0146dfb4);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_0146fbf0);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1002) + 488));
    if (t1003 != (int)0) {
        ((il2c_vc0_s00c47680*)(t1003))->s48();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 484));
    if (t1009 != (int)0) {
        ((il2c_vc1_s00c47680*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 464));
    if (t1015 != (int)0) {
        if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
            operator delete[]((void*)t1015);
        }
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 444));
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
            operator delete[]((void*)t1019);
        }
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 424));
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            operator delete[]((void*)t1023);
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 404));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            operator delete[]((void*)t1027);
        }
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 384));
    if (t1031 != (int)0) {
        ((il2c_vc2_s00c47680*)(t1031))->s1();
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 380));
    if (t1037 != (int)0) {
        ((il2c_vc3_s00c47680*)(t1037))->s1();
    }
    t1043 = (int)(*(int*)((char*)(t1002) + 348));
    t1044 = (int)(*(int*)((char*)(t1002) + 356));
    t1045 = (int)(t1044 - t1043);
    t1046 = (int)(t1045 & (int)(-2));
    if (t1046 > (int)2) {
        if (t1043 != (int)0) {
            operator delete[]((void*)t1043);
        }
    }
    t1050 = (int)(*(int*)((char*)(t1002) + 332));
    t1051 = (int)(*(int*)((char*)(t1002) + 340));
    t1052 = (int)(t1051 - t1050);
    t1053 = (int)(t1052 & (int)(-2));
    if (t1053 > (int)2) {
        if (t1050 != (int)0) {
            operator delete[]((void*)t1050);
        }
    }
    t1057 = (int)(*(int*)((char*)(t1002) + 308));
    if (t1057 != (int)0) {
        if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
            operator delete[]((void*)t1057);
        }
    }
    t1061 = (int)(*(int*)((char*)(t1002) + 284));
    if (t1061 != (int)0) {
        if ((int)*(int*)((char*)(t1061) - 4) != (int)0) {
            operator delete[]((void*)t1061);
        }
    }
    t1065 = (int)(*(int*)((char*)(t1002) + 264));
    if (t1065 != (int)0) {
        if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
            operator delete[]((void*)t1065);
        }
    }
    t1069 = (int)(t1002 + (int)224);
    ((cStarRecordVector_s00ae_6970*)(t1069))->Destroy();
    t1073 = (int)(*(int*)((char*)(t1002) + 204));
    if (t1073 != (int)0) {
        if ((int)*(int*)((char*)(t1073) - 4) != (int)0) {
            operator delete[]((void*)t1073);
        }
    }
    t1077 = (int)(t1002 + (int)176);
    ((SP::cString*)(t1077))->SP::cString::~cString();
    t1081 = (int)(*(int*)((char*)(t1002) + 156));
    if (t1081 != (int)0) {
        ((il2c_vc4_s00c47680*)(t1081))->s48();
    }
    t1087 = (int)(*(int*)((char*)(t1002) + 152));
    if (t1087 != (int)0) {
        ((il2c_vc5_s00c47680*)(t1087))->s1();
    }
    t1093 = (int)(*(int*)((char*)(t1002) + 144));
    if (t1093 != (int)0) {
        ((il2c_vc6_s00c47680*)(t1093))->s1();
    }
    t1099 = (int)(t1002 + (int)88);
    *(int*)((char*)(t1002)) = (int)((int)g_0146d188);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0146d174);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_0146d164);
    ((SP::cGonzagoTimer*)(t1099))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1103 = (int)(t1002 + (int)56);
    ((SP::cGonzagoTimer*)(t1103))->SP::cGonzagoTimer::~cGonzagoTimer();
    *(int*)((char*)(t1002) + 52) = (int)((int)g_013eb394);
    t1107 = (int)(t1002);
    ((cGameData_s00b1_81d0*)(t1107))->DtorBody();
    return;
}

SP::cSPMission::~cSPMission()
{
}

// @ 0x00c478b0
namespace SP {
void __thiscall cSPMission_s00c4_6ab0::Update(int deltaMs)
{
    (void)deltaMs;
}
}  // namespace SP

// @ 0x00c47a10
void cSPMission_s00c4_7a10::OnAccept()
{
    if (((uint8_t)(mFlags130 >> 3) & 1) != 0) {
        ((MissionManager*)SP::GetMissionManager())->FUN_00fede40(mField78);
        ((MissionManager*)SP::GetMissionManager())->FUN_00feba10();
    }
    ((MissionManager*)SP::GetMissionManager())->FUN_00feca20(this);
    pv101();
    SP::MissionIntVector* guild = (SP::MissionIntVector*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->f5180(5);
    guild->resize(0xc);
    float timer = pv60();
    ((GuildRecord*)guild->mData)->mField1C = mField78;
    ((GuildRecord*)guild->mData)->mField20 = mFieldA0;
    ((GuildRecord*)guild->mData)->mField24 = mFieldA4;
    ((GuildRecord*)guild->mData)->mField28 = timer;
    ((GuildRecord*)guild->mData)->mField28 = timer + g_FloatOne;
    GiveOnAcceptItems(true);
    pv81();
    if (mField1E8 != 0) {
        cStarRecord_s00c4_7a10* record = ((cPlanet_s00c4_7a10*)mField1E8)->mField13C;
        record->FUN_00b8de30()->FUN_00bb9c10(1);
    }
    int32_t count = mField184;
    if (count > 0) {
        void* player = FUN_01021300_s00c4_7a10();
        if (player != 0) {
            ((MissionManager*)player)->FUN_00c31a00(-count);
        }
    }
}

// @ 0x00c47b10
struct cMeshNode_s00c47b10 {
    virtual void pv00() {} virtual void pv01() {} virtual void pv02() {}
    virtual void pv03() {} virtual void pv04() {} virtual void pv05() {}
    virtual void pv06() {} virtual void pv07() {} virtual void pv08() {}
    virtual void pv09() {} virtual void pv0a() {} virtual void pv0b() {}
    virtual void pv0c() {} virtual void pv0d() {} virtual void pv0e() {}
    virtual void pv0f() {}
    virtual void v16(int kind, float* rgb, int flag);      // +0x40
};
struct cStarMap_s0104_4360 {
    void SetNodeFlag2(int node, char flag);                 // 0x01044db0 thiscall ret 8
    cMeshNode_s00c47b10* FUN_01045120(int a, int node);    // 0x01045120 thiscall ret 8
};
extern const float g_Inv255;                               // 0x013eecd4
struct R_s00c47b10 { void** b; void** e; };
struct PV_s00c47b10 { void** b; void** e; void*& operator[](uint32_t k) { return b[k]; } };
void cSPMission_s00c4_7a10::FUN_00c47b10(int32_t flag)
{
    ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->SetNodeFlag2((int)mField104, (int)flag);
    ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->SetNodeFlag2((int)mField100, (int)flag);
    R_s00c47b10* r = (R_s00c47b10*)&mVec108;
    PV_s00c47b10& v = *(PV_s00c47b10*)&mVec108;
    for (uint32_t i = 0; i < (uint32_t)(r->e - r->b); ++i) {
        ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->SetNodeFlag2((int)v[i], (int)flag);
    }
    if ((int8_t)flag == 0) {
        return;
    }
    void* owner = (mField17C != 0) ? mField17C : (void*)this;
    uint32_t color = ((MissionManager*)SP::GetMissionManager())->FUN_00febf80((int32_t)owner);
    float rgb[3];
    rgb[0] = (float)((color >> 16) & 0xff) * g_Inv255;
    rgb[1] = (float)((color >> 8) & 0xff) * g_Inv255;
    rgb[2] = (float)(color & 0xff) * g_Inv255;
    cMeshNode_s00c47b10* node = ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->FUN_01045120(0, (int)mField104);
    if (node != 0) {
        node->v16(5, rgb, 1);
    }
    node = ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->FUN_01045120(0, (int)mField100);
    if (node != 0) {
        node->v16(5, rgb, 1);
    }
    for (uint32_t j = 0; j < (uint32_t)(r->e - r->b); ++j) {
        node = ((cStarMap_s0104_4360* (__stdcall *)())&SP::cStarMap::Instance)()->FUN_01045120(0, (int)v[j]);
        if (node != 0) {
            node->v16(5, rgb, 1);
        }
    }
}

// @ 0x00c47cc0
void cSPMission_s00c4_7a10::SetState(uint32_t state)
{
    if (mState84 == state) {
        return;
    }
    mState84 = state;
    mStr14C.clear();
    mStr15C.clear();
    if (mState84 == 3) {
        cMissionUpdateMessage msg;
        msg.mParam0 = (uint32_t)this;
        GetMessageServer()->PostMessage(msg.mMessageID, &msg, 0);
        msg.Destruct();
    }
}

// @ 0x00c47d80
void cSPMission_s00c4_7a10::TriggerUIUpdate()
{
    mStr14C.clear();
    mStr15C.clear();
    cMissionUpdateMessage msg;
    msg.mParam0 = (uint32_t)this;
    GetMessageServer()->PostMessage(msg.mMessageID, &msg, 0);
    msg.Destruct();
}

// @ 0x00c47e20
namespace s00c47e20 {

extern "C" float g_13eb1bc;     // -1.0f
extern "C" float g_146d130;   // defined below     //  1.0f
extern "C" float g_146d134;   // defined below     //  FLT_MAX

template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct IEmpty {};


struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct SpAllocHeader {
    u32 mCount;
};

inline bool SpIsOwned(const void* p)
{
    if (p == 0)
        return false;
    return ((const SpAllocHeader*)p)[-1].mCount != 0;
}

struct tBitset32 {
    u32 mWord;
    bool test(u32 pos) const { return (mWord & (1u << (pos & 0x1f))) != 0; }
};

struct tGenerationPreferences {
    tBitset32 acceptablePlanetTypes;
    tBitset32 acceptableSolarTech;
    tBitset32 acceptablePlanetTech;
};

struct cPlanet;

struct cPlanetVector {
    cPlanet** mpBegin;
    cPlanet** mpEnd;
    cPlanet** mpCap;
};

} namespace n00bb9950 { using namespace ::s00c47e20; struct String16; struct cStarRecord { String16* EnsureName();
    virtual int AddRef();
    virtual int Release();

    const ::s00c47e20::Vec3& GetPosition();             // 0x005c65e0
    bool           TestFlag(u32 mask);                  // 0x00bb9af0
    u32            GetSolarTech();                      // 0x00bb9ae0
    bool           IsActivated();                       // 0x00bb9c90
    cPlanetVector* GetPlanets();                        // 0x00bba790
}; } namespace s00c47e20 { using ::n00bb9950::cStarRecord;

struct cPlanetModel {
    cStarRecord* SortBanners();                         // 0x00b8de30
};

struct cPlanet {
    u8            mPad000[0x28];
    u32           mPlanetType : 5;
    u8            mPad02c[0x13c - 0x2c];
    cPlanetModel* mpModel;

    u32 GetPlanetTech();                                // 0x00b8dab0
};

struct cStarManager {
    void GetStarRecords(const Vec3& position, const struct tStarSearchCriteria& criteria,
                        struct cRefVector& out);        // 0x00bb1080
    void ActivatePlanetRecordsForQuery(cStarRecord* record, tGenerationPreferences* prefs); // 0x00bb4af0
};

cStarManager* __cdecl StarManager();                    // 0x00b3d2a0
__forceinline cStarManager* __cdecl StarManager()
{ return reinterpret_cast<cStarManager*>(SP::StarManager()); }
cPlanet*      __cdecl GetPlayerHomePlanet();            // 0x01021370
__forceinline cPlanet* __cdecl GetPlayerHomePlanet()
{ return static_cast<cPlanet*>(::GetPlayerHomePlanet()); }

struct cSPSimulatorPlayerUFO {
    f32 GetMaxTravelDistance();                         // 0x00ffbfc0
};
cSPSimulatorPlayerUFO* __cdecl GetUFOSimulator();       // 0x00ffbe50

struct tStarSearchCriteria {
    u32   mAcceptableStarTypes;
    u32   mAcceptableSolarTech;
    u32   mMiscFilters;
    f32   mMinRange;
    f32   mMaxRange;
    f32   mMaxTravel;
    u32   mNumJumps;

    tStarSearchCriteria()
        : mMiscFilters(0), mMinRange(g_13eb1bc), mMaxRange(g_13eb1bc), mMaxTravel(g_13eb1bc),
          mNumJumps(0) {}
};

struct cRefVector {
    cStarRecord** mpBegin;
    cStarRecord** mpEnd;
    cStarRecord** mpCap;
    void*         mpAllocator;
    void*         mpPad;

    cRefVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
};

struct cProperty {
    u8   mPad00[0x12];
    u16  mType;
    f32* GetFloat();
    i32* GetInt();
    bool* GetBool();
};

struct cPropertyList : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 id, cProperty** out);  // +0x24
};

struct tPlanetScoreFlags {
    bool mFlagA;
    bool mFlagB;
};

struct cSPMission : VPad<97, IEmpty> {
    virtual f32 ScorePlanet(cPlanet* planet, tPlanetScoreFlags* flags);   // +0x184

    u8             mPad004[0x9c - 0x04];
    cPlanet*       mpPlanet;
    u8             mPad0a0[0x180 - 0xa0];
    cPropertyList* mpProps;

    cPlanet* PickPlanet(tGenerationPreferences* prefs); // 0x00c47e20
};

static inline void ReleaseRange(cStarRecord** first, cStarRecord** last)
{
    for (; first < last; ++first) {
        cStarRecord* record = *first;
        if (record)
            record->Release();
    }
}

cPlanet* cSPMission::PickPlanet(tGenerationPreferences* prefs)
{
    if (prefs == 0)
        return 0;

    SP::GetPlayerEmpire();
    cStarRecord* myStar = mpPlanet->mpModel->SortBanners();
    const Vec3& startPos = myStar->GetPosition();
    Vec3 pos;
    pos.x = startPos.x;
    pos.y = startPos.y;
    pos.z = startPos.z;

    f32 minRange = 0.0f;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x17706bf8u, &prop) && prop->mType == 13)
            minRange = *prop->GetFloat();
    }
    f32 maxRange = 0.0f;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707856u, &prop) && prop->mType == 13)
            maxRange = *prop->GetFloat();
    }
    i32 numJumps = 0;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707858u, &prop) && prop->mType == 9)
            numJumps = *prop->GetInt();
    }
    tPlanetScoreFlags flags;
    flags.mFlagA = false;
    flags.mFlagB = false;
    {
        bool value = false;
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707860u, &prop) && prop->mType == 1)
            value = *prop->GetBool();
        flags.mFlagB = value;
    }
    {
        bool value = false;
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707859u, &prop) && prop->mType == 1)
            value = *prop->GetBool();
        flags.mFlagA = value;
    }
    bool preferNearest = false;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707857u, &prop) && prop->mType == 1)
            preferNearest = *prop->GetBool();
    }

    f32 bestDist = g_146d134;
    cPlanet* pFallback = 0;
    f32 bestScore = g_13eb1bc;
    cStarManager* starManager = StarManager();
    cPlanet* home = GetPlayerHomePlanet();

    tStarSearchCriteria criteria;
    criteria.mAcceptableStarTypes = 0x1ff1;
    criteria.mAcceptableSolarTech = prefs->acceptableSolarTech.mWord;
    if (minRange >= 0.0f)
        criteria.mMinRange = minRange;
    if (maxRange > 0.0f)
        criteria.mMaxRange = maxRange;
    criteria.mMaxTravel = GetUFOSimulator()->GetMaxTravelDistance();
    criteria.mNumJumps = numJumps;

    cRefVector records;
    StarManager()->GetStarRecords(pos, criteria, records);

    i32 count = (i32)(records.mpEnd - records.mpBegin);
    cPlanet* pPicked = 0;
    i32 known = 0;
    for (i32 pass = 0; pass < 2 && !pPicked; ++pass) {
        i32 index = (i32)SP::sMathRandom.RandomUint32Uniform(count);
        for (i32 i = 0; i < count && !pPicked && known < count; ++i, index = (index + 1) % count) {
            cStarRecord* star = records.mpBegin[index];
            if (star->TestFlag(1) || star->TestFlag(0x40000) || star->TestFlag(0x20000))
                continue;
            if (!prefs->acceptableSolarTech.test(star->GetSolarTech() & 0x1f))
                continue;
            if (myStar == star)
                continue;

            const Vec3& sp = star->GetPosition();
            f32 dx = pos.x - sp.x;
            f32 dy = pos.y - sp.y;
            f32 dz = pos.z - sp.z;
            f32 dist = dz * dz + dy * dy + dx * dx;

            switch (pass) {
            case 0:
                if (!star->IsActivated())
                    continue;
                ++known;
                break;
            case 1:
                if (star->IsActivated())
                    continue;
                starManager->ActivatePlanetRecordsForQuery(star, prefs);
                break;
            }

            cPlanetVector* planets = star->GetPlanets();
            i32 numPlanets = (i32)(planets->mpEnd - planets->mpBegin);
            for (i32 j = 0; j < numPlanets && !pPicked; ++j) {
                cPlanet* planet = planets->mpBegin[j];
                if (planet == home)
                    continue;
                if (!prefs->acceptablePlanetTypes.test(planet->mPlanetType & 0x1f))
                    continue;
                if (!prefs->acceptablePlanetTech.test(planet->GetPlanetTech() & 0x1f))
                    continue;
                f32 score = ScorePlanet(planet, &flags);
                if (score <= 0.0f)
                    continue;
                if (!preferNearest) {
                    if (score >= g_146d130) {
                        pPicked = planet;
                    } else if (score > bestScore) {
                        bestScore = score;
                        pFallback = planet;
                    }
                } else if (score == bestScore) {
                    if (bestDist > dist) {
                        bestScore = score;
                        bestDist = dist;
                        pFallback = planet;
                    }
                } else if (score > bestScore) {
                    bestScore = score;
                    bestDist = dist;
                    pFallback = planet;
                }
            }
        }
    }
    if (!pPicked)
        pPicked = pFallback;

    ReleaseRange(records.mpBegin, records.mpEnd);
    if (records.mpBegin && ((const u32*)records.mpBegin)[-1] != 0)
        operator delete[](records.mpBegin);
    return pPicked;
}

}  // namespace s00c47e20

// @ 0x00c483d0
void cSPMission_s00c4_7a10::DataExportOnInit()
{
    if (((MissionPropertyList*)mProps180)->v7(0xf924ecff)) {
        uint32_t key = 0;
        SP::GetPropertyAsKeyInstance(mProps180, 0xf924ecff, &key);
        ExportPlanet(mField1E8, key);
    }
    if (((MissionPropertyList*)mProps180)->v7(0xf924ed00)) {
        uint32_t key = 0;
        SP::GetPropertyAsKeyInstance(mProps180, 0xf924ed00, &key);
        ExportSpecies(mField16C, key);
    }
}

// @ 0x00c48470
void cSPMission_s00c4_7a10::FUN_00c48470(int32_t* key)
{
    struct Key3 { void* a; void* b; void* c;
        bool operator==(const Key3& o) const { return a == o.a && b == o.b && c == o.c; } };
    if ((mKey170 != 0 && mField16C == 0)
        || (key != 0 && *(const Key3*)key == *(const Key3*)&mKey170)) {
        if (!pv99()) {
            mField16C = 0;
            SetState(1);
        }
    }
}

// @ 0x00c484e0
bool cSPMission_s00c4_7a10::Validate()
{
    Empire* empire = (Empire*)GetOwnerEmpire();
    if (mField8C != -1 && empire == 0) {
        goto fail;
    }
    if (pv88()) {
        void* targetEmpire = (void*)FUN_00c452a0();
        if (mField94 != -1 && targetEmpire == 0) {
            goto fail;
        }
    } else {
        SetState(1);
        return false;
    }
    if (((cPlanet_s00c4_7a10*)mPlanet9C)->mField13C->FUN_00b8d970()) {
        goto fail;
    }
    if (mField1E8 != 0 && ((cPlanet_s00c4_7a10*)mField1E8)->mField13C->FUN_00b8d970()) {
        goto fail;
    }
    empire = (Empire*)GetOwnerEmpire();
    if (!pv89()) {
        g_pTokenTranslator->mField1C = (int32_t)empire;
        SP::EventLog(0x7bac9736, 0x131a9f54, 0, 0, 1, 0)->PostFeedbackEvent();
        goto fail;
    }
    return true;
fail:
    SetState(1);
    return false;
}

// @ 0x00c48600
bool cSPMission_s00c4_7a10::PickPlanetClue()
{
    if (mField1E8 == 0) {
        return false;
    }
    PlanetNameHolder* holder = ((cPlanet_s00c4_7a10*)mField1E8)->mField13C->FUN_00b8de30();
    if (holder == 0) {
        return false;
    }
    uint32_t kind = SP::sMathRandom.RandomUint32Uniform(2);
    mFieldF4 = (int32_t)kind;
    switch (kind) {
    case 0: {
        cPlanetList* src = holder->FUN_00bba790();
        if (src->mBegin == src->mEnd) {
            return false;
        }
        cPlanetRange vec;
        vec.Construct(src);
        SortPlanetsByRadius(&vec);
        int32_t index = 1;
        for (void** it = vec.mBegin; it != vec.mEnd; ++it, ++index) {
            if (*it == ((cPlanet_s00c4_7a10*)mField1E8)->mField13C) {
                mFieldFC = index;
                ((cStarRecordVector*)&vec)->Destroy();
                return true;
            }
        }
        ((cStarRecordVector*)&vec)->Destroy();
        return true;
    }
    case 1:
        mFieldF8 = ((cPlanet_s00c4_7a10*)mField1E8)->FUN_00c70880();
        return true;
    default:
        return true;
    }
}

// @ 0x00c486f0
__declspec(noinline) void cSPMission_s00c4_7a10::FUN_00c486f0(MissionWideString* out)
{
    Empire* empire = (Empire*)FUN_00c452a0();
    if (empire == 0) {
        return;
    }
    Species* species = (Species*)empire->FUN_00c30c60();
    if (species == 0) {
        return;
    }
    MissionWideString* name = species->FUN_00bb9de0();
    const wchar_t* text = name->mBegin;
    out->assign(text, text + WcsLen(text));
}

// @ 0x00c48740
__declspec(noinline) void cSPMission_s00c4_7a10::FUN_00c48740(MissionWideString* out)
{
    Empire* empire = (Empire*)GetOwnerEmpire();
    if (empire == 0) {
        return;
    }
    Species* species = (Species*)empire->FUN_00c30c60();
    if (species == 0) {
        return;
    }
    MissionWideString* name = species->FUN_00bb9de0();
    const wchar_t* text = name->mBegin;
    out->assign(text, text + WcsLen(text));
}

// @ 0x00c48790
void cSPMission_s00c4_7a10::FUN_00c48790(MissionWideString* out)
{
    cString_s006b_47a0* label;
    if ((mFlags130 & 1) != 0) {
        label = &g_MissionLabel010030;
    } else {
        label = &g_MissionLabel01002F;
    }
    const wchar_t* text = ((SP::cString*)label)->c_str();
    out->assign(text, text + WcsLen(text));
}

// The text builder singleton (0x00aed4d0) and the argument pack it makes for a mission string.
struct cMissionTextArgs {
    u32 mData[5];
};
struct IMissionTextBuilder {
    PV(0) PV(1) PV(2)
    virtual void Format(void* context, u32 key, const cMissionTextArgs& args, SP::cString* dst);      // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual cMissionTextArgs MakeArgs(SP::cEmpire* owner, void* player, void* starRecord, void* mission); // +0x24
};

// @ 0x00c487d0
__declspec(noinline) void SP::cSPMission::GetText(u32 key, eastl::basic_string<wchar_t, eastl::allocator>* out) const
{
    cSPMission_s00c4_7a10* self = (cSPMission_s00c4_7a10*)this;
    void* context = self->pv41();
    void* savedContext = g_pTokenTranslator->mField18;
    g_pTokenTranslator->mField18 = self;
    void* savedOwner = g_pTokenTranslator->mField48;
    g_pTokenTranslator->mField48 = context;

    void* activePlanet = SP::GetActivePlanet();
    void* starRecord = activePlanet != 0 ? ((cPlanet_s00c4_7a10*)activePlanet)->mField13C : 0;
    self->FUN_00c452a0();
    SP::cEmpire* owner = GetOwnerEmpire();

    SP::cString text;

    const SP::cSPMission* mission = mpParentMission ? (SP::cSPMission*)mpParentMission : this;
    ((IMissionTextBuilder*)FUN_00aed4d0())->Format(
        context, key,
        ((IMissionTextBuilder*)FUN_00aed4d0())->MakeArgs(owner, SP::GetPlayerEmpire(), starRecord, (void*)mission),
        &text);

    const wchar_t* str = text.c_str();
    out->assign(str, str + WcsLen(str));

    g_pTokenTranslator->mField18 = savedContext;
    g_pTokenTranslator->mField48 = savedOwner;
}

// @ 0x00c48900
__declspec(noinline) void cSPMission_s00c4_7a10::FUN_00c48900(MissionWideString* out)
{
    if (mPlanet9C == 0) {
        return;
    }
    PlanetNameHolder* holder = ((cPlanet_s00c4_7a10*)mPlanet9C)->mField13C->FUN_00b8de30();
    if (holder == 0) {
        return;
    }
    MissionWideString* name = holder->FUN_00bb9de0();
    out->assign(name->mBegin, name->mEnd);
}

// @ 0x00c48940
__declspec(noinline) void cSPMission_s00c4_7a10::FUN_00c48940(MissionWideString* out)
{
    if (mPlanet9C == 0) {
        return;
    }
    MissionWideString* name = ((cPlanet_s00c4_7a10*)mPlanet9C)->GetName();
    if (name == out) {
        return;
    }
    out->assign(name->mBegin, name->mEnd);
}

// @ 0x00c48970
void SPObject::FUN_00c48970(int idx, MissionWideStringAlloc* out)
{
    int v = (int)mArrE0[idx];
    if (v == 0)
        return;
    switch (mArrCC[idx]) {
    case 0:
        out->append(((SP::cString*)&gMissionPartTexts[0])->c_str());
        return;
    case 1:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(((SP::cString*)&gMissionPartTexts[1])->c_str());
        return;
    case 2:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(((SP::cString*)&gMissionPartTexts[2])->c_str());
        return;
    case 3:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(((SP::cString*)&gMissionPartTexts[3])->c_str());
        return;
    case 4:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(((SP::cString*)&gMissionPartTexts[4])->c_str());
        return;
    case 5:
        (*(Translator**)g_16e0d08)->mField10 = v;
        out->append(((SP::cString*)&gMissionPartTexts[5])->c_str());
        return;
    case 6:
        out->append(((SP::cString*)&gMissionPartTexts[6])->c_str());
        return;
    }
}

// @ 0x00c48a90
void SPObject::FUN_00c48a90(MissionWideStringAlloc* out)
{
    int i = mFieldFC;
    if (i < 0)
        return;
    _ReadWriteBarrier();
    if (i < 10) {
        const wchar_t* p = ((SP::cString*)&gMissionIndexedTexts[i])->c_str();
        out->assign(p, p + WStrLen(p));
    }
}

// @ 0x00c48ae0
void SPObject::FUN_00c48ae0(MissionWideStringAlloc* out)
{
    switch (mKindF8) {
    case 1:
        out->append(((SP::cString*)&gMissionKindTexts[0])->c_str());
        return;
    case 2:
        out->append(((SP::cString*)&gMissionKindTexts[1])->c_str());
        return;
    case 3:
        out->append(((SP::cString*)&gMissionKindTexts[2])->c_str());
        return;
    case 4:
        out->append(((SP::cString*)&gMissionKindTexts[3])->c_str());
        return;
    case 5:
        out->append(((SP::cString*)&gMissionKindTexts[4])->c_str());
        return;
    case 0:
        out->append(((SP::cString*)&gMissionKindTexts[5])->c_str());
        break;
    }
}

// @ 0x00c48ba0
void SPObject::FUN_00c48ba0(int arg)
{    u32* p = mVec1D0.mpBegin;
    while (p != mVec1D0.mpEnd) {
        if ((int)*p == arg) {
            void* handler = this ? (char*)this + 0x34 : 0;
            VT_2C(SP::MessageServer(), handler, arg, -9999);
            u32* next = p + 1;
            if (next < mVec1D0.mpEnd)
                memcpy(p, next, (char*)mVec1D0.mpEnd - (char*)next);
            mVec1D0.mpEnd = (u32*)((char*)mVec1D0.mpEnd - 4);
        } else {
            p++;
        }
    }}

extern "C" unsigned char g_0146d3b8[];
extern "C" unsigned char g_0168e844[];
extern "C" unsigned char g_0168e848[];
extern "C" unsigned char g_0168e84c[];
extern "C" unsigned char g_0168ef0c[];
extern "C" unsigned char g_0168ef20[];
extern "C" unsigned char g_016e0d08[];
// @ 0x00c48c20
void SPObject::GetRewardsNames(MissionWideStringAlloc* out)
{
    unsigned char t1009;
    int v_l16[4];
    int t1047;
    int t1006 = 0;
    do {
        if (mStarClueA4 == (int)(*(int*)g_0168e844)) {
            if (mStarClueA8 == (int)(*(int*)g_0168e848)) {
                if (mStarClueAC == (int)(*(int*)g_0168e84c)) {
                    t1009 = 0;
                    break;
                }
            }
        }
        t1009 = 1;
    } while (0);
    unsigned char v_l17 = 1;
    if (!(mFieldA0 > (float)(0.0f))) {
        v_l17 = (unsigned char)((unsigned char)t1006);
    }
    if (t1009 != (unsigned char)t1006) {
        int t1014 = (int)((SP::cString*)((int)this + 176))->c_str();
        (v_l16[0]) = t1006;
        (v_l16[1]) = t1006;
        (v_l16[2]) = t1006;
        ((cWString*)&v_l16)->RangeInitialize((const wchar_t*)t1014);
        int t1022 = (v_l16[0]);
        ((WStr_s0042_92a0*)out)->Append((unsigned short const *)t1022, (unsigned short const *)(v_l16[1]));
        if ((((v_l16[2]) - t1022) & (-2)) > 2) {
            if (t1022 != t1006) {
                operator delete[]((void *)t1022);
            }
        }
        if (v_l17 == (unsigned char)t1006) {
            return;
        }
        ((WStr_s0042_92a0*)(int)out)->Append((unsigned short const *)g_0146d3b8, (unsigned short const *)((int)((SP::cString*)(int)g_0168ef0c)->c_str()));
    }
    if (v_l17 != (unsigned char)t1006) {
        *(float*)((char*)(*(int*)g_016e0d08) + 64) = (float)mFieldA0;
        int t1044 = (int)((SP::cString*)g_0168ef20)->c_str();
        t1047 = t1044;
        if (*(unsigned short*)t1044 != (unsigned short)t1006) {
            do {
                t1047 = t1047 + 2;
            } while (*(unsigned short*)t1047 != (unsigned short)t1006);
        }
        ((WStr_s0042_92a0*)out)->Append((unsigned short const *)t1044, (unsigned short const *)(t1044 + (((t1047 - t1044) >> 1) * 2)));
    }
}

static inline void AssignStr16(MissionWideStringAlloc* self, const MissionWideStringAlloc& x)
{
    if (&x != self)
        self->assign(x.mpBegin, x.mpEnd);
}

// @ 0x00c48d40
void SPObject::GetUITitle(MissionWideStringAlloc* out)
{
    if (mStr14C.mpBegin == mStr14C.mpEnd) {
        if (VT_F8(this) == 0)
            GetText(0xaad9c0b3, out);
        else
            GetText(0x4e1f8fa8, out);
        AssignStr16(&mStr14C, *out);
    } else
        AssignStr16(out, mStr14C);
}

// @ 0x00c48db0
void SPObject::FUN_00c48db0(MissionWideStringAlloc* out)
{
    if (mGroup84 == 3) {
        if (VT_F8(this) == 0)
            GetText(0xd79a86a8, out);
        else
            GetText(0x81128ae1, out);
    }
}

// @ 0x00c48e00
void SPObject::FUN_00c48e00(MissionWideStringAlloc* out)
{
    if (mGroup84 == 3) {
        if (VT_F8(this) == 0)
            GetText(0x247d8d51, out);
        else
            GetText(0xba93258e, out);
    }
}

extern "C" void* memmove(void* d, const void* s, unsigned int n);
struct Vec3Vec { void reserve(unsigned int n); };  // 0x0041e4d0 (defined in SPGonzago/_at_00410000.cpp)
template <class T> struct SPVectorOps : eastl::vector<T, eastl::sp_vector_allocator> {
    void reserve(u32 n) { ((Vec3Vec*)this)->reserve(n); }
    T* erase(T* first, T* last) {
        memmove(first, last, (char*)this->mpEnd - (char*)last);
        this->mpEnd -= last - first;
        return first;
    }
    void clear() { erase(this->mpBegin, this->mpEnd); }
};
template <class T> inline SPVectorOps<T>& Ops(eastl::vector<T, eastl::sp_vector_allocator>& v) { return static_cast<SPVectorOps<T>&>(v); }
template <class T> inline eastl::vector<T, eastl::sp_vector_allocator> EmptyVector()
{
    eastl::vector<T, eastl::sp_vector_allocator> v;
    v.mpBegin = 0;
    v.mpEnd = 0;
    v.mpCapacity = 0;
    return v;
}
extern wchar_t gEmptyString16[];   // 0x01667bac
inline SP::cClearedString16::cClearedString16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
// The bodies of these constructors are taken from what retail inlines in 0x00c48e90.
inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandlerRC::IHandlerRC() {}
inline SP::cSPMissionBase::cSPMissionBase() {}
inline SP::cStarClue::cStarClue()
    : mType((eStarClueType)-1), mDistance(0.0f), mLandmarkTypes(EmptyVector<eLandmarkType>()), mLandmarkStars(EmptyVector<EA::AutoRefCount<cStarRecord> >()) {}
inline SP::cPlanetClue::cPlanetClue() : mType((ePlanetClueType)-1), mPlanetType(-1), mOrbitOrder(-1) {}

// @ 0x00c48e90
SP::cSPMission::cSPMission()
    : mMissionID(0), mElapsedTimeMS(0), mDuration(0), mState((eMissionState)0), mSystemsShutdown(false),
      mOwnerEmpireID(-1), mTargetEmpireID(-1), mRewardMoney(0.0f), mRewardToolID(*(const EA::ResourceMan::Key*)g_zeroSpeciesKey),
      mStarMapIconEffectID(-1), mStarMapDestEffectID(-1),
      mStarMapEffects(EmptyVector<unsigned int>()), mUnlockToolIDList(EmptyVector<EA::ResourceMan::Key>()),
      mFlags(0), mEventLogsToRemove(EmptyVector<unsigned int>()), mProgressEventID(-1),
      mTargetAnimalSpecies(0),
      mGiveOnAcceptMoney(0), mRetailInt188(0), mVisibleInStarmap(false), mRetailInt190(0),
      mGiveOnAcceptToolIDs(EmptyVector<EA::ResourceMan::Key>()), mGiveOnAcceptAnimalIDs(EmptyVector<EA::ResourceMan::Key>()),
      mGiveOnAcceptPlantIDs(EmptyVector<EA::ResourceMan::Key>()),
      mRetailVector1d0(EmptyVector<unsigned int>()), mRetailInt1e4(0)
{
    Ops(mUnlockToolIDList).reserve(5);
    Ops(mEventLogsToRemove).clear();
}

// eastl::vector<unsigned int>, as in UTFSpore_Win32/instantiate.cpp.  The bodies are visible in retail: the visuals
// stay in registers across the calls although push_back takes them by reference.
void* EASTL_Allocate(void* alloc, unsigned int bytes, unsigned int align, unsigned int flags);        // 0x0042dee0
struct SpUIntVector {
    unsigned* mBegin;       // +0x00
    unsigned* mEnd;         // +0x04
    unsigned* mCapacity;    // +0x08
    void*     mAllocator;   // +0x0c

    // 0x004558a0
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value)
    {
        if (mEnd != mCapacity) {
            const unsigned* pValue = &value;
            if ((pValue >= position) && (pValue < mEnd))
                ++pValue;
            ::new(mEnd) unsigned(*(mEnd - 1));
            memmove(position + 1, position, (char*)(mEnd - 1) - (char*)position);
            *position = *pValue;
            ++mEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
            const unsigned nNewSize  = nPrevSize ? 2 * nPrevSize : 1;
            unsigned* const pNewData = (unsigned*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(unsigned), 4, 0);
            unsigned* pNewEnd = pNewData + (position - mBegin);
            memcpy(pNewData, mBegin, (char*)position - (char*)mBegin);
            ::new(pNewEnd) unsigned(value);
            ++pNewEnd;
            memcpy(pNewEnd, position, (char*)mEnd - (char*)position);
            pNewEnd += mEnd - position;
            if (mBegin && ((const int*)mBegin)[-1])
                operator delete[](mBegin);
            mBegin    = pNewData;
            mEnd      = pNewEnd;
            mCapacity = pNewData + nNewSize;
        }
    }
};
struct il2c_gm0_s00c490e0 { int m(unsigned int); };
typedef int (il2c_gm0_s00c490e0::*il2c_gp0_s00c490e0)(unsigned int);
struct il2c_vc1_s00c490e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00c490e0
void SPObject::FUN_00c490e0(u32 arg)
{
    int t1001 = (int)arg;
    int t1007 = (int)(((il2c_gm0_s00c490e0*)((int)(this)))->*(*(il2c_gp0_s00c490e0*)&(*(int*)((char*)(((int)(mpVtbl0))) + 340))))((unsigned int)(t1001));
    if ((unsigned char)t1007 == (unsigned char)0) {
        int t1011 = (int)((int)this + 52); int& ax1 = t1011;
        ((il2c_vc1_s00c490e0*)FUN_0067dcc0())->s8((int)ax1, t1001);
        int t1021 = *(int*)((char*)this + 468);
        int t1022 = (int)this + 464;
        if ((unsigned int)t1021 < (unsigned int)*(int*)((char*)t1022 + 8)) {
            *(int*)((char*)t1022 + 4) = (int)(((int)(t1021 + 4)));
            if (t1021 == 0) {
                return;
            }
            *(int*)t1021 = t1001;
            return;
        }
        ((SpUIntVector*)t1022)->DoInsertValue((unsigned*)t1021, *(unsigned*)((int)((int)&arg)));
    }
}

// @ 0x00c49140
void SPObject::FUN_00c49140(MissionWideStringAlloc* out)
{
    CivData* o = (CivData*)GetCivData();
    if (o) {
        o->FUN_c30c80();
        WStr3(out, (const wchar_t*)g_13f5c04, *o->GetCities());
    }
}

// @ 0x00c49180
void SPObject::FUN_00c49180(MissionWideStringAlloc* out)
{
    CivData* o = (CivData*)GetOwnerEmpire();
    if (o) {
        o->FUN_c30c80();
        WStr3(out, (const wchar_t*)g_13f5c04, *o->GetCities());
    }
}

struct il2c_vc0_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(int);
};
struct il2c_vc1_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50();
    virtual void s51(int, int);
};
struct il2c_vc2_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50();
    virtual void s51(int, int);
};
struct il2c_vc3_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(int);
};
struct il2c_vc4_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual void s53(int);
};
struct il2c_vc5_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc6_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc7_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(int);
};
struct il2c_vc8_s00c491c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};

extern "C" unsigned char g_0146d3c4[];
extern "C" unsigned char g_0146d3d0[];
extern "C" unsigned char g_0146d414[];
extern "C" unsigned char g_0168ef20[];
extern "C" unsigned char g_016e0d08[];

typedef int (cPlanet_s00c5_8920::*PlanetNameFn_s00c491c0)();
// @ 0x00c491c0
extern "C" bool __fastcall FUN_00c491c0(char* self, int edx_unused, int tag, MissionWideStringAlloc* out)   // SP::cSPMission::GetTagString
{
    int a4 = tag;
    int a8 = (int)out;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    bool t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    bool t1028;
    bool t1033;
    bool t1038;
    bool t1045;
    bool t1050;
    bool t1055;
    bool t1060;
    bool t1065;
    bool t1070;
    int t1071;
    int t1072;
    unsigned char t41;
    bool t1079;
    bool t1084;
    int t1085;
    int t1086;
    unsigned char t49;
    bool t1093;
    int t1094;
    int t1095;
    unsigned char t55;
    bool t1102;
    int t1103;
    int t1104;
    unsigned char t60;
    bool t1111;
    int t1112;
    int t1113;
    unsigned char t65;
    bool t1120;
    int t1121;
    int t1122;
    unsigned char t70;
    bool t1129;
    bool t1134;
    int t1135;
    int t1136;
    unsigned char t77;
    bool t1143;
    int t1146;
    int t1149;
    unsigned int t1154;
    int t1156;
    unsigned int t1157;
    unsigned int t1158;
    int t1159;
    int v_l128[32];
    int t1164;
    bool t1168;
    int t1169;
    float t1170;
    bool t1171;
    float t1172;
    int t1173;
    int t1174;
    int t1175;
    bool t1182;
    if ((int)(a4) == (int)(-1517058226)) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 488));
        if (t1002 != (int)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 316));
            t1004 = (int)((cBioElemSort*)t1003)->SortBanners();
            if (t1004 != (int)0) {
                t1007 = (int)(t1004);
                t1008 = (int)((n00bb9950::cStarRecord*)t1007)->EnsureName();
                t1011 = (int)(*(int*)((char*)(t1008) + 4));
                t1012 = (int)(*(int*)((char*)(t1008)));
                ((MissionWideStringAlloc*)a8)->assign((const wchar_t*)t1012, (const wchar_t*)t1011);
                t1017 = true;
                return (bool)(t1017);
            }
        }
    } else if ((int)(a4) == (int)(-1533418768)) {
        t1018 = (int)(*(int*)((char*)((int)(self)) + 488));
        if (t1018 != (int)0) {
            t1019 = (int)(((cPlanet_s00c5_8920*)t1018)->*reinterpret_cast<PlanetNameFn_s00c491c0>(&cPlanet_s00c5_8920::GetName))();
            if (t1019 != (int)(a8)) {
                t1023 = (int)(*(int*)((char*)(t1019) + 4));
                t1024 = (int)(*(int*)((char*)(t1019)));
                ((MissionWideStringAlloc*)a8)->assign((const wchar_t*)t1024, (const wchar_t*)t1023);
                t1028 = true;
                return (bool)(t1028);
            }
        }
    } else {
        if ((int)(a4) == (int)(-890016182)) {
            ((cSPMission_s00c4_7a10*)self)->FUN_00c48900((MissionWideString*)a8);
            t1033 = true;
            return (bool)(t1033);
        }
        if ((int)(a4) == (int)(-1961970332)) {
            ((cSPMission_s00c4_7a10*)self)->FUN_00c48940((MissionWideString*)a8);
            t1038 = true;
            return (bool)(t1038);
        }
        if ((int)(a4) == (int)537708669) {
            ((il2c_vc0_s00c491c0*)((int)(self)))->s45((int)((int)(a8)));
            t1045 = true;
            return (bool)(t1045);
        }
        if ((int)(a4) == (int)(-484291196)) {
            ((SPObject*)self)->GetRewardsNames((MissionWideStringAlloc*)a8);
            t1050 = true;
            return (bool)(t1050);
        }
        if ((int)(a4) == (int)1759701446) {
            ((SPObject*)self)->FUN_00c49140((MissionWideStringAlloc*)a8);
            t1055 = true;
            return (bool)(t1055);
        }
        if ((int)(a4) == (int)(-1024463809)) {
            ((cSPMission_s00c4_7a10*)self)->FUN_00c486f0((MissionWideString*)a8);
            t1060 = true;
            return (bool)(t1060);
        }
        if ((int)(a4) == (int)(-80732558)) {
            ((SPObject*)self)->FUN_00c49180((MissionWideStringAlloc*)a8);
            t1065 = true;
            return (bool)(t1065);
        }
        if ((int)(a4) == (int)1144291355) {
            ((cSPMission_s00c4_7a10*)self)->FUN_00c48740((MissionWideString*)a8);
            t1070 = true;
            return (bool)(t1070);
        }
        if ((int)(a4) == (int)(-2047537161)) {
            t1071 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1072 = (int)((unsigned int)(t1071) >> (int)1);
            t41 = (unsigned char)((unsigned char)(t1072) & (unsigned char)1);
            if (t41 != (unsigned char)0) {
                ((il2c_vc1_s00c491c0*)((int)(self)))->s51((int)((int)0), (int)((int)(a8)));
                t1079 = true;
                return (bool)(t1079);
            }
            ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d414));
            t1084 = true;
            return (bool)(t1084);
        }
        if ((int)(a4) == (int)(-2047537164)) {
            t1085 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1086 = (int)((unsigned int)(t1085) >> (int)1);
            t49 = (unsigned char)((unsigned char)(t1086) & (unsigned char)1);
            if (t49 == (unsigned char)0) {
                ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d414));
                t1084 = true;
                return (bool)(t1084);
            }
            ((il2c_vc2_s00c491c0*)((int)(self)))->s51((int)((int)1), (int)((int)(a8)));
            t1093 = true;
            return (bool)(t1093);
        }
        if ((int)(a4) == (int)1051621131) {
            t1094 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1095 = (int)((unsigned int)(t1094) >> (int)1);
            t55 = (unsigned char)((unsigned char)(t1095) & (unsigned char)1);
            if (t55 == (unsigned char)0) {
                ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d414));
                t1084 = true;
                return (bool)(t1084);
            }
            ((il2c_vc3_s00c491c0*)((int)(self)))->s52((int)((int)(a8)));
            t1102 = true;
            return (bool)(t1102);
        }
        if ((int)(a4) == (int)1274606556) {
            t1103 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1104 = (int)((unsigned int)(t1103) >> (int)1);
            t60 = (unsigned char)((unsigned char)(t1104) & (unsigned char)1);
            if (t60 == (unsigned char)0) {
                ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d414));
                t1084 = true;
                return (bool)(t1084);
            }
            ((il2c_vc4_s00c491c0*)((int)(self)))->s53((int)((int)(a8)));
            t1111 = true;
            return (bool)(t1111);
        }
        if ((int)(a4) == (int)1408827442) {
            t1112 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1113 = (int)((unsigned int)(t1112) >> (int)1);
            t65 = (unsigned char)((unsigned char)(t1113) & (unsigned char)1);
            if (t65 == (unsigned char)0) {
                ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d414));
                t1084 = true;
                return (bool)(t1084);
            }
            ((il2c_vc5_s00c491c0*)((int)(self)))->s54((int)((int)(a8)));
            t1120 = true;
            return (bool)(t1120);
        }
        if ((int)(a4) == (int)(-775695752)) {
            t1121 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1122 = (int)((unsigned int)(t1121) >> (int)2);
            t70 = (unsigned char)((unsigned char)(t1122) & (unsigned char)1);
            if (t70 != (unsigned char)0) {
                ((il2c_vc6_s00c491c0*)((int)(self)))->s55((int)((int)(a8)));
                t1129 = true;
                return (bool)(t1129);
            }
            ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d3d0));
            t1134 = true;
            return (bool)(t1134);
        }
        if ((int)(a4) == (int)971561567) {
            t1135 = (int)(*(int*)((char*)((int)(self)) + 304));
            t1136 = (int)((unsigned int)(t1135) >> (int)2);
            t77 = (unsigned char)((unsigned char)(t1136) & (unsigned char)1);
            if (t77 == (unsigned char)0) {
                ((MissionWideStringAlloc*)a8)->append((const wchar_t*)((int)g_0146d3d0));
                t1134 = true;
                return (bool)(t1134);
            }
            ((il2c_vc7_s00c491c0*)((int)(self)))->s56((int)((int)(a8)));
            t1143 = true;
            return (bool)(t1143);
        }
        if ((int)(a4) == (int)(-774988317)) {
            t1146 = (int)((il2c_vc8_s00c491c0*)((int)(self)))->s43();
            t1149 = (int)(t1146);
            t1154 = (unsigned int)((unsigned int)(t1149) / (unsigned int)1000);
            t1156 = (int)((int)60);
            t1157 = (unsigned int)(t1154 / (unsigned int)(t1156));
            t1158 = (unsigned int)(t1154 % (unsigned int)(t1156));
            t1159 = (int)((int)&v_l128);
            EA::Locale::SetTimeString(0, t1157, t1158, (wchar_t*)t1159, 64, (const wchar_t*)g_0146d3c4);
            t1164 = (int)((int)&v_l128);
            ((MissionWideStringAlloc*)a8)->append((const wchar_t*)(t1164));
            t1168 = true;
            return (bool)(t1168);
        }
        if ((int)(a4) == (int)585317640) {
            t1169 = (int)((int)(*(int*)g_016e0d08));
            t1170 = (float)(*(int*)((char*)((int)(self)) + 388));
            *(float*)((char*)(t1169) + 64) = (float)(t1170);
        } else {
            if ((int)(a4) != (int)(-1382130014)) {
                if ((int)(a4) != (int)(-1037229535)) {
                    t1171 = false;
                    return (bool)(t1171);
                }
            }
            t1172 = (float)(*(int*)((char*)((int)(self)) + 392));
            t1173 = (int)((int)(*(int*)g_016e0d08));
            *(float*)((char*)(t1173) + 64) = (float)(t1172);
        }
        t1174 = (int)((int)g_0168ef20);
        t1175 = (int)((SP::cString*)t1174)->c_str();
        ((MissionWideStringAlloc*)a8)->append((const wchar_t*)(t1175));
    }
    t1182 = true;
    return (bool)(t1182);
}

struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // 0x004e3e10
namespace RewardTools {
// EA::ResourceMan::Key with only the instance given.
struct Key {
    unsigned mnInstance;
    unsigned mnType;
    unsigned mnGroup;
    Key(unsigned nInstance, unsigned nType = 0, unsigned nGroup = 0) : mnInstance(nInstance), mnType(nType), mnGroup(nGroup) {}
};
struct KeyVector {
    Key* mpBegin;
    Key* mpEnd;                         // +0x04
    Key* mpCapacity;                    // +0x08
    __forceinline int size() const { return mpEnd - mpBegin; }
    __forceinline void pop_back() { --mpEnd; }
    __forceinline void push_back(const Key& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) Key(value);
        else
            DoInsertValue(mpEnd, value);
    }
    __forceinline void DoInsertValue(Key* position, const Key& value)
    {
        ((::KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)position, (const EA::ResourceMan::Key&)value);
    }
};
struct Property {
    const void*    mpData;
    int            mnData04;
    int            mnCount;             // +0x08
    int            mnData0c;
    unsigned short mnFlags;             // +0x10
    unsigned short mnType;              // +0x12
    __forceinline int GetCount() const
    {
        if (mnFlags & 0x30)
            return mnCount;
        if (mnType == 0)
            return 0;
        return 1;
    }
    __forceinline const void* GetData() const
    {
        if (mnFlags & 0x30)
            return mpData;
        return mnType ? this : 0;
    }
};
struct PropertyList {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual bool HasProperty(unsigned nId) = 0;                     // +0x1c
    virtual void Slot20() = 0;
    virtual bool GetProperty(unsigned nId, Property*& pProperty) = 0;  // +0x24
    virtual Property* GetProperty28(unsigned nId) = 0;              // +0x28
};
struct Mission {
    char          pad000[0x11c];
    KeyVector     mRewardTools;         // +0x11c
    char          pad128[0x180 - 0x128];
    PropertyList* mpSettings;           // +0x180
};
static __forceinline bool GetPropertyAsInt(PropertyList* pList, unsigned nId, int& nValue)
{
    Property* pProperty;
    if (pList && pList->GetProperty(nId, pProperty) && pProperty->mnType == 9) {
        nValue = *((const EA::Variant*)pProperty)->GetInt();
        return true;
    }
    return false;
}
}  // namespace RewardTools

// @ 0x00c495c0
// SP::cSPMission::PickRewardUnlockTools: adds the mission's unlockable tools to the reward list, then drops random ones until
// only the wanted number is left. Both settings can have a value of their own for the archetype of the empire that owns the mission.
__declspec(noinline) void SPObject::PickRewardUnlockTools()
{
    RewardTools::Mission* const self = (RewardTools::Mission*)this;

    int nArchetype = 0;
    void* const pEmpire = GetOwnerEmpire();
    if (pEmpire)
        nArchetype = *(int*)((char*)pEmpire + 0x54);

    RewardTools::PropertyList* const pSettings = self->mpSettings;
    if (!pSettings)
        return;

    unsigned nCountId = 0x7895f232;
    {
        unsigned nId = 0;
        switch (nArchetype) {
        case 1: nId = 0xefc800f5; break;
        case 2: nId = 0x00b1fc43; break;
        case 3: nId = 0xb3fef39a; break;
        }
        if (nId && pSettings->HasProperty(nId))
            nCountId = nId;
    }
    if (!self->mpSettings->HasProperty(nCountId))
        return;

    int nKeep;
    if (!RewardTools::GetPropertyAsInt(self->mpSettings, nCountId, nKeep))
        return;
    if (nKeep <= 0)
        return;

    unsigned nToolsId = 0x828f44dc;
    {
        unsigned nId = 0;
        switch (nArchetype) {
        case 1: nId = 0xeaaaac60; break;
        case 2: nId = 0x8aa0ab86; break;
        case 3: nId = 0x1625a62d; break;
        }
        if (nId && self->mpSettings->HasProperty(nId))
            nToolsId = nId;
    }
    if (!self->mpSettings->HasProperty(nToolsId))
        return;

    const RewardTools::Property* const pTools = self->mpSettings->GetProperty28(nToolsId);
    const int nTools = pTools->GetCount();
    if (nTools <= 0)
        return;

    const RewardTools::Key* const pKeys = (const RewardTools::Key*)pTools->GetData();
    for (int i = 0; i < nTools; ++i) {
        const unsigned nInstance = pKeys[i].mnInstance;
        self->mRewardTools.push_back(RewardTools::Key(nInstance));
    }

    const int nDrop = nTools - nKeep;
    for (int i = 0; i < nDrop; ++i) {
        const int nSize = self->mRewardTools.size();
        const int nIndex = gRandom.RandomUint32Uniform(nSize);
        // retail reads one past the last key here, not the last one
        if (nIndex != nSize - 1)
            self->mRewardTools.mpBegin[nIndex] = self->mRewardTools.mpBegin[nSize];
        self->mRewardTools.pop_back();
    }
}

// @ 0x00c49800
void SPObject::FUN_00c49800(MissionWideStringAlloc* out)
{
    float f = mFieldC8;
    int i = SseCeilToInt(f);
    WStr3(out, (const wchar_t*)g_13f01bc, i);
}

// @ 0x00c49840
void SPObject::FUN_00c49840(MissionWideStringAlloc* out)
{
    float value = mFieldC8;
    // Retail computes both interval bounds before formatting the lower bound.
    int low = SseRoundToInt(value - 0.5f);
    SseRoundToInt(value + 0.5f);
    WStr3(out, (const wchar_t*)g_13f01bc, low);
}

// @ 0x00c49890
void SPObject::FUN_00c49890(MissionWideStringAlloc* out)
{
    float value = mFieldC8;
    // Retail computes both interval bounds before formatting the upper bound.
    SseRoundToInt(value - 0.5f);
    int i = SseRoundToInt(value + 0.5f);
    WStr3(out, (const wchar_t*)g_13f01bc, i);
}

<<<<<<< HEAD
// @ 0x00c498e0
void cSPMission_s00c4_98e0::ShowStarMapDestinationIndicator(char param)
{
    u8* p = (u8*)this;
    if (VSlot<char(__thiscall*)(void*)>(this, 0x158)(this) != 0) {
        return;
    }
    if (param == 0) {
        u32 f = ldu32(p, 0x130);
        if (((f >> 1) & 1) != 0) {
            return;
        }
    }

    // pop the event-log vector (this+0xcc), removing each visual
    int cnt = (ld32(p, 0xd0) - ld32(p, 0xcc)) >> 2;
    for (int i = cnt; i != 0; i--) {
        int tail = ld32(p, 0xd0);
        u32 v = *(u32*)(tail - 4);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0xd0, ld32(p, 0xd0) - 4);
    }

    if (ldu32(p, 0x9c) == 0) {
        return;
    }
    if (ld32(p, 0x1e8) == 0) {
        return;
    }
    void* a = FUN_00b8de30((void*)(ld32(PointerAt(p, 0x9c), 0x13c)));
    int local10 = (int)a;
    if (a == 0) {
        return;
    }
    void* b = FUN_00b8de30((void*)(ld32(PointerAt(p, 0x1e8), 0x13c)));
    int ebx = (int)b;
    if (b == 0) {
        return;
    }
    if (ebx == local10) {
        return;
    }
    if (ld32(p, 0x104) != -1) {
        u32 v = ldu32(p, 0x104);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0x104, -1);
    }

    int r = VSlot<int(__thiscall*)(void*, u32)>(this, 0xc)(this, 0x463329e);
    u32 off = (r != 0) ? 0xad67641f : 0;
    u32 color = off + 0x9d157d80;
    void* vis = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, color);
    int local14 = (int)vis;
    if (vis != 0) {
        FUN_01044d70(FUN_01046fc0(vis, 0), 0);
        SimpleVectorPushBack((char*)p + 0x108, (const u32*)&local14);
    }

    int sel;
    if (param != 0) {
        int t = local10; local10 = ebx; sel = t;
    } else {
        sel = local10; local10 = ebx;
    }
    ebx = sel;

    u32 v = ldu32(p, 0x104);
    void* vis2 = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, 0x49ca7b6);
    st32(p, 0x104, (int)vis2);
    void* inner = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), (u32)vis2), (u32)vis2);
    int edi = (int)inner;
    FUN_01044d70(FUN_01046fc0((void*)ldu32(p, 0x104), 0), 0);
    u32 colv = (u32)FUN_00c472c0(this);
    u8 vec[12];
    ColorToVector3(vec, colv);
    CallSlotBuffer((void*)edi, 0x40, 5, vec, 1);

    void* cities = FUN_00b8de30((void*)(ld32((void*)ebx, 0x13c)));
    float* c0 = (float*)FUN_00bb1080b(cities);
    float baseX = c0[0], baseY = c0[1], baseZ = c0[2];
    float* c1 = (float*)FUN_00bb1080b((void*)local10);
    float dX = c1[0] - baseX;
    float dY = c1[1] - baseY;
    float dZ = c1[2] - baseZ;
    int steps = (int)(long long)(sqrtf(dX*dX + dY*dY + dZ*dZ) * 10.0f);
    int n = steps + 1;
    float len = (float)n;
    float inv = 1.0f / len;
    float stepX = dX * inv, stepY = dY * inv, stepZ = dZ * inv;
    float px = baseX, py = baseY, pz = baseZ;
    u8 pv[12];
    int total = 0;
    for (int i = steps + 1; i != 0; i--) {
        *(float*)(pv) = px; *(float*)(pv+4) = py; *(float*)(pv+8) = pz;
        VectorPushBack3((char*)p + 0x108, &total, pv);
        px += stepX; py += stepY; pz += stepZ;
        total = 0;
    }

    int n2 = (steps + 1) * 3;
    void* vis3 = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), ldu32(p, 0x104)), ldu32(p, 0x104));
    if (vis3 == 0) {
        return;
    }
    u8 tmp[12];
    CallSlotBuffer(vis3, 0x44, 0xd, tmp, n2);
}

||||||| 79a3377179
// @ 0x00c498e0
void cSPMission_s00c4_98e0::ShowStarMapDestinationIndicator(char param)
{
    u8* p = (u8*)this;
    if (VSlot<char(__thiscall*)(void*)>(this, 0x158)(this) != 0) {
        return;
    }
    if (param == 0) {
        u32 f = ldu32(p, 0x130);
        if (((f >> 1) & 1) != 0) {
            return;
        }
    }

    // pop the event-log vector (this+0xcc), removing each visual
    int cnt = (ld32(p, 0xd0) - ld32(p, 0xcc)) >> 2;
    for (int i = cnt; i != 0; i--) {
        int tail = ld32(p, 0xd0);
        u32 v = *(u32*)(tail - 4);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0xd0, ld32(p, 0xd0) - 4);
    }

    if (ldu32(p, 0x9c) == 0) {
        return;
    }
    if (ld32(p, 0x1e8) == 0) {
        return;
    }
    void* a = FUN_00b8de30((void*)(ld32(PointerAt(p, 0x9c), 0x13c)));
    int local10 = (int)a;
    if (a == 0) {
        return;
    }
    void* b = FUN_00b8de30((void*)(ld32(PointerAt(p, 0x1e8), 0x13c)));
    int ebx = (int)b;
    if (b == 0) {
        return;
    }
    if (ebx == local10) {
        return;
    }
    if (ld32(p, 0x104) != -1) {
        u32 v = ldu32(p, 0x104);
        void* vis = FUN_01046fc0((void*)v, 0);
        RemoveVisual(vis, v, 0);
        st32(p, 0x104, -1);
    }

    int r = VSlot<int(__thiscall*)(void*, u32)>(this, 0xc)(this, 0x463329e);
    u32 off = (r != 0) ? 0xad67641f : 0;
    u32 color = off + 0x9d157d80;
    void* vis = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, color);
    int local14 = (int)vis;
    if (vis != 0) {
        FUN_01044d70(FUN_01046fc0(vis, 0), 0);
        SimpleVectorPushBack((char*)p + 0x108, (const u32*)&local14);
    }

    int sel;
    if (param != 0) {
        int t = local10; local10 = ebx; sel = t;
    } else {
        sel = local10; local10 = ebx;
    }
    ebx = sel;

    u32 v = ldu32(p, 0x104);
    void* vis2 = CreateStarRecordVisual(FUN_01046fc0((void*)ebx, 0x166521a5), (u32)ebx, 0x49ca7b6);
    st32(p, 0x104, (int)vis2);
    void* inner = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), (u32)vis2), (u32)vis2);
    int edi = (int)inner;
    FUN_01044d70(FUN_01046fc0((void*)ldu32(p, 0x104), 0), 0);
    u32 colv = (u32)FUN_00c472c0(this);
    u8 vec[12];
    ColorToVector3(vec, colv);
    CallSlotBuffer((void*)edi, 0x40, 5, vec, 1);

    void* cities = FUN_00b8de30((void*)(ld32((void*)ebx, 0x13c)));
    float* c0 = (float*)FUN_00bb1080b(cities);
    float baseX = c0[0], baseY = c0[1], baseZ = c0[2];
    float* c1 = (float*)FUN_00bb1080b((void*)local10);
    float dX = c1[0] - baseX;
    float dY = c1[1] - baseY;
    float dZ = c1[2] - baseZ;
    int steps = (int)(long long)(sqrtf(dX*dX + dY*dY + dZ*dZ) * 10.0f);
    int n = steps + 1;
    float len = (float)n;
    float inv = 1.0f / len;
    float stepX = dX * inv, stepY = dY * inv, stepZ = dZ * inv;
    float px = baseX, py = baseY, pz = baseZ;
    u8 pv[12];
    int total = 0;
    for (int i = steps + 1; i != 0; i--) {
        *(float*)(pv) = px; *(float*)(pv+4) = py; *(float*)(pv+8) = pz;
        VectorPushBack3((char*)p + 0x108, &total, pv);
        px += stepX; py += stepY; pz += stepZ;
        total = 0;
    }

    int n2 = (steps + 1) * 3;
    void* vis3 = FUN_01045120(FUN_01046fc0((void*)(ld32((void*)ebx, 0x70)), ldu32(p, 0x104)), ldu32(p, 0x104));
    if (vis3 == 0) {
        return;
    }
    u8 tmp[12];
    CallSlotBuffer(vis3, 0x44, 0xd, tmp, n2);
}

// eastl::vector<unsigned int>, as in UTFSpore_Win32/instantiate.cpp.  The bodies are visible in retail: the visuals
// stay in registers across the calls although push_back takes them by reference.
void* EASTL_Allocate(void* alloc, unsigned int bytes, unsigned int align, unsigned int flags);        // 0x0042dee0
struct SpUIntVector {
    unsigned* mBegin;       // +0x00
    unsigned* mEnd;         // +0x04
    unsigned* mCapacity;    // +0x08
    void*     mAllocator;   // +0x0c

    // 0x004558a0
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value)
    {
        if (mEnd != mCapacity) {
            const unsigned* pValue = &value;
            if ((pValue >= position) && (pValue < mEnd))
                ++pValue;
            ::new(mEnd) unsigned(*(mEnd - 1));
            memmove(position + 1, position, (char*)(mEnd - 1) - (char*)position);
            *position = *pValue;
            ++mEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
            const unsigned nNewSize  = nPrevSize ? 2 * nPrevSize : 1;
            unsigned* const pNewData = (unsigned*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(unsigned), 4, 0);
            unsigned* pNewEnd = pNewData + (position - mBegin);
            memcpy(pNewData, mBegin, (char*)position - (char*)mBegin);
            ::new(pNewEnd) unsigned(value);
            ++pNewEnd;
            memcpy(pNewEnd, position, (char*)mEnd - (char*)position);
            pNewEnd += mEnd - position;
            if (mBegin && ((const int*)mBegin)[-1])
                operator delete[](mBegin);
            mBegin    = pNewData;
            mEnd      = pNewEnd;
            mCapacity = pNewData + nNewSize;
        }
    }
};
=======
// eastl::vector<unsigned int>, as in UTFSpore_Win32/instantiate.cpp.  The bodies are visible in retail: the visuals
// stay in registers across the calls although push_back takes them by reference.
void* EASTL_Allocate(void* alloc, unsigned int bytes, unsigned int align, unsigned int flags);        // 0x0042dee0
struct SpUIntVector {
    unsigned* mBegin;       // +0x00
    unsigned* mEnd;         // +0x04
    unsigned* mCapacity;    // +0x08
    void*     mAllocator;   // +0x0c

    // 0x004558a0
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value)
    {
        if (mEnd != mCapacity) {
            const unsigned* pValue = &value;
            if ((pValue >= position) && (pValue < mEnd))
                ++pValue;
            ::new(mEnd) unsigned(*(mEnd - 1));
            memmove(position + 1, position, (char*)(mEnd - 1) - (char*)position);
            *position = *pValue;
            ++mEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
            const unsigned nNewSize  = nPrevSize ? 2 * nPrevSize : 1;
            unsigned* const pNewData = (unsigned*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(unsigned), 4, 0);
            unsigned* pNewEnd = pNewData + (position - mBegin);
            memcpy(pNewData, mBegin, (char*)position - (char*)mBegin);
            ::new(pNewEnd) unsigned(value);
            ++pNewEnd;
            memcpy(pNewEnd, position, (char*)mEnd - (char*)position);
            pNewEnd += mEnd - position;
            if (mBegin && ((const int*)mBegin)[-1])
                operator delete[](mBegin);
            mBegin    = pNewData;
            mEnd      = pNewEnd;
            mCapacity = pNewData + nNewSize;
        }
    }
};
>>>>>>> origin/main
struct UIntVecOut {
    unsigned int* mpBegin;     // +0x00
    unsigned int* mpEnd;       // +0x04
    unsigned int* mpCapacity;  // +0x08
    // 0x00454860
    void push_back(const unsigned int& v)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) unsigned int(v);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
    }
};
// The star's ID is the word at +0x70.
static inline unsigned int StarID(const SP::cStarRecord* star) { return star->citizenSpeciesKey.mInstance; }
struct SPVecFloat_s00455660 {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(float* position, const float& value);  // 0x00455660
};
namespace SP { class cTextureInstance; }
template <class T> class RefPtr;
template <class T> class EastlVector { public: __declspec(noalias) void reserve(unsigned int n); };  // 0x004e0880
// The points of the route.  noalias: retail knew that the vector's out-of-line functions keep no pointer to it.
struct RoutePoints {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int    mAllocator[2];

    __forceinline RoutePoints() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~RoutePoints()
    {
        if (mpBegin && ((const int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline void reserve(unsigned count) { ((EastlVector<RefPtr<SP::cTextureInstance> >*)this)->reserve(count); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) float(value);
        else
            ((SPVecFloat_s00455660*)this)->DoInsertValue(mpEnd, value);
    }
};
struct StarVisuals {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    __forceinline u32  size() const { return (u32)(mpEnd - mpBegin); }
    __forceinline u32& back() { return *(mpEnd - 1); }
    __forceinline void pop_back() { --mpEnd; }
};
struct MissionSlots {                            // the slots the retail class has
    virtual void vf000(); virtual void vf004(); virtual void vf008();
    virtual void* AsInterface(u32 id);                 // +0x0c
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01c();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02c();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03c();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04c();
    virtual void vf050(); virtual void vf054(); virtual void vf058(); virtual void vf05c();
    virtual void vf060(); virtual void vf064(); virtual void vf068(); virtual void vf06c();
    virtual void vf070(); virtual void vf074(); virtual void vf078(); virtual void vf07c();
    virtual void vf080(); virtual void vf084(); virtual void vf088(); virtual void vf08c();
    virtual void vf090(); virtual void vf094(); virtual void vf098(); virtual void vf09c();
    virtual void vf0a0(); virtual void vf0a4(); virtual void vf0a8(); virtual void vf0ac();
    virtual void vf0b0(); virtual void vf0b4(); virtual void vf0b8(); virtual void vf0bc();
    virtual void vf0c0(); virtual void vf0c4(); virtual void vf0c8(); virtual void vf0cc();
    virtual void vf0d0(); virtual void vf0d4(); virtual void vf0d8(); virtual void vf0dc();
    virtual void vf0e0(); virtual void vf0e4(); virtual void vf0e8(); virtual void vf0ec();
    virtual void vf0f0(); virtual void vf0f4(); virtual void vf0f8(); virtual void vf0fc();
    virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10c();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11c();
    virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12c();
    virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13c();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14c();
    virtual void vf150(); virtual void vf154();
    virtual bool IsHiddenOnStarMap();                  // +0x158
};
struct RouteRecordRef {                          // EA::AutoRefCount<cPlanetRecord>
    ::cBioElemSort* mpObject;
    __forceinline ::cBioElemSort* operator->() const { return mpObject; }
};
struct RoutePlanet {
    char mPad000[0x13c];
    RouteRecordRef mpRecord;                     // +0x13c
};
struct RoutePlanetRef {                          // EA::AutoRefCount<cPlanet>
    RoutePlanet* mpObject;
    __forceinline RoutePlanet* operator->() const { return mpObject; }
    __forceinline operator RoutePlanet*() const { return mpObject; }
};
static __forceinline bool TestBit(unsigned flags, unsigned bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline const cSPVector3& StarPosition(cStarRecord* star)
{
    return *(const cSPVector3*)&((::s00c47e20::cStarRecord*)star)->GetPosition();   // 0x005c65e0
}
static __forceinline cSPVector3 VectorBetween(cSPVector3 to, const cSPVector3& from)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
static __forceinline void Advance(cSPVector3& point, const cSPVector3& step)
{
    point.x += step.x;
    point.y += step.y;
    point.z += step.z;
}
static __forceinline float VectorLength(cSPVector3 v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }

// @ 0x00c498e0
// Marks the mission's destination on the star map and draws the line between it and the star the mission came from.
bool SP::cSPMission::ShowStarMapDestinationIndicator(bool fetched)
{
    if (((MissionSlots*)this)->IsHiddenOnStarMap())
        return false;
    if (!fetched && TestBit(mFlags, 1))
        return false;

    StarVisuals& visuals = *(StarVisuals*)&mStarMapEffects;
    const u32 count = visuals.size();
    for (u32 i = 0; i < count; ++i) {
        GetStarMap()->RemoveVisual(((StarVisuals*)&mStarMapEffects)->back(), 0);
        visuals.pop_back();
    }

    const RoutePlanetRef& source = (const RoutePlanetRef&)mpSourcePlanet;
    const RoutePlanetRef& target = (const RoutePlanetRef&)mpTargetPlanet;
    if (source == 0 || target == 0)
        return false;
    ::cStarRecord* from = (::cStarRecord*)source->mpRecord->SortBanners();
    if (from == 0)
        return false;
    ::cStarRecord* to = (::cStarRecord*)target->mpRecord->SortBanners();
    if (to == 0 || to == from)
        return false;

    if (mStarMapDestEffectID != 0xffffffff) {
        GetStarMap()->RemoveVisual(mStarMapDestEffectID, 0);
        mStarMapDestEffectID = 0xffffffff;
    }
    const int color = ((MissionSlots*)this)->AsInterface(0x463329e) ? 0x4a7ce19f : 0x9d157d80;
    const unsigned int visual = (unsigned int)GetStarMap()->CreateStarRecordVisual(to, 0x166521a5, color);
    if (visual) {
        GetStarMap()->FUN_01044d70((void*)visual, 0);
        ((UIntVecOut*)&mStarMapEffects)->push_back(visual);
    }

    ::cStarRecord* start;
    ::cStarRecord* end;
    if (fetched)
        start = to;
    else
        start = from;
    if (fetched)
        end = from;
    else
        end = to;
    mStarMapDestEffectID = (unsigned int)GetStarMap()->CreateStarRecordVisual(start, 0x166521a5, 0x49ca7b6);
    IStarMapVisual* effect = (IStarMapVisual*)GetStarMap()->Lookup(StarID((SP::cStarRecord*)start), mStarMapDestEffectID);
    GetStarMap()->FUN_01044d70((void*)mStarMapDestEffectID, 0);
    cSPVector3 rgb;
    // FUN_00c472c0 returns the mission's color; its definition declares it bool.
    ColorToVector3(&rgb, (((SP::cSPMission_s00c4_6ab0*)this)->*(u32 (SP::cSPMission_s00c4_6ab0::*)())&SP::cSPMission_s00c4_6ab0::FUN_00c472c0)());
    effect->SetColors(5, &rgb, 1);

    // The line has a point every tenth of a unit.
    cSPVector3 point = StarPosition(start);
    cSPVector3 delta(VectorBetween(StarPosition(end), point));
    const float tenths = VectorLength(delta) * 10.0f;
    const unsigned int segments = (unsigned int)X87RoundToInt64(tenths) + 1;
    const unsigned int pointCount = segments + 1;
    RoutePoints points;
    points.reserve(pointCount * 3 * sizeof(float));   // retail reserves the byte count
    const float fraction = 1.0f / segments;
    const cSPVector3 step(delta.x * fraction, delta.y * fraction, delta.z * fraction);
    for (unsigned int i = 0; i < pointCount; ++i) {
        points.push_back(point.x);
        points.push_back(point.y);
        points.push_back(point.z);
        Advance(point, step);
    }
    IStarMapVisual* line = (IStarMapVisual*)GetStarMap()->Lookup(StarID((SP::cStarRecord*)start), mStarMapDestEffectID);
    if (line == 0)
        return false;
    line->SetParams(0xd, points.mpBegin, pointCount * 3);
    return true;
}

// @ 0x00c49d10
void SP::cSPMission::ShowStarMapStarClues()
{
    switch (mStarClue.mType) {
    case SP::kStarClueTypeDistance: {
        SP::cStarRecord* star = mStarClue.mLandmarkStars[0];
        unsigned int visual = (unsigned int)GetStarMap()->CreateStarRecordVisual((::cStarRecord*)star, 0x166521a5, 0xb7355b47);
        if (visual == 0)
            return;
        IStarMapVisual* effect = (IStarMapVisual*)GetStarMap()->Lookup(StarID(star), visual);
        GetStarMap()->FUN_01044d70((void*)visual, 0);
        ((UIntVecOut*)&mStarMapEffects)->push_back(visual);
        float distance = mStarClue.mDistance;
        effect->SetParams(1, &distance, 1);
        SP::cSPMission* mission = mpParentMission ? mpParentMission.get() : this;
        cSPVector3 color;
        ColorToVector3(&color, ((MissionManager*)SP::GetMissionManager())->FUN_00febf80((int32_t)mission));
        effect->SetColors(5, &color, 1);
        break;
    }
    case SP::kStarClueTypeDistanceRange: {
        SP::cStarRecord* star = mStarClue.mLandmarkStars[0];
        float distance = mStarClue.mDistance;
        // The outer and inner circle of the distance range.
        int low = SseRoundToInt(distance - 0.5f);
        int high = SseRoundToInt(distance + 0.5f);
        float minDistance = (float)low;
        float maxDistance = (float)high;
        unsigned int outer = (unsigned int)GetStarMap()->CreateStarRecordVisual((::cStarRecord*)star, 0x166521a5, 0xb7355b47);
        unsigned int inner = (unsigned int)GetStarMap()->CreateStarRecordVisual((::cStarRecord*)star, 0x166521a5, 0x7ec3db0a);
        if (outer == 0 || inner == 0)
            return;
        IStarMapVisual* outerEffect = (IStarMapVisual*)GetStarMap()->Lookup(StarID(star), outer);
        GetStarMap()->FUN_01044d70((void*)outer, 0);
        ((UIntVecOut*)&mStarMapEffects)->push_back(outer);
        outerEffect->SetParams(1, &maxDistance, 1);
        IStarMapVisual* innerEffect = (IStarMapVisual*)GetStarMap()->Lookup(StarID(star), inner);
        GetStarMap()->FUN_01044d70((void*)inner, 0);
        ((UIntVecOut*)&mStarMapEffects)->push_back(inner);
        innerEffect->SetParams(1, &minDistance, 1);
        SP::cSPMission* mission = mpParentMission ? mpParentMission.get() : this;
        cSPVector3 color;
        ColorToVector3(&color, ((MissionManager*)SP::GetMissionManager())->FUN_00febf80((int32_t)mission));
        outerEffect->SetColors(5, &color, 1);
        innerEffect->SetColors(5, &color, 1);
        break;
    }
    }
}

// @ 0x00c49f90
void cSPMission_s00c4_98e0::FUN_00c49f90()
{
    u8* p = (u8*)this;
    if (*(u8*)((char*)p + 0x88) == 0) {
        CallSlot(this, 0x84);
    }
    int minus1 = -1;
    st32(p, 0x8c, minus1);
    st32(p, 0x94, minus1);
    _ReadWriteBarrier();
    void* q = PointerAt(p, 0x90);
    if (q != 0) { st32(p, 0x90, 0); CallSlot(q, 4); }
    q = PointerAt(p, 0x98);
    if (q != 0) { st32(p, 0x98, 0); CallSlot(q, 4); }
    q = PointerAt(p, 0x9c);
    if (q != 0) { st32(p, 0x9c, 0); CallSlot(q, 0xc0); }
    q = PointerAt(p, 0x1e8);
    if (q != 0) { st32(p, 0x1e8, 0); CallSlot(q, 0xc0); }

    // eastl vector<unsigned>::erase(begin, end) fully inlined.
    {
        VecHeader* vec = (VecHeader*)((char*)p + 0xcc);
        void* first = vec->begin;
        void* last  = vec->end;
        void* pEnd  = vec->end;
        memcpy(vec->begin, last, (unsigned)((char*)pEnd - (char*)last));
        int n = (int)((char*)last - (char*)first) >> 2;
        vec->end = (char*)vec->end + (n * -4);
    }
    SpVecE0* v0 = (SpVecE0*)((char*)p + 0xe0);
    v0->erase(v0->mpBegin, v0->mpEnd);
    SpVec11C* v1 = (SpVec11C*)((char*)p + 0x11c);
    v1->erase(v1->mpBegin, v1->mpEnd);

    q = PointerAt(p, 0x180);
    if (q != 0) { st32(p, 0x180, 0); CallSlot(q, 4); }
    q = PointerAt(p, 0x1e4);
    if (q != 0) { st32(p, 0x1e4, 0); CallSlot(q, 4); }
    q = PointerAt(p, 0x2c);
    if (q != 0) { st32(p, 0x2c, 0); CallSlot(q, 4); }
}

struct R_s00c4a0c0 {
    static unsigned char g_0168e844[];
    static unsigned char g_0168e848[];
    static unsigned char g_0168e84c[];
};
struct il2c_vc0_s00c4a0c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual int s59();
};
struct il2c_vc1_s00c4a0c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" unsigned char g_01601760[];
extern "C" void __cdecl GetPropertyAsText(...);
struct C_00a68fb0_s00c4a0c0 { int FUN_00a68fb0(unsigned int); };
struct C_00c45760_s00c4a0c0 { void FUN_00c45760(unsigned int); };
// @ 0x00c4a0c0
void SP::cSPMission::PickRewards()
{
    unsigned char t1012;
    int t1014, t1015;
    int t1019, t1020, t1021;
    int t1003 = (int)this;
    {
        int v_l12[3];
        unsigned char v_l18;
        float v_l16 = ((float)((cSPMission_s00c453b0*)this)->GetRewardProfit());
        ((C_00c45760_s00c4a0c0*)t1003)->FUN_00c45760((unsigned int)&v_l12);
        if (v_l16 > (float)0) {
            t1012 = 1;
        } else {
            t1012 = 0;
        }
        int t1013 = *(volatile int*)&v_l12[0];
        if (t1013 != (int)(*(int*)R_s00c4a0c0::g_0168e844) || (t1014 = (int)((v_l12[1])), !(t1014 == (int)(*(int*)R_s00c4a0c0::g_0168e848) && (t1015 = (int)((v_l12[2])), v_l18 = 0, t1015 == (int)(*(int*)R_s00c4a0c0::g_0168e84c))))) {
            v_l18 = 1;
        }
        unsigned char t1017 = 0;
        unsigned char v_l17 = (unsigned char)t1017;
        if (t1012 == 0 || (t1019 = 50, v_l18 == t1017)) {
            t1019 = 100;
        }
        if (t1012 == 0 || (t1020 = (int)g_01601760, t1021 = (int)((C_00a68fb0_s00c4a0c0*)t1020)->FUN_00a68fb0(100), t1017 = (unsigned char)(t1021 < t1019), t1017 == 0)) {
            t1019 = 100;
        }
        if (v_l18 != 0) {
            v_l17 = (unsigned char)(unsigned char)(((int)((C_00a68fb0_s00c4a0c0*)g_01601760)->FUN_00a68fb0(100)) < t1019);
        }
        if (t1017 != 0) {
            *(float*)((char*)t1003 + 160) = v_l16;
            if (*(int*)((char*)t1003 + 156) != 0) {
                if (*(int*)((char*)t1003 + 488) != 0) {
                    int t1034 = (int)((il2c_vc0_s00c4a0c0*)t1003)->s59();
                    *(float*)((char*)t1003 + 160) = (float)(t1034 + t1034 + *(float*)((char*)t1003 + 160));
                }
            }
        }
        if (v_l17 != 0) {
            *(int*)((char*)t1003 + 164) = t1013;
            *(int*)((char*)t1003 + 168) = v_l12[1];
            *(int*)((char*)t1003 + 172) = v_l12[2];
            ((il2c_vc1_s00c4a0c0*)(int)SP::PropertyManager())->s11(*(int*)((char*)t1003 + 164), 811634443, (int)&v_l16);
            GetPropertyAsText((unsigned int)*(int*)&v_l16, 812177757, (unsigned int)(t1003 + 176));
        }
    }
    FUN_00c495c0((void*)t1003);
}

// @ 0x00c4a220
bool SP::cSPMission::PickStarClue()
{
    u8* p = (u8*)this;
    if (PointerAt(p, 0x1e8) == 0) {
        return 0;
    }
    void* civ = FUN_00b8de30((void*)(ld32(PointerAt(p, 0x1e8), 0x13c)));
    if (civ == 0) {
        return 0;
    }
    int iVar7 = 0;
    void* prop = PointerAt(p, 0x180);
    float sv = *(float*)0x1470f1c;
    int fv = (int)sv;
    if (prop != 0) {
        void* out = 0;
        if (VSlot<char(__thiscall*)(void*, u32, void**)>(prop, 0x24)(prop, 0x6f1f48ff, &out) != 0) {
            if (*(u16*)((char*)out + 0x12) == 0xd) {
                fv = *(int*)Property_GetFloat(out);
            }
        }
    }

    // clue search record (locals at esp+0x34..)
    u8 rec[0x34];
    for (int i = 0; i < 0x34; i++) rec[i] = 0;
    WordAt(rec, 0x14) = 0x1fff;
    WordAt(rec, 0x18) = 0x3f;
    WordAt(rec, 0x20) = 0xbf800000;
    WordAt(rec, 0x24) = 0xbf800000;
    WordAt(rec, 0x28) = 0xbf800000;
    if (0.0f < (float)fv) {
        WordAt(rec, 0x20) = (u32)fv;
    }
    GetCities(civ, rec + 0x1c, rec + 0x0);
    void* star = SP_StarManager();
    FUN_00bb1080(star, rec + 0x1c, rec + 0x0);
    FUN_00b96130(PointerAt(rec, 0x4), PointerAt(rec, 0x8), 0);

    void* pEnd = PointerAt(rec, 0x8);
    void* it = PointerAt(rec, 0x4);
    int local14 = 0;
    int local10 = -1;
    if (it == pEnd) {
        goto LAB_afterloop;
    }
    do {
        void* pc = *(void**)it;
        if (pc == civ) {
            goto LAB_next;
        }
        u32 kind = (u32)FUN_00801920(pc);
        switch (kind) {
        case 1:
            WordAt(rec, 0x30) = 6;
            FUN_00c072f0(p, 0);
            AutoRefCountCtor((char*)p + 0x18, pc);
            FUN_00e1c7f0((char*)p + 0xe0, (char*)p + 0x18);
            FUN_01044d70(0, 0);
            iVar7++;
            break;
        case 2:
            break;
        case 3:
            break;
        case 4: case 7: case 8: case 9: case 10: case 0xb: case 0xc:
            local10 = 1;
            local14 = (int)pc;
            break;
        case 5:
            break;
        case 6:
            break;
        default:
            break;
        }
LAB_next:
        if (iVar7 > 0) goto LAB_done;
        it = (char*)it + 4;
    } while (it != pEnd);

LAB_afterloop:
    if (*(void**)((char*)p + 0x9c) == 0) goto LAB_cleanup0;
    if (local14 == 0 || local10 == 0) {
        // add a fresh visual
    } else {
        // add using local14
    }
LAB_done:
    if (ld32(p, 0xc4) == -1) {
        void* a = PointerAt(p, 0xe0);
        if (a == 0) goto LAB_cleanup0;
        float d = 0.0f;
        (void)d;
        FUN_010434e0(civ, a);
        if (0) { PointerAt(p, 0xcc) = 0; }
    }
LAB_cleanup0:
    FUN_00ae6970((char*)p + 0xe0);
    return 1;
}


// @ 0x00c4a850
bool cBannerListHost::ReadBannerList(void* pArchive)
{
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(g_1574c48),
        SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(pArchive));
    MissionArchive* archive = static_cast<MissionArchive*>(pArchive);
    void* input = archive->GetStreamHolder()->GetStream();
    int32_t count;
    EA_IO_ReadInt32(input, &count, 1, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* entryInput = archive->GetStreamHolder()->GetStream();
        int32_t id;
        EA_IO_ReadInt32(entryInput, &id, 1, 0);
        AppendBanner(mEntries,
            static_cast<cStarManager_s00c4_a850*>((void*)SP::StarManager())->GetBannerByID(id));
    }
    return result;
}

namespace AcceptItems {
struct Profile {
    char mPad000[0x504];
    RewardTools::Key mKey;              // +0x504
};
// eastl::fixed_vector<Profile*, 256>
struct ProfileList {
    Profile** mpBegin;
    Profile** mpEnd;                    // +0x04
    Profile** mpCapacity;               // +0x08
    int       mAllocator[2];
    int       mbHeapBuffer;             // +0x14, the word in front of the buffer: 0 = nothing to free
    Profile*  mBuffer[256];             // +0x18

    __forceinline ProfileList(unsigned count, Profile* const& value)
    {
        mbHeapBuffer = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 256;
        resize(count, value);
    }
    __forceinline ~ProfileList()
    {
        if (mpBegin && ((const int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline Profile*& operator[](unsigned index) { return mpBegin[index]; }
    __forceinline void resize(unsigned count, Profile* const& value)
    {
        if (count > size())
            ((vp_e770::VectorPtr*)this)->DoInsertValues((void**)mpEnd, count - size(), *(void* const*)&value);
        else
            erase(mpBegin + count, mpEnd);
    }
    __forceinline Profile** erase(Profile** first, Profile** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
};
struct Source {                         // how many profiles of a kind to pick
    int      mnCount;
    unsigned mnKind;
};
struct Mission {
    char                   mPad000[0x180];
    RewardTools::PropertyList* mpSettings;  // +0x180
    char                   mPad184[0x190 - 0x184];
    int                    mMoney;      // +0x190
    RewardTools::KeyVector mTools;      // +0x194
    int                    mToolsAllocator[2];
    RewardTools::KeyVector mAnimals;    // +0x1a8
    int                    mAnimalsAllocator[2];
    RewardTools::KeyVector mPlants;     // +0x1bc
};
static __forceinline bool IsSet(RewardTools::PropertyList* settings, unsigned id)
{
    RewardTools::Property* property;
    return settings && settings->GetProperty(id, property) && property->mnType == 1 &&
           *((const EA::Variant*)property)->GetBool();
}
static __forceinline bool IsSetDirect(RewardTools::PropertyList* settings, unsigned id)
{
    RewardTools::Property* property;
    return settings && settings->GetProperty(id, property) && property->mnType == 1 &&
           *(const bool*)property->GetData();
}
static __forceinline bool ReadInt(RewardTools::PropertyList* settings, unsigned id, int& value)
{
    RewardTools::Property* property;
    if (settings && settings->GetProperty(id, property) && property->mnType == 9) {
        value = *(const int*)property->GetData();
        return true;
    }
    return false;
}
}  // namespace AcceptItems

// @ 0x00c4a980
// Fills the lists of what the player gets when he accepts the mission: plants, animals, money and tools.
void cSPMission_s00c4_a850::PickGiveOnAcceptItems()
{
    AcceptItems::Mission* const self = (AcceptItems::Mission*)this;
    if (!self->mpSettings)
        return;
    SP::cSPEditorSpeciesManager* const species = SP::GetSpeciesManagerInstance();

    if (AcceptItems::IsSet(self->mpSettings, 0xf924ebf6)) {
        const AcceptItems::Source sources[3] = { { 1, 0xbcd73e89 }, { 1, 0xb8669ec9 }, { 1, 0x37148141 } };
        unsigned i = 0;
        AcceptItems::Profile* none = 0;
        for (; i < 3; ++i) {
            const int count = sources[i].mnCount;
            AcceptItems::ProfileList profiles(count, none);
            const int found = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)species)
                ->GetMatchingPlantProfiles((SP::ProfileVector&)profiles, count, sources[i].mnKind);
            for (int j = 0; j < found; ++j)
                self->mPlants.push_back(profiles[j]->mKey);
        }
    }

    if (AcceptItems::IsSetDirect(self->mpSettings, 0xf924ebf7)) {
        const AcceptItems::Source sources[2] = { { 2, 0xef2601ca }, { 1, 0x5029da65 } };
        unsigned i = 0;
        AcceptItems::Profile* none = 0;
        for (; i < 2; ++i) {
            const int count = sources[i].mnCount;
            AcceptItems::ProfileList profiles(count, none);
            const int found = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)species)
                ->GetMatchingCreatureKeys((SP::ProfileVector&)profiles, sources[i].mnKind, count, 0, false);
            for (int j = 0; j < found; ++j)
                self->mAnimals.push_back(profiles[j]->mKey);
        }
    }

    AcceptItems::ReadInt(self->mpSettings, 0xf924ebf5, self->mMoney);

    const RewardTools::Property* const tools = self->mpSettings->GetProperty28(0xf924ebf4);
    const RewardTools::Key* const keys = (const RewardTools::Key*)tools->GetData();
    const int count = tools->GetCount();
    for (int i = 0; i < count; ++i)
        self->mTools.push_back(RewardTools::Key(keys[i].mnInstance));
}

// @ 0x00c4ad50
char cSPMission_s00c4_a850::Init()
{
    if (GetBoolProperty(mpPropertyList, 0x874b25b7))
        mFlags.set(kMissionFlagEvent);
    if (GetBoolProperty(mpPropertyList, 0x874b25b8))
        mFlags.set(kMissionFlagTutorial);
    if (GetBoolProperty(mpPropertyList, 0x0767624b))
        mFlags.set(kMissionFlagAdventure);
    if (GetBoolProperty(mpPropertyList, 0xf924ebfd))
        mFlags.set(kMissionFlagHideStarName);
    if (GetBoolProperty(mpPropertyList, 0xf924ebfe))
        mFlags.set(kMissionFlagHidePlanetName);

    bool bValue = true;
    {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList && mpPropertyList->Find(0xfa24ee00, &pProperty) && pProperty->mType == 1)
            bValue = *pProperty->GetBool();
    }
    mFlags.set(kMissionFlag4, !bValue);

    if (mpPropertyList) {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList->Find(0x874b25ba, &pProperty) && pProperty->mType == 9)
            mField184 = *pProperty->GetInt();
    }
    if (mpPropertyList) {
        cProperty_s00c4_a850* pProperty;
        if (mpPropertyList->Find(0xf924eeee, &pProperty) && pProperty->mType == 9)
            mField188 = *pProperty->GetInt();
    }
    OnPropertiesLoaded();
    PickGiveOnAcceptItems();
    return 1;
}

// @ 0x00c4af60
Simulator::cMissionAdventure::cMissionAdventure()
{
    Simulator_cGenericPressureEvent_ctor(this);
    mField1f0 = 0;
    mpData1f4 = 0;
    mpVtbl = (void**)g_146d638;
    mpVtbl04 = (void**)g_146dfb4;
    mpVtbl34 = (void**)g_146d624;
}

// @ 0x00c4b0c0
long double __stdcall Simulator_GetAdventurePressureFactor(cAdventurePlanet* pPlanet, void* pArg)
{
    long double fResult = FUN_00c44d00(pPlanet, pArg);
    if (fResult > 0.0) {
        if (GetMissionManager_s00c4_a850(pPlanet)->IsAdventureActive())
            return -1.0f;
        void* pObject = FUN_00b8de30(pPlanet);
        char cFlag = FUN_00bb9bd0(pObject);
        if (FUN_00b8dab0(pPlanet) < 2) {
            if (!FUN_00bba100(pPlanet) && !FUN_00bb9d90(pPlanet) && !FUN_00bb9c30(pObject)) {
                int32_t nKind = pPlanet->mField28;
                if (nKind == 2)
                    return cFlag ? 0.5f : 1.0f;
                if (nKind == 3 || nKind == 4)
                    return 0.25f;
            }
        }
        fResult = -1.0f;
    }
    return fResult;
}

// declarations used by the adventure-asset functions at 0x00c4b220 / 0x00c4b250
struct AdventureStarMgrRole {
    bool PickRandomAsset();                                 // 0x00bb7940
};
typedef AdventureStarMgrRole* (__stdcall *StarMgrKindFn)(void*, int32_t);
typedef AdventureStarMgrRole* (__stdcall *StarMgrPtrFn)(void*, void*);
typedef void* (__stdcall *EmpireFn)(void*);
typedef void* (__stdcall *ImpostorFn)(void*);
namespace SP {
    cStarManager* StarManager();                            // 0x00b3d2a0
    class cPlanetImpostorManager;
    cPlanetImpostorManager* PlanetImpostorManager();        // 0x00b3d360
}

// @ 0x00c4b220
void* cSPMissionAdventureBase::PickAdventureAsset()
{
    const StarMgrKindFn starMgrKind = (StarMgrKindFn)&SP::StarManager;
    starMgrKind(&mpData1f4, 0)->PickRandomAsset();
    return mpData1f4;
}

// @ 0x00c4b250
bool cSPMissionAdventureBase::RerollAdventureAsset()
{
    void* pOld = mpData1f4;
    const StarMgrKindFn starMgrKind = (StarMgrKindFn)&SP::StarManager;
    bool bResult = starMgrKind(&mpData1f4, 0)->PickRandomAsset();
    if (mpData1f4 != pOld) {
        cPlanet_s00c4_a850* pPlanet = (cPlanet_s00c4_a850*)((SP::cSPMission*)this)->GetTargetPlanet();
        void* pPlanetData = pPlanet->mpData13C;
        const EmpireFn empireFn = (EmpireFn)&SP::GetPlayerEmpire;
        void* pAssetRef = empireFn(mpData1f4);
        const StarMgrPtrFn starMgrPtr = (StarMgrPtrFn)&SP::StarManager;
        FUN_00baf790((cStarManager_s00c4_a850*)starMgrPtr(pPlanetData, pAssetRef));
        const ImpostorFn impostorFn = (ImpostorFn)&SP::PlanetImpostorManager;
        FUN_00b7d580(impostorFn(pPlanet));
    }
    return bResult;
}

struct AdventureStars {
    bool PickRandomAsset(void* out, int kind); // 0x00bb7940
    void ApplyAsset(void* planetData, void* asset); // 0x00baf790
};
struct AdventureImpostors {
    void UpdatePlanet(cPlanet_s00c4_a850* planet); // 0x00b7d580
};

// @ 0x00c4b2b0
void cSPMissionAdventureBase::InitAdventure()
{
    FUN_00c47a10(this);
    ((AdventureStars*)::SP::StarManager())->PickRandomAsset(&mpData1f4, 1);
    if (mpData1f4) {
        cPlanet_s00c4_a850* pPlanet = GetTargetPlanet();
        void* pPlanetData = pPlanet->mpData13C;
        void* pAssetRef = FUN_01021300(mpData1f4);
        ((AdventureStars*)::SP::StarManager())->ApplyAsset(pPlanetData, pAssetRef);
        ((AdventureImpostors*)::SP::PlanetImpostorManager())->UpdatePlanet(pPlanet);
    }
}

struct il2c_fr0_s00c4b310 {
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
extern "C" unsigned char g_01574e28[];
extern "C" int __cdecl FUN_00675250(...);
struct C_00676e90_s00c4b310 { int FUN_00676e90(unsigned int, unsigned int); };
struct C_00c46b80_s00c4b310 { void FUN_00c46b80(); };
extern "C" void __cdecl FUN_00e39ab0(...);
extern "C" int __cdecl FUN_00f27e00(...);
// @ 0x00c4b310
void __fastcall Simulator_StartMission(Simulator::cMissionAdventure* pMission)
{
    il2c_fr0_s00c4b310 fr0;
    int t1003 = (int)pMission;
    ((C_00c46b80_s00c4b310*)pMission)->FUN_00c46b80();
    int t1007 = *(int*)&pMission->mpData1f4;
    int t1008 = 0;
    int t1009 = (int)&fr0.v_l48;
    int t1010 = (int)&fr0.v_l36;
    int t1011 = (int)&fr0.v_l24;
    int t1012 = (int)&fr0.v_l12;
    (fr0.v_l48[0]) = t1008;
    (fr0.v_l48[1]) = t1008;
    (fr0.v_l48[2]) = t1008;
    (fr0.v_l36[0]) = t1008;
    (fr0.v_l36[1]) = t1008;
    (fr0.v_l36[2]) = t1008;
    (fr0.v_l24[0]) = t1008;
    (fr0.v_l24[1]) = t1008;
    (fr0.v_l24[2]) = t1008;
    (fr0.v_l12[0]) = t1008;
    (fr0.v_l12[1]) = t1008;
    (fr0.v_l12[2]) = t1008;
    FUN_00e39ab0(452130743, t1008, t1012, t1011, t1007, t1008, t1010, t1009);
    ((SP::cAchievementsController*)((int)FUN_00675250()))->AwardAchievement(1365790675);
    ((C_00676e90_s00c4b310*)((int)FUN_00675250()))->FUN_00676e90((unsigned int)((-1676566933)), 1);
    int t1030 = *(int*)&pMission->mpData1f4;
    if (t1030 != t1008) {
        (fr0.v_l12[0]) = t1030;
        (fr0.v_l12[1]) = 912954125;
        (fr0.v_l12[2]) = (int)(*(int*)g_01574e28);
        FUN_00f27e00((unsigned int)((int)&fr0.v_l12));
    }
}

extern "C" bool __fastcall FUN_00c4a6b0(char* self, int edx_unused, int msg, int m);   // SP::cSPMission::HandleMessage (_at_00c4a6b0.cpp)
struct C_00970b30_s00c4b3d0 { int FUN_00970b30(); };
// @ 0x00c4b3d0
void cMissionMessageHandler::HandleMessage(uint32_t nMessage, void* pMessage)
{
    if ((int)nMessage == 71247250) {
        if (*(int*)((char*)this + 444) != 1) {
            int t1015 = *(int*)((char*)pMessage + 16);
            int t12 = *(int*)((char*)pMessage + 24);
            int t1008 = *(int*)((char*)pMessage + 8);
            int t1010 = (int)this + (-52);
            if (t1008 == *(int*)((char*)((int)((C_00970b30_s00c4b3d0*)t1010)->FUN_00970b30()) + 316)) {
                if (t1015 == *(int*)((char*)this + 448)) {
                    if (t12 == 1) {
                        ((cSPMissionMultiDelivery*)t1010)->ReturnForRewards();
                    }
                }
            }
        }
    }
    ((bool (__thiscall*)(void*, uint32_t, void*))&FUN_00c4a6b0)(this, nMessage, pMessage);
}

// @ 0x00c4b440
bool Simulator::cMissionAdventure::InitMission()
{
    (void)0;
    return false;
}

// @ 0x00c4b570
Simulator::cMissionBalance::cMissionBalance()
{
    Simulator_cGenericPressureEvent_ctor(this);
    mField1f0 = 0;
    mThreshold = 0;
    mpVtbl = (void**)g_146d840;
    mpVtbl04 = (void**)g_146dfb4;
    mpVtbl34 = (void**)g_146fbf0;
}

// @ 0x00c63aa0
void * SP::cSPMissionBase::AsInterface(EA::COM::InterfaceId id)
{
    if (id != 0x7abdd8d) {
        if (id != 0x1186577) {
            if (id != 0x7a309fb) return ((MorphCastHelper*)this)->FUN_00b18460(id);
        } else {
            return this ? (char*)this + 0x34 : 0;
        }
    }
    return this;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13f5c04[100] = { 37, 0, 115, 0, 0, 0, 0, 0, 83, 0, 112, 0, 111, 0, 114, 0, 101, 0, 95, 0, 71, 0, 73, 0, 70, 0, 95, 0, 0, 0, 0, 0, 69, 0, 100, 0, 105, 0, 116, 0, 111, 0, 114, 0, 85, 0, 115, 0, 101, 0, 114, 0, 95, 0, 37, 0, 104, 0, 115, 0, 0, 0, 0, 0, 69, 0, 100, 0, 105, 0, 116, 0, 111, 0, 114, 0, 79, 0, 102, 0, 102, 0, 108, 0, 105, 0, 110, 0, 101, 0, 85, 0, 115, 0, 101, 0, 114, 0, 0, 0 };  // 0x013f5c04

// Serializer attribute tables for the mission and clue classes (dynamic initializers).
// defined in the files named by the address
namespace Simulator { bool ReadInt32(ISerializerReadStream* pStream, void* pData); }  // 0x00572810
bool WriteUint32Value(ISerializer* pStream, unsigned int const* pValue);              // 0x00572840
void ParseULong(eastl::basic_string<char, eastl::allocator>& text, void* pData);      // 0x00693090
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>& text, void* pData);   // 0x00693150
namespace SP { bool AlwaysTrue(); }                                                   // 0x00b1fbf0
namespace Simulator { bool WriteKey(ISerializerWriteStream* pStream, void* pData); }  // 0x00ae3450
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
extern "C" void ReadKey_00ae3430();
extern "C" void FUN_00ae9dd0();
extern "C" void FUN_00bca960();
extern "C" void FUN_00c6adc0();
struct VSink;
struct VObj3;
bool FUN_00ae97b0(VSink* pSink, VObj3** ppObject);
bool FUN_00c3b930(VSink* pSink, VObj3** ppObject);
bool FUN_00bdd350(void* pStream, void** ppData);
struct ProfileParent;
namespace SP {
bool RegisterStarClueSerialization(ProfileParent* pParent, unsigned int id);
bool RegisterPlanetClueSerialization(ProfileParent* pParent, unsigned int id);
}

namespace Simulator {

class ISerializerReadStream;
struct Attribute;

typedef eastl::string8 string8;

typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializer*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);

void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)

struct Attribute
{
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
        offsetFunction = (void* (*)(Attribute* pAttr))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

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
    /* 0Ch */ int field_0C;
    /* 10h */ int field_10;
    /* 14h */ int field_14;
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

struct ResourceKey;
class cPlanet;
class cMission;
class cStarClue;
class cPlanetClue;
class cGalaxyCommEvent;
struct UInt32Vector;
struct MissionFlags;
struct UInt_mMissionID;
struct UInt_mDuration;
struct UInt_mElapsedTimeMS;
struct UInt_mOwnerEmpireID;
struct UInt_mStarMapIconEffectID;
struct UInt_mTargetEmpireID;
struct UInt_mProgressEventID;

template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);        // 0x00572810
template<typename T> bool Write4(ISerializer* pStream, void* pData);      // 0x00572840
template<typename T> void ReadTextInt(const string8& text, void* pData);             // 0x00693090
template<typename T> bool AlwaysValid();                                            // 0x00b1fbf0

// Retail has one body behind each of these templates: it forwards to the definition of that body.
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData)
{ return ReadInt32(pStream, pData); }
template<typename T> bool Write4(ISerializer* pStream, void* pData)
{ return ::WriteUint32Value(pStream, static_cast<unsigned int const*>(pData)); }
template<typename T> void ReadTextInt(const string8& text, void* pData)
{ ::ParseULong(const_cast<string8&>(text), pData); }
template<typename T> bool AlwaysValid()
{ return SP::AlwaysTrue(); }

bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);
bool Read_00ae97b0(ISerializerReadStream* pStream, void* pData);
bool Read_00ae9dd0(ISerializerReadStream* pStream, void* pData);
bool Read_00b00430(ISerializerReadStream* pStream, void* pData);
bool Read_00c3b930(ISerializerReadStream* pStream, void* pData);
bool Read_00c463f0(ISerializerReadStream* pStream, void* pData);
bool Read_00c4a960(ISerializerReadStream* pStream, void* pData);
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);

bool Write_00ac8780(ISerializer* pStream, void* pData);
bool Write_00ae3450(ISerializer* pStream, void* pData);
bool Write_00b02570(ISerializer* pStream, void* pData);
bool Write_00bca960(ISerializer* pStream, void* pData);
bool Write_00bdd350(ISerializer* pStream, void* pData);
bool Write_00c46430(ISerializer* pStream, void* pData);
bool Write_00c47660(ISerializer* pStream, void* pData);
bool Write_00c6adc0(ISerializer* pStream, void* pData);

void ReadText_006930b0(const string8& text, void* pData);
void ReadText_00693150(const string8& text, void* pData);


bool Valid_00b6f550(unsigned int a, struct IRefLite** p);                 // 0x00b6f550
bool Validate_00c45100();
bool Validate_00c45120();


bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);
bool Write_00ae3490(ISerializer* pStream, void* pData);
bool Validate_00ae3310();
bool ToXml_00c6c4e0(void* pData, const char* pName, int depth);

struct AttrSlot { uint32_t d[15]; };
extern AttrSlot cMission_sAttributes[26];   // 0x015745f0
extern AttrSlot cPlanetClue_sAttributes[3]; // 0x01574d38

#define UINT_ATTR(T) Read4<T>, Write4<uint32_t>, ReadTextInt<T>, (Simulator::WriteTextFunction_t)&FormatInt32, AlwaysValid<T>, Simulator::ToXmlUint32
#define INT_ATTR   Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32
#define FLOAT_ATTR Read4<float>, (bool (*)(ISerializer* pStream, void* pData))&FUN_00ac88f0, (Simulator::ReadTextFunction_t)&ParseFloat, (Simulator::WriteTextFunction_t)&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat
#define BOOL_ATTR  (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool
#define KEY_ATTR   (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (Simulator::ReadTextFunction_t)&ParseColorRGB, (Simulator::WriteTextFunction_t)&FormatColorRGB, AlwaysValid<ResourceKey>, Simulator::ToXmlResourceKey
#define IDLIST_ATTR Read_00c95780, (Simulator::WriteFunction_t)&FUN_00c6adc0, (void (*)(const string8& text, void* pData))&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, AlwaysValid<UInt32Vector>, ToXml_00c6c4e0
#define PTR_ATTR(T, R, W, V)  R, W, (void (*)(const string8& text, void* pData))&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, V, Simulator::ToXmlObjectPtr
#define OBJ_ATTR Read_00ae3470, Write_00ae3490, (void (*)(const string8& text, void* pData))&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00ae3310, Simulator::ToXmlObjectPtr

#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cMission_sAttributes[IDX] = a; }
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0133ba60
void InitMissionAttributes_s0133ba60()
{
    ADD(0,  "mMissionID", 0x03851967, 0x78, UINT_ATTR(UInt_mMissionID))
    ADD(1,  "mDuration", 0x13851968, 0x80, UINT_ATTR(UInt_mDuration))
    ADD(2,  "mElapsedTimeMS", 0x03851968, 0x7c, UINT_ATTR(UInt_mElapsedTimeMS))
    ADD(3,  "mState", 0x03851969, 0x84, INT_ATTR)
    ADD(4,  "mOwnerEmpireID", 0x0385196a, 0x8c, UINT_ATTR(UInt_mOwnerEmpireID))
    ADD(5,  "mpSourcePlanet", 0x0385196b, 0x9c, PTR_ATTR(cPlanet, (Simulator::ReadFunction_t)&FUN_00c3b930, (Simulator::WriteFunction_t)&FUN_00bdd350, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550))
    ADD(6,  "mpTargetPlanet", 0x0385196c, 0x1e8, PTR_ATTR(cPlanet, (Simulator::ReadFunction_t)&FUN_00c3b930, (Simulator::WriteFunction_t)&FUN_00bdd350, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550))
    ADD(7,  "mRewardMoney", 0x0385196d, 0xa0, FLOAT_ATTR)
    ADD(8,  "mRewardToolID", 0x0385196e, 0xa4, KEY_ATTR)
    ADD(9,  "mTargetAnimalSpeciesKey", 0x03f6ad2c, 0x170, KEY_ATTR)
    ADD(10, "mStarClue", 0x03851972, 0xc4, PTR_ATTR(cStarClue, Read_00c4a960, Write_00c47660, (Simulator::ValidateFunction_t)&SP::RegisterStarClueSerialization))
    ADD(11, "mPlanetClue", 0x03851973, 0xf4, PTR_ATTR(cPlanetClue, Read_00c463f0, Write_00c46430, (Simulator::ValidateFunction_t)&SP::RegisterPlanetClueSerialization))
    ADD(12, "mStarMapIconEffectID", 0x03851974, 0x100, UINT_ATTR(UInt_mStarMapIconEffectID))
    ADD(13, "mUnlockToolIDList", 0x03851977, 0x11c, IDLIST_ATTR)
    ADD(14, "mTargetEmpireID", 0x03851978, 0x94, UINT_ATTR(UInt_mTargetEmpireID))
    ADD(15, "mProgressEventID", 0x03978791, 0x148, UINT_ATTR(UInt_mProgressEventID))
    ADD(16, "mGiveOnAcceptAnimalIDs", 0x03f6b0d8, 0x1a8, IDLIST_ATTR)
    ADD(17, "mGiveOnAcceptPlantIDs", 0x03f6b0de, 0x1bc, IDLIST_ATTR)
    ADD(18, "mGiveOnAcceptToolIDs", 0x03f6b0df, 0x194, IDLIST_ATTR)
    ADD(19, "mGiveOnAcceptMoney", 0x03f6b0e0, 0x190, INT_ATTR)
    ADD(20, "mFlags", 0x03f6b0e1, 0x130, PTR_ATTR(MissionFlags, Read_00b00430, Write_00b02570, AlwaysValid<MissionFlags>))
    ADD(21, "mpParentMission", 0x03f6b0e2, 0x17c, PTR_ATTR(cMission, (Simulator::ReadFunction_t)&FUN_00ae97b0, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550))
    ADD(22, "mSystemsShutdown", 0x03f6b0e3, 0x88, BOOL_ATTR)
    ADD(23, "mAcceptCost", 0x03f6b0e4, 0x184, INT_ATTR)
    ADD(24, "mToolCost", 0x03f6b0e5, 0x188, INT_ATTR)
    ADD(25, "mpGalaxyCommEvent", 0x0679f2f3, 0x1e4, PTR_ATTR(cGalaxyCommEvent, (Simulator::ReadFunction_t)&FUN_00ae9dd0, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550))
}

// @ 0x0133c5a0
void InitPlanetClueAttributes()
{
    ADD_TO(cPlanetClue_sAttributes, 0, "mType",       0x03f2c297, 0x00, INT_ATTR)
    ADD_TO(cPlanetClue_sAttributes, 1, "mPlanetType", 0x03f2c298, 0x04, INT_ATTR)
    ADD_TO(cPlanetClue_sAttributes, 2, "mOrbitOrder", 0x03f2c2a7, 0x08, INT_ATTR)
}

}  // namespace Simulator

// The landmark-descriptor table at 0x01574c48 uses plain void* callback slots.
namespace Simulator {
struct Attribute_s0133c450 {
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;
    int field_10;
    int field_14;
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
}
extern Simulator::Attribute_s0133c450 g_1574c48[3];   // 0x01574c48
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00c46470_0();
void __cdecl FUN_00c6c630_0();
extern "C" void FUN_00c6ce30();                                                      // 0x00c6ce30

// @ 0x0133c450
void FUN_0133c450()
{
    { Simulator::Attribute_s0133c450 a;
      a.name = "mType"; a.id = 0x03f2bae3;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseLong; a.writeTextFunction = (void*)FormatUInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlInt32;
      a.offset = 0x0;
      g_1574c48[0] = a; }
    { Simulator::Attribute_s0133c450 a;
      a.name = "mDistance"; a.id = 0x03f2c04d;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)(void (__cdecl *)())&FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x4;
      g_1574c48[1] = a; }
    { Simulator::Attribute_s0133c450 a;
      a.name = "mLandmarkTypes"; a.id = 0x03f2c064;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)FUN_00c6ce30; a.writeFunction = (void*)FUN_00c46470_0;
      a.readTextFunction = (void*)(void (__cdecl *)())&NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)FUN_00b1fbf0_2; a.toXmlFunction = (void*)FUN_00c6c630_0;
      a.offset = 0x8;
      g_1574c48[2] = a; }
}

// Globals this file owns
namespace Simulator {
AttrSlot cMission_sAttributes[26];             // 0x015745f0, filled by InitMissionAttributes_s0133ba60
AttrSlot cPlanetClue_sAttributes[3];           // 0x01574d38, filled by InitPlanetClueAttributes
}
Simulator::Attribute_s0133c450 g_1574c48[3];   // 0x01574c48, filled by FUN_0133c450
namespace SP {
const wchar_t kStarClueTypeName[] = L"cStarClue";   // 0x0146d138
const wchar_t kPlanetClueTypeName[] = L"cPlanetClue";   // 0x0146d14c
const char gStarClueAttributes = 0;   // 0x01574c48
const char gPlanetClueAttributes = 0;   // 0x01574d38
}

__forceinline MissionWideString* PlanetNameHolder::FUN_00bb9de0()
{ return reinterpret_cast<MissionWideString*>(reinterpret_cast<n00bb9950::cStarRecord*>(this)->EnsureName()); }
__forceinline MissionWideString* Species::FUN_00bb9de0()
{ return reinterpret_cast<MissionWideString*>(reinterpret_cast<n00bb9950::cStarRecord*>(this)->EnsureName()); }
__forceinline MissionWideStringAlloc* SorterObj::FUN_00bb9de0()
{ return reinterpret_cast<MissionWideStringAlloc*>(reinterpret_cast<n00bb9950::cStarRecord*>(this)->EnsureName()); }
__forceinline void SP::cSpeciesExportImpl::v0(int a, void* b)
{ reinterpret_cast<cMissionMultiStep*>(this)->FUN_00c59f90(a, reinterpret_cast<unsigned int>(b)); }
__forceinline void SP::cSpeciesExportImpl::FUN_00c59fd0(uint32_t flags, const void* pPayload)
{ reinterpret_cast<cMissionMultiStep*>(this)->FUN_00c59fd0(flags, pPayload); }
__forceinline void SP::cMissionPlayerUFO::CalcMaxTravelDistance()
{ reinterpret_cast<SP::cSPSimulatorPlayerUFO_s00ff_c230*>(this)->CalcMaxTravelDistance(); }

namespace SP {
namespace {
__forceinline void* cStarSysH474b0::GetSolarSystem()
{ return reinterpret_cast<void*>(reinterpret_cast<S_00c8b770*>(this)->Get()); }
__forceinline void* cExpH474b0::FUN_00c59fb0(int i)
{ return reinterpret_cast<void*>(reinterpret_cast<cMissionMultiStep*>(this)->FUN_00c59fb0(i)); }
__forceinline void* __cdecl GetPlayerHomePlanet474b0()
{ return ::GetPlayerHomePlanet(); }
__forceinline void* __cdecl GetActivePlanet474b0()
{ return SP::GetActivePlanet(); }
__forceinline void* __cdecl FUN_01021230_474b0()
{ return reinterpret_cast<void*>(SP::GetActiveStarID()); }
}
}

extern "C" float g_146d130 = 1.0f;             // 0x0146d130
extern "C" float g_146d134 = 3.402823466e+38f; // 0x0146d134, FLT_MAX
extern const float g_Inv255 = 1.0f / 255.0f;   // 0x013eecd4
