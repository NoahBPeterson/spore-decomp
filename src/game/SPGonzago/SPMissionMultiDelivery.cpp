// src/game/SPGonzago/SPMissionMultiDelivery.cpp -- migrated from slice(s) s00c59540, s00c58920, s00c57570, s00c562b0, s00c4a850 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionMultiDelivery.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];  // 0x013ebb38
extern "C" char g_13f01bc[];
extern "C" char g_13f09b4[];
extern "C" char g_146f174[];
extern "C" char g_146f184[];
extern "C" char g_146f198[];

#include "cSPVector3.h"
#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPGenericPressureEvent.h"
#include "SP/cSPMissionHappinessEvent.h"
#include "SP/cTerrainSphere.h"
#include "SP/cSPMissionBase.h"
#include "SP/cPlanetModel.h"
#include "SP/cStarRecord.h"
#include <math.h>
#include "SP/Accessor.h"
#include "SP/cString.h"
#include "EA/IO/StreamAdapter.h"
#include "sse_helpers.h"
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int bytes);   // 0x011e0744
void* __cdecl operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl operator delete[](void* block);   // 0x00f47380
namespace SP {
class cStarManager;
cStarManager* StarManager();            // 0x00b3d2a0
cEmpire* GetPlayerEmpire();             // 0x01021300
void* GetActivePlanet();                // 0x01021260
void* GetMissionManager();              // 0x00feb9f0
extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x01601760
}
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); };   // 0x00bb59b0
}
using SP::cPlanet;
#include "cSPUIPropertyLayout.h"
using SP::cSPMissionBase;
struct MissionWideStringAlloc;
struct cSPPlayerInventory;
struct MissionWideString;
struct cArtifactParams;
struct cSPPlanetaryArtifact;
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void SetState(unsigned int);  // 0x00c47cc0
    void TriggerUIUpdate();  // 0x00c47d80
};
struct cNoun_s00b8_d970 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00b8d970();  // 0x00b8d970
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
struct cStarRecord_s00bb_9af0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool TestFlag(unsigned int);  // 0x00bb9af0
};
struct cSPMissionMultiDelivery_s00c4_5b80 {  // defined in SPGonzago/SmallFunctions.cpp
    float ReadMinRange();  // 0x00c45b80
};
struct cSPMissionMultiDelivery_s00c4_5bd0 {  // defined in SPGonzago/SmallFunctions.cpp
    float ReadMaxRange();  // 0x00c45bd0
};
struct H_00c45c20 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int f();  // 0x00c45c20
};
struct H_00c57ff0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    unsigned int f();  // 0x00c57ff0
};
struct H_00c58030 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    unsigned int f();  // 0x00c58030
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct cEmpire_s0108_db30 {  // defined in Havok/SmallFunctions.cpp
    void* GetShipList();  // 0x0108db30
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8d9b0();  // 0x00b8d9b0
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void PostLoad();  // 0x00c466d0
    unsigned int IsTargetPlanetClue(unsigned int clue);  // 0x00c45d80
};
struct cSPMission_s00c4_98e0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c49f90();  // 0x00c49f90
};
struct cSPSimPlanetHighLOD_s00ff_5d20 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    cSPPlanetaryArtifact* SpawnArtifact(cArtifactParams*);  // 0x00ff5d20
};
// EASTL's allocation function and vector members for plain 4-byte elements.  Their bodies are visible to the callers in
// this file, as in retail: a local whose address only they get stays in registers across the other calls.
void* __cdecl operator new[](unsigned int size, unsigned int alignment, unsigned int offset, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473c0
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int bytes);
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return ::operator new[](size, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    return ::operator new[](size, alignment, offset, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xe5);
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

    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value)  // 0x004558a0
    {
        InsertVectorValue(mBegin, mEnd, mCapacity, &mAllocator, position, value);
    }
};
struct SPVecFloat_s004553b0 {
    float* mBegin;          // +0x00
    float* mEnd;            // +0x04
    float* mCapacity;       // +0x08
    void*  mAllocator[2];   // +0x0c

    __declspec(noinline) void VectorPushBack3(float* position, const float& value)  // 0x00455660
    {
        InsertVectorValue(mBegin, mEnd, mCapacity, &mAllocator, position, value);
    }
};
struct MissionWideStringAlloc;
struct SPObject {  // defined in SPGonzago/SPMission.cpp
    void GetUITitle(MissionWideStringAlloc*);  // 0x00c48d40
    int GetTagString(unsigned int, MissionWideStringAlloc*);  // 0x00c491c0
};
struct cSPMission_s00c4_a850 {  // defined in SPGonzago/SPMission.cpp
    char Init();  // 0x00c4ad50
};
namespace SP {
struct cSPMissionManager {  // defined in SPGonzago/SPMissionManager.cpp
    int FUN_00febf80(void*);  // 0x00febf80
}; }
struct C_00c580f0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void clear();  // 0x00c580f0
};
struct C_00c58130 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void clear();  // 0x00c58130
};
typedef cSPUIPropertyLayout::cProperty cProperty;
using SP::cPropertyList;

// ---- items of slice s00c4a850 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey {
    uint32_t mInstanceID;                                   // +0x00
    uint32_t mGroupID;                                      // +0x04
    uint32_t mTypeID;                                       // +0x08
};
template <class T>
struct cVec {
    T*       mpBegin;                                       // +0x00
    T*       mpEnd;                                         // +0x04
    T*       mpCapacity;                                    // +0x08
    void*    mpAllocator;                                   // +0x0c
    uint32_t mPad10;                                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t nIndex) const { return mpBegin[nIndex]; }

    void     push_back(const T& rValue)
    {
        if (mpEnd != mpCapacity) {
            T* pSlot = mpEnd;
            ++mpEnd;
            if (pSlot)
                *pSlot = rValue;
            return;
        }
        DoInsertValue(mpEnd, rValue);
    }

    void     DoInsertValue(T* pPos, const T& rValue);       // 0x00aea5d0
};
struct cPlanetRecord;
struct cSPMission;
struct cSPMissionMultiDelivery;
struct cPlanetSearch;
struct cSPMission {
    // vtable +0x00 (slots used by this slice: +0x6c, +0x128, +0x16c, +0x170, +0x188)
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
    virtual void Abort();                                   // +0x06c
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
virtual void v0bc();
virtual void v0c0();
virtual void v0c4();
virtual void v0c8();
virtual void v0cc();
virtual void v0d0();
virtual void v0d4();
virtual void v0d8();
virtual void v0dc();
virtual void v0e0();
virtual void v0e4();
virtual void v0e8();
virtual void v0ec();
virtual void v0f0();
virtual void v0f4();
virtual void v0f8();
virtual void v0fc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
virtual void v120();
virtual void v124();
    virtual bool CheckTargetValid();                        // +0x128
virtual void v12c();
virtual void v130();
virtual void v134();
virtual void v138();
virtual void v13c();
virtual void v140();
virtual void v144();
virtual void v148();
virtual void v14c();
virtual void v150();
virtual void v154();
virtual void v158();
virtual void v15c();
virtual void v160();
virtual void v164();
virtual void v168();
    virtual void OnMissionStarted();                        // +0x16c
    virtual void OnMissionSucceeded();                      // +0x170
virtual void v174();
virtual void v178();
virtual void v17c();
virtual void v180();
    virtual void v184();
    virtual void OnPropertiesLoaded();                      // +0x188

    char           mPad004[0x12c];                          // +0x004 .. +0x12f
    uint32_t       mFlags;                                  // +0x130
    char           mPad134[0x4c];                           // +0x134 .. +0x17f
    cPropertyList* mpPropertyList;                          // +0x180
    int32_t        mField184;                               // +0x184
    int32_t        mField188;                               // +0x188
    char           mPad18c[4];                              // +0x18c
    int32_t        mField190;                               // +0x190
    cVec<ResourceKey> mKeys194;                             // +0x194
    cVec<ResourceKey> mKeys1a8;                             // +0x1a8
    cVec<ResourceKey> mKeys1bc;                             // +0x1bc
    char           mPad1d0[0x20];                           // +0x1d0 .. +0x1ef
    int32_t        mStatus;                                 // +0x1f0
    void*          mpData1f4;                               // +0x1f4
    char           mPad1f8[0xc];                            // +0x1f8 .. +0x203
    int32_t        mField204;                               // +0x204
    int32_t        mField208;                               // +0x208

    char           Init();                                  // 0x00c4ad50
    bool           IsAtStar(int empireID, int commContext); // 0x00c455b0
    void           PickGiveOnAcceptItems();                 // 0x00c4a980
    cPlanet*       GetTargetPlanet();                       // 0x00970b30
    void           SetTargetPlanet(void* pPlanet);          // 0x00c47180
    void           SetInitialized();                        // 0x00c4a0c0
    void           TriggerUIUpdate();                       // 0x00c47d80
    int32_t        Update(void* pArg);                      // 0x00c478b0
    void*          PickPlanet(cPlanetSearch* pSearch);      // 0x00c47e20
    uint32_t       ReadTargetPlanetType();                  // 0x00c45b40
    cPlanetRecord* GetPlanetRecordFromTargetType(uint32_t nType);   // 0x00c474b0
};
struct cSPMissionMultiDelivery : cSPMission {
    void    ReturnForRewards();                             // 0x00c4b760
    int32_t Update(void* pArg);                             // 0x00c4b7a0
    bool    IsAtDeliveryTarget(void* pPlanet, ResourceKey* pKey);   // 0x00c4bb60
    bool    InitWrapper();                                  // 0x00c4baa0
    int32_t GetCountA();                                    // 0x00c4bba0
    int32_t GetCountB();                                    // 0x00c4bbc0
};
void   __fastcall FUN_00c471c0(cSPMission* pThis);                      // 0x00c471c0
struct cPlanetSearch {                                      // pick request built by cMissionBalance::Init
    uint32_t mKind;                                         // +0x00 (0x20 / 0x38)
    char     mPad004[0x40];                                 // +0x004

    cPlanetSearch();                                        // 0x00ba7bd0
    ~cPlanetSearch();                                       // 0x00ba8220
};
// ---- items of slice s00c4a850 end

// ---- items of slice s00c562b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
struct IEmpty {};
}
namespace SP {
template <class T> const T& min_ref(const T& a, const T& b) { return b < a ? b : a; }
}
namespace SP {
struct cProperty_s00c5_62b0;
}
namespace SP {
struct cPropertyList_s00c5_62b0;
}
namespace SP {
struct cStarRecordRef;
}
namespace SP {
struct cPlanet_s00c5_62b0;
}
namespace SP {
struct cEmpire_s00c5_62b0;
}
namespace SP {
struct cCivData_s00c5_62b0;
}
namespace SP {
struct cCity_s00c5_62b0;
}
namespace SP {
struct cSPSimulatorSpaceGame;
}
namespace SP {
extern wchar_t gEmptyString16[];                       // 0x01667bac `?gEmptyString16@eastl@@3PA_WA`
}
namespace SP {
void __cdecl FreeArray(void* block);                   // 0x00f47380 operator delete[]
}
namespace SP {
struct WString {
    wchar_t* mpBegin;                                  // +0x00
    wchar_t* mpEnd;                                    // +0x04
    wchar_t* mpCapacity;                               // +0x08
    uint32_t mAllocatorState;                          // +0x0c (not initialised by the constructor)

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void Release()
    {
        if (((int32_t)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2) {
            if (mpBegin)
                FreeArray(mpBegin);
        }
    }
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
}
namespace SP {
struct cProperty_s00c5_62b0 {
    void*    mpData;                                   // +0x00 storage (a pointer or an inline value)
    uint8_t  pad04[4];
    int32_t  mCount;                                   // +0x08 number of stored values
    uint8_t  pad0c[4];
    uint16_t mFlags;                                   // +0x10 storage kind bits (0x30 = vector)
    uint16_t mType;                                    // +0x12 value type: 9 int, 10 uint32
    int32_t* GetInt();                                 // 0x0041e990
};
}
namespace SP {
struct cPropertyList_s00c5_62b0 : VPad<9, IEmpty> {
    virtual bool       GetProperty(uint32_t key, cProperty_s00c5_62b0** out);      // 0x24
    virtual cProperty_s00c5_62b0* GetPropertyRef(uint32_t key);                    // 0x28
};
}
namespace SP {
class cPropertyManager_s00c5_62b0 {
public:
virtual void slot00();
virtual void slot04();
virtual void slot08();
virtual void slot0c();
virtual void slot10();
virtual void slot14();
virtual void slot18();
virtual void slot1c();
virtual void slot20();
virtual void slot24();
virtual void slot28();
    virtual bool GetProperty(const void* itemDefinition, uint32_t key, cProperty_s00c5_62b0** out);   // +0x2c
};
}
namespace SP {
}
namespace SP {
extern "C" void __cdecl GetPropertyAsText(cProperty_s00c5_62b0* pProperty, uint32_t key, WString* out) throw(...);   // 0x006a1360
}
namespace SP {
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
template <class T> class AutoRefCount {
public:
    T* mpObject;                                       // +0x00

    void operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
    }
    T* operator->() const { return mpObject; }
};
}
namespace SP {
struct tCivDataList {                                  // vector of civ data records
    cCivData_s00c5_62b0** mpBegin;                                // +0x00
    cCivData_s00c5_62b0** mpEnd;                                  // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cStarRecordRef {
public:
    uint8_t       pad000[0x15c];
    tCivDataList  mCivDataList;                        // +0x15c
    bool    FUN_00b8e040(uint32_t key);                // 0x00b8e040 loyalty booster present
    int32_t FUN_00b8de30();                            // 0x00b8de30 star record handle
    bool    FUN_00b8d970();                            // 0x00b8d970
    int32_t FUN_00b8dab0();                            // 0x00b8dab0
    void*   GetCommContext(void* pData);               // 0x00ce6950
    uint32_t GetCommContextID();                       // 0x00ce6950
    int32_t GetNumItemGroups();                        // 0x00c710c0
    void*   GetItemGroup(int32_t index);               // 0x00c71030
};
}
namespace SP {
struct ICPlanetVtbl : VPad<47, IEmpty> {
    virtual void AddRef();                             // +0xbc
    virtual void Release();                            // +0xc0
};
}
namespace SP {
class cPlanet_s00c5_62b0 : public ICPlanetVtbl {
public:
    uint8_t         pad004[0xd0];
    void*           mpSerializedState;                 // +0x0d4
    uint8_t         pad0d8[0x64];
    cStarRecordRef* mpStarRecord;                      // +0x13c
    uint8_t         pad140[0x78];
    uint8_t         mPendingEventCount;                // +0x1b8
    cEmpire_s00c5_62b0* GetEmpire();                   // 0x00c71e30
    void FUN_00c71430(int32_t a, int32_t b);           // 0x00c71430
    int32_t FUN_00c710c0();                            // 0x00c710c0 item group count
    void* FUN_00c71030(int32_t index);                 // 0x00c71030 item group by index
};
}
namespace SP {
struct tCityList {                                     // cCivData::GetCities result
    cCity_s00c5_62b0** mpBegin;                                   // +0x00
    cCity_s00c5_62b0** mpEnd;                                     // +0x04
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cCivData_s00c5_62b0 {
public:
    tCityList* GetCities();                            // 0x005c65e0
};
}
namespace SP {
class cCity_s00c5_62b0 {
public:
    uint8_t pad00[0x30];
    float   mHappiness;                                // +0x30
};
}
namespace SP {
class cEmpire_s00c5_62b0 {
public:
    uint8_t  pad000[0x84];
    uint32_t mKey;                                     // +0x84
    bool FUN_00c31bc0(void* pOther);                   // 0x00c31bc0
    void* GetShipList();                               // 0x0108db30
};
}
namespace SP {
}
namespace SP {
class cPlayerInventory {
public:
    uint8_t pad000[0x74c];
    bool    mbInSpace;                                 // +0x74c
};
}
namespace SP {
class cSPSimulatorSpaceGame {
public:
    cSPPlayerInventory* GetPlayerInventory();                        // 0x00a1ad60
    int32_t FUN_00ffc4e0(void* pOrigin, void* pDest);              // 0x00ffc4e0 travel cost
    float   FUN_00ffc490(void* pOrigin, void* pDest);              // 0x00ffc490 travel distance
};
}
namespace SP {
cSPSimulatorSpaceGame* __cdecl GetUFOSimulator();      // 0x00ffbe50
}
namespace SP {
struct IArchiveWriter : VPad<6, IEmpty> {
    virtual void* GetStream();                                     // +0x18
};
}
namespace SP {
struct IArchiver0 : VPad<6, IEmpty> {
    virtual void* GetStream();                                     // +0x18
    virtual void* EndRead();                                       // +0x1c
};
}
namespace SP {
struct IArchiver : IArchiver0 {
    virtual IArchiveWriter* GetWriter();                           // +0x20
    virtual void* ReadItem(uint32_t typeID, void* pItem, int32_t flag);   // +0x24
    virtual void* SerializeItem(uint32_t typeID, void* pItem, int32_t flag); // +0x28
    virtual void* SerializeObject(void* pObject);                  // +0x2c
};
}
namespace SP {
}
namespace SP {
struct tItemInfo {                                     // 0xc-byte "requested"/"delivered" record
    AutoRefCount<cPlanet_s00c5_62b0> mpPlanet;                    // +0x00
    int32_t               mRequested;                  // +0x04
    int32_t               mDelivered;                  // +0x08
};
}
namespace SP {
struct tPickupInfo {                                   // 0x14-byte buyer-request record
    AutoRefCount<cPlanet_s00c5_62b0> mpPlanet;                    // +0x00
    float                 mPosition[3];                // +0x04
    bool                  mbPickedUp;                  // +0x10
    uint8_t               pad011[3];
};
}
namespace SP {
struct tU32Vector {
    uint32_t* mpBegin;                                 // +0x00
    uint32_t* mpEnd;                                   // +0x04
    uint32_t* mpCapacity;                              // +0x08
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    static void FUN_004558a0(uint32_t* pEnd, const uint32_t* pValue);    // 0x004558a0
    void push_back(uint32_t value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* pSlot = mpEnd;
            mpEnd = pSlot + 1;
            if (pSlot)
                *pSlot = value;
        } else {
            FUN_004558a0(mpEnd, &value);
        }
    }
};
}
namespace SP {
struct IMissionVtbl0 : VPad<41, IEmpty> {
    virtual void* GetCommData(uint32_t key, int32_t mode, void* pOwner, bool flag);   // +0xa4
};
}
namespace SP {
struct IMissionVtbl1 : VPad<20, IMissionVtbl0> {
    virtual bool IsUIShortDescriptionReady();                                        // +0xf8
};
}
namespace SP {
class cSPMission_s00c5_62b0 : public IMissionVtbl1 {
public:
    void*        mpVtblSecondary;                      // +0x004
    uint8_t      pad008[0x2c];
    void*        mpHandlerVtbl;                        // +0x034
    uint8_t      pad038[0x44];
    uint32_t     mElapsedTime;                         // +0x07c milliseconds
    uint8_t      pad080[0x0c];
    int32_t      mPoliticalID_8c;                      // +0x08c
    uint8_t      pad090[0x0c];
    cPlanet_s00c5_62b0*     mpActivePlanet;                       // +0x09c
    uint8_t      pad0a0[0x94];
    tU32Vector   mEventIDList;                         // +0x134
    uint8_t      pad140[0x0c];
    WString      mUIShortDescription;                  // +0x14c
    uint8_t      pad158[0x24];
    cPropertyList_s00c5_62b0* mpMissionPropList;                  // +0x180
    uint8_t      pad184[0x60];
    AutoRefCount<IRefCounted> mpCommTarget;            // +0x1e4
    uint8_t      pad1e8[0x08];

    void   ConstructBase();                            // 0x00c48e90
    bool   Init();                                     // 0x00c4ad50
    void   Accept();                                   // 0x00c485b0
    void   OnAccept();                                 // 0x00c47a10
    bool   Validate();                                 // 0x00c484e0
    int32_t Update(uint32_t delta);                    // 0x00c478b0
    cPlanet_s00c5_62b0* GetTargetPlanet();                        // 0x00970b30
    cEmpire_s00c5_62b0* GetOwnerEmpire();                         // 0x00c451e0
    void   SetState(int32_t state);                    // 0x00c47cc0
    void   TriggerUIUpdate();                          // 0x00c47d80
    void   HandleMessage(uint32_t message, void* data);  // 0x00c4a6b0
    void   GetText(uint32_t textID, WString* pOut);    // 0x00c487d0
    bool   FUN_00c455b0(int a, int b);                 // 0x00c455b0
    void   FUN_00c45cf0(cPlanet_s00c5_62b0* pPlanet);             // 0x00c45cf0
    bool   FUN_00c45d80(void* pStarRecord);            // 0x00c45d80
    void   FUN_00c466d0();                             // 0x00c466d0
    void   FUN_00c46b80();                             // 0x00c46b80
    void   FUN_00c48e50(uint32_t eventID);             // 0x00c48e50
    void   FUN_00c4a0c0();                             // 0x00c4a0c0
};
}
namespace SP {
class cSPMissionMultiDelivery_s00c5_62b0 : public cSPMission_s00c5_62b0 {
public:
    int32_t      mDeliveryState;                       // +0x1f0 0 while the items are being fetched
    tItemInfo*   mpRunnerItems;                        // +0x1f4
    tItemInfo*   mpRunnerItemsEnd;                     // +0x1f8
    tItemInfo*   mpRunnerItemsCapacity;                // +0x1fc
    uint8_t      pad200[0x08];
    tPickupInfo* mpBuyerItems;                         // +0x208
    tPickupInfo* mpBuyerItemsEnd;                      // +0x20c
    tPickupInfo* mpBuyerItemsCapacity;                 // +0x210
    uint8_t      pad214[0x1c];
    void*        mpItemDefinition;                     // +0x230
    int32_t      mItemCount;                           // +0x234
    int32_t      mItemsDelivered;                      // +0x238
    WString      mItemName;                            // +0x23c

    int32_t GetNumRunnerItems() { return (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12; }
    int32_t GetNumBuyerItems() { return (int32_t)((char*)mpBuyerItemsEnd - (char*)mpBuyerItems) / 20; }

    void  UpdateItemName();                            // 0x00c56d90
    bool  PickFetchItem();                             // 0x00c56fe0
    bool  IsItemTargetPlanet(void* pStarRecord);       // 0x00c57070
    bool  IsInBuyerPlanetList(void* pPlanet);          // 0x00c570e0
    tPickupInfo* GetItemInfoForPlanet(void* pPlanet);  // 0x00c57130
    bool  IsItemPickedUpInPlanet();                    // 0x00c57180
    bool  DeliverItemsToBuyer(void* pPlanet, int32_t count, int32_t* pDelivered);   // 0x00c571d0
    bool  DeliveredToAllBuyers();                      // 0x00c57270
    int32_t GetNumItemsNotDeliveredToBuyer(void* pPlanet);   // 0x00c572c0
    int32_t GetTotalTravelCost();                      // 0x00c57320
    float GetTotalTravelDistance();                    // 0x00c57420
    void  SetItemPropertyList();                       // 0x00c57520
    int32_t Update(uint32_t delta);                    // 0x00c56b90
    bool  Validate();                                  // 0x00c56ef0
    void  ReturnForRewards();                          // 0x00c4b760
};
}
// ---- items of slice s00c562b0 end

// ---- items of slice s00c57570 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
class wstring {
public:
    void assign(const wchar_t* pFirst, const wchar_t* pLast); // 0x00423650
};  // namespace eastl
}
namespace SP {
class cMissionTarget {
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
    virtual void NotifyContext(void* pContext);          // +0x1c
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
    virtual void NotifyAssigned();                       // +0xbc
    virtual void ReleaseTarget();                        // +0xc0
};
}
namespace SP {
struct tBuyerInfo {
    cMissionTarget* mpTarget;                            // +0x00
    int32_t         mField4;                             // +0x04
    int32_t         mField8;                             // +0x08

    tBuyerInfo* operator=(const tBuyerInfo& src);
};
}
namespace SP {
union FloatBits {
    float    f;
    uint32_t u;
};
struct Float3 {
    FloatBits x, y, z;
};
struct tItemInfo_s00c5_7570 {
    cMissionTarget* mpTarget;                            // +0x00
    Float3          mFields;                             // +0x04 (three floats through +0x0f)
    bool            mField10;                            // +0x10

    tItemInfo_s00c5_7570* operator=(const tItemInfo_s00c5_7570& src);
    tItemInfo_s00c5_7570* FUN_00c57720(const tItemInfo_s00c5_7570& src);
    tItemInfo_s00c5_7570* FUN_00c57a80(cMissionTarget* pTarget, bool flag, float f1, float f2, float f3);
};
}
namespace SP {
struct cBuyerRange {
    tBuyerInfo* mpBegin;                                 // +0x00
    tBuyerInfo* mpEnd;                                   // +0x04
};
}
namespace SP {
struct cItemRange {
    tItemInfo_s00c5_7570*  mpBegin;                                 // +0x00
    tItemInfo_s00c5_7570*  mpEnd;                                   // +0x04
};
}
namespace SP {
struct cDeliveryItemRange {
    tItemInfo* mpBegin;
    tItemInfo* mpEnd;
};
struct cPickupRange {
    tPickupInfo*  mpBegin;                                 // +0x00
    tPickupInfo*  mpEnd;                                   // +0x04
};
}
namespace SP {
}
namespace SP {
IArchiver& __cdecl operator<<(IArchiver& archiver, const tItemInfo_s00c5_7570& item);             // 0x00c56e60
IArchiver& __cdecl operator<<(IArchiver& archiver, const tItemInfo& item); // 0x00c56e60
IArchiver& __cdecl operator<<(IArchiver& archiver, const tPickupInfo& item);                      // 0x00c56e00
inline uint32_t EA_STLSequenceCount(const cItemRange* pRange)
{
    return (uint32_t)((char*)pRange->mpEnd - (char*)pRange->mpBegin) / 12;
}
inline uint32_t EA_STLSequenceCount(const cPickupRange* pRange)
{
    return (uint32_t)((char*)pRange->mpEnd - (char*)pRange->mpBegin) / 20;
}
}
namespace SP {
class cSPMissionMultiDelivery_s00c5_7570 {
public:
    int32_t GetDynamicResponseID(int arg1, int arg2);  // 0x00c57d00 (SP::cSPMissionMultiDelivery::GetDynamicResponseID)
    int32_t OnDelivery(int arg1, void* pPlanet);  // 0x00c57ef0 (SP::cSPMissionMultiDelivery::OnDelivery)
    void  GetFetchItemName(eastl::wstring* pOut);  // 0x00c58260 (SP::cSPMissionMultiDelivery::GetFetchItemName)
    void  FUN_00c575e0();
    void  FUN_00c576d0();
    void  FUN_00c57720();
    void  FUN_00c57780();
    void  FUN_00c57810();
    void  FUN_00c57930();
    void  FUN_00c57a10();
    void  FUN_00c57a80();
    bool  FUN_00c57ad0(uint32_t nMessage, void* pData);
    bool  HasConversationWith(int arg1, int arg2);
    void  FUN_00c582a0(WString* out);
    __declspec(noinline) void  FUN_00c58310(void* value);
    __declspec(noinline) void  FUN_00c58360(void* value);
    void* FUN_00c58530(int32_t flags);

    uint8_t             pad000[0x23c];                   // +0x000 .. +0x23b
    cString             mFetchItemName;                  // +0x23c
};
}
// ---- items of slice s00c57570 end

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int bytes);
// Retail wide-string range assign (0x00423650); the real definition is inline, so its body is visible here
// (as in SPInterCityRoad.cpp).
template <>
inline eastl::basic_string<wchar_t, eastl::allocator>&
eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last)
{
    unsigned n = last - first;
    unsigned cap = mpCapacity - mpBegin;
    if (n > cap) {
        wchar_t* pNew = new wchar_t[n + 1];
        if (cap > 1 && mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpCapacity = pNew + n;
    }
    if (n)
        memcpy(mpBegin, first, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
    return *this;
}

// ---- items of slice s00c58920 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
typedef unsigned char      u8;
typedef unsigned int       u32;
typedef int                i32;
typedef float              f32;
typedef unsigned short     wchar_t_;
static inline float InlineSqrt(float x) { return (float)sqrt((double)x); }
template <int N, class B> struct VPad_s00c5_8920 : VPad_s00c5_8920<N - 1, B> { virtual void vpad(VPad_s00c5_8920<N, B>*) {} };
template <class B> struct VPad_s00c5_8920<0, B> : B {};
struct IEmpty_s00c5_8920 {};
extern wchar_t gEmptyString16[];                // 0x01667bac
struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct cWString {
    void* mpBegin;                      // 0x00
    void* mpEnd;                        // 0x04
    void* mpCap;                        // 0x08
    u32   mPad0c;                       // 0x0c (sizeof == 0x10 in retail)

    cWString()
        : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCap(gEmptyString16 + 1) {}

    // Release the heap buffer unless this is the shared static empty string.
    void Release()
    {
        u32 bytes = (u32)((char*)mpCap - (char*)mpBegin) & 0xfffffffeu;
        if (bytes > 2 && mpBegin != 0)
            ::operator delete[](mpBegin);
    }

    void assign(const void* first, const void* last);  // 0x00423650
};
struct IRefCounted_s00c5_8920 : VPad_s00c5_8920<47, IEmpty_s00c5_8920> {
    virtual int AddRef();               // +0xbc
    virtual int Release();              // +0xc0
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
struct cPlanetVector {
    struct cPlanet_s00c5_8920** mpBegin;           // 0x00
    struct cPlanet_s00c5_8920** mpEnd;             // 0x04
    struct cPlanet_s00c5_8920** mpCap;             // 0x08
};
class cStarRecord {
public:
    virtual int AddRef();               // +0x00
    virtual int Release();              // +0x04
    u8          mPad004[0x38];
    Vec3        mPosition;              // +0x3c
    u8          mPad048[0x14];
    u32         mFlags;                 // +0x5c
    cWString    mName;                  // +0x60
    u32         mField70;               // +0x70

    const Vec3& GetPosition();           // 0x005c65e0
    cWString*   GetName();               // 0x00bb9de0
    bool        TestFlag(u32 mask);      // 0x00bb9af0
    cPlanetVector* GetPlanets();         // 0x00bba790
};
struct cPlanetModel {
    u8          mPad000[0x18];
    u8          mPad018[0x16c];
    u32         mStarRecordID;           // +0x184
    cStarRecord* SortBanners();          // 0x00b8de30
};
struct cPlanet_s00c5_8920 {
    u8           mPad000[0x28];
    u32          mField28;               // +0x28
    u8           mPad02c[0x110];
    cPlanetModel* mpModel;               // +0x13c

    cWString* GetName();                 // 0x00c707e0
    i32       FUN_00b8d9b0();            // 0x00b8d9b0
};
struct tBuyerInfo_s00c5_8920 {
    IRefCounted_s00c5_8920* mpObject;              // +0x00
    u32          mField4;               // +0x04
    u32          mField8;               // +0x08
    tBuyerInfo_s00c5_8920* Assign(const tBuyerInfo_s00c5_8920& src);   // 0x00c576d0
};
struct tItemInfo_s00c5_8920 {
    IRefCounted_s00c5_8920* mpObject;              // +0x00
    Vec3         mPosition;             // +0x04
    bool         mFlag;                 // +0x10
    u8           mPad011[3];

    tItemInfo_s00c5_8920* FUN_00c57a80(void* target, i32 flag, Vec3 position);  // 0x00c57a80
};
struct cBuyerVector {
    tBuyerInfo_s00c5_8920* mpBegin;                // 0x00
    tBuyerInfo_s00c5_8920* mpEnd;                  // 0x04
    tBuyerInfo_s00c5_8920* mpCap;                  // 0x08

    void erase(tBuyerInfo_s00c5_8920* first, tBuyerInfo_s00c5_8920* last);            // 0x00c58590
    void reserve(u32 count);                                    // 0x00c583b0
    void DoInsertValue(tBuyerInfo_s00c5_8920* end, const tBuyerInfo_s00c5_8920* value); // 0x00c58600

    void push_back(const tBuyerInfo_s00c5_8920& value)
    {
        if (mpEnd < mpCap) {
            tBuyerInfo_s00c5_8920* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot) {
                slot->mpObject = value.mpObject;
                if (slot->mpObject)
                    slot->mpObject->AddRef();
                slot->mField4 = value.mField4;
                slot->mField8 = value.mField8;
            }
        } else {
            DoInsertValue(mpEnd, &value);
        }
    }
};
struct cItemVector {
    tItemInfo_s00c5_8920* mpBegin;                 // 0x00
    tItemInfo_s00c5_8920* mpEnd;                   // 0x04
    tItemInfo_s00c5_8920* mpCap;                   // 0x08

    void erase(tItemInfo_s00c5_8920* first, tItemInfo_s00c5_8920* last);              // 0x00c58770
    void reserve(u32 count);                                    // 0x00c58470
    void DoInsertValue(tItemInfo_s00c5_8920* end, const tItemInfo_s00c5_8920* value);  // 0x00c587e0
    void Add(tItemInfo_s00c5_8920* value);                                 // 0x00c58ee0

    i32 size() const { return (i32)((u8*)mpEnd - (u8*)mpBegin) / 0x14; }

    void push_back(const tItemInfo_s00c5_8920& value)
    {
        if (mpEnd < mpCap) {
            tItemInfo_s00c5_8920* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot) {
                slot->mpObject = value.mpObject;
                if (slot->mpObject)
                    slot->mpObject->AddRef();
                slot->mPosition.x = value.mPosition.x;
                slot->mPosition.y = value.mPosition.y;
                slot->mPosition.z = value.mPosition.z;
                slot->mFlag = value.mFlag;
            }
        } else {
            DoInsertValue(mpEnd, &value);
        }
    }
};
struct cPointerVector {
    void** mpBegin;                     // 0x00
    void** mpEnd;                       // 0x04
    void** mpCap;                       // 0x08

    void DoInsertValue(void** end, void* const* value);          // 0x004558a0

    void push_back(void* const& value)
    {
        if (mpEnd < mpCap) {
            void** slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                *slot = value;
        } else {
            ((::SpUIntVector*)this)->DoInsertValue((unsigned int*)(mpEnd), (*(unsigned int const*)(&value)));
        }
    }
};
struct cFloatVector {
    f32* mpBegin;                       // 0x00
    f32* mpEnd;                         // 0x04
    f32* mpCap;                         // 0x08

    __declspec(noinline) void reserve(u32 count)                // 0x004e0880
    {
        if (count > (u32)(mpCap - mpBegin)) {
            const u32 size = (u32)(mpEnd - mpBegin);
            f32* const newData = (f32*)EASTL_Allocate(this + 1, count * sizeof(f32), 4, 0);
            memcpy(newData, mpBegin, (char*)mpEnd - (char*)mpBegin);
            if (mpBegin && ((const int*)mpBegin)[-1])
                ::operator delete[](mpBegin);
            mpBegin = newData;
            mpEnd = newData + size;
            mpCap = newData + count;
        }
    }
    void DoInsertValue(f32* end, const f32* value);              // 0x00455660

    void push_back(const f32& value)
    {
        if (mpEnd < mpCap) {
            f32* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                *slot = value;
        } else {
            DoInsertValue(mpEnd, &value);
        }
    }
};
struct IArchiveWriter_s00c5_8920 : VPad_s00c5_8920<6, IEmpty_s00c5_8920> {
    virtual void* GetStream();                                   // +0x18
};
struct IArchiver_s00c5_8920 : VPad_s00c5_8920<7, IEmpty_s00c5_8920> {
    virtual IArchiver_s00c5_8920& EndRead();                                // +0x1c
    virtual IArchiveWriter_s00c5_8920* GetWriter();                         // +0x20
    virtual void* FUN_0024();                                    // +0x24
    virtual void* SerializeItem(u32 typeID, void* item, i32 flag); // +0x28
};
class VEffect : public VPad_s00c5_8920<16, IEmpty_s00c5_8920> {
public:
    virtual void FUN_0040(i32 id, const Vec3* values, i32 count);    // +0x40
    virtual void FUN_0044(i32 id, const f32* values, i32 count);     // +0x44
};
struct cStarMap {
    VEffect* CreateStarRecordVisual(cStarRecord* record, int type, int param); // 0x010458f0
    void     AddVisual(VEffect* visual, i32 flag);                            // 0x01044d70
    VEffect* FUN_01045120(u32 starID, VEffect* visual);                      // 0x01045120
    void     RemoveVisual(VEffect* visual, bool flag);                             // 0x01045a60
};
cStarMap* __cdecl GetStarMap();                     // 0x01046fc0
struct cStarManager {
    void GetStarRecords(const Vec3& position, const struct tStarSearchCriteria& criteria,
                        struct cRefVector& out);                 // 0x00bb1080
    void ActivatePlanetRecordsForQuery(cStarRecord* record, i32 flag); // 0x00bb4af0
    void GetOrActivatePlanet(cPlanet_s00c5_8920* planet, void** out);           // 0x00bb59b0
};
void* __cdecl GetPlayerHomePlanet();                          // 0x01021370
struct cSPSimulatorPlayerUFO {
    f32 GetMaxTravelDistance();                     // 0x00ffbfc0
};
cSPSimulatorPlayerUFO* __cdecl GetUFOSimulator_s00c5_8920();   // 0x00ffbe50
struct cMissionManager {
};
Vec3 gDeliveryItemDefaultPosition;                       // 0x016919b8
extern f32  gNegTen;                                // 0x013f561c
struct tStarSearchCriteria {
    u32   mAcceptableStarTypes;         // +0x00  0x1ff1
    u32   mAcceptableSolarTech;         // +0x04  0x3e
    u32   mMiscFilters;                 // +0x08
    f32   mMinRange;                    // +0x0c
    f32   mMaxRange;                    // +0x10
    f32   mMaxTravel;                   // +0x14
    u32   mNumJumps;                    // +0x18
};
struct cRefVector {
    cStarRecord** mpBegin;              // 0x00
    cStarRecord** mpEnd;                // 0x04
    cStarRecord** mpCap;                // 0x08

    cRefVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
};
struct cSPMissionMultiDelivery_s00c5_8920 {
    u8               mPad0000[0x9c];
    cPlanet_s00c5_8920*         mpActivePlanet;    // 0x09c
    u8               mPad0a0[0x68];
    cPointerVector   mVisualVec;        // 0x108
    u8               mPad114[0xe0];
    cBuyerVector     mBuyerVec;         // 0x1f4
    u8               mPad200[8];
    cItemVector      mItemVec;          // 0x208
    u8               mPad214[8];
    i32*             mpHandleVecBegin;  // 0x21c
    i32*             mpHandleVecEnd;    // 0x220
    i32*             mpHandleVecCap;    // 0x224

    i32 GetFetchItemName(cWString* out);                    // 0x00c58260
    void GetItemPlanetNameList(cWString* out);              // 0x00c58920
    i32 GetNumItemsNotDeliveredToBuyer(cPlanet_s00c5_8920* p);         // 0x00c572c0
    u8  GetTagString(u32 tag, cWString* out);               // 0x00c58ad0
    void GetText(u32 textId, cWString* out);                // 0x00c487d0
    void Cleanup();                                         // 0x00c59190
    void Reset();                                           // 0x00c49f90
    bool IsInBuyerPlanetList(void* target);                 // 0x00c570e0
    bool PickItemPlanets(u32 minCount, u32 maxCount);       // 0x00c59240
    bool ShowStarMapDestinationIndicator(bool fetched);     // 0x00c59980
    i32  CreateStarMapDestinationIndicator(cStarRecord* from, cStarRecord* to, u32 param); // 0x00c58b70
    f32  ReadMinRange();                                    // 0x00c45b80
    f32  ReadMaxRange();                                    // 0x00c45bd0
    u32  ReadNumJumps();                                    // 0x00c45c20
};
void __cdecl WStr_AppendFormat(cWString* dst, const wchar_t_* fmt, ...); // 0x004e0850
extern u8           gItemSeparator[];                              // 0x0146f368
// ---- items of slice s00c58920 end

// ---- items of slice s00c59540 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
typedef unsigned short u16;
typedef signed int     i32_s00c5_9540;

static inline void** vtbl(const void* p) { return *(void***)p; }
struct CMissionOps {
    void* FUN_00c451e0();                      // 0xc451e0 GetOwnerEmpire
    u32   FUN_00c31b50(int a);                 // 0xc31b50 GetRandomAlly
    void* FUN_00b8de30();                      // 0xb8de30 BioProtectorSort::operator()
    f32   FUN_00c45b80();                      // 0xc45b80 ReadMinRange
    f32   FUN_00c45bd0();                      // 0xc45bd0 ReadMaxRange
    u32   FUN_00c45c20();                      // 0xc45c20 ReadNumJumps
    void  FUN_00c58590(void* a, void* b);      // 0xc58590 vector::erase
    f32   FUN_00ffbfc0();                      // 0xffbfc0 GetMaxTravelDistance
    void* FUN_005c65e0(void* a, void* b);      // 0x5c65e0 GetCities
    void* FUN_00bb1080(void* a, void* b);      // 0xbb1080 GetStarRecords
    u32   FUN_00bb9af0(int a);                 // 0xbb9af0
    void  FUN_00bb4af0(void* a, u32 b);        // 0xbb4af0 ActivatePlanetRecordsForQuery
    void* FUN_00bb5ae0();                      // 0xbb5ae0
    i32_s00c5_9540   FUN_00b8d9b0();                      // 0xb8d9b0
    void  FUN_00c58310(void* a);               // 0xc58310
    void  FUN_00c58360(void* a);               // 0xc58360
    void* FUN_00bb59b0(void* a);               // 0xbb59b0 GetOrActivatePlanet
    void* FUN_00c58600(void* a);               // 0xc58600
    void* FUN_00c45f80();                      // 0xc45f80
    void* FUN_01046fc0(int a);                 // 0x1046fc0
    void* FUN_0041e990();                      // 0x41e990 Property::GetInt
    u32   FUN_00c58030();                      // 0xc58030 GetMaxNumItems
    u32   FUN_00c57ff0();                      // 0xc57ff0 GetMinNumItems
    u8    FUN_00c59240(u32 a, u32 b);          // 0xc59240
    u8    FUN_00c56fe0();                      // 0xc56fe0
    void  FUN_00c4a0c0();                      // 0xc4a0c0
    void  FUN_00c485e0();                      // 0xc485e0
    void  FUN_00c46b80();                      // 0xc46b80
    void  FUN_00c485d0();                      // 0xc485d0
    void  FUN_00c46ab0();                      // 0xc46ab0
    void  FUN_00c485b0();                      // 0xc485b0 SP::cSPMission::Accept
    u8    FUN_00c45d80(u32 a);                 // 0xc45d80
};
#define MOPS(p) ((CMissionOps*)(p))
struct cMissionMultiStep {
    u8    pad0[0x1f0];
    void* mSubBegin;      // +0x1f0
    void* mSubEnd;        // +0x1f4
    u8    pad1f8[0xc];
    i32_s00c5_9540   mCurrSub;       // +0x204
    u32*  mParam;         // +0x208
    u8    pad20c[0x10];
    u8*   mRec;           // +0x21c

    i32_s00c5_9540   SubCount() { return (i32_s00c5_9540)(((u8*)mSubEnd - (u8*)mSubBegin) >> 2); }
    void* SubAt(i32_s00c5_9540 i) { return ((void**)mSubBegin)[i]; }
    void* GetCurrSubMission();
    void  FUN_00c59dc0();
    void  FUN_00c59e20();
    void  CompleteCurrentStep();
    void  FUN_00c59f60();
    void  FUN_00c59f90(u32 i, u32 v);
    u32   FUN_00c59fb0(u32 i);
    void  FUN_00c59fd0(u32 i, const void* p);
    i32_s00c5_9540   FUN_00c5a000();
    f32   FUN_00c5a050();
    void  Fulfill();
    u8    FUN_00c5a130();
    u8    FUN_00c5a520(u32 a);
    void  AcceptCurrentStep();
    void  FUN_00c59e70();
    void  FUN_00c5a4e0();
    void  FUN_00c5a180(u32 idx, void* out);
    void  FUN_00c5a260(void* out);
    void  GetUIMediumDescription(u32 idx, void* out);
    void  FUN_00c5a390(void* out);
    void  GetUILongDescription(u32 idx, void* out);
    void  FUN_00c5a4c0(void* out);
    u8    FUN_00c59b50();
    u8    FUN_00c59540(void* a, void* b);
    u8    FUN_00c59980(void* a);
};
// ---- items of slice s00c59540 end

// @ 0x00c4b760
void cSPMissionMultiDelivery::ReturnForRewards()
{
    if (mStatus == 1)
        return;
    Abort();
    if (mStatus != 1) {
        mStatus = 1;
        ((::cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission*)this)->RefreshStarMapEffect();
    FUN_00c471c0(this);
}

// @ 0x00c56b90
namespace SP {
int32_t cSPMissionMultiDelivery_s00c5_62b0::Update(uint32_t delta)
{
    int32_t result = cSPMission_s00c5_62b0::Update(delta);
    if (mDeliveryState == 0) {
        tU32Vector* pShips = (tU32Vector*)((::cEmpire_s0108_db30*)SP::GetPlayerEmpire())->GetShipList();
        uint32_t numShips = pShips->size();
        if (numShips > 0)
            ((::cSPMissionMultiDelivery*)this)->ReturnForRewards();
    }
    return result;
}
}  // namespace SP

namespace SP {
class cSPMissionTradeRoute : public cSPMission_s00c5_62b0 {
public:
    int32_t mTradeState;                               // +0x1f0
    bool    mbItemsPickedUp;                           // +0x1f4
    uint8_t pad1f5[3];
    void    GetUIShortDescription(WString* pOut);
};
}

namespace SP {
// eastl::string16::empty and operator=, inlined
static inline bool IsEmpty(const WString& s) { return s.mpBegin == s.mpEnd; }
static inline void AssignText(WString& to, const WString& from)
{
    if (&from != &to)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&to)->assign(from.mpBegin, from.mpEnd);
}

// @ 0x00c56bd0
void cSPMissionTradeRoute::GetUIShortDescription(WString* pOut)
{
    if (IsEmpty(mUIShortDescription)) {
        if (!IsUIShortDescriptionReady()) {
            if (!mbItemsPickedUp)
                ((SP::cSPMission*)this)->GetText(0xaad9c0b3, (eastl::basic_string<wchar_t, eastl::allocator>*)(pOut));
            else
                ((SP::cSPMission*)this)->GetText(0xf046cb6d, (eastl::basic_string<wchar_t, eastl::allocator>*)(pOut));
        } else {
            ((SP::cSPMission*)this)->GetText(0x4e1f8fa8, (eastl::basic_string<wchar_t, eastl::allocator>*)(pOut));
        }
        AssignText(mUIShortDescription, *pOut);
    } else {
        AssignText(*pOut, mUIShortDescription);
    }
}
}  // namespace SP

// @ 0x00c56d90
namespace SP {
void cSPMissionMultiDelivery_s00c5_62b0::UpdateItemName()
{
    cProperty_s00c5_62b0* pProperty = 0;
    ((cPropertyManager_s00c5_62b0*)SP::PropertyManager())->GetProperty(mpItemDefinition, 0x37d494e, &pProperty);
    GetPropertyAsText(pProperty, 0x3068d95d, &mItemName);
}
}  // namespace SP

// @ 0x00c56de0
namespace SP {
IArchiver& operator>>(IArchiver& archiver, tItemInfo& item)
{
    void* pStream = archiver.GetWriter()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)(pStream), (int32_t*)(&item.mRequested), 1, 0);
    pStream = archiver.GetWriter()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)(pStream), (int32_t*)(&item.mDelivered), 1, 0);
    item.mpPlanet = 0;
    archiver.SerializeItem(0x3275872, &item, 0);
    return archiver;
}
}  // namespace SP

// @ 0x00c56ef0
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::Validate()
{
    if (cSPMission_s00c5_62b0::Validate()) {
        int32_t numBuyers = (int32_t)((char*)mpBuyerItemsEnd - (char*)mpBuyerItems) / 20;
        for (int32_t i = 0; i < numBuyers; ++i) {
            if (((::cNoun_s00b8_d970*)mpBuyerItems[i].mpPlanet->mpStarRecord)->FUN_00b8d970()) {
                ((::cSPMission_s00c4_7a10*)this)->SetState(1);
                return false;
            }
        }

        int32_t numItems = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
        for (int32_t i = 0; i < numItems; ++i) {
            cStarRecordRef* pStarRecord = mpRunnerItems[i].mpPlanet->mpStarRecord;
            if (((::cNoun_s00b8_d970*)pStarRecord)->FUN_00b8d970() || ((::SimCivObject_c7_s00b8_dab0*)pStarRecord)->GetRecordType() != 5) {
                ((::cSPMission_s00c4_7a10*)this)->SetState(1);
                return false;
            }
        }
        return true;
    }
    return false;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00c56fe0
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::PickFetchItem()
{
    if (!mpMissionPropList)
        return false;

    cProperty_s00c5_62b0* pProperty = mpMissionPropList->GetPropertyRef(0x781900a6);
    int32_t kind = pProperty->mFlags & 0x30;

    int32_t count;
    if (kind) {
        count = pProperty->mCount;
        if (count <= 0)
            return false;
    } else {
        if (pProperty->mType == 0)
            return false;
        count = 1;
    }

    _ReadWriteBarrier();
    tItemInfo* pItems = kind ? (tItemInfo*)pProperty->mpData
                             : (pProperty->mType ? (tItemInfo*)pProperty : 0);

    uint32_t index = SP::sMathRandom.RandomUint32Uniform((uint32_t)count);
    mpItemDefinition = pItems[index].mpPlanet.mpObject;
    mItemCount = 0;
    mItemsDelivered = 0;
    UpdateItemName();
    return true;
}
}  // namespace SP

// @ 0x00c57070
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::IsItemTargetPlanet(void* pStarRecord)
{
    if ((unsigned char)((::cSPMission_s00c4_5860*)this)->IsTargetPlanetClue((unsigned int)pStarRecord))
        return true;
    for (tItemInfo* p = mpRunnerItems; p != mpRunnerItemsEnd; ++p) {
        if (p->mpPlanet->mpStarRecord == pStarRecord)
            return true;
    }
    for (tPickupInfo* p = mpBuyerItems; p != mpBuyerItemsEnd; ++p) {
        if (p->mpPlanet->mpStarRecord == pStarRecord)
            return true;
    }
    return false;
}
}  // namespace SP

namespace SP {
// Plain read-only body kept on cSPMissionMultiDelivery_s00c5_62b0 so intra-TU callers
// (0x00c57d00, 0x00c57e50) retain MSVC's read-only alias summary; 0x00c570e0 is matched below.
bool cSPMissionMultiDelivery_s00c5_62b0::IsInBuyerPlanetList(void* pPlanet)
{
    int32_t count = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
    for (int32_t i = 0; i < count; ++i) {
        if (mpRunnerItems[i].mpPlanet.mpObject == pPlanet)
            return true;
    }
    return false;
}
struct cSPMissionMultiDelivery_00c570e0 : cSPMissionMultiDelivery_s00c5_62b0 {
    bool IsInBuyerPlanetList(void* pPlanet);
};
// @ 0x00c570e0 ?IsInBuyerPlanetList@cSPMissionMultiDelivery_00c570e0@SP@@QAE_NPAX@Z
__declspec(noinline) bool cSPMissionMultiDelivery_00c570e0::IsInBuyerPlanetList(void* pPlanet)
{
    int32_t count = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
    int32_t i = 0;
    if (count > 0) {
        _ReadWriteBarrier();
        do {
            if (mpRunnerItems[i].mpPlanet.mpObject == pPlanet)
                return true;
            ++i;
        } while (i < count);
    }
    return false;
}
}  // namespace SP

// @ 0x00c57130
namespace SP {
tPickupInfo* cSPMissionMultiDelivery_s00c5_62b0::GetItemInfoForPlanet(void* pPlanet)
{
    int t1009 = ((*(int*)&mpBuyerItemsEnd) - (int)mpBuyerItems) / 20;
    int t1011 = 0;
    if (t1009 > 0) {
        int t1013 = *(int*)&mpBuyerItems;
        int t1015 = *(int*)&mpBuyerItems;
        do {
            if (*(int*)t1015 == (int)pPlanet) {
                return (tPickupInfo*)(t1013 + ((t1011 + (t1011 * 4)) * 4));
            }
            t1011 = t1011 + 1;
            t1015 = t1015 + 20;
        } while (t1011 < t1009);
    }
    return (tPickupInfo*)0;
}
}  // namespace SP

// @ 0x00c57180
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::IsItemPickedUpInPlanet()
{
    int32_t count = (int32_t)((char*)mpBuyerItemsEnd - (char*)mpBuyerItems) / 20;
    _ReadWriteBarrier();
    for (int32_t i = 0; i < count; ++i) {
        if (!mpBuyerItems[i].mbPickedUp)
            return false;
    }
    return true;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vr_s00c571d0 { __forceinline int d4_s00c571d0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c571d0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c571d0
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::DeliverItemsToBuyer(void* pPlanet, int32_t count, int32_t* pDelivered)
{
    int t1022;
    int t1011 = (((il2c_vr_s00c571d0*)((char*)this + 500))->d4_s00c571d0()) / 12;
    int t1013 = 0;
    if (t1011 > 0) {
        int t1015 = 0;
        do {
            int t1018 = t1015 + *(int*)&mpRunnerItems;
            if (*(int*)((char*)t1015 + *(int*)&mpRunnerItems) == (int)pPlanet) {
                int t1021 = *(int*)((char*)(t1015 + *(int*)&mpRunnerItems) + 4) - *(int*)((char*)(t1015 + *(int*)&mpRunnerItems) + 8);
                _ReadWriteBarrier();
                int v_l4 = t1021;
                if (count < t1021) {
                    t1022 = (int)&count;
                } else {
                    t1022 = (int)&v_l4;
                }
                int t1023 = *(int*)(char*)t1022;
                int t1024 = (int)pDelivered;
                *(int*)((char*)t1018 + 8) += t1023;
                if (t1024 != 0) {
                    *(int*)(char*)t1024 = t1023;
                }
                if (*(int*)((char*)(t1015 + *(int*)&mpRunnerItems) + 8) >= *(int*)((char*)(t1015 + *(int*)&mpRunnerItems) + 4)) {
                    return true;
                }
            }
            t1013 = t1013 + 1;
            t1015 = t1015 + 12;
        } while (t1013 < t1011);
    }
    return false;
}
}  // namespace SP

// @ 0x00c57270
namespace SP {
bool cSPMissionMultiDelivery_s00c5_62b0::DeliveredToAllBuyers()
{
    int32_t count = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
    for (int32_t i = 0; i < count; ++i) {
        if (mpRunnerItems[i].mDelivered != mpRunnerItems[i].mRequested)
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x00c572c0
namespace SP {
int32_t cSPMissionMultiDelivery_s00c5_62b0::GetNumItemsNotDeliveredToBuyer(void* pPlanet)
{
    int32_t count = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
    int32_t i = 0;
    if (count > 0) {
        _ReadWriteBarrier();
        do {
            if (pPlanet == mpRunnerItems[i].mpPlanet.mpObject)
                return mpRunnerItems[i].mRequested - mpRunnerItems[i].mDelivered;
            ++i;
        } while (i < count);
    }
    return 0;
}
}  // namespace SP

// @ 0x00c57320
namespace SP {
int32_t cSPMissionMultiDelivery_s00c5_62b0::GetTotalTravelCost()
{
    int32_t total = 0;
    if (mpActivePlanet) {
        void* pOrigin = (void*)((::cBioElemSort*)mpActivePlanet->mpStarRecord)->SortBanners();
        int32_t numItems = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
        for (int32_t i = 0; i < numItems; ++i) {
            cPlanet_s00c5_62b0* pPlanet = mpRunnerItems[i].mpPlanet.mpObject;
            if (pPlanet) {
                void* pDest = (void*)((::cBioElemSort*)pPlanet->mpStarRecord)->SortBanners();
                if (pDest)
                    total += GetUFOSimulator()->FUN_00ffc4e0(pOrigin, pDest) * 2;
            }
        }

        int32_t numBuyers = (int32_t)((char*)mpBuyerItemsEnd - (char*)mpBuyerItems) / 20;
        for (int32_t i = 0; i < numBuyers; ++i) {
            cPlanet_s00c5_62b0* pPlanet = mpBuyerItems[i].mpPlanet.mpObject;
            if (pPlanet) {
                void* pDest = (void*)((::cBioElemSort*)pPlanet->mpStarRecord)->SortBanners();
                if (pDest)
                    total += GetUFOSimulator()->FUN_00ffc4e0(pOrigin, pDest) * 2;
            }
        }
    }
    return total;
}
}  // namespace SP

// @ 0x00c57420
namespace SP {
float cSPMissionMultiDelivery_s00c5_62b0::GetTotalTravelDistance()
{
    float total = 0.0f;
    if (mpActivePlanet) {
        void* pOrigin = (void*)((::cBioElemSort*)mpActivePlanet->mpStarRecord)->SortBanners();
        int32_t numItems = (int32_t)((char*)mpRunnerItemsEnd - (char*)mpRunnerItems) / 12;
        for (int32_t i = 0; i < numItems; ++i) {
            cPlanet_s00c5_62b0* pPlanet = mpRunnerItems[i].mpPlanet.mpObject;
            if (pPlanet) {
                void* pDest = (void*)((::cBioElemSort*)pPlanet->mpStarRecord)->SortBanners();
                if (pDest)
                    total += GetUFOSimulator()->FUN_00ffc490(pOrigin, pDest) * 2.0f;
            }
        }

        int32_t numBuyers = (int32_t)((char*)mpBuyerItemsEnd - (char*)mpBuyerItems) / 20;
        for (int32_t i = 0; i < numBuyers; ++i) {
            cPlanet_s00c5_62b0* pPlanet = mpBuyerItems[i].mpPlanet.mpObject;
            if (pPlanet) {
                void* pDest = (void*)((::cBioElemSort*)pPlanet->mpStarRecord)->SortBanners();
                if (pDest)
                    total += GetUFOSimulator()->FUN_00ffc490(pOrigin, pDest) * 2.0f;
            }
        }
    }
    return total;
}
}  // namespace SP

// @ 0x00c57520
namespace SP {
void cSPMissionMultiDelivery_s00c5_62b0::SetItemPropertyList()
{
    ((::cSPMission_s00c4_5860*)this)->PostLoad();
    cProperty_s00c5_62b0* pProperty = 0;
    ((cPropertyManager_s00c5_62b0*)SP::PropertyManager())->GetProperty(mpItemDefinition, 0x37d494e, &pProperty);
    GetPropertyAsText(pProperty, 0x3068d95d, &mItemName);
}
}  // namespace SP

namespace SP {
inline void WriteItemSequenceCount(IArchiveWriter* writer, uint32_t count)
{
    void* stream = writer->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)(stream), (const uint32_t*)(&count), 1, 0);
}
}

// @ 0x00c57570
namespace SP {
void __cdecl WriteSTLSequence_tItemInfo(IArchiver* pArchiver, cDeliveryItemRange* pRange)
{
    uint32_t itemCount = ((char*)pRange->mpEnd - (char*)pRange->mpBegin) / (int)sizeof(tItemInfo);
    IArchiveWriter* writer = pArchiver->GetWriter();
    WriteItemSequenceCount(writer, itemCount);
    tItemInfo* p = pRange->mpBegin;
    tItemInfo* pEnd = pRange->mpEnd;
    for (; p != pEnd; ++p)
        operator<<(*pArchiver, *p);
    pArchiver->EndRead();
}
}  // namespace SP

namespace SP {
inline void WritePickupSequenceCount(IArchiveWriter* writer, uint32_t count)
{
    void* stream = writer->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)(stream), (const uint32_t*)(&count), 1, 0);
}
}

// @ 0x00c575e0
namespace SP {
void __cdecl WriteSTLSequence_tPickupInfo(IArchiver* pArchiver, cPickupRange* pRange)
{
    uint32_t itemCount = ((char*)pRange->mpEnd - (char*)pRange->mpBegin) / (int)sizeof(tPickupInfo);
    IArchiveWriter* writer = pArchiver->GetWriter();
    WritePickupSequenceCount(writer, itemCount);
    tPickupInfo* p = pRange->mpBegin;
    tPickupInfo* pEnd = pRange->mpEnd;
    for (; p != pEnd; ++p) {
        IArchiveWriter* itemWriter = pArchiver->GetWriter();
        uint8_t pickedUp = *(uint8_t*)&p->mbPickedUp;
        void* itemStream = itemWriter->GetStream();
        bool value = pickedUp != 0;
        EA::IO::StreamWrite((EA::IO::IStream*)(itemStream), &value, 1);
        cPlanet_s00c5_62b0* planet = p->mpPlanet.mpObject;
        pArchiver->SerializeObject(planet ? (char*)planet + 0xd4 : 0);
    }
    pArchiver->EndRead();
}
}  // namespace SP

// @ 0x00c57690
namespace SP {
tItemInfo_s00c5_7570* __thiscall tItemInfo_s00c5_7570::operator=(const tItemInfo_s00c5_7570& src)
{
    mpTarget = src.mpTarget;
    if (mpTarget)
        mpTarget->NotifyAssigned();
    mFields.x.f = src.mFields.x.f;
    mFields.y.f = src.mFields.y.f;
    mFields.z.f = src.mFields.z.f;
    mField10 = src.mField10;
    return this;
}
}  // namespace SP

// @ 0x00c576d0
namespace SP {
tBuyerInfo* __thiscall tBuyerInfo::operator=(const tBuyerInfo& src)
{
    cMissionTarget* pOld = mpTarget;
    cMissionTarget* pNew = src.mpTarget;
    if (pNew != pOld) {
        if (pNew)
            pNew->NotifyAssigned();
        mpTarget = pNew;
        if (pOld)
            pOld->ReleaseTarget();
    }
    mField4 = src.mField4;
    mField8 = src.mField8;
    return this;
}
}  // namespace SP

// @ 0x00c57720
namespace SP {
tItemInfo_s00c5_7570* __thiscall tItemInfo_s00c5_7570::FUN_00c57720(const tItemInfo_s00c5_7570& src)
{
    cMissionTarget* pOld = mpTarget;
    cMissionTarget* pNew = src.mpTarget;
    if (pNew != pOld) {
        if (pNew)
            pNew->NotifyAssigned();
        mpTarget = pNew;
        if (pOld)
            pOld->ReleaseTarget();
    }
    // Retail bit-copies the three floats; a raw word copy keeps the codegen identical.
    uint32_t* pDst = (uint32_t*)&mFields.x.f;
    const uint32_t* pSrc = (const uint32_t*)&src.mFields.x.f;
    pDst[0] = pSrc[0];
    pDst[1] = pSrc[1];
    pDst[2] = pSrc[2];
    mField10 = src.mField10;
    return this;
}
}  // namespace SP

// @ 0x00c57780
namespace SP {
extern "C" tBuyerInfo* __cdecl copy_forward_buyer(tBuyerInfo* pFirst, tBuyerInfo* pLast, tBuyerInfo* pDest) throw(...)
{
    for (; pFirst != pLast; ++pFirst, ++pDest) {
        if (pDest) {
            pDest->mpTarget = pFirst->mpTarget;
            if (pDest->mpTarget)
                pDest->mpTarget->NotifyAssigned();
            pDest->mField4 = pFirst->mField4;
            pDest->mField8 = pFirst->mField8;
        }
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c57810
namespace SP {
tItemInfo_s00c5_7570* __cdecl copy_forward_item(tItemInfo_s00c5_7570* pFirst, tItemInfo_s00c5_7570* pLast, tItemInfo_s00c5_7570* pDest)
{
    for (; pFirst != pLast; ++pFirst, ++pDest) {
        if (pDest) {
            pDest->mpTarget = pFirst->mpTarget;
            if (pDest->mpTarget)
                pDest->mpTarget->NotifyAssigned();
            Float3& destination = pDest->mFields;
            const Float3& source = pFirst->mFields;
            destination.x.f = source.x.f;
            destination.y.f = source.y.f;
            destination.z.f = source.z.f;
            pDest->mField10 = pFirst->mField10;
        }
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c578c0
namespace SP {
tBuyerInfo* __cdecl copy_impl_buyer(tBuyerInfo* pFirst, tBuyerInfo* pLast, tBuyerInfo* pDest)
{
    for (; pFirst != pLast; ++pFirst, ++pDest) {
        cMissionTarget* pNew = pFirst->mpTarget;
        cMissionTarget* pOld = pDest->mpTarget;
        if (pNew != pOld) {
            if (pNew)
                pNew->NotifyAssigned();
            pDest->mpTarget = pNew;
            if (pOld)
                pOld->ReleaseTarget();
        }
        pDest->mField4 = pFirst->mField4;
        pDest->mField8 = pFirst->mField8;
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c57930
namespace SP {
extern "C" tBuyerInfo* __cdecl copy_backward_buyer(tBuyerInfo* pFirst, tBuyerInfo* pLast, tBuyerInfo* pDest) throw(...)
{
    while (pLast != pFirst) {
        --pLast;
        --pDest;
        cMissionTarget* pNew = pLast->mpTarget;
        cMissionTarget* pOld = pDest->mpTarget;
        if (pNew != pOld) {
            if (pNew)
                pNew->NotifyAssigned();
            pDest->mpTarget = pNew;
            if (pOld)
                pOld->ReleaseTarget();
        }
        pDest->mField4 = pLast->mField4;
        pDest->mField8 = pLast->mField8;
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c579a0
namespace SP {
tItemInfo_s00c5_7570* __cdecl copy_impl_item(tItemInfo_s00c5_7570* pFirst, tItemInfo_s00c5_7570* pLast, tItemInfo_s00c5_7570* pDest)
{
    for (; pFirst != pLast; ++pFirst, ++pDest) {
        cMissionTarget* pNew = pFirst->mpTarget;
        cMissionTarget* pOld = pDest->mpTarget;
        if (pNew != pOld) {
            if (pNew)
                pNew->NotifyAssigned();
            pDest->mpTarget = pNew;
            if (pOld)
                pOld->ReleaseTarget();
        }
        ((Float3*)&pDest->mFields.x.f)->x.u = ((const Float3*)&pFirst->mFields.x.f)->x.u;
        ((Float3*)&pDest->mFields.x.f)->y.u = ((const Float3*)&pFirst->mFields.x.f)->y.u;
        ((Float3*)&pDest->mFields.x.f)->z.u = ((const Float3*)&pFirst->mFields.x.f)->z.u;
        pDest->mField10 = pFirst->mField10;
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c57a10
namespace SP {
tItemInfo_s00c5_7570* __cdecl copy_backward_item(tItemInfo_s00c5_7570* pFirst, tItemInfo_s00c5_7570* pLast, tItemInfo_s00c5_7570* pDest)
{
    while (pLast != pFirst) {
        --pLast;
        --pDest;
        cMissionTarget* pNew = pLast->mpTarget;
        cMissionTarget* pOld = pDest->mpTarget;
        if (pNew != pOld) {
            if (pNew)
                pNew->NotifyAssigned();
            pDest->mpTarget = pNew;
            if (pOld)
                pOld->ReleaseTarget();
        }
        ((Float3*)&pDest->mFields.x.f)->x.u = ((const Float3*)&pLast->mFields.x.f)->x.u;
        ((Float3*)&pDest->mFields.x.f)->y.u = ((const Float3*)&pLast->mFields.x.f)->y.u;
        ((Float3*)&pDest->mFields.x.f)->z.u = ((const Float3*)&pLast->mFields.x.f)->z.u;
        pDest->mField10 = pLast->mField10;
    }
    return pDest;
}
}  // namespace SP

// @ 0x00c57a80
namespace SP {
tItemInfo_s00c5_7570* __thiscall tItemInfo_s00c5_7570::FUN_00c57a80(cMissionTarget* pTarget, bool flag, float f1, float f2, float f3)
{
    mpTarget = 0;
    if (pTarget) {
        pTarget->NotifyAssigned();
        mpTarget = pTarget;
    }
    mField10 = flag;
    volatile Float3* pFields = (Float3*)&mFields.x.f;
    pFields->x.u = ((const FloatBits*)&f1)->u;
    pFields->y.u = ((const FloatBits*)&f2)->u;
    pFields->z.u = ((const FloatBits*)&f3)->u;
    return this;
}
}  // namespace SP

namespace SP {
struct DeliveryPoint_00c57ad0 { float x, y, z; };         // a position, copied whole
struct DeclareParam_s00c5_7ad0 {
    uint32_t mA;                                         // +0x00
    uint32_t mB;                                         // +0x04
    uint32_t mC;                                         // +0x08
};
struct ArtifactParams_s00c5_7ad0 {                       // argument of SpawnArtifact
    uint32_t mKey;                                       // +0x00
    DeliveryPoint_00c57ad0 mPosition;                    // +0x04
    uint16_t mCount;                                     // +0x10
    uint8_t  mPad12;                                     // +0x12
    uint8_t  mKind;                                      // +0x13 (unset, 5 is stored at +0x12)
    float    mScale;                                     // +0x14
    uint32_t mField18;                                   // +0x18
    uint32_t mField1C;                                   // +0x1c
    uint32_t mField20;                                   // +0x20
    uint32_t mField24;                                   // +0x24
    uint8_t  mField28;                                   // +0x28
};
struct cSpatial_s00c5_7ad0 : VPad<11, IEmpty> {
    virtual const float* GetPosition();                  // +0x2c
};
struct cArtifact_s00c5_7ad0 {
    uint8_t  pad000[0x34];
    cSpatial_s00c5_7ad0 mSpatial;                        // +0x34
};
struct cSpawner_s00c5_7ad0 {
    cArtifact_s00c5_7ad0* SpawnArtifact(const ArtifactParams_s00c5_7ad0* pParams);   // 0x00ff5d20
};
struct cSpaceGame_s00c5_7ad0 {
    cSpawner_s00c5_7ad0* GetAvatar();                    // 0x00b1fdb0
};
struct cCommManager_s00c5_7ad0 {
    void* FindEntry(uint32_t nEmpire, uint32_t nContext, void* pMission, int nA, int nB);   // 0x00ae93f0
    void  AddEntry(uint32_t nEmpire, uint32_t nContext, void* pEntry);                      // 0x00aeb7a0
};
struct IQuery_s00c5_7ad0 : VPad<2, IEmpty> {
    virtual void* Query(uint32_t nKey);                  // +0x08
};
struct cPlanetFinder_s00c5_7ad0 {                        // the thing found by key 0x2dd8c33
    uint8_t  pad000[0x64c];
    DeclareParam_s00c5_7ad0 mDeclare;                    // +0x64c
};
struct MsgEnter_s00c5_7ad0 {
    uint8_t  pad000[8];
    IQuery_s00c5_7ad0* mpSource;                         // +0x08
};
struct MsgPlanet_s00c5_7ad0 {
    uint8_t  pad000[0x10];
    void*    mpPlanet;                                   // +0x10
};
struct cDeliveryHandler_s00c5_7ad0 {                     // the handler sub-object at mission+0x34
    uint8_t  pad000[0x1c0];
    tItemInfo* mpRunnerItems;                            // +0x1c0 (mission +0x1f4)
    uint8_t  pad1c4[0x1fc - 0x1c4];
    DeclareParam_s00c5_7ad0 mItemDefinition;             // +0x1fc (mission +0x230)
    bool HandleBase(uint32_t nMessage, void* pData);     // 0x00c4a6b0
};
cCommManager_s00c5_7ad0* __cdecl CommManager_s00c5_7ad0();   // 0x00b3d4a0
extern "C" cSpaceGame_s00c5_7ad0* __cdecl SpaceGameGet() throw(...);    // 0x01002bd0
extern "C" bool __cdecl FUN_004eb930(const DeclareParam_s00c5_7ad0& rA, const DeclareParam_s00c5_7ad0& rB) throw(...);   // 0x004eb930
}  // namespace SP
namespace SP {
static __forceinline void* FindDeliveryEntry_00c57ad0(uint32_t nEmpire, cStarRecordRef* pStar, cSPMissionMultiDelivery_s00c5_62b0* pMission)
{
    return CommManager_s00c5_7ad0()->FindEntry(nEmpire, (uint32_t)((::cStarRecordRef_s00ce_6950*)pStar)->GetCommContext(), pMission, -1, -1);
}
static __forceinline void AddDeliveryEntry_00c57ad0(uint32_t nEmpire, cStarRecordRef* pStar, cSPMissionMultiDelivery_s00c5_62b0* pMission)
{
    CommManager_s00c5_7ad0()->AddEntry(nEmpire, (uint32_t)((::cStarRecordRef_s00ce_6950*)pStar)->GetCommContext(), pMission->GetCommData(0x29cc3817, (int32_t)pMission, 0, false));
}
}  // namespace SP

// @ 0x00c57ad0
namespace SP {
// An offer was dropped on a buyer's planet, or a planet was entered that a delivery waits on.
bool __thiscall cSPMissionMultiDelivery_s00c5_7570::FUN_00c57ad0(uint32_t nMessage, void* pData)
{
    cDeliveryHandler_s00c5_7ad0* const pHandler = (cDeliveryHandler_s00c5_7ad0*)this;
    switch (nMessage) {
    case 0x3029f11: {
        void* const pActive = SP::GetActivePlanet();
        cSPMissionMultiDelivery_s00c5_62b0* const pMission = (cSPMissionMultiDelivery_s00c5_62b0*)((char*)this - 0x34);
        tPickupInfo* const pInfo = pMission->GetItemInfoForPlanet(pActive);
        if (pInfo) {
            IQuery_s00c5_7ad0* const pSource = ((MsgEnter_s00c5_7ad0*)pData)->mpSource;
            cPlanetFinder_s00c5_7ad0* const pFinder = pSource ? (cPlanetFinder_s00c5_7ad0*)pSource->Query(0x2dd8c33) : 0;
            if (pFinder) {
                const DeclareParam_s00c5_7ad0 declare = pFinder->mDeclare;
                if (FUN_004eb930(declare, pHandler->mItemDefinition)) {
                    pInfo->mbPickedUp = true;
                    (DeliveryPoint_00c57ad0&)pInfo->mPosition = (const DeliveryPoint_00c57ad0&)gDeliveryItemDefaultPosition;
                    cPlanet_s00c5_62b0* const pPlanet = pHandler->mpRunnerItems->mpPlanet.mpObject;
                    cEmpire_s00c5_62b0* const pEmpire = (cEmpire_s00c5_62b0*)((::CPlanet*)pPlanet)->FUN_00c71e30();
                    if (!FindDeliveryEntry_00c57ad0(pEmpire->mKey, pPlanet->mpStarRecord, pMission))
                        AddDeliveryEntry_00c57ad0(pEmpire->mKey, pPlanet->mpStarRecord, pMission);
                    ((::cSPMission_s00c4_7a10*)pMission)->TriggerUIUpdate();
                }
            }
        }
        break;
    }
    case 0x248975f: {
        tPickupInfo* const pInfo = ((cSPMissionMultiDelivery_s00c5_62b0*)((char*)this - 0x34))->GetItemInfoForPlanet(((MsgPlanet_s00c5_7ad0*)pData)->mpPlanet);
        if (pInfo && !pInfo->mbPickedUp) {
            cSpawner_s00c5_7ad0* const pSpawner = SpaceGameGet()->GetAvatar();
            if (pSpawner) {
                ArtifactParams_s00c5_7ad0 params;
                params.mKey = pHandler->mItemDefinition.mA;
                params.mPosition = (const DeliveryPoint_00c57ad0&)pInfo->mPosition;
                params.mField1C = 0;
                params.mField20 = 0;
                params.mField24 = 0;
                params.mField28 = 0x28;
                params.mCount = 1;
                params.mPad12 = 5;
                params.mScale = 0.0f;
                params.mField18 = 0;
                cArtifact_s00c5_7ad0* const pArtifact = (cArtifact_s00c5_7ad0*)((::cSPSimPlanetHighLOD_s00ff_5d20*)pSpawner)->SpawnArtifact((cArtifactParams*)&params);
                if (pArtifact)
                    (DeliveryPoint_00c57ad0&)pInfo->mPosition = *(const DeliveryPoint_00c57ad0*)pArtifact->mSpatial.GetPosition();
                else
                    (DeliveryPoint_00c57ad0&)pInfo->mPosition = (const DeliveryPoint_00c57ad0&)gDeliveryItemDefaultPosition;
            }
        }
        break;
    }
    }
    return ((SP::cSPMission*)((char*)this - 0x34))->SP::cSPMission::HandleMessage(nMessage, pData);
}
}  // namespace SP

// @ 0x00c57d00
namespace SP {
struct IRefBase : IEmpty {
    virtual void AddRef();                              // slot 0
    virtual void Release();                             // slot +4
};
struct IRefFound : VPad<46, IRefBase> {
    virtual void ReleaseFound();                        // slot 0xc0
};
}
namespace SP {
struct IStateVtbl : VPad<24, IEmpty> {
    virtual int32_t FUN_60();                           // slot 0x60
};
struct IGameHelper : VPad<24, IEmpty> {
    virtual void*   FUN_60(int id);                     // slot 0x60
    virtual int32_t FUN_64(int a, void* b);             // slot 0x64
};
struct IGameHelper1 : VPad<5, IGameHelper> {
    virtual void FUN_7c(int id, void** pOut, int delivered);   // slot 0x7c
};
struct IGameManager {
    IGameHelper* GetHelper();                           // 0x00a1ad60
};
}
namespace SP {
int32_t __thiscall cSPMissionMultiDelivery_s00c5_7570::GetDynamicResponseID(int arg1, int arg2)
{
    cSPMissionMultiDelivery_s00c5_62b0* self = (cSPMissionMultiDelivery_s00c5_62b0*)this;
    if (((IStateVtbl*)self)->FUN_60() == 3 && self->mDeliveryState == 0) {
        IRefBase* pAcquired = 0;
        IRefBase* q = (IRefBase*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(arg2);
        if (q) {
            q->AddRef();
            pAcquired = q;
        }

        IRefFound* pFound = 0;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pAcquired, (n00bb59b0::cPlanet**)&pFound);

        if (pAcquired == *(IRefBase**)((char*)self->mpActivePlanet + 0x13c) &&
            arg1 == (int)self->mPoliticalID_8c) {
            if (pFound)
                pFound->ReleaseFound();
            if (pAcquired)
                pAcquired->Release();
            return (int32_t)0xb6a7851e;
        }

        if (self->IsInBuyerPlanetList(pFound)) {
            int32_t id = ((IGameHelper*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->FUN_64(5, &self->mpItemDefinition);
            if (id != -1) {
                if (pFound)
                    pFound->ReleaseFound();
                if (pAcquired)
                    pAcquired->Release();
                return (int32_t)0xfebcbe81;
            }
            if (pFound)
                pFound->ReleaseFound();
            if (pAcquired)
                pAcquired->Release();
            return (int32_t)0x2219b1c7;
        }

        if (pFound)
            pFound->ReleaseFound();
        if (pAcquired)
            pAcquired->Release();
    }
    return -1;
}
}  // namespace SP

// @ 0x00c57e50
namespace SP {
bool __thiscall cSPMissionMultiDelivery_s00c5_7570::HasConversationWith(int arg1, int arg2)
{
    cSPMissionMultiDelivery_s00c5_62b0* self = (cSPMissionMultiDelivery_s00c5_62b0*)this;
    if (((::cSPMission*)self)->IsAtStar(arg1, arg2))
        return true;

    IRefBase* pAcquired = 0;
    IRefBase* q = (IRefBase*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(arg2);
    if (q) {
        q->AddRef();
        pAcquired = q;
    }

    IRefFound* pFound = 0;
    ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pAcquired, (n00bb59b0::cPlanet**)&pFound);
    bool result = self->IsInBuyerPlanetList(pFound) && self->mDeliveryState == 0;
    if (pFound)
        pFound->ReleaseFound();
    if (pAcquired)
        pAcquired->Release();
    return result;
}
}  // namespace SP

// @ 0x00c57ef0
namespace SP {
struct IRefObj : VPad<2, IEmpty> {
    virtual void Release();                             // slot +8
};
}
namespace SP {
int32_t __thiscall cSPMissionMultiDelivery_s00c5_7570::OnDelivery(int arg1, void* pPlanet)
{
    cSPMissionMultiDelivery_s00c5_62b0* self = (cSPMissionMultiDelivery_s00c5_62b0*)this;
    if (!pPlanet)
        return -1;

    int32_t result = (int32_t)0x147a1bb6;
    int32_t id = ((IGameHelper*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->FUN_64(5, &self->mpItemDefinition);
    if (id != -1) {
        void* pObj = ((IGameHelper*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->FUN_60(id);
        if (pObj) {
            int32_t delivered = 0;
            bool ok = self->DeliverItemsToBuyer(pPlanet, *(int32_t*)((char*)pObj + 0x10), &delivered);
            ((::cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
            void* pItem = 0;
            ((IGameHelper1*)((IGameHelper*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory()))->FUN_7c(id, &pItem, delivered);
            if (ok) {
                result = (int32_t)0x95ed4de1;
                if (self->DeliveredToAllBuyers() && self->mDeliveryState != 1)
                    ((::cSPMissionMultiDelivery*)self)->ReturnForRewards();
            }
            if (pItem)
                ((IRefObj*)pItem)->Release();
        }
    }
    (void)arg1;
    return result;
}
}  // namespace SP

// @ 0x00c58070
namespace SP {
bool __cdecl FUN_00c58070(void* pContext, cBuyerRange* pRange)
{
    tBuyerInfo* pEnd = pRange->mpEnd;
    for (tBuyerInfo* p = pRange->mpBegin; p != pEnd; ++p) {
        if (p) {
            cMissionTarget* pTarget = p->mpTarget;
            if (pTarget)
                pTarget->NotifyContext(pContext);
        }
    }
    return true;
}
}  // namespace SP

// @ 0x00c580b0
namespace SP {
bool __cdecl FUN_00c580b0(void* pContext, cItemRange* pRange)
{
    tItemInfo_s00c5_7570* pEnd = pRange->mpEnd;
    for (tItemInfo_s00c5_7570* p = pRange->mpBegin; p != pEnd; ++p) {
        if (p) {
            cMissionTarget* pTarget = p->mpTarget;
            if (pTarget)
                pTarget->NotifyContext(pContext);
        }
    }
    return true;
}
}  // namespace SP

// default item definition, count and delivered count a new multi-delivery mission copies in
struct sDefaultDelivery { void* mpItemDefinition; int32_t mItemCount; int32_t mItemsDelivered; };
sDefaultDelivery gDefaultDelivery;

// @ 0x00c58170
namespace SP {
}
namespace SP {
cSPMissionMultiDelivery_s00c5_62b0* __fastcall cMissionMultiDeliveryCtor(cSPMissionMultiDelivery_s00c5_62b0* this_, int unused)
{
    ((SP::cSPMission*)this_)->SP::cSPMission::cSPMission();
    *(void**)this_ = (void*)g_146f198;
    *(void**)((char*)this_ + 0x04) = (void*)g_146f184;
    *(void**)((char*)this_ + 0x34) = (void*)g_146f174;
    this_->mDeliveryState = 0;
    this_->mpRunnerItems = 0;
    this_->mpRunnerItemsEnd = 0;
    this_->mpRunnerItemsCapacity = 0;
    this_->mpBuyerItems = 0;
    this_->mpBuyerItemsEnd = 0;
    this_->mpBuyerItemsCapacity = 0;
    *(void**)((char*)this_ + 0x21c) = 0;
    *(void**)((char*)this_ + 0x220) = 0;
    *(void**)((char*)this_ + 0x224) = 0;
    this_->mpItemDefinition = gDefaultDelivery.mpItemDefinition;
    this_->mItemCount = gDefaultDelivery.mItemCount;
    this_->mItemsDelivered = gDefaultDelivery.mItemsDelivered;
    ((SP::cString*)&this_->mItemName)->SP::cString::cString();
    (void)unused;
    return this_;
}
}  // namespace SP

// @ 0x00c58260
namespace SP {
void __thiscall cSPMissionMultiDelivery_s00c5_7570::GetFetchItemName(eastl::wstring* pOut)
{
    const wchar_t* pText = mFetchItemName.c_str();
    const wchar_t* pEnd = pText;
    while (*pEnd)
        ++pEnd;
    int32_t length = (int32_t)(pEnd - pText);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)pOut)->assign(pText, pText + length);
}
}  // namespace SP

// @ 0x00c582a0
namespace SP {
void __thiscall cSPMissionMultiDelivery_s00c5_7570::FUN_00c582a0(WString* out)
{
    cSPMissionMultiDelivery_s00c5_62b0* self = (cSPMissionMultiDelivery_s00c5_62b0*)this;
    WString& description = self->mUIShortDescription;
    if (description.mpBegin == description.mpEnd &&
        self->mDeliveryState == 0 &&
        self->IsItemPickedUpInPlanet()) {
        ((SP::cSPMission*)self)->GetText(0x40a0575, (eastl::basic_string<wchar_t, eastl::allocator>*)out);
        if (out != &description)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&description)->assign(out->mpBegin, out->mpEnd);
    } else {
        ((SPObject*)self)->GetUITitle((MissionWideStringAlloc*)out);
    }
}
}  // namespace SP

// @ 0x00c58310
namespace SP {
struct cListNode_s00c5_7570 {
    cListNode_s00c5_7570* mpNext;                       // +0x00
    cListNode_s00c5_7570* mpPrev;                       // +0x04
    void*                 mpValue;                      // +0x08
};
}
namespace SP {
}
namespace SP {
void __thiscall cSPMissionMultiDelivery_s00c5_7570::FUN_00c58310(void* value)
{
    cListNode_s00c5_7570* head = *(cListNode_s00c5_7570**)this;
    cListNode_s00c5_7570* node = (cListNode_s00c5_7570*)::operator new[](0xc, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (&node->mpValue)
        node->mpValue = *(void**)value;
    node->mpNext = head;
    node->mpPrev = head->mpPrev;
    head->mpPrev->mpNext = node;
    head->mpPrev = node;
}
}  // namespace SP

// @ 0x00c58360
namespace SP {
void __thiscall cSPMissionMultiDelivery_s00c5_7570::FUN_00c58360(void* value)
{
    cListNode_s00c5_7570* head = (cListNode_s00c5_7570*)this;
    cListNode_s00c5_7570* node = (cListNode_s00c5_7570*)::operator new[](0xc, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (&node->mpValue)
        node->mpValue = *(void**)value;
    node->mpNext = head;
    node->mpPrev = head->mpPrev;
    head->mpPrev->mpNext = node;
    head->mpPrev = node;
}
}  // namespace SP

// @ 0x00c58530
namespace SP {
}
namespace SP {
void* __thiscall cSPMissionMultiDelivery_s00c5_7570::FUN_00c58530(int32_t flags)
{
    mFetchItemName.~cString();

    int32_t* pArray = *(int32_t**)((char*)this + 0x21c);
    if (pArray != 0) {
        if (pArray[-1] != 0)
            FreeArray(pArray);
    }

    ((::C_00c58130*)((char*)this + 0x208))->clear();
    ((::C_00c580f0*)((char*)this + 0x1f4))->clear();
    ((SP::cSPMission*)this)->SP::cSPMission::~cSPMission();

    if (flags & 1)
        FreeArray(this);
    return this;
}
}  // namespace SP

// Kept for the inlined callers in this file; the byte-exact 0x00c58600 is in _at_00c58600.cpp.
extern "C" void __cdecl FUN_00c577d0(tBuyerInfo_s00c5_8920* pFirst, tBuyerInfo_s00c5_8920* pLast, tBuyerInfo_s00c5_8920* pDest) throw(...);                        // 0x00c577d0
void cBuyerVector::DoInsertValue(tBuyerInfo_s00c5_8920* pPos, const tBuyerInfo_s00c5_8920* pValue)
{
    tBuyerInfo_s00c5_8920* pEnd = mpEnd;
    if (pEnd != mpCap) {
        const tBuyerInfo_s00c5_8920* pSource = pValue;
        if (pValue >= pPos && pValue < pEnd)
            pSource = pValue + 1;
        if (pEnd != 0) {
            pEnd->mpObject = pEnd[-1].mpObject;
            if (pEnd->mpObject)
                pEnd->mpObject->AddRef();
            pEnd->mField4 = pEnd[-1].mField4;
            pEnd->mField8 = pEnd[-1].mField8;
        }
        SP::copy_backward_buyer((SP::tBuyerInfo*)pPos, (SP::tBuyerInfo*)(mpEnd - 1), (SP::tBuyerInfo*)mpEnd);
        *(SP::tBuyerInfo*)pPos = *(const SP::tBuyerInfo*)pSource;
        mpEnd += 1;
        return;
    }
    u32 nOld = (u32)(pEnd - mpBegin);
    u32 nNew = (nOld != 0) ? nOld * 2 : 1;
    tBuyerInfo_s00c5_8920* pNew = 0;
    if (nNew != 0)
        pNew = (tBuyerInfo_s00c5_8920*)::operator new[](nNew * sizeof(tBuyerInfo_s00c5_8920), (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    tBuyerInfo_s00c5_8920* pBegin = mpBegin;
    tBuyerInfo_s00c5_8920* pDest = (tBuyerInfo_s00c5_8920*)SP::copy_forward_buyer((SP::tBuyerInfo*)pBegin, (SP::tBuyerInfo*)pPos, (SP::tBuyerInfo*)pNew);
    FUN_00c577d0(pBegin, pPos, pNew);
    if (pDest != 0) {
        pDest->mpObject = pValue->mpObject;
        if (pDest->mpObject)
            pDest->mpObject->AddRef();
        pDest->mField4 = pValue->mField4;
        pDest->mField8 = pValue->mField8;
    }
    tBuyerInfo_s00c5_8920* pOldEnd = mpEnd;
    tBuyerInfo_s00c5_8920* pNewEnd = (tBuyerInfo_s00c5_8920*)SP::copy_forward_buyer((SP::tBuyerInfo*)pPos, (SP::tBuyerInfo*)pOldEnd, (SP::tBuyerInfo*)(pDest + 1));
    FUN_00c577d0(pPos, pOldEnd, pDest + 1);
    if (mpBegin != 0 && ((SpAllocHeader*)mpBegin)[-1].mCount != 0)
        ::operator delete[](mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNew;
    mpCap = pNew + nNew;
}

// @ 0x00c58920
void cSPMissionMultiDelivery_s00c5_8920::GetItemPlanetNameList(cWString* out)
{
    SP::WString text;
    ((SP::cSPMission*)this)->GetText(0x4bb21f92, (eastl::basic_string<wchar_t, eastl::allocator>*)(&text));

    i32 count = mItemVec.mpEnd - mItemVec.mpBegin;
    for (i32 i = 0; i < count; ++i) {
        cPlanet_s00c5_8920* planet = (cPlanet_s00c5_8920*)mItemVec.mpBegin[i].mpObject;

        SP::WString name;
        SP::WString starName;

        if (planet != 0) {
            cWString* pName = planet->GetName();
            if (pName != (cWString*)&name)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&name)->assign((wchar_t const*)pName->mpBegin, (wchar_t const*)pName->mpEnd);
        }
        if (mItemVec.mpBegin[i].mpObject != 0) {
            cPlanet_s00c5_8920* p = (cPlanet_s00c5_8920*)mItemVec.mpBegin[i].mpObject;
            cStarRecord* star = (cStarRecord*)((::cBioElemSort*)p->mpModel)->SortBanners();
            if (star != 0) {
                cWString* pStarName = star->GetName();
                if (pStarName != (cWString*)&starName)
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)&starName)->assign((wchar_t const*)pStarName->mpBegin, (wchar_t const*)pStarName->mpEnd);
            }
        }

        WStr_AppendFormat(out, (const wchar_t_*)text.mpBegin, name.mpBegin, starName.mpBegin);
        if (i != count - 1)
            WStr_AppendFormat(out, (const wchar_t_*)gItemSeparator);

        starName.Release();
        name.Release();
    }
    text.Release();
}

// @ 0x00c58ad0
u8 cSPMissionMultiDelivery_s00c5_8920::GetTagString(u32 tag, cWString* out)
{
    if (tag == 0x97cc2aa3) {
        cPlanet_s00c5_8920* planet = (cPlanet_s00c5_8920*)mBuyerVec.mpBegin[0].mpObject;
        if (planet != 0) {
            cWString* name = (cWString*)planet->GetName();
            if (name != out)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign((wchar_t const*)name->mpBegin, (wchar_t const*)name->mpEnd);
        }
        return 1;
    }
    if (tag == 0x659ef0ac) {
        ((SP::cSPMissionMultiDelivery_s00c5_7570*)this)->GetFetchItemName((eastl::wstring*)out);
        return 1;
    }
    if (tag == 0xaa6cdbb8) {
        GetItemPlanetNameList(out);
        return 1;
    }
    if (tag == 0x8aad4d34) {
        i32 n = ((SP::cSPMissionMultiDelivery_s00c5_62b0*)this)->GetNumItemsNotDeliveredToBuyer(mBuyerVec.mpBegin[0].mpObject);
        ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->sprintf((const wchar_t*)g_13f01bc, n);
        return 1;
    }
    return ((::SPObject*)this)->GetTagString(tag, (MissionWideStringAlloc*)out);
}

// eastl::vector<float> with its 8-byte allocator; the function frees it by hand.
struct cRoutePoints : SPVecFloat_s004553b0 {
    cRoutePoints() { mBegin = 0; mEnd = 0; mCapacity = 0; }
    void reserve(u32 count) { ((cFloatVector*)this)->reserve(count); }
    void push_back(const float& value)
    {
        if (mEnd < mCapacity) {
            float* slot = mEnd;
            mEnd = slot + 1;
            if (slot)
                *slot = value;
        } else {
            VectorPushBack3(mEnd, value);
        }
    }
    void free()
    {
        if (mBegin && ((const int*)mBegin)[-1])
            ::operator delete[](mBegin);
    }
};
static inline u32 StarID(const cStarRecord* star) { return star->mField70; }
static __forceinline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Multiply(const cSPVector3& a, float scale) { return cSPVector3(a.x * scale, a.y * scale, a.z * scale); }
static __forceinline void Advance(cSPVector3& position, const cSPVector3& step)
{
    position.x += step.x;
    position.y += step.y;
    position.z += step.z;
}
static __forceinline float Length(const cSPVector3& v)
{
    float lengthSq = v.y * v.y;
    lengthSq += v.z * v.z;
    lengthSq += v.x * v.x;
    return InlineSqrt(lengthSq);
}
// @ 0x00c58b70
i32 cSPMissionMultiDelivery_s00c5_8920::CreateStarMapDestinationIndicator(cStarRecord* from, cStarRecord* to, u32 param)
{
    if (from == 0 || to == 0)
        return -1;

    VEffect* visual = GetStarMap()->CreateStarRecordVisual(from, (int)0x166521a5u, (int)param);
    GetStarMap()->AddVisual(visual, 0);
    mVisualVec.push_back(reinterpret_cast<void* const&>(visual));

    cSPVector3 position = (const cSPVector3&)from->GetPosition();
    const cSPVector3 target = (const cSPVector3&)to->GetPosition();
    const cSPVector3 delta = Subtract(target, position);
    const u32 segments = 1 - (u32)(Length(delta) * -10.0f);
    const u32 count = segments + 1;

    cRoutePoints points;
    points.reserve(count * 3 * 4);
    const cSPVector3 step = Multiply(delta, 1.0f / (float)segments);
    for (u32 i = 0; i < count; ++i) {
        points.push_back(position.x);
        points.push_back(position.y);
        points.push_back(position.z);
        Advance(position, step);
    }

    VEffect* effect = GetStarMap()->FUN_01045120(StarID(from), visual);
    if (effect == 0) {
        points.free();
        return -1;
    }
    effect->FUN_0044(13, points.mBegin, (i32)(count * 3));

    u32 argb = ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf80(this);
    Vec3 rgb;
    rgb.x = (float)((argb >> 16) & 0xff) * (1.0f / 255.0f);
    rgb.y = (float)((argb >> 8) & 0xff) * (1.0f / 255.0f);
    rgb.z = (float)(argb & 0xff) * (1.0f / 255.0f);
    effect->FUN_0040(5, &rgb, 1);

    points.free();
    return (i32)visual;
}

// @ 0x00c58f10
IArchiver_s00c5_8920& ReadBuyerSequence(IArchiver_s00c5_8920& ar, cBuyerVector& vec)
{
    vec.erase(vec.mpBegin, vec.mpEnd);

    u32 count = 0;
    IArchiveWriter_s00c5_8920* writer = ar.GetWriter();
    void* stream = writer->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)&count, 1, 0);
    vec.reserve(count);

    for (u32 i = 0; i < count; ++i) {
        tBuyerInfo_s00c5_8920 info;
        info.mpObject = 0;
        info.mField4 = 0;
        info.mField8 = 0;
        SP::operator>>(*(SP::IArchiver*)&ar, *(SP::tItemInfo*)&info);
        vec.push_back(info);
        if (info.mpObject)
            info.mpObject->Release();
    }
    return ar.EndRead();
}

// @ 0x00c59010
IArchiver_s00c5_8920& ReadItemSequence(IArchiver_s00c5_8920& ar, cItemVector& vec)
{
    vec.erase(vec.mpBegin, vec.mpEnd);

    u32 count = 0;
    IArchiveWriter_s00c5_8920* writer = ar.GetWriter();
    void* stream = writer->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)&count, 1, 0);
    vec.reserve(count);

    for (u32 i = 0; i < count; ++i) {
        tItemInfo_s00c5_8920 item;
        item.mpObject = 0;
        item.mPosition.x = gDeliveryItemDefaultPosition.x;
        item.mPosition.y = gDeliveryItemDefaultPosition.y;
        item.mPosition.z = gDeliveryItemDefaultPosition.z;
        item.mFlag = false;

        IArchiveWriter_s00c5_8920* flagWriter = ar.GetWriter();
        EA::IO::ReadBool8((EA::IO::IStream*)flagWriter->GetStream(), &item.mFlag);
        if (item.mpObject) {
            IRefCounted_s00c5_8920* old = item.mpObject;
            item.mpObject = 0;
            old->Release();
        }
        ar.SerializeItem(0x3275872u, &item.mpObject, 0);
        vec.push_back(item);
        if (item.mpObject)
            item.mpObject->Release();
    }
    return ar.EndRead();
}

// @ 0x00c59190
void cSPMissionMultiDelivery_s00c5_8920::Cleanup()
{
    // Release the buyer-info and item-info vectors.
    cBuyerVector* buyerVec = &mBuyerVec;
    buyerVec->erase(buyerVec->mpBegin, buyerVec->mpEnd);
    cItemVector* itemVec = &mItemVec;
    itemVec->erase(itemVec->mpBegin, itemVec->mpEnd);

    i32 count = (i32)(mpHandleVecEnd - mpHandleVecBegin);
    for (i32 i = 0; i < count; ++i) {
        i32 handle = mpHandleVecBegin[i];
        if (handle != -1)
            GetStarMap()->RemoveVisual((VEffect*)handle, false);
    }

    // Trim the handle list back to empty.
    i32* first = mpHandleVecBegin;
    i32* last = mpHandleVecEnd;
    memmove(first, last, (i32)((char*)last - (char*)mpHandleVecEnd));
    mpHandleVecEnd -= last - first;

    ((::cSPMission_s00c4_98e0*)this)->FUN_00c49f90();
}

#include <new>
namespace n00bb0ca0 { struct EAVec; struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); }; }   // 0x00bb1080
namespace n00bb4100 { namespace SP { struct cSPGameDataUFO_s00bb4100; struct cStarManager { void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100*, int); }; } }   // 0x00bb4af0
namespace n00bb4f30 { struct cStarItem; struct cStarManager { cStarItem* GetMatchingItem(cStarItem*); }; }   // 0x00bb5ae0
void* __fastcall FUN_00c31b50(void* self, void* dummy, u8 filter);   // 0x00c31b50, GetRandomAlly
struct SimCivObject_c7; struct WorldObject_c7; bool SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag);   // 0x00c70150, HasColony
namespace BuyerSearch {
struct Counted { virtual void AddRef(); virtual void Release(); };
struct Records {                                                  // a vector of references to stars
    Counted** mpBegin;
    Counted** mpEnd;
    Counted** mpCapacity;
    i32       mAllocator[2];
    __forceinline Records() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~Records()
    {
        Counted** const last = mpEnd;
        for (Counted** it = mpBegin; it < last; ++it)
            if (*it)
                (*it)->Release();
        if (mpBegin && ((i32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline i32 size() const { return (i32)(mpEnd - mpBegin); }
};
struct Criteria {
    u32 mStarTypes;
    u32 mSolarTech;
    u32 mMiscFilters;
    f32 mMinRange;
    f32 mMaxRange;
    f32 mMaxTravel;
    u32 mNumJumps;
    __forceinline Criteria() : mStarTypes(0x1fff), mSolarTech(0x1f), mMiscFilters(0), mMinRange(-1.0f), mMaxRange(-1.0f), mMaxTravel(-1.0f), mNumJumps(0) {}
};
struct Node {
    Node* mpNext;
    Node* mpPrev;
    void* mpPlanet;
};
struct Links { Node* mpNext; Node* mpPrev; };
struct Candidates {                                               // eastl::list of planet records
    Links mLinks;
    i32   mAllocator;
    __forceinline Candidates() : mLinks()
    {
        mLinks.mpNext = (Node*)&mLinks;
        mLinks.mpPrev = (Node*)&mLinks;
    }
    __forceinline ~Candidates()
    {
        Node* node = mLinks.mpNext;
        while (node != (Node*)&mLinks) {
            Node* const gone = node;
            node = node->mpNext;
            operator delete[](gone);
        }
    }
    __forceinline u32 size() const
    {
        u32 count = 0;
        for (const Node* node = mLinks.mpNext; node != (const Node*)&mLinks; node = node->mpNext)
            ++count;
        return count;
    }
    __forceinline void push_front(void* const& planet) { ((SP::cSPMissionMultiDelivery_s00c5_7570*)this)->FUN_00c58310((void*)&planet); }
    __forceinline void push_back(void* const& planet) { ((SP::cSPMissionMultiDelivery_s00c5_7570*)this)->FUN_00c58360((void*)&planet); }
};
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Planet : Slots<47> { virtual void AddRef(); virtual void Release(); };   // +0xbc, +0xc0
struct PlanetRef {
    Planet* mpObject;
    __forceinline PlanetRef() : mpObject(0) {}
    __forceinline PlanetRef(const PlanetRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~PlanetRef() { if (mpObject) mpObject->Release(); }
    __forceinline Planet** AsPointer()
    {
        if (mpObject) {
            Planet* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    __forceinline Planet* get() const { return mpObject; }
    __forceinline PlanetRef& operator=(Planet* planet)
    {
        Planet* const old = mpObject;
        if (planet != old) {
            if (planet)
                planet->AddRef();
            mpObject = planet;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Buyer {
    PlanetRef mPlanet;
    i32       mField4;
    i32       mField8;
    __forceinline Buyer() {}
    __forceinline Buyer(const Buyer& other) : mPlanet(other.mPlanet), mField4(other.mField4), mField8(other.mField8) {}
};
struct Buyers {
    Buyer* mpBegin;
    Buyer* mpEnd;
    Buyer* mpCapacity;
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }
    __forceinline void push_back(const Buyer& buyer)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Buyer(buyer);
        else
            ((cBuyerVector*)this)->DoInsertValue((tBuyerInfo_s00c5_8920*)mpEnd, (const tBuyerInfo_s00c5_8920*)&buyer);
    }
};
}

namespace BuyerSearch {
// A set of tech levels, eastl::bitset<32> with its bit reference.
struct TechSet {
    u32 mWord;
    struct reference {
        u32* mpBitWord;
        u32  mnBitIndex;
        __forceinline reference(const TechSet& set, u32 index)
        {
            mpBitWord = &const_cast<TechSet&>(set).mWord;
            mnBitIndex = index & 0x1f;
        }
        __forceinline operator bool() const { return (*mpBitWord & (1u << (mnBitIndex & 0x1f))) != 0; }
    };
    __forceinline explicit TechSet(u32 bits) : mWord(bits) {}
    __forceinline reference operator[](u32 index) const { return reference(*this, index); }
};
struct Position {
    f32 x, y, z;
    __forceinline Position(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Item {                                                     // SP::tItemInfo
    Planet* mpPlanet;
    Vec3    mPosition;
    bool    mFlag;

    __forceinline Item() {}                                       // its constructor 0x00c57a80 is called by name
    __forceinline ~Item() { if (mpPlanet) mpPlanet->Release(); }
};
typedef SP::tItemInfo_s00c5_7570* (SP::tItemInfo_s00c5_7570::*ItemConstructor)(SP::cMissionTarget*, bool, Position);
struct Items {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }
};
}

// @ 0x00c59240
// Picks the planets that hold the items to fetch: planets of other stars in range, at a random place in the list.
bool cSPMissionMultiDelivery_s00c5_8920::PickItemPlanets(u32 minCount, u32 maxCount)
{
    using namespace BuyerSearch;
    const u32 wanted = SP::sMathRandom.RandomUint32Uniform(maxCount - minCount) + minCount;
    cStarRecord* const star = (cStarRecord*)((::cBioElemSort*)mpActivePlanet->mpModel)->SortBanners();
    void* const home = GetPlayerHomePlanet();
    Records records;
    const f32 minRange = ((::cSPMissionMultiDelivery_s00c4_5b80*)this)->ReadMinRange();
    const f32 maxRange = ((::cSPMissionMultiDelivery_s00c4_5bd0*)this)->ReadMaxRange();
    const u32 jumps = ((::H_00c45c20*)this)->f();
    const Items& items = *(const Items*)&mItemVec;
    mItemVec.erase(mItemVec.mpBegin, mItemVec.mpEnd);

    Criteria criteria;
    if (minRange >= 0.0f)
        criteria.mMinRange = minRange;
    if (maxRange > 0.0f)
        criteria.mMaxRange = maxRange;
    criteria.mStarTypes = 0x1ff1;
    criteria.mSolarTech = 0x3e;
    criteria.mMaxTravel = GetUFOSimulator_s00c5_8920()->GetMaxTravelDistance();
    criteria.mNumJumps = jumps;
    ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)&star->GetPosition(), &criteria, (n00bb0ca0::EAVec*)&records);

    const TechSet techLevels(0x3c);
    const i32 count = records.size();
    i32 index = SP::sMathRandom.RandomUint32Uniform(count);
    for (i32 tries = 0; tries < count; tries++, index = (index + 1) % count) {
        cStarRecord* const record = (cStarRecord*)records.mpBegin[index];
        if (!((::cStarRecord_s00bb_9af0*)record)->TestFlag(1) && star != record) {
            ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)record, 0);
            const cPlanetVector& planets = *record->GetPlanets();
            if (planets.mpBegin != planets.mpEnd) {
                cPlanet_s00c5_8920* const planet = planets.mpBegin[0];
                if (planet != home && techLevels[planet->mField28] && ((::cPlanetModel_s00b8_d190*)planet)->FUN_00b8d9b0() == 0) {
                    PlanetRef found;
                    ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)planet, (n00bb59b0::cPlanet**)&found.mpObject);
                    if (!((SP::cSPMissionMultiDelivery_s00c5_62b0*)this)->IsInBuyerPlanetList(found.mpObject)) {
                        {
                            Item item;
                            mItemVec.Add((tItemInfo_s00c5_8920*)(((SP::tItemInfo_s00c5_7570*)&item)->*(ItemConstructor)&SP::tItemInfo_s00c5_7570::FUN_00c57a80)(
                                (SP::cMissionTarget*)found.mpObject, false, gDeliveryItemDefaultPosition));
                        }
                        if (items.size() >= wanted)
                            break;
                    }
                }
            }
        }
    }
    return items.size() >= minCount;
}

// @ 0x00c59540
// Picks the planets that buy what the mission delivers, those with a colony of an ally first.
u8 cMissionMultiStep::FUN_00c59540(void* a, void* b)
{
    const u32 minCount = (u32)a;
    const u32 maxCount = (u32)b;
    cSPMissionMultiDelivery_s00c5_8920* const self = (cSPMissionMultiDelivery_s00c5_8920*)this;
    using namespace BuyerSearch;
    const u32 wanted = SP::sMathRandom.RandomUint32Uniform(maxCount - minCount) + minCount;
    void* const empire = ((SP::cSPMission*)this)->GetOwnerEmpire();
    void* const ally = empire ? ((void* (__thiscall*)(void*, i32))&FUN_00c31b50)(empire, 1) : 0;
    cStarRecord* const star = (cStarRecord*)((::cBioElemSort*)self->mpActivePlanet->mpModel)->SortBanners();
    void* const home = GetPlayerHomePlanet();
    Records records;
    const f32 minRange = ((::cSPMissionMultiDelivery_s00c4_5b80*)this)->ReadMinRange();
    const f32 maxRange = ((::cSPMissionMultiDelivery_s00c4_5bd0*)this)->ReadMaxRange();
    const u32 jumps = ((::H_00c45c20*)this)->f();
    Buyers& buyers = *(Buyers*)&self->mBuyerVec;
    ((cBuyerVector*)&buyers)->erase((tBuyerInfo_s00c5_8920*)buyers.mpBegin, (tBuyerInfo_s00c5_8920*)buyers.mpEnd);

    Criteria criteria;
    criteria.mSolarTech = 0x20;
    if (minRange >= 0.0f)
        criteria.mMinRange = minRange;
    if (maxRange > 0.0f)
        criteria.mMaxRange = maxRange;
    criteria.mMaxTravel = GetUFOSimulator_s00c5_8920()->GetMaxTravelDistance();
    criteria.mNumJumps = jumps;
    ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)&star->GetPosition(), &criteria, (n00bb0ca0::EAVec*)&records);

    const i32 count = records.size();
    Candidates candidates;
    i32 index = SP::sMathRandom.RandomUint32Uniform(count);
    for (i32 tries = 0; tries < count; tries++, index = (index + 1) % count) {
        void* const record = records.mpBegin[index];
        if (!((::cStarRecord_s00bb_9af0*)record)->TestFlag(1)) {
            ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)record, 0);
            void* const planet = ((n00bb4f30::cStarManager*)SP::StarManager())->GetMatchingItem((n00bb4f30::cStarItem*)record);
            if (planet && planet != home && ((::cPlanetModel_s00b8_d190*)planet)->FUN_00b8d9b0() == 0) {
                if (ally) {
                    if (SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)planet, (WorldObject_c7*)ally, 0))
                        candidates.push_front(planet);
                    else
                        candidates.push_back(planet);
                } else {
                    candidates.push_back(planet);
                    if (candidates.size() >= wanted)
                        break;
                }
            }
        }
    }
    if (candidates.size() >= minCount) {
    for (Node* node = candidates.mLinks.mpNext; node != (Node*)&candidates.mLinks; node = node->mpNext) {
        PlanetRef planet;
        n00bb59b0::cPlanetRecord_s00bb59b0* const record = (n00bb59b0::cPlanetRecord_s00bb59b0*)node->mpPlanet;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet(record, (n00bb59b0::cPlanet**)&planet.mpObject);
        {
            Planet* const found = planet.mpObject;
            Buyer buyer;
            buyer.mPlanet = found;
            buyer.mField4 = 0;
            buyer.mField8 = 0;
            buyers.push_back(buyer);
        }
        if (buyers.size() >= wanted)
            break;
    }
    return true;
    }
    return false;
}

struct cVisualHandle {
    i32 mValue;
    cVisualHandle() {}
    cVisualHandle(i32 value) : mValue(value) {}
};
struct cHandleVector {
    cVisualHandle* mpBegin;                       // 0x00
    cVisualHandle* mpEnd;                         // 0x04
    cVisualHandle* mpCap;                         // 0x08

    i32 size() const { return (i32)(mpEnd - mpBegin); }
    void erase(cVisualHandle* first, cVisualHandle* last)
    {
        memmove(first, last, (i32)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
    }
    void push_back(const cVisualHandle& value)
    {
        if (mpEnd < mpCap) {
            cVisualHandle* const slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                *slot = value;
        } else {
            ((::SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, *(const unsigned int*)&value);
        }
    }
};
// @ 0x00c59980
// Draws the mission's routes on the star map: between the pickup planet and each buyer and, until the items are
// fetched, to each planet that has one.
bool cSPMissionMultiDelivery_s00c5_8920::ShowStarMapDestinationIndicator(bool fetched)
{
    if (!((SP::cSPMission*)this)->IsTutorialMission())
        return false;
    struct Route { cStarRecord* home; cVisualHandle handle; } route;
    route.home = (cStarRecord*)((::cBioElemSort*)mpActivePlanet->mpModel)->SortBanners();
    if (route.home == 0)
        return false;

    cHandleVector& handles = *(cHandleVector*)&mpHandleVecBegin;
    const i32 count = handles.size();
    for (i32 i = 0; i < count; ++i) {
        const i32 handle = handles.mpBegin[i].mValue;
        if (handle != -1)
            GetStarMap()->RemoveVisual((VEffect*)handle, false);
    }
    handles.erase(handles.mpBegin, handles.mpEnd);

    const cBuyerVector& buyers = mBuyerVec;
    const tBuyerInfo_s00c5_8920* const firstBuyer = buyers.mpBegin;
    const tBuyerInfo_s00c5_8920* const lastBuyer = buyers.mpEnd;
    const i32 buyerCount = (i32)(lastBuyer - firstBuyer);
    for (i32 i = 0; i < buyerCount; ++i) {
        if (!fetched) {
            route.handle = CreateStarMapDestinationIndicator(route.home, (cStarRecord*)((::cBioElemSort*)((cPlanet_s00c5_8920*)buyers.mpBegin[i].mpObject)->mpModel)->SortBanners(), 0xc5c19b3b);
            handles.push_back(route.handle);
        } else {
            ::cBioElemSort* const buyer = (::cBioElemSort*)((cPlanet_s00c5_8920*)buyers.mpBegin[i].mpObject)->mpModel;
            route.handle = CreateStarMapDestinationIndicator((cStarRecord*)buyer->SortBanners(), route.home, 0xc5c19b3b);
            handles.push_back(route.handle);
        }
    }
    if (!fetched) {
        const i32 itemCount = (i32)(mItemVec.mpEnd - mItemVec.mpBegin);
        for (i32 i = 0; i < itemCount; ++i)
            handles.push_back(CreateStarMapDestinationIndicator(route.home, (cStarRecord*)((::cBioElemSort*)((cPlanet_s00c5_8920*)mItemVec.mpBegin[i].mpObject)->mpModel)->SortBanners(), 0x49ca7b6));
    }
    return true;
}

static __forceinline u32 GetIntProperty_00c59b50(const SP::cPropertyList* list, u32 id)
{
    u32 n = 0;
    const EA::Variant* v;
    if (list != 0 && list->GetProperty(id, &v) && v->mTypeId == 9)
        n = *v->GetInt();
    return n;
}

// @ 0x00c59b50
u8 cMissionMultiStep::FUN_00c59b50()
{
    if (!((cSPMission_s00c4_a850*)MOPS(this))->Init()) {
        return 0;
    }
    u32 a = GetIntProperty_00c59b50(*(SP::cPropertyList**)((u8*)this + 0x180), 0x6c319752);
    u32 b = GetIntProperty_00c59b50(*(SP::cPropertyList**)((u8*)this + 0x180), 0xd2fc2218);
    if (!FUN_00c59540((void*)b, (void*)a)) {
        return 0;
    }
    if (!((cSPMissionMultiDelivery_s00c5_8920*)this)->PickItemPlanets(((::H_00c57ff0*)MOPS(this))->f(), ((::H_00c58030*)MOPS(this))->f())) {
        return 0;
    }
    if (!((SP::cSPMissionMultiDelivery_s00c5_62b0*)this)->PickFetchItem()) {
        return 0;
    }
    ((SP::cSPMission*)MOPS(this))->PickRewards();
    i32_s00c5_9540 nA = (i32_s00c5_9540)(*(u8**)((u8*)this + 0x20c) - *(u8**)((u8*)this + 0x208)) / 0x14;
    i32_s00c5_9540 nB = (i32_s00c5_9540)(*(u8**)((u8*)this + 0x1f8) - *(u8**)((u8*)this + 0x1f4)) / 0xc;
    if (nA > 0 && nB > 0) {
        i32_s00c5_9540 per = SseTruncToInt((f32)nA / (f32)nB);
        i32_s00c5_9540 rem = nA - per * nB;
        for (i32_s00c5_9540 i = 0; i < nB; i++) {
            (*(u32**)((u8*)this + 0x1f4))[i * 3 + 1] = (u32)per;
            if (rem > 0) {
                (*(u32**)((u8*)this + 0x1f4))[i * 3 + 1] += (u32)rem;
                rem = 0;
            }
        }
    }
    return 1;
}

// globals this file uses, with the values the game starts with
f32 gNegTen = -10.0f;  // 0x013f561c
u8 gItemSeparator[120] = { 44, 0, 32, 0, 0, 0, 0, 0, 109, 73, 116, 101, 109, 76, 105, 115, 116, 0, 0, 0, 109, 66, 117, 121, 101, 114, 76, 105, 115, 116, 0, 0, 109, 77, 117, 108, 116, 105, 68, 101, 108, 105, 118, 101, 114, 121, 77, 105, 115, 115, 105, 111, 110, 83, 116, 97, 116, 101, 0, 0, 109, 65, 114, 116, 105, 102, 97, 99, 116, 67, 97, 114, 103, 111, 73, 116, 101, 109, 73, 68, 0, 0, 0, 0, 0, 1, 2, 0, 1, 2, 0, 0, 2, 0, 1, 0, 0, 1, 2, 0, 2, 0, 1, 0, 1, 2, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 255, 255, 127, 127 };  // 0x0146f368
