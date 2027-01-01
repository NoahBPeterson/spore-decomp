// src/game/SPGonzago/SPPlanetRecord.cpp -- SP::cPlanetRecord, what the galaxy database keeps about one planet: 0x00b8d8e0 to
// 0x00b8f030 in retail.  The development build has these functions in SPStarManager.cpp and its header; retail's callers in
// SPStarManager.cpp call the small ones instead of inlining them, so retail compiled them on their own.  The class is laid
// out in SP/cPlanetRecord.h.
#include <string.h>
#include <intrin.h>
#include <new>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/NoOp.h"
#include "SP/cCivData.h"
#include "SP/cCommodityNodeData.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cToolObjectData.h"
#include "SP/cTribeData.h"
#include "SP/cVarListSerializer.h"
#include "SPGonzago/NameGenerator.h"

// What the record calls in other files, by the names those definitions have.
struct GO_00ff0590 { void Serialize_00ff0590(void* stream); };       // 0x00ff0590
struct GO_00bfe2d0 { void Serialize_00bfe2d0(void* stream); };       // 0x00bfe2d0
struct GO_00bc3230 { void Serialize_00bc3230(void* stream); };       // 0x00bc3230
struct Boid_s00dd_be40;
template <typename T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
struct CitySummary;
extern "C" CitySummary* __fastcall FUN_00ff3440(CitySummary* self) throw(...);   // 0x00ff3440, SP::cCivData's constructor
namespace SP { struct cTribeData_s00fe_ff80 { cTribeData_s00fe_ff80(); }; }  // 0x00ff0700, SP::cTribeData's constructor
struct cCitySummary;
void __fastcall FUN_00ff2e80(cCitySummary* self, void* edx, void* stream);   // 0x00ff2e80
extern "C" cSPNameGenerator_s005e_cf80* NameGenerator() throw(...);   // 0x004010a0

void __fastcall FUN_00ff2e30(cCitySummary* self, void* edx);                 // 0x00ff2e30, SP::cCivData's destructor
namespace SP { class cOutStream; class cSelf_fe0160 { public: void Write(cOutStream* stream); }; }   // 0x00ff0e20
struct GO_00ff0550 { void Serialize_00ff0550(void* stream); };               // 0x00ff0550
struct GO_00bc31f0 { void Serialize_00bc31f0(void* stream); };               // 0x00bc31f0
struct GO_00bfe290 { void Serialize_00bfe290(void* stream); };               // 0x00bfe290
namespace ba5650 {
unsigned int __stdcall FUN_00ba6440(unsigned int planetKey);                 // 0x00ba6440, the key of the planet's star
void __stdcall FUN_00ba6660(int planetRecord);                               // 0x00ba6660, makes a terrain for the planet
}
extern "C" int __fastcall FUN_00ba6d80(char* self, int edx, int starKey);    // 0x00ba6d80, the star record with that key
struct MC_s00bb_9b80 { void* f_00bb9b80(); };                                // 0x00bb9b80, SP::cStarRecord::GetCitizenSpeciesKey
struct Rule;
struct RuleVector { Rule* erase(Rule* first, Rule* last); };                 // 0x00fea240, vector<SP::cToolObjectData>::erase
struct VO { void FUN_00acb810(unsigned char* position, unsigned char* value); };   // 0x00acb810, its DoInsertValue
struct KeyVec { KeyVec& operator=(const KeyVec& x); };                       // 0x006609a0, vector<EA::ResourceMan::Key>'s
struct FloatVec { FloatVec& operator=(const FloatVec& x); };                 // 0x0050d4e0, vector<unsigned int>'s
struct PtrVec { PtrVec* assignSlow(const PtrVec& x); };                      // 0x00b8ef40, operator= of a vector of pointers
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430 {                                        // SPMissionManager.cpp
    cSPMission_s00fe_d430* FindMissionByTargetPlanet(void* planetRecord);    // 0x00fee220
};
struct cSPMissionAdventureBase { void* PickAdventureAsset(); };              // 0x00c4b220
namespace SP { void* GetMissionManager(); }                                  // 0x00feb9f0

using EA::ResourceMan::Key;

static const EA::COM::InterfaceId kPlanetRecordInterface = (EA::COM::InterfaceId)0x3e434e1;
static const EA::COM::ClassId kPlanetRecordClass = (EA::COM::ClassId)0x3e434e2;

extern SP::cDataSerializerGeneric gPlanetRecordSerializerList[];   // filled by 0x01322a30
extern const cSPVector3 gDefaultRotationAxis;
extern const Key gDefaultSpiceKey;
extern const wchar_t* gDefaultStarName;
extern const char gVectorFile[];

// Three functions of the star manager whose definitions are not members of a class: retail passes the manager along in ecx.
struct StarManagerCalls {};
template <typename Function, typename Method> union AsMethod {
    Function* mpFunction;
    Method mpMethod;
};
static __forceinline unsigned int StarKeyOfPlanet(const unsigned int& planetKey)
{
    AsMethod<unsigned int __stdcall(unsigned int), unsigned int (StarManagerCalls::*)(unsigned int)> call;
    call.mpFunction = ba5650::FUN_00ba6440;
    return (((StarManagerCalls*)SP::StarManager())->*call.mpMethod)(planetKey);
}
static __forceinline SP::cStarRecord* StarOfKey(unsigned int starKey)
{
    AsMethod<int __fastcall(char*, int, int), SP::cStarRecord* (StarManagerCalls::*)(unsigned int)> call;
    call.mpFunction = FUN_00ba6d80;
    return (((StarManagerCalls*)SP::StarManager())->*call.mpMethod)(starKey);
}
static __forceinline void GeneratePlanetTerrain(SP::cPlanetRecord* planet)
{
    AsMethod<void __stdcall(int), void (StarManagerCalls::*)(SP::cPlanetRecord*)> call;
    call.mpFunction = ba5650::FUN_00ba6660;
    (((StarManagerCalls*)SP::StarManager())->*call.mpMethod)(planet);
}
static __forceinline const Key& CitizenSpeciesKeyOf(SP::cStarRecord* star)
{
    return *(const Key*)((MC_s00bb_9b80*)star)->f_00bb9b80();
}

static __forceinline cSPMissionAdventureBase* FindAdventureByTargetPlanet(SP::cPlanetRecord* planet)
{
    return (cSPMissionAdventureBase*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->FindMissionByTargetPlanet(planet);
}
static __forceinline unsigned int MissionAdventureAsset(cSPMissionAdventureBase* mission)
{
    return (unsigned int)mission->PickAdventureAsset();
}

static __forceinline void WriteCiv(SP::cCivData* civ, SP::cIObjectDatabaseOStream& stream)
{
    ((SP::cSelf_fe0160*)civ)->Write((SP::cOutStream*)&stream);
}
static __forceinline void WriteTribe(SP::cTribeData* tribe, SP::cIObjectDatabaseOStream& stream)
{
    ((GO_00ff0550*)tribe)->Serialize_00ff0550(&stream);
}
static __forceinline void WriteToolObject(const SP::cToolObjectData& object, SP::cIObjectDatabaseOStream& stream)
{
    ((GO_00bc31f0*)&object)->Serialize_00bc31f0(&stream);
}
static __forceinline void WriteCommodityNode(SP::cCommodityNodeData* node, SP::cIObjectDatabaseOStream& stream)
{
    ((GO_00bfe290*)node)->Serialize_00bfe290(&stream);
}

// `delete civ` and `delete tribe`, with the destructors under the names their definitions have (an empty one for a tribe).
static __forceinline void DeleteCivilization(SP::cCivData* civ)
{
    if (civ) {
        ((void (__thiscall*)(SP::cCivData*))FUN_00ff2e30)(civ);
        operator delete[](civ);
    }
}
static __forceinline void DeleteTribeData(SP::cTribeData* tribe)
{
    if (tribe) {
        ((void (__thiscall*)(SP::cTribeData*))NoOp)(tribe);
        operator delete[](tribe);
    }
}

inline SP::cCommodityNodeData::cCommodityNodeData() : mOwner((unsigned int)-1), mMineState((SP::cCommodityNode::tMineState)-1) {}
inline SP::cToolObjectData::cToolObjectData() : mFlags(1 << kPlanetaryTool) { mLootDropTimeS = 0; }
inline SP::cToolObjectData::cToolObjectData(const cToolObjectData& x)
    : mObjectType(x.mObjectType), mObjectPosition(x.mObjectPosition), mAmmo(x.mAmmo), mArtifactType(x.mArtifactType),
      mHealth(x.mHealth), mLootDropTimeS(x.mLootDropTimeS), mKey(x.mKey), mFlags(x.mFlags) {}

// `new cCivData`, `new cTribeData` and `new cCommodityNodeData`, and what reads each of them.
static __forceinline SP::cCivData* NewCiv()
{
    void* const memory = operator new[](0x50, "Simulator/cCivData", 0, 0, 0, 0);
    return memory ? (SP::cCivData*)FUN_00ff3440((CitySummary*)memory) : 0;
}
static __forceinline SP::cTribeData* NewTribe()
{
    void* const memory = operator new[](sizeof(SP::cTribeData), "Simulator/cTribeData", 0, 0, 0, 0);
    return (SP::cTribeData*)(memory ? new (memory) SP::cTribeData_s00fe_ff80 : 0);
}
static __forceinline SP::cCommodityNodeData* NewCommodityNode()
{
    void* const memory = operator new[](sizeof(SP::cCommodityNodeData), "Simulator/cCommodityNodeData", 0, 0, 0, 0);
    return memory ? new (memory) SP::cCommodityNodeData : 0;
}
static __forceinline void ReadCiv(SP::cCivData* civ, SP::cIObjectDatabaseIStream& stream)
{
    ((void (__thiscall*)(SP::cCivData*, SP::cIObjectDatabaseIStream*))FUN_00ff2e80)(civ, &stream);
}
static __forceinline void ReadTribe(SP::cTribeData* tribe, SP::cIObjectDatabaseIStream& stream)
{
    ((GO_00ff0590*)tribe)->Serialize_00ff0590(&stream);
}
static __forceinline void ReadToolObject(SP::cToolObjectData& object, SP::cIObjectDatabaseIStream& stream)
{
    ((GO_00bc3230*)&object)->Serialize_00bc3230(&stream);
}
static __forceinline void ReadCommodityNode(SP::cCommodityNodeData* node, SP::cIObjectDatabaseIStream& stream)
{
    ((GO_00bfe2d0*)node)->Serialize_00bfe2d0(&stream);
}

// The members of eastl::vector that eastl/vector.h leaves out, as retail inlines them here.
template <typename T> struct VectorOps : eastl::vector<T, eastl::sp_vector_allocator> {
    int count() const { return (int)(mpEnd - mpBegin); }
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void clear() { eraseRange(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            insertSlow(mpEnd, value);
    }
    __forceinline void insertSlow(T* position, const T& value)   // one function for every vector of pointers
    {
        ((SPVec4<Boid_s00dd_be40*>*)this)->DoInsertKey4((Boid_s00dd_be40**)position, (Boid_s00dd_be40* const&)value);
    }
    void assign(const eastl::vector<T, eastl::sp_vector_allocator>& x) { ((PtrVec*)this)->assignSlow((const PtrVec&)x); }
    void erase(T* position)
    {
        T* const last = mpEnd;
        T* next = position + 1;
        if (next < mpEnd) {
            do {
                *(next - 1) = *next;
                ++next;
            } while (next != last);
        }
        --mpEnd;
    }
    void eraseRange(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
};
template <> __forceinline void VectorOps<SP::cToolObjectData>::insertSlow(SP::cToolObjectData* position, const SP::cToolObjectData& value)
{
    ((VO*)this)->FUN_00acb810((unsigned char*)position, (unsigned char*)&value);
}
template <> __forceinline void VectorOps<SP::cToolObjectData>::clear()
{
    ((RuleVector*)this)->erase((Rule*)mpBegin, (Rule*)mpEnd);
}
template <> __forceinline void VectorOps<Key>::assign(const eastl::vector<Key, eastl::sp_vector_allocator>& x)
{
    *(KeyVec*)this = (const KeyVec&)x;
}
template <> __forceinline void VectorOps<unsigned int>::assign(const eastl::vector<unsigned int, eastl::sp_vector_allocator>& x)
{
    *(FloatVec*)this = (const FloatVec&)x;
}
template <typename T> static __forceinline VectorOps<T>& Ops(eastl::vector<T, eastl::sp_vector_allocator>& v)
{
    return (VectorOps<T>&)v;
}
template <typename T> static __forceinline const VectorOps<T>& Ops(const eastl::vector<T, eastl::sp_vector_allocator>& v)
{
    return (const VectorOps<T>&)v;
}

inline EA::ResourceMan::Resource::~Resource() {}
inline SP::cResourceBase::~cResourceBase() {}
inline SP::cEllipticalOrbit::cEllipticalOrbit() : mNullOrbit(true) {}

namespace eastl {
#define PLANET_RECORD_VECTOR(T) \
    template <> inline vector<T, sp_vector_allocator>::~vector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
PLANET_RECORD_VECTOR(unsigned int)
PLANET_RECORD_VECTOR(Key)
PLANET_RECORD_VECTOR(SP::cCivData*)
PLANET_RECORD_VECTOR(SP::cTribeData*)
PLANET_RECORD_VECTOR(SP::cCommodityNodeData*)
PLANET_RECORD_VECTOR(SP::cToolObjectData)
#undef PLANET_RECORD_VECTOR
}

// What the planet generator (0x00f48a80) hands out for a terrain key.
struct IPlanetGenerator {
    virtual void Slot0();
    virtual const SP::cPropertyList* FindTerrain(const Key& key);   // +0x04
};
extern "C" IPlanetGenerator* PlanetGenerator() throw(...);
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList* list, unsigned int id, Key* out) throw(...); }

// @ 0x00b8d8e0
Key const & SP::cPlanetRecord::GetGeneratedTerrainKey() const
{
    return mGeneratedTerrainKey;
}

// @ 0x00b8d8f0
unsigned int SP::cPlanetRecord::GetStarKey() const
{
    return StarKeyOfPlanet(mKey);
}

// @ 0x00b8d910
void SP::cPlanetRecord::SetPlanetInstantiated()
{
    flags |= kPlanetInstantiated;
}

// @ 0x00b8d920
void SP::cPlanetRecord::SetScenarioDirty(bool dirty)
{
    flags = (flags & ~kScenarioDirty) | (dirty ? kScenarioDirty : 0);
}

// @ 0x00b8d940
bool SP::cPlanetRecord::ScenarioIsDirty() const
{
    const unsigned char dirty = (flags >> 6) & 1;
    return dirty;
}

// @ 0x00b8d950
void SP::cPlanetRecord::SetIsBlownUp(bool blownUp)
{
    flags = (flags & ~kBlownUp) | (blownUp ? kBlownUp : 0);
}

// @ 0x00b8d970
bool SP::cPlanetRecord::IsBlownUp() const
{
    const unsigned char blownUp = (flags >> 8) & 1;
    return blownUp;
}

// @ 0x00b8d980
void SP::cPlanetRecord::SetUnhappy(bool unhappy)
{
    flags = (flags & ~kUnhappy) | (unhappy ? kUnhappy : 0);
}

// @ 0x00b8d9a0
bool SP::cPlanetRecord::IsUnHappy() const
{
    const unsigned char unhappy = (flags >> 9) & 1;
    return unhappy;
}

// The asset of the adventure that takes place on this planet: the star manager's choice, or else the one of the mission
// that has the planet as its target.
// @ 0x00b8d9b0
unsigned int SP::cPlanetRecord::GetAdventureAsset()
{
    unsigned int asset = StarManager()->GetAdventureAsset(this);
    if (asset == 0) {
        cSPMissionAdventureBase* const mission = FindAdventureByTargetPlanet(this);
        if (mission)
            asset = MissionAdventureAsset(mission);
    }
    return asset;
}

// @ 0x00b8d9f0
bool SP::cPlanetRecord::IsColonizable()
{
    if (type != kSPAsteroidBelt && type != kSPGasGiant && !IsBlownUp() && GetAdventureAsset() == 0 && !(flags & kNotColonizable))
        return true;
    return false;
}

// @ 0x00b8da30
void SP::cPlanetRecord::SetPropertyListKey(Key const & key)
{
    mPropertyListKey = key;
}

// @ 0x00b8da60
Key const & SP::cPlanetRecord::GetPropertyListKey() const
{
    return mPropertyListKey;
}

// A moon's key is its planet's with the top byte one higher.
// @ 0x00b8da70
unsigned int SP::cPlanetRecord::GetParentKey() const
{
    return mKey - 0x1000000;
}

// @ 0x00b8da80
void SP::cPlanetRecord::SetKey(unsigned int key)
{
    mKey = key;
}

// @ 0x00b8da90
void * SP::cPlanetRecord::AsInterface(EA::COM::InterfaceId id)
{
    if (id == kPlanetRecordInterface)
        return this;
    return cResourceBase::AsInterface(id);
}

// @ 0x00b8dab0
SP::eTechLevel SP::cPlanetRecord::GetTechLevel() const
{
    return techLevel;
}

// @ 0x00b8dac0
bool SP::cPlanetRecord::IsMoon()
{
    const unsigned char moon = (flags >> 2) & 1;
    return moon;
}

// @ 0x00b8dad0
Key const & SP::cPlanetRecord::GetSpiceGenerated() const
{
    return mSpiceGen;
}

// @ 0x00b8dae0
void SP::cPlanetRecord::SetSpiceGenerated(Key const & key)
{
    mSpiceGen = key;
}

static __forceinline void WriteCount(EA::IO::IStream* stream, uint32_t count)
{
    EA::IO::WriteUint32(stream, &count, 1, 0);
}
static __forceinline void WriteCount(SP::cIObjectDatabaseOStream& stream, uint32_t count)
{
    EA::ResourceMan::Record* const record = stream.GetRecord();
    WriteCount(record->GetStream(), count);
}

// @ 0x00b8db70
bool SP::cPlanetRecord::Write(cIObjectDatabaseOStream & stream) const
{
    WriteCount(stream, civs.size());
    for (uint32_t i = 0, count = civs.size(); i < count; ++i)
        WriteCiv(civs[i], stream);

    WriteCount(stream, tribes.size());
    for (uint32_t i = 0, count = tribes.size(); i < count; ++i)
        WriteTribe(tribes[i], stream);

    WriteCount(stream, toolObjects.size());
    for (uint32_t i = 0, count = toolObjects.size(); i < count; ++i)
        WriteToolObject(toolObjects[i], stream);

    WriteCount(stream, commodityNodes.size());
    for (uint32_t i = 0, count = commodityNodes.size(); i < count; ++i)
        WriteCommodityNode(commodityNodes[i], stream);

    cVarListSerializer serializer(this, gPlanetRecordSerializerList, cVarListSerializer::kSignature);
    return serializer.Serialize(stream);
}

// The key of the script the planet's terrain is generated from.  A planet whose terrain is gone gets a new one first.
// @ 0x00b8dd60
Key SP::cPlanetRecord::GetPlanetTerrainScriptSource()
{
    Key script;
    if (mGeneratedTerrainKey.mInstance != 0) {
        const cPropertyList* terrain = PlanetGenerator()->FindTerrain(mGeneratedTerrainKey);
        if (!terrain) {
            mGeneratedTerrainKey = Key();
            GeneratePlanetTerrain(this);
            terrain = PlanetGenerator()->FindTerrain(mGeneratedTerrainKey);
            if (!terrain)
                return script;
        }
        GetPropertyAsKey_006a1250(terrain, 0x3d03f84, &script);
    }
    return script;
}

static __forceinline bool operator!=(const Key& a, const Key& b)
{
    return a.mInstance != b.mInstance || a.mType != b.mType || a.mGroup != b.mGroup;
}

// @ 0x00b8dde0
void SP::cPlanetRecord::SetGeneratedTerrainKey(Key const & key, bool)
{
    if (key != mGeneratedTerrainKey)
        mGeneratedTerrainKey = key;
}

// @ 0x00b8de30
SP::cStarRecord * SP::cPlanetRecord::GetStarRecord() const
{
    return StarOfKey(StarKeyOfPlanet(mKey));
}

// @ 0x00b8de60
void SP::cPlanetRecord::DeleteCivs()
{
    while (!civs.empty()) {
        cCivData* const civ = Ops(civs).back();
        Ops(civs).pop_back();
        DeleteCivilization(civ);
    }
}

// @ 0x00b8dec0
SP::cCivData * SP::cPlanetRecord::GetCiv(int index) const
{
    return index < Ops(civs).count() ? civs[index] : 0;
}

// @ 0x00b8def0
SP::cTribeData * SP::cPlanetRecord::GetTribe(int index) const
{
    return index < Ops(tribes).count() ? tribes[index] : 0;
}

// @ 0x00b8df20
void SP::cPlanetRecord::DeleteTribes()
{
    while (!tribes.empty()) {
        cTribeData* const tribe = Ops(tribes).back();
        Ops(tribes).pop_back();
        DeleteTribeData(tribe);
    }
}

// @ 0x00b8df80
void SP::cPlanetRecord::DeleteCiv(int index)
{
    if (index >= Ops(civs).count())
        return;
    DeleteCivilization(civs[index]);
    civs[index] = Ops(civs).back();
    Ops(civs).pop_back();
}

// @ 0x00b8dfe0
void SP::cPlanetRecord::DeleteTribe(int index)
{
    if (index >= Ops(tribes).count())
        return;
    DeleteTribeData(tribes[index]);
    tribes[index] = Ops(tribes).back();
    Ops(tribes).pop_back();
}

// @ 0x00b8e040
bool SP::cPlanetRecord::HasToolObject(unsigned int objectType) const
{
    const int count = Ops(toolObjects).count();
    for (int i = 0; i < count; ++i) {
        if (toolObjects[i].mObjectType == objectType)
            return true;
    }
    return false;
}

// @ 0x00b8e090
Key const & SP::cPlanetRecord::GetDominantSpeciesKey() const
{
    static Key sNoSpecies;
    if (techLevel > kTechLevelCreature)
        return CitizenSpeciesKeyOf(StarOfKey(StarKeyOfPlanet(mKey)));
    return sNoSpecies;
}

// eastl::vector<SP::cToolObjectData> as far as retail has it out of line for this class.
struct ToolObjectVector : eastl::vector<SP::cToolObjectData, eastl::sp_vector_allocator> {
    typedef SP::cToolObjectData Object;
    struct ConstIterator { const Object* mpObject; __forceinline ConstIterator(const Object* object) : mpObject(object) {} };
    struct Iterator { Object* mpObject; __forceinline Iterator(Object* object) : mpObject(object) {} };
    struct HasCopyConstructor {};
    static Iterator __cdecl UninitializedCopy(ConstIterator first, ConstIterator last, Object* dest, HasCopyConstructor);
    static __forceinline void UninitializedCopy(const Object* first, const Object* last, Object* dest)
    {
        HasCopyConstructor tag;
        UninitializedCopy(ConstIterator(first), ConstIterator(last), dest, tag);
    }
    static Object* __cdecl Copy(const Object* first, const Object* last, Object* dest);
    Object* Allocate(unsigned int count, const Object* first, const Object* last);
    ToolObjectVector& operator=(const ToolObjectVector& x);
    void Clear();
};

// @ 0x00b8e0f0
ToolObjectVector::Iterator ToolObjectVector::UninitializedCopy(ConstIterator first, ConstIterator last, Object* dest, HasCopyConstructor)
{
    Iterator current(dest);
    for (; first.mpObject != last.mpObject; ++first.mpObject, ++current.mpObject) {
        if (current.mpObject) {
            const Object* const source = first.mpObject;
            ::new ((void*)current.mpObject) Object(*source);
        }
    }
    return current;
}

// @ 0x00b8e180
SP::cPlanetRecord::cPlanetRecord()
    : type(kSPUnknownPlanetType), flags(0), rotationIsNull(true), rotationAxis(gDefaultRotationAxis), rotationPeriod(1.0f),
      ringType(-1), gasGiantType(-1), atmosphereScore(-1.0f), temperatureScore(-1.0f), waterScore(-1.0f),
      numDefenderUFOs(0), timeLastBuiltUFOs(0.0f), timeCalledReinforcements(0.0f), homeWorld(false),
      mKey((unsigned int)-1), techLevel(kTechLevelNone), mSpiceGen(gDefaultSpiceKey)
{
}

// @ 0x00b8e350
EA::COM::ClassId SP::cPlanetRecord::GetClassId() const
{
    return kPlanetRecordClass;
}

// @ 0x00b8e360
ToolObjectVector::Object* ToolObjectVector::Allocate(unsigned int count, const Object* first, const Object* last)
{
    Object* const objects = count ? (Object*)operator new[](count * sizeof(Object), "Simulator", 0, 0, gVectorFile, 209) : 0;
    UninitializedCopy(first, last, objects);
    return objects;
}

// @ 0x00b8e3c0
ToolObjectVector::Object* ToolObjectVector::Copy(const Object* first, const Object* last, Object* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}

// @ 0x00b8e3f0
void SP::cPlanetRecord::SetName(eastl::basic_string<wchar_t, eastl::allocator> const & newName)
{
    if (!newName.empty() && !(flags & kNameIsFixed) && &newName != &name)
        name.assign(newName.mpBegin, newName.mpEnd);
}

// @ 0x00b8e420
ToolObjectVector& ToolObjectVector::operator=(const ToolObjectVector& x)
{
    if (&x != this) {
        const unsigned int count = x.size();
        if (count > (unsigned int)(mpCapacity - mpBegin)) {
            Object* const objects = Allocate(count, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = objects;
            mpCapacity = mpBegin + count;
        } else if (count > size()) {
            Copy(x.mpBegin, x.mpBegin + size(), mpBegin);
            UninitializedCopy(x.mpBegin + size(), x.mpEnd, mpEnd);
        } else {
            Copy(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + count;
    }
    return *this;
}

// @ 0x00b8e760
void SP::cPlanetRecord::DeleteCivsWithoutCities()
{
    cCivData** civ = civs.mpBegin;
    if (civ == civs.mpEnd)
        return;
    cCivData** next = civ + 1;
    do {
        if ((*civ)->mCities.size() == 0) {
            DeleteCivilization(*civ);
            if (next < civs.mpEnd)
                memcpy(civ, next, (char*)civs.mpEnd - (char*)next);
            --civs.mpEnd;
        } else {
            ++civ;
            ++next;
        }
    } while (civ != civs.mpEnd);
}

// @ 0x00b8e7d0
void SP::cPlanetRecord::RemoveToolObject(unsigned int objectType)
{
    cToolObjectData* object = toolObjects.mpBegin;
    cToolObjectData* const end = toolObjects.mpEnd;
    for (; object != end; ++object) {
        if (object->mObjectType == objectType) {
            Ops(toolObjects).erase(object);
            return;
        }
    }
}

// @ 0x00b8e830
void ToolObjectVector::Clear()
{
    ((RuleVector*)this)->erase((Rule*)mpBegin, (Rule*)mpEnd);
}

// @ 0x00b8e860
SP::cPlanetRecord::~cPlanetRecord()
{
    for (int i = 0, count = Ops(tribes).count(); i < count; ++i)
        DeleteTribeData(tribes[i]);
    Ops(tribes).clear();
    for (int i = 0, count = Ops(civs).count(); i < count; ++i)
        DeleteCivilization(civs[i]);
    Ops(civs).clear();
    for (int i = 0, count = Ops(commodityNodes).count(); i < count; ++i)
        operator delete[](commodityNodes[i]);
    Ops(commodityNodes).clear();
}

static __forceinline void ReadCount(SP::cIObjectDatabaseIStream& stream, int& count)
{
    EA::IO::IStream* const input = stream.GetRecord()->GetStream();
    EA::IO::ReadInt32(input, &count, 1, 0);
}

static __forceinline void GiveName(SP::cPlanetRecord* planet, const eastl::string16& newName)
{
    const wchar_t* const last = newName.mpEnd;
    const wchar_t* const first = newName.mpBegin;
    if (first != last && !(planet->flags & SP::cPlanetRecord::kNameIsFixed) && &newName != &planet->name)
        planet->name.assign(first, last);
}

// @ 0x00b8eaa0
bool SP::cPlanetRecord::Read(cIObjectDatabaseIStream & stream)
{
    int count;

    ReadCount(stream, count);
    Ops(civs).clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        cCivData* civ = NewCiv();
        ReadCiv(civ, stream);
        Ops(civs).push_back(civ);
    }

    ReadCount(stream, count);
    Ops(tribes).clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        cTribeData* tribe = NewTribe();
        ReadTribe(tribe, stream);
        Ops(tribes).push_back(tribe);
    }

    ReadCount(stream, count);
    Ops(toolObjects).clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        cToolObjectData object;
        ReadToolObject(object, stream);
        Ops(toolObjects).push_back(object);
    }

    ReadCount(stream, count);
    Ops(commodityNodes).clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        cCommodityNodeData* node = NewCommodityNode();
        ReadCommodityNode(node, stream);
        Ops(commodityNodes).push_back(node);
    }

    cVarListSerializer serializer(this, gPlanetRecordSerializerList, cVarListSerializer::kSignature);
    const bool result = serializer.Serialize(stream);
    if (wcscmp(name.mpBegin, gDefaultStarName) == 0) {
        // a planet that never got a name: generate one
        eastl::owned_string16 newName;
        GiveName(this, *(const eastl::string16*)NameGenerator()->GetName(&newName, 0x7e1310a));
    }
    return result;
}

// The deleting destructor comes from the virtual destructor above.
// @ 0x00b8f010 ??_GcPlanetRecord@SP@@UAEPAXI@Z

static __forceinline void AssignString(eastl::string16& to, const eastl::string16& from)
{
    if (&from != &to)
        to.assign(from.mpBegin, from.mpEnd);
}

// Everything except the key of the property list.
// @ 0x00b8f030
void SP::cPlanetRecord::CopyFrom(cPlanetRecord const & x)
{
    AssignString(name, x.name);
    type = x.type;
    flags = x.flags;
    orbit = x.orbit;
    rotationIsNull = x.rotationIsNull;
    rotationAxis = x.rotationAxis;
    rotationPeriod = x.rotationPeriod;
    ringType = x.ringType;
    gasGiantType = x.gasGiantType;
    atmosphereScore = x.atmosphereScore;
    temperatureScore = x.temperatureScore;
    waterScore = x.waterScore;
    Ops(plantSpecies).assign(x.plantSpecies);
    Ops(animalSpecies).assign(x.animalSpecies);
    Ops(commodityNodes).assign(x.commodityNodes);
    Ops(mUnknownF8).assign(x.mUnknownF8);
    mUnknown10C = x.mUnknown10C;
    Ops(mUnknown110).assign(x.mUnknown110);
    numDefenderUFOs = x.numDefenderUFOs;
    timeLastBuiltUFOs = x.timeLastBuiltUFOs;
    timeCalledReinforcements = x.timeCalledReinforcements;
    homeWorld = x.homeWorld;
    (ToolObjectVector&)toolObjects = (const ToolObjectVector&)x.toolObjects;
    Ops(mTerrainStampsToRemove).assign(x.mTerrainStampsToRemove);
    Ops(civs).assign(x.civs);
    Ops(tribes).assign(x.tribes);
    mKey = x.mKey;
    techLevel = x.techLevel;
    mSpiceGen = x.mSpiceGen;
    mGeneratedTerrainKey = x.mGeneratedTerrainKey;
}
