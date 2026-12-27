// src/game/SPGonzago/SPTribeMissionManager.cpp -- migrated from slice(s) s00cd3480, s0135d100 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeMissionManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "write_container.h"
#include <intrin.h>
#include "SP/cTribe.h"
#include "SP/cLocalInputState.h"
#include "SP/cVarListSerializer.h"
#include "SP/GonzagoSystems.h"
#include "SP/MissionMgr.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPSpaceToolData.h"
#include "EA/IO/StreamAdapter.h"
struct VObj3;
struct VSink;
bool FUN_00cd36c0(VSink*, VObj3**);  // 0x00cd36c0
void NoOp();  // 0x00c2e4e0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace ContainerWriter {
// These two header-declared helpers are the same retail functions the canonical headers expose; forward to
// the real names so the calls resolve to the definitions in SPAppModeEditorBase.cpp and SPSimulatorSerialization.cpp.
__declspec(noinline) void String::RangeInitialize(const wchar_t* text)
{
    ((cWString*)this)->RangeInitialize(text);
}
__declspec(noinline) bool WriteObject(Writer* writer, const char* name, const void* object)
{
    return Simulator::ToXmlObjectPtr(writer, name, int(object));
}
}
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
struct MMgr {  // defined in SPGonzago/SPMissionManagerBase.cpp
    void NotifyAll();  // 0x00b6f7d0
    void ClearCard(void*);  // 0x00b6f820
};
void operator delete[](void*);  // 0x00f47380
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    bool RemoveMissionCard(void*);  // 0x00e17fb0
    void* SetupMissionCard(void*, unsigned int, unsigned int, char);  // 0x00e18200
};

// unnamed retail callees and globals (address in the comment)
extern "C" void FUN_00bca960() throw(...);
namespace Simulator { bool Valid_00b6f550(unsigned, IRefLite**); }  // 0x00b6f550
struct HashTable;
extern "C" void ReadSTLMapT(void* stream, HashTable* map) throw(...);  // 0x00cd37b0
extern "C" void FUN_00b6fc90() throw(...);

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
T gTribeToTribeMissionVarInfo, gTribeToTribeMissionMapVarInfo;
extern "C" void FUN_00bca960() throw(...);
extern "C" void FUN_00b6fc90() throw(...);
// ---- items of slice s0135d100 end


// ---- items of slice s00cd3480 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vt147734c[];    // 0x0147734c
extern void* g_vt1477328[];    // 0x01477328
extern void* g_vt1477318[];    // 0x01477318
uint32_t g_169b27c = 0;     // 0x0169b27c
struct WString {                    // eastl::basic_string<wchar_t>, 12 bytes
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCap;
};
struct HashNode {
    uint32_t  mKey;     // +0x00
    void*     mValue;   // +0x04
    HashNode* mNext;    // +0x08
};
struct HashIter { HashNode* mNode; void* mBucket; };
struct HashTable {
    void*      mp00;           // +0x00
    HashNode** mppBuckets;     // +0x04
    uint32_t   mnBucketCount;  // +0x08
    uint32_t   mnElementCount; // +0x0c
    void  F_00961d60(HashNode** buckets, uint32_t count);   // 0x961d60
    void  find(HashIter* out, const uint32_t* key);         // 0x645ed0
    void  insert(void* out, void* pair, int flag);          // 0xb6f940
    void** operator[](const uint32_t* key);                 // 0xb6ff20
};
struct SPVector {
    void* mBegin;  // +0x00
    void* mEnd;    // +0x04
    void* mCap;    // +0x08
    void DoInsertPtr(void* pos, void* value);               // 0xaea5d0
};
struct InsertOut { HashNode* mNode; int mPad; unsigned char mSecond; };
struct MissionPair { uint32_t mKey; void* mValue; };
struct Mission_cd3480;
struct MissionMgrBase : MissionMgr {
    unsigned char Write(void* stream);                      // 0xb6f570, forwards to MissionMgr::Write
    unsigned char Read(void* stream);                       // 0xb6f5e0
};
__declspec(noinline) inline unsigned char MissionMgrBase::Write(void* stream)
{
    MissionMgr::Write((SP::cIObjectDatabaseOStream*)stream);
    return 1;
}
struct CUnk { virtual void AddRef(); virtual void Release(); };
struct LocalInputState {
    char mPad[0x10];                                             // +0x1e0 .. +0x1ef
    void OnMouseDown(int button, float x, float y, int state);   // 0x00697ab0
    void OnMouseUp(int button, float x, float y, int state);     // 0x00697af0
    void OnMouseWheel(float x, float y, int button);             // 0x00697b20
};
class IMission;
struct cUIMissionCardPanel {
    bool HasMissionCard(IMission* card);        // 0x00e15cd0 thiscall ret 4
    void ExpandMissionCard(void* card);          // 0x00e15b90 thiscall ret 4
    void SetupMissionCard(void* card, int a, int b, int c); // 0x00e18200 thiscall ret 0x10
};
struct TM {
    // Retail layout of the object these functions run on: a cSPTribeMissionManager (mission-manager base at 0x00..0x6f, tribe members from 0x70)
    // whose last members (input state, state, city-hall flag) are cTribeModeStrategy's (see cTribeModeStrategy in SPTribeModeStrategy.cpp).
    void* mpVtableSimulator;     // +0x000 cGonzagoSimulator vtable
    char padRefCount[4];         // +0x004 reference count
    void* mpVtableSerializable;  // +0x008 cISerializableObject vtable
    char padFlags[4];            // +0x00c paused / tick-paused / unregister-pending flags
    void* mpVtableHandler;       // +0x010 IHandlerRC vtable
    SPVector mCreatureMissionList; // +0x014
    char padMissionMaps[0x48];   // +0x020 .. +0x067 creature / species mission maps
    void* mpDisplayedSpeciesMission;  // +0x068
    Mission_cd3480* mpDisplayedTutorialMission; // +0x06c
    unsigned char mbMissionDataDirty; // +0x070
    char pad71[3];               // +0x071 .. +0x073
    void* mpTribeToTribeMission; // +0x074
    HashTable mTribeToTribeMissionMap; // +0x078 (bucket count @+0x80, element count @+0x84)
    float mfMaxLoadFactor;       // +0x088 prime rehash policy
    float mfGrowthFactor;        // +0x08c
    int32_t mnNextResize;        // +0x090
    char pad94[0x1e0 - 0x94];    // +0x094 .. +0x1df
    LocalInputState mInput;      // +0x1e0 SP::cLocalInputState
    char pad1f0[0x22c - 0x1f0];  // +0x1f0 .. +0x22b
    int mState;                  // +0x22c
    char pad230[0x3a0 - 0x230];  // +0x230 .. +0x39f
    unsigned char mbCityHallRegistered; // +0x3a0

    void M_b6f4e0(void* a);

    void F_cd35c0(int a, int b);
    void F_cd3610();
    void F_cd3650();
    void F_cd3670(void* a);
    void F_cd3760(int a);
    // PostTerrainAction is a free cdecl function (see below).

    // Tribe-mission / strategy members
    unsigned char WriteTribe(void* stream);            // 0x00cd3480
    unsigned char ReadTribe(void* stream);             // 0x00cd3530
    ~TM();                                             // 0x00cd3ab0
    TM();                                              // 0x00cd3b60
    void SetMission(void* a);                          // 0x00cd3bf0
    void StartTribe();                                 // 0x00cd4280
    void RegisterCityHallAndStartCinematic(int* pos);  // 0x00cd43e0
};
// ---- items of slice s00cd3480 end

struct GoalVec { char* FindOrAdd(unsigned int* key); };                   // 0x00ba4e60
struct PlanetCls { int* FUN_00c735e0(int* key); };                        // 0x00c735e0
struct Planet_s00cf_4660 : PlanetCls { bool Known(unsigned int* key); };  // 0x00c744e0
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };             // 0x00ce6950
struct MgrCard { void Add(void** out, int p); };                          // 0x00e30d20
int __cdecl FUN_00ba4f30(int* obj);                                       // 0x00ba4f30
namespace ba5650 { struct TelemetryObject; void* __cdecl FUN_00ba58e0(TelemetryObject* obj, int modeType); }   // 0x00ba58e0
// The objects NotifyNewTarget looks at, reduced to the calls it makes on them.
namespace NewTarget {
struct Interface {
    virtual void AddRef();
    virtual void Release();
    virtual void VirtualFunc08();
    virtual void* Cast(uint32_t nInterfaceId);                    // +0x0c
};
struct Tribe : Interface {
    virtual void VirtualFunc10(); virtual void VirtualFunc14(); virtual void VirtualFunc18(); virtual void VirtualFunc1c();
    virtual void VirtualFunc20(); virtual void VirtualFunc24(); virtual void VirtualFunc28(); virtual void VirtualFunc2c();
    virtual void VirtualFunc30(); virtual void VirtualFunc34(); virtual void VirtualFunc38(); virtual void VirtualFunc3c();
    virtual void VirtualFunc40(); virtual void VirtualFunc44(); virtual void VirtualFunc48();
    virtual uint32_t GetPoliticalID();                            // +0x4c
};
struct TribeBuilding : Interface {
    virtual void VirtualFunc10(); virtual void VirtualFunc14(); virtual void VirtualFunc18(); virtual void VirtualFunc1c();
    virtual void VirtualFunc20(); virtual void VirtualFunc24(); virtual void VirtualFunc28(); virtual void VirtualFunc2c();
    virtual void VirtualFunc30(); virtual void VirtualFunc34(); virtual void VirtualFunc38(); virtual void VirtualFunc3c();
    virtual void VirtualFunc40(); virtual void VirtualFunc44(); virtual void VirtualFunc48(); virtual void VirtualFunc4c();
    virtual void VirtualFunc50(); virtual void VirtualFunc54();
    virtual Tribe* GetTribe();                                    // +0x58
};
struct OwnedObject : Interface {
    virtual void VirtualFunc10(); virtual void VirtualFunc14(); virtual void VirtualFunc18(); virtual void VirtualFunc1c();
    virtual void VirtualFunc20(); virtual void VirtualFunc24(); virtual void VirtualFunc28(); virtual void VirtualFunc2c();
    virtual Interface* GetOwner();                                // +0x30
};
struct TribeTool    { __forceinline Tribe* GetTribe() { return (Tribe*)((SP::cSPSpaceToolData*)this)->GetMilitaryRewardCount(); } };   // 0x00c9d9e0: the tribe is at the same +0x1f8, retail shares the body
struct TribeCitizen { __forceinline Tribe* GetTribe() { return (Tribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); } };
struct StarRecord   { __forceinline uint32_t GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };
struct KnownTribes  { __forceinline bool* FindOrAdd(const uint32_t& tribeID) { return (bool*)((PlanetCls*)this)->FUN_00c735e0((int*)&tribeID); } };
struct ScanRecord {
    char        pad00[0x68];
    KnownTribes mKnownTribes;                                     // +0x68
};
struct ScanRecordMap { __forceinline ScanRecord* FindOrAdd(const uint32_t& starID) { return (ScanRecord*)((GoalVec*)this)->FindOrAdd((unsigned int*)&starID); } };
struct PlayerData {
    char          pad0000[0x11c0];
    ScanRecordMap mScanRecords;                                   // +0x11c0
};
struct GameNouns { __forceinline PlayerData* GetPlayerData() { return (PlayerData*)((SP::cGameNounManager*)this)->GetPlayer(); } };
struct Planet {
    char        pad000[0x13c];
    StarRecord* mpStarRecord;                                     // +0x13c

    __forceinline bool IsTribeKnown(const uint32_t& tribeID) { return ((Planet_s00cf_4660*)this)->Known((unsigned int*)&tribeID); }
    __forceinline KnownTribes& GetKnownTribes()
    {
        const uint32_t starID = mpStarRecord->GetCommContext();
        PlayerData* const pPlayer = ((GameNouns*)SP::NounManager())->GetPlayerData();
        return pPlayer->mScanRecords.FindOrAdd(starID)->mKnownTribes;
    }
};
typedef void (MgrCard::*NotifyFn)(void*);                          // 0x00e30d20 with the one argument it is given
}
namespace SP { void* GetActivePlanet(); }                         // 0x01021260
namespace SP { void* VignetteManager(); }                         // 0x00b3d4f0
static __forceinline void* GetTribeTelemetry(NewTarget::Tribe* pTribe, int nModeType) { return ba5650::FUN_00ba58e0((ba5650::TelemetryObject*)pTribe, nModeType); }

struct cSPTribeMissionManager {
    static bool NotifyNewTarget(NewTarget::Interface* pTarget);   // 0x00cd1960
};

// Marks the tribe as known on this planet; false if there is no tribe or it was known already.
static __forceinline bool NotifyNewTribe(NewTarget::Planet* pPlanet, NewTarget::Tribe* pTribe)
{
    if (!pTribe)
        return false;
    const uint32_t tribeID = pTribe->GetPoliticalID();
    if (pPlanet->IsTribeKnown(tribeID))
        return false;
    NewTarget::KnownTribes& known = pPlanet->GetKnownTribes();
    *known.FindOrAdd(tribeID) = true;
    (((MgrCard*)SP::VignetteManager())->*(NewTarget::NotifyFn)&MgrCard::Add)(GetTribeTelemetry(pTribe, 1));
    return true;
}

// @ 0x00cd1960
bool cSPTribeMissionManager::NotifyNewTarget(NewTarget::Interface* pTarget)
{
    void* const                    pCreature = pTarget ? pTarget->Cast(0xd0036e08) : 0;
    NewTarget::TribeBuilding* const pBuilding = pTarget ? (NewTarget::TribeBuilding*)pTarget->Cast(0x00ee02c7) : 0;
    NewTarget::TribeCitizen* const pCitizen = pTarget ? (NewTarget::TribeCitizen*)pTarget->Cast(0x4f176642) : 0;
    NewTarget::TribeTool* const    pTool = pTarget ? (NewTarget::TribeTool*)pTarget->Cast(0x0116d858) : 0;
    NewTarget::OwnedObject* const  pObject = pTarget ? (NewTarget::OwnedObject*)pTarget->Cast(0x0629baec) : 0;
    NewTarget::Planet* const       pPlanet = (NewTarget::Planet*)SP::GetActivePlanet();

    if (pCreature && ((bool(__thiscall*)(void*, void*))FUN_00ba4f30)(SP::SpeciesRelationshipManager(), pCreature))
        return true;
    if (pBuilding && NotifyNewTribe(pPlanet, pBuilding->GetTribe()))
        return true;
    if (pTool && NotifyNewTribe(pPlanet, pTool->GetTribe()))
        return true;
    if (pCitizen && NotifyNewTribe(pPlanet, pCitizen->GetTribe()))
        return true;

    if (pObject) {
        NewTarget::Interface* const pOwner = pObject->GetOwner();
        NewTarget::Tribe* const     pTribe = pOwner ? (NewTarget::Tribe*)pOwner->Cast(0x4f396a66) : 0;

        if (pTribe && !pPlanet->IsTribeKnown(pTribe->GetPoliticalID())) {
            uint32_t id = pPlanet->mpStarRecord->GetCommContext();
            NewTarget::PlayerData* const pPlayer = ((NewTarget::GameNouns*)SP::NounManager())->GetPlayerData();
            NewTarget::KnownTribes&      known = pPlayer->mScanRecords.FindOrAdd(id)->mKnownTribes;
            id = pTribe->GetPoliticalID();
            *known.FindOrAdd(id) = true;
            (((MgrCard*)SP::VignetteManager())->*(NewTarget::NotifyFn)&MgrCard::Add)(GetTribeTelemetry(pTribe, 1));
            return true;
        }
    }
    return false;
}

// @ 0x00cd3460
const char* __stdcall FUN_00cd3460(int) { return "T"; }

// @ 0x00cd3480
struct StreamIO_cd3480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();                        // +0x18
};
struct StreamOwner_cd3480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual StreamIO_cd3480* GetIO();                            // +0x20
};
struct Mission_cd3480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual unsigned int GetState();                             // +0x60
};
struct Mgr_cd3480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void OnMission(void* mission);                       // +0x30
};
static inline void WriteU32_cd3480(void* s, uint32_t v) { EA::IO::WriteUint32((EA::IO::IStream*)s, &v, 1, 0); }
unsigned char TM::WriteTribe(void* stream)
{
    WriteU32_cd3480(((StreamOwner_cd3480*)stream)->GetIO()->GetStream(), 0xf4336f3c);
    unsigned char b = ((MissionMgrBase*)this)->Write(stream);
    if (Mission_cd3480* m = mpDisplayedTutorialMission) {
        if (m->GetState() == 5)
            ((Mgr_cd3480*)((char*)this - 8))->OnMission(mpDisplayedTutorialMission);
    }
    SP::cVarListSerializer ser((char*)this - 8, (SP::cDataSerializerGeneric*)&gTribeToTribeMissionVarInfo, 0x1a80d26);
    if (b) {
        if (ser.Serialize((*(SP::cIObjectDatabaseOStream*)(stream))))
            return 1;
    }
    return 0;
}

// @ 0x00cd3530
unsigned char TM::ReadTribe(void* stream)
{
    {
        EA::IO::IStream* s = ((StreamOwner_cd3480*)stream)->GetIO()->GetStream();
        int32_t sig;
        EA::IO::ReadInt32(s, &sig, 1, 0);
    }
    unsigned char b = ((MissionMgrBase*)this)->Read(stream);
    SP::cVarListSerializer ser((char*)this - 8, (SP::cDataSerializerGeneric*)&gTribeToTribeMissionVarInfo, 0x1a80d26);
    if (b) {
        if (ser.Serialize(*(SP::cIObjectDatabaseIStream*)stream))
            return 1;
    }
    return 0;
}

// @ 0x00cd35c0
void TM::F_cd35c0(int a, int b)
{
    ((MMgr*)this)->NotifyAll();
    if (mbMissionDataDirty != 0) {
        int p = (int)mpDisplayedSpeciesMission;
        if (p) ((void(__thiscall*)(void*))(*(void***)p)[0x80 / 4])((void*)p);
        int q = (int)mpTribeToTribeMission;
        if (q) ((void(__thiscall*)(void*))(*(void***)q)[0x80 / 4])((void*)q);
        ((MissionMgr*)this)->RefreshAll(a, b);
        mbMissionDataDirty = 0;
    }
}

// @ 0x00cd3610
void TM::F_cd3610()
{
    ((MissionMgr*)this)->RefreshCards();
    void* panel = SP::Timeline();
    if (panel != 0 && mpTribeToTribeMission != 0) {
        if (!((cUIMissionCardPanel*)panel)->HasMissionCard((IMission*)mpTribeToTribeMission))
            ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mpTribeToTribeMission, 0, 1, 0);
    }
}

// @ 0x00cd3650
void TM::F_cd3650()
{
    void* p = mpTribeToTribeMission;
    if (p != 0) {
        mpTribeToTribeMission = 0;
        ((CUnk*)p)->Release();
    }
    ((MissionMgr*)this)->Shutdown();
}

// @ 0x00cd3670
void TM::F_cd3670(void* a)
{
    ((MMgr*)this)->ClearCard(a);
    if (a == mpTribeToTribeMission) {
        if (SP::Timeline() != 0) {
            ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->RemoveMissionCard(mpTribeToTribeMission);
        }
        void* p = mpTribeToTribeMission;
        if (p != 0) {
            mpTribeToTribeMission = 0;
            typedef void (__thiscall* ReleaseFunction)(void*);
            void** table = *(void***)p;
            _ReadWriteBarrier();
            ReleaseFunction release = (ReleaseFunction)table[1];
            release(p);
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
    virtual int s7(int);
};

// @ 0x00cd36f0
extern "C" bool __cdecl FUN_00cd36f0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    bool t1020;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000) + 4));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)(t1001);
    if (t1004 == (int)0) {
        t1006 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001) + 4) == t1004) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1004 = (int)(*(int*)((char*)(t1006)));
    }
    t1008 = (int)(*(int*)((char*)(t1000) + 8));
    t1009 = (int)(*(int*)((char*)(t1001) + (t1008)*4));
    if (t1004 != t1009) {
        t1011 = (int)((int)(a4));
        do {
            t1012 = (int)(*(int*)((char*)(t1004) + 4));
            if (t1012 != (int)0) {
                t1001 = (int)((il2c_vc0*)(t1012))->s7((int)(t1011));
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 8));
            if (t1004 == (int)0) {
                do {
                    t1004 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1004 == (int)0);
            }
        } while (t1004 != t1009);
    }
    t1020 = true;
    return (bool)(t1020);
}

// @ 0x00cd3760
void TM::F_cd3760(int a)
{
    int k = a;
    M_b6f4e0((void*)k);
    if (k != 0) {
        HashTable* t = &mTribeToTribeMissionMap;
        HashIter it;
        t->find(&it, (const uint32_t*)&a);
        if (it.mNode != (HashNode*)t->mppBuckets[t->mnBucketCount]) {
            void* p = *(void**)((char*)it.mNode + 4);
            ((void(__thiscall*)(void*))(*(void***)p)[0x80 / 4])((void*)p);
        }
    }
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }

struct il2c_vc0_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00cd37b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int);
};
struct il2c_vc7_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00cd37b0 {
    virtual void s0();
};
struct il2c_vc9_s00cd37b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00cd37b0 {
    virtual void s0();
};
struct il2c_vc11_s00cd37b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00cd37b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00cd37b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct C_00961d60_s00cd37b0 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00b6f940_s00cd37b0 { void FUN_00b6f940(unsigned int, unsigned int, unsigned int); };
// @ 0x00cd37b0
extern "C" void ReadSTLMapT(void* stream, HashTable* map) throw(...)
{
    int v_l36[9];
    int t1091;
    int t1003 = (int)map;
    ((C_00961d60_s00cd37b0*)t1003)->FUN_00961d60((unsigned int)(((int)(*(int*)((char*)t1003 + 4)))), (unsigned int)(((int)(*(int*)((char*)t1003 + 8)))));
    *(int*)((char*)t1003 + 12) = 0;
    (v_l36[0]) = 0;
    int t1021 = (int)((il2c_vc1_s00cd37b0*)((int)((il2c_vc0_s00cd37b0*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1021, (int *)(((int)((int)&v_l36))), 1, 0);
    (v_l36[1]) = 0;
    if ((unsigned int)((v_l36[0])) > 0) {
        int t1011 = 0;
        for (;;) {
            int x4;
            il2c_vc2_s00cd37b0* rq1 = (il2c_vc2_s00cd37b0*)stream;
            *(int*)&(x4) = t1011;
            int t1038 = (int)((il2c_vc3_s00cd37b0*)((int)rq1->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1038, (int *)(((int)((int)&v_l36[2]))), 1, (int)t1011);
            ((il2c_vc4_s00cd37b0*)stream)->s7();
            if ((int)x4 != t1011) {
                il2c_vc5_s00cd37b0* rq2 = (il2c_vc5_s00cd37b0*)x4;
                *(int*)&(x4) = t1011;
                rq2->s1();
            }
            ((il2c_vc6_s00cd37b0*)stream)->s10(875970840, (int)(((int)((int)&x4))), t1011);
            ((il2c_vc7_s00cd37b0*)stream)->s7();
            (v_l36[4]) = (int)(((int)((v_l36[2]))));
            (v_l36[5]) = (int)x4;
            if ((int)x4 != t1011) {
                ((il2c_vc8_s00cd37b0*)x4)->s0();
            }
            *(unsigned char*)&v_l36[3] = 0;
            ((C_00b6f940_s00cd37b0*)t1003)->FUN_00b6f940((unsigned int)(((int)((int)&v_l36[6]))), (unsigned int)(((int)((int)&v_l36[4]))), (unsigned int)(((int)((v_l36[3])))));
            int t1084 = (v_l36[5]);
            if (t1084 != t1011) {
                ((il2c_vc9_s00cd37b0*)t1084)->s1();
            }
            do {
                if ((*(unsigned char*)&v_l36[8]) == 0) {
                    int t1090 = *(volatile int*)&v_l36[6];
                    t1091 = (int)x4;
                    int t1092 = *(int*)((char*)t1090 + 4);
                    if (t1091 == t1092) {
                        break;
                    }
                    if (t1091 != 0) {
                        ((il2c_vc10_s00cd37b0*)t1091)->s0();
                    }
                    *(int*)((char*)t1090 + 4) = t1091;
                    if (t1092 != 0) {
                        ((il2c_vc11_s00cd37b0*)t1092)->s1();
                    }
                }
                t1091 = (int)x4;
            } while (0);
            t1011 = 0;
            if (t1091 != t1011) {
                ((il2c_vc12_s00cd37b0*)t1091)->s1();
            }
            int t1111 = ((int)((v_l36[1]))) + 1;
            (v_l36[1]) = t1111;
            if ((unsigned int)t1111 >= (unsigned int)((v_l36[0]))) {
                break;
            }
            t1003 = (int)map;
        }
    }
    ((il2c_vc13_s00cd37b0*)stream)->s7();
}

// @ 0x00cd3920 ??$WriteContents@U?$Map@IU?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@IU?$Record@$03@ContainerWriter@@@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@IU?$Record@$03@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, Object<Record<4> > >, HashTable<Map<unsigned, Object<Record<4> > >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, Object<Record<4> > >::Element>*);
}  // namespace ContainerWriter

// @ 0x00cd3ab0
TM::~TM()
{
    mpVtableSimulator = g_vt147734c;
    mpVtableSerializable = g_vt1477328;
    mpVtableHandler = g_vt1477318;
    HashTable* t = &mTribeToTribeMissionMap;
    g_169b27c = 0;
    t->F_00961d60(t->mppBuckets, t->mnBucketCount);
    t->mnElementCount = 0;
    if (t->mnBucketCount > 1)
        operator delete[](t->mppBuckets);
    void* p = mpTribeToTribeMission;
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[0x4 / 4])(p);
    ((MissionMgr*)this)->Dtor();
}

// @ 0x0135d720
void FUN_0135d720()
{
    gTribeToTribeMissionVarInfo = T("mpTribeToTribeMission", 0xb43c938eu, 0x74, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&FUN_00cd36c0, FUN_00bca960, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&Simulator::Valid_00b6f550, (void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gTribeToTribeMissionMapVarInfo = T("mTribeToTribeMissionMap", 0x743c9504u, 0x78, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&ReadSTLMapT, FUN_00b6fc90, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())FUN_00cd36f0, (void (__cdecl*)())&ContainerWriter::WriteContents<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > >, ContainerWriter::HashTable<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > >::Element> >);
}
