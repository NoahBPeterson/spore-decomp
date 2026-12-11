// src/game/SPGonzago/SPMissionColonize.cpp -- migrated from slice(s) s00c4dbf0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionColonize.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
namespace SP { class cPlanet; }
namespace SP { struct cSPMission {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cPlanet* GetTargetPlanet() const;  // 0x00970b30
    unsigned int ReadTargetPlanetType() const;  // 0x00c45b40
}; }
namespace SP { struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
}; }
namespace SP { struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct TwoArrayOwner {  // defined in SPGonzago/_at_00ba0000.cpp
    void Free();  // 0x00ba8220
};

// unnamed retail callees and globals (address in the comment)
extern "C" int   __cdecl FUN_0041e920();
extern "C" int   __cdecl FUN_0041ea00();
#pragma warning(disable : 4100)

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int   __cdecl FUN_0041e920();
extern "C" int   __cdecl FUN_0041ea00();
// ---- items of slice s00c4dbf0 end

struct Prop_c4e390 {
    char pad[0x12];
    short mType;                               // +0x12
    u8*  FUN_0041e920();                       // Property::GetBool
    u32* FUN_0041ea00();                       // Property::GetUInt
};
struct IPropList_c4e390 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); 
    virtual bool GetProperty(u32 id, Prop_c4e390** out);
};
struct Mission_c4e390 {
    char pad[0x180];
    IPropList_c4e390* mpPropList;              // +0x180
    void FUN_00c4e390(u8* pb, u32* pu, u8* pflag);
};
// @ 0x00c4e390
void Mission_c4e390::FUN_00c4e390(u8* pb, u32* pu, u8* pflag)
{
    if (IPropList_c4e390* pl = mpPropList) {
        Prop_c4e390* prop;
        if (pl->GetProperty(0x36758b07u, &prop) && prop->mType == 1)
            *pb = *prop->FUN_0041e920();
    }
    if (IPropList_c4e390* pl = mpPropList) {
        Prop_c4e390* prop;
        if (pl->GetProperty(0x1f707861u, &prop) && prop->mType == 10)
            *pu = *prop->FUN_0041ea00();
    }
    if (IPropList_c4e390* pl = mpPropList) {
        Prop_c4e390* prop;
        if (pl->GetProperty(0xf924ebf9u, &prop) && prop->mType == 1)
            *pflag = *prop->FUN_0041e920();
    }
}

struct SearchFilter_c4e440 {
    u32 mFlags;                                // +0x00
    u32 mField04;                              // +0x04
    u32 mField08;                              // +0x08
    u32 mField0c;                              // +0x0c
    u32 mBits10;                               // +0x10
    u32 mPad14[13];                            // +0x14
};
struct MissionOps_c4e440 {
};
// @ 0x00c4e440
char __fastcall FUN_00c4e440(SP::cSPMission* ecx_this, void* edx)
{
    char ok = ecx_this->SP::cSPMission::Init();
    if (!ok)
        return 0;
    u32 localFlag = 0;
    ((Mission_c4e390*)ecx_this)->FUN_00c4e390((u8*)((char*)ecx_this + 0x1f4), &localFlag, (u8*)((char*)ecx_this + 0x1f5));
    MissionOps_c4e440* ops = (MissionOps_c4e440*)ecx_this;
    u32 type = ((SP::cSPMission*)ops)->ReadTargetPlanetType();
    if (type != 0x2ca33bdbu) {
        void* rec = ((SP::cSPMission_s00c4_6ab0*)ops)->GetPlanetRecordFromTargetType(type);
        if (rec)
            ((SP::cSPMission_s00c4_6ab0*)ops)->FUN_00c47180(rec);
        if (((SP::cSPMission*)ops)->GetTargetPlanet() == 0) {
            SearchFilter_c4e440 filter;
            ((HashTableCtl*)&filter)->Reset();
            filter.mFlags = 0;
            u32 flags = 0;
            switch (localFlag) {
            case 3: flags |= 0x20;
            case 2: flags |= 0x10;
            case 1: flags |= 8;
            case 0: flags |= 4;
            }
            filter.mFlags = flags;
            filter.mField04 = 2;
            filter.mField08 = 2;
            if (*(u8*)((char*)ecx_this + 0x1f4))
                filter.mBits10 &= ~1u;
            else
                filter.mBits10 = 1;
            void* r = (*(void*(__thiscall**)(void*, SearchFilter_c4e440*))(*(char**)ecx_this + 0x1a4))(ecx_this, &filter);
            if (r == 0) {
                ((TwoArrayOwner*)&filter)->Free();
                return 0;
            }
            ((SP::cSPMission_s00c4_6ab0*)ops)->FUN_00c47180(r);
            ((TwoArrayOwner*)&filter)->Free();
        }
    }
    char c = (*(char(__thiscall**)(void*))(*(char**)ecx_this + 0x128))(ecx_this);
    if (!c)
        return 0;
    ecx_this->PickRewards();
    (*(void(__thiscall**)(void*))(*(char**)ecx_this + 0x170))(ecx_this);
    return 1;
}
