// Slice s00d058a0 -- relationship manager event recording: the four-argument overload forwards a
// resolved relationship event into the plain RecordEvent sink.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

namespace SP {

// Resolves the two relationship endpoints into a single event value.
int __cdecl FUN_00d01ab0(int a1, int a2, int a3, int a4, int a5, float weight); // 0x00d01ab0

class cRelationshipManager {
public:
    int  RecordEvent(int event);                                       // 0x00d05d90
    void RecordEvent(int a1, int a2, int a3, float weight);            // 0x00d06240
    void RecordFoughtEnemyEvent();
    int  CalculateRelationshipAbsolute();
    void FUN_00d058a0();
    void FUN_00d06030();
    void FUN_00d06400();
    void FUN_00d064b0();
    void FUN_00d065a0();
};

} // namespace SP

using namespace SP;

namespace SP {

// @ 0xd058a0 SP::cRelationshipManager::FUN_00d058a0
void __thiscall cRelationshipManager::FUN_00d058a0()
{
}

// @ 0xd05a20 SP::cRelationshipManager::CalculateRelationshipAbsolute
int __thiscall cRelationshipManager::CalculateRelationshipAbsolute()
{
    return 0;
}

// @ 0xd05d90 SP::cRelationshipManager::RecordEvent
int __thiscall cRelationshipManager::RecordEvent(int event)
{
    (void)event;
    return 0;
}

// @ 0xd06030 SP::cRelationshipManager::FUN_00d06030
void __thiscall cRelationshipManager::FUN_00d06030()
{
}

// @ 0xd06240 SP::cRelationshipManager::RecordEvent(float)
void __thiscall cRelationshipManager::RecordEvent(int a1, int a2, int a3, float weight)
{
    RecordEvent(FUN_00d01ab0(a1, a2, a1, a2, a3, weight));
}

// @ 0xd06270 SP::cRelationshipManager::RecordFoughtEnemyEvent
void __thiscall cRelationshipManager::RecordFoughtEnemyEvent()
{
}

// @ 0xd06400 SP::cRelationshipManager::FUN_00d06400
void __thiscall cRelationshipManager::FUN_00d06400()
{
}

// @ 0xd064b0 SP::cRelationshipManager::FUN_00d064b0
void __thiscall cRelationshipManager::FUN_00d064b0()
{
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00d065a0: the same code as 0x00d065a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d065a0 {
struct ResourceKey { unsigned mnInstance, mnType, mnGroup; };
struct Species { char mData0[0x504]; ResourceKey mKey; };
struct Empire {
    char mData0[0x84];
    int  mnEmpireID;                // +0x84
    Species* GetSpecies();          // 0x00c30c80
    void     AddAlly(Empire* pEmpire);                              // 0x00c345f0
    void     UpdateBorders();       // 0x00c31c50
};
struct Alliance { void Announce(); };                               // 0x00c7bd40
struct ObjectManager { Alliance* GetAlliance(Empire* pEmpire); };   // 0x00f67d90
struct Achievements { void Report(unsigned nEvent, const ResourceKey& key); };              // 0x0060d860
Empire* __cdecl GetPlayerEmpire();  // 0x01021300
ObjectManager* __cdecl GetObjectManager();                          // 0x00b3d300
Achievements* __cdecl GetAchievements();                            // 0x0067cb30
struct Relationship {
    int      mnData0;
    unsigned mnFlags;               // +0x04
};
struct RelationshipManager {
    bool          AreAllied(Empire* pEmpire1, Empire* pEmpire2);    // 0x00d01f50
    int           GetKey(int nFrom, int nTo);                       // 0x00d01ab0
    Relationship* FindByKey(int nKey, int nFrom, int nTo);          // 0x00d01410
    float         AddEventByKey(int nKey, int nFrom, int nTo, unsigned nEvent, float fScale);       // 0x00d05d90
    Relationship* Find(int nFrom, int nTo) { return FindByKey(GetKey(nFrom, nTo), nFrom, nTo); }
    float AddEvent(int nFrom, int nTo, unsigned nEvent, float fScale) { return AddEventByKey(GetKey(nFrom, nTo), nFrom, nTo, nEvent, fScale); }
    void SetFlag(int nFrom, int nTo, unsigned nFlag)
    {
        Relationship* const pRelationship = Find(nFrom, nTo);
        if (pRelationship)
            pRelationship->mnFlags |= nFlag;
    }
    void ClearFlag(int nFrom, int nTo, unsigned nFlag)
    {
        Relationship* const pRelationship = Find(nFrom, nTo);
        if (pRelationship)
            pRelationship->mnFlags &= ~nFlag;
    }
    void MakeAllies(Empire* pEmpire1, Empire* pEmpire2);
};

// @ 0x00d065a0
void RelationshipManager::MakeAllies(Empire* pEmpire1, Empire* pEmpire2)
{
    Empire* const pPlayer = GetPlayerEmpire();
    if (!pEmpire2)
        pEmpire2 = pPlayer;
    if (!AreAllied(pEmpire1, pEmpire2)) {
        const int nID1 = pEmpire1->mnEmpireID;
        const int nID2 = pEmpire2->mnEmpireID;
        SetFlag(nID1, nID2, 1);
        ClearFlag(nID1, nID2, 2);
        if (pEmpire2 != pPlayer) {
            SetFlag(nID2, nID1, 1);
            ClearFlag(nID2, nID1, 2);
        }
        pEmpire1->AddAlly(pEmpire2);
        pEmpire2->AddAlly(pEmpire1);
        pEmpire1->UpdateBorders();
        pEmpire2->UpdateBorders();
        if (pEmpire2 == pPlayer) {
            GetObjectManager()->GetAlliance(pEmpire1)->Announce();
            GetAchievements()->Report(0xc09edaac, pEmpire1->GetSpecies()->mKey);
        } else {
            AddEvent(nID2, nID1, 0x5f8a1ad, 1.0f);
            if (pEmpire1 == pPlayer)
                GetAchievements()->Report(0xc09edaac, pEmpire2->GetSpecies()->mKey);
        }
        AddEvent(nID1, nID2, 0x5f8a1ad, 1.0f);
    }
}
}  // namespace port_00d065a0
