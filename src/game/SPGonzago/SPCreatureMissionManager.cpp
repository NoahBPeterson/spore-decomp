// src/game/SPGonzago/SPCreatureMissionManager.cpp -- migrated from slice(s) s00d377f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureMissionManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include "SP/MissionMgr.h"
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, const unsigned int*, unsigned int, int); } }  // 0x0093aa70
using SP::cVarListSerializer;

// unnamed retail callees and globals (address in the comment)
extern void* g_CreatureMissionManager;     // 0x00169e230

// ---- items of slice s00d377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef void* (__thiscall *FnP0)(void*);
static inline void** VTBL(void* p) { return *(void***)p; }
struct HashTable {                         // eastl hash_map sub-object
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    u32   mField1c;                        // +0x1c
    void  Find(void* outIter, void* key);  // 0x00833840
    void* FUN_d380c0(u32* key);            // 0x00d380c0  find-or-insert, returns &value
    int   Erase(u32* key);                 // 0x00d37fe0
    int   EraseU32(u32* key);              // 0x00b6faa0
    void  FUN_b6fe40(void*, void*, void*);// 0x00b6fe40
};
struct HashTableU32 {                      // eastl hash_map<uint> sub-object (0x1c bytes)
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    int   EraseU32(void* key);             // 0x00b6faa0
};
struct ARCList {                           // eastl vector<AutoRefCount<mission>>
    void* mpBegin;                         // +0x00
    void* mpEnd;                           // +0x04
    void* mpCapacity;                      // +0x08
    void* Erase(void* first, void* last);  // 0x00e25bd0
    void  PushBack(void* value);           // 0x00e1c7f0
};
struct cARC {                              // EA::AutoRefCount<mission>
    void* mpObj;                           // +0x00
    cARC* Assign(void* p);                 // 0x00b5f950
    void  FUN_ac9480(cARC* src);           // 0x00ac9480
    void  FUN_572660(void* p);             // 0x00572660  AutoRefCount ctor
};
class cMissionStreamHolder {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual EA::IO::IStream* GetStream();                     // slot 6, +0x18
};
class cMissionObjectDatabaseStream {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void slot_6();
    virtual void slot_7();
    virtual cMissionStreamHolder* GetStreamHolder();           // slot 8, +0x20
};
extern SP::cDataSerializerGeneric gCreatureMissionSerializer;  // 0x01582d30

extern void* g_CreatureMissionManager;     // 0x00169e230
class cSPMissionManagerBase {
public:
    void  InitBase();                          // 0x00b70820   base ctor
    void  TermBase();                          // 0x00b705a0   base dtor
    bool  WriteBase(void* stream);
    bool  ReadBase(void* stream);              // 0x00b6f5e0
    void  RefreshCards();                      // 0x00b6f760
    void  FUN_b70070();                        // 0x00b70070
    bool  IsTrackedBase(void* p);              // 0x00b6f800
    void  NotifyAll();                         // 0x00b6f7d0
    void  FUN_b6f650(void* a, void* b);        // 0x00b6f650
};
__declspec(noinline) bool cSPMissionManagerBase::WriteBase(void* stream)
{
    ((MissionMgr*)this)->Write((SP::cIObjectDatabaseOStream*)stream);
    return true;
}
class cSPCreatureMissionManager : public cSPMissionManagerBase {
public:
    void*  mpVtbl00;                       // +0x00
    u32    mField04;                       // +0x04
    void*  mpVtbl08;                       // +0x08
    u32    mField0c;                       // +0x0c
    void*  mpVtbl10;                       // +0x10
    ARCList mMissionList;                  // +0x14
    u32    mField20;                       // +0x20
    u32    mField24;                       // +0x24
    HashTableU32 mCreatureMissions;         // +0x28
    u32    mField44;                       // +0x44
    HashTable mSpeciesMissions;            // +0x48
    cARC   mDisplayedSpeciesMission;       // +0x68
    cARC   mDisplayedTutorialMission;      // +0x6c
    u8     mbMissionDataDirty;             // +0x70
    u8     mPad71[3];                      // +0x71
    cARC   mNestMission;                   // +0x74
    u8     mNestFlag78;                    // +0x78
    u8     mPad79[3];                      // +0x79
    cARC   mSpeciesMission;                // +0x7c
public:
    void* AsInterface(unsigned id);                               // 0x00d00510
    cSPCreatureMissionManager* Init();                            // 0x00d37cf0
    bool  Write(void* stream);                                    // 0x00d37d80
    bool  Read(void* stream);                                     // 0x00d37e10
    void  SetupNestMissionCard();                                 // 0x00d37ea0
    void  ReleaseNestMission();                                   // 0x00d37ed0
    bool  IsTracked(void* p);                                     // 0x00d37ef0
    void  SetCardArea(u32 a, u32 b, u32 c);                       // 0x00d37f10
    void* ScalarDeletingDtor(u32 flags);                          // 0x00d37f50
    void  OnTick(void* a, void* b);                               // 0x00d38150
    void  SweepDeadMissions(void* unused);                        // 0x00d38530
};
// ---- items of slice s00d377f0 end

// @ 0x00d00510
void* cSPCreatureMissionManager::AsInterface(unsigned id)
{
    switch (id) {
    case 0x179c807:
        return ((char*)this - 8) != 0 ? (void*)this : 0;
    case 0x54361546:
    case 0x11416b8:
        return (char*)this - 8;
    case 0xee3f516e:
        return ((char*)this - 8) != 0 ? (void*)this : 0;
    default:
        return 0;
    }
}

// @ 0x00d37cd0
const char* __stdcall FUN_00d37cd0(int) { return "C"; }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0147a938[];
extern "C" unsigned char g_0147a948[];
extern "C" unsigned char g_0147a96c[];
extern "C" unsigned char g_0169e230[];
struct C_00b70820_s00d37cf0 { void FUN_00b70820(); };
// @ 0x00d37cf0
cSPCreatureMissionManager* cSPCreatureMissionManager::Init()
{
    int t1002 = (int)this;
    ((C_00b70820_s00d37cf0*)this)->FUN_00b70820();
    *(int*)t1002 = (int)g_0147a96c;
    *(int*)((char*)t1002 + 8) = (int)g_0147a948;
    *(int*)((char*)t1002 + 16) = (int)g_0147a938;
    *(int*)((char*)t1002 + 116) = 0;
    *(unsigned char*)((char*)t1002 + 120) = (unsigned char)(0);
    *(int*)((char*)t1002 + 124) = 0;
    _ReadWriteBarrier();
    *(int*)g_0169e230 = t1002;
    return (cSPCreatureMissionManager*)t1002;
}

// @ 0x00d37d80
bool cSPCreatureMissionManager::Write(void* stream)
{
    cMissionStreamHolder* __restrict holder = static_cast<cMissionObjectDatabaseStream*>(stream)->GetStreamHolder();
    u32 key = 0x1406729e;
    EA::IO::IStream* out = holder->GetStream();
    EA::IO::WriteUint32(out, &key, 1, 0);
    bool ok = WriteBase(stream);
    SP::cVarListSerializer ser((char*)this - 8, &gCreatureMissionSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && ser.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream)))
        return true;
    return false;
}

// @ 0x00d37e10
bool cSPCreatureMissionManager::Read(void* stream)
{
    cMissionStreamHolder* __restrict holder = static_cast<cMissionObjectDatabaseStream*>(stream)->GetStreamHolder();
    u32 key;
    EA::IO::IStream* in = holder->GetStream();
    EA::IO::ReadInt32(in, (int*)&key, 1, 0);
    bool ok = ReadBase(stream);
    SP::cVarListSerializer ser((char*)this - 8, &gCreatureMissionSerializer,
        SP::cVarListSerializer::kSignature);
    if (ok && ser.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream)))
        return true;
    return false;
}

// 0x00d37d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct S_00804910 { int f(); };

// @ 0x00d37d30
extern "C" void __fastcall FUN_00d37d30(char* self, int edx_unused)
{
    ((S_00804910*)((int)(self)))->f();
    return;
}
