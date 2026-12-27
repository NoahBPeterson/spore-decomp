// Hand-written (not generated): the mission manager (MissionMgr, global namespace) with the stand-in types its members use,
// SPGonzago/_at_00b70000.cpp; the members are defined in SPGonzago/SPMissionManagerBase.cpp (SP::cSPMissionManagerBase in the dev build).
#ifndef GAME_SP_MISSIONMGR_H
#define GAME_SP_MISSIONMGR_H
#include "game/types.h"
namespace SP { class cIObjectDatabaseOStream; }

struct IRefLite {
    virtual int  AddRef();                 // 0x00
    virtual int  Release();                // 0x04
    virtual void g2();                     // 0x08
    virtual void* Cast(unsigned id);       // 0x0c
virtual void g4();
virtual void g5();
    virtual void g6();                     // 0x18
    virtual void Notify(unsigned a);       // 0x1c
virtual void f8();
virtual void f9();
virtual void f10();
virtual void f11();
virtual void f12();
virtual void f13();
virtual void f14();
virtual void f15();
virtual void f16();
virtual void f17();
virtual void f18();
virtual void f19();
virtual void f20();
virtual void f21();
virtual void f22();
virtual void f23();
virtual void f24();
virtual void f25();
virtual void f26();
virtual void f27();
virtual void f28();
virtual void f29();
virtual void f30();
virtual void f31();
virtual void f32();
virtual void f33();
virtual void f34();
virtual void f35();
virtual void f36();
virtual void f37();
virtual void f38();
virtual void f39();
virtual void f40();
virtual void f41();
virtual void f42();
virtual void f43();
virtual void f44();
virtual void f45();
    virtual void NotifyB8();               // 0xb8
};
struct NodeUIntARC {              // node of the +0x28 hashtable
    unsigned  key;                // +0x00
    IRefLite* value;              // +0x04  (AutoRefCount payload)
    NodeUIntARC* next;            // +0x08
};
struct NodeTripleARC {            // node of the +0x48 hashtable
    unsigned  k0, k1, k2;         // +0x00..+0x08
    IRefLite* value;              // +0x0c
    NodeTripleARC* next;          // +0x10
};
struct HashUIntARC {              // +0x28 hashtable header (eastl::hash_map<uint32_t, AutoRefCount>)
    void*         mAlloc;         // +0x00
    NodeUIntARC** mpBucket;       // +0x04
    unsigned      mnBucketCount;  // +0x08
    unsigned      mnElementCount; // +0x0c
    void*         mHashPolicy;    // +0x10

    __declspec(noalias) IRefLite** __thiscall Lookup(unsigned* key);   // 0x00b6ff20 operator[]: the value slot for key, inserted if missing
};
struct HashTripleARC {
    void*           mAlloc;         // +0x00
    NodeTripleARC** mpBucket;       // +0x04
    unsigned        mnBucketCount;  // +0x08
    unsigned        mnElementCount; // +0x0c
    void*           mHashPolicy;    // +0x10
};
struct HashIt { void* node; void* bucket; };
struct IStreamHandle;             // EA::IO stream (opaque, passed to the Read/Write helpers)
struct ISerializerStream {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual IStreamHandle* GetStream();               // slot 6 (+0x18)
};
struct HashFind {
    __declspec(noalias) HashIt* find(HashIt* out, const unsigned* key);                                  // 0x00645ed0
};
struct MissionStrategy {              // AutoRefCount payload of the +0x28 map
    virtual int  AddRef();            // +0x00
    virtual void Release();           // +0x04
    virtual void g08();               // +0x08
    virtual void* Cast(unsigned id);  // +0x0c
virtual void g10();
virtual void g14();
virtual void g18();
    virtual void Notify(unsigned a);  // +0x1c
virtual void g20();
virtual void g24();
virtual void g28();
virtual void g2c();
virtual void g30();
virtual void g34();
virtual void g38();
virtual void g3c();
virtual void g40();
virtual void g44();
virtual void g48();
virtual void g4c();
virtual void g50();
virtual void g54();
virtual void g58();
virtual void g5c();
virtual void g60();
virtual void g64();
virtual void g68();
virtual void g6c();
virtual void g70();
virtual void g74();
    virtual void Step();              // +0x78
};
struct TutorialMission {
    virtual int  AddRef();            // +0x00
    virtual void Release();           // +0x04
    virtual void g08();               // +0x08
    virtual void* Cast(unsigned id);  // +0x0c
virtual void g10();
virtual void g14();
virtual void g18();
virtual void g1c();
virtual void g20();
virtual void g24();
virtual void g28();
virtual void g2c();
virtual void g30();
virtual void g34();
virtual void g38();
virtual void g3c();
virtual void g40();
virtual void g44();
virtual void g48();
virtual void g4c();
virtual void g50();
virtual void g54();
virtual void g58();
virtual void g5c();
virtual void g60();
virtual void g64();
virtual void g68();
virtual void g6c();
virtual void g70();
virtual void g74();
    virtual void g78();               // +0x78
    void* GetNextMission();           // 0x00c2f430 SP::cSPCreatureTutorialMission::GetNextMission
};
struct MissionMgr {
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
    virtual unsigned g28(int a);                   // slot 10 (+0x28)
    virtual void g2c();                            // slot 11 (+0x2c)

    char            mPad00[0x14 - 4];               // vptr at 0, so four bytes are consumed
    IRefLite**      mObjectsBegin;                 // +0x14
    IRefLite**      mObjectsEnd;                   // +0x18
    IRefLite**      mObjectsCapacity;              // +0x1c
    char            mPad20[0x28 - 0x20];
    HashUIntARC     mStrategyMap;                  // +0x28
    char            mPad3c[0x48 - 0x28 - sizeof(HashUIntARC)];
    HashTripleARC   mTripleMap;                    // +0x48
    char            mPad5c[0x68 - 0x48 - sizeof(HashTripleARC)];
    IRefLite*       mCard68;                       // +0x68
    IRefLite*       mCard6c;                       // +0x6c
    unsigned char   mFlag70;                       // +0x70

    void __thiscall Write(SP::cIObjectDatabaseOStream* s);         // 0x00b6f570
    void __thiscall RefreshAll(int a, int b);           // 0x00b6f650
    void __thiscall RefreshCards();                     // 0x00b6f760
    void __thiscall NotifyTicker();                     // 0x00b6f4c0 registers this with the SimTicker
    IRefLite* __thiscall GetMissionByID(unsigned key);  // 0x00b6fa60
    void __thiscall Shutdown();                         // 0x00b70070
    void __thiscall OnStrategyGone(unsigned id);        // 0x00b700f0
    void __thiscall Dtor();                             // 0x00b705a0
    IRefLite* __thiscall AddTutorialMission(unsigned key); // 0x00b706a0
    bool __thiscall HintClear(unsigned id);             // 0x00b707a0
};

#endif
