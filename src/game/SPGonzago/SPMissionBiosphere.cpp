// src/game/SPGonzago/SPMissionBiosphere.cpp -- migrated from slice(s) s00c4cb90, s00c4bc00, s00c4a850 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionBiosphere.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f01bc[];
extern "C" char g_146da54[];
extern "C" char g_146da64[];
extern "C" char g_146da78[];
extern wchar_t gEmptyString16[];   // 0x01667bac

#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPMissionBase.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cCombatant.h"
#include "SP/cHerd.h"
#include "SP/cSPTimer.h"
#include "SP/cSimPlanetLowLOD.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cTribe.h"
#include <intrin.h>
#include "eastl/string.h"
#include "eastl/vector.h"
#include "EA/AutoRefCount.h"
namespace EA { namespace Trace { class ILogReporter; } template <class T> class AutoRefCount; }
namespace eastl { struct sp_vector_allocator; }
#define STANDIN_STAR_MANAGER_00ba9370
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cGonzagoTimer.h"
#include "sse_helpers.h"
#include "EA/Allocator/GlobalOperators.h"
using SP::cPlanet;
#include "cSPUIPropertyLayout.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cTribe;
struct PlanetRecord;
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
    float GetAtmosphereScore();  // 0x00c709d0
    void FUN_00c70a00(float);  // 0x00c70a00
    float GetTemperatureScore();  // 0x00c70a20
    void FUN_00c70a50(float);  // 0x00c70a50
    bool HasAnimalSpecies(unsigned int*);  // 0x00c70d10
};
struct VPlanet {  // defined in SPGonzago/SPPlanet.cpp
    int FUN_00c70c90();  // 0x00c70c90
};
struct cBiosphereValueSource_s00c0_6330 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float FUN_00c06330();  // 0x00c06330
};
struct cBiosphereValueSource_s00fd_9440 {  // defined in SPMovie/MoreSmallFunctions.cpp
    float FUN_00fd9440();  // 0x00fd9440
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8e040(unsigned int);  // 0x00b8e040
};
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbf2b0(PlanetRecord*);  // 0x00bbf2b0
    int FUN_00bbe740(PlanetRecord*);  // 0x00bbe740
};
struct TObj {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbcb10(void*, void*);  // 0x00bbcb10
};
extern "C" unsigned int FUN_0107bcb0();  // 0x0107bcb0
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct cCreatureBase_s00c0_3180 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetEmpireID();  // 0x00c03180
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
namespace SP { void* CastingManager(); }  // 0x00b3d480
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void OnAccept();  // 0x00c47a10
    void TriggerUIUpdate();  // 0x00c47d80
};
namespace SP {
class cSPMissionEradicate {  // defined in SPGonzago/SPMissionEradicate.cpp
public:
    unsigned int GetDiseaseEffectID();  // 0x00c4bd60
};
}
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
void operator delete[](void*);  // 0x00f47380
struct MissionWideStringAlloc;
struct SPObject {  // defined in SPGonzago/SPMission.cpp
    void GetUITitle(MissionWideStringAlloc*);  // 0x00c48d40
    void FUN_00c48db0(MissionWideStringAlloc*);  // 0x00c48db0
    int GetTagString(unsigned int, MissionWideStringAlloc*);  // 0x00c491c0
};
struct Mission {  // defined in SPGonzago/SPMissionStory201.cpp
    void FUN_00c5ed90(int);  // 0x00c5ed90
};
struct CS {  // defined in SPGonzago/_at_00c70000.cpp
    void FUN_00c7e2f0(char);  // 0x00c7e2f0
};
int GetTerraformableLevel(void*);  // 0x00c4b8f0
void AddInfectedAnimalsToHerd(void*, void*, int, unsigned int, unsigned int);  // 0x00fefbb0
typedef cSPUIPropertyLayout::cProperty cProperty;
using SP::cPropertyList;
enum eBiospherePhase { kPhaseNone = 0, kPhaseHerbivore = 1, kPhaseComplete = 2 };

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
    void           PickGiveOnAcceptItems();                 // 0x00c4a980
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
struct cPlanetSearch {                                      // pick request built by cMissionBalance::Init
    uint32_t mKind;                                         // +0x00 (0x20 / 0x38)
    char     mPad004[0x40];                                 // +0x004

    cPlanetSearch();                                        // 0x00ba7bd0
    ~cPlanetSearch();                                       // 0x00ba8220
};
struct cTerraformingManager_s00c4_a850 {
    ResourceKey* GetKey(ResourceKey* pOut, int32_t nLevel, int32_t nIndex, void* pPlanet);   // 0x00bbc950
    ResourceKey* GetKeyC(ResourceKey* pOut, int32_t nLevel, void* pPlanet);                  // 0x00bbca30
    int32_t      GetLevel();                                // 0x00bbce40
};
ResourceKey kUndefinedTerraformKey;                  // 0x0168f5f4
ResourceKey kDeliveryTargetKey;                      // 0x0168f784
static bool IsUndefinedKey(const ResourceKey& rKey)
{
    return rKey.mInstanceID == kUndefinedTerraformKey.mInstanceID &&
           rKey.mGroupID == kUndefinedTerraformKey.mGroupID &&
           rKey.mTypeID == kUndefinedTerraformKey.mTypeID;
}
// ---- items of slice s00c4a850 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00c4bc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class IProperty;
}
namespace SP {
struct tUShortVector {
    uint16_t* mpBegin;                                  // +0x00
    uint16_t* mpEnd;                                    // +0x04
    uint16_t* mpCapacity;                               // +0x08
};
}
namespace SP {
class cSPMissionBase_s00c4_bc00 {
public:
    void SetSerializer();                               // 0x00c2e4e0

    uint8_t      pad000[0x180];                         // +0x000 .. +0x17f
    IProperty*   mpMissionKey;                          // +0x180
    uint8_t      pad184[0x6c];                          // +0x184 .. +0x1ef
    int32_t      mState;                                // +0x1f0
};
}
namespace SP {
class cSPMissionBiosphere : public cSPMissionBase_s00c4_bc00 {
public:
    int GetPlanetCount();
    void UpdateEventLog();
};
}
// ---- items of slice s00c4bc00 end

// ---- items of slice s00c4cb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SpaceGameGet() throw(...);                   // SpaceGameGet
int __cdecl GetUniverseContext();                          // 0x01021080
namespace SP { void* GetActivePlanet(); }                   // 0x01021260
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }  // 0x010212a0
namespace SP {
struct Vec3Range_s00c4_bdc0 { Vector3* mpBegin; Vector3* mpEnd; };
extern float g_168f5e8;   // 0x0168f5e8
extern float g_168f5ec;   // 0x0168f5ec
extern float g_168f5f0;   // 0x0168f5f0
extern float g_146da4c;   // 0x0146da4c
// The point of the range nearest to p. This copy is not verified against retail.
__declspec(noinline) inline Vector3 __cdecl FUN_00c4bdc0(const Vec3Range_s00c4_bdc0* range, const Vector3* p)  // 0x00c4bdc0
{
    Vector3 best;
    best.x = g_168f5e8;
    best.y = g_168f5ec;
    best.z = g_168f5f0;
    float bestDist = g_146da4c;
    for (const Vector3* it = range->mpBegin; it != range->mpEnd; ++it) {
        float dx = it->x - p->x;
        float dz = it->z - p->z;
        float dy = it->y - p->y;
        float d = dz * dz + dx * dx + dy * dy;
        if (d < bestDist) {
            best = *it;
            bestDist = d;
        }
    }
    return best;
}
}
extern "C" float __cdecl FUN_00c4bea0(void* prop, void* eco);
extern "C" float __cdecl FUN_00c4bf10(void* prop, void* eco);
extern "C" int   __cdecl FUN_00c17350(void* creature, int eff, int one);
extern "C" void  __cdecl FUN_00aca360(void* p);            // (reached through cCargoManager::FUN_00aca360)
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* prop, int key, void* out) throw(...);   // SP::GetPropertyAsKey
extern "C" void  __cdecl FUN_00feff80(void* species, int n, int a, int b, int c, int eff, void* herds);
extern "C" void* __cdecl FUN_00ae33b0(void* p);            // OnAbduction helper
extern "C" void  FUN_00fe5430(void* tribe, int a, int b);  // (reached through cTribe::FUN_00fe5430)
extern "C" void* __cdecl FUN_00bbc540(void* a, void* b);
float __cdecl RandomSigned(float x);  // RandomSigned(float)
extern "C" double __cdecl fabs(double);
void* gPlaceBiostabilizerKey;      // hash key "placebiostabilizer", passed to SetBiostabilizer
unsigned int gHerbivoreTimeAccumulated;     // accumulated herbivore time
unsigned int gHerbivoreTimeThreshold = 5000;
static const float g_1471064 = 0.5f;        // 0x01471064
extern "C" float g_146da50 = 1.5258789e-05f;        // 0x0146da50
extern "C" float g_13ef580 = 0.02f;        // 0x013ef580
static const float g_13f9428 = 0.001f;        // 0x013f9428  (0.001f)
static const float g_13f1f04 = 120.0f;        // 0x013f1f04  default biosphere value
static const float g_14853bc = 30.0f;        // 0x014853bc  default biosphere value
extern "C" double ceil(double);
static const float g_13ec5b4 = 1000.0f;                                // 0x013ec5b4
struct cBiosphereValueSource {                           // the object stored at mission+0x180
    float FUN_00c48ea0();                                // 0x00c48ea0
};
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct tAllocHeader {                // element count stored in front of every sp_vector block
    u32 mCount;
};
struct cProperty_s00c4_cb90;
struct cPropertyList_s00c4_cb90 : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 key, cProperty_s00c4_cb90** out);          // 0x24
};
struct cProperty_s00c4_cb90 {
    u8    pad00[0x12];
    short mType;                                                 // +0x12
    int*  GetUInt();                                             // 0x0041ea00
};
struct IMission0 : VPad<27, IEmpty> {
    virtual void StartCompletedFeedbackTimer();                  // 0x06c
};
struct IMission1 : VPad<46, IMission0> {
    virtual bool SetupTargetPlanet();                            // 0x128
};
struct IMission2 : VPad<8, IMission1> {
    virtual void AddMessageHandler(u32 message);                 // 0x14c
};
struct IMission3 : IMission2 {
    virtual void RemoveMessageHandler(u32 message);              // 0x150
};
struct IMission4 : VPad<6, IMission3> {
    virtual void PreInit();                                      // 0x16c
};
struct IMissionVtbl : IMission4 {
    virtual void DataExportOnInit();                             // 0x170
};
struct IMission6 : VPad<6, IMissionVtbl> {
    virtual bool IsPhaseComplete();                              // 0x18c
};
struct IMessageServer : VPad<5, IEmpty> {
    virtual void SendEvent(int id, int a, int b);                // 0x14
};
struct IPlantSpecies : VPad<6, IEmpty> {
    virtual void* FUN_v18();                                     // 0x18
};
struct IMissionParam : VPad<23, IEmpty> {
    virtual void* GetComponent(u32 key);                         // vtable +0x5c
};
struct cSPTimer {                                            // 0x20 bytes
    u8        pad00[0x20];
    long long GetElapsedTime()   // 0x00bc3190
    {
        return ((SP::cSPTimer*)this)->GetElapsedTime();
    }
};
struct cHerd;
struct cHerdPtrVector {
    cHerd** mpBegin;                                         // +0x00
    cHerd** mpEnd;                                           // +0x04
    cHerd** mpCapacity;                                      // +0x08
    int     size() const { return mpEnd - mpBegin; }
    cHerd*  operator[](int i) const { return mpBegin[i]; }
    void    Erase(cHerd** first, cHerd** last)               // 0x00e25bd0
    {
        typedef EA::AutoRefCount<EA::Trace::ILogReporter> Ref;
        ((eastl::vector<Ref, eastl::sp_vector_allocator>*)this)->erase((Ref*)first, (Ref*)last);
    }
};
struct cLocomotive : VPad<11, IEmpty> {
    virtual const Vector3* GetPosition();                       // 0x2c
};
class cCreatureBase {
  public:
    u8          pad000[0xc0];
    cLocomotive mLoco_c0;                                    // +0xc0 (vfptr only)
    u8          pad_c4[0x135 - 0xc4];
    bool        mbFlag_135;                                  // +0x135
    u8          pad136[0xb5e - 0x136];
    bool        mbFlag_b5e;                                  // +0xb5e
    u8          padb5f[0xb62 - 0xb5f];
    bool        mbFlag_b62;                                  // +0xb62

    SP::cCombatant* GetCombatant() { return (SP::cCombatant*)((char*)this + 0x5a8); }   // the base at +0x5a8
    void* FUN_00c17350(int eff, int one);                    // 0x00c17350
};
struct cCreatureVector {
    cCreatureBase** mpBegin;                                 // +0x00
    cCreatureBase** mpEnd;                                   // +0x04
    int size() const { return mpEnd - mpBegin; }
    cCreatureBase* operator[](int i) const { return mpBegin[i]; }
};
struct cHerd {
    u8              pad00[0x40];
    cCreatureVector mMembers_40;                             // +0x40
};
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include <new>
// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2]; // +0x0c, an A
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vec3Vector;
struct cSpeciesProfile {                                     // the descriptor stored at mission+0x16c
    u8 pad000[0x504];
    u8 mData_504;                                            // +0x504
};
struct cTerraformingManager {
    cTerraformingManager* FUN_00bbc540(void* a, void* b);        // 0x00bbc540
};
struct cCargoManager {
};
struct cVoidPtrVector {
    void** mpBegin;                                          // +0x00
    void** mpEnd;                                            // +0x04
};
class cNounManager {
  public:
    void*           FUN_00f67d90();                          // 0x00f67d90
    cVoidPtrVector* FUN_00ace2f0();                          // 0x00ace2f0
};
struct cSpaceGame {
    void    FUN_01005d80(int a, int b);                      // 0x01005d80
};
struct cPlanetEco {                                          // object stored at planet+0x13c
    u8     pad000[0xbc];
    Vector3*  mpVecA_bc;                                        // +0xbc
    Vector3*  mpVecAEnd_c0;                                     // +0xc0
    u8     padC4[0xd0 - 0xc4];
    Vector3*  mpVecB_d0;                                        // +0xd0
    Vector3*  mpVecBEnd_d4;                                     // +0xd4
};
class cSimPlanetLowLOD {
  public:
    void FUN_00c830f0(int dt);                               // 0x00c830f0
};
class cPlanet_s00c4_cb90 {
  public:
    u8                pad000[0x13c];
    cPlanetEco*       mpEco_13c;                             // +0x13c
    int               FUN_00c70fb0();                        // 0x00c70fb0
    void*             GetRandomPlantSpecies()                // 0x00c70c90
    {
        return (void*)((VPlanet*)this)->FUN_00c70c90();
    }
};
class cSPMission_s00c4_cb90 : public IMission6 {
  public:
    u8             pad004[0x20];                             // +0x04
    u32            mPoliticalID_24;                          // +0x24
    u8             pad028[0x16c - 0x28];                     // +0x28 (handler sub-object at +0x34)
    void*          mpTargetSpecies_16c;                      // +0x16c
    u32            mUnk170_170;                              // +0x170
    u8             pad174[0x180 - 0x174];                    // +0x174
    cPropertyList_s00c4_cb90* mpPropList_180;                           // +0x180

    cPlanet_s00c4_cb90* GetTargetPlanet()   // 0x00970b30
    {
        return (cPlanet_s00c4_cb90*)((SP::cSPMission*)this)->GetTargetPlanet();
    }
    int      Update(int delta);                              // 0x00c478b0
    void     UpdateEventLog(int a, int b);                    // 0x00c4c4b0
    void     TriggerUIUpdate()                               // 0x00c47d80
    {
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    void     UnkC790(void* p);                               // 0x00c4c790
    void     UnkC2e4e0();                                    // 0x00c2e4e0
    void     UnkC471c0();                                    // 0x00c471c0
    void     UnkC472e0();                                    // 0x00c472e0
    void     UnkC46b80();                                    // 0x00c46b80
    void     UnkC44b80();                                    // 0x00c44b80
    void     UnkC44bd0();                                    // 0x00c44bd0
    int      GetDiseaseEffectID()                            // 0x00c4bd60
    {
        return ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID();
    }
};
class cSPMissionBiosphere_s00c4_cb90 : public cSPMission_s00c4_cb90 {
  public:
    u8             pad184[0x1f0 - 0x184];                    // +0x184
    int            mState_1f0;                               // +0x1f0
    u32            mEventID_1f4;                             // +0x1f4
    int            mThreshold_1f8;                           // +0x1f8
    int            mThreshold_1fc;                           // +0x1fc
    int            mCount_200;                               // +0x200
    int            mCount_204;                               // +0x204
    int            mCount_208;                               // +0x208
    int            mCount_20c;                               // +0x20c
    int            mCount_210;                               // +0x210
    u8             pad214[0x218 - 0x214];                    // +0x214
    cSPTimer       mTimer_218;                               // +0x218
    cHerdPtrVector mVector_238;                              // +0x238
    u8             pad244[0x248 - 0x244];                    // +0x244
    cHerdPtrVector mHerds_248;                               // +0x248

    char FindClosestDiseasedAnimal(void* outHerd, Vector3* outPos);   // 0x00c4cb90 (ret 8)
    int  FailCurrentPhase();                                       // 0x00c4ccd0
    void OnPlanetDeactivate();                                     // 0x00c4d050
    int  UpdateStateMachine(int delta);                            // 0x00c4d150 (ret 4)
    void ReportEventLate();                                        // 0x00c4d830
    void ReportEventEarly();                                       // 0x00c4d920
    void TriggerHerbivoreBonus();                                  // 0x00c4da10
    void BeginHerbivorePhase();                                    // 0x00c4db40
    void GetPropertyInstance(void* key, int* out);                 // 0x00c4db90 (ret 8)
    __declspec(noinline) void OnCombatantKilled(void* pParam);     // 0x00c4c690
    __declspec(noinline) void UnkC610(bool flag);                  // 0x00c4c610
    void FUN_00c48e90();                                           // 0x00c48e90 (base constructor)
};

struct BiosphereEventObject {
    virtual void v00(); virtual void v04();
    virtual void* CastToCreature(u32 type);                 // +0x08
    virtual void* AsInterface(u32 type);                    // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58();
    virtual void* AsCombatantType(u32 type);                // +0x5c
};
// what the messages below carry
struct BiosphereEvent {
    int mUnknown[2];
    BiosphereEventObject* mpObject;                   // +0x08
    int mUnknown0c;
    BiosphereEventObject* mpOther;                    // +0x10
};

class cBiosphereHandler_s00c4_cb90 : public SP::cSPMission {
public:
    virtual bool HandleMessage(unsigned int msg, void* arg);
};
// ---- items of slice s00c4cb90 end

// @ 0x00c4b8f0
int32_t __cdecl GetTerraformableLevel(void* pPlanet)
{
    int32_t nResult = 0;
    cTerraformingManager_s00c4_a850* pManager = (cTerraformingManager_s00c4_a850*)SP::TerraformingManager();
    
    for (int32_t nLevel = 3; nLevel > 0; --nLevel) {
        ResourceKey keyA; ResourceKey keyB; ResourceKey keyC;
        if (!IsUndefinedKey(*pManager->GetKey(&keyA, nLevel, 0, pPlanet)) ||
            !IsUndefinedKey(*pManager->GetKey(&keyB, nLevel, 1, pPlanet)) ||
            !IsUndefinedKey(*pManager->GetKeyC(&keyC, nLevel, pPlanet))) {
            nResult = nLevel;
            break;
        }
    }
    return nResult;
}

// @ 0x00c4baa0
bool cSPMissionMultiDelivery::InitWrapper()
{
    return cSPMission::Init();
}

// @ 0x00c4bb60
bool cSPMissionMultiDelivery::IsAtDeliveryTarget(void* pPlanet, ResourceKey* pKey)
{
    if (pPlanet == ((SP::cSPMission*)this)->GetTargetPlanet() &&
        pKey->mInstanceID == kDeliveryTargetKey.mInstanceID &&
        pKey->mGroupID == kDeliveryTargetKey.mGroupID &&
        pKey->mTypeID == kDeliveryTargetKey.mTypeID)
        return true;
    return false;
}

// @ 0x00c4bba0
int32_t cSPMissionMultiDelivery::GetCountA()
{
    if (mStatus == 0)
        return mField208;
    return 0;
}

// @ 0x00c4bbc0
int32_t cSPMissionMultiDelivery::GetCountB()
{
    if (mStatus == 0)
        return mField204;
    return 0;
}


struct MissionThing;
float __stdcall GetFactor_c44d00(MissionThing* target, const bool* mode);
bool __cdecl IsEradicationTarget(MissionThing* target); // 0x00c4bc00

// @ 0x00c4bca0
float __stdcall GetEradicationFactor(MissionThing* target, const bool* mode)
{
    float factor = GetFactor_c44d00(target, mode);
    if (factor <= 0.0f)
        return factor;
    return IsEradicationTarget(target) ? 1.0f : -1.0f;
}  // namespace SP

// @ 0x00c4bd00
namespace SP {
void __fastcall FUN_00c4bd00(cSPMissionBase_s00c4_bc00* this_, int unused)
{
    this_->SetSerializer();
    if (this_->mState != 2) {
        this_->mState = 2;
        ((cSPMission_s00c4_7a10*)this_)->TriggerUIUpdate();
    }
}
}  // namespace SP

// @ 0x00c4bd30
namespace SP {
void __fastcall FUN_00c4bd30(cSPMissionBase_s00c4_bc00* this_, int unused, tUShortVector* pVector)
{
    if (this_->mState == 1) {
        if (pVector->mpBegin != pVector->mpEnd) {
            *pVector->mpBegin = 0;
            pVector->mpEnd = pVector->mpBegin;
        }
        return;
    }
    ((SPObject*)this_)->FUN_00c48db0((MissionWideStringAlloc*)pVector);
}
}  // namespace SP

// @ 0x00c4bea0
extern "C" float __cdecl FUN_00c4bea0(void* pProp, void* pEco)
{
    float value = g_13f1f04;
    if (pProp && ((cPropertyList_s00c4_cb90*)pProp)->GetProperty(0x44978e6, (cProperty_s00c4_cb90**)&pProp)) {
        if (((cProperty_s00c4_cb90*)pProp)->mType == 0xd)
            value = *((EA::Variant*)pProp)->GetFloat();
    }
    if (((::cPlanetModel_s00b8_d190*)pEco)->FUN_00b8e040((unsigned int)(gPlaceBiostabilizerKey)))
        value = ((::cBiosphereValueSource_s00c0_6330*)FUN_0107bcb0())->FUN_00c06330() * value;
    return value;
}

// @ 0x00c4bf10
extern "C" float __cdecl FUN_00c4bf10(void* pProp, void* pEco)
{
    float value = g_14853bc;
    if (pProp && ((cPropertyList_s00c4_cb90*)pProp)->GetProperty(0x449793e, (cProperty_s00c4_cb90**)&pProp)) {
        if (((cProperty_s00c4_cb90*)pProp)->mType == 0xd)
            value = *((EA::Variant*)pProp)->GetFloat();
    }
    if (((::cPlanetModel_s00b8_d190*)pEco)->FUN_00b8e040((unsigned int)(gPlaceBiostabilizerKey)))
        value = ((::cBiosphereValueSource_s00fd_9440*)FUN_0107bcb0())->FUN_00fd9440() * value;
    return value;
}

// @ 0x00c4bf80
namespace SP {
int __thiscall cSPMissionBiosphere::GetPlanetCount()
{
    return 0;
}
}  // namespace SP

// @ 0x00c4c090
extern "C" float __cdecl FUN_00c4bea0(void* pProp, void* pEco);
extern "C" float __cdecl FUN_00c4bf10(void* pProp, void* pEco);
namespace SP
{
// Retail fetches the target planet's eco before testing the state (state 0 -> FUN_00c4bea0,
// state 1 -> FUN_00c4bf10, both scaled by g_13ec5b4), then converts with the vetted SSE ceiling
// helper: SseCeilToInt in match/include/sse_helpers.h (cvtss2si + cvtsi2ss + add 1 + ucomiss +
// cmovb). The earlier C-only spelling ((int) cast plus a '<' compare) compiled to cvttss2si and a
// jbe/inc branch instead.
int __fastcall FUN_00c4c090(cSPMissionBiosphere_s00c4_cb90* this_, int unused)
{
    cPlanetEco* pEco = this_->GetTargetPlanet()->mpEco_13c;
    switch (this_->mState_1f0) {
    case kPhaseHerbivore: {
        void* pProp = this_->mpPropList_180;
        return SseCeilToInt(FUN_00c4bf10(pProp, pEco) * g_13ec5b4);
    }
    case kPhaseNone: {
        void* pProp = this_->mpPropList_180;
        return SseCeilToInt(FUN_00c4bea0(pProp, pEco) * g_13ec5b4);
    }
    default:
        return 0;
    }
}
}  // namespace SP

// max that picks one of two references, as EASTL's does
static __forceinline const float& MaxRef(const float& a, const float& b) { return a > b ? a : b; }
// @ 0x00c4c130
namespace SP {
// Milliseconds left in the current phase: the phase's length less the time already spent in it, never negative.
int __fastcall FUN_00c4c130(cSPMissionBiosphere_s00c4_cb90* this_, int unused)
{
    cPlanetEco* pEco = this_->GetTargetPlanet()->mpEco_13c;
    switch (this_->mState_1f0) {
    case kPhaseHerbivore: {
        float elapsed = ((SP::cSPTimer*)&this_->mTimer_218)->GetElapsedTime() * g_13f9428;
        void* pProp = this_->mpPropList_180;
        float remaining = FUN_00c4bf10(pProp, pEco) - elapsed;
        return SseCeilToInt(MaxRef(remaining, 0.0f) * g_13ec5b4);
    }
    case kPhaseNone: {
        float elapsed = ((SP::cSPTimer*)&this_->mTimer_218)->GetElapsedTime() * g_13f9428;
        void* pProp = this_->mpPropList_180;
        float remaining = FUN_00c4bea0(pProp, pEco) - elapsed;
        return SseCeilToInt(MaxRef(remaining, 0.0f) * g_13ec5b4);
    }
    default:
        return 0;
    }
}
}  // namespace SP

// @ 0x00c4c2f0
namespace SP {
cSPMissionBiosphere_s00c4_cb90* __fastcall cMissionBiosphere_ctor(cSPMissionBiosphere_s00c4_cb90* this_, int unused)
{
    this_->FUN_00c48e90();
    this_->mEventID_1f4 = 1;
    this_->mCount_200 = 1;
    *(u32*)this_ = (int)g_146da78;
    *(u32*)((char*)this_ + 0x04) = (int)g_146da64;
    *(u32*)((char*)this_ + 0x34) = (int)g_146da54;
    this_->mState_1f0 = 0;
    this_->mThreshold_1f8 = 0;
    this_->mThreshold_1fc = 0;
    this_->mCount_204 = 5;
    this_->mCount_208 = 0;
    this_->mCount_20c = 5;
    this_->mCount_210 = 0;
    ((SP::cGonzagoTimer*)&this_->mTimer_218)->SP::cGonzagoTimer::cGonzagoTimer();
    this_->mVector_238.mpBegin = (::cHerd**)gEmptyString16;
    this_->mVector_238.mpEnd = (::cHerd**)gEmptyString16;
    this_->mVector_238.mpCapacity = (::cHerd**)(gEmptyString16 + 1);
    _ReadWriteBarrier();
    this_->mHerds_248.mpBegin = 0;
    this_->mHerds_248.mpEnd = 0;
    this_->mHerds_248.mpCapacity = 0;
    return this_;
}
}  // namespace SP

// @ 0x00c4c3f0
namespace SP
{
void __fastcall FUN_00c4c3f0(cSPMissionBiosphere_s00c4_cb90* this_, int unused, void* pParam)
{
    cPlanetEco* pEco = this_->GetTargetPlanet()->mpEco_13c;
    if ((void*)SP::GetActivePlanetRecord() == (void*)pEco && (unsigned)this_->mState_1f0 <= 1) {
        cHerdPtrVector* pVector = &this_->mVector_238;
        if (pVector->mpBegin != pVector->mpEnd) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)
                ->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pVector);
            return;
        }
    }
    ((SPObject*)this_)->GetUITitle((MissionWideStringAlloc*)pParam);
}
}  // namespace SP

// @ 0x00c4c450
namespace SP {
void* __fastcall FUN_00c4c450(cSPMissionBiosphere_s00c4_cb90* this_, int unused, unsigned flags)
{
    ((C_00ae6970*)&this_->mHerds_248)->Run();
    int bytes = (int)((char*)this_->mVector_238.mpCapacity - (char*)this_->mVector_238.mpBegin);
    bytes &= ~1;
    if (bytes > 2 && this_->mVector_238.mpBegin != 0)
        operator delete[](this_->mVector_238.mpBegin);
    ((SP::cGonzagoTimer*)&this_->mTimer_218)->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cSPMission*)this_)->SP::cSPMission::~cSPMission();
    if (flags & 1)
        operator delete[](this_);
    return this_;
}
}  // namespace SP


// @ 0x00c4c610
void* FUN_010666a0();                                    // 0x010666a0
struct cSPUISpace_s0106_a0a0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106ab20(int);                              // 0x0106ab20
};
void cSPMissionBiosphere_s00c4_cb90::UnkC610(bool flag)
{
    cSPMissionBiosphere_s00c4_cb90* this_ = this;
    ((cSPUISpace_s0106_a0a0*)FUN_010666a0())->FUN_0106ab20(3);
    if (this_->mState_1f0 == 0) {
        int32_t count = this_->mCount_204 - this_->mCount_208;
        if (this_->mpTargetSpecies_16c != 0 && count > 0) {
            int32_t political = this_->mPoliticalID_24;
            FUN_00feff80(this_->mpTargetSpecies_16c, count, 1, 2, political,
                         ((SP::cSPMissionEradicate*)this_)->GetDiseaseEffectID(), &this_->mHerds_248);
            if (flag)
                this_->UpdateEventLog(2, 0xd19969f6);
        }
    }
    this_->TriggerUIUpdate();
}

// @ 0x00c4c690
void cSPMissionBiosphere_s00c4_cb90::OnCombatantKilled(void* pParam)
{
    cSPMissionBiosphere_s00c4_cb90* this_ = this;
    if (SP::GetActivePlanet() != this_->GetTargetPlanet() || pParam == 0)
        return;
    cCreatureBase* pCreature =
        (cCreatureBase*)((IMissionParam*)pParam)->GetComponent(0xd0036e08);
    if (!pCreature)
        return;
    if (((SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile() != this_->mpTargetSpecies_16c)
        return;
    if (pCreature->mbFlag_b62) {
        pCreature->FUN_00c17350(((SP::cSPMissionEradicate*)this_)->GetDiseaseEffectID(), 0);
        if (this_->mCount_210 >= this_->mCount_20c)
            return;
        ++this_->mCount_208;
        if (this_->mCount_208 >= this_->mCount_204 && this_->mState_1f0 == 0)
            ((Mission*)this_)->FUN_00c5ed90(2);
        this_->UpdateEventLog(2, 0xd19969f6);
        return;
    }
    this_->mCount_210++;
    int remaining = this_->mCount_20c - this_->mCount_210;
    if (remaining >= 1 && remaining <= 3) {
        this_->UpdateEventLog(0, 0xbf13693a);
        return;
    }
    if (this_->mCount_210 < this_->mCount_20c)
        this_->UpdateEventLog(0, 0xed4727a9);
}

struct IGameObject_s00c4_c790 : VPad<3, IEmpty> {
    virtual void* AsInterface(u32 id);                          // vtable +0x0c
};
Vector3* RandomDirection3(Vector3* pOut);                       // 0x00b7e560, returns pOut
// @ 0x00c4c790
namespace SP {
// Kills the reported creature when it belongs to this mission's species and empire.
void __fastcall FUN_00c4c790(cSPMissionBiosphere_s00c4_cb90* this_, int unused, void* pParam)
{
    if (SP::GetActivePlanet() != this_->GetTargetPlanet() || pParam == 0)
        return;
    cCreatureBase* pCreature =
        (cCreatureBase*)((::IGameObject_s00c4_c790*)pParam)->AsInterface(0xd0036e08);
    if (!pCreature)
        return;
    if (((SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile() != this_->mpTargetSpecies_16c)
        return;
    int empireID = this_->mPoliticalID_24;
    if (((::cCreatureBase_s00c0_3180*)pCreature)->GetEmpireID() != empireID)
        return;
    this_->UpdateEventLog(2, pCreature->mbFlag_b62 ? 0x0325959a : 0x2e555b9b);
    cCombatant* pCombatant = pCreature->GetCombatant();
    Vector3 direction;
    pCombatant->TakeHit(pCombatant->GetMaxHealthPoints(), 0xffffffff, cCombatant::kExplosive,
                        *(cSPVector3*)RandomDirection3(&direction), 0);
}
}  // namespace SP

// @ 0x00c4c850
namespace SP {
char __fastcall FUN_00c4c850(cSPMissionBiosphere_s00c4_cb90* this_, int unused,
                             u32 eventID, void* pParam)
{
    if (eventID == 0x3f80b6b3) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)->sprintf((const wchar_t*)g_13f01bc, this_->mCount_204);
        return true;
    }
    if (eventID == 0xcd3e21a2) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)->sprintf((const wchar_t*)g_13f01bc, this_->mCount_208);
        return true;
    }
    if (eventID == 0xc1a31746) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)->sprintf((const wchar_t*)g_13f01bc, this_->mCount_204 - this_->mCount_208);
        return true;
    }
    if (eventID == 0xd34ef208) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)->sprintf((const wchar_t*)g_13f01bc, this_->mCount_210);
        return true;
    }
    if (eventID == 0xbd31ee03) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pParam)->sprintf((const wchar_t*)g_13f01bc, this_->mCount_20c - this_->mCount_210);
        return true;
    }
    return (char)((SPObject*)this_)->GetTagString(eventID, (MissionWideStringAlloc*)pParam);
}
}  // namespace SP

#include "SP/cEmpire.h"
#include "SP/cPlanetRecord.h"
struct CPlanet { void* FUN_00c71e70(); };                               // 0x00c71e70, starts the planet simulation
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };                     // 0x00c70c00, true while it runs
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };           // 0x00ce6950
struct cBioElemSort { uint32_t SortBanners(); };                        // 0x00b8de30, the record's star
namespace n00bb4f30 { struct cStarItem; class cStarManager { public: void UpdateStarItemTarget(cStarItem* item, void* arg); }; }   // 0x00bb5990
namespace SP { cEmpire* GetPlayerEmpire(); }                             // 0x01021300
extern "C" bool __fastcall FUN_00c31bc0(void* self, void* dummy, void* target) throw(...);   // 0x00c31bc0, is target an ally
namespace Ns00aeb3e0 { struct SpaceTool { int FUN_00aeb3e0(int, int, int, int, int, int, int, bool); }; }   // 0x00aeb3e0
struct ICommEvent {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct IMissionConversation : VPad<41, IEmpty> {
    virtual void* GetConversationFileID() = 0;                          // vtable +0xa4
};
struct IMissionAccept : VPad<99, IEmpty> {
    virtual void OnAccepted() = 0;                                      // vtable +0x18c
};
// The biosphere mission's own fields, as far as accepting it needs them.
struct BiosphereAccept {
    char        pad000[0x180];
    SP::cPropertyList* mpProperties;                                    // +0x180
    char        pad184[0x1e4 - 0x184];
    ICommEvent* mpCommEvent;                                            // +0x1e4
    char        pad1e8[0x1f4 - 0x1e8];
    int         mStartScore;                                            // +0x1f4
    int         mStartPlants;                                           // +0x1f8
    int         mStartAnimals;                                          // +0x1fc
    int         mStartLevel;                                            // +0x200
    int         mInfectedCount;                                         // +0x204
    int         mCuredCount;                                            // +0x208
    int         mAllowedLosses;                                         // +0x20c
    __forceinline SP::cPlanet* Planet() { return ((SP::cSPMission*)this)->GetTargetPlanet(); }
    __forceinline SP::cPlanetRecord* Record() { return *(SP::cPlanetRecord**)((char*)Planet() + 0x13c); }
    __forceinline void ReadCount(unsigned id, int& value)
    {
        EA::Variant* property;
        if (mpProperties && ((cPropertyList_s00c4_cb90*)mpProperties)->GetProperty(id, (cProperty_s00c4_cb90**)&property) && property->mTypeId == 9)
            value = *property->GetInt();
    }
    __forceinline void SetCommEvent(ICommEvent* event)
    {
        ICommEvent* const old = mpCommEvent;
        if (event != old) {
            if (event)
                event->AddRef();
            mpCommEvent = event;
            if (old)
                old->Release();
        }
    }
};
// @ 0x00c4c910
namespace SP {
// Notes how the planet looks when the mission is accepted, starts its simulation and lets the owner say so.
void __fastcall FUN_00c4c910(cSPMissionBase_s00c4_bc00* this_, int unused)
{
    ::cSPMissionBiosphere_s00c4_cb90* const mission = (::cSPMissionBiosphere_s00c4_cb90*)this_;
    BiosphereAccept* const self = (BiosphereAccept*)this_;
    ((::cSPMission_s00c4_7a10*)this_)->OnAccept();
    ((IMissionAccept*)this_)->OnAccepted();
    ((n00bb4f30::cStarManager*)StarManager())->UpdateStarItemTarget((n00bb4f30::cStarItem*)((SP::cSPMission*)this_)->GetTargetPlanet(), 0);
    cPlanetRecord* const record = self->Record();
    self->mStartScore = mission->GetTargetPlanet()->FUN_00c70fb0();
    self->mStartPlants = record->plantSpecies.size();
    self->mStartAnimals = record->animalSpecies.size();
    self->mStartLevel = GetTerraformableLevel(record);
    ((SP::cSPTimer*)&mission->mTimer_218)->Restart();
    if (!((cPlanet_s00c7_0c00*)self->Planet())->FUN_00c70c00())
        ((CPlanet*)self->Planet())->FUN_00c71e70();
    mission->UpdateEventLog(0, 0xaad9c0b3);
    mission->UpdateEventLog(2, (void*)self->Planet() != GetActivePlanet() ? 0x8a6aad25 : 0xf8142a0e);
    ((SP::cSPMission*)this_)->SetSourcePlanet((cPlanetRecord*)mission->GetTargetPlanet()->mpEco_13c);   // 0x00c47140
    self->ReadCount(0xc8d23e7f, self->mInfectedCount);
    self->ReadCount(0xbeac6fe1, self->mAllowedLosses);
    cEmpire* const owner = ((SP::cSPMission*)this_)->GetOwnerEmpire();
    cEmpire* const player = GetPlayerEmpire();
    if (owner && (owner == player || ((bool(__thiscall*)(void*, void*))FUN_00c31bc0)(owner, player))) {
        cPlanetRecord* const contextRecord = self->Record();
        cPlanetRecord* const starRecord = self->Record();
        const unsigned empireID = owner->mPoliticalID;
        self->SetCommEvent((struct ICommEvent*)((Ns00aeb3e0::SpaceTool*)GetCommManager())->FUN_00aeb3e0(empireID,
            ((cBioElemSort*)starRecord)->SortBanners(), (int)((cStarRecordRef_s00ce_6950*)contextRecord)->GetCommContext(),
            (int)((IMissionConversation*)this_)->GetConversationFileID(), 0x8b756f4b, 2, (int)this_, owner == player));
    }
    if ((void*)self->Planet() == GetActivePlanet() && ::GetUniverseContext() == 0)
        mission->UnkC610(false);
}
}  // namespace SP

// @ 0x00c4cb90
char cSPMissionBiosphere_s00c4_cb90::FindClosestDiseasedAnimal(void* outHerd, Vector3* outPos)
{
    const cHerdPtrVector& herds = mHerds_248;
    Vec3Vector positions;
    for (int i = 0, count = herds.size(); i < count; i++) {
        const cCreatureVector& members = mHerds_248[i]->mMembers_40;
        int n = members.size();
        for (int j = 0; j < n; j++) {
            cCreatureBase* creature = members[j];
            if (creature->mbFlag_b62 && !creature->mbFlag_b5e)
                positions.push_back(*(const cSPVector3*)creature->mLoco_c0.GetPosition());
        }
    }
    bool found = !positions.empty();
    if (found)
        *outPos = SP::FUN_00c4bdc0((const SP::Vec3Range_s00c4_bdc0*)&positions, (const Vector3*)outHerd);
    return found;
}

// The id a mission property names, or -1 for a mission without properties.
static __forceinline int GetMissionPropertyID(cPropertyList_s00c4_cb90* pList, unsigned int propertyID)
{
    if (pList) {
        int key[3];
        key[0] = 0;
        key[1] = 0;
        key[2] = 0;
        GetPropertyAsKey_006a1250(pList, propertyID, key);
        return key[0];
    }
    return -1;
}
static __forceinline float Jitter(float score, float range) { return score + RandomSigned(range); }

// @ 0x00c4ccd0
// Ends the current phase as a failure: cures the herds, removes the species from the planet, and either restarts the
// phase on a damaged planet or, when the planet still has the wanted level, goes on.
int cSPMissionBiosphere_s00c4_cb90::FailCurrentPhase()
{
    SP::cSPMission* const mission = (SP::cSPMission*)this;
    switch (mState_1f0) {
    case 0:
        if (mpTargetSpecies_16c != 0) {
            const bool onActive = (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet() && GetUniverseContext() == 0;
            mission->ValidateProgressEvent();
            UpdateEventLog(0, onActive ? 0x34f4ac27 : 0x357ae5b4);

            SP::NounManager();
            cHerdPtrVector& herds = mHerds_248;
            for (cHerd** it = herds.mpBegin, **end = herds.mpEnd; it != end; it++) {
                const cCreatureVector& members = (*it)->mMembers_40;
                for (int i = 0, count = members.size(); i < count; i++) {
                    cCreatureBase* const creature = members[i];
                    if (creature) {
                        const int political = mPoliticalID_24;
                        if (((cCreatureBase_s00c0_3180*)creature)->GetEmpireID() == political) {
                            creature->FUN_00c17350(GetMissionPropertyID(mpPropList_180, 0x7a2db2dd), 1);
                            ((GameCreature*)SP::CastingManager())->FUN_00aca360(creature);
                        }
                    }
                }
            }
            mHerds_248.Erase(mHerds_248.mpBegin, mHerds_248.mpEnd);

            ((TObj*)SP::TerraformingManager())->FUN_00bbcb10(&((cSpeciesProfile*)mpTargetSpecies_16c)->mData_504, (cPlanet_s00c4_cb90*)mission->GetTargetPlanet());
            ((SimSelf*)SP::TerraformingManager())->FUN_00bbf2b0((PlanetRecord*)mission->GetTargetPlanet());
            ((SimSelf*)SP::TerraformingManager())->FUN_00bbe740((PlanetRecord*)mission->GetTargetPlanet());

            mpTargetSpecies_16c = 0;
            ((SP::cSPTimer*)&mTimer_218)->Restart();

            void* const ecosystem = ((cPlanet_s00c4_cb90*)mission->GetTargetPlanet())->mpEco_13c;
            if (GetTerraformableLevel(ecosystem) < mCount_200) {
                if (mState_1f0 != 1) {
                    mState_1f0 = 1;
                    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
                }
                ((CS*)((SP::cSPOLDPaletteItemUIDragAndBuy*)mission->GetTargetPlanet())->GetPaletteItem())->FUN_00c7e2f0(1);
                // A planet with a perfect atmosphere and temperature gets a slight imbalance.
                if (fabs(((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->GetAtmosphereScore() - g_1471064) < g_146da50
                    && fabs(((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->GetTemperatureScore() - g_1471064) < g_146da50) {
                    ((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->FUN_00c70a00(
                        Jitter(((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->GetAtmosphereScore(), g_13ef580));
                    ((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->FUN_00c70a50(
                        Jitter(((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->GetTemperatureScore(), g_13ef580));
                }
                UpdateEventLog(2, (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet() ? 0x4fd65556 : 0x27b46f8d);
                return 3;
            }
            if (IsPhaseComplete()) {
                mCount_210 = 0;
                mCount_208 = 0;
                if (onActive) {
                    const int political = mPoliticalID_24;
                    FUN_00feff80(mpTargetSpecies_16c, mCount_204, 1, 2, political,
                                 ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID(), &mHerds_248);
                }
                UpdateEventLog(2, (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet() ? 0xf8142a0e : 0x8a6aad25);
                break;
            }
        }
        return 6;
    }
    return 3;
}
namespace SP { void * CastingManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }

struct C_00c17350_s00c4d050 { void FUN_00c17350(unsigned int, unsigned int); };
struct il2c_m1_00c4d050 {
    __forceinline void f_s00c4d050() {
        int t1047;
        int t1048;
        t1047 = (int)(*(int*)((char*)this + 4));
        t1048 = (int)(*(int*)((char*)this));
        ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)t1048, (EA::AutoRefCount<EA::Trace::ILogReporter>*)t1047);
    }
};
struct il2c_m2_00c4d050 {
    __forceinline void f_s00c4d050(int t1026, int t1032) {
        int t1019;
        int t1020;
        int t1022;
        int t1023;
        int t1024;
        int t1025;
        int t1028;
        int t1029;
        int t1033;
        int t22;
        t1019 = (int)(*(int*)((char*)((int)this) + 4));
        t1020 = (int)(t1019 - (int)*(int*)((char*)((int)this)));
        t1022 = (int)(t1020 >> (int)2);
        t1023 = (int)((int)0);
        if (t1022 > (int)0) {
            do {
                t1024 = (int)(*(int*)((char*)((int)this)));
                t1025 = (int)(*(int*)((char*)(t1024) + (t1023)*4));
                if (t1025 != (int)0) {
                    t22 = (int)(*(int*)((char*)(t1026) + 36));
                    t1028 = (int)(t1025);
                    t1029 = (int)((cCreatureBase_s00c0_3180*)(t1028))->GetEmpireID();
                    if (t1029 == t22) {
                        t1033 = (int)(t1025);
                        ((C_00c17350_s00c4d050*)(t1033))->FUN_00c17350((unsigned int)(t1032), (unsigned int)((int)1));
                        ((GameCreature*)((int)SP::CastingManager()))->FUN_00aca360((void *)t1025);
                    }
                }
                t1023 = (int)(t1023 + (int)1);
            } while (t1023 < t1022);
        }
    }
};
// @ 0x00c4d050
void cSPMissionBiosphere_s00c4_cb90::OnPlanetDeactivate()
{
    int t1032;
    SP::NounManager();
    int t1006 = *(int*)&mpPropList_180;
    if (t1006 != 0) {
        int v_l12[3];
        (v_l12[0]) = 0;
        (v_l12[1]) = 0;
        (v_l12[2]) = 0;
        GetPropertyAsKey_006a1250((void*)t1006, 2049815261, (void*)((unsigned int)&v_l12));
        t1032 = (v_l12[0]);
    } else {
        t1032 = (-1);
    }
    int t25 = *(int*)((char*)this + 584);
    int t21 = *(int*)((char*)this + 588);
    if (t25 != t21) {
        do {
            ((il2c_m2_00c4d050*)((int)(*(int*)t25 + 64)))->f_s00c4d050((int)this, t1032);
            t25 = t25 + 4;
        } while (t25 != t21);
    }
    ((il2c_m1_00c4d050*)((int)((int)this + 584)))->f_s00c4d050();
    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
}

// Runs the current phase: the disease phase (0), the replanting phase (1) and the finished mission (2). Returns the
// mission state that follows.
// @ 0x00c4d150
int cSPMissionBiosphere_s00c4_cb90::UpdateStateMachine(int delta)
{
    SP::cSPMission* const mission = (SP::cSPMission*)this;
    const int state = cSPMission_s00c4_cb90::Update(delta);
    SP::cPlanet* const target = mission->GetTargetPlanet();
    cPlanetEco* const eco = ((cPlanet_s00c4_cb90*)target)->mpEco_13c;
    ((::cPlanetModel_s00b8_d190*)eco)->FUN_00b8e040((unsigned int)gPlaceBiostabilizerKey);
    if (state == 3) {
        if (GetTargetPlanet()->FUN_00c70fb0() < (int)mEventID_1f4) {
            UpdateEventLog(1, (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet() ? 0x274a455f : 0xadb4682c);
            return 6;
        }
        switch (mState_1f0) {
        case kPhaseNone: {
            if (!((::cPlanet_s00c8_30f0*)mission->GetTargetPlanet())->HasAnimalSpecies(&mUnk170_170))
                return FailCurrentPhase();
            if (mCount_20c - mCount_210 <= 0) {
                UpdateEventLog(0, 0xc4deccc8);
                return FailCurrentPhase();
            }
            const float elapsed = ((SP::cSPTimer*)&mTimer_218)->GetElapsedTime() * g_13f9428;
            void* const properties = mpPropList_180;
            if (elapsed > FUN_00c4bea0(properties, eco))
                return FailCurrentPhase();
            if (GetUniverseContext() == 0 && (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet()) {
                gHerbivoreTimeAccumulated += delta;
                if (gHerbivoreTimeAccumulated > gHerbivoreTimeThreshold) {
                    gHerbivoreTimeAccumulated = 0;
                    // Keep as many infected creatures on the planet as are still to be cured.
                    int infected = 0;
                    cVoidPtrVector& creatures = *((cNounManager*)SP::NounManager())->FUN_00ace2f0();
                    for (void** it = creatures.mpBegin; it != creatures.mpEnd; ++it) {
                        cCreatureBase* const creature = (cCreatureBase*)*it;
                        if (((SP::cSPCreatureBase*)creature)->GetSpeciesProfile() == mpTargetSpecies_16c && creature->mbFlag_b62
                            && creature->mbFlag_135 && !creature->mbFlag_b5e)
                            ++infected;
                    }
                    const int wanted = mCount_204 - mCount_208;
                    if (infected < wanted) {
                        const int political = mPoliticalID_24;
                        FUN_00feff80(mpTargetSpecies_16c, wanted - infected, 1, 2, political,
                                     ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID(), &mHerds_248);
                    }
                }
            }
            break;
        }
        case kPhaseHerbivore: {
            if ((void*)mission->GetTargetPlanet() != (void*)SP::GetActivePlanet()) {
                cSimPlanetLowLOD* const simulation = (cSimPlanetLowLOD*)((SP::cSPOLDPaletteItemUIDragAndBuy*)mission->GetTargetPlanet())->GetPaletteItem();
                simulation->FUN_00c830f0(delta);
            }
            const float elapsed = ((SP::cSPTimer*)&mTimer_218)->GetElapsedTime() * g_13f9428;
            void* const properties = mpPropList_180;
            if (elapsed > FUN_00c4bf10(properties, eco)) {
                ((SP::cSPTimer*)&mTimer_218)->Restart();
                IPlantSpecies* const plant = (IPlantSpecies*)((VPlanet*)mission->GetTargetPlanet())->FUN_00c70c90();
                if (plant) {
                    // Hand one of the planet's plant species to the terraforming manager.
                    void* const species = plant->FUN_v18();
                    void* const planet = GetTargetPlanet();
                    ((cTerraformingManager*)SP::TerraformingManager())->FUN_00bbc540(species, planet);
                    ((SimSelf*)SP::TerraformingManager())->FUN_00bbf2b0((PlanetRecord*)GetTargetPlanet());
                    ((SimSelf*)SP::TerraformingManager())->FUN_00bbe740((PlanetRecord*)GetTargetPlanet());
                    UpdateEventLog(0, (void*)mission->GetTargetPlanet() == (void*)SP::GetActivePlanet() ? 0x60c074f0 : 0x21e2e317);
                }
            }
            cPlanetEco* const record = GetTargetPlanet()->mpEco_13c;
            if (record->mpVecBEnd_d4 - record->mpVecB_d0 >= mThreshold_1fc && record->mpVecAEnd_c0 - record->mpVecA_bc >= mThreshold_1f8
                && GetTargetPlanet()->FUN_00c70fb0() >= (int)mEventID_1f4) {
                UpdateEventLog(3, 0x90b73292);
                cTribe* const tribe = (cTribe*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe();
                if (tribe)
                    ((SP::cSPBadgeManager*)tribe)->FUN_00fe5430(9, 1);
                ((IMessageServer*)SP::MessageServer())->SendEvent(0xf46092d9, 0, 0);
                return 5;
            }
            break;
        }
        case kPhaseComplete: {
            UpdateEventLog(3, 0x90b73292);
            cTribe* const tribe = (cTribe*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe();
            if (tribe)
                ((SP::cSPBadgeManager*)tribe)->FUN_00fe5430(9, 1);
            ((IMessageServer*)SP::MessageServer())->SendEvent(0xf46092d9, 0, 0);
            return 5;
        }
        }
    }
    return state;
}

// @ 0x00c4d590
bool cBiosphereHandler_s00c4_cb90::HandleMessage(unsigned int msg, void* arg)
{
    BiosphereEvent* data = (BiosphereEvent*)arg;
    switch (msg) {
    case 0x5e37a53: {
        void* activePlanet = SP::GetActivePlanet();
        if (activePlanet == GetTargetPlanet())
            ((cSPMissionBiosphere_s00c4_cb90*)this)->UnkC610(true);
        break;
    }
    case 0x2489760: {
        void* planet = data->mpObject;
        if (planet == GetTargetPlanet())
            ((cSPMissionBiosphere_s00c4_cb90*)this)->OnPlanetDeactivate();
        break;
    }
    case 0x3029f11:
        if ((void*)SP::GetActivePlanet() == GetTargetPlanet()) {
            BiosphereEventObject* object = data->mpObject;
            ((cSPMissionBiosphere_s00c4_cb90*)this)->UnkC790(object ? object->CastToCreature(0xce9f6639) : 0);
        }
        break;
    case 0x1622184:
        if ((void*)SP::GetActivePlanet() == GetTargetPlanet()) {
            BiosphereEventObject* victim = data->mpObject;
            BiosphereEventObject* attacker = data->mpOther;
            if (((SP::cCombatant*)victim)->GetDamageState() == 2) {
                if (attacker && attacker->AsCombatantType(0xd0036e08)) {
                    cCreatureBase* creature = (cCreatureBase*)FUN_00ae33b0(victim);
                    if (creature && creature->mbFlag_b62) {
                        u32 empireID = ((cSPMissionBiosphere_s00c4_cb90*)this)->mPoliticalID_24;
                        if (((cCreatureBase_s00c0_3180*)creature)->GetEmpireID() == (int)empireID) {
                            void* herd = ((COps_s00c0_4590*)creature)->FUN_00c04590();
                            if (herd) {
                                u32 ownerID = ((cSPMissionBiosphere_s00c4_cb90*)this)->mPoliticalID_24;
                                AddInfectedAnimalsToHerd(((cSPMissionBiosphere_s00c4_cb90*)this)->mpTargetSpecies_16c, herd, 1, ownerID,
                                    ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID());
                            }
                        }
                    }
                } else {
                    ((cSPMissionBiosphere_s00c4_cb90*)this)->OnCombatantKilled(victim);
                }
            }
        }
        break;
    }
    return SP::cSPMission::HandleMessage(msg, arg);
}

struct ISerializer;
namespace SP { struct cDataSerializerGeneric; }
bool WriteUint32Value(ISerializer*, unsigned int const*);   // 0x00572840
void* Info_AddOffset(SP::cDataSerializerGeneric*);          // 0x00692ca0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00692fb0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);      // 0x00692ff0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00694ee0
void NoOp();                                                // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
extern "C" void FUN_00ae3310_00ae3310();                    // 0x00ae3310

// @ 0x0133e850
namespace Simulator {
// Serializer attribute record for the biosphere mission's attribute table at 0x01575128
// (migrated from slice s0133ba60; stand-in for the game's Simulator::Attribute).
struct string8_s0133e850;
struct ResourceKey_s0133e850;
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute_s0133e850;

typedef bool (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void (*ReadTextFunction_t)(const string8_s0133e850&, void*);
typedef void (*WriteTextFunction_t)(char*, void*);
typedef bool (*ValidateFunction_t)();
typedef bool (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute_s0133e850*);
typedef void (*SetDefaultFunction_t)(Attribute_s0133e850*);

struct Attribute_s0133e850
{
    // Member attribute: offset is relative to the current object.
    Attribute_s0133e850(const char* pName, uint32_t nID, uint32_t nOffset,
        ReadFunction_t pRead, WriteFunction_t pWrite,
        ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
        ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
        SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&::Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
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

struct AttrSlot { uint32_t d[15]; };
AttrSlot cSPMissionBiosphere_sAttributes[10];          // 0x01575128

bool ReadInt32(ISerializerReadStream*, void*);               // 0x00572810
bool ToXmlInt32(void*, const char*, int);                    // 0x0057cde0
bool ReadTimer(ISerializerReadStream*, void*);               // 0x00ae3470
bool WriteTimer(ISerializerWriteStream*, void*);             // 0x00ae3490
bool ToXmlObjectPtr(void*, const char*, int);                // 0x00ac8050

#define BIO_INT_ATTR ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32, SP::AlwaysTrue, ToXmlInt32
// Whole-object attribute (cGonzagoTimer and other by-value class members).
#define BIO_OBJ_ATTR ReadTimer, WriteTimer, (ReadTextFunction_t)&::NoOp, (WriteTextFunction_t)&::ClearBuffer, (ValidateFunction_t)&FUN_00ae3310_00ae3310, ToXmlObjectPtr
#define BIO_ADD(IDX, ...) { Attribute_s0133e850 a(__VA_ARGS__); *(Attribute_s0133e850*)&cSPMissionBiosphere_sAttributes[IDX] = a; }

void InitMissionBiosphereAttributes()
{
    BIO_ADD(0, "mBiosphereMissionState",  0x0437456f, 0x1f0, BIO_INT_ATTR)
    BIO_ADD(1, "mInitialTerraformScore",  0x0686fae9, 0x1f4, BIO_INT_ATTR)
    BIO_ADD(2, "mInitialNumPlants",       0x0686fb14, 0x1f8, BIO_INT_ATTR)
    BIO_ADD(3, "mInitialNumAnimals",      0x0686fb22, 0x1fc, BIO_INT_ATTR)
    BIO_ADD(4, "mCurrentBiosphereRow",    0x0686fd4f, 0x200, BIO_INT_ATTR)
    BIO_ADD(5, "mMaxNumDiseasedCreatures", 0x043b48ea, 0x204, BIO_INT_ATTR)
    BIO_ADD(6, "mNumDiseasedKills",       0x043b4913, 0x208, BIO_INT_ATTR)
    BIO_ADD(7, "mMaxNumHealthyKills",     0x043b491e, 0x20c, BIO_INT_ATTR)
    BIO_ADD(8, "mNumHealthyKills",        0x043b4928, 0x210, BIO_INT_ATTR)
    BIO_ADD(9, "mCollapseTimer",          0x0686fd9a, 0x218, BIO_OBJ_ATTR)
}

#undef BIO_ADD
#undef BIO_OBJ_ATTR
#undef BIO_INT_ATTR
}  // namespace Simulator

// globals this file uses, with the values the game starts with
extern "C" char g_13f01bc[192] = { 37, 0, 100, 0, 0, 0, 0, 0, 98, 0, 108, 0, 111, 0, 99, 0, 107, 0, 115, 0, 0, 0, 0, 0, 122, 0, 99, 0, 111, 0, 114, 0, 112, 0, 115, 0, 99, 0, 111, 0, 114, 0, 101, 0, 0, 0, 0, 0, 112, 0, 114, 0, 111, 0, 112, 0, 101, 0, 114, 0, 116, 0, 105, 0, 101, 0, 115, 0, 0, 0, 0, 0, 102, 0, 111, 0, 114, 0, 109, 0, 97, 0, 116, 0, 118, 0, 101, 0, 114, 0, 115, 0, 105, 0, 111, 0, 110, 0, 0, 0, 115, 0, 112, 0, 111, 0, 114, 0, 101, 0, 109, 0, 111, 0, 100, 0, 101, 0, 108, 0, 0, 0, 0, 0, 48, 0, 0, 0, 116, 0, 114, 0, 117, 0, 101, 0, 0, 0, 0, 0, 105, 0, 110, 0, 102, 0, 0, 0, 45, 0, 105, 0, 110, 0, 102, 0, 0, 0, 0, 0, 110, 0, 97, 0, 110, 0, 0, 0, 45, 0, 110, 0, 97, 0, 110, 0, 0, 0, 0, 0, 102, 0, 97, 0, 108, 0, 115, 0, 101, 0, 0, 0 };  // 0x013f01bc

struct SpUIntVector { void DoInsertValue(unsigned* position, const unsigned& value); };   // 0x004558a0 (SPEngine/_at_00710000.cpp)
template <> eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016e0d08[];
extern "C" int __cdecl FUN_00ffbe50(...);

// @ 0x00c4c4b0
void cSPMission_s00c4_cb90::UpdateEventLog(int a4, int a8)
{
    int t1002;
    int v_l16[4];
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int v_l32[4];
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1026;
    unsigned char t1032;
    int t13;
    unsigned char t1034;
    int t1040;
    int t1044;
    int t1066;
    int t1067;
    int t1068;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    t1002 = (int)this;
    (*(int*)&v_l16[0]) = (int)((int)1812965780);
    (*(int*)&v_l16[1]) = (int)((int)1581317305);
    (*(int*)&v_l16[2]) = (int)((int)(-2003818768));
    (*(int*)&v_l16[3]) = (int)((int)(-871753669));
    t1003 = (int)FUN_00ffbe50();
    t1006 = (int)(t1003);
    t1007 = (int)((SP::cSPSimulatorSpaceGame*)t1006)->GetPlayerInventory();
    t1010 = (int)((int)(*(int*)g_016e0d08));
    *(int*)((char*)(t1010) + 48) = (int)(t1007);
    t1011 = (int)((int)g_01667bac);
    t1012 = (int)((int)&v_l32);
    (*(int*)&v_l32[0]) = (int)(t1011);
    (*(int*)&v_l32[1]) = (int)(t1011);
    t1013 = (int)((int)(a8));
    t1014 = (int)(t1002);
    (*(int*)&v_l32[2]) = (int)((int)g_01667bae);
    ((const SP::cSPMission*)t1014)->GetText(t1013, (eastl::basic_string<wchar_t, eastl::allocator>*)t1012);
    if ((int)(a4) == (int)2) {
        t1019 = (int)(t1002 + (int)568);
        t1020 = (int)((int)&v_l32);
        if (t1020 != t1019) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)t1019)->assign((const wchar_t*)v_l32[0], (const wchar_t*)v_l32[1]);
        }
        t1026 = (int)(t1002);
        ((cSPMission_s00c4_7a10*)t1026)->TriggerUIUpdate();
    } else {
        do {
            if ((int)(a4) != (int)1) {
                if ((int)(a4) != (int)3) {
                    t1032 = (unsigned char)((int)0);
                    break;
                }
            }
            t1032 = (unsigned char)((int)1);
        } while (0);
        t13 = (int)((int)&v_l16);
        t1034 = (unsigned char)((int)(t1032) == (int)((int)0));
        t1040 = (int)(SP::EventLog()->*reinterpret_cast<uint32_t (SP::cSPUIEventLog::*)(int, int, int, int, unsigned char, int)>(&SP::cSPUIEventLog::PostFeedbackEvent))(*(int*)((char*)(t13) + (a4)*4), 320511828, 0, 0, t1034, 0);
        t1044 = (int)(t1040);
        SP::EventLog()->ModifyEventText(t1044, (const wchar_t*)v_l32[0]);
        SP::EventLog()->EventDoNotAddToHistory(t1044, 1);
        SP::EventLog()->SetEventDuration(t1044, -1.0f);
        if (t1032 == (unsigned char)0) {
            t1066 = (int)(*(int*)((char*)(t1002) + 312));
            t1067 = (int)(t1002 + (int)308);
            *(int*)&(a8) = (int)(t1044);
            if ((unsigned int)(t1066) < (unsigned int)*(int*)((char*)(t1067) + 8)) {
                t1068 = (int)(t1066 + (int)4);
                *(int*)((char*)(t1067) + 4) = (int)(t1068);
                if (t1066 != (int)0) {
                    *(int*)((char*)(t1066)) = (int)(t1044);
                }
            } else {
                ((SpUIntVector*)t1067)->DoInsertValue((unsigned*)t1066, *(const unsigned*)&a8);
            }
        }
    }
    t1075 = (int)((*(int*)&v_l32[2]));
    t1076 = (int)((*(int*)&v_l32[0]));
    t1077 = (int)(t1075 - t1076);
    t1078 = (int)(t1077 & (int)(-2));
    if (t1078 > (int)2) {
        if (t1076 != (int)0) {
            operator delete[]((void*)t1076);
        }
    }
    return;
}

struct cRelationshipManager; struct cEmpire;
unsigned char __fastcall FUN_00d01ff0(cRelationshipManager* self, void* dummy, cEmpire* a, cEmpire* b);   // 0x00d01ff0
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };          // 0x00b8dab0
namespace SP {
class cStarManager; class cRelationshipManager; class cSPLivingUniverse;
cStarManager* StarManager();                  // 0x00b3d2a0
cRelationshipManager* RelationshipManager();  // 0x00b3d2c0
cSPLivingUniverse* LivingUniverse();          // 0x00b3d460
unsigned int GetPlayerEmpireID();             // 0x01021090
}
void* __cdecl GetPlayerHomePlanet();   // 0x01021370
// @ 0x00c4bc00
extern "C" bool __cdecl FUN_00c4bc00(int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1012;
    int t6;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1028;
    bool t1031;
    int t1037;
    int t1044;
    bool t1047;
    if ((int)*(int*)((char*)((int)(a4)) + 40) != (int)2) {
        t1002 = (int)((int)(a4));
        t1003 = (int)((SimCivObject_c7_s00b8_dab0*)t1002)->GetRecordType();
        if (t1003 == (int)5) {
            SP::LivingUniverse();
            t1009 = (int)GetPlayerHomePlanet();
            if ((int)(a4) != t1009) {
                t1012 = (int)(*(int*)((char*)((int)(a4)) + 208));
                if (t1012 != (int)*(int*)((char*)((int)(a4)) + 212)) {
                    t6 = (int)((int)*(int*)((char*)((int)(a4)) + 44) & (int)2048);
                    if (t6 == (int)0) {
                        t1013 = (int)GetTerraformableLevel((void*)a4);
                        if (t1013 > (int)0) {
                            t1016 = (int)((int)(a4));
                            t1017 = (int)((cBioElemSort*)t1016)->SortBanners();
                            t1020 = (int)(t1017);
                            t1021 = (int)((SP::cGameNounManager*)t1020)->GetAvatar();
                            t1024 = (int)(t1021);
                            SP::LivingUniverse();
                            t1028 = (int)SP::GetPlayerEmpireID();
                            if (t1024 == t1028) {
                                t1031 = true;
                                return (bool)(t1031);
                            }
                            t1037 = (int)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(t1024);
                            if (t1037 != (int)0 && (t1044 = (int)((unsigned char (__thiscall*)(void*, int, int))&FUN_00d01ff0)((void*)SP::RelationshipManager(), t1037, 0), (unsigned char)(t1044) != (unsigned char)0)) {
                                t1031 = true;
                                return (bool)(t1031);
                            }
                        }
                    }
                }
            }
        }
    }
    t1047 = false;
    return (bool)(t1047);
}
