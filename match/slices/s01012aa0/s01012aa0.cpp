// Slice s01012aa0: start a raid mission (cSimulatorUniverse) and log it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;

struct RaidEvent;
struct Mission {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual RaidEvent* GetInterface(u32 id);  // vtable +0x0c
};
struct RaidEvent {
    char pad[0x200];
    u32 mPirateCount;   // +0x200
    u32 mBomberCount;   // +0x204
    u32 GenerateBomberCount();     // 0x00c5b530
    u32 GeneratePirateCount();     // 0x00c5b510
    void FUN_00c47180(u32 id);     // 0x00c47180
    void Accept();                 // 0x00c485b0
};
struct MissionManager {
    Mission* CreateMissionFromID(u32 a, u32 b, void* c, u32 d);   // 0x00fec590
};
struct EventLogT {
    int PostFeedbackEvent(u32 a, u32 b, int c, int d, int e, int f);   // 0x00dd8640
};
struct GameDataT { char pad[0xc]; u32 mRaidID; };   // +0xc

MissionManager* __cdecl FUN_00feb9f0();   // 0x00feb9f0 SP::GetMissionManager
EventLogT* __cdecl FUN_00b3d3e0();        // 0x00b3d3e0 EventLog
extern GameDataT* g_16e0d08;

struct MissionEx : Mission {
    void FUN_00c48e50(int arg);   // 0x00c48e50
};

struct Universe {
    bool FUN_01012aa0(void* empire, u32 id);   // 0x01012aa0
};

// @ 0x01012aa0
bool Universe::FUN_01012aa0(void* empire, u32 id)
{
    MissionManager* mgr = FUN_00feb9f0();
    if (!mgr)
        return false;
    if (id)
    {
        MissionEx* mission = (MissionEx*)mgr->CreateMissionFromID(0xc4956aa7, id, empire, 0);
        if (mission)
        {
            RaidEvent* ev = mission->GetInterface(0x397bff2);
            if (ev)
            {
                u32 bombers = ev->GenerateBomberCount();
                ev->mPirateCount = ev->GeneratePirateCount();
                ev->mBomberCount = bombers;
                ev->FUN_00c47180(id);
                ev->Accept();
                g_16e0d08->mRaidID = id;
                int r = FUN_00b3d3e0()->PostFeedbackEvent(0x31df9ac0, 0x131a9f54, 0, 0, 1, 0);
                mission->FUN_00c48e50(r);
            }
        }
    }
    return true;
}
