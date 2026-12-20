// Slice s00ba5650 -- Simulator::cPlanetRecord telemetry/report family and the
// cStarManager planet-add helpers that follow it (0x00ba5650..0x00ba6748).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (no /EHsc: no unwind frames)
//
// The telemetry record is the "SP::cTelemetryRecord" bucket written through
// FUN_0067de90() -> provider*: the record pointer lives at
// +0x0c of the provider container, and its fields are
//    +00 clock/1000  +04 key1  +08 key0  +0c key2  +10 modeType
//    +14 commContext +18 eventKind +1c colorID +20 value +24 planetID
//    +28 flags +2c floatParam
// The helper routines FUN_00ba5410..FUN_00ba55d0 are the EASTL cursor-map lookups
// shared with slice s00ba47b0 (external relocations, declared by address).
#include "types.h"

typedef unsigned int uint;

#pragma warning(disable: 4100)

// ---- runtime / allocator ---------------------------------------------------------------
void* __cdecl operator_new(unsigned size, const char* name, int a, int b,
                           int c, int d);                             // 0x00f473a0 (EAAllocate)
void* __cdecl FUN_00f48a80();                                         // 0x00f48a80
int   __cdecl FUN_00e3ea00(int, int);                                 // 0x00e3ea00

// ---- framework -------------------------------------------------------------------------
int   __cdecl SP_GetCurrentGameMode();                                // 0x00b5b800
struct cGameTimeManager_s00ba_5650 { uint64_t FUN_00b316c0(); };      // 0x00b316c0 (thiscall)
cGameTimeManager_s00ba_5650* SP_GameTimeManager();                     // 0x00b3d380 (no arguments)
extern "C" uint64_t __cdecl _aulldiv(uint64_t, uint64_t);             // 0x011e0970
struct cStarRecordRef_s00ba_5650 { void* FUN_00ce6950(); };          // 0x00ce6950 GetCommContext (thiscall)
cStarRecordRef_s00ba_5650* FUN_010212a0();                            // 0x010212a0
void* SP_RelationshipManager();                                       // 0x00b3d2c0 (no arguments)
struct cPlanetQuery_s00ba_5650 { int FUN_00ba3f90(int* coords, int a, int b); };  // 0x00ba3f90 (thiscall)
cPlanetQuery_s00ba_5650* FUN_00b3d4c0();                              // 0x00b3d4c0 (no arguments)
int   __cdecl FUN_00fc2080(float, float);                             // 0x00fc2080
extern "C" int __cdecl FUN_00b8d8e0(void);                          // 0x00b8d8e0 (thiscall: this=ecx)
extern "C" void __cdecl FUN_00b8dde0(void);                            // 0x00b8dde0 (thiscall: this=ecx)
void* __cdecl SP_IDGenerator();                                       // 0x0067de60
void  __cdecl FUN_00b8da80(int obj, int id);                          // 0x00b8da80
int   __cdecl FUN_00b8e180(int obj);                                  // 0x00b8e180
void  __cdecl SetCachingType(int a, int b);                           // 0x006ac040
void  __cdecl FUN_006ad010(int obj);                                  // 0x006ad010
struct PlanetObj {
    char pad00[0xac];
    char mFlagAC;        // +0xac
    char padAD[0x1d4 - 0xad];
    int  mField1D4;      // +0x1d4
    uint AllocID(char b);                             // 0x00ba6630
    char SomeIsTrue();                                // 0x00bb9c60
};
int __stdcall FUN_00ba6460(PlanetObj* obj);                           // 0x00ba6460
void  __cdecl SP_PostGameModeTransition(int, int, int);               // 0x00b5b900
void  __cdecl SP_PreGameModeTransition(int, int, int);                // 0x00b5b930
struct cGonzagoSubsystem {
    void PostGameModeTransition(int a, int b);                        // 0x00b5b900
    void PreGameModeTransition(int a, int b);                         // 0x00b5b930
    void PostGameModeTransition2(int a, int b);                       // 0x00ba63d0
    void PreGameModeTransition2(int a, int b);                        // 0x00ba6400
};

struct TelemetryCoordinates {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual int* GetCoordinates(); // +0x98, no stack arguments
};
struct TelemetrySource {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual int GetPlanetID(); // +0x4c
    char pad04[0x30];
    TelemetryCoordinates coordinates; // +0x34
};
struct NounManagerView { int GetEmpireID(); }; // 0x00b1f9d0
NounManagerView* GetNounManager(); // 0x00b3d300, no arguments
struct TelemetryKey { int x, y, z; };
struct TelemetryKeyChange {
    TelemetryKey from;
    TelemetryKey to;
};

// RelationshipManager::GetRelationLevel(planetID, empireOrMinus1, mode): thiscall,
// this in ecx, three stack args (mode last) -> ret 0xc.
struct RelationshipManager {
    int GetRelationLevel(int planetID, int empireID, int mode);                 // 0x00d00a70
};
void  __cdecl cVarListSerializer_Construct(void* self, int a, const void* p, uint tag); // 0x00692f90
char  __cdecl cVarListSerializer_Serialize(void* self, void* stream); // 0x00693e10
extern int g_fieldName;                                               // 0x0156cb18 (placeholder)
extern int g_168964c;                                                 // 0x0168964c
uint  __cdecl SC_RandomUint32Uniform(void* rng, uint n);              // 0x00a68fb0
extern char g_sMathRandom;                                            // 0x01601760
struct RandomLC { uint __thiscall RandomUint32Uniform(uint n); };     // 0x00a68fb0
#define RNG(n) (((RandomLC*)&g_sMathRandom)->RandomUint32Uniform(n))

extern "C" void* __cdecl FUN_00ba5220();                              // 0x00ba5220
extern "C" void* __cdecl FUN_00ba5410(void* self, uint key, int m);   // 0x00ba5410
extern "C" void* __cdecl FUN_00ba5470(void* self, uint* key, int a, int b, int c); // 0x00ba5470
extern "C" void* __cdecl FUN_00ba54f0(void* self, uint* key, int a, int b, int c); // 0x00ba54f0
extern "C" void* __cdecl FUN_00ba5570(void);                          // 0x00ba5570 (thiscall: this=ecx, key on stack)
extern "C" void* __cdecl FUN_00ba55d0(void* self, uint key, int a, int b, int c,
                                      int d, int e, int f);           // 0x00ba55d0
void* __cdecl FUN_00ba57f0(int* coords, int modeType);                // 0x00ba57f0

// The record store is the CursorProvider hash table (shared with slice s00ba47b0,
// which defines these methods).  They are thiscall: this in ecx, key and match on the stack.
struct CursorProvider {
    char pad00[0xc];
    char* FindByField10(uint key, int match);                          // 0x00ba5410
    char* FindFirst10(uint* key, int a, int b, int c);                 // 0x00ba5470
    char* FindFirst24(uint* key, int a, int b, int c);                 // 0x00ba54f0
    char* FindByField24(uint key, int match);                          // 0x00ba5570
    void  UpdateEntry(uint key, TelemetryKeyChange change); // 0x00ba55d0
};

// ---- the telemetry record --------------------------------------------------------------
struct TelemetryRecord {
    int   mClock;      // +00
    int   mKey1;       // +04
    int   mKey0;       // +08
    int   mKey2;       // +0c
    int   mModeType;   // +10
    void* mComm;       // +14
    int   mKind;       // +18
    int   mColorID;    // +1c
    int   mValue;      // +20
    int   mPlanetID;   // +24
    int   mFlags;      // +28
    float mParam;      // +2c
};

struct cEmpire {
    char pad00[0x10];
    int  mField10;      // +10
    char pad14[0x84 - 0x14];
    int  mField84;      // +84
    void* FUN_00c30c80();                                   // 0x00c30c80 (thiscall)
    cStarRecordRef_s00ba_5650* FUN_00c31730();              // 0x00c31730 GetHomePlanet (thiscall)
};
// the telemetry store: FUN_0067de90() takes no arguments and returns it
struct TelemetryMode { int v; TelemetryMode(int m) : v(m) {} };   // passed by value
struct TelemetryEntry {
    void FUN_007eb820(int n);                               // 0x007eb820 (thiscall)
};
struct TelemetryStore {
    TelemetryEntry* FUN_00ba5410(void* prov, TelemetryMode mode);      // 0x00ba5410 FindByField10
    TelemetryEntry* FUN_00ba5470(void* prov, TelemetryKey key);        // 0x00ba5470 FindFirst10
    TelemetryEntry* FUN_00ba54f0(void* prov, TelemetryKey key);        // 0x00ba54f0 FindFirst24
    TelemetryEntry* FUN_00ba5570(void* prov, int planetID);            // 0x00ba5570 FindByField24
    TelemetryEntry* FUN_007ec160(void* prov, int a);                   // 0x007ec160 add an entry
};
struct TelemetryObject {                                   // the noun the record describes
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
    virtual void slot10(); virtual void slot11(); virtual void slot12();
    virtual int  GetPlanetID();                                        // +0x4c
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1a(); virtual void slot1b();
    virtual void slot1c(); virtual void slot1d(); virtual void slot1e(); virtual void slot1f();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void** GetList();                                          // +0x90
    char  FUN_00c8eb50(TelemetryKey* out);                             // 0x00c8eb50 (thiscall)
    void* FUN_00bef950();                                              // 0x00bef950 (thiscall)
};
struct TelemetryParamSource {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e();
    virtual float GetParam();                                          // +0x7c
};
TelemetryStore* FUN_0067de90();                            // 0x0067de90 (returns [0x15fd948], no arguments)


// Provider container: +0x0c holds a base pointer whose [3] is the record array.
static inline TelemetryRecord* RecOf(void* rec)
{
    return (TelemetryRecord*)(*(void**)((char*)rec + 0x0c));
}

// ---------------------------------------------------------------- 0x00ba5650
// @ 0x00ba5650
void* __cdecl FUN_00ba5650(int* coords, int modeType)
{
    void* prov = FUN_00ba5220();
    TelemetryEntry* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else if (modeType == 8)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5470(prov, *(TelemetryKey*)coords);
    if (rec == 0) {
        rec = FUN_0067de90()->FUN_007ec160(prov, 0);
        rec->FUN_007eb820(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        RecOf(rec)->mKey1 = coords[1];
        RecOf(rec)->mKey0 = coords[0];
        RecOf(rec)->mKey2 = coords[2];
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 1;
        RecOf(rec)->mColorID = (int)0xff576f79;
        if (SP_GetCurrentGameMode() != 0x1654c10)
        {
            int value = FUN_00b3d4c0()->FUN_00ba3f90(coords, 0, 0);
            RecOf(rec)->mValue = value;
        }
        else
            RecOf(rec)->mValue = -1;
        RecOf(rec)->mPlanetID = -1;
        int flags = 1;
        switch (SP_GetCurrentGameMode()) {
        case 0x1654c04:
        case 0x1654c05:
            flags = 0;
            break;
        }
        RecOf(rec)->mFlags = flags;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba57a0
// @ 0x00ba57a0
void* __cdecl FUN_00ba57a0(TelemetrySource* obj, int mode)
{
    if (!obj) return 0;
    void* record = FUN_00ba57f0(obj->coordinates.GetCoordinates(), mode);
    if (record) {
        int planetID = obj->GetPlanetID();
        RecOf(record)->mPlanetID = planetID;
    }
    return record;
}

// ---------------------------------------------------------------- 0x00ba57f0
// @ 0x00ba57f0
void* __cdecl FUN_00ba57f0(int* coords, int modeType)
{
    void* prov = FUN_00ba5220();
    TelemetryEntry* rec = FUN_0067de90()->FUN_00ba54f0(prov, *(TelemetryKey*)coords);
    if (rec == 0) {
        rec = FUN_0067de90()->FUN_007ec160(prov, 0);
        rec->FUN_007eb820(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        RecOf(rec)->mKey1 = coords[1];
        RecOf(rec)->mKey0 = coords[0];
        RecOf(rec)->mKey2 = coords[2];
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 0;
        RecOf(rec)->mColorID = (int)0xff576f79;
        RecOf(rec)->mValue = -1;
        RecOf(rec)->mPlanetID = -1;
        RecOf(rec)->mFlags = 0;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba58e0
// @ 0x00ba58e0
void* __cdecl FUN_00ba58e0(TelemetryObject* obj, int modeType)
{
    if (obj == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int v = obj->GetPlanetID();
    TelemetryEntry* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, v);
    if (rec == 0) {
        rec = FUN_0067de90()->FUN_007ec160(prov, 0);
        rec->FUN_007eb820(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        TelemetryKey key = { 0, 0, 0 };
        if (obj->FUN_00c8eb50(&key)) {
            RecOf(rec)->mKey1 = key.y;
            RecOf(rec)->mKey0 = key.x;
            RecOf(rec)->mKey2 = key.z;
        }
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 2;
        RecOf(rec)->mColorID = ((int*)obj)[0x8d];
        int value = ((RelationshipManager*)SP_RelationshipManager())->GetRelationLevel(
            v, GetNounManager()->GetEmpireID(), 1);
        RecOf(rec)->mValue = value;
        void** lst = obj->GetList();
        void** end = (void**)lst[1];
        if (lst[0] != end) {
            float param = ((TelemetryParamSource*)end[-1])->GetParam();
            RecOf(rec)->mParam = param;
        }
        int planetID = obj->GetPlanetID();
        RecOf(rec)->mPlanetID = planetID;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba5a60
// @ 0x00ba5a60
void* __cdecl FUN_00ba5a60(TelemetryObject* obj, int modeType)
{
    if (obj == 0)
        return 0;
    if (SP_RelationshipManager() == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int v = obj->GetPlanetID();
    TelemetryEntry* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, v);
    if (rec == 0) {
        rec = FUN_0067de90()->FUN_007ec160(prov, 0);
        rec->FUN_007eb820(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        void* s = obj->FUN_00bef950();
        TelemetryKey zero;
        const TelemetryKey* k;
        if (s) {
            k = (TelemetryKey*)((char*)s + 0x504);
        } else {
            zero.x = 0;
            zero.y = 0;
            zero.z = 0;
            k = &zero;
        }
        TelemetryKey key = *k;
        RecOf(rec)->mKey1 = key.y;
        RecOf(rec)->mKey0 = key.x;
        RecOf(rec)->mKey2 = key.z;
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 4;
        RecOf(rec)->mColorID = ((int*)obj)[0x10];
        RecOf(rec)->mParam = -1.0f;
        int value = ((RelationshipManager*)SP_RelationshipManager())->GetRelationLevel(
            v, GetNounManager()->GetEmpireID(), 1);
        RecOf(rec)->mValue = value;
        RecOf(rec)->mPlanetID = v;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba5bc0
// @ 0x00ba5bc0
void* __cdecl FUN_00ba5bc0(cEmpire* obj, int modeType)
{
    if (obj == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int field84 = obj->mField84;
    TelemetryEntry* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, field84);
    if (rec == 0) {
        rec = FUN_0067de90()->FUN_007ec160(prov, 0);
        rec->FUN_007eb820(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        void* s = obj->FUN_00c30c80();
        TelemetryKey zero;
        const TelemetryKey* k;
        if (s) {
            k = (TelemetryKey*)((char*)s + 0x504);
        } else {
            zero.x = 0;
            zero.y = 0;
            zero.z = 0;
            k = &zero;
        }
        TelemetryKey key = *k;
        RecOf(rec)->mKey1 = key.y;
        RecOf(rec)->mKey0 = key.x;
        RecOf(rec)->mKey2 = key.z;
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* home = obj->FUN_00c31730();
        if (home) {
            void* comm = home->FUN_00ce6950();
            RecOf(rec)->mComm = comm;
        }
        RecOf(rec)->mKind = 5;
        RecOf(rec)->mColorID = obj->mField10;
        RecOf(rec)->mParam = -1.0f;
        int val = 4;
        if (modeType != 7)
            val = ((RelationshipManager*)SP_RelationshipManager())->GetRelationLevel(
                field84, GetNounManager()->GetEmpireID(), 1);
        RecOf(rec)->mValue = val;
        RecOf(rec)->mPlanetID = obj->mField84;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba5d30
// @ 0x00ba5d30
void __cdecl FUN_00ba5d30(TelemetrySource* obj)
{
    if (!obj) return;
    uint providerKey = (uint)FUN_00ba5220();
    int planetID = obj->GetPlanetID();
    void* record = ((CursorProvider*)FUN_0067de90())->FindByField24(providerKey, planetID);
    if (record) {
        int value = ((RelationshipManager*)SP_RelationshipManager())->GetRelationLevel(
            planetID, GetNounManager()->GetEmpireID(), 1);
        RecOf(record)->mValue = value;
    }
}

// ---------------------------------------------------------------- 0x00ba5d90
// @ 0x00ba5d90
void __cdecl FUN_00ba5d90(int* from, int* to)
{
    CursorProvider* provider = (CursorProvider*)FUN_0067de90();
    for (int mode = 7; mode <= 0xb; ++mode) {
        TelemetryKeyChange change = { *(const TelemetryKey*)from, *(const TelemetryKey*)to };
        provider->UpdateEntry(mode, change);
    }
}

// ---------------------------------------------------------------- 0x00ba5df0
// @ 0x00ba5df0
void __cdecl FUN_00ba5df0(int* a, int* b)
{
    FUN_00ba5d90(a, b);
    FUN_00e3ea00((int)a, (int)b);
}

// ---------------------------------------------------------------- 0x00ba5e10
struct TelemetryCreatureSub {                                 // embedded at creature+0x5a8
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15();
    virtual float GetParam();                                          // +0x58
};
struct TelemetryCreature {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int  GetPlanetID();                                        // +0x4c
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e();
    virtual float GetParam();                                          // +0x7c
    int*  FUN_00c0bc00();                                              // 0x00c0bc00 coordinates (thiscall)
    char  FUN_00c0c0e0();                                              // 0x00c0c0e0 (thiscall)
    char  FUN_00c0c100();                                              // 0x00c0c100 (thiscall)
    char  pad04[0x5a8 - 4];
    TelemetryCreatureSub mSub;                                         // +0x5a8
};
// @ 0x00ba5e10
void* __cdecl FUN_00ba5e10(TelemetryCreature* obj, int a)
{
    if (obj == 0)
        return 0;
    void* rec = FUN_00ba5650(obj->FUN_00c0bc00(), a);
    if (rec != 0) {
        int planetID = obj->GetPlanetID();
        RecOf(rec)->mPlanetID = planetID;
        int kind = 1;
        if (obj->FUN_00c0c0e0()) {
            kind = 2;
            float p = obj->mSub.GetParam();
            RecOf(rec)->mParam = p;
        } else if (obj->FUN_00c0c100()) {
            kind = 3;
            float p = obj->mSub.GetParam();
            RecOf(rec)->mParam = p;
        } else {
            float p = obj->GetParam();
            RecOf(rec)->mParam = p;
        }
        RecOf(rec)->mColorID = kind;
    }
    return rec;
}

// ---------------------------------------------------------------- 0x00ba5ee0
// @ 0x00ba5ee0
int __cdecl FUN_00ba5ee0(int param)
{
    switch (param) {
    case 0:
        switch (RNG(2)) {
        case 0: return 0;
        case 1: return 5;
        }
        return 0;
    case 1:
        switch (RNG(2)) {
        case 0: return 6;
        case 1: return 1;
        }
        return 0;
    case 2:
        switch (RNG(4)) {
        case 0: return 2;
        case 1: return 3;
        case 2: return 4;
        case 3: return 7;
        }
        return 0;
    }
    return 0;
}

// ---------------------------------------------------------------- 0x00ba5f80
// FUN_00b8d8e0 is a thiscall returning this+0x1a4; the original still passes a
// (dead) output pointer through a member call.
struct VecSource {
    int GetVec();                                                      // 0x00b8d8e0
};

// @ 0x00ba5f80
void __cdecl FUN_00ba5f80(int obj)
{
    void* g = FUN_00f48a80();
    float tmp[5];
    void** slot = *(void***)g + 2;   // vtable slot 2, fetched before the argument call
    ((void (__thiscall*)(void*, int, float*))*slot)(g, ((VecSource*)obj)->GetVec(), tmp);
    *(float*)(obj + 0xb0) = tmp[3];
    *(float*)(obj + 0xb4) = tmp[2];
}

// ---------------------------------------------------------------- 0x00ba5fd0
// @ 0x00ba5fd0
void __cdecl FUN_00ba5fd0(int obj)
{
    float save0 = *(float*)(obj + 0xb0);
    float dup = *(float*)(obj + 0xb4);
    bool gt = 0.66f < dup;
    bool lt = dup < 0.34f;
    for (int i = 100; --i >= 0; ) {
        int key[3];
        key[0] = 0; key[1] = 0; key[2] = 0;
        void* gen = SP_IDGenerator();
        ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
            gen, key, 0xb1b104, 0x84, 0, 0xb0, 0);
        ((void (__thiscall*)(void*, void*, int))FUN_00b8dde0)((void*)obj, key, 0);
        void* g = FUN_00f48a80();
        float tmp[4];
        void** slot = *(void***)g + 2;
        int v = ((int (__thiscall*)(void*, void*))FUN_00b8d8e0)((void*)obj, tmp);
        ((void (__thiscall*)(void*, int))*slot)(g, v);
        *(float*)(obj + 0xb0) = tmp[3];
        float f = tmp[2];
        *(float*)(obj + 0xb4) = f;
        if ((0.66f < f) == gt && (f < 0.34f) == lt)
            return;
    }
    *(float*)(obj + 0xb0) = save0;
    *(float*)(obj + 0xb4) = dup;
}

// ---------------------------------------------------------------- 0x00ba6120
// @ 0x00ba6120
void __cdecl FUN_00ba6120(int obj)
{
    int off = *(int*)(obj + 0x28) + 0xae;
    int local[3];
    local[0] = 0; local[1] = 0; local[2] = 0;
    void* gen = SP_IDGenerator();
    ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
        gen, local, 0xb1b104, 0x84, 0, off, 0);
    ((void (__thiscall*)(void*, void*, int))FUN_00b8dde0)((void*)obj, local, 0);
    void* g = FUN_00f48a80();
    float tmp[5];
    void** slot = *(void***)g + 2;
    ((void (__thiscall*)(void*, int, float*))*slot)(g, ((VecSource*)obj)->GetVec(), tmp);
    *(float*)(obj + 0xb0) = tmp[3];
    *(float*)(obj + 0xb4) = tmp[2];
}

// ---------------------------------------------------------------- 0x00ba61b0
struct Key_ba61b0 {
    int instance; int type; int group;
    Key_ba61b0(int i, int t, int g) : instance(i), type(t), group(g) {}
};
struct IRef_ba61b0 { virtual int AddRef(); };
// @ 0x00ba61b0
void __cdecl FUN_00ba61b0(int planetID, int* dst)
{
    int o = (int)operator_new(0x1b0, "Simulator/cPlanetRecord", 0, 0, 0, 0);
    *dst = o ? ((int (__thiscall*)(int))FUN_00b8e180)(o) : 0;
    ((void (__thiscall*)(int, int))FUN_00b8da80)(*dst, planetID);
    *(Key_ba61b0*)(*dst + 8) = Key_ba61b0(planetID, 0x05220cb8, 1);
    ((IRef_ba61b0*)*dst)->AddRef();
    SetCachingType(1, *dst);
    FUN_006ad010(*dst);
}

// ---------------------------------------------------------------- 0x00ba6230
// @ 0x00ba6230
int __stdcall FUN_00ba6230(int obj)
{
    return *(int*)(obj + 0x70);
}

// ---------------------------------------------------------------- 0x00ba6310
// @ 0x00ba6310
void __stdcall FUN_00ba6310(int a, int planetID, uint flags)
{
    int key[3];
    key[0] = 0; key[1] = 0; key[2] = 0;
    int out[5];
    void* gen = SP_IDGenerator();
    ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
        gen, key, 0xb1b104, 0x84, 0, flags, 0);
    ((void (__thiscall*)(void*, int*, int))FUN_00b8dde0)((void*)a, key, 0);
    void* g = FUN_00f48a80();
    void** vt = (void**)*(void**)g;
    unsigned char f = (unsigned char)flags;
    ((void (__thiscall*)(void*, void*, int, int))vt[4])(
        g, ((void* (__thiscall*)(void*))FUN_00b8d8e0)((void*)a), planetID,
        (int)(f | 0x418400u) << 8);
    void* g2 = FUN_00f48a80();
    void** vt2 = (void**)*(void**)g2 + 2;
    ((void (__thiscall*)(void*, void*, int*))vt2[0])(
        g2, ((void* (__thiscall*)(void*))FUN_00b8d8e0)((void*)a), out);
    *(float*)(a + 0xb0) = ((float*)out)[3];
    *(float*)(a + 0xb4) = ((float*)out)[2];
}


// @ 0x00ba63d0
void cGonzagoSubsystem::PostGameModeTransition2(int a, int b)
{
    if (a != -1 && b == -1)
        *(char*)((char*)this + 0x21c) = 0;
    PostGameModeTransition(a, b);
}

// ---------------------------------------------------------------- 0x00ba6400
// @ 0x00ba6400
void cGonzagoSubsystem::PreGameModeTransition2(int a, int b)
{
    if (a != -1 && b == -1)
        *(char*)((char*)this + 0x21c) = 0;
    PreGameModeTransition(a, b);
}

// ---------------------------------------------------------------- 0x00ba6440
// @ 0x00ba6440
uint __stdcall FUN_00ba6440(uint id)
{
    if (id == 0xffffffffu)
        return id | 0;
    return id & 0xffffff;
}

// ---------------------------------------------------------------- 0x00ba6460
// @ 0x00ba6460
int __stdcall FUN_00ba6460(PlanetObj* obj)
{
    char c = obj->mFlagAC;
    if (c == 0 && !obj->SomeIsTrue())
        return 0;
    return 1;
}

// ---------------------------------------------------------------- 0x00ba64a0
// @ 0x00ba64a0
void __stdcall FUN_00ba64a0(int obj, int star, int parent)
{
    switch (*(int*)(obj + 0x28)) {
    case 0:
    case 1:
        *(float*)(obj + 0xb0) = 0.0f;
        *(float*)(obj + 0xb4) = 0.0f;
        *(float*)(obj + 0xb8) = 0.0f;
        return;
    case 3:
    case 4:
    case 5:
        if (*(int*)((int (__thiscall*)(void*))FUN_00b8d8e0)((void*)obj) == 0)
            FUN_00ba6120(obj);
        return;
    case 6:
        if (*(int*)((int (__thiscall*)(void*))FUN_00b8d8e0)((void*)obj) == 0) {
            int local[3] = { 0, 0, 0 };
            void* gen = SP_IDGenerator();
            ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
                gen, local, 0xb1b104, 0x84, 0, 0xa2, 0);
            ((void (__thiscall*)(void*, void*, int))FUN_00b8dde0)((void*)obj, local, 0);
        }
        FUN_00ba5f80(obj);
        *(int*)(obj + 0x28) = FUN_00fc2080(*(float*)(obj + 0xb0), *(float*)(obj + 0xb4)) + 2;
        return;
    }
}

// ---------------------------------------------------------------- 0x00ba65e0
// The cVarListSerializer ctor is a thiscall whose `this` is the serialized object,
// so the entry ecx (the member `this`) is the ctor's first stack argument.
struct cVarListSerializerHost {
    char FUN_00ba65e0(int* stream);                                       // 0x00ba65e0
};

// @ 0x00ba65e0
char cVarListSerializerHost::FUN_00ba65e0(int* stream)
{
    char buf[0xa14];
    ((void (__thiscall*)(void*, const void*, const void*, uint))cVarListSerializer_Construct)(
        buf, (const void*)this, &g_fieldName, 0x1a80d26);
    char ok = ((char (__thiscall*)(void*, void*))cVarListSerializer_Serialize)(buf, stream);
    g_168964c = ((int (__thiscall*)(int*))((void**)*stream)[0xf])(stream);
    return ok;
}

// ---------------------------------------------------------------- 0x00ba6630
// @ 0x00ba6630
uint PlanetObj::AllocID(char b)
{
    uint v = (uint)mField1D4++;
    if (b != 0)
        v |= 0x80000000u;
    return v;
}

// ---------------------------------------------------------------- 0x00ba6650
// @ 0x00ba6650
uint __cdecl FUN_00ba6650(uint v)
{
    return v >> 31;
}

// ---------------------------------------------------------------- 0x00ba6660
// @ 0x00ba6660
void __stdcall FUN_00ba6660(int obj)
{
    if (*(int*)(obj + 0x28) != 2) {
        if ((uint)(*(int*)(obj + 0x28) - 3) > 2u)
            return;
        FUN_00ba6120(obj);
        return;
    }
    FUN_00ba5fd0(obj);
}

// ---------------------------------------------------------------- 0x00ba6710
// @ 0x00ba6710
char __cdecl FUN_00ba6710(int v, int** pp)
{
    int* p = *pp;
    ((void (__thiscall*)(void*, int))((void**)*(void**)((char*)p + 0xc))[5])((char*)p + 0xc, v);
    return 1;
}

// ---------------------------------------------------------------- 0x00ba6730
// @ 0x00ba6730
char __cdecl FUN_00ba6730(int v, int** pp)
{
    int* p = *pp;
    ((void (__thiscall*)(void*, int))((void**)*(void**)((char*)p + 0xc))[4])((char*)p + 0xc, v);
    return 1;
}
