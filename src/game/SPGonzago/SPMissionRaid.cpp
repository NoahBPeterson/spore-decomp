// src/game/SPGonzago/SPMissionRaid.cpp -- migrated from slice(s) s01347830, s00c5d640, s00c5c860, s00c5b9c0, s00c5a580 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionRaid.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f5c04[];
extern "C" char g_146f688[];

#include "EA/Allocator/GlobalOperators.h"
#include <float.h>
#include <math.h>
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "SP/GameMode.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cSPMission.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cPlanet.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cSPUIEventLog.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/Accessor.h"
#include "SP/cCombatant.h"
#include "SP/cRelationshipManager.h"
#include "SP/cPropertyList.h"
#include "EA/IO/StreamAdapter.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "EA/Variant.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "cSPVector3.h"
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "eastl/string.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { class cGameData; class cStarManager { public: cGameData* GetBannerByID(unsigned int); }; }
namespace EA { class PropertyValue { public: bool* GetBool(); }; }
extern float const kMinusOne;
extern wchar_t gEmptyString16[];
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager * NounManager(); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
int GetSetting1();
using SP::cVarListSerializer;
namespace Simulator { struct AttrSlot; }
struct P;
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/_at_00c709d0_b.cpp
    int SpiceToPickup(int);  // 0x00c70fd0
    int GetTechLevel();     // 0x00c70e00
};
struct W00e1c7f0 {  // defined in SPGonzago/SmallFunctions.cpp
    __declspec(noalias) void FUN_00e1c7f0(P const&);  // 0x00e1c7f0
};
struct cStarRecordRef;
struct cEmpire;
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
namespace SP {
struct cSimulatorUniverse_s0101_46c0 {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    void StartGrobShock(cStarRecordRef*, ::cEmpire*);  // 0x010151a0
};
}
extern "C" bool __cdecl c8b920(void* view, int id) throw(...);  // 0x00c8b920
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cPropertyList {  // defined in SPGonzago/_at_00b80000.cpp
    void EraseRule(int);  // 0x00b8e7d0
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct VObj3;
struct VSink;
bool FUN_00c3b970(VSink*, VObj3**);  // 0x00c3b970
struct VObj;
extern "C" void* FUN_00c5b430(VObj*) throw(...);  // 0x00c5b430
struct Owner;
struct Src;
void FUN_00ad48b0(Owner*, Src*);  // 0x00ad48b0
struct Component;
struct RefObj3;
struct cGameDataStub_s0096_7e70 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetGameDataOwner();  // 0x00967e70
};
struct RWSystem_s0098_79d0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void AddPlugin(int);  // 0x009879d0
};
struct cBuilding_s00b7_e0a0 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetValue();  // 0x00b7e0a0
};
struct cUFO_s00c3_76d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c376d0(RefObj3*);  // 0x00c376d0
};
struct ObjC37710_s00c3_7710 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Func_c37710();  // 0x00c37710
};
struct Behaviour_s00c3_8b00 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetTargetComponent();  // 0x00c38b00
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct ISerializer;
bool __cdecl WriteUint32Value(ISerializer* s, const unsigned int* v);   // 0x00572840
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00693090
struct IRefLite;
void NoOp();                                                             // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }                                      // 0x00b1fbf0
struct ISerializer;
extern "C" void WriteMissionElementList(ISerializer* pSerializer, struct MissionElement** ppElements) throw(...);  // 0x00c5b3d0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32x3(Simulator::ISerializerReadStream*, void*); }  // 0x00b6e3a0
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
namespace eastl { class allocator; }
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
struct SimCivObject_c7;
int SimCivObject_CountBuildings(SimCivObject_c7*);  // 0x00c702f0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
struct cSPPlayerInventory;
namespace SP { class cSPPaletteItem; }
namespace SP { class cTerrainSphere; }
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float GetBackgroundBomberDPS(int);  // 0x01029d50
    float GetBackgroundFighterDPS(int);  // 0x01029cc0
    float GetBackgroundTurretDPS(int);  // 0x01029de0
    float GetTurretHealth(int);  // 0x0102a780
    float GetUFOHealth(int, int);  // 0x0102a630
    struct Position {
        float x, y, z;
        Position(const Position& o) : x(o.x), y(o.y), z(o.z) {}
    };
    int GetWeaponLevel(Position);  // 0x0102a360
};
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
extern "C" char kEastlAllocFile[];  // 0x013ebb38
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int bytes);
// EASTL's allocation function and vector members for plain 4-byte elements.  Their bodies are visible to the callers in
// this file, as in retail: a local whose address only they get stays in registers across the other calls.
void* __cdecl operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
void* __cdecl operator new[](unsigned int size, unsigned int alignment, unsigned int offset, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473c0
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int bytes);
// @ 0x0042dee0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return ::operator new[](size, "Editor", 0, 0, (const char*)kEastlAllocFile, 0xd1);
    return ::operator new[](size, alignment, offset, "Editor", 0, 0, (const char*)kEastlAllocFile, 0xe5);
}
template <class T>
__forceinline void InsertVectorValue(T*& begin, T*& end, T*& capacity, void* allocator, T* position, const T& value)
{
    if (end != capacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < end)
            ++pValue;
        if (end)
            *end = *(end - 1);
        memmove(position + 1, position, (char*)(end - 1) - (char*)position);
        *position = *pValue;
        ++end;
    } else {
        const unsigned oldSize = (unsigned)(end - begin);
        const unsigned newSize = oldSize ? 2 * oldSize : 1;
        T* const newData = (T*)EASTL_Allocate(allocator, newSize * sizeof(T), 4, 0);
        memcpy(newData, begin, (char*)position - (char*)begin);
        T* newEnd = newData + (position - begin);
        if (newEnd)
            *newEnd = value;
        ++newEnd;
        memcpy(newEnd, position, (char*)end - (char*)position);
        newEnd += end - position;
        if (begin && ((const int*)begin)[-1])
            ::operator delete[](begin);
        begin = newData;
        end = newEnd;
        capacity = newData + newSize;
    }
}
struct SpUIntVector {
    unsigned* mBegin;       // +0x00
    unsigned* mEnd;         // +0x04
    unsigned* mCapacity;    // +0x08
    void*     mAllocator;   // +0x0c

    // @ 0x004558a0  (a visible copy, not verified against retail; its row is with another file)
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value)  // 0x004558a0
    {
        InsertVectorValue(mBegin, mEnd, mCapacity, &mAllocator, position, value);
    }
};
void operator delete[](void*);  // 0x00f47380
struct Stimulus;
struct StimulusTarget;
namespace SP {
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/SPPlanetSim.cpp
    int GetNumTurrets() const;  // 0x00ff0760
    void RemoveTurret();  // 0x00ff07e0
    int GetNumBuildings() const;  // 0x00ff0870
}; }
namespace n00bb9950 { class cStarRecord { public: void SetFlags(unsigned int, bool); }; }  // 0x00bb9b00
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void OnAccept();  // 0x00c47a10
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8e040(unsigned int);  // 0x00b8e040
    int getItems(int);  // 0x00b8dec0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3dae0(float*);  // 0x00c3dae0
};
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void OnFail();  // 0x00c469f0
    void PostLoad();  // 0x00c466d0
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
namespace SP { class cPropertyList; }
namespace SP { bool GetFloatProperty(SP::cPropertyList const*, unsigned int, float&); }  // 0x0040cf10
class cGalaxyPlanet;
bool FUN_00fe3b10(cGalaxyPlanet*);  // 0x00fe3b10
class Sim;
struct Obj;
extern "C" void FUN_00be9b20(Obj*, Sim*, Obj*, int, float, int, int) throw(...);  // 0x00be9b20
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
extern "C" bool __fastcall FUN_00c31bc0(void* self, void* dummy, void* target) throw(...);  // 0x00c31bc0
struct MissionElement;
__declspec(noinline) MissionElement* CopyMissionElementsForward(MissionElement*, MissionElement*, MissionElement*);  // 0x00c5b450
__declspec(noinline) MissionElement* CopyMissionElementsBackward(MissionElement*, MissionElement*, MissionElement*); // 0x00c5b4b0
struct Vec3;
extern "C" void* SP_CreateUFO(int, int*, Vec3*) throw(...);  // 0x0102acb0
void* GetPlayerHomePlanet();  // 0x01021370
extern "C" int FUN_0102b010(void*, unsigned int, unsigned int) throw(...);  // 0x0102b010
using SP::cSpatialObject;

// ---- items of slice s00c5a580 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef int intptr_t;
#define nullptr 0
float sqrtf(float fValue);
#define __builtin_sqrtf sqrtf
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class IOStream {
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
    virtual IOStream* GetStream();          // 0x20
    virtual void GetStream2();              // 0x24
    virtual void ReadBlock(void* pDest, int nCount);
};
struct ISerializer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool Serialize(void* pData);
    virtual int GetFields(int nFlags);
    virtual IOStream* GetStream();          // 0x20
    virtual uint32_t GetType();             // 0x3c
};
void WriteUint32(IOStream* pStream, void* pSource, int nCount, int bFlag);
class cGameData : public cSpatialObject {
public:
    uint8_t mPad34[0x100];                  // 0x34 .. 0x134
};
class cCivData : public IRefCounted {
public:
    Vec3* GetCities();
    uint8_t mPad14[0x28];
};
struct PropertyValue {
    uint8_t mPad00[0x12];
    uint16_t mType;                         // 0x12 (1 = bool)
};
class cRaidPropertyList {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t nKey, PropertyValue** ppProperty);   // 0x24
};
class cSPMission : public cGameData {
public:
    bool Init();
    void Accept();
    SP::cEmpire* GetOwnerEmpire();

    uint8_t mPad134[0x4c];                  // 0x134 .. 0x180
    void* mpDefinition;                     // 0x180
    uint8_t mPad184[0x70];                  // 0x184 .. 0x1f4
    uint32_t mTargetPlanetId;               // 0x1f4
    uint8_t mPad1f8[0x8];                   // 0x1f8 .. 0x200
};
class cPlanetMission : public cSPMission {
public:
    Vec3 mPlanetPosition;                   // 0x200
    uint8_t mPad20c[0x24];                  // 0x20c
    int mTargetId;                          // 0x230

    bool Read(void* pData);                 // 0x00c5b210
    void UpdateFromPlanet();                // 0x00c5b280
    void SetPlanetPosition(int a, int b, int c);   // 0x00c5b3a0
};
class cSPRaidEvent : public cSPMission {
public:
    uint8_t mPad1f0[0x30];                  // 0x1f0 .. 0x220
    uint32_t mEventId;                      // 0x220
    uint8_t mPad224[0xc];                   // 0x224 .. 0x230
    int mTargetId;                          // 0x230
    int GenerateBomberCount();              // 0x00c5b530
    bool Init();                            // 0x00c5b600
    void Shutdown();                        // 0x00c5b660
    void ShutdownMissionStepState();        // thiscall on the mission
};
class cSPRaidPlunderEvent : public cSPRaidEvent {
public:
    int GeneratePirateCount();              // 0x00c5b510
    void BackgroundUpdate(int a);           // 0x00c5b550
};
class cUFOKinestheticsTuning {
public:
    double GetGalaxyWarpMultiplier(uint a, uint b);
    uint8_t mPad00[0x11c];
    float mWarpSpeed;                       // 0x11c
};
class cTerrainEditor {
public:
};
// The real getter lives in SP; retail's callers here use a local editor view of it.
static cTerrainEditor* NounManager() { return (cTerrainEditor*)SP::NounManager(); }
class ITerrainSphere {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();                    // vtable slot 0x40
    Vec3* FUN_00c75770();
};
class ISpaceTuningVt {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual bool Serialize(void* pData);    // vtable slot 0x18
};
struct cUIEvent { uint32_t m00; uint16_t m04; uint16_t m06; };
class ISpaceUIManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void PostUpdate(void* pData, cUIEvent* pEvent);   // vtable slot 0x4c
};
class cMessageServer {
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
    virtual void v2c(int* pTarget, const void* pMessage, int nFlags);
};
struct MissionElement {
    virtual void v00();                     // vptr at 0x00 (an implicit copy does not copy it)
    uint32_t mField04;                      // 0x04
    uint32_t mField08;                      // 0x08
    uint32_t mField0c;                      // 0x0c
    uint32_t mField10;                      // 0x10
    float mField14;                         // 0x14
    float mField18;                         // 0x18
    uint32_t mField1c;                      // 0x1c
};
cUFOKinestheticsTuning* GetKinestheticsTuning();
cUFOKinestheticsTuning* GetKinestheticsTuning(int a, int b);
void* FUN_01021260();
extern "C" void RemoveArtifact_00c71160(int pOwner, void* pArtifact, uint16_t nCount) throw(...);
void* GetPropertyAsFloat();
extern "C" void __cdecl ReleaseCreaturePosse(void* p) throw(...);         // 0x0102c0c0
void ShutdownMissionStepState();
void FUN_00c485e0();                                 // 0x00c485e0
void UpdateStepUI(cSPMission* pMission);
cCivData* GetPlanetEmpire(uint32_t planetId);
struct cPlaceListRaid {
};
struct cPlanetRaid {
    uint8_t mPad000[0x13c];
    cPlaceListRaid* p13c;               // 0x13c
};
double RoundValue(double fValue);
// ---- items of slice s00c5a580 end

// ---- items of slice s00c5b9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { extern cSPVector3 gDefaultVec3; }   // 0x01691fc8
typedef unsigned int       u32;
typedef unsigned short     u16;
typedef unsigned char      u8;
typedef          int       s32;
struct Vec3_s00c5_b9c0 {
  float x, y, z;
  Vec3_s00c5_b9c0& operator=(const Vec3_s00c5_b9c0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct MissionElem {
  u32   vtbl;      // 0x00
  s32   id;        // 0x04
  Vec3_s00c5_b9c0  pos;       // 0x08
  float f14;       // 0x14
  float f18;       // 0x18
  s32   i1c;       // 0x1c
};
struct MissionElem;
struct ElemVec {
  MissionElem* begin;   // 0x00
  MissionElem* end;     // 0x04
  MissionElem* cap;     // 0x08

  __declspec(noinline) void Insert(MissionElem* pos, MissionElem* val);   // 0x00c5bf80
  __declspec(noinline) void PushDefault();                                // 0x00c5c240
};
MissionElem* __cdecl FUN_00c5bbc0(MissionElem* first, MissionElem* last, MissionElem* dst);
struct IRef {
  virtual void v0();
  virtual void Release();          // vtable slot 4
};
struct MissionObjVt {              // property bag stored at cSPMission+0x180
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
  virtual void v08();
  virtual u8   GetProperty(u32 id, void** out);    // vtable slot 0x24
};
extern "C" int __fastcall cEmpireFUN_00c30c60(void*) throw(...);     // 0x00c30c60
extern "C" void* __fastcall cEmpireFUN_00c30c80(void*) throw(...);   // 0x00c30c80
struct cEntity {
  u32 pad000[0x21];
  u32 empireID;                    // 0x084
};
struct cPlaceList {
  u32 pad000[0x4d];                // 0x000
  u32 pl134Begin;                  // 0x134
  u32 pl134End;                    // 0x138
  u32 pl134Cap;                    // 0x13c
  Vec3_s00c5_b9c0*       GetCitiesPos();      // 0x005c65e0 (no arg form)
};
struct cPlanet {
  u32 pad000[0x4f];                // 0x000
  cPlaceList* p13c;                // 0x13c
};
struct cCivObject {                // cEmpire / cCivData shared surface
  u32  pad000[0x1b];
  u32  f06c;                       // 0x06c
  u32  f070;                       // 0x070
  u32  pad074[4];
  int  f084;                       // 0x084
  Vec3_s00c5_b9c0*  GetCitiesPos();           // 0x005c65e0 (no arg form)
  Vec3_s00c5_b9c0*  GetUFOKey();              // 0x00c326b0
};
struct cGameData2 {
};
struct cSpaceGame {
  cGameData2* SetGameDataOwner2(); // 0x00fe53b0
};
extern "C" u8 __fastcall FUN_00d01fb0(void* self, void* dummy, void* a, void* b) throw(...);  // 0x00d01fb0
struct cRelationshipManager;
struct cEmpire;
u8 __fastcall FUN_00d01ff0(cRelationshipManager* self, void* dummy, cEmpire* a, cEmpire* b);   // 0x00d01ff0
struct cStarMgr {
  void*       FUN_00bb0e90(void* cities, void* q);   // 0x00bb0e90 (ret 8)
};
// The real getter lives in SP; retail's callers here use a local star-manager view of it.
__forceinline static cStarMgr* __cdecl StarManager() { return (cStarMgr*)SP::StarManager(); }
struct cCommMgr {
  void* FUN_00aeb3e0(u32 a, void* b, void* c, void* d, u32 key, s32 mode, void* self, s32 flag);   // 0x00aeb3e0 (ret 0x20)
};
struct cSpaceCombatTuning {
  float GetBackgroundUberTurretDPS();                // 0x01029e70
};
struct cMissionVt {                                  // primary vtable of cSPMission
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
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
  virtual void v40();
  virtual void* GetCommContext();                    // 0xa4 (takes no stack arguments)
};
extern "C" void  __cdecl ReleaseCreaturePosse(void* p) throw(...);         // 0x0102c0c0
extern "C" cSpaceGame* __cdecl SpaceGameGet() throw(...);                  // 0x01002bd0
extern "C" cSpaceCombatTuning* __cdecl GetSpaceCombatTuning() throw(...);  // 0x01029940
Vec3_s00c5_b9c0* __cdecl FUN_00c75770();                        // 0x00c75770
extern "C" s32   __cdecl FUN_00c70420(void* p) throw(...);                 // 0x00c70420
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
// retail inlined the CRT __ftol2_sse helper (`fstp dword; cvtss2si` = round-to-nearest);
// a plain (s32) cast truncates with cvttss2si, which the equivalence gate also fails.
// RoundToInt_c5c310: the vetted SseRoundToInt in sse_helpers.h

struct SPVecU32 {
  u32* begin; u32* end; u32* cap;
};
struct cSPMission_s00c5_b9c0 {
  u32   vtbl000;                   // 0x000
  u32   vtbl004;                   // 0x004
  u32   pad008[11];                // 0x008
  u32   vtbl034;                   // 0x034
  u32   pad038[16];                // 0x038
  u32   mMissionType;              // 0x078
  u32   pad07c[6];                 // 0x07c
  u32   targetEmpireID;            // 0x094
  u32   pad098[39];                // 0x098
  SPVecU32 ev134;                  // 0x134
  u32   pad140[16];                // 0x140
  SP::cPropertyList* mMissionPropList; // 0x180; retail property-list field
  u32   pad184[24];                // 0x184
  void* p1e4;                      // 0x1e4
  u32   pad1e8[2];                 // 0x1e8

  SP::cPropertyList* GetMissionProperties() const { return mMissionPropList; }

  u8    GetTagString(u32 tag, void* out);       // 0x00c491c0
  void  HandlerComplete();                      // 0x00c46b80
};
struct cRaidEvent : cSPMission_s00c5_b9c0 {
  SP::cSPMission* AsMission() const { return (SP::cSPMission*)this; }
  SP::cStarRecord* GetTargetStarRecord();           // 0x00c5b340
  void SetTargetEmpire(SP::cEmpire* empire);        // 0x00c5b370
  float GetTravelProgress();                        // 0x00c5b860
  bool CheckDistanceCondition();                    // 0x00c5b6c0
  float GetArrivalSeconds() const;
  float GetPlunderSeconds() const;
  bool IsRivalRaid() const;
  bool IsActivePlanetTarget() const;
  void ReportRaidOver();
  void StartGrobShock();
  int Update(int dtMS);                             // 0x00c5e260
  void* p1f0;
  u32   f1f4, f1f8, f1fc, f200, f204, f208;
  float f20c, f210;
  u8    b214, b215;
  u16   pad216;
  u32   f218;
  bool  b21c; u8 b21d, b21e; u8 pad21f;
  u32   f220;
  Vec3_s00c5_b9c0  v224;
  u32   f230;
  bool  b234; u8 pad235[3];
  u32   f238, f23c, f240;
};
struct cStarRef {
  u32   flags;      // 0x00
  s32   mode;       // 0x04
  u32   f08;        // 0x08
  float f0c;        // 0x0c
  float f10;        // 0x10
  u32   f14;        // 0x14
  float f18;        // 0x18
};
struct WStr {
  u16* begin; u16* end; u16* cap;
};
// ---- items of slice s00c5b9c0 end

// ---- items of slice s00c5c860 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
}
namespace SP {
class cSPSpaceCombatTuning { public:
    float GetBackgroundUberTurretDPS();                   // 0x1029e70
    float GetCityCaptureFactor();                         // 0x1029be0 (takes no stack arguments)
};
}
struct cEmpire;
extern "C" float __fastcall cEmpireGetBackgroundFighterDPS(cEmpire* self) throw(...);   // 0x00c31890
float __fastcall cEmpireGetBackgroundBomberDPS(cEmpire* self);                          // 0x00c318c0
float __fastcall cEmpireGetBackgroundTurretDPS(cEmpire* self);                          // 0x00c318f0
namespace SP {
class cEmpire_s00c5_c860 { public:
    float GetUFOHealth(int type);                         // 0xc31920
    float GetTurretHealth();                              // 0xc31960
};
}
namespace SP {
class cCivData_s00c5_c860 { public:
    const cSPVector3& GetCities();                              // 0x5c65e0
};
}
namespace SP {
// The part of a vector that DoBuildingDamage uses; 0x004558a0 is the vectors' shared insertion of a 4-byte value.
template <class T> struct RaidVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p)
                *p = value;
        }
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
class cCity_s00c5_c860 { public:
    uint8_t  pad00[0x24];
    int      mnCount;               // +0x24
    uint8_t  pad28[0xbc - 0x28];
    uint32_t mTurretKeyA;           // +0xbc
    uint32_t mTurretKeyB;           // +0xc0
    int      GetCount();                                  // 0xff35d0
};
}
namespace SP {
struct cCityGroup {
    uint8_t  pad00[0x3c];
    RaidVector<cCity_s00c5_c860*> mCities;     // +0x3c
    int      GetOwnerID();                                // 0xff0420
};
}
namespace SP {
struct BuildingRec {
    uint32_t id;                    // +0x00
    uint8_t  pad04[0x10];
    float    health;                // +0x14
    uint8_t  pad18[0x10];
    uint32_t flags;                 // +0x28
};
}
namespace SP {
struct ForceElem {
    uint32_t pad00;
    int      type;                  // +4
    uint8_t  pad08[0x18];
};
}
namespace SP {
class cPlanetRecord_s00c5_c860 { public:
    uint8_t  pad00[0x134];
    RaidVector<BuildingRec> mBuildings;        // +0x134
    uint8_t  pad140[0x148 - 0x140];
    RaidVector<uint32_t> mDestroyedKeys;       // +0x148
    uint8_t  pad154[0x15c - 0x154];
    RaidVector<cCityGroup*> mGroups;           // +0x15c
    void AddDestroyedKey(uint32_t key) { mDestroyedKeys.push_back(key); }
};
}
namespace SP {
struct cForceList {
    ForceElem* mpBegin;             // +0
    ForceElem* mpEnd;               // +4
    ForceElem* erase(ForceElem* pos)
    {
        if (pos + 1 < mpEnd)
            CopyMissionElementsForward((MissionElement*)(pos + 1), (MissionElement*)mpEnd, (MissionElement*)pos);
        --mpEnd;
        return pos;
    }
};
}
namespace SP {
struct cBattle {
    uint8_t    pad00[0x13c];
    cPlanetRecord_s00c5_c860* mpPlanet;        // +0x13c
    void FUN_00c711e0(cCity_s00c5_c860* city);                       // 0xc711e0
};
}
namespace SP {
uint32_t kPlaceUberTurretID = 0;                       // 0x16922ac
}
namespace SP {
extern "C" void*   FUN_0107bcb0() throw(...);                                   // 0x107bcb0 (global getter)
}
namespace SP {
extern "C" bool    FUN_01029a10(int politicalID, cPlanetRecord_s00c5_c860* p) throw(...);  // cdecl
}
namespace SP {
float   FUN_00bd7fb0();                                 // cdecl, no arguments
}
// ---- items of slice s00c5c860 end

// ---- items of slice s00c5d640 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct WStr_s00c5_d640 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;
    WStr_s00c5_d640() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~WStr_s00c5_d640()
    {
        if ((((int)((char*)mpCapacity - (char*)mpBegin)) & ~1) > 2 && mpBegin != 0)
            ::operator delete(mpBegin);
    }
};
}
namespace SP {
extern cSPVector3  gDefaultVec3;        // 0x01691fc8
}
namespace SP {
float gFloat_01473c70 = 10.0f;     // 0x01473c70  (10.0f)
}
namespace SP {
float gFloat_013ec5b4 = 1000.0f;     // 0x013ec5b4  (1000.0f)
}
namespace SP {
float gFloat_013f9428 = 0.001f;     // 0x013f9428  (0.001f)
}
namespace SP {
extern int   gGameDataTag;        // 0x018ebadc
}
namespace SP {
}
namespace SP {
void* __cdecl GetActivePlanet();      // 0x01021260
}
namespace SP {
void* __cdecl GetUFOSimulator();      // 0x00ffbe50
}
namespace SP {
extern "C" void* __cdecl FUN_00ae3370(void* p) throw(...);  // 0x00ae3370
}
namespace SP {
struct ElemVec_s00c5_c860__g7;
void  __cdecl FUN_00c5d140(void* m, ElemVec_s00c5_c860__g7* vec, int a, void* b, cSPVector3 v, bool c, bool d);  // 0x00c5d140
}
namespace SP {
}
namespace SP {
struct Planet   { };                       // 0x00c70fd0  ret 4
}
namespace SP {
struct CommMgr {
    void* FUN_00aeb3e0(uint32_t empireID, void* banners, void* comm, void* context,
                       uint32_t key, int mode, void* mission, bool isPlayer);   // 0x00aeb3e0 ret 0x20
};
}
namespace SP {
extern "C" void* __cdecl Fn_00d3d420() throw(...);         // 0x00d3d420
}
namespace SP {
extern "C" void* __cdecl FUN_00b1e500() throw(...);         // 0x00b1e500
}
namespace SP {
} struct SpaceGame {
    char  testB();   // 0x00c372b0
}; namespace SP { using ::SpaceGame;
}
namespace SP {
struct GameDataVec { int pad0; void** begin; void** end; };
}
namespace SP {
struct cGameNounManager_s00c5_d640 {
    GameDataVec* GetGameDataVector(void* a, void* b, void* c, void* d, int* e);  // 0x00b21340 ret 0x14
};
}
namespace SP {
struct Rec {                 // 0x20-byte combat record appended to the output vector
    uint32_t f00;
    uint32_t f04;
    float    f08, f0c, f10;
    float    f14;
    float    f18;
    int      f1c;
};
}
namespace SP {
struct RecVec {              // {begin,end,cap}
    Rec* begin;
    Rec* end;
    Rec* cap;
};
}
namespace SP {
struct ObjVec {              // {begin,end,cap} of ref-counted object pointers
    void** begin;
    void** end;
    void** cap;
};
}
namespace SP {
struct Mission {
    int   Update(int dt);                    // 0x00c478b0 ret 4
};
}
namespace SP {
struct StarRec  { };                         // 0x00ce6950  [ecx+0x184], 0 args
}
namespace SP {
struct Tuning   { float FUN_0102a590(); };                           // 0x0102a590
}
namespace SP {
struct AutoRef  { void operator=(void* p); };                        // 0x00b5f950
}
namespace SP {
typedef void* (__thiscall *ThunkV0)(void*);
}
namespace SP {
typedef char  (__thiscall *ThunkV0c)(void*);
}
namespace SP {
typedef float (__thiscall *ThunkV0f)(void*);
}
namespace SP {
static inline void* vcall0(void* o, int slot) { return ((ThunkV0)(*(void***)o)[slot])(o); }
}
namespace SP {
static inline char   vcallc(void* o, int slot) { return ((ThunkV0c)(*(void***)o)[slot])(o); }
}
namespace SP {
struct RaidHandler {
    bool HandleMessage_F50(uint32_t msg, void* m);   // 0x00c5df50
    bool HandleMessage_020(uint32_t msg, void* m);   // 0x00c5e020
    __declspec(noinline) char BaseHandleMessage(uint32_t msg, void* m);   // 0x00c4a6b0 (cSPMission::HandleMessage)

    template<class T> T& F(int off) { return *(T*)((char*)this + off); }
    Mission* Mis() { return (Mission*)((char*)this - 0x34); }
};
}
namespace SP {
struct RaidPlunderEvent {
    template<class T> T& F(int off) { return *(T*)((char*)this + off); }
    IPropertyMap* GetPropertyList() { return F<IPropertyMap*>(0x180); }
    float GetPlunderDuration();
    int   Update(int dt);               // 0x00c5dae0
};
}
// ---- items of slice s00c5d640 end

// ---- items of slice s00c5c860_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Ufo;
extern "C" void __fastcall FUN_00c37130(Ufo* self, void* dummy, unsigned char v) throw(...);   // 0x00c37130
extern void* g_MissionElemVtable[4];   // 0x0146f688  {0xc5ae30, 0xc5aea0, 0xc5bcf0, 0xc5df50}
float sinf(float fValue);
float cosf(float fValue);
struct Vec3_s00c5_c860__g7 {
    float x, y, z;
    Vec3_s00c5_c860__g7& operator=(const Vec3_s00c5_c860__g7& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct MissionElem_s00c5_c860__g7 {
    void** vtbl;    // 0x00
    int    id;      // 0x04
    Vec3_s00c5_c860__g7   pos;     // 0x08
    float  f14;     // 0x14
    float  f18;     // 0x18
    int    i1c;     // 0x1c
};
struct ElemVec_s00c5_c860__g7 {
    MissionElem_s00c5_c860__g7* begin;   // 0x00
    MissionElem_s00c5_c860__g7* end;     // 0x04
    MissionElem_s00c5_c860__g7* cap;     // 0x08
    void Insert(MissionElem_s00c5_c860__g7* pos, MissionElem_s00c5_c860__g7* val);   // 0x00c5bf80
};
MissionElem_s00c5_c860__g7* __cdecl CopyMissionElementsForward_s00c5_c860__g7(MissionElem_s00c5_c860__g7* first, MissionElem_s00c5_c860__g7* last,
                                                MissionElem_s00c5_c860__g7* dst);      // 0x00c5b450
namespace SP {
struct Vec3_s00c5_c860__g7 {
    float x, y, z;
    Vec3_s00c5_c860__g7& operator=(const Vec3_s00c5_c860__g7& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
}
namespace SP {
struct Quat { float x, y, z, w; };
}
namespace SP {
struct AutoRefCount_s00c5_c860__g7 {
    class cUFO* mpObject;                      // 0x00
    __forceinline AutoRefCount_s00c5_c860__g7(cUFO* ufo);
    __forceinline AutoRefCount_s00c5_c860__g7(const AutoRefCount_s00c5_c860__g7& other);
    __forceinline ~AutoRefCount_s00c5_c860__g7();
};
}
namespace SP {
struct ObjPtrVec {
    AutoRefCount_s00c5_c860__g7* begin;                       // 0x00
    AutoRefCount_s00c5_c860__g7* end;                         // 0x04
    AutoRefCount_s00c5_c860__g7* cap;                         // 0x08
    int mAllocator[2];                                        // 0x0c
    __forceinline ObjPtrVec() : begin(0), end(0), cap(0) {}
    __forceinline ~ObjPtrVec()
    {
        for (AutoRefCount_s00c5_c860__g7* it = begin; it < end; ++it)
            it->~AutoRefCount_s00c5_c860__g7();
        if (begin && ((int*)begin)[-1])
            ::operator delete[](begin);
    }
    __forceinline void push_back(const AutoRefCount_s00c5_c860__g7& value)
    {
        if (end < cap)
            ::new ((void*)end++) AutoRefCount_s00c5_c860__g7(value);
        else
            DoInsertPtr(end, value);
    }
    __declspec(noalias) void DoInsertPtr(AutoRefCount_s00c5_c860__g7* pos, const AutoRefCount_s00c5_c860__g7& v);   // 0x00aea5d0
};
}
namespace SP {
struct MissionElem_s00c5_c860__g7 {
    void** vtbl;                               // 0x00
    int    mId;                                // 0x04
    Vec3_s00c5_c860__g7   mPos;                               // 0x08
    float  mF14;                               // 0x14
    float  mF18;                               // 0x18
    int    mTargetIndex;                       // 0x1c
};
}
namespace SP {
struct ElemVec_s00c5_c860__g7 {                               // {begin,end}; read-only list here
    MissionElem_s00c5_c860__g7* begin;                        // 0x00
    MissionElem_s00c5_c860__g7* end;                          // 0x04
    int size() const { return (int)(end - begin); }
};
}
namespace SP {
struct cScaleTarget {
    float mValue;
};
struct cStimuliList {
};
class cUFO {
public:
    uint8_t  mPad000[0x508];
    /* 0x508 */ cScaleTarget mScaleTarget;          // 0x508
    uint8_t  mPad50c[0x188];
    /* 0x694 */ Vec3_s00c5_c860__g7     mOffset;               // 0x694  its place beside the carrier it guards
    uint8_t  mPad6a0[0x10];
    /* 0x6b0 */ int      mSpawnIndex;           // 0x6b0
    uint8_t  mPad6b4[0x14];
    /* 0x6c8 */ uint8_t* mEventOwnerBase;       // 0x6c8  (owner of the +8 stimuli list)
    cStimuliList* GetStimuli() { return (cStimuliList*)(mEventOwnerBase + 8); }
    uint8_t  mPad6cc[0x4c];
    /* 0x718 */ Vec3_s00c5_c860__g7     mPosition;             // 0x718
    /* 0x724 */ Vec3_s00c5_c860__g7     mLocalExtentsMax;      // 0x724
    /* 0x730 */ Quat     mSurfaceOrientation;   // 0x730

    void AddRef()  { (*(void(__thiscall**)(void*))(*(void***)this))    (this); }   // vtable +0x00
    void Release() { (*(void(__thiscall**)(void*))(*(void***)this + 1))(this); }   // vtable +0x04
    const Vec3_s00c5_c860__g7& GetPosition() const { return mPosition; }
    __forceinline void PlaceAt(const Vec3_s00c5_c860__g7& position);
    __forceinline void FlyAt(const Vec3_s00c5_c860__g7& velocity, const Quat& orientation) { FUN_00c3aa40(&velocity, &orientation); }
    void ClearAttackBehaviorTarget(void* pTarget);   // 0x00c3b630
    void FUN_00c3aa40(const Vec3_s00c5_c860__g7* pVel, const Quat* pOrient);   // 0x00c3aa40
};
}
namespace rw { namespace math { namespace fpu { template <class T, int N> class QuaternionTemplate; } } }
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* pos);  // 0x00b7f190
};
struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(const cVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
namespace SP {
extern const float gAngleScale;        // 0x01692594
extern const Vec3_s00c5_c860__g7 gEscortAxis;     // 0x01692598
extern const Vec3_s00c5_c860__g7 gEscortOffset;   // 0x016925a4
}
namespace SP {
extern const float gFifteen;           // 0x014007f4 (15.0f)
}
namespace SP {
extern const float gNegOne;            // 0x013eb1bc (-1.0f)
}
namespace SP {
extern const float gTwoTenths;         // 0x013ec480 (0.2f)
}
namespace SP {
extern const float gHalf;              // 0x01471064 (0.5f)
}
namespace SP {
extern const float gFloatMax;          // 0x0146f65c (FLT_MAX)
}
namespace SP {
__forceinline AutoRefCount_s00c5_c860__g7::AutoRefCount_s00c5_c860__g7(cUFO* ufo) : mpObject(ufo) { if (ufo) ufo->AddRef(); }
__forceinline AutoRefCount_s00c5_c860__g7::AutoRefCount_s00c5_c860__g7(const AutoRefCount_s00c5_c860__g7& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
__forceinline AutoRefCount_s00c5_c860__g7::~AutoRefCount_s00c5_c860__g7() { if (mpObject) mpObject->Release(); }
static __forceinline const Quat& BuildOrientation(Quat* out, const Vec3_s00c5_c860__g7& position)
{
    return *(const Quat*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)&position);
}
__forceinline void cUFO::PlaceAt(const Vec3_s00c5_c860__g7& position)
{
    ((UFO*)this)->func3dae0((float*)&position);
    Quat orientation;
    mSurfaceOrientation = BuildOrientation(&orientation, position);
}

// Vectors as this file's functions pass them on.
struct UfoVector : Vec3_s00c5_c860__g7 {
    __forceinline UfoVector() {}
    __forceinline UfoVector(float px, float py, float pz) { x = px; y = py; z = pz; }
};
__forceinline UfoVector Scaled(const Vec3_s00c5_c860__g7& v, float scale) { return UfoVector(scale * v.x, scale * v.y, scale * v.z); }
__forceinline UfoVector operator*(const Vec3_s00c5_c860__g7& v, float scale) { return UfoVector(v.x * scale, v.y * scale, v.z * scale); }
__forceinline UfoVector operator*(const cVec3& v, float scale) { return UfoVector(v.x * scale, v.y * scale, v.z * scale); }
__forceinline UfoVector Normalized(const UfoVector& v) { return v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
__forceinline bool operator!=(const Vec3_s00c5_c860__g7& a, const Vec3_s00c5_c860__g7& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct UfoTurn : Quat {
    __forceinline UfoTurn(const Vec3_s00c5_c860__g7& axis, float angle)
    {
        const float half = angle * 0.5f;
        const UfoVector v = Scaled(axis, sinf(half));
        x = v.x;
        y = v.y;
        z = v.z;
        w = cosf(half);
    }
};
enum { kEscortUFO = 2, kCarrierUFO = 4 };
}
// ---- items of slice s00c5c860_g7 end

// ---- items of slice s01347830 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0134_7830; 
}
typedef eastl::string8_s0134_7830 string8_s0134_7830;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0134_7830&, void*);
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
struct ResourceKey;
}
namespace Simulator {
bool ReadInt32(ISerializerReadStream* pStream, void* pData);        // 0x00572810
bool ToXmlUint32(void* pData, const char* pName, int depth);        // 0x00675ca0
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData) { return ReadInt32(pStream, pData); }
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData)
{
    return ::WriteUint32Value((::ISerializer*)pStream, (const unsigned int*)pData);
}
template<typename T> void ReadTextInt(const string8_s0134_7830& text, void* pData)
{
    ::ParseULong(*(eastl::basic_string<char, eastl::allocator>*)&text, pData);
}
template<typename T> bool AlwaysValid() { return true; }
template<typename T> bool ToXmlUInt(void* pData, const char* pName, int depth) { return ToXmlUint32(pData, pName, depth); }
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ac88f0(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
bool Valid_00b6f550(unsigned a, ::IRefLite** p);                    // 0x00b6f550
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cUFO_sAttributes[17];   // 0x01576bc8
extern AttrSlot cRaidPlunderEvent_sAttributes[8];   // 0x015769a8
}
namespace Simulator {
#define UINT_ATTR(T) Read4<T>, Write4<uint32_t>, ReadTextInt<T>, (Simulator::WriteTextFunction_t)&FormatInt32, AlwaysValid<T>, ToXmlUInt<T>
}
namespace Simulator {
#define INT_ATTR   ReadInt32, (Simulator::WriteFunction_t)&::WriteUint32Value, ReadText_00692ff0, WriteText_00694ee0, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, ToXml_0057cde0
}
namespace Simulator {
#define FLOAT_ATTR ReadInt32, FUN_00ac88f0, ReadText_006930b0, WriteText_00694fc0, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, ToXml_00acbb80
}
namespace Simulator {
#define BOOL_ATTR  FUN_00ac8750, FUN_00ac8780, (Simulator::ReadTextFunction_t)&::ParseULong, WriteText_00694fa0, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, ToXml_0057ce00
}
namespace Simulator {
#define KEY_ATTR   ReadKey_00ae3430, Simulator::WriteKey, ReadText_00693150, WriteText_00695080, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, ToXml_00ae5720
}
namespace Simulator {
#define PTR_ATTR(T, R, W, V)  R, W, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, V, Simulator::ToXmlObjectPtr
}
namespace Simulator {
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cUFO_sAttributes[IDX] = a; }
}
namespace Simulator {
#define ADD_PLUNDER(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cRaidPlunderEvent_sAttributes[IDX] = a; }
}
namespace Simulator {
struct Vec3Tag;
}
namespace Simulator {
struct UInt_mOriginStarRecordID;
}
namespace Simulator {
struct UInt_mAttackerEmpire;
}
namespace Simulator {
struct UInt_mTimeOfArrivalMS;
}
namespace Simulator {
class cSPGameDataUFO;
}
namespace Simulator {
bool Read_00c5cff0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
}
namespace Simulator {
bool Validate_00c5bb80();
}
namespace Simulator {
bool ToXml_00f29650(void* pData, const char* pName, int depth);
}
// ---- items of slice s01347830 end

// ---- items moved from slice s00bd0510 begin
// Stand-ins for the building turret-weapon configuration code (0x00bd15a0).
struct PropertyList_s00bd_15a0;
namespace port_00bd0ce0 {
struct PropertyInfoF_s00bd0ce0 {
    float    mValue;        // +0x00
    void*    mpObject;      // +0x04
    uint32_t mPropertyID;   // +0x08
    uint32_t mModCount;     // +0x0c
    PropertyInfoF_s00bd0ce0* Ctor(void* pOwner, uint32_t id, float value);  // 0x00bd0ce0
    void Set(PropertyList_s00bd_15a0* pList);                                // 0x0075e6d0
};
}  // namespace port_00bd0ce0
struct TurretOwner_s00bd_15a0 {
    char  mData00[0x5b4];
    float mF5b4;                  // +0x5b4
    char  mF5b8[0x5c0 - 0x5b8];
    float mF5c0;                  // +0x5c0
    char  mF5c4[0x688 - 0x5c4];
    void* mF688;                  // +0x688
    char  mF68c[0x694 - 0x68c];
    char  mF694;                  // +0x694
    char  mF695[0x698 - 0x695];
    char  mF698;                  // +0x698
    char  mF699[0x69c - 0x699];
    char  mF69c;                  // +0x69c
    char  mF69d[0x6a8 - 0x69d];
    void* mpTurretTuning;         // +0x6a8
    void ConfigureTurretWeapons(void* pTuning);   // 0x00bd15a0
};
struct cSPSpaceCombatTuning_s00bd_15a0 {  // view of the combat tuning singleton
    float GetTurretHealth(void* pTuning);  // 0x0102a780
};
extern "C" void enableWeapon(char* pName, void* pTuning, void* pOut);  // 0x00c3a220
bool __fastcall FUN_0075e620(void* pProp);                   // 0x0075e620
extern "C" char g_057e291e[];     // "space_turret_weaponA"
extern "C" char g_057e2933[];     // "space_turret_b"
extern "C" char g_057e293d[];     // "space_turret_c"
// ---- items moved from slice s00bd0510 end

struct il2c_fr0_s00bd15a0 {
    int v_l20;
    int v_l16[4];
};
struct il2c_vc0_s00bd15a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00bd15a0 {
    virtual void s0();
    virtual int s1();
};
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager * RelationshipManager(); }
namespace SP { unsigned int GetPlayerEmpireID(); }
namespace SP { class cPropertyList; }
namespace SP { bool GetFloatProperty(SP::cPropertyList const *, unsigned int, float &); }
int GetUniverseContext();
struct MissionElement;
MissionElement * CopyMissionElementsBackward(MissionElement *, MissionElement *, MissionElement *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_01654c05[];
struct C_0075e620_s00bd15a0 { int FUN_0075e620(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
// @ 0x00bd15a0
// Configure the space-stage turret weapons of this building and pick the turret
// health for the given tuning parameter.
void TurretOwner_s00bd_15a0::ConfigureTurretWeapons(void* pTuning)
{
    int t1025;
    float t1041;
    il2c_fr0_s00bd15a0 fr0;
    int t1005 = (int)(*(int*)&(*(float*)&pTuning));
    int t1007 = 0;
    fr0.v_l20 = t1007;
    *(int*)&mpTurretTuning = t1005;
    enableWeapon((char*)92154142, (void*)t1005, (void*)((int)this + 1688));
    enableWeapon((char*)92154163, (void*)t1005, (void*)((int)this + 1692));
    enableWeapon((char*)92154173, (void*)t1005, (void*)((int)this + 1684));
    do {
        if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
            if (((int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID((unsigned int)(((il2c_vc0_s00bd15a0*)(*(int*)&mF688))->s19()))) != 0) {
                *(float*)&((*(float*)&pTuning)) = (float)((float)((cSPSpaceCombatTuning_s0102_97e0*)((int)GetSpaceCombatTuning()))->GetTurretHealth((int)t1005));
                t1041 = (float)((*(float*)&pTuning));
                break;
            }
        }
        int t1042 = (int)&fr0.v_l16;
        t1007 = 1;
        int t1043 = (int)((port_00bd0ce0::PropertyInfoF_s00bd0ce0*)t1042)->Ctor((void *)(-1530726723), (unsigned int)(-987160594), (float)((float)(1000.0f)));
        ((C_0075e620_s00bd15a0*)t1043)->FUN_0075e620();
        t1041 = *(float*)t1043;
    } while (0);
    mF5b4 = (float)t1041;
    mF5c0 = (float)t1041;
    if ((unsigned char)((unsigned char)t1007 & 1) != 0) {
        int t1053 = (fr0.v_l16[1]);
        if (t1053 != 0) {
            ((il2c_vc1_s00bd15a0*)t1053)->s1();
        }
    }
}

struct il2c_vc0 {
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
    virtual int s15();
};
struct C_00693e10 { int FUN_00693e10(unsigned int); };
struct C_00c44ad0 { int FUN_00c44ad0(unsigned int); };

// @ 0x00c5b210
extern "C" bool __fastcall FUN_00c5b210(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int v_l2580[645];
    unsigned char t1010;
    int t1014;
    int t1015;
    bool t1018;
    int t1021;
    int t1022;
    bool t1027;
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00c44ad0*)((int)(self)))->FUN_00c44ad0((unsigned int)(t1003));
    t1009 = (int)((int)&v_l2580);
    t1010 = (unsigned char)((unsigned char)(t1006));
    ((SP::cVarListSerializer*)(t1009))->SP::cVarListSerializer::cVarListSerializer((void*)(t1005), (SP::cDataSerializerGeneric*)Simulator::cUFO_sAttributes, 27790630);
    t1014 = (int)((int)&v_l2580);
    t1015 = (int)((C_00693e10*)(t1014))->FUN_00693e10((unsigned int)(t1003));
    do {
        if ((unsigned char)(t1015) != (unsigned char)0) {
            if (t1010 != (unsigned char)0) {
                t1018 = true;
                break;
            }
        }
        t1018 = false;
    } while (0);
    t1021 = (int)(t1003);
    t1022 = (int)((il2c_vc0*)(t1021))->s15();
    if ((unsigned int)(t1022) < (unsigned int)2162708) {
        t1022 = (int)(*(int*)((char*)(t1005) + 140));
        *(int*)((char*)(t1005) + 560) = (int)(t1022);
    }
    t1027 = t1018;
    return t1027;
}

// @ 0x00c5b280
void cPlanetMission::UpdateFromPlanet()
{
    ((cSPMission_s00c4_5860*)this)->PostLoad();
    struct PlanetState {
        uint8_t pad000[0x200];
        Vec3 position;
        uint8_t pad20c[0x24];
        int targetId;
    };
    PlanetState* state = (PlanetState*)this;
    int nTarget = state->targetId;
    if (nTarget == -1) {
        cTerrainEditor* pEditor = NounManager();
        ((ITerrainSphere*)((SP::cTerrainEditor*)pEditor)->GetCurrentTerrainSphere())->v40();
        pEditor = NounManager();
        state->position = *((ITerrainSphere*)((SP::cTerrainEditor*)pEditor)->GetCurrentTerrainSphere())->FUN_00c75770();
    } else {
        cCivData* pEmpire = (cCivData*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((uint32_t)nTarget);
        if (pEmpire)
            state->position = *pEmpire->GetCities();
    }

    void* pTuning = (void *)GetSetting1();
    if (!((ISpaceTuningVt*)pTuning)->Serialize(&state->position)) {
        ISpaceUIManager* pUI = (ISpaceUIManager *)GetSetting1();
        cUIEvent event;
        event.m00 = 0;
        event.m04 = 0;
        event.m06 = 1;
        pUI->PostUpdate(&state->position, &event);
    }
}

// @ 0x00c5b340
SP::cStarRecord* cRaidEvent::GetTargetStarRecord()
{
    uint32_t key = f1f4;
    if (key != 0)
        return ((SP::cStarRecord *)((SP::cStarManager*)((cStarMgr*)SP::StarManager()))->GetBannerByID(key));
    return nullptr;
}

// @ 0x00c5b370
void cRaidEvent::SetTargetEmpire(SP::cEmpire* empire)
{
    if (empire != nullptr)
        f230 = empire->mPoliticalID;
}

// @ 0x00c5b3a0
void cPlanetMission::SetPlanetPosition(int a, int b, int c)
{
    *(int*)((uint8_t*)this + 0x224) = a;
    *(int*)((uint8_t*)this + 0x228) = b;
    *(int*)((uint8_t*)this + 0x22c) = c;
}

// @ 0x00c5b3d0
extern "C" void WriteMissionElementList(ISerializer* pSerializer, MissionElement** ppElements) throw(...)
{
    typedef IOStream* (__thiscall* SerializerStreamFn)(ISerializer*);
    typedef IOStream* (__thiscall* StreamInnerFn)(IOStream*);
    typedef void (__thiscall* ElementWriteFn)(MissionElement*, ISerializer*);

    int nCount = (int)(ppElements[1] - ppElements[0]);
    IOStream* pStream = ((SerializerStreamFn)(*(void***)pSerializer)[0x20 / 4])(pSerializer);
    void** __restrict vt = *(void***)pStream;
    _ReadWriteBarrier();
    int nWritten = nCount;
    IOStream* pInner = ((StreamInnerFn)vt[0x18 / 4])(pStream);
    WriteUint32(pInner, &nWritten, 1, 0);

    MissionElement* pCur = ppElements[0];
    MissionElement* pEnd = ppElements[1];
    for (; pCur != pEnd; ++pCur)
        ((ElementWriteFn)(*(void***)pCur)[0])(pCur, pSerializer);

    pSerializer->v1c();
}

// @ 0x00c5c860
// One step of a raid on a planet: the city turrets shoot at the raiding ships, and the ships destroy turrets,
// buildings and whole cities. The damage that is left over is kept for the next step.
namespace SP {
void DoBuildingDamage(cForceList* pForces, cBattle* pBattle, int attackerID, int* pnType4, int* pnType2, int unused, float* pTurretLeft, float* pForceLeft, bool* pbHaveRec, uint32_t dtMs)
{
    if (FUN_00fe3b10((cGalaxyPlanet*)pBattle))
        return;

    cPlanetRecord_s00c5_c860* planet = pBattle->mpPlanet;
    int avatarID = ((int)((SP::cGameNounManager*)((::cBioElemSort*)planet)->SortBanners())->GetAvatar());
    cCivData_s00c5_c860* civ = (cCivData_s00c5_c860*)((::cBioElemSort*)planet)->SortBanners();
    if (avatarID == attackerID)
        return;
    if (planet == GetPlayerHomePlanet() && SimCivObject_CountBuildings((SimCivObject_c7*)planet) < ((cGameDataStub_s0096_7e70*)FUN_0107bcb0())->GetGameDataOwner())
        return;

    cSPSpaceCombatTuning* const tuning = (cSPSpaceCombatTuning*)::GetSpaceCombatTuning();
    cEmpire_s00c5_c860* attacker = ((cEmpire_s00c5_c860*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(attackerID));
    cEmpire_s00c5_c860* avatar = ((cEmpire_s00c5_c860*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(avatarID));
    int level = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetWeaponLevel(*(const cSPSpaceCombatTuning_s0102_97e0::Position*)&civ->GetCities());

    float turretDPS = avatar ? cEmpireGetBackgroundTurretDPS((::cEmpire*)avatar) : ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetBackgroundTurretDPS(level);
    float bomberDPS, fighterDPS;
    if (attacker) {
        bomberDPS = cEmpireGetBackgroundBomberDPS((::cEmpire*)attacker);
        fighterDPS = cEmpireGetBackgroundFighterDPS((::cEmpire*)attacker);
    }
    else {
        bomberDPS = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetBackgroundBomberDPS(level);
        fighterDPS = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetBackgroundFighterDPS(level);
    }
    float uberDPS = tuning->GetBackgroundUberTurretDPS();
    float turretHealth = avatar ? avatar->GetTurretHealth() : ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetTurretHealth(level);
    float ufoHealth4, ufoHealth2;
    if (attacker) {
        ufoHealth4 = attacker->GetUFOHealth(4);
        ufoHealth2 = attacker->GetUFOHealth(2);
    }
    else {
        ufoHealth4 = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetUFOHealth(4, level);
        ufoHealth2 = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetUFOHealth(2, level);
    }

    AutoRefCount<SP::cPropertyList> props;
    SP::PropertyManager()->GetPropertyList(0xa4c2f6bd, 0, props.AsPPTypeParam());
    float cityHealth = 10.0f;
    SP::GetFloatProperty(props.mpObject, 0x7d566743, cityHealth);
    float buildingHealth = 10.0f;
    SP::GetFloatProperty(props.mpObject, 0x17efa840, buildingHealth);

    // The ships of type 2 are shared out over those of type 4, each of which hits one target.
    int targetsLeft = 1;
    int fightersEach = *pnType2;
    int bombersEach = 0;
    if (*pnType4 != 0) {
        int bombers = *pnType4;
        targetsLeft = bombers;
        fightersEach = fightersEach / bombers;
        bombersEach = 1;
    }
    float dtSec = (float)dtMs * 0.001f;
    float damage = dtSec * (fightersEach * fighterDPS + bombersEach * bomberDPS) + *pTurretLeft / (float)targetsLeft;
    *pTurretLeft = 0.0f;
    float turretDamage = 0.0f;
    bool bPlayerSide = FUN_01029a10(attackerID, planet);

    if (*pbHaveRec && targetsLeft > 0) {
        int nRec = planet->mBuildings.size();
        for (int i = 0; i < nRec; ++i) {
            BuildingRec* rec = &planet->mBuildings[i];
            if ((rec->flags & 1) != 0 && rec->id != kPlaceUberTurretID) {
                float health = rec->health - damage;
                rec->health = health;
                if (health <= 0.0f) {
                    ((::cPropertyList*)planet)->EraseRule(rec->id);
                    *pbHaveRec = false;
                }
                --targetsLeft;
                break;
            }
        }
    }

    int iGroup = 0;
    while (iGroup < planet->mGroups.size() && targetsLeft > 0) {
        cCityGroup* group = ((cCityGroup*)((::cPlanetModel_s00b8_d190*)planet)->getItems(iGroup));
        bool emptied = false;
        int groupOwner = group->GetOwnerID();
        int iCity = 0;
        while (iCity < group->mCities.size() && targetsLeft > 0) {
            cCity_s00c5_c860* city = group->mCities[iCity];
            bool destroyed = false;
            int count = city->GetCount();
            int nTurrets = ((SP::cCityData_s00fe_ff80*)city)->GetNumTurrets();
            int nBuildings = ((SP::cCityData_s00fe_ff80*)city)->GetNumBuildings();
            float captured = ((cBuilding_s00b7_e0a0*)city)->GetValue();
            int captureID = (int)((SP::cCityData*)city)->GetCaptureID();
            if (!bPlayerSide || captureID != attackerID || 100.0f > captured) {
                turretDamage += dtSec * (nTurrets * turretDPS);
                float left = damage;
                while (left > 0.0f) {
                    if (nTurrets > 0 && left >= turretHealth) {
                        ((SP::cCityData_s00fe_ff80*)city)->RemoveTurret();
                        left -= turretHealth;
                    }
                    else if (nBuildings > 1 && left >= buildingHealth) {
                        ((RWSystem_s0098_79d0*)city)->AddPlugin(count - 1);
                        if (bPlayerSide)
                            FUN_00be9b20((Obj*)planet, 0, (Obj*)city, groupOwner, FUN_00bd7fb0(), attackerID, 0);
                        left -= buildingHealth;
                    }
                    else if (nBuildings == 1 && (bPlayerSide || left >= cityHealth)) {
                        if (bPlayerSide) {
                            FUN_00be9b20((Obj*)planet, 0, (Obj*)city, groupOwner, tuning->GetCityCaptureFactor() * left, attackerID, 0);
                        }
                        else {
                            if (city->mTurretKeyA)
                                planet->AddDestroyedKey(city->mTurretKeyA);
                            if (city->mTurretKeyB)
                                planet->AddDestroyedKey(city->mTurretKeyB);
                            if (group->mCities.size() == 1)
                                emptied = true;
                            pBattle->FUN_00c711e0(city);
                            destroyed = true;
                            *pTurretLeft += left - cityHealth;
                        }
                        left = 0.0f;
                    }
                    else {
                        *pTurretLeft += left;
                        left = 0.0f;
                    }
                }
                --targetsLeft;
            }
            if (!destroyed)
                ++iCity;
        }
        if (!emptied)
            ++iGroup;
    }
    if (targetsLeft > 0)
        *pTurretLeft += (float)targetsLeft * damage;

    cPlanetRecord_s00c5_c860* target = pBattle->mpPlanet;
    int uberTurrets = 0;
    if (target && ((cPlanetModel_s00b8_d190*)target)->FUN_00b8e040(kPlaceUberTurretID))
        uberTurrets = 1;
    turretDamage += dtSec * (uberTurrets * uberDPS);
    float forceDamage = turretDamage + *pForceLeft;
    *pForceLeft = 0.0f;

    ForceElem* it = pForces->mpBegin;
    ForceElem* const end = pForces->mpEnd;
    while (it != end && it->type != 2)
        ++it;
    while (*pnType2 > 0 && forceDamage >= ufoHealth2 && it != pForces->mpEnd) {
        if (it->type != 2) {
            it = pForces->mpEnd;
        }
        else {
            it = pForces->erase(it);
            --*pnType2;
            forceDamage -= ufoHealth2;
        }
    }
    if (*pnType2 <= 0) {
        it = pForces->mpBegin;
        if (it != pForces->mpEnd && it->type != 4)
            it = pForces->mpEnd;
        while (*pnType4 > 0 && forceDamage >= ufoHealth4 && it != pForces->mpEnd) {
            if (it->type != 4) {
                it = pForces->mpEnd;
            }
            else {
                it = pForces->erase(it);
                --*pnType4;
                forceDamage -= ufoHealth4;
            }
        }
    }
    *pForceLeft = forceDamage;
}
}  // namespace SP

struct MissionElemMid_00c5b450 {
    uint32_t m08;
    uint32_t m0c;
    uint32_t m10;
    float    m14;
    float    m18;
    uint32_t m1c;
    uint32_t mNextVptr;
    uint32_t mNext04;
};

// @ 0x00c5b450
__declspec(noinline) inline MissionElement* CopyMissionElementsForward(MissionElement* pFirst, MissionElement* pLast, MissionElement* pDest)
{
    if (pFirst != pLast) {
        MissionElemMid_00c5b450* d = (MissionElemMid_00c5b450*)&pDest->mField08;
        MissionElemMid_00c5b450* s = (MissionElemMid_00c5b450*)&pFirst->mField08;
        do {
            d[-1].mNext04 = s[-1].mNext04;
            d->m08 = s->m08;
            d->m0c = s->m0c;
            d->m10 = s->m10;
            d->m14 = s->m14;
            ++pFirst;
            d->m18 = s->m18;
            ++pDest;
            d->m1c = s->m1c;
            ++d;
            ++s;
        } while (pFirst != pLast);
    }
    return pDest;
}

struct MissionElemMid_00c5b4b0 {
    uint32_t m08;
    uint32_t m0c;
    uint32_t m10;
    float    m14;
    float    m18;
    uint32_t m1c;
    uint32_t mNextVptr;
    uint32_t mNext04;
};

// @ 0x00c5b4b0
__declspec(noinline) MissionElement* CopyMissionElementsBackward(MissionElement* pFirst, MissionElement* pLast, MissionElement* pDest)
{
    if (pLast != pFirst) {
        MissionElemMid_00c5b4b0* d = (MissionElemMid_00c5b4b0*)&pDest->mField08;
        MissionElemMid_00c5b4b0* s = (MissionElemMid_00c5b4b0*)&pLast->mField08;
        do {
            --s;
            --d;
            d[-1].mNext04 = s[-1].mNext04;
            d->m08 = s->m08;
            d->m0c = s->m0c;
            d->m10 = s->m10;
            d->m14 = s->m14;
            --pLast;
            d->m18 = s->m18;
            --pDest;
            d->m1c = s->m1c;
        } while (pLast != pFirst);
    }
    return pDest;
}

// @ 0x00c5b510
int cSPRaidPlunderEvent::GeneratePirateCount()
{
    return FUN_0102b010(((cSPMission_s00c5_b9c0*)this)->GetMissionProperties(),
                      0x398db08, 0x398db09);
}

// @ 0x00c5b530
int cSPRaidEvent::GenerateBomberCount()
{
    return FUN_0102b010(((cSPMission_s00c5_b9c0*)this)->GetMissionProperties(),
                      0x2fd1ef6, 0x2fd1efa);
}

// @ 0x00c5b550
void cSPRaidPlunderEvent::BackgroundUpdate(int a)
{
    uint32_t nPlanet = ((uint32_t)((SP::cSPMission*)this)->GetTargetPlanet());
    if (FUN_00fe3b10((cGalaxyPlanet*)nPlanet))
        return;

    ((SP::cSPOLDPaletteItemUIDragAndBuy*)((uint32_t)((SP::cSPMission*)this)->GetTargetPlanet()))->GetPaletteItem();
    uint32_t nPlanetId = ((uint32_t)((SP::cSPMission*)this)->GetTargetPlanet());
    int pList = *(int*)((uint8_t*)nPlanetId + 0x13c);
    int nCount = (*(int*)((uint8_t*)pList + 0x138) - *(int*)((uint8_t*)pList + 0x134)) / 0x2c;
    for (int i = nCount - 1; i >= 0; --i) {
        uint8_t* pEntry = (uint8_t*)(*(int*)((uint8_t*)pList + 0x134) + i * 0x2c);
        if ((*(uint8_t*)(pEntry + 0x28) & 8) != 0 && *(uint8_t*)(pEntry + 0x12) == 4) {
            uint32_t artifact[3];
            artifact[0] = *(uint32_t*)pEntry;
            artifact[1] = 0;
            artifact[2] = 0;
            RemoveArtifact_00c71160(pList, artifact, *(uint16_t*)(pEntry + 0x10));
        }
    }
    (void)a;
}

// @ 0x00c5b600
bool cSPRaidEvent::Init()
{
    if (!cSPMission::Init())
        return false;

    // the mission's retail layout (the local base classes above are narrower)
    struct RaidInitLayout {
        uint8_t mPad00[0x80];
        int mRewardTime;                        // 0x80
        uint8_t mPad84[0x180 - 0x84];
        cRaidPropertyList* mpDefinition;        // 0x180
        uint8_t mPad184[0x21c - 0x184];
        bool mFlag21c;                          // 0x21c
        uint8_t mPad21d[3];
        uint32_t mEventId;                      // 0x220
    };
    RaidInitLayout* pSelf = (RaidInitLayout*)this;
    if (pSelf->mpDefinition != nullptr) {
        PropertyValue* pProperty;
        if (pSelf->mpDefinition->GetProperty(0x39787b4, &pProperty) && pProperty->mType == 1)
            pSelf->mFlag21c = *((EA::PropertyValue*)pProperty)->GetBool();
    }
    pSelf->mRewardTime = 1000000;
    pSelf->mEventId = 0;
    return true;
}

// @ 0x00c5b660
void cSPRaidEvent::Shutdown()
{
    struct RaidLayout {
        uint8_t mPad00[0x34];
        int mHandler;
        uint8_t mPad38[0x1e8];
        uint32_t mEventId;
    };
    n00bb9950::cStarRecord* pSpawner = ((n00bb9950::cStarRecord*)((::cBioElemSort*)((cPlanetRaid*)(intptr_t)((uint32_t)((SP::cSPMission*)this)->GetTargetPlanet()))->p13c)->SortBanners());
    _ReadWriteBarrier();
    pSpawner->SetFlags(0x200, false);

    uint32_t nPlanet = ((uint32_t)((SP::cSPMission*)this)->GetTargetPlanet());
    ReleaseCreaturePosse((void*)nPlanet);
    ShutdownMissionStepState();
    RaidLayout* pSelf = (RaidLayout*)this;
    pSelf->mEventId = 0;

    int* pHandler = this ? &pSelf->mHandler : 0;
    cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
    pServer->v2c(pHandler, (const void*)0x01622184, 0xffffd8f1);
}

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
namespace SP {
// The body of 0x0040cf10 (SPCastingManager.cpp) is here as well: with it in view cl knows that it keeps no address of the result. Not verified against retail.
// @ 0x0040cf10  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result)  // 0x0040cf10
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        result = *property->GetFloat();
        return true;
    }
    return false;
}
}
extern "C" int32_t __cdecl GetUFOKinestheticsTuning() throw(...);      // 0x00c37360
struct cUFOKinestheticsTuning_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    float GetGalaxyWarpMultiplier(int index, int warpMode);             // 0x00c3b880
    uint8_t mPad00[0x11c];
    float   mWarpSpeed;                     // 0x11c
};
class cSpaceKeyView {                       // the interface behind GetSetting1
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool v1c(const void* key, int flags);                       // +0x1c
};

// @ 0x00c5b6c0
bool cRaidEvent::CheckDistanceCondition()
{
    if (GetUniverseContext() != 2 || !f200 || !b215)
        return false;
    if (!((cSpaceKeyView*)GetSetting1())->v1c(&f200, 0))
        return false;

    float seconds = 10.0f;
    if (mMissionPropList)
        SP::GetFloatProperty(mMissionPropList, 0x3a38abe, seconds);
    const uint32_t duration = (uint32_t)(seconds * 1000.0f);
    const float warpSpeed = ((cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning())->mWarpSpeed;
    const float speed = warpSpeed * ((cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning())->GetGalaxyWarpMultiplier(1, 4);

    cCivObject* target = f1f4 ? (cCivObject*)((::SP::cStarManager*)SP::StarManager())->GetBannerByID(f1f4) : 0;
    cCivObject* star = (cCivObject*)((::cBioElemSort*)((cPlanet*)AsMission()->GetTargetPlanet())->p13c)->SortBanners();
    const Vec3_s00c5_b9c0* from = star->GetCitiesPos();
    const Vec3_s00c5_b9c0* to = target->GetCitiesPos();
    const float dx = to->x - from->x;
    const float dy = to->y - from->y;
    const float dz = to->z - from->z;
    float travelTime = (float)sqrt((dx * dx + dz * dz) + dy * dy) / speed;
    const float limit = (float)duration;
    if (travelTime > limit)
        travelTime = limit;
    return (float)AsMission()->mElapsedTimeMS > limit - travelTime;
}

// @ 0x00c5b860
float cRaidEvent::GetTravelProgress()
{
    float seconds = 10.0f;
    const SP::cPropertyList* list = mMissionPropList;
    if (list) {
        const EA::Variant* property;
        if (list->GetProperty(0x3a38abe, &property) && property->mTypeId == EA::Variant::kTypeFloat)
            seconds = *property->GetFloat();
    }
    const uint32_t duration = (uint32_t)(seconds * 1000.0f);
    const float warpSpeed = ((cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning())->mWarpSpeed;
    const float speed = warpSpeed * ((cUFOKinestheticsTuning_s00c3_ae70*)GetUFOKinestheticsTuning())->GetGalaxyWarpMultiplier(1, 4);

    cCivObject* target = f1f4 ? (cCivObject*)((::SP::cStarManager*)SP::StarManager())->GetBannerByID(f1f4) : 0;
    cCivObject* star = (cCivObject*)((::cBioElemSort*)((cPlanet*)AsMission()->GetTargetPlanet())->p13c)->SortBanners();
    const Vec3_s00c5_b9c0* from = star->GetCitiesPos();
    const Vec3_s00c5_b9c0* to = target->GetCitiesPos();
    const float dx = to->x - from->x;
    const float dy = to->y - from->y;
    const float dz = to->z - from->z;
    float travelTime = (float)sqrt((dx * dx + dz * dz) + dy * dy) / speed;
    const float limit = (float)duration;
    if (travelTime > limit)
        travelTime = limit;
    return ((float)AsMission()->mElapsedTimeMS - (limit - travelTime)) / travelTime;
}

struct il2c_vc0_s00c5b9c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00c46b80_s00c5b9c0 { void FUN_00c46b80(); };
struct il2c_vc_s00c5b9c0 {};
union il2c_fn_s00c5b9c0 { u8 (__fastcall* f)(void*, void*, void*, void*); u8 (il2c_vc_s00c5b9c0::*m)(void*, void*); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" void __cdecl FUN_0102c0c0(...);
// @ 0x00c5b9c0
void __fastcall FUN_00c5b9c0(cRaidEvent* self, void* dummy)
{
    int t1043;
    il2c_fn_s00c5b9c0 knownFn;
    knownFn.f = &FUN_00d01fb0;
    if ((unsigned char)self->b21c == 0) {
        if ((int)(self->mMissionPropList) != 0) {
            int v_l4;
            il2c_vc0_s00c5b9c0* __restrict rq1 = (il2c_vc0_s00c5b9c0*)(*(int*)&self->mMissionPropList);
            float v_l8 = (float)(float)0;
            if ((unsigned char)((int)rq1->s9(60262323, (int)(((int)((int)&v_l4))))) != 0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                    v_l8 = *(float*)((int)((EA::Variant*)v_l4)->GetFloat());
                }
            }
            int t1018 = (int)((SP::cSPMission*)self)->GetTargetPlanet();
            if (t1018 != 0) {
                int t1022 = (int)((CPlanet*)t1018)->FUN_00c71e30();
                if (t1022 != 0) {
                    int t1026 = *(int*)((char*)t1022 + 132);
                    int t1031 = (int)SP::GetPlayerEmpireID();
                    if (t1026 == t1031 || (((SP::cRelationshipManager*)((int)SP::RelationshipManager()))->RecordEvent(t1026, t1031, (SP::eRelationshipEvents)86435097, (float)v_l8), t1043 = (int)(((il2c_vc_s00c5b9c0*)((int)SP::RelationshipManager()))->*knownFn.m)((void*)t1026, (void*)t1031), (unsigned char)t1043 != (unsigned char)0)) {
                        ((SP::cSPBadgeManager*)((int)((SP::cGameNounManager*)((int)SpaceGameGet()))->GetPlayerTribe()))->FUN_00fe5430(18, 1);
                    }
                }
            }
        }
    }
    ReleaseCreaturePosse((void*)((int)((SP::cSPMission*)(int)self)->GetTargetPlanet()));
    ((C_00c46b80_s00c5b9c0*)self)->FUN_00c46b80();
}

struct C_00970b30_s00c5bab0 { int FUN_00970b30(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00ba9370_s00c5bab0 { int FUN_00ba9370(unsigned int); };
struct C_00c46b80_s00c5bab0 { void FUN_00c46b80(); };
union il2c_fn_s00c5bab0 { u8 (__fastcall* f)(cRelationshipManager*, void*, cEmpire*, cEmpire*); u8 (il2c_vc_s00c5b9c0::*m)(cEmpire*, cEmpire*); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" void __cdecl FUN_0102c0c0(...);
// @ 0x00c5bab0
void __fastcall FUN_00c5bab0(cRaidEvent* self, void* dummy)
{
    il2c_fn_s00c5bab0 allyFn;
    allyFn.f = &FUN_00d01ff0;
    ReleaseCreaturePosse((void*)((int)((SP::cSPMission*)((C_00970b30_s00c5bab0*)(int)self))->GetTargetPlanet()));
    if ((int)GetUniverseContext() == 0) {
        if (((int)((SP::cSPMission*)((C_00970b30_s00c5bab0*)self))->GetTargetPlanet()) == (int)((int(__cdecl*)(...))&FUN_01021260)()) {
            ((C_00c46b80_s00c5bab0*)self)->FUN_00c46b80();
            return;
        }
    }
    if ((int)self->mMissionPropList != 0) {
        int t1024 = self->targetEmpireID;
        if (t1024 != (int)SP::GetPlayerEmpireID()) {
            int t1032 = (int)((cStarManager_s00ba_8830*)((C_00ba9370_s00c5bab0*)((int)SP::StarManager())))->GetEmpireByID((unsigned int)t1024);
            if (t1032 != 0) {
                if ((unsigned char)((int)(((il2c_vc_s00c5b9c0*)((int)SP::RelationshipManager()))->*allyFn.m)((cEmpire*)t1032, (cEmpire*)0)) != (unsigned char)0) {
                    int v_l4;
                    *(float*)&(v_l4) = (float)0;
                    SP::GetFloatProperty((SP::cPropertyList const *)(*(int*)&self->mMissionPropList), 60262318, *(float*)((unsigned int)&v_l4));
                    float t19 = (float)fabs((double)((*(float*)&v_l4)));
                    ((SP::cRelationshipManager*)((int)SP::RelationshipManager()))->RecordEvent((unsigned int)(((int)(self->targetEmpireID))), (unsigned int)((int)SP::GetPlayerEmpireID()), (SP::eRelationshipEvents)86435100, t19);
                }
            }
        }
    }
    ((cSPMission_s00c4_5860*)self)->OnFail();
}

// @ 0x00c5bbc0
MissionElem* __cdecl FUN_00c5bbc0(MissionElem* first, MissionElem* last, MissionElem* dst)
{
  if (first != last) {
    do {
      if (dst != 0) {
        dst->vtbl = (int)g_146f688;
        dst->id    = first->id;
        dst->pos   = first->pos;
        dst->f14   = first->f14;
        dst->f18   = first->f18;
        dst->i1c   = first->i1c;
      }
      first++;
      dst++;
    } while (first != last);
  }
  return dst;
}

// @ 0x00c5bea0
void* __fastcall FUN_00c5bea0(cRaidEvent* self, void* dummy, u32 flags)
{
  (void)dummy;
  if (self->f238 != 0 && ((u32*)self->f238)[-1] != 0)
    operator delete[]((void*)self->f238);
  {
    IRef* ref = (IRef*)self->p1f0;
    if (ref != 0)
      ref->Release();
  }
  ((SP::cSPMission*)self)->SP::cSPMission::~cSPMission();
  if ((flags & 1) != 0)
    operator delete[](self);
  return self;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0146f688[];
struct il2c_m1_00c5bf80 {
    __forceinline void f_s00c5bf80() {
        int t1047;
        t1047 = (int)(*(int*)((char*)this));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                operator delete[]((void *)t1047);
            }
        }
    }
};
// @ 0x00c5bf80
void ElemVec::Insert(MissionElem* pos, MissionElem* val)
{
    int t1025, t1031;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)g_0146f688;
            char* il2c_s1 = (char*)t1004 - 32;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)t1004 + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)t1004 + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)t1004 + 24) = (float)(*(float*)(il2c_s1 + 24));
            *(int*)((char*)t1004 + 28) = (int)(((int)(*(int*)(il2c_s1 + 28))));
        }
        int t1010 = *(int*)((char*)t1003 + 4);
        CopyMissionElementsBackward((MissionElement *)pos, (MissionElement *)(t1010 + (-32)), (MissionElement *)t1010);
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(float*)((char*)pos + 20) = (float)(*(float*)((char*)pa8 + 20));
        *(float*)((char*)pos + 24) = (float)(*(float*)((char*)pa8 + 24));
        *(int*)((char*)pos + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    int t1024 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1024 > 0) {
        t1025 = t1024 + t1024;
    } else {
        t1025 = 1;
    }
    if (t1025 != 0) {
        int t1026 = t1025;
        int t1028 = (int)operator new[]((unsigned int)(t1026 * 32), (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        t1031 = t1028;
    } else {
        t1031 = 0;
    }
    int t1035 = (int)((int(__cdecl*)(...))&FUN_00c5bbc0)((unsigned int)(((int)(*(int*)t1003))), pos, t1031);
    if (t1035 != 0) {
        *(int*)t1035 = (int)g_0146f688;
        *(int*)((char*)t1035 + 4) = (int)(((int)(*(int*)((char*)val + 4))));
        *(float*)((char*)t1035 + 8) = (float)(*(float*)((char*)val + 8));
        *(float*)((char*)t1035 + 12) = (float)(*(float*)((char*)val + 12));
        *(float*)((char*)t1035 + 16) = (float)(*(float*)((char*)val + 16));
        *(float*)((char*)t1035 + 20) = (float)(*(float*)((char*)val + 20));
        *(float*)((char*)t1035 + 24) = (float)(*(float*)((char*)val + 24));
        *(int*)((char*)t1035 + 28) = *(int*)((char*)val + 28);
    }
    int t1041 = *(int*)((char*)t1003 + 4);
    int t1046 = (int)((int(__cdecl*)(...))&FUN_00c5bbc0)(pos, t1041, (unsigned int)(t1035 + 32));
    ((il2c_m1_00c5bf80*)t1003)->f_s00c5bf80();
    *(int*)((char*)t1003 + 4) = t1046;
    *(int*)((char*)t1003 + 8) = ((t1025 * 32) + t1031);
    *(int*)t1003 = t1031;
}

struct RaidPosition {
  float x, y, z;
  RaidPosition(const RaidPosition& o) : x(o.x), y(o.y), z(o.z) {}
};
// Overload on this file's element type: the callee's body must stay out of sight here, retail reloads around the call.
MissionElem* __cdecl CopyMissionElementsForward(MissionElem* first, MissionElem* last, MissionElem* dst);   // 0x00c5b450
struct RaidCombatTuning { s32 GetWeaponLevel(RaidPosition pos); };   // 0x0102a360
inline void EraseElement(ElemVec* vec, MissionElem* it)
{
  if (it + 1 < vec->end)
    CopyMissionElementsForward(it + 1, vec->end, it);
  --vec->end;
}

// @ 0x00c5c0f0
void __cdecl FUN_00c5c0f0(ElemVec* vec, cPlanet* planet, s32* count, u32 unused, float* out, s32 n)
{
  (void)unused;
  if (FUN_00fe3b10((cGalaxyPlanet*)planet) != 0)
    return;
  cPlaceList* places = planet->p13c;
  cPlaceList* city = (cPlaceList*)((::cBioElemSort*)places)->SortBanners();
  if (places == 0 || ((cPlanetModel_s00b8_d190*)planet->p13c)->FUN_00b8e040(SP::kPlaceUberTurretID) == 0)
    return;
  cSpaceCombatTuning* tuning = GetSpaceCombatTuning();
  s32 level = ((RaidCombatTuning*)tuning)->GetWeaponLevel(*(const RaidPosition*)city->GetCitiesPos());
  float dps = tuning->GetBackgroundUberTurretDPS();
  float health = ((cSPSpaceCombatTuning_s0102_97e0*)tuning)->GetUFOHealth(5, level);
  float damage = *out + dps * ((float)(u32)n * 0.001f);
  *out = 0.0f;
  MissionElem* it = vec->begin;
  for (MissionElem* last = vec->end; it != last; ++it)
    if (it->id == 5)
      break;
  while (*count > 0 && health <= damage && it != vec->end) {
    if (it->id != 5) {
      it = vec->end;
      continue;
    }
    EraseElement(vec, it);
    --*count;
    damage -= health;
  }
  *out = damage;
}

// @ 0x00c5c240
void ElemVec::PushDefault()
{
  ElemVec* const vec = this;
  MissionElem* e = vec->end;

  if (e < vec->cap) {
    vec->end = e + 1;
    if (e != 0) {
      e->vtbl  = (int)g_146f688;
      e->id    = -1;
      e->pos.x = SP::gDefaultVec3.x;
      e->pos.y = SP::gDefaultVec3.y;
      e->pos.z = SP::gDefaultVec3.z;
      {
        float n = kMinusOne;
        e->f14 = n;
        e->f18 = n;
      }
      e->i1c   = -1;
    }
    return;
  }

  {
    MissionElem tmp;
    tmp.vtbl  = (int)g_146f688;
    tmp.id    = -1;
    tmp.pos.x = SP::gDefaultVec3.x;
    tmp.pos.y = SP::gDefaultVec3.y;
    tmp.pos.z = SP::gDefaultVec3.z;
    {
      float n = kMinusOne;
      tmp.f14 = n;
      tmp.f18 = n;
    }
    tmp.i1c   = -1;
    vec->Insert(e, &tmp);
  }
}

// @ 0x00c5c310
void __cdecl FUN_00c5c310(ElemVec* vec, s32* p2, s32* p3, s32* p4, s32 lo, s32 hi)
{
  if (*p2 != 0 || *p4 != 0) {
    *p3 = 0;

    {
      s32 i;
      s32 idv;
      for (i = 0, idv = i + 4; i < *p2; ++i) {
        vec->PushDefault();
        vec->end[-1].id = idv;
      }
    }

    {
      s32 i;
      for (i = 0; i < *p2; ++i) {
        float fbuf[1];
        fbuf[0] = (float)SP::sMathRandom.RandomDoubleUniform() * (float)(hi - lo) + (float)lo;
        s32 n = SseRoundToInt(fbuf[0]);
        if (n > 5)
          n = 5;
        if (n > 0) {
          s32 k = n;
          do {
            vec->PushDefault();
            MissionElem* e = vec->end - 1;
            e->id  = 2;
            e->i1c = i;
          } while (--k != 0);
        }
        *p3 += n;
      }
    }

    {
      s32 i;
      for (i = 0; i < *p4; ++i) {
        vec->PushDefault();
        vec->end[-1].id = 5;
      }
    }
  }
}

// @ 0x00c5c410
u8 __fastcall FUN_00c5c410(cRaidEvent* self, void* dummy, u32 tag, void* out)
{
  (void)dummy;
  if (tag == 0x21eb4188) {
    if (self->f230 != 0xffffffff) {
      cCivObject* emp = ((cCivObject*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(self->f230));
      if (emp != 0) {
        cEmpireFUN_00c30c80(emp);
        ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->sprintf((const wchar_t*)g_13f5c04, *(u32*)emp->GetCitiesPos());
      }
    }
    return 1;
  }
  return self->GetTagString(tag, out);
}

extern "C" { struct TokenContext; extern TokenContext* g_16e0d08; }   // 0x016e0d08
extern const float kF_13eecd8;                                         // 0x013eecd8  20.0f
struct TokenContext { u8 pad00[0xc]; cPlaceList* mpStar; };
struct PropertyLoadParams { u32 mFlags; u16 mField4, mField6; PropertyLoadParams() : mFlags(0), mField4(0), mField6(1) {} };
struct IPropertyManager_s00c5_c470 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18();
  virtual bool HasPropertyList(const EA::ResourceMan::Key& key, void* out);                 // +0x1c
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48();
  virtual void Load(const EA::ResourceMan::Key& key, PropertyLoadParams* params);         // +0x4c
};
struct StarSearchCriteria { u32 flags; s32 mode; u32 f08; float f0c; float f10; float f14; u32 f18;
  StarSearchCriteria() { f14 = -1.0f; f10 = kF_13eecd8; f08 = 0; f18 = 0; f0c = 0.0f; mode = 0x1e; flags = 0x1ff1; } };
struct StarPlace { u32 mKey; u8 pad04[0x24]; u8 mFlags; u8 pad29[3]; };
struct StarPlaceVector { StarPlace* mpBegin; StarPlace* mpEnd; };
struct ICommEvent { virtual void AddRef(); virtual void Release(); };
struct EventIDVector {
  u32* mpBegin; u32* mpEnd; u32* mpCapacity;
  void push_back(const u32& v) {
    if (mpEnd < mpCapacity) {
      u32* slot = mpEnd++;
      if (slot) *slot = v;
    } else {
      ((::SpUIntVector*)this)->DoInsertValue(mpEnd, v);
    }
  }
};
static inline cPlaceList* TargetStar(cRaidEvent* self) { return ((cPlanet*)self->AsMission()->GetTargetPlanet())->p13c; }
static inline IPropertyManager_s00c5_c470* KeyPropertyManager() { return (IPropertyManager_s00c5_c470*)GetSetting1(); }
// @ 0x00c5c470
void __fastcall FUN_00c5c470(cRaidEvent* self, void* dummy)
{
  (void)dummy;
  ((cSPMission_s00c4_7a10*)self)->OnAccept();

  if (self->b21e != 0 && self->AsMission()->GetMissionID() != 0xbbae6b99) {
    g_16e0d08->mpStar = TargetStar(self);
    SP::WStr_s00c5_d640 text;
    ((SP::cSPMission*)self)->SP::cSPMission::GetText(0xa3139d, (eastl::basic_string<wchar_t, eastl::allocator>*)&text);
    s32 eventID = (s32)SP::EventLog()->PostFeedbackEvent(0x6c0fa994, 0x131a9f54, 0, 0, 1, 0);
    SP::EventLog()->ModifyEventText(eventID, text.mpBegin);
    SP::EventLog()->EventDoNotAddToHistory(eventID, 1);
    ((EventIDVector*)&self->ev134)->push_back((u32)eventID);
  }

  if (self->AsMission()->GetTargetPlanet() != 0) {
    void* owner = ((CPlanet*)self->AsMission()->GetTargetPlanet())->FUN_00c71e30();
    void* player = SP::GetPlayerEmpire();
    if (owner != 0 && (owner == player || ((char(__thiscall*)(void*, void*))&::FUN_00c31bc0)(owner, player))) {
      cPlaceList* contextStar = TargetStar(self);
      cPlaceList* bannerStar = TargetStar(self);
      u32 empireID = ((cEntity*)owner)->empireID;
      void* commEvent = ((SP::CommMgr*)SP::GetCommManager())->FUN_00aeb3e0(
          empireID, (void*)((::cBioElemSort*)bannerStar)->SortBanners(), ((cStarRecordRef_s00ce_6950*)contextStar)->GetCommContext(),
          ((cMissionVt*)self)->GetCommContext(), 0x8b756f4b, 2, self, owner == player);
      *(EA::AutoRefCount<ICommEvent>*)&self->p1e4 = (ICommEvent*)commEvent;
    }

    s32 turrets = 0;
    cPlaceList* star = TargetStar(self);
    const s32 count = (s32)(star->pl134End - star->pl134Begin) / (s32)sizeof(StarPlace);
    const StarPlaceVector& places = *(const StarPlaceVector*)&star->pl134Begin;
    for (s32 i = 0; i < count; ++i) {
      if ((places.mpBegin[i].mFlags & 1) && places.mpBegin[i].mKey != SP::kPlaceUberTurretID)
        ++turrets;
    }
    const float ratio = (float)turrets / (float)(FUN_00c70420(star) + turrets);
    if (ratio >= (float)SP::sMathRandom.RandomDoubleUniform())
      self->b214 = 1;
  }

  self->b21d = 1;

  void* target = (void*)((::cBioElemSort*)TargetStar(self))->SortBanners();
  ((n00bb9950::cStarRecord*)target)->SetFlags(0x200, true);
  self->targetEmpireID = (u32)((SP::cGameNounManager*)target)->GetAvatar();
  cCivObject* empire = (cCivObject*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(self->f230);

  if (empire != 0)
    *(EA::ResourceMan::Key*)&self->f200 = *(EA::ResourceMan::Key*)empire->GetUFOKey();
  else
    *(EA::ResourceMan::Key*)&self->f200 = *(EA::ResourceMan::Key*)((ITerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75770();

  if (!KeyPropertyManager()->HasPropertyList(*(EA::ResourceMan::Key*)&self->f200, 0)) {
    IPropertyManager_s00c5_c470* manager = KeyPropertyManager();
    PropertyLoadParams params;
    manager->Load(*(EA::ResourceMan::Key*)&self->f200, &params);
  }

  if (empire != 0) {
    self->f1f4 = ((cCivObject*)cEmpireFUN_00c30c60(empire))->f070;
  } else {
    StarSearchCriteria search;
    void* found = ((cStarMgr*)SP::StarManager())->FUN_00bb0e90(((cPlaceList*)target)->GetCitiesPos(), &search);
    if (found == 0) {
      search.mode |= 0x20;
      found = ((cStarMgr*)SP::StarManager())->FUN_00bb0e90(((cPlaceList*)target)->GetCitiesPos(), &search);
    }
    self->f1f4 = ((cCivObject*)found)->f070;
  }
}

#include <new>
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
namespace Simulator {
// The resource record behind a read stream; GetStream is the byte stream itself.
class cReadRecord {
public:
    virtual void Reserved0() = 0;
    virtual void Reserved1() = 0;
    virtual void Reserved2() = 0;
    virtual void Reserved3() = 0;
    virtual void Reserved4() = 0;
    virtual void Reserved5() = 0;
    virtual EA::IO::IStream* GetStream() = 0;           // +0x18
};
class ISerializerReadStream {
public:
    virtual void Reserved0() = 0;
    virtual void Reserved1() = 0;
    virtual void Reserved2() = 0;
    virtual void Reserved3() = 0;
    virtual void Reserved4() = 0;
    virtual void Reserved5() = 0;
    virtual void Reserved6() = 0;
    virtual bool IsGood() = 0;                          // +0x1c
    virtual cReadRecord* GetRecord() = 0;               // +0x20
};
struct cGroupPosition {
    float x, y, z;
    cGroupPosition() {}
    cGroupPosition(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    cGroupPosition(const cGroupPosition& o) : x(o.x), y(o.y), z(o.z) {}
};
// One background ship group of a raid mission (0x20 bytes, vtable 0x0146f688).
class cRaidShipGroup {
public:
    cRaidShipGroup() : mId(-1)
    {
        const float fUnset = kMinusOne;
        mPos.x = SP::gDefaultVec3.x;
        mPos.y = SP::gDefaultVec3.y;
        mPos.z = SP::gDefaultVec3.z;
        mF14 = fUnset;
        mF18 = fUnset;
        mTargetIndex = -1;
    }
    virtual bool Write(void* pStream) const;            // 0x00c5ae30
    virtual bool Read(ISerializerReadStream* pStream);  // 0x00c5aea0
    int   mId;                                          // +0x04
    cGroupPosition mPos;                           // +0x08
    float mF14;                                         // +0x14
    float mF18;                                         // +0x18
    int   mTargetIndex;                                 // +0x1c
};
class cRaidShipGroup;
struct cRaidShipGroupVector {
    cRaidShipGroup* mpBegin;                            // +0x00
    cRaidShipGroup* mpEnd;                              // +0x04
    cRaidShipGroup* mpCapacity;                         // +0x08
    void reserve(uint32_t nCount);                      // 0x00c5bef0
    void erase(cRaidShipGroup* pFirst, cRaidShipGroup* pLast)
    {
        ::CopyMissionElementsForward((::MissionElement*)pLast, (::MissionElement*)mpEnd, (::MissionElement*)pFirst);
        mpEnd -= (pLast - pFirst);
    }
    void push_back(const cRaidShipGroup& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cRaidShipGroup(value);
        else
            ((::ElemVec*)this)->Insert((::MissionElem*)mpEnd, (::MissionElem*)&value);
    }
};

// @ 0x00c5cff0
bool Read_00c5cff0(ISerializerReadStream* pStream, void* pData)
{
    cRaidShipGroupVector* const pGroups = (cRaidShipGroupVector*)pData;
    pGroups->erase(pGroups->mpBegin, pGroups->mpEnd);

    uint32_t nCount = 0;
    EA::IO::IStream* const pInput = pStream->GetRecord()->GetStream();
    EA::IO::ReadInt32(pInput, (int*)&nCount, 1, 0);
    pGroups->reserve(nCount);
    for (uint32_t i = 0; i < nCount; ++i) {
        cRaidShipGroup group;
        cRaidShipGroup& item = group;
        item.Read(pStream);
        pGroups->push_back(group);
    }
    return pStream->IsGood();
}
}  // namespace Simulator

// @ 0x00c5d140
// Creates the ships of a raid. The carriers come first; an escort joins the carrier its group names, each one a turn
// further round it. Ships go to the position given, else to their group's, else (unless bStill) fly up from where they are.
namespace SP {
void __cdecl FUN_00c5d140(void* pGame, ElemVec_s00c5_c860__g7* pList, int nAttackSet, void* pDef, cSPVector3 pos, bool bPostEvents, bool bStill)
{
    ObjPtrVec carriers;
    int  nEscort = 0;
    int  nPrevTarget = -1;
    bool bPostedDrift = false;

    for (int i = 0, nCount = pList->size(); i < nCount; ++i) {
        const MissionElem_s00c5_c860__g7& group = pList->begin[i];
        cUFO* const ufo = (cUFO*)SP_CreateUFO(group.mId, &nAttackSet, (Vec3*)pDef);
        ((cUFO_s00c3_76d0*)ufo)->FUN_00c376d0((RefObj3*)pGame);

        switch (group.mId) {
        case kCarrierUFO:
            {
                AutoRefCount_s00c5_c860__g7 ref(ufo);
                carriers.push_back(ref);
            }
            break;
        case kEscortUFO:
            if (group.mTargetIndex != -1) {
                if (nPrevTarget != group.mTargetIndex)
                    nEscort = 0;
                if (group.mTargetIndex < carriers.end - carriers.begin) {
                    nPrevTarget = group.mTargetIndex;
                    ufo->ClearAttackBehaviorTarget(carriers.begin[group.mTargetIndex].mpObject);
                    ufo->mSpawnIndex = nEscort;
                    ++nEscort;
                    const UfoTurn turn(gEscortAxis, ufo->mSpawnIndex * gAngleScale * 0.2f);
                    ufo->mOffset = mig59acb0::port59aed0::Rotate((const cVec3&)gEscortOffset, (const cQuat&)turn) * 15.0f;
                    ((UFO*)ufo)->func3dae0((float*)&carriers.begin[group.mTargetIndex].mpObject->GetPosition());
                    Quat orientation;
                    ufo->mSurfaceOrientation = BuildOrientation(&orientation, carriers.begin[group.mTargetIndex].mpObject->GetPosition());
                }
            }
            break;
        }

        const Vec3_s00c5_c860__g7& position = (const Vec3_s00c5_c860__g7&)pos;
        const Vec3_s00c5_c860__g7& unset = (const Vec3_s00c5_c860__g7&)gDefaultVec3;
        if (position != unset)
            ufo->PlaceAt(position);
        else if (group.mPos != unset)
            ufo->PlaceAt(group.mPos);
        else if (!bStill) {
            ufo->FlyAt(Scaled(Normalized((const UfoVector&)ufo->mPosition), 1000.0f), ufo->mSurfaceOrientation);
        }

        if (bPostEvents) {
            ((Stimuli*)ufo->GetStimuli())->Add(8, 0, FLT_MAX, 0);
            ((Stimuli*)ufo->GetStimuli())->Add(0x10, 0, FLT_MAX, 0);
            ((void(__thiscall*)(void*, int))&::FUN_00c37130)(ufo, 0);
            if (!bPostedDrift) {
                ((Stimuli*)ufo->GetStimuli())->Add(0x20, 0, FLT_MAX, 0);
                bPostedDrift = true;
            }
        }

        const float fHealth = group.mF14;
        if (fHealth != -1.0f)
            ((SP::cCombatant*)&ufo->mScaleTarget)->SetHealthPoints(fHealth);
    }
}
}  // namespace SP

namespace SP {
// What the raid records of a ship: its fighter part, its place and its kind.
struct RaidFighter {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual float GetMaxHealthPoints();                 // +0x58
    char  pad04[0x38 - 0x4];
    float mHealthPoints;                                // +0x38
};
struct RaidPlace {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual const rw::math::fpu::Vector3Template<float, 0>* GetPosition();   // +0x2c
};
struct RaidShip {
    virtual void AddRef(); virtual void Release(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual bool IsDestroyed();                         // +0x2c
    char  pad004[0x34 - 0x4];
    RaidPlace mPlace;                                   // +0x34
    char  pad038[0x508 - 0x38];
    RaidFighter mFighter;                               // +0x508
    char  pad544[0x714 - 0x544];
    int   mUFOType;                                     // +0x714
};
struct RaidTarget { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* AsInterface(uint32_t id); };
struct RaidShipRef { RaidShip* mpObject; RaidShipRef(RaidShip* p) : mpObject(p) { p->AddRef(); } ~RaidShipRef() { if (mpObject) mpObject->Release(); } operator RaidShip*() const { return mpObject; } };
struct RaidShipVector {                                 // an eastl::vector of ship references
    RaidShipRef* mpBegin;
    RaidShipRef* mpEnd;
    RaidShipRef* mpCapacity;
    int mAllocator[2];
    RaidShipVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RaidShipVector()
    {
        for (RaidShipRef* it = mpBegin; it < mpEnd; ++it)
            it->~RaidShipRef();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    RaidShip* operator[](int i) const { return mpBegin[i]; }
    void push_back(const RaidShipRef& ship) { ((::W00e1c7f0*)this)->FUN_00e1c7f0((const P&)ship); }
};
struct RaidShipList { RaidShip** mpBegin; RaidShip** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } RaidShip* operator[](int i) const { return mpBegin[i]; } };
static __forceinline RaidShipList& AllRaidShips()
{
    cGameNounManager_s00c5_d640* const nouns = (cGameNounManager_s00c5_d640*)SP::NounManager();
    return *(RaidShipList*)&nouns->GetGameDataVector(
        &CreateGameDataVector, &Fn_00d3d420, &FUN_00ad48b0, &IsGameDataType, &gGameDataTag)->begin;
}
static __forceinline Rec* AddRaidRecord(RecVec* vec, RaidShip* ship)
{
    ((::ElemVec*)vec)->PushDefault();
    Rec* const r = vec->end - 1;
    r->f14 = ship->mFighter.mHealthPoints;
    r->f18 = ship->mFighter.GetMaxHealthPoints();
    r->f04 = ship->mUFOType;
    *(rw::math::fpu::Vector3Template<float, 0>*)&r->f08 = *ship->mPlace.GetPosition();
    return r;
}
}  // namespace SP

// @ 0x00c5d640
namespace SP {
void FUN_00c5d640(void* mission, RecVec* vec, int* outA, int* outB, int* outC)
{
    {
        Rec* const first = vec->begin;
        Rec* const last = vec->end;
        CopyMissionElementsForward((MissionElement*)last, (MissionElement*)vec->end, (MissionElement*)first);
        vec->end -= (last - first);
    }

    RaidShipVector fighters, leaders, bombers;          // kinds 4, 2 and 5
    RaidShipList& ships = AllRaidShips();
    const int count = ships.size();
    for (int i = 0; i < count; ++i) {
        RaidShip* const ship = ships[i];
        if (((ObjC37710_s00c3_7710*)ship)->Func_c37710() != mission)
            continue;
        const char isLanded = ((SpaceGame*)ship)->testB();
        const bool isDestroyed = ship->IsDestroyed();
        if (!isLanded && !isDestroyed && ship->mFighter.mHealthPoints > 0.0f) {
            switch (ship->mUFOType) {
            case 5: { RaidShipRef ref(ship); bombers.push_back(ref); break; }
            case 4: { RaidShipRef ref(ship); fighters.push_back(ref); break; }
            case 2: { RaidShipRef ref(ship); leaders.push_back(ref); break; }
            }
        }
    }

    const int fighterCount = fighters.size();
    *outA = fighterCount;
    for (int i = 0; i < *outA; ++i)
        AddRaidRecord(vec, fighters[i]);

    *outB = leaders.size();
    for (int i = 0; i < *outB; ++i) {
        RaidShip* const ship = leaders[i];
        Rec* const r = AddRaidRecord(vec, ship);
        RaidTarget* const target = (RaidTarget*)((Behaviour_s00c3_8b00*)ship)->GetTargetComponent();
        if (target) {
            void* const targetShip = target->AsInterface(0xb033b403);
            if (targetShip) {
                for (int k = 0; k < fighterCount; ++k) {
                    if (fighters[k] == targetShip) {
                        r->f1c = k;
                        break;
                    }
                }
            }
        }
    }

    *outC = bombers.size();
    for (int i = 0; i < *outC; ++i)
        AddRaidRecord(vec, bombers[i]);
}
}  // namespace SP

namespace SP {
struct Vec_c5da10 {
    void** begin;
    void** end;
    int size() const { return (int)(end - begin); }
    void* operator[](int i) const { return begin[i]; }
};
struct GameDataVec_c5da10 {
    int pad0;
    Vec_c5da10 vec;
};
struct NounMgr_c5da10 {
    GameDataVec_c5da10* GetGameDataVector(void* a, void* b, void* c, void* d, uint32_t e); // 0x00b21340
    Vec_c5da10& GetTypedVec() {
        return GetGameDataVector(
            &CreateGameDataVector, &Fn_00d3d420, &FUN_00ad48b0, &IsGameDataType, 0x018ebadc)->vec;
    }
};
}  // namespace SP

// @ 0x00c5da10
namespace SP {
bool FUN_00c5da10(Mission* mission, int* pvec)
{
    if (GetUniverseContext() == 0) {
        void* tp = ((SP::cSPMission*)mission)->GetTargetPlanet();
        if (SP::GetActivePlanet() == tp) {
            Vec_c5da10& vec = ((NounMgr_c5da10*)(cGameNounManager_s00c5_d640*)(SP::NounManager()))->GetTypedVec();
            int n = vec.size();
            for (int i = 0; i < n; ++i) {
                void* o = vec[i];
                if (((ObjC37710_s00c3_7710*)o)->Func_c37710() == mission) {
                    char b0 = ((SpaceGame*)o)->testB();
                    char b1 = vcallc(o, 0x2c / 4);
                    if (!b0 && !b1 && 0.0f < *(float*)((char*)o + 0x540)) return true;
                }
            }
            return false;
        }
    }
    return *pvec != pvec[1];
}
}  // namespace SP

namespace SP {
inline float RaidPlunderEvent::GetPlunderDuration()
{
    float duration = gFloat_01473c70;
    if (GetPropertyList() != 0)
        SP::GetFloatProperty((SP::cPropertyList*)GetPropertyList(), 0x2b9e524, duration);
    return duration;
}
}  // namespace SP

// @ 0x00c5dae0
namespace SP {
int RaidPlunderEvent::Update(int dt)
{
    Mission* mi = (Mission*)this;
    int r = mi->Update(dt);
    if (r != 3) return r;

    int gt = *(int*)((char*)GameTimeManager() + 0x48);
    if ((gt & 1) != 0) dt = 0;

    if (F<uint8_t>(0x1fc) == 0) {
        void* p = (void *)GetSetting1();
        char ok = ((char(__thiscall*)(void*, void*, int))(*(void***)p)[0x1c / 4])(
                      p, (char*)this + 0x1f0, 0);
        if (ok != 0) {
            {
                int v14 = 1, v10 = 1;
                IPropertyMap* prop = GetPropertyList();
                F<uint8_t>(0x1fc) = 1;
                if (prop != 0) {
                    TryGetUIntProperty(prop, 0x339bbc1, (unsigned int*)&v14);
                    TryGetUIntProperty(GetPropertyList(), 0x339bbc5, (unsigned int*)&v10);
                }
                ::FUN_00c5c310((::ElemVec*)((char*)this + 0x214), (int*)((char*)this + 0x204), (int*)((char*)this + 0x208),
                               (int*)((char*)this + 0x200), v14, v10);
            }

            if (GetUniverseContext() == 0) {
                if (SP::GetActivePlanet() == ((SP::cSPMission*)mi)->GetTargetPlanet()) {
                    FUN_00c5d140(this, (ElemVec_s00c5_c860__g7*)((char*)this + 0x214), -1, (char*)this + 0x1f0, gDefaultVec3, false, false);
                }
            }

            void* owner  = ((SP::cSPMission*)mi)->GetOwnerEmpire();
            void* player = SP::GetPlayerEmpire();
            if (owner != 0 && (owner == player || ((char(__thiscall*)(void*, void*))&::FUN_00c31bc0)(owner, player))) {
                ::cBioElemSort* contextRecord = *(::cBioElemSort**)((char*)((SP::cSPMission*)mi)->GetTargetPlanet() + 0x13c);
                ::cBioElemSort* bannerRecord = *(::cBioElemSort**)((char*)((SP::cSPMission*)mi)->GetTargetPlanet() + 0x13c);
                uint32_t empireID = *(uint32_t*)((char*)owner + 0x84);
                void* commEvent = ((CommMgr*)SP::GetCommManager())->FUN_00aeb3e0(
                    empireID,
                    (void*)bannerRecord->SortBanners(),
                    ((cStarRecordRef_s00ce_6950*)contextRecord)->GetCommContext(),
                    ((::cMissionVt*)this)->GetCommContext(),
                    0x8b756f4b, 2, this, owner == player);
                ((AutoRef*)((char*)this + 0x1e4))->operator=(commEvent);
            }
        }
        if (F<uint8_t>(0x1fc) == 0) return 3;
    }

    if (!FUN_00c5da10(mi, (int*)((char*)this + 0x214))) {
        WStr_s00c5_d640 text;
        ((SP::cSPMission*)mi)->SP::cSPMission::GetText(0x25594ea8, (eastl::basic_string<wchar_t, eastl::allocator>*)(&text));
        uint32_t ev = SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
        (SP::EventLog())->ModifyEventText(ev, (wchar_t const*)(text.mpBegin));
        (SP::EventLog())->EventDoNotAddToHistory((unsigned int)(ev), 1);
        return 5;
    }

    {
        int n = (int)(gFloat_013ec5b4 * GetPlunderDuration());

        if (!(*(uint32_t*)((char*)this + 0x7c) < (uint32_t)n)) {
            ::ReleaseCreaturePosse(((SP::cSPMission*)mi)->GetTargetPlanet());
            ((cSPRaidPlunderEvent*)this)->BackgroundUpdate(0);
            WStr_s00c5_d640 text;
            ((SP::cSPMission*)mi)->SP::cSPMission::GetText(0xb681fba2, (eastl::basic_string<wchar_t, eastl::allocator>*)(&text));
            uint32_t ev = SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
            (SP::EventLog())->ModifyEventText(ev, (wchar_t const*)(text.mpBegin));
            (SP::EventLog())->EventDoNotAddToHistory((unsigned int)(ev), 1);
            return 6;
        }
    }

    {
        void* tp = ((SP::cSPMission*)mi)->GetTargetPlanet();
        if (FUN_00fe3b10((cGalaxyPlanet*)tp) == 0) {
            float tuning = ((Tuning*)::GetSpaceCombatTuning())->FUN_0102a590();
            float acc = (float)(uint32_t)dt * gFloat_013f9428;
            acc = acc * *(int*)((char*)this + 0x200);
            acc = acc * tuning;
            acc = acc + *(float*)((char*)this + 0x210);
            *(float*)((char*)this + 0x210) = acc;
            uint32_t rounded = (uint32_t)acc;
            if (rounded != 0) {
                *(float*)((char*)this + 0x210) = acc - (float)rounded;
                ((::cPlanet_s00c8_30f0*)((SP::cSPMission*)mi)->GetTargetPlanet())->SpiceToPickup((int)rounded);
            }
        }
    }
    ::FUN_00c5c0f0((::ElemVec*)((char*)this + 0x214), (::cPlanet*)((SP::cSPMission*)mi)->GetTargetPlanet(), (int*)((char*)this + 0x200),
                   (unsigned int)GetPropertyList(), (float*)((char*)this + 0x20c), dt);
    return 3;
}
}  // namespace SP

extern SP::cSimulatorUniverse_s0101_46c0* gSimUniverse;   // 0x016dc798
extern unsigned int g_1576768;                           // 0x01576768  25000 ms

// The time the raiders need to arrive.
__forceinline float cRaidEvent::GetArrivalSeconds() const
{
    float seconds = 10.0f;
    const SP::cPropertyList* list = mMissionPropList;
    if (list) {
        const EA::Variant* property;
        if (list->GetProperty(0x3a38abe, &property) && property->mTypeId == EA::Variant::kTypeFloat)
            seconds = *property->GetFloat();
    }
    return seconds;
}

__forceinline float cRaidEvent::GetPlunderSeconds() const
{
    float seconds = 10.0f;
    if (mMissionPropList)
        SP::GetFloatProperty(mMissionPropList, 0x2b9e524, seconds);
    return seconds;
}

__forceinline bool cRaidEvent::IsActivePlanetTarget() const
{
    return SP::GetActivePlanet() == AsMission()->GetTargetPlanet() && GetUniverseContext() == 0 ? true : false;
}

__forceinline bool cRaidEvent::IsRivalRaid() const
{
    return mMissionType == 0xd646c543 || mMissionType == 0x77184bae || mMissionType == 0xa4b0a2df || mMissionType == 0xc4956aa7;
}

__forceinline void cRaidEvent::ReportRaidOver()
{
    SP::WStr_s00c5_d640 text;
    AsMission()->SP::cSPMission::GetText(0x25594ea8, (eastl::basic_string<wchar_t, eastl::allocator>*)&text);
    const uint32_t event = SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
    SP::EventLog()->ModifyEventText(event, text.mpBegin);
    SP::EventLog()->EventDoNotAddToHistory(event, 1);
}

__forceinline void cRaidEvent::StartGrobShock()
{
    cStarRecordRef* const star = (cStarRecordRef*)((cPlanet*)AsMission()->GetTargetPlanet())->p13c;
    SP::cSimulatorUniverse_s0101_46c0* const universe = gSimUniverse;
    universe->StartGrobShock(star, (cEmpire*)((CPlanet*)AsMission()->GetTargetPlanet())->FUN_00c71e30());
}

// @ 0x00c5e260
int cRaidEvent::Update(int dtMS)
{
    const int state = ((SP::Mission*)this)->Update(dtMS);
    if (state != 3)
        return state;
    const int pauseGate = *(int*)((char*)SP::GameTimeManager() + 0x48);
    if (pauseGate & 1)
        dtMS = 0;

    const float arrivalSeconds = GetArrivalSeconds();
    bool applies = IsActivePlanetTarget();   // first: the target is the active planet; later: the player owns the raid
    const uint32_t arrivalMS = (uint32_t)(arrivalSeconds * 1000.0f);

    if (b215) {
        if (AsMission()->mElapsedTimeMS <= arrivalMS && !applies)
            return 3;
        if (!((cSpaceKeyView*)GetSetting1())->v1c(&f200, 0))
            return 3;
    }
    if (b215) {
        cCivObject* empire = (cCivObject*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(f230);
        const int attackSet = empire ? empire->f084 : -1;
        unsigned int minimum = 1, maximum = 1;
        if (GetMissionProperties()) {
            TryGetUIntProperty((IPropertyMap*)GetMissionProperties(), 0x339bbc1, &minimum);
            TryGetUIntProperty((IPropertyMap*)GetMissionProperties(), 0x339bbc5, &maximum);
        }
        int bombers = 0;
        FUN_00c5c310((ElemVec*)&f238, (int*)&f1f8, (int*)&f1fc, &bombers, minimum, maximum);
        if (GetUniverseContext() == 0) {
            if (SP::GetActivePlanet() == AsMission()->GetTargetPlanet())
                SP::FUN_00c5d140(this, (SP::ElemVec_s00c5_c860__g7*)&f238, attackSet, &f200, *(cSPVector3*)&v224, b234, b21c);
            b215 = 0;
        } else {
            b215 = 0;
        }
    }

    const bool onPlanet = applies;
    applies = f230 == ((C_00885c90*)SP::StarManager())->Get();
    if (onPlanet && f220 == 0)
        f220 = AsMission()->mElapsedTimeMS;

    bool raidOver = b21c && f220 && AsMission()->mElapsedTimeMS > f220 && AsMission()->mElapsedTimeMS - f220 > g_1576768;
    if (!raidOver && !SP::FUN_00c5da10((SP::Mission*)this, (int*)&f238)) {
        if (IsRivalRaid() && !onPlanet)
            return 6;
        raidOver = true;
    }
    if (raidOver) {
        if (b21e || onPlanet)
            ReportRaidOver();
        if (applies)
            StartGrobShock();
        return 5;
    }

    if (((::cPlanet_s00c8_30f0*)AsMission()->GetTargetPlanet())->GetTechLevel() != 5)
        return 6;
    void* const star = ((cPlanet*)AsMission()->GetTargetPlanet())->p13c;
    if (c8b920(star, f230))
        return 6;
    if ((uint32_t)((SP::cGameNounManager*)((cBioElemSort*)star)->SortBanners())->GetAvatar() != targetEmpireID)
        return 6;
    if (AsMission()->mElapsedTimeMS >= arrivalMS - (uint32_t)(GetPlunderSeconds() * -1000.0f)) {
        ReleaseCreaturePosse(AsMission()->GetTargetPlanet());
        if (applies)
            StartGrobShock();
        return 6;
    }
    SP::DoBuildingDamage((SP::cForceList*)&f238, (SP::cBattle*)AsMission()->GetTargetPlanet(), f230, (int*)&f1f8, (int*)&f1fc,
                         (int)GetMissionProperties(), &f20c, &f210, (bool*)&b214, dtMS);
    return 3;
}

// @ 0x00c5df50
namespace SP {
char RaidHandler::BaseHandleMessage(uint32_t msg, void* m)
{
    return ((SP::cSPMission*)this)->SP::cSPMission::HandleMessage(msg, m);
}
bool RaidHandler::HandleMessage_F50(uint32_t msg, void* m)
{
    int nField;
    switch (msg) {
    case 0x248975f:
        nField = *(int*)((char*)m + 0x10);
        if (nField == (int)((SP::cSPMission*)Mis())->GetTargetPlanet()) {
            FUN_00c5d140(Mis(), (ElemVec_s00c5_c860__g7*)&F<void*>(0x1e0), -1, &F<void*>(0x1bc), gDefaultVec3, false, false);
        }
        break;
    case 0x2489760:
        nField = *(int*)((char*)m + 8);
        if (nField == (int)((SP::cSPMission*)Mis())->GetTargetPlanet()) {
            FUN_00c5d640(Mis(), (RecVec*)&F<void*>(0x1e0), (int*)&F<void*>(0x1d0),
                         (int*)&F<void*>(0x1d4), (int*)&F<void*>(0x1cc));
        }
        break;
    }
    return (bool)BaseHandleMessage(msg, m);
}
}  // namespace SP

// @ 0x00c5e020
namespace SP {
bool RaidHandler::HandleMessage_020(uint32_t msg, void* m)
{
    struct RaidMessage {
        unsigned mHeader[2];
        void* mpObject;
        unsigned mValue;
        void* mpTarget;
    };
    const RaidMessage* event = static_cast<const RaidMessage*>(m);
    switch (msg) {
    case 0x248975f: {
        void* target = event->mpTarget;
        if (target == ((SP::cSPMission*)Mis())->GetTargetPlanet()) {
            FUN_00c5d140(Mis(), (ElemVec_s00c5_c860__g7*)&F<void*>(0x204), F<int>(0x1fc), &F<void*>(0x1cc),
                         gDefaultVec3, false, F<bool>(0x1e8));
        }
        break;
    }
    case 0x2489760: {
        void* target = event->mpObject;
        if (target == ((SP::cSPMission*)Mis())->GetTargetPlanet()) {
            if (F<uint8_t>(0x200)) {
                ((void(__thiscall*)(void*))&::FUN_00c485e0)(Mis());
            } else {
                int local = 0;
                FUN_00c5d640(Mis(), (RecVec*)&F<void*>(0x204), (int*)&F<void*>(0x1c4),
                             (int*)&F<void*>(0x1c8), &local);
            }
        }
        break;
    }
    }

    if (((SP::cSPMission*)Mis())->SP::cSPMission::HandleMessage(msg, m) ||
        F<uint32_t>(0x44) != 0xd646c543 ||
        SP::GetActivePlanet() != ((SP::cSPMission*)Mis())->GetTargetPlanet() ||
        GetUniverseContext() != 0 || msg != 0x1622184)
        return false;

    void* c = event->mpObject;
    void* x = event->mpTarget;
    void* inv = ((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
    if (inv) inv = (char*)inv + 0x508; else inv = 0;
    if (x == inv) {
        if (((SP::cCombatant*)c)->GetDamageState() == 2) {
            bool b = false;
            if (FUN_00c5b430((VObj*)c))
                b = true;
            void* r = FUN_00ae3370(c);
            if (((r != 0) && (*(int*)((char*)r + 0x714) == 6)) || b) {
                if (++F<int>(0x1e4) == 3) {
                    struct FeedbackText : WideStr {
                        wchar_t* mpBegin;
                        wchar_t* mpEnd;
                        wchar_t* mpCapacity;
                        eastl::allocator mAllocator;
                        FeedbackText() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
                        ~FeedbackText() { DeallocateSelf(); }
                    } text;
                    ((SP::cSPMission*)Mis())->SP::cSPMission::GetText(0xdb458701, (eastl::basic_string<wchar_t, eastl::allocator>*)(&text));
                    uint32_t ev = SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
                    (SP::EventLog())->ModifyEventText(ev, (wchar_t const*)(text.mpBegin));
                    (SP::EventLog())->EventDoNotAddToHistory((unsigned int)(ev), 1);
                }
            }
        }
    }
    return true;
}
}  // namespace SP

// @ 0x01347830
namespace Simulator {
void InitRaidPlunderAttributes()
{
    ADD_PLUNDER(0, "mPendingUFOKey",       0x05ed0eec, 0x1f0, ReadKey_00ae3430, Simulator::WriteKey, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseColorRGB, (void (__cdecl*)(char*, void*))&FormatColorRGB, AlwaysValid<ResourceKey>, Simulator::ToXmlResourceKey)
    ADD_PLUNDER(1, "mNumBombers",          0x06450543, 0x204, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_PLUNDER(2, "mNumFighters",         0x06450548, 0x208, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_PLUNDER(3, "mNumPirates",          0x0645054d, 0x200, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD_PLUNDER(4, "mBackgroundShipsList", 0x0648d08e, 0x214, Read_00c5cff0, (Simulator::WriteFunction_t)&::WriteMissionElementList, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00c5bb80, ToXml_00f29650)
    ADD_PLUNDER(5, "mCanStart",            0x06492614, 0x1fc, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD_PLUNDER(6, "mStolenSpiceFraction", 0x0679f2eb, 0x210, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
    ADD_PLUNDER(7, "mDamageRemainderUFO",  0x06b7d725, 0x20c, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
}
}  // namespace Simulator

// @ 0x01347b70
namespace Simulator {
void InitUFOAttributes()
{
    ADD(0,  "mDamageRemainder", 0x038521e8, 0x20c, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
    ADD(1,  "mDamageRemainderUFO", 0x056bc0f6, 0x210, Read4<float>, FUN_00ac88f0, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, AlwaysValid<float>, Simulator::ToXmlFloat)
    ADD(2,  "mInitialized", 0x0552a11e, 0x21d, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(3,  "mShowDefaultEventLog", 0x0552a11f, 0x21e, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(4,  "mNumBombers", 0x056b7886, 0x1f8, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD(5,  "mNumFighters", 0x06450510, 0x1fc, Read4<int>, Write4<int>, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32)
    ADD(6,  "mShouldDestroyColonyObject", 0x05c4156b, 0x214, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(7,  "mOriginStarRecordID", 0x05e8ff22, 0x1f4, UINT_ATTR(UInt_mOriginStarRecordID))
    ADD(8,  "mGalaxyBomber", 0x05ed03d6, 0x1f0, PTR_ATTR(cSPGameDataUFO, (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00c3b970, FUN_00bca960, (Simulator::ValidateFunction_t)&Valid_00b6f550))
    ADD(9,  "mPendingUFOKey", 0x05ed0f0f, 0x200, ReadKey_00ae3430, Simulator::WriteKey, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseColorRGB, (void (__cdecl*)(char*, void*))&FormatColorRGB, AlwaysValid<ResourceKey>, Simulator::ToXmlResourceKey)
    ADD(10, "mUFOsLeaveOnArrival", 0x05ed0f10, 0x21c, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(11, "mUFOSpawnLocation", 0x060de151, 0x224, Simulator::ReadInt32x3, Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0134_7830&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3, AlwaysValid<Vec3Tag>, Simulator::ToXmlInt32x3)
    ADD(12, "mIsPlayerSummoned", 0x06367659, 0x234, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(13, "mAttackerEmpire", 0x0636765a, 0x230, UINT_ATTR(UInt_mAttackerEmpire))
    ADD(14, "mBackgroundShipsList", 0x0648d0a9, 0x238, Read_00c5cff0, (Simulator::WriteFunction_t)&::WriteMissionElementList, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00c5bb80, ToXml_00f29650)
    ADD(15, "mWaitingForRaid", 0x064925c9, 0x215, FUN_00ac8750, FUN_00ac8780, ReadTextInt<bool>, (void (__cdecl*)(char*, void*))&FormatBool8, AlwaysValid<bool>, Simulator::ToXmlBool)
    ADD(16, "mTimeOfArrivalMS", 0x0684a115, 0x220, UINT_ATTR(UInt_mTimeOfArrivalMS))
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cUFO_sAttributes[17]; }  // 0x01576bc8
namespace Simulator { AttrSlot cRaidPlunderEvent_sAttributes[8]; }  // 0x015769a8

// Globals this file owns
namespace SP {
cSPVector3 gDefaultVec3;   // 0x01691fc8
int gGameDataTag = 689323151;   // 0x018ebadc
}
