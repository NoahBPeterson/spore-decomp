// src/game/SPGonzago/SPMissionFetch.cpp -- migrated from slice(s) s00c52fa0, s00c54f90, s00c54110, s0133ed00, s00c53180, s00c52080 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionFetch.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyList.h"
#include "SP/cDataSerializationInfo.h"
#include "EA/Variant.h"
#include "SP/cPropertyManager.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSPMission.h"
#include "SP/cPlanetRecord.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cStarRecord.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPUIEventLog.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
int GetUniverseContext();                           // 0x01021080
void** __fastcall ReleaseRefMember(void**);
namespace SP { void* GetUFOSimulator(); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct MissionWideString;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct O_00c48e50 {  // defined in SPGonzago/SmallFunctions.cpp
    void push(unsigned int);  // 0x00c48e50
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
class Key;
struct cKey3;
struct cSPPlayerInventory;
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct cPlanetEco_s00b8_dad0 {  // defined in SPGonzago/SmallFunctions.cpp
    Key* GetCommodityKey();  // 0x00b8dad0
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    cKey3* FUN_00b8e090();  // 0x00b8e090
};
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
struct cEmpire;
struct MissionWideStringAlloc;
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void OnComplete();  // 0x00c46b80
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void SetState(unsigned int);  // 0x00c47cc0
    void FUN_00c48470(int*);  // 0x00c48470
    void TriggerUIUpdate();  // 0x00c47d80
    __forceinline void GetText(unsigned int id, void* out) { ((SP::cSPMission*)this)->GetText(id, (eastl::basic_string<wchar_t, eastl::allocator>*)out); }  // 0x00c487d0
};
struct MissionGameObject {  // defined in SPGonzago/SPMission.cpp
    unsigned int GetTypeId_c44cb0();  // 0x00c44cb0
    void RegisterIds_c44b80();  // 0x00c44b80
    void UnregisterIds_c44bd0();  // 0x00c44bd0
};
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    unsigned int CalculateDuration();  // 0x00c45a10
};
struct SPObject {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c49140(MissionWideStringAlloc*);  // 0x00c49140
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
void operator delete[](void*);  // 0x00f47380
struct cArtifactParams;
struct cSPPlanetaryArtifact;
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct TwoArrayOwner {  // defined in SPGonzago/_at_00ba0000.cpp
    void Free();  // 0x00ba8220
};
struct cSPSimPlanetHighLOD_s00ff_5d20 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    cSPPlanetaryArtifact* SpawnArtifact(cArtifactParams*);  // 0x00ff5d20
};
namespace SP { bool IsItemARare(unsigned int*); }  // 0x0103a3c0
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct MissionThing;
float __stdcall GetFactor_c44d00(MissionThing*, bool const*);  // 0x00c44d00
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
using SP::cString;
using SP::cDataSerializationInfo;

struct cKeyVector {                    // eastl::vector<EA::ResourceMan::Key>-like, 0x14 bytes
    EA::ResourceMan::Key* mpBegin;     // +0x00
    EA::ResourceMan::Key* mpEnd;       // +0x04
    unsigned char mPad0008[0xc];       // capacity + allocator
    int size() const { return (int)(mpEnd - mpBegin); }
};

// ---- items of slice s00c52080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];
typedef unsigned char u8;
typedef unsigned int  u32;
namespace EA {
struct PropertyValue {
    u8    mPad0000[0x12];
    unsigned short mType12;        // 0x12  property data type (1 = bool, 0xd = float)
    bool* GetBool();               // 0x0041e920
};
}  // namespace EA
using EA::PropertyValue;
struct cPropertyList {
    // vtable slot 9 (offset 0x24), true when the key exists
    bool GetProperty(int key, PropertyValue** out);
};
inline bool cPropertyList::GetProperty(int key, PropertyValue** out)
{
    return ((bool (__thiscall*)(cPropertyList*, int, PropertyValue**))
            (*(void***)this)[9])(this, key, out);
}
struct cAllocHeader {
    int mSize;                     // -0x04 from the payload
};
static inline int AllocSize(void* payload)
{
    return ((cAllocHeader*)payload)[-1].mSize;
}
struct cVec3Vector {
    Vector3* mpBegin;                // 0x00
    Vector3* mpEnd;                  // 0x04
};
static inline int VT_60_0(void* p)
{
    return ((int (__thiscall*)(void*))(*(void***)p)[0x18])(p);
}
static inline void VT_1A4_1(void* p, int a)
{
    ((void (__thiscall*)(void*, int))(*(void***)p)[0x69])(p, a);
}
static inline void VT_6C_0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[0x1b])(p);
}
static inline void VT_70_0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[0x1c])(p);
}
struct cCommManager {
    void RemoveMatching(int a, int b, void* owner);         // 0x00aea720
};
namespace SP { void* GetCommManager(); }                  // 0x00b3d4a0
struct cPlanetCounts {
    u8  mPad00bc[0xbc];
    cKeyVector mVecBc;                 // 0xbc (mpBegin 0xbc, mpEnd 0xc0)
    cKeyVector mVecD0;                 // 0xd0 (mpBegin 0xd0, mpEnd 0xd4)
};
struct cPlanet {
    u8             mPad0000[0x13c];
    cPlanetCounts* mpCounts13c;    // 0x13c
};
struct cPlayerInventory {
    u8           mPad0000[0x718];
    cVec3Vector  mItems718;        // 0x718
};
struct cSPSimulatorSpaceGame : SP::cSPSimulatorSpaceGame { };
Vector3* __cdecl FindInventoryItem(Vector3* out, cVec3Vector* list,
                                 cVec3Vector* inventory);  // 0x00c4bdc0
struct SimCivObject_c7;
struct cWorldObj_c7 {
};
struct cTerraformMgr_c7 {
    int GetTerraformLevel();                    // 0x00bbc670
};
bool SimCivObject_AnyCityHasBuildings(SimCivObject_c7* pObject);               // 0x00c70260
struct SimCivObject_c7 {
    u8               mPad0000[0x2c];
    u32              mFlags2c;                  // 0x2c 0x800 = creature already sampled
    u8               mPad0030[0xbc - 0x30];
    void*            mpPlantKeysBegin;          // 0xbc
    void*            mpPlantKeysEnd;            // 0xc0
    u8               mPad00c4[0xd0 - 0xc4];
    void*            mpAnimalKeysBegin;         // 0xd0
    void*            mpAnimalKeysEnd;           // 0xd4
};
struct cSPMissionFetch {
    u8              mPad0000[0x78];
    u32             mField78;               // 0x78
    u8              mPad007c[0x80 - 0x7c];
    int             mField80;               // 0x80
    u8              mPad0084[0x8c - 0x84];
    void*           mpField8c;              // 0x8c
    u8              mPad0090[0x130 - 0x90];
    u32             mFlags130;              // 0x130
    u8              mPad0134[0x17c - 0x134];
    void*           mpField17c;             // 0x17c
    cPropertyList*  mpPropertyList180;      // 0x180
    u8              mPad0184[0x1f0 - 0x184];
    int             mState1f0;              // 0x1f0
    u32             mTag1f4;                // 0x1f4
    EA::ResourceMan::Key mFetchArtifactCargoItemID;  // 0x1f8
    u8              mPad0204[0x210 - 0x204]; // 0x204
    EA::ResourceMan::Key mFetchPlantSpeciesKey;      // 0x210
    EA::ResourceMan::Key mFetchAnimalSpeciesKey;     // 0x21c
    EA::ResourceMan::Key mFetchCommodityKey;         // 0x228
    void*           mpData234;              // 0x234
    void*           mpSamples238;           // 0x238
    u8              mPad023c[0x248 - 0x23c];
    bool            mFlag248;               // 0x248
    float           mValue24c;              // 0x24c
    void*           mpData250;              // 0x250

    float GetRewardFactor(SimCivObject_c7* pObject, bool const* pFlag); // 0x00c52280
    bool  GetTagString(int tag, void* out); // 0x00c491c0
    __forceinline cPlanet* GetTargetPlanet()   // 0x00970b30
    { return (cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet(); }

    bool  GetTagValue(int tag, void* out);          // 0x00c52080
    int   GetConversationGroupID();                 // 0x00c520d0
    int   GetProgressTextID();                      // 0x00c52130
    void  GetUIMediumDescription(void* out);        // 0x00c52160
    void  GetUILongDescription(void* out);          // 0x00c521c0
    void  ReadDropOffFields();                      // 0x00c52580
    bool  IsHighlighted();                          // 0x00c52600
    int   UpdateDuration();                         // 0x00c528a0
    void  EnterConversationState();                 // 0x00c52e30
    void  EnterStateTwo();                          // 0x00c52ea0
    cSPMissionFetch* Destroy(char flags);           // 0x00c53120
    bool HasPickedFetchItem();  // 0x00c52930
};
struct cFlagState {
    bool mEnabled;                 // 0x00
    u8   mPad0001[3];
};
void __cdecl SP_SetMissionFlag(void* a, void* b, cFlagState state);   // 0x00c52d80
// ---- items of slice s00c52080 end

// ---- items of slice s00c53180 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
class Key {
public:
    uint32_t mInstance;   // +0x00
    uint32_t mType;       // +0x04
    uint32_t mGroup;      // +0x08
};
struct cFetchSample {
    bool mIsAnimal;       // +0x00
    Key mSpeciesKey;      // +0x04
};
struct Quad16;
class cFetchSampleVector {
public:
    cFetchSample* mpBegin;     // +0x00
    cFetchSample* mpEnd;       // +0x04
    cFetchSample* mpCapacity;  // +0x08
    __declspec(noalias) cFetchSample* DoInsertValue(cFetchSample* pos, const cFetchSample& value); // 0x00c19d10
    void Reserve(uint32_t nCount);                                             // 0x00c53690
    void push_back(const cFetchSample& value);                                 // 0x00c53a50
    void clear();                                                              // 0x00c53a90
};
extern "C" EA::ResourceMan::Key* __fastcall Sub_446ff0(EA::ResourceMan::Key* p);   // 0x00446ff0
struct cItemList {
    __forceinline Key* GetKeys()   // EA::Variant::GetElements
    { return (Key*)Sub_446ff0((EA::ResourceMan::Key*)this); }
};
class cInventory {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14)
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21)
    VSLOT(22)
    virtual int GetItemCount();                                // +0x5c
    virtual SP::cSPSpaceInventoryItem* GetItem(int nIndex);    // +0x60
    virtual int FindItem(int nType, const EA::ResourceMan::Key& key); // +0x64
    VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30)
    virtual bool TakeItem(int nIndex, SP::cSPSpaceInventoryItem** ppItem, int nCount); // +0x7c
    virtual void AddItem(SP::cSPSpaceInventoryItem* pItem, int32_t nCount, bool bNotify); // +0x80
};
struct cSPPlayerInventory : cInventory { };
class cCommManager_s00c5_3180 {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9)
    virtual bool IsActive();                                   // +0x28
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24)
    VSLOT(25) VSLOT(26)
    virtual void RemoveMatching(int32_t a, int32_t b, void* pMission); // +0x6c
};
class cSPMission {
public:
    void SetEmpire(cEmpire*);  // 0x00c45250
};
class cSPMissionFlight101 {
public:
    void ValidateHerds();                        // 0x00c55ca0
};
class cVarListSerializer {
public:
    cDataSerializationInfo mDataSerializationInfos[128]; // +0x0000
    int32_t mSerializableVarCount;                       // +0x0a00
    int32_t mSerializedVarCount;                         // +0x0a04
    uint32_t mSignature;                                 // +0x0a08
    void* mpObject;                                      // +0x0a0c
    void* mpSerializerList;                              // +0x0a10
    cVarListSerializer(void* pObject, const char* pName, uint32_t nSignature); // 0x00692f90
    void Serialize(void* pSerializer);                                         // 0x00693e10
};
class cSerializedObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void* GetStream();                 // +0x18
};
class cSerializer {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual void End();                        // +0x1c
    virtual cSerializedObject* GetObject();    // +0x20
};
extern "C" SP::cSPSimulatorSpaceGame* SpaceGameGet() throw(...);                  // 0x01002bd0
void* GetPlayerProperty(void* pInventory);                 // 0x00ff3f00
bool PlayerHasDropCargo(void* pObject);                    // 0x0104bd50
cSPMissionFlight101* GetSubMission(SP::cSPMission* pParent, uint32_t nId); // 0x0042227d
// ---- items of slice s00c53180 end

// ---- items of slice s0133ed00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (*AttrFn)();
struct Attribute {
    const char* mpName;    // +0x00  attribute name ("mHealth", ...)
    u32         mKey;      // +0x04  hashed property key
    u32         mOffset;   // +0x08  byte offset of the member in the owner
    u32         mUnk0c;    // +0x0c  uninitialised in the original
    u32         mUnk10;    // +0x10  uninitialised in the original
    u32         mUnk14;    // +0x14  uninitialised in the original
    u32         mFlags18;  // +0x18  always 0
    u32         mFlags1c;  // +0x1c  always 0
    AttrFn      mpfn20;    // +0x20  default/offset accessor (0x692ca0)
    AttrFn      mpfn24;    // +0x24  writer/reader A
    AttrFn      mpfn28;    // +0x28  writer A
    AttrFn      mpfn2c;    // +0x2c  parser/reader A
    AttrFn      mpfn30;    // +0x30  parser A
    AttrFn      mpfn34;    // +0x34  init hook (0xb1fbf0)
    AttrFn      mpfn38;    // +0x38  serialiser
};
Attribute s_fetchAttrs[9];            // 0x01575bd8
#define ATTR(dst, nm, k, off, f0, f1, f2, f3, f4, f5, f6)          \
    do {                                                           \
        Attribute t;                                               \
        t.mpName = (nm);                                           \
        t.mKey = (k);                                              \
        t.mFlags18 = 0;                                            \
        t.mFlags1c = 0;                                            \
        t.mpfn20 = (AttrFn)(f0);                                   \
        t.mpfn24 = (AttrFn)(f1);                                   \
        t.mpfn28 = (AttrFn)(f2);                                   \
        t.mpfn2c = (AttrFn)(f3);                                   \
        t.mpfn30 = (AttrFn)(f4);                                   \
        t.mpfn34 = (AttrFn)(f5);                                   \
        t.mpfn38 = (AttrFn)(f6);                                   \
        t.mOffset = (off);                                         \
        (dst) = t;                                                 \
    } while (0)
// ---- items of slice s0133ed00 end

// ---- items of slice s01342b00 (Simulator::Attribute table for the fetch sample) ----
extern Attribute g_1575e30[2];   // 0x01575e30
void* Info_AddOffset(SP::cDataSerializerGeneric*);
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();   // 0x00ac8780
extern "C" bool ReadKey_00ae3430(void*, void*);
void __cdecl FUN_00b1fbf0_1();   // 0x00b1fbf0

// ---- items of slice s00c54110 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Key_s00c5_4110  { uint32_t a, b, c; };
Vec3 gDefaultPos;   // 0x016907c8
struct WStr {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAlloc;
    WStr() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~WStr() { ((WideStr*)this)->DeallocateSelf(); }
};
struct Msg { uint32_t f0; uint32_t f4; uint8_t* src; uint32_t fc; void* f10; uint32_t f14; uint32_t f18; };
struct PosProv {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void v10();
    virtual Vec3* GetPos();           // slot 0x2c
};
struct Mission {
    void  FUN_00c5ed90(int a);               // 0x00c5ed90
};
struct Avatar {
};
struct GameNounMgr {
};
struct SpecimenMgr {
    void* Lookup(Msg* m);                    // 0x00b2b1e0
};
struct ArtItem {
    Key_s00c5_4110* GetKey(Key_s00c5_4110* out);                   // 0x00ad2620
};
struct PlantItem {
    Key_s00c5_4110* GetKey(Key_s00c5_4110* out);                   // 0x00c3e1e0
};
struct AnimItem {
    Key_s00c5_4110* GetKey();                           // 0x00c0bc00
};
struct VecP { uint8_t** b; uint8_t** e; };
struct NounMgr {
    VecP* GetAll();                          // 0x00ace2c0
};
struct CommMgr {
    void AddEntry(int empire, int ctx, int text, uint32_t key, void* obj, int a, int b); // 0x00aeb160
};
struct StarRec {
};
struct Vec3Vec {
    void push_back(const Vec3* v);           // 0x004739d0
};
namespace SP { void* GetActivePlanet(); }
extern "C" bool   __cdecl FUN_004eb930(const Key_s00c5_4110* a, const Key_s00c5_4110* b) throw(...);  // 0x004eb930
extern "C" ArtItem*   __cdecl FUN_00c52220(void* p) throw(...);               // 0x00c52220
extern "C" PlantItem* __cdecl FUN_00c52240(void* p) throw(...);             // 0x00c52240
extern "C" AnimItem*  __cdecl FUN_00c52260(void* p) throw(...);            // 0x00c52260
extern "C" AnimItem*  __cdecl FUN_00c4bbe0(void* p) throw(...);           // 0x00c4bbe0
struct SpawnParams {
    uint32_t a; Key_s00c5_4110 pos; uint16_t w; uint8_t b12; uint8_t pad; float f; uint32_t g[4]; uint8_t t28;
};
namespace s00c47e20 {
struct cPlanet;
struct tGenerationPreferences;
struct cSPMission {
    cPlanet* PickPlanet(tGenerationPreferences* prefs);   // 0x00c47e20
}; }
__forceinline bool CompareDeclareParam(void* a, void* b)   // 0x004eb930
{ return FUN_004eb930((const Key_s00c5_4110*)a, (const Key_s00c5_4110*)b); }
struct FetchHandler {
    void HandleMessage(uint32_t msg, Msg* m);
    __forceinline void BaseHandleMessage(uint32_t msg, Msg* m)
    { ((SP::cSPMission*)this)->SP::cSPMission::HandleMessage(msg, m); }

    template<class T> T& F(int off) { return *(T*)((char*)this + off); }
    Mission* Mis() { return (Mission*)((char*)this - 0x34); }
};
static inline int SlotId(Mission* mi) {
    return ((int(__thiscall*)(Mission*))(*(void***)mi)[0xa4 / 4])(mi);
}
struct TerraMgr;
struct PickParams {
    uint32_t mType;              // +0x00
    uint32_t mEa;                // +0x04
    uint32_t mEb;                // +0x08
    uint8_t  mB0c;               // +0x0c
    uint8_t  mB0d;               // +0x0d
    uint8_t  mB0e;               // +0x0e
    uint8_t  mB0f;               // +0x0f
    uint32_t mCost;              // +0x10
    uint32_t mCost2;             // +0x14
    uint32_t mFlags;             // +0x18
    uint32_t mFlags2;            // +0x1c
    uint32_t mF20;               // +0x20
    uint32_t mF24;               // +0x24
    uint32_t mF28;               // +0x28
    uint32_t mF2c;               // +0x2c
    uint32_t mF30;               // +0x30
    uint32_t mPlanet;            // +0x34
    uint32_t mF38;               // +0x38
    uint32_t mF3c;               // +0x3c
};
struct SpeciesEntry {            // 0x10-byte vector element of +0x234
    uint8_t  mIsEditor;          // +0x00
    uint8_t  mPad01[3];
    Key_s00c5_4110      mKey;               // +0x04
    uint8_t  mPad10[0x10 - 0x04 - sizeof(Key_s00c5_4110)];
};
struct FetchMission {
    // ... [0x000, 0x078) omitted
    uint8_t  mPad000[0x78];
    uint32_t mSubtype;                       // +0x078
    uint8_t  mPad07c[0x180 - 0x7c];
    void*    mpPropTable;                    // +0x180
    uint8_t  mPad184[0x1bc - 0x184];
    int      mStateA;                        // +0x1bc
    uint32_t mSpeciesType;                   // +0x1c0
    uint32_t mFetchType;                     // +0x1c4
    uint8_t  mPad1c8[0x1f0 - 0x1c8];
    int      mValidateState;                 // +0x1f0
    uint32_t mType;                          // +0x1f4
    uint8_t  mPad1f8[0x210 - 0x1f8];
    Key_s00c5_4110      mKeyA;                          // +0x210
    Key_s00c5_4110      mKeyB;                          // +0x21c
    uint8_t  mPad228[0x234 - 0x228];
    SpeciesEntry* mpSpeciesBegin;            // +0x234
    SpeciesEntry* mpSpeciesEnd;              // +0x238

    bool Init();                             // 0x00c54380
    // cSPMission base helpers
    bool InitBase();                         // 0x00c4ad50 cSPMission::Init
    __forceinline void* GetTargetPlanet() { return ((SP::cSPMission*)this)->GetTargetPlanet(); }
    __forceinline void* PickPlanet(PickParams* p) {
        return ((s00c47e20::cSPMission*)this)->PickPlanet((s00c47e20::tGenerationPreferences*)p);
    }
};
extern "C" bool  __cdecl FUN_004eb930(const Key_s00c5_4110* a, const Key_s00c5_4110* b) throw(...);      // 0x004eb930
struct SpeciesMgr { };   // 0x004df550 (editor) / 0x00b90410 (plant)
extern "C" void  __cdecl FUN_00bc1b10(TerraMgr* mgr, void* planet, void* x, void* y) throw(...); // 0x00bc1b10
struct Trading34 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void addRareCommodity(void* p);                    // 0x0103aa00
};
void* __cdecl FUN_00b3d3d0(void* p);                   // 0x00b3d3d0
void* __cdecl FUN_00c71e30(void* planet);              // 0x00c71e30
typedef void (__thiscall *VFn0)(void* pThis);
typedef bool (__thiscall *VFnB)(void* pThis);
// ---- items of slice s00c54110 end

// ---- items of slice s00c54f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gResourceNone;
typedef int intptr_t;
#define nullptr 0
struct Vec3_s00c5_4f90 {
    float mX;
    float mY;
    float mZ;
};
struct cMethodTable {
    void* mSlots[0x100];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar(int nSlot) {
        return ((char (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar1(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((char (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1,
                                                                                 pArg2);
    }
    void* Call1(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call2(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((void* (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1,
                                                                                  pArg2);
    }
    void* Call3(int nSlot, uint32_t nArg1, uint32_t nArg2, void* pArg3) {
        return ((void* (*)(void*, uint32_t, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(
            this, nArg1, nArg2, pArg3);
    }
};
class cSpaceObject {
public:
    uint8_t mPad000[0x120];                     // 0x000
    cDispatchObject mPointingInterface;         // 0x120
};
class cSPMissionFetch_s00c5_4f90 {
public:
    char VerifyTargetPlanet(void* pTarget, void* pOut);
    char SetupHerds();  // 0x00c55b80 (cSPMissionFetch::SetupHerds)
    __forceinline void* GetTargetPlanet() { return ((SP::cSPMission*)this)->GetTargetPlanet(); }

    uint8_t mPad000[0x16c];                     // 0x000
    void* mpSelectedHerd;                       // 0x16c
    uint8_t mHerdKeys[0x0c];                    // 0x170
    uint8_t mPad17c[0x74];                      // 0x17c
    int32_t mnState;                            // 0x1f0
    uint32_t mnTargetType;                      // 0x1f4
    uint8_t mPad1f8[0x18];                      // 0x1f8
    uint8_t mToolResource[0x0c];                // 0x210
    uint8_t mSearchA[0x34];                     // 0x21c
    uint8_t mSearchB[0x10];                     // 0x250
};
struct cSearchVector {
    void* mpBegin;                              // 0x00
    void* mpEnd;                                // 0x04
    void* mpCapacity;                           // 0x08
};
class cNounManager {
public:
    cSearchVector* GetAlienSearchList();
    cSearchVector* GetHerdSearchList();
};
char CompareResourceHandle(const void* pHandle, const void* pValue);
void* FindAliensSubMission(void* pSearch, void* pTarget);
void* FindHerdSubMission(void* pSearch, void* pTarget);
void* ProcessAliensSubMission(void* pSearch, void* pOut);
void* ProcessToolSubMission(void* pTool, void* pOut);
void AssignRefCount(void* pDst, void* pValue);
// ---- items of slice s00c54f90 end

// ---- items of slice s00c52fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ColorRGB_s00c5_2fa0 {
    float r, g, b;

    ColorRGB_s00c5_2fa0(const ColorRGB_s00c5_2fa0& o) : r(o.r), g(o.g), b(o.b) {}
    ColorRGB_s00c5_2fa0(const Vec3& o) : r(o.x), g(o.y), b(o.z) {}
};
extern const Vector3 g_DefaultPosition_s00c5_2fa0;    // 0x016907d4
struct Vector_s00c5_2fa0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];

    Vector_s00c5_2fa0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Base0_s00c5_2fa0 { virtual void v00(); };
struct Base4_s00c5_2fa0 { virtual void v00(); char pad04[0x34 - 8]; };
struct Base34_s00c5_2fa0 { virtual void v00(); char pad04[0x1f0 - 0x38]; };
struct Base_s00c5_2fa0 : Base0_s00c5_2fa0, Base4_s00c5_2fa0, Base34_s00c5_2fa0 {
    Base_s00c5_2fa0();  // 0x00c48e90
};
struct Object_s00c5_2fa0 : Base_s00c5_2fa0 {
    int mIndex;                               // +0x1f0
    int mId;                                  // +0x1f4
    Vector3 mPosition;             // +0x1f8
    ColorRGB_s00c5_2fa0 mColor;               // +0x204
    Vector3 mTarget;               // +0x210
    Vector3 mStart;                // +0x21c
    Vector3 mEnd;                  // +0x228
    Vector_s00c5_2fa0 mItems;                 // +0x234
    bool mbDirty;                             // +0x248
    char pad249[0x250 - 0x249];
    Vector_s00c5_2fa0 mPending;               // +0x250

    Object_s00c5_2fa0();
    virtual void v00() = 0;
};
// ---- items of slice s00c52fa0 end

// ---- stand-ins for the two cSPMissionExplore message-handler functions (slice s00c50f00) ----
// The retail vtable is 0x220 bytes: AddMessageHandler lives at slot 0x14c and
// RemoveMessageHandler at slot 0x150, reached through the primary vtable at +0x00.
struct IEmpty_s00c50f00 {};
template <int N, class B> struct VPad_s00c50f00 : VPad_s00c50f00<N - 1, B> { virtual void vpad(VPad_s00c50f00<N, B>*) {} };
template <class B> struct VPad_s00c50f00<0, B> : B {};
namespace SP {
struct IMission0_s00c50f00 : VPad_s00c50f00<27, IEmpty_s00c50f00> {
    virtual void StartCompletedFeedbackTimer();                 // 0x06c
};
struct IMission1_s00c50f00 : VPad_s00c50f00<46, IMission0_s00c50f00> {
    virtual bool SetupTargetPlanet();                           // 0x128
};
struct IMission2_s00c50f00 : VPad_s00c50f00<8, IMission1_s00c50f00> {
    virtual void AddMessageHandler(unsigned int message);       // 0x14c
};
struct IMission3_s00c50f00 : IMission2_s00c50f00 {
    virtual void RemoveMessageHandler(unsigned int message);    // 0x150
};
struct IMission4_s00c50f00 : VPad_s00c50f00<6, IMission3_s00c50f00> {
    virtual void PreInit();                                     // 0x16c
};
struct IMissionVtbl_s00c50f00 : IMission4_s00c50f00 {
    virtual void DataExportOnInit();                            // 0x170
};
struct cSPMission_s00c50f00 : IMissionVtbl_s00c50f00 {
};
class cSPMissionExplore : public cSPMission_s00c50f00 {
public:
    void AddMessageHandlers();     // 0x00c51f90
    void RemoveMessageHandlers();  // 0x00c52000
};
}

inline bool operator!=(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance != b.mInstance || a.mType != b.mType || a.mGroup != b.mGroup;
}
inline bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
// Any mission, for the retail slot of GetTargetAnimalSpecies (the header counts the dev slots).
struct cSPMissionWithSpecies : VPad_s00c50f00<44, IEmpty_s00c50f00> {
    virtual const SP::cSpeciesProfile* GetTargetAnimalSpecies() const;   // 0x0b0
};
// The mission type this file implements (names from the dev build, retail offsets).
namespace SP {
class cSPPlantCargoInfo : public cSPSpaceInventoryItem { };
class cSPMissionFetch : public cSPMission {
public:
    enum eFetchMissionState {
        kMissionStateFetchItem = 0,
        kMissionStateDropOffItem = 1,
        kMissionStateReturnForReward = 2,
        kMissionStateTimeExpired = 3,
    };
    enum eTypeOfFetch {
        kFetchInvalid = -1,
        kFetchArtifact = 0x19ec2c8b,
        kFetchPlant = 0x06d5c48c,
        kFetchAnimal = 0x2dc69129,
        kFetchPlantOrAnimal = 0x736c417f,
        kFetchTribeCitizen = 0xfb3b1635,
        kFetchCivCitizen = 0x3e994b2b,
        kFetchEmpireCitizen = 0x69412983,
        kFetchSample = 0x23da98ff,
        kFetchCommodity = 0xbfb44ccc,
        kFetchRare = 0x7ecbe6f5,
    };
    eFetchMissionState mFetchMissionState;           // +0x1f0
    eTypeOfFetch mTypeOfFetch;                       // +0x1f4
    EA::ResourceMan::Key mFetchArtifactCargoItemID;  // +0x1f8
    Vector3 mFetchArtifactPos;                       // +0x204
    EA::ResourceMan::Key mFetchPlantSpeciesKey;      // +0x210
    EA::ResourceMan::Key mFetchAnimalSpeciesKey;     // +0x21c
    EA::ResourceMan::Key mFetchCommodityKey;         // +0x228
    cFetchSampleVector mSamplerPlate;                // +0x234
    uint8_t mnPad240[0x08];                          // +0x240
    bool mDropOffRequired;                           // +0x248
    float mDropOffDistance;                          // +0x24c
    eMissionState Update(unsigned int nDelta);                    // 0x00c53180
    void Fulfill();                                               // 0x00c532d0
    void GetUIShortDescription(eastl::string16* pText);           // 0x00c53720
    void GetFetchItemName(eastl::string16* pItemName) const;      // 0x00c53800
    bool PickFetchItem();                                         // 0x00c53bc0
    void ValidateSpecies(const EA::ResourceMan::Key* pLostSpecies);  // 0x00c54110
    bool IsSatisfied();                                           // 0x00c52a70
    void OnComplete();                                            // 0x00c52620
};
}
extern "C" int FUN_01021240();                            // 0x01021240
namespace SP {
__forceinline cStarRecord* GetActiveStarRecord() { return (cStarRecord*)FUN_01021240(); }   // cSPLivingUniverse
cPlanetRecord* GetActivePlanetRecord();   // 0x010212a0 (cSPLivingUniverse)
}
extern EA::ResourceMan::Key kInvalidItemID;    // 0x016907d4
// SP::cPlanet with the planet record at its retail offset.
struct cPlanetWithRecord {
    uint8_t mnPad00[0x13c];
    SP::cPlanetRecord* mPlanetRecord;     // +0x13c
};
// The library members of eastl::string16 that the functions below use.
static inline uint32_t CharStrlen(const wchar_t* pText)
{
    const wchar_t* pEnd = pText;
    while (*pEnd)
        ++pEnd;
    return (uint32_t)(pEnd - pText);
}
struct cItemText : public eastl::string16 {
    cItemText(const wchar_t* pText, const eastl::allocator& = eastl::allocator())
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(pText);
    }
    ~cItemText()
    {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    cItemText& operator=(const cItemText& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    cItemText& operator=(const wchar_t* pText)
    {
        return (cItemText&)assign(pText, pText + CharStrlen(pText));
    }
    __declspec(noalias) void RangeInitialize(const wchar_t* pText);   // 0x00579a90
};
static inline const SP::cSpeciesProfile* GetAnimalProfile(const EA::ResourceMan::Key& key)
{
    return (const SP::cSpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(key);
}
static inline const SP::cSPPlantCargoInfo* GetPlantInfo(const EA::ResourceMan::Key& key)
{
    return (const SP::cSPPlantCargoInfo*)((S*)SP::PlantSpeciesManager())->FUN_00b90410((void*)&key);
}
static inline SP::cPlanetRecord* PlanetRecord(const SP::cPlanet* pPlanet)
{
    return ((const cPlanetWithRecord*)pPlanet)->mPlanetRecord;
}
static inline int ElementCount(const EA::Variant& v)
{
    if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return v.mPointer.mElementCount;
    if (v.mTypeId == 0)
        return 0;
    return 1;
}
struct cInventoryItemRef : public EA::AutoRefCount<SP::cSPSpaceInventoryItem> {
};
class cSPAnimalSpeciesManager {
public:
    void MakeInventoryItemFromSpecies(SP::cSPSpaceInventoryItem** ppItem, const EA::ResourceMan::Key& key, int nCount, int nFlags);   // 0x00ac0cb0
};
struct ResourceKey;
namespace SP {
struct cSPSpaceTrading_s0103_eff0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void AddCommodityToInventory(const ResourceKey* id, int count);   // 0x0103fc10
}; }
void CreateCargoItem(SP::cSPSpaceInventoryItem** ppItem, EA::ResourceMan::Key key);   // 0x00c878d0 (cSPSpaceInventory)
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

namespace SP {
class cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
public:
    void FUN_00fe5430(unsigned int nBadge, int nCount);   // 0x00fe5430 (TrackEvent)
}; }

// @ 0x00c51f90
void SP::cSPMissionExplore::AddMessageHandlers()
{
    ((MissionGameObject*)this)->RegisterIds_c44b80();
    AddMessageHandler(0x3029f11);
    AddMessageHandler(0x3029f12);
    AddMessageHandler(0x248975f);
    AddMessageHandler(0x2489766);
    AddMessageHandler(0x248976a);
    AddMessageHandler(0x2e9977e);
}

// @ 0x00c52000
void SP::cSPMissionExplore::RemoveMessageHandlers()
{
    ((MissionGameObject*)this)->UnregisterIds_c44bd0();
    RemoveMessageHandler(0x3029f11);
    RemoveMessageHandler(0x3029f12);
    RemoveMessageHandler(0x248975f);
    RemoveMessageHandler(0x2489766);
    RemoveMessageHandler(0x248976a);
    RemoveMessageHandler(0x2e9977e);
}

// @ 0x00c52080
bool cSPMissionFetch::GetTagValue(int tag, void* out)
{
    if (tag == 0x26eaaa15) {
        VT_1A4_1(this, (int)out);
        return true;
    }
    if (tag == 0x68e2e9c6 && mTag1f4 == 0x69412983) {
        ((SPObject*)this)->FUN_00c49140((MissionWideStringAlloc*)out);
        return true;
    }
    return GetTagString(tag, out);
}

// @ 0x00c520d0
int cSPMissionFetch::GetConversationGroupID()
{
    if (VT_60_0(this) == 3) {
        switch (mState1f0) {
        case 0: return 0x1a2b6f64;
        case 1: return 0x0edce0cd;
        case 2: return 0x11965a4d;
        case 3: return 0x11fd3bf3;
        }
    }
    return ((MissionGameObject*)this)->GetTypeId_c44cb0();
}

// @ 0x00c52130
int cSPMissionFetch::GetProgressTextID()
{
    switch (mState1f0) {
    case 1: return 0x96254aee;
    case 2: return 0xa2b7bfa8;
    case 3: return 0xa2c33a6e;
    }
    return 0;
}

// @ 0x00c52160
void cSPMissionFetch::GetUIMediumDescription(void* out)
{
    if (((SP::cSPMission*)this)->IsActive()) {
        switch (mState1f0) {
        case 0: ((::cSPMission_s00c4_7a10*)this)->GetText(0xd79a86a8, out); break;
        case 2: ((::cSPMission_s00c4_7a10*)this)->GetText(0x81128ae1, out); break;
        case 3: ((::cSPMission_s00c4_7a10*)this)->GetText(0xa6f2b74a, out); break;
        }
    }
}

// @ 0x00c521c0
void cSPMissionFetch::GetUILongDescription(void* out)
{
    if (((SP::cSPMission*)this)->IsActive()) {
        switch (mState1f0) {
        case 0: ((::cSPMission_s00c4_7a10*)this)->GetText(0x247d8d51, out); break;
        case 2: ((::cSPMission_s00c4_7a10*)this)->GetText(0xba93258e, out); break;
        case 3: ((::cSPMission_s00c4_7a10*)this)->GetText(0x1ec90679, out); break;
        }
    }
}

// @ 0x00c52280
float cSPMissionFetch::GetRewardFactor(SimCivObject_c7* pObject, bool const* pFlag)
{
    float factor = GetFactor_c44d00((MissionThing*)pObject, pFlag);
    if (factor <= 0.0f)
        return factor;

    if (((SP::cGameNounManager*)((::cBioElemSort*)pObject)->SortBanners())->GetAvatar() == mpField8c)
        return -1.0f;

    switch ((int)mTag1f4) {
    case 0xfb3b1635:
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 2 ? 1.0f : -1.0f;
    case 0xbfb44ccc:
        return SimCivObject_AnyCityHasBuildings(pObject) ? 1.0f : -1.0f;
    case 0x6d5c48c:
        if (pObject->mpPlantKeysBegin == pObject->mpPlantKeysEnd)
            return -1.0f;
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 5 ? 1.2f : 1.0f;
    case 0x23da98ff:
    case 0x736c417f: {
        int nTerraformLevel = ((cTerraformMgr_c7* (__stdcall *)(SimCivObject_c7* pObject))&SP::TerraformingManager)(pObject)->GetTerraformLevel();
        if (pObject->mpAnimalKeysBegin == pObject->mpAnimalKeysEnd)
            return -1.0f;
        if (pObject->mFlags2c & 0x800)
            return -1.0f;
        if (nTerraformLevel != 1)
            return -1.0f;
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 5 ? 1.2f : 1.0f;
    }
    case 0x2dc69129:
        if (pObject->mpAnimalKeysBegin == pObject->mpAnimalKeysEnd)
            return -1.0f;
        if (pObject->mFlags2c & 0x800)
            return -1.0f;
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 5 ? 1.2f : 1.0f;
    case 0x3e994b2b:
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 4 ? 1.0f : -1.0f;
    case 0x69412983:
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 5 ? 1.0f : -1.0f;
    case 0x19ec2c8b:
    case 0x7ecbe6f5:
        return ((SimCivObject_c7_s00b8_dab0*)pObject)->GetRecordType() == 5 ? 1.2f : 1.0f;
    default:
        return -1.0f;
    }
}

// @ 0x00c52580
void cSPMissionFetch::ReadDropOffFields()
{
    mFlag248 = false;
    if (mpPropertyList180 != 0) {
        PropertyValue* prop;
        if (mpPropertyList180->GetProperty(0x056242c6, &prop)) {
            if (prop->mType12 == 1)
                mFlag248 = *prop->GetBool();
        }
    }
    if (mpPropertyList180 != 0) {
        PropertyValue* prop;
        if (mpPropertyList180->GetProperty(0x056242c7, &prop)) {
            if (prop->mType12 == 0x0d)
                mValue24c = *((EA::Variant*)prop)->GetFloat();
        }
    }
}

// @ 0x00c52600
bool cSPMissionFetch::IsHighlighted()
{
    u32 flags = mFlags130;
    bool b5 = ((flags >> 5) & 1) != 0;
    bool b6 = ((flags >> 6) & 1) != 0;
    if (b5 && !b6)
        return false;
    return true;
}

// Drop one item from the slot FindItem gave, if it found any.
static __forceinline void TakeFetchedItem(cInventory* pInventory, int nIndex)
{
    if (nIndex != -1) {
        cInventoryItemRef pItem;
        pInventory->TakeItem(nIndex, &pItem.mpObject, 1);
    }
}

// @ 0x00c52620
// Take the fetched goods out of the player's inventory and count the finished mission towards the badge.
void SP::cSPMissionFetch::OnComplete()
{
    ((cSPMission_s00c4_6ab0*)this)->OnComplete();

    cInventory* pInventory = SpaceGameGet()->GetPlayerInventory();
    if (!pInventory)
        return;

    switch (mTypeOfFetch) {
    case kFetchCommodity:
        TakeFetchedItem(pInventory, pInventory->FindItem(4, mFetchCommodityKey));
        break;
    case kFetchTribeCitizen:
    case kFetchCivCitizen:
    case kFetchEmpireCitizen:
        TakeFetchedItem(pInventory, pInventory->FindItem(6, mFetchAnimalSpeciesKey));
        break;
    case kFetchArtifact:
    case kFetchPlant:
    case kFetchAnimal:
    case kFetchPlantOrAnimal: {
        int nIndex = -1;
        if (mFetchArtifactCargoItemID != kInvalidItemID)
            nIndex = pInventory->FindItem(5, mFetchArtifactCargoItemID);
        else if (mFetchAnimalSpeciesKey != kInvalidItemID)
            nIndex = pInventory->FindItem(1, mFetchAnimalSpeciesKey);
        else if (mFetchPlantSpeciesKey != kInvalidItemID)
            nIndex = pInventory->FindItem(0, mFetchPlantSpeciesKey);
        TakeFetchedItem(pInventory, nIndex);
        break;
    }
    case kFetchSample: {
        const int nSamples = mSamplerPlate.mpEnd - mSamplerPlate.mpBegin;
        for (int i = 0; i < nSamples; ++i) {
            const cFetchSample& sample = mSamplerPlate.mpBegin[i];
            TakeFetchedItem(pInventory, pInventory->FindItem(sample.mIsAnimal ? 1 : 0, (const EA::ResourceMan::Key&)sample.mSpeciesKey));
        }
        break;
    }
    case kFetchRare:
        if (mMissionID != 0x809ab04a) {   // the "find a rare" tutorial
            const int nItems = pInventory->GetItemCount();
            for (int i = 0; i < nItems; ++i) {
                cSPSpaceInventoryItem* pItem = pInventory->GetItem(i);
                if (pItem && IsItemARare((unsigned int*)&pItem->GetItemKey())) {
                    cInventoryItemRef pTaken;
                    if (pInventory->TakeItem(i, &pTaken.mpObject, 1))
                        break;
                }
            }
        }
        break;
    }

    cSPBadgeManager* pBadges = (cSPBadgeManager*)((cGameNounManager*)SpaceGameGet())->GetPlayerTribe();
    if (pBadges)
        pBadges->FUN_00fe5430(7, 1);
}

// @ 0x00c528a0
int cSPMissionFetch::UpdateDuration()
{
    int value = ((cSPMission_s00c4_5860*)this)->CalculateDuration();
    mField80 = value;
    if (mTag1f4 == 0x23da98ff) {
        cPlanet* planet = GetTargetPlanet();
        if (planet != 0) {
            planet = GetTargetPlanet();
            cPlanetCounts* counts = planet->mpCounts13c;
            mField80 *= counts->mVecD0.size() + counts->mVecBc.size();
        }
        value = mField80;
    }
    return value;
}

// @ 0x00c52a70
// Whether the player's inventory holds what this mission asks for.
bool SP::cSPMissionFetch::IsSatisfied()
{
    cInventory* pInventory = SpaceGameGet()->GetPlayerInventory();
    if (!pInventory)
        return false;

    switch (mTypeOfFetch) {
    case kFetchCommodity:
        return pInventory->FindItem(4, mFetchCommodityKey) != -1;
    case kFetchSample: {
        const int nSamples = mSamplerPlate.mpEnd - mSamplerPlate.mpBegin;
        for (int i = 0; i < nSamples; ++i) {
            if (pInventory->FindItem(mSamplerPlate.mpBegin[i].mIsAnimal != 0, (const EA::ResourceMan::Key&)mSamplerPlate.mpBegin[i].mSpeciesKey) == -1)
                return false;
        }
        return true;
    }
    case kFetchArtifact:
        return pInventory->FindItem(5, mFetchArtifactCargoItemID) != -1;
    case kFetchCivCitizen:
    case kFetchEmpireCitizen:
    case kFetchTribeCitizen:
        // the not-found result is compared unsigned here
        return (unsigned)pInventory->FindItem(6, mFetchAnimalSpeciesKey) != 0xffffffffu;
    case kFetchAnimal:
    case kFetchPlant:
    case kFetchPlantOrAnimal: {
        int nIndex = -1;
        if (mFetchAnimalSpeciesKey != kInvalidItemID)
            nIndex = pInventory->FindItem(1, mFetchAnimalSpeciesKey);
        else if (mFetchPlantSpeciesKey != kInvalidItemID)
            nIndex = pInventory->FindItem(0, mFetchPlantSpeciesKey);
        return nIndex != -1;
    }
    case kFetchRare: {
        const int nItems = pInventory->GetItemCount();
        for (int i = 0; i < nItems; ++i) {
            cSPSpaceInventoryItem* pItem = pInventory->GetItem(i);
            if (pItem && IsItemARare((unsigned int*)&pItem->GetItemKey()))
                return true;
        }
        return false;
    }
    }
    return false;
}

// @ 0x00c52930
bool cSPMissionFetch::HasPickedFetchItem()
{
    switch ((int)mTag1f4) {
    case 0xbfb44ccc:
        return mFetchCommodityKey != kInvalidItemID;
    case 0x6d5c48c:
        return mFetchPlantSpeciesKey != kInvalidItemID;
    case 0x19ec2c8b:
        return mFetchArtifactCargoItemID != kInvalidItemID;
    case 0xfb3b1635:
    case 0x2dc69129:
    case 0x3e994b2b:
    case 0x69412983:
        return mFetchAnimalSpeciesKey != kInvalidItemID;
    case 0x736c417f:
        return mFetchPlantSpeciesKey != kInvalidItemID
            || mFetchAnimalSpeciesKey != kInvalidItemID;
    case 0x23da98ff:
        return mpData234 != mpSamples238;
    case 0x7ecbe6f5:
        return true;
    default:
        return false;
    }
}

// @ 0x00c52d30
__declspec(noinline) float* FindVec3(float* first, float* last, const float* value)
{
    if (first != last) {
        do {
            if (*first == *value && first[1] == value[1] && first[2] == value[2])
                break;
            first += 3;
        } while (first != last);
    }
    return first;
}

// @ 0x00c52e30
void cSPMissionFetch::EnterConversationState()
{
    if (mState1f0 == 2) {
        void* owner;
        if (mpField17c)
            owner = mpField17c;
        else
            owner = this;
        ((cCommManager*)SP::GetCommManager())->RemoveMatching(-1, -1, owner);
        ((SP::cSPMission*)this)->ValidateProgressEvent();
    }
    VT_70_0(this);
    if (mState1f0 != 3) {
        mState1f0 = 3;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
}

// @ 0x00c52ea0
void cSPMissionFetch::EnterStateTwo()
{
    if (mState1f0 != 0 && mState1f0 != 1)
        return;
    VT_6C_0(this);
    if (mState1f0 != 2) {
        mState1f0 = 2;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    if (mFlag248 && mField78 == 0xbb448992) {
        void* owner;
        if (mpField17c)
            owner = mpField17c;
        else
            owner = this;
        ((cCommManager*)SP::GetCommManager())->RemoveMatching(-1, -1, owner);
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
}

// @ 0x00c52f20
bool FindPlayerItem(cVec3Vector* list, Vector3* out)
{
    if (list->mpBegin != list->mpEnd) {
        cSPSimulatorSpaceGame* sim = ((cSPSimulatorSpaceGame* (__cdecl *)())&SP::GetUFOSimulator)();
        cPlayerInventory* inventory = ((cPlayerInventory*)sim->GetPlayerInventory());
        Vector3 local;
        Vector3* item = FindInventoryItem(&local, list, &inventory->mItems718);
        *out = *item;
        return true;
    }
    return false;
}

// @ 0x00c52f80
extern "C" void SP_SetMissionFlagDefault(void* a, void* b) throw(...)
{
    cFlagState state;
    state.mEnabled = false;
    SP_SetMissionFlag(a, b, state);
}

// @ 0x00c52fa0
Object_s00c5_2fa0::Object_s00c5_2fa0()
: mIndex(0), mId(-1),
      mPosition(g_DefaultPosition_s00c5_2fa0), mColor(gDefaultPos),
      mTarget(g_DefaultPosition_s00c5_2fa0), mStart(g_DefaultPosition_s00c5_2fa0),
      mEnd(g_DefaultPosition_s00c5_2fa0), mbDirty(false)
{
}

// @ 0x00c53120
cSPMissionFetch* cSPMissionFetch::Destroy(char flags)
{
    if (mpData250 != 0 && AllocSize(mpData250) != 0)
        operator delete[](mpData250);
    if (mpData234 != 0 && AllocSize(mpData234) != 0)
        operator delete[](mpData234);
    ((SP::cSPMission*)this)->SP::cSPMission::~cSPMission();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00c53180
SP::eMissionState SP::cSPMissionFetch::Update(unsigned int nDelta)
{
    eMissionState nResult = cSPMission::Update(nDelta);
    if (nResult != 3)
        return nResult;

    switch (mFetchMissionState) {
    case 0:
        if (IsSatisfied() && !mDropOffRequired) {
            if (!((cCommManager_s00c5_3180* (*)())&SP::GetCommManager)()->IsActive())
                ((::cSPMissionFetch*)this)->EnterStateTwo();
        }
        break;
    case 1:
        if (!IsSatisfied()) {
            void* pInventory = SpaceGameGet()->GetPlayerInventory();
            void* pObject = GetPlayerProperty(pInventory);
            if (pObject == 0
                || !(CompareDeclareParam(*(void**)(*(uint8_t**)pObject + 0x18), 0)
                     && PlayerHasDropCargo(pObject))) {
                if (mFetchMissionState != 0) {
                    mFetchMissionState = kMissionStateFetchItem;
                    ((::cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                }
            }
        }
        break;
    case 2:
        if (!mDropOffRequired && !IsSatisfied())
            ((Mission*)this)->FUN_00c5ed90(0);
        break;
    default:
        break;
    }

    {
        cSPMission* pParent = mpParentMission != 0 ? mpParentMission.mpObject : this;
        ((cCommManager_s00c5_3180* (*)())&SP::GetCommManager)()->RemoveMatching(-1, -1, pParent);
        ((SP::cSPMission*)this)->ValidateProgressEvent();
        ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
    }

    if (mMissionID == 0xbb448992 && mpParentMission != 0) {
        cSPMissionFlight101* pFlight = GetSubMission(mpParentMission, 0x0422227d);
        if (pFlight != 0)
            pFlight->ValidateHerds();
    }
    return (eMissionState)3;
}

// @ 0x00c532d0
void SP::cSPMissionFetch::Fulfill()
{
    cSPMission::Fulfill();

    switch (mTypeOfFetch) {
    case kFetchCommodity:
        ((SP::cSPSpaceTrading_s0103_eff0*)SpaceTrading())->AddCommodityToInventory((const ResourceKey*)&mFetchCommodityKey, 1);
        break;
    case kFetchPlant: {
        const cSPPlantCargoInfo* pPlant = GetPlantInfo(mFetchPlantSpeciesKey);
        if (pPlant) {
            cInventoryItemRef pInventoryItem;
            pPlant->Clone(pInventoryItem.AsPPTypeParam());
            SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
        }
        break;
    }
    case kFetchArtifact: {
        cInventoryItemRef pInventoryItem;
        CreateCargoItem(&pInventoryItem.mpObject, mFetchArtifactCargoItemID);
        if (pInventoryItem)
            SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
        break;
    }
    case kFetchSample: {
        const int nSamples = mSamplerPlate.mpEnd - mSamplerPlate.mpBegin;
        for (int i = 0; i < nSamples; ++i) {
            const cFetchSample& sample = mSamplerPlate.mpBegin[i];
            if (sample.mIsAnimal) {
                cInventoryItemRef pInventoryItem;
                ((cSPAnimalSpeciesManager*)AnimalSpeciesManager())->MakeInventoryItemFromSpecies(&pInventoryItem.mpObject, (const EA::ResourceMan::Key&)sample.mSpeciesKey, 1, 0);
                SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
            } else {
                const cSPPlantCargoInfo* pPlant = GetPlantInfo((const EA::ResourceMan::Key&)sample.mSpeciesKey);
                if (pPlant) {
                    cInventoryItemRef pInventoryItem;
                    pPlant->Clone(pInventoryItem.AsPPTypeParam());
                    SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
                }
            }
        }
        break;
    }
    case kFetchAnimal:
    case kFetchTribeCitizen:
    case kFetchCivCitizen:
    case kFetchEmpireCitizen: {
        cInventoryItemRef pInventoryItem;
        ((cSPAnimalSpeciesManager*)AnimalSpeciesManager())->MakeInventoryItemFromSpecies(&pInventoryItem.mpObject, mFetchAnimalSpeciesKey, 1, 1);
        SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
        break;
    }
    case kFetchPlantOrAnimal:
        if (mFetchPlantSpeciesKey != kInvalidItemID) {
            const cSPPlantCargoInfo* pPlant = GetPlantInfo(mFetchPlantSpeciesKey);
            if (pPlant) {
                cInventoryItemRef pInventoryItem;
                pPlant->Clone(pInventoryItem.AsPPTypeParam());
                SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
            }
        }
        if (mFetchAnimalSpeciesKey != kInvalidItemID) {
            cInventoryItemRef pInventoryItem;
            ((cSPAnimalSpeciesManager*)AnimalSpeciesManager())->MakeInventoryItemFromSpecies(&pInventoryItem.mpObject, mFetchAnimalSpeciesKey, 1, 0);
            SpaceGameGet()->GetPlayerInventory()->AddItem(pInventoryItem, 0, true);
        }
        break;
    case kFetchRare: {
        const EA::ResourceMan::Key rareKey(0x1344c7ff, 0, 0);   // Rare-Fossil1
        ((SP::cSPSpaceTrading_s0103_eff0*)SpaceTrading())->AddCommodityToInventory((const ResourceKey*)&rareKey, 1);
        break;
    }
    }

    ((::cSPMissionFetch*)this)->EnterStateTwo();
}

// @ 0x00c53720
void SP::cSPMissionFetch::GetUIShortDescription(eastl::string16* pText)
{
    if (mUIText.empty()) {
        switch (mFetchMissionState) {
        case kMissionStateFetchItem:
            if (mMissionID == 0x809ab04a) {   // the "find a rare" tutorial
                cStarRecord* pStar;
                cPlanetRecord* pPlanet;
                if (GetUniverseContext() == 1 && (pStar = GetActiveStarRecord()) != 0 && pStar->HasRare()) {
                    GetText(0x639f0b00, pText);   // UIShortDesc_InProgress_RightStar
                    break;
                }
                if (GetUniverseContext() == 0 && (pPlanet = GetActivePlanetRecord()) != 0 && pPlanet->HasRare()) {
                    GetText(0x791cfa76, pText);   // UIShortDesc_InProgress_RightPlanet
                    break;
                }
            }
            GetText(0xaad9c0b3, pText);   // UIShortDesc_InProgress
            break;
        case kMissionStateReturnForReward:
            GetText(0x4e1f8fa8, pText);   // UIShortDesc_Fulfilled
            break;
        case kMissionStateTimeExpired:
            GetText(0x0b4dfecf, pText);   // UIShortDesc_TimeExpired
            break;
        }
        (cItemText&)mUIText = (const cItemText&)*pText;
    } else {
        (cItemText&)*pText = (const cItemText&)mUIText;
    }
}

// @ 0x00c53800
void SP::cSPMissionFetch::GetFetchItemName(eastl::string16* pItemName) const
{
    switch (mTypeOfFetch) {
    case kFetchArtifact: {
        cPropertyList* pPropList = 0;
        cString artifactName;
        PropertyManager()->GetPropertyList(mFetchArtifactCargoItemID.mInstance, 0x37d494e, &pPropList);
        GetPropertyAsText(pPropList, 0x3068d95d, &artifactName);
        (cItemText&)*pItemName = cItemText(artifactName.c_str());
        break;
    }
    case kFetchPlant:
    case kFetchAnimal:
    case kFetchPlantOrAnimal:
    case kFetchTribeCitizen:
    case kFetchCivCitizen:
    case kFetchEmpireCitizen:
        if (mFetchAnimalSpeciesKey != kInvalidItemID) {
            const cSpeciesProfile* pProfile = GetAnimalProfile(mFetchAnimalSpeciesKey);
            if (pProfile)
                (cItemText&)*pItemName = pProfile->animatedCreatureName.c_str();
        } else if (mFetchPlantSpeciesKey != kInvalidItemID) {
            const cSPPlantCargoInfo* pPlant = GetPlantInfo(mFetchPlantSpeciesKey);
            if (pPlant)
                (cItemText&)*pItemName = pPlant->GetName();
        }
        break;
    case kFetchCommodity: {
        cPropertyList* pPropList;
        cString commodityName;
        PropertyManager()->GetPropertyList(mFetchCommodityKey.mInstance, 0x34d97fa, &pPropList);
        GetPropertyAsText(pPropList, 0x3068d95d, &commodityName);
        (cItemText&)*pItemName = cItemText(commodityName.c_str());
        break;
    }
    }
}

// @ 0x00c53a50
void cFetchSampleVector::push_back(const cFetchSample& value)
{
    if (mpEnd < mpCapacity) {
        cFetchSample* pEnd = mpEnd;
        mpEnd = pEnd + 1;
        if (pEnd != 0)
            *pEnd = value;
    } else {
        DoInsertValue(mpEnd, value);
    }
}

// @ 0x00c53a90
void cFetchSampleVector::clear()
{
    cFetchSample* pEnd = mpEnd;
    cFetchSample* pBegin = mpBegin;
    copy_705250((const Quad16*)pEnd, (const Quad16*)pEnd, (Quad16*)pBegin);
    mpEnd -= pEnd - pBegin;
}

// @ 0x00c53ac0
void ReadFetchSamples(cSerializer* pSerializer, cFetchSampleVector& samples)
{
    cFetchSample sample;

    samples.clear();

    uint32_t nCount = 0;
    cSerializedObject* pObject = pSerializer->GetObject();
    void* pStream = pObject->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int*)&nCount, 1, 0);
    samples.Reserve(nCount);

    for (uint32_t i = 0; i < nCount; ++i) {
        sample.mSpeciesKey.mInstance = 0;
        sample.mSpeciesKey.mType = 0;
        sample.mSpeciesKey.mGroup = 0;
        cVarListSerializer serializer(&sample, "FetchSample", 0x01a80d26);
        serializer.Serialize(pSerializer);
        samples.push_back(sample);
    }

    pSerializer->End();
}

// @ 0x00c53bc0
bool SP::cSPMissionFetch::PickFetchItem()
{
    switch (mTypeOfFetch) {
    case kFetchCommodity:
        mFetchCommodityKey = *(const EA::ResourceMan::Key*)((cPlanetEco_s00b8_dad0*)PlanetRecord(GetTargetPlanet()))->GetCommodityKey();
        return true;
    case kFetchSample: {
        mSamplerPlate.clear();
        const cPlanetRecord* pRecord = PlanetRecord(GetTargetPlanet());
        const int nAnimals = pRecord->animalSpecies.mpEnd - pRecord->animalSpecies.mpBegin;
        const int nPlants = pRecord->plantSpecies.mpEnd - pRecord->plantSpecies.mpBegin;
        for (int i = 0; i < nAnimals; ++i) {
            cFetchSample sample;
            sample.mIsAnimal = true;
            sample.mSpeciesKey = (const Key&)pRecord->animalSpecies[i];
            mSamplerPlate.push_back(sample);
        }
        for (int i = 0; i < nPlants; ++i) {
            cFetchSample sample;
            sample.mIsAnimal = false;
            sample.mSpeciesKey = (const Key&)pRecord->plantSpecies[i];
            mSamplerPlate.push_back(sample);
        }
        return true;
    }
    case kFetchArtifact: {
        const EA::Variant& artifacts = mMissionPropList->GetProperty(0x781900a6);
        const int nArtifacts = ElementCount(artifacts);
        if (nArtifacts > 0) {
            const EA::ResourceMan::Key* pKeys = (const EA::ResourceMan::Key*)((cItemList*)&artifacts)->GetKeys();
            mFetchArtifactCargoItemID = EA::ResourceMan::Key(pKeys[SP::sMathRandom.RandomUint32Uniform(nArtifacts)].mInstance, 0, 0);
            return true;
        }
        break;
    }
    case kFetchAnimal: {
        mFetchAnimalSpeciesKey = kInvalidItemID;
        const cSpeciesProfile* pProfile = 0;
        if (mMissionID == 0xbb448992 && mpParentMission) {
            cSPMissionWithSpecies* pMission = (cSPMissionWithSpecies*)mpParentMission->AsInterface((EA::COM::InterfaceId)0x0422227d);
            if (pMission)
                pProfile = pMission->GetTargetAnimalSpecies();
        }
        if (!pProfile)
            pProfile = GetTargetPlanet()->GetRandomAnimalSpecies();
        if (pProfile)
            mFetchAnimalSpeciesKey = pProfile->animatedCreatureKey;
        break;
    }
    case kFetchTribeCitizen:
    case kFetchCivCitizen:
    case kFetchEmpireCitizen: {
        const cPlanet* pPlanet = GetTargetPlanet();
        if (pPlanet && PlanetRecord(pPlanet))
            mFetchAnimalSpeciesKey = *(const EA::ResourceMan::Key*)((cPlanetModel_s00b8_d190*)PlanetRecord(pPlanet))->FUN_00b8e090();
        return true;
    }
    case kFetchPlantOrAnimal: {
        const cPlanetRecord* pRecord = PlanetRecord(GetTargetPlanet());
        const int nAnimals = pRecord->animalSpecies.mpEnd - pRecord->animalSpecies.mpBegin;
        const int nPlants = pRecord->plantSpecies.mpEnd - pRecord->plantSpecies.mpBegin;
        if (GetTargetPlanet()->GetLowLODPlanetSim()) {
            // The dev build prints these names to the trace log.
            for (int i = 0; i < nAnimals; ++i)
                GetAnimalProfile(pRecord->animalSpecies[i]);
            for (int i = 0; i < nPlants; ++i) {
                const cSPPlantCargoInfo* pPlant = GetPlantInfo(pRecord->plantSpecies[i]);
                if (pPlant)
                    pPlant->GetName();
            }
        }
        const bool bHasAnimals = nAnimals > 0;
        const bool bHasPlants = nPlants > 0;
        if (bHasAnimals && bHasPlants) {
            if ((int)SP::sMathRandom.RandomUint32Uniform(100) > 50) {
                const cSpeciesProfile* pProfile = GetTargetPlanet()->GetRandomAnimalSpecies();
                if (pProfile)
                    mFetchAnimalSpeciesKey = pProfile->animatedCreatureKey;
            } else {
                const cSPPlantCargoInfo* pPlant = GetTargetPlanet()->GetRandomPlantSpecies();
                if (pPlant)
                    mFetchPlantSpeciesKey = pPlant->GetItemKey();
            }
        } else if (bHasAnimals) {
            const cSpeciesProfile* pProfile = GetTargetPlanet()->GetRandomAnimalSpecies();
            if (pProfile)
                mFetchAnimalSpeciesKey = pProfile->animatedCreatureKey;
        } else if (bHasPlants) {
            const cSPPlantCargoInfo* pPlant = GetTargetPlanet()->GetRandomPlantSpecies();
            if (pPlant)
                mFetchPlantSpeciesKey = pPlant->GetItemKey();
        }
        break;
    }
    case kFetchPlant: {
        const cSPPlantCargoInfo* pPlant = GetTargetPlanet()->GetRandomPlantSpecies();
        if (pPlant)
            mFetchPlantSpeciesKey = pPlant->GetItemKey();
        break;
    }
    case kFetchRare:
        return true;
    }

    if (mFetchArtifactCargoItemID == kInvalidItemID && mFetchAnimalSpeciesKey == kInvalidItemID && mFetchPlantSpeciesKey == kInvalidItemID) {
        mTypeOfFetch = kFetchInvalid;
        return false;
    }
    return true;
}

static inline bool SameKey(const EA::ResourceMan::Key* a, const EA::ResourceMan::Key* b)
{
    return FUN_004eb930((const Key_s00c5_4110*)a, (const Key_s00c5_4110*)b);
}
// Picks another item when the species this mission asks for is gone, or is the one that is about to go.
// @ 0x00c54110
void SP::cSPMissionFetch::ValidateSpecies(const EA::ResourceMan::Key* pLostSpecies)
{
    if (mFetchMissionState == kMissionStateFetchItem || mFetchMissionState == kMissionStateDropOffItem) {
        switch (mTypeOfFetch) {
        case kFetchSample: {
            const int nSamples = mSamplerPlate.mpEnd - mSamplerPlate.mpBegin;
            for (int i = 0; i < nSamples; ++i) {
                const cFetchSample& sample = mSamplerPlate.mpBegin[i];
                bool lost;
                if (sample.mIsAnimal)
                    lost = !GetAnimalProfile((const EA::ResourceMan::Key&)sample.mSpeciesKey) || (pLostSpecies && SameKey(pLostSpecies, (const EA::ResourceMan::Key*)&sample.mSpeciesKey));
                else
                    lost = !GetPlantInfo((const EA::ResourceMan::Key&)sample.mSpeciesKey) || (pLostSpecies && SameKey(pLostSpecies, (const EA::ResourceMan::Key*)&sample.mSpeciesKey));
                if (lost) {
                    if (PickFetchItem()) {
                        mFetchMissionState = kMissionStateFetchItem;
                    } else {
                        mSamplerPlate.clear();
                        ((cSPMission_s00c4_7a10*)this)->SetState(1);
                    }
                    break;
                }
            }
            break;
        }
        case kFetchAnimal:
        case kFetchPlant:
        case kFetchPlantOrAnimal:
        case kFetchTribeCitizen:
        case kFetchCivCitizen:
        case kFetchEmpireCitizen:
            if (mFetchPlantSpeciesKey != kInvalidItemID) {
                if (!GetPlantInfo(mFetchPlantSpeciesKey) || (pLostSpecies && SameKey(pLostSpecies, &mFetchPlantSpeciesKey))) {
                    if (PickFetchItem()) {
                        mFetchMissionState = kMissionStateFetchItem;
                    } else {
                        mFetchPlantSpeciesKey = kInvalidItemID;
                        ((cSPMission_s00c4_7a10*)this)->SetState(1);
                    }
                }
            }
            if (mFetchAnimalSpeciesKey != kInvalidItemID) {
                if (!GetAnimalProfile(mFetchAnimalSpeciesKey) || (pLostSpecies && SameKey(pLostSpecies, &mFetchAnimalSpeciesKey))) {
                    if (PickFetchItem()) {
                        mFetchMissionState = kMissionStateFetchItem;
                    } else {
                        mFetchAnimalSpeciesKey = kInvalidItemID;
                        ((cSPMission_s00c4_7a10*)this)->SetState(1);
                    }
                }
            }
            break;
        }
    }
    ((cSPMission_s00c4_7a10*)this)->FUN_00c48470((int*)pLostSpecies);
}

// @ 0x00c54380
bool FetchMission::Init()
{
    int i = 0;
    if (!InitBase())
        return false;

    ((VFn0)(*(void***)this)[0x16c / 4])(this);

    int prop[3] = { 0, 0, 0 };
    if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)mpPropTable, 0xac10e58a, (EA::ResourceMan::Key*)prop))
        mType = prop[0];

    ((cSPMissionFetch*)this)->ReadDropOffFields();
    uint32_t t = ((SP::cSPMission*)this)->ReadTargetPlanetType();
    char one = 1;
    if (t == 0x2ca33bdb) {
        if (mSubtype == 0x809ab04a) {
            PickParams pp;
            ((HashTableCtl*)&pp)->Reset();
            pp.mType = 0x38;
            pp.mCost = 2;
            void* pl = PickPlanet(&pp);
            if (pl) {
                ((Trading34*)SP::SpaceTrading())->addRareCommodity(pl);
            }
            ((TwoArrayOwner*)&pp)->Free();
        }
    } else {
        void* rec = ((SP::cSPMission_s00c4_6ab0*)this)->GetPlanetRecordFromTargetType(t);
        if (rec)
            ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(rec));
        if (mSubtype == 0xbb448992) {
            uint32_t sp = ((SP::cSPMission*)this)->ReadTargetAnimalSpeciesType();
            ((SP::cSPMission*)this)->GetAnimalSpeciesFromType(sp, (*(EA::ResourceMan::Key*)(&mKeyB)));
        }
        if (GetTargetPlanet() == 0) {
            PickParams pp;
            ((HashTableCtl*)&pp)->Reset();
            pp.mType = 0x38;
            uint32_t ft = mType;
            if ((int)ft > 0x2dc69129) {
                if ((int)ft > 0x736c417f) {
                    if (ft == 0x7ecbe6f5)
                        pp.mType = 0x3c;
                } else {
                    switch (ft) {
                    case 0x736c417f: pp.mB0e = one; pp.mB0d = one; break;
                    case 0x3e994b2b: pp.mCost = 0x10; pp.mCost2 = 0x10; break;
                    case 0x69412983: pp.mCost = 0x20; pp.mCost2 = 0x20; break;
                    default: break;
                    }
                }
            } else if (ft == 0x2dc69129) {
                pp.mB0e = one;
            } else if ((int)ft > 0x6d5c48c) {
                if (ft == 0x19ec2c8b)
                    pp.mType = 0x3c;
                else if (ft == 0x23da98ff) {
                    pp.mB0e = one; pp.mB0d = one;
                }
            } else if (ft == 0x6d5c48c) {
                pp.mB0e = one; pp.mB0d = one;
            } else if (ft == 0xbfb44ccc) {
                pp.mCost = 0x20; pp.mCost2 = 0x20;
            } else if (ft == 0xfb3b1635) {
                pp.mCost = 4; pp.mCost2 = 4;
            }

            void* pl = PickPlanet(&pp);
            if (!pl) {
                ((TwoArrayOwner*)&pp)->Free();
                return false;
            }
            ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)(pl));
            void* tp = GetTargetPlanet();
            FUN_00bc1b10((TerraMgr*)FUN_00b3d3d0(tp), tp, 0, 0);
            ((TwoArrayOwner*)&pp)->Free();
        }
    }

    if (!((::cSPMissionFetch*)this)->HasPickedFetchItem() && !((SP::cSPMissionFetch*)this)->PickFetchItem())
        return false;
    ((VFn0)(*(void***)this)[0x188 / 4])(this);
    if (!((VFnB)(*(void***)this)[0x128 / 4])(this))
        return false;
    if (mType == 0x69412983) {
        void* tp = GetTargetPlanet();
        ((cSPMission*)this)->SetEmpire((cEmpire*)(FUN_00c71e30(tp)));
    }
    ((SP::cSPMission*)this)->PickRewards();
    ((VFn0)(*(void***)this)[0x170 / 4])(this);
    return true;
}

namespace EA { namespace ResourceMan { bool operator!=(const Key& a, const Key& b); } }   // 0x005f78f0
__forceinline bool KeyNe(const Key_s00c5_4110* a, const EA::ResourceMan::Key& b)
{ return EA::ResourceMan::operator!=(*(const EA::ResourceMan::Key*)a, b); }

// @ 0x00c545f0
void FetchHandler::HandleMessage(uint32_t msg, Msg* m)
{
    Key_s00c5_4110 f12plant, f11art2, f11plant, f11art1, f11rare, f12art1, f12art2;
    switch (msg) {
    case 0x2489766: case 0x248976a:
        if (F<int>(0x1bc) != 0) break;
        if (F<uint32_t>(0x44) == 0x809ab04a)
            ((cSPMission_s00c4_7a10*)Mis())->TriggerUIUpdate();
        break;
    case 0x248975f:
        if (F<uint32_t>(0x1c0) == 0x19ec2c8b) {
            if (F<int>(0x1bc) == 0) {
                Mission* mi = Mis();
                void* target = m->f10;
                if (((SP::cSPMission*)mi)->GetTargetPlanet() == target) {
                    Avatar* av = ((Avatar*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar());
                    if (av) {
                        SpawnParams sp;
                        sp.a = F<uint32_t>(0x1c4);
                        sp.pos.a = F<uint32_t>(0x1d0);
                        sp.pos.b = F<uint32_t>(0x1d4);
                        sp.pos.c = F<uint32_t>(0x1d8);
                        sp.w = 1;
                        sp.g[1] = 0; sp.g[2] = 0; sp.g[3] = 0;
                        sp.t28 = 0x28;
                        sp.b12 = 5; sp.f = 0.0f;
                        sp.g[0] = 0;
                        void* obj = ((cSPSimPlanetHighLOD_s00ff_5d20*)av)->SpawnArtifact((cArtifactParams*)&sp);
                        if (obj) {
                            F<Vec3>(0x1d0) = *((PosProv*)((char*)obj + 0x34))->GetPos();
                        } else {
                            F<Vec3>(0x1d0) = gDefaultPos;
                        }
                    }
                }
            }
            break;
        }
        if (F<uint32_t>(0x44) == 0x809ab04a)
            ((cSPMission_s00c4_7a10*)Mis())->TriggerUIUpdate();
        break;
    case 0x2e9977e:
        if (F<uint32_t>(0x1c0) == 0x6d5c48c) {
            uint8_t* src = m->src;
            if (src && m->f18 && m->f18 != 0x2ebcd6a6) {
                void* sp = ((SpecimenMgr*)SP::GamePlantManager())->Lookup(m);
                if (sp && FUN_004eb930((Key_s00c5_4110*)sp, &F<Key_s00c5_4110>(0x1dc))) {
                    Vec3 pos = *(Vec3*)(src + 4);
                    float* b = F<float*>(0x21c);
                    float* e = F<float*>(0x220);
                    if (FindVec3(b, e, &pos.x) == e)
                        ((Vec3Vec*)&F<Vec3*>(0x21c))->push_back(&pos);
                }
            }
        }
        break;
    case 0x3029f12: {
        Mission* mi = Mis();
        void* model = ((SP::cSPMission*)mi)->GetSourcePlanet();
        if (SP::GetActivePlanet() != model) break;
        if (!F<uint8_t>(0x214)) break;
        bool hasTarget = m->f10 != 0;
        uint8_t* src = m->src;
        if (!src) break;
        PosProv* pp = 0;
        switch ((int)F<uint32_t>(0x1c0)) {
        case 0x3e994b2b: case 0x69412983: case (int)0xfb3b1635: {
            AnimItem* a = FUN_00c4bbe0(src);
            if (a && FUN_004eb930(a->GetKey(), &F<Key_s00c5_4110>(0x1e8)))
                pp = (PosProv*)((char*)a + 0xc0);
            break;
        }
        case (int)0xbfb44ccc: {
            ArtItem* a = FUN_00c52220(src);
            if (a && *(int*)((char*)a + 0x658) == 4 &&
                FUN_004eb930(a->GetKey(&f12art1), &F<Key_s00c5_4110>(0x1f4)))
                pp = (PosProv*)((char*)a + 0x34);
            break;
        }
        case 0x19ec2c8b: {
            ArtItem* a = FUN_00c52220(src);
            if (a && FUN_004eb930(a->GetKey(&f12art2), &F<Key_s00c5_4110>(0x1c4))) {
                pp = (PosProv*)((char*)a + 0x34);
                F<Vec3>(0x1d0) = *pp->GetPos();
            }
            break;
        }
        case 0x2dc69129: case 0x6d5c48c: case 0x736c417f: {
            Key_s00c5_4110* kp = &F<Key_s00c5_4110>(0x1dc);
            if (KeyNe(kp, kInvalidItemID)) {
                PlantItem* a = FUN_00c52240(src);
                if (a && FUN_004eb930(a->GetKey(&f12plant), kp))
                    pp = (PosProv*)((char*)a + 0x34);
            } else {
                kp = &F<Key_s00c5_4110>(0x1e8);
                if (KeyNe(kp, kInvalidItemID)) {
                    AnimItem* a = FUN_00c52260(src);
                    if (a && FUN_004eb930(a->GetKey(), kp))
                        pp = (PosProv*)((char*)a + 0xc0);
                }
            }
            break;
        }
        default:
            break;
        }
        if (!pp) break;
        Vec3 pos = *pp->GetPos();
        if (!hasTarget) break;
        bool completed = false;
        {
            float r = F<float>(0x218);
            float r2 = r * r;
            VecP* list = ((NounMgr*)SP::NounManager())->GetAll();
            for (uint8_t** it = list->b; it != list->e; ++it) {
                PosProv* o = (PosProv*)(*it + 0x120);
                Vec3* p = o->GetPos();
                float dz = p->z - pos.z, dy = p->y - pos.y, dx = p->x - pos.x;
                if (r2 > dz * dz + dy * dy + dx * dx) {
                    ((cSPMissionFetch*)mi)->EnterStateTwo();
                    completed = true;
                    break;
                }
            }
        }
        if (!completed) {
            WStr text;
            ((::cSPMission_s00c4_7a10*)mi)->GetText(0x959d4317, &text);
            void* ev = (void *)(SP::EventLog()->PostFeedbackEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0));
            ((::SP::cSPUIEventLog*)SP::EventLog())->ModifyEventText((unsigned int)(ev), (wchar_t const*)(text.mpBegin));
            ((::O_00c48e50*)mi)->push((unsigned int)(ev));
        }
        break;
    }
    case 0x3029f11: {
        Mission* mi = Mis();
        void* tp = ((SP::cSPMission*)mi)->GetTargetPlanet();
        bool proceed = false;
        if (tp == 0) {
            if (F<uint32_t>(0x1c0) == 0x7ecbe6f5) {
                ArtItem* a = FUN_00c52220(m->src);
                if (a) proceed = SP::IsItemARare((unsigned int*)(a->GetKey(&f11rare)));
            }
        } else {
            void* tp2 = ((SP::cSPMission*)mi)->GetTargetPlanet();
            uint8_t* src = m->src;
            if (SP::GetActivePlanet() == tp2 && src) {
                switch ((int)F<uint32_t>(0x1c0)) {
                case 0x3e994b2b: case 0x69412983: case (int)0xfb3b1635: {
                    AnimItem* a = FUN_00c4bbe0(src);
                    if (a) proceed = FUN_004eb930(a->GetKey(), &F<Key_s00c5_4110>(0x1e8));
                    break;
                }
                case (int)0xbfb44ccc: {
                    ArtItem* a = FUN_00c52220(src);
                    if (a && *(int*)((char*)a + 0x658) == 4)
                        proceed = FUN_004eb930(a->GetKey(&f11art1), &F<Key_s00c5_4110>(0x1f4));
                    break;
                }
                case 0x19ec2c8b: {
                    ArtItem* a = FUN_00c52220(src);
                    if (a && FUN_004eb930(a->GetKey(&f11art2), &F<Key_s00c5_4110>(0x1c4))) {
                        F<Vec3>(0x1d0) = gDefaultPos;
                        proceed = true;
                    }
                    break;
                }
                case 0x2dc69129: case 0x6d5c48c: case 0x736c417f: {
                    if (KeyNe(&F<Key_s00c5_4110>(0x1dc), kInvalidItemID)) {
                        PlantItem* a = FUN_00c52240(src);
                        if (a) proceed = FUN_004eb930(a->GetKey(&f11plant), &F<Key_s00c5_4110>(0x1dc));
                    } else if (KeyNe(&F<Key_s00c5_4110>(0x1e8), kInvalidItemID)) {
                        AnimItem* a = FUN_00c52260(src);
                        if (a) proceed = FUN_004eb930(a->GetKey(), &F<Key_s00c5_4110>(0x1e8));
                    }
                    break;
                }
                default:
                    break;
                }
            }
        }
        if (!proceed) break;
        if (F<uint8_t>(0x214)) {
            if (F<uint32_t>(0x44) != 0xbb448992) break;
            if (F<int>(0x1bc) != 0) break;
            mi->FUN_00c5ed90(1);
            void* obj = F<void*>(0x148);
            if (!obj) obj = mi;
            int owner = *(int*)((char*)((SP::cSPMission*)mi)->GetSourcePlanet() + 0x13c);
            int empire = *(int*)((char*)((SP::cSPMission*)mi)->GetOwnerEmpire() + 0x84);
            int text = SlotId(mi);
            int ctx = ((int)((::cStarRecordRef_s00ce_6950*)owner)->GetCommContext());
            ((CommMgr*)SP::GetCommManager())->AddEntry(empire, ctx, text, 0x932a66fe, obj, 0, 0);
        } else {
            void* pl = SP::GetActivePlanet();
            if (pl) ((SP::cSPMission_s00c4_6ab0*)mi)->FUN_00c47180((unsigned int)(*(void**)((char*)pl + 0x13c)));
            ((cSPMissionFetch*)mi)->EnterStateTwo();
        }
        break;
    }
    }
    BaseHandleMessage(msg, m);
}

// declarations needed by FindNearestNoun (moved from _at_00c50000.cpp)
struct NounManager {
    void* GetDataVector(void* a, void* b, void* c, void* d, uint32_t e);  // 0x00b21340
};
struct NearNoun {
};
struct UFOPlayer {
};
namespace SP { struct Vec3; }
namespace SP { struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }

// @ 0x00c54e50
bool FindNearestNoun(void* out, Key_s00c5_4110* pKey)
{
    void* v = ((NounManager* (__cdecl *)())&SP::NounManager)()->GetDataVector((void*)0x00cd7d10, (void*)0x00d3d420,
                           (void*)0x00accc30, (void*)0x00b1e500, 0x1be418e);
    float* const pMax = (float*)0x0146e760;          // FLT_MAX
    float best = *pMax;
    char* const vb = (char*)v;
    int* const pBegin = *(int**)(vb + 4);
    int count = (*(int*)(vb + 8) - *pBegin) >> 2;
    void* inv = ((SP::cSPSimulatorSpaceGame*)((UFOPlayer* (__cdecl *)())&(cSPSimulatorSpaceGame* (__cdecl *)())&SP::GetUFOSimulator)())->GetPlayerInventory();
    const float* invPos = (const float*)((char*)inv + 0x718);
    for (int i = 0; i < count; ++i) {
        NearNoun* noun = *(NearNoun**)(pBegin + i);
        Key_s00c5_4110* k = (Key_s00c5_4110*)(*(int*)((char*)noun + 0xa4) + 0x504);
        if (k->a != pKey->a || k->b != pKey->b || k->c != pKey->c)
            continue;
        float* p = (float*)((SP::cNearNoun*)noun)->GetPosition();
        float dy = p[1] - invPos[1];
        float dx = p[0] - invPos[0];
        float dz = p[2] - invPos[2];
        float d2 = dz * dz + dy * dy + dx * dx;
        if (best > d2) {
            best = d2;
            NearNoun* noun2 = *(NearNoun**)(pBegin + i);
            float* p2 = (float*)((SP::cNearNoun*)noun2)->GetPosition();
            *(Vec3*)out = *(Vec3*)p2;
        }
    }
    return best != *pMax;
}

// @ 0x00c54f90
char cSPMissionFetch_s00c5_4f90::VerifyTargetPlanet(void* pTarget, void* pOut)
{
    if (GetUniverseContext() != 0)
        return 0;

    void* pTargetPlanet = GetTargetPlanet();
    if (SP::GetActivePlanet() != pTargetPlanet)
        return 0;

    if (mnState != 0)
        return 0;

    uint32_t nType = mnTargetType;
    if ((int32_t)nType >= 0x3e994b2c) {
        if (nType == 0x69412983) {
            cSearchVector* pSearch = ((cNounManager*)SP::NounManager())->GetHerdSearchList();
            if (pSearch->mpBegin == pSearch->mpEnd)
                return 0;
            void* pFound = FindHerdSubMission(pSearch, pTarget);
            AssignRefCount(&pFound, pFound);
            if (pTarget == nullptr)
                return 0;
            void* pPosition = ((cSpaceObject*)pTarget)->mPointingInterface.Call(0x2c);
            *(Vec3_s00c5_4f90*)pOut = *(Vec3_s00c5_4f90*)pPosition;
            ((cDispatchObject*)pTarget)->Call(0x04);
            return 1;
        }
        if (nType != 0x736c417f)
            return 0;
        if (CompareResourceHandle(mToolResource, gResourceNone))
            return (char)(intptr_t)ProcessToolSubMission(mSearchB, pOut);
        return (char)(intptr_t)ProcessAliensSubMission(mSearchA, pOut);
    }

    if (nType == 0x3e994b2b) {
        cSearchVector* pSearch = ((cNounManager*)SP::NounManager())->GetHerdSearchList();
        if (pSearch->mpBegin == pSearch->mpEnd)
            return 0;
        void* pFound = FindHerdSubMission(pSearch, pTarget);
        AssignRefCount(&pFound, pFound);
        if (pTarget == nullptr)
            return 0;
        void* pPosition = ((cSpaceObject*)pTarget)->mPointingInterface.Call(0x2c);
        *(Vec3_s00c5_4f90*)pOut = *(Vec3_s00c5_4f90*)pPosition;
        ((cDispatchObject*)pTarget)->Call(0x04);
        return 1;
    }
    if (nType == 0xfb3b1635) {
        cSearchVector* pSearch = ((cNounManager*)SP::NounManager())->GetAlienSearchList();
        if (pSearch->mpBegin == pSearch->mpEnd)
            return 0;
        void* pFound = FindAliensSubMission(pSearch, pTarget);
        AssignRefCount(&pFound, pFound);
        if (pTarget == nullptr)
            return 0;
        void* pPosition = ((cSpaceObject*)pTarget)->mPointingInterface.Call(0x2c);
        *(Vec3_s00c5_4f90*)pOut = *(Vec3_s00c5_4f90*)pPosition;
        ((cDispatchObject*)pTarget)->Call(0x04);
        return 1;
    }
    if (nType == 0x6d5c48c)
        return (char)(intptr_t)ProcessToolSubMission(mSearchB, pOut);
    if (nType == 0x2dc69129)
        return (char)(intptr_t)ProcessAliensSubMission(mSearchA, pOut);
    return 0;
}

// @ 0x01342770
void FUN_01342770()
{
    ATTR(s_fetchAttrs[0], "mFetchMissionState", 0x385389d, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_fetchAttrs[1], "mTypeOfFetch", 0x385389e, 0x1f4,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_fetchAttrs[2], "mFetchArtifactCargoItemID", 0x385389f, 0x1f8,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[3], "mFetchPlantSpeciesKey", 0x3f69492, 0x210,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[4], "mFetchAnimalSpeciesKey", 0x3f69497, 0x21c,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[5], "mFetchCommodityKey", 0x3f69498, 0x228,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[6], "mSamplerPlate", 0x38538a3, 0x234,
         0x692ca0, 0xc53ac0, 0xc52c60, 0xc2e4e0, 0x692fb0, 0xc52cf0, 0xca8710);
    ATTR(s_fetchAttrs[7], "mDropOffRequired", 0x3f69499, 0x248,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_fetchAttrs[8], "mDropOffDistance", 0x3f69500, 0x24c,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
}

// @ 0x01342b00
void FUN_01342b00()
{
    { Attribute a;
      a.mpName = "mIsAnimal"; a.mKey = 0x038538b3;
      a.mFlags18 = 0; a.mFlags1c = 0; a.mpfn20 = (AttrFn)Info_AddOffset;
      a.mpfn24 = (AttrFn)FUN_00ac8750; a.mpfn28 = (AttrFn)FUN_00ac8780;
      a.mpfn2c = (AttrFn)ParseULong; a.mpfn30 = (AttrFn)FormatBool8;
      a.mpfn34 = (AttrFn)SP::AlwaysTrue; a.mpfn38 = (AttrFn)Simulator::ToXmlBool;
      a.mOffset = 0x0;
      g_1575e30[0] = a; }
    { Attribute a;
      a.mpName = "mSpeciesKey"; a.mKey = 0x03f69554;
      a.mFlags18 = 0; a.mFlags1c = 0; a.mpfn20 = (AttrFn)Info_AddOffset;
      a.mpfn24 = (AttrFn)ReadKey_00ae3430; a.mpfn28 = (AttrFn)Simulator::WriteKey;
      a.mpfn2c = (AttrFn)ParseColorRGB; a.mpfn30 = (AttrFn)FormatColorRGB;
      a.mpfn34 = (AttrFn)FUN_00b1fbf0_1; a.mpfn38 = (AttrFn)Simulator::ToXmlResourceKey;
      a.mOffset = 0x4;
      g_1575e30[1] = a; }
}

// globals this file uses, with the values the game starts with
EA::ResourceMan::Key kInvalidItemID;  // 0x016907d4
