// Slice s00c07480: the single function in this slice is
//   0x00C07480  Simulator::cCreatureAnimal::TakeDamage   (3112 bytes, __thiscall, ret 0x14)
//
// cCombatant::TakeDamage override (slot 0x18 of the cCombatant vtable at 0x01469e90); `this`
// is the cCombatant subobject at creature+0x5a8. Member offsets follow the ModAPI
// cCreatureBase / cCreatureAnimal layout (retail).
//
//   - dead combatants and damage below 2^-16 are ignored;
//   - charm damage (type 3 with an attacker): accumulates per attacker (same political id
//     keeps the sum), notifies the behavior tree while below the threshold, and once it is
//     reached resets it, sets the charm time and (civ game, player empire, epic creature)
//     logs the event and plays an audio cue;
//   - otherwise runs cCreatureBase::TakeDamage, restarts the no-damage timer, clears
//     stealth, posts the avatar damage message / retaliates (scenario mode), alerts nearby
//     creatures on death, notifies the behavior trees, applies relationship changes, the
//     creature-game "killed" stats and pollinator ids, warns the herd and plays the tribe
//     game attack reaction.
//
// Build flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc: the message local has a
// destructor but the original has no EH frame).
//
// Retail does not rely on the register use of 0x00c0bc00 (call at 0x00c07c17) or of Flag388 (0x00c0c0e0, call at 0x00c07dba),
// so the two are only declared here; src/game/SPGonzago/SPCreatureBase.cpp defines both, and the function does not match there.
#include "SP/cGameNounManager.h"
#include "SP/cPollinator.h"
extern "C" void* gpGlobalUI;
struct C_s00c0_bd70 { bool __thiscall Flag388(); };                    // 0x00c0c0e0, SPCreatureBase.cpp
namespace SP {
eGameMode GetCurrentGameMode();                                        // 0x00b5b800
}
struct Stimulus;
struct StimulusTarget;
struct Stimuli { Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*); };  // 0x00bc97f0
struct Vec3f { float x, y, z; };
namespace Simulator { class cCreatureBase; }
typedef Simulator::cCreatureBase CB;
namespace SP {
class cTerrainSphere;
class cSPEditorSpeciesManager;
struct cSpeciesArchetype_s004d_f2d0;
struct cTelemetryItem_s00d3_9670;
cGameNounManager* NounManager();                                       // 0x00b3d300
EA::Messaging::Server* MessageServer();                                // 0x0067dcc0
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                  // 0x00401090
void* SpeciesRelationshipManager();                                    // 0x00b3d4c0
struct cSPEditorSpeciesManager_s004d_f2d0 { cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(unsigned int, unsigned int); };  // 0x004e0050
struct cAchievementsController { void SetFlags(unsigned int, unsigned int, char); };                    // 0x00676ed0
struct cCreatureModeStrategy_s00d3_9670 { cTelemetryItem_s00d3_9670* AddStat(unsigned int, unsigned int); };                   // 0x00d39670
struct cCreatureModeStrategy_s00d3_c970 { void SignalCreatureEvent(unsigned int); };                    // 0x00d3cdc0
struct cCivilization_s00be_eb70 { void* GetSpeciesProfile(); };        // 0x00bef950
struct cTerrainEditor { cTerrainSphere* GetCurrentTerrainSphere(); };  // 0x00f67d90
}
struct cKillInfo;
struct cCreatureModeStrategy_s00d3_9360 { void OnCreatureEvent(unsigned int, cKillInfo*); };            // 0x00d39360
void* PosseSim_Instance();                                             // 0x00d539d0
struct Goal { int Resolve(void const*, void*, void*); };               // 0x00ba3f90
struct cAgentOrderManager {
    void DeactivateSlot(int);                                          // 0x00bca040
    unsigned int FindSlot(int, int, int, int);                         // 0x00bca0c0
};
struct CreatureBase_s00c0_45a0 { float func4140(int); };               // 0x00c04140
struct CreatureBase_s00c1_4350 { void UpdateLocomotion(int); };        // 0x00c14750
struct CSetId { void __thiscall set(int id); };                        // 0x00c073a0
struct cPlayer { void AddTraitProgress(float, bool); };                // 0x00c756a0
struct PB { void SetText(int); };                                      // 0x00f1b640
namespace Simulator { struct cScenarioPlayMode_s00f1_9e70 { void SetState(int state); }; }   // 0x00f1aae0
struct CreatureBases { virtual void v00(); uint32_t pad04[(0x5a8 - 4) / 4]; };
class cCreatureCombatant : public CreatureBases, public SP::cCombatant /* +0x5a8 */ {
public:
    virtual void TakeHit(float damage, unsigned int attackerPID, SP::cCombatant::eDamageType damageType, const cSPVector3& dir, SP::cCombatant* attacker);   // 0x00c1a3c0
};
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
float kCharmThreshold = 20.0f;                       // 0x01582fe4
float kCharmThresholdEpic = 50.0f;                   // 0x01582fe8
float kCharmDuration = 60.0f;                        // 0x01582fec
extern float kTimerLimit;                            // 0x01582f84, SPCreatureModeStrategy.cpp
enum {
    kCreatureBaseType   = 0xCE9F6639,   // cCreatureBase::TYPE
    kCreatureAnimalNoun = 0x18EB45E,    // cCreatureAnimal::NOUN_ID
};
struct ResourceKey_s00c0_7480 {
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00c0_7480() {}
    ResourceKey_s00c0_7480(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct cSpeciesProfile_s00c0_7480 {
    uint32_t pad[0x504 / 4];
    ResourceKey_s00c0_7480 mCreatureKey;       // 0x504
};
struct cBehaviorEvent {
    uint32_t pad[3];
    int field_0C;
    int field_10;
    int field_14;
};
struct cBehaviorEvents {
};
struct cBehaviorPerception {
    void Alert(int type, float radius, void* source, int arg);              // 0x00bc9d40
};
struct cBehaviorSubTree { uint32_t pad[0x10 / 4]; int field_10; };
struct cBehaviorTreeData_s00c0_7480 {
    uint32_t pad[8 / 4];
    cBehaviorEvents mEvents;        // 0x08
    uint32_t pad0c[(0x1d8 - 0xc) / 4];
    uint32_t mTreeID;               // 0x1d8
    uint32_t pad1dc[(0x600 - 0x1dc) / 4];
    cBehaviorSubTree* field_600;    // 0x600
};
class cCombatant_s00c0_7480;
class cGameData_s00c0_7480 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();                   // 0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual uint32_t GetPoliticalID();              // 0x4c
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
    virtual void v80();
    virtual void AttackTarget(cCombatant_s00c0_7480* target, int a, int b);   // 0x84
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
    virtual bool IsBusy();                          // 0xd0
    uint32_t gameDataFields[0x30 / 4];
    uint32_t creatureBases34[(0xc0 - 0x34) / 4];    // cGameBundleContainer, cBehaviorAgent
};
class cLocomotiveObject_s00c0_7480 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vec3f& GetPosition();           // 0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsMoving();                        // 0x58
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
    virtual float GetBoundingRadius();              // 0x74
    uint32_t pad04[(0x590 - 0xc4) / 4];
    uint32_t behaviorList[(0x5a8 - 0x590) / 4];     // cBehaviorList base
};
class cCombatant_s00c0_7480 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cGameData_s00c0_7480* ToGameData();                // 0x0c
virtual void v10();
virtual void v14();
    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);   // 0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void* Cast(uint32_t type);              // 0x5c

    int GetDamageState() { return (int)((SP::cCombatant*)this)->GetDamageState(); }   // 0x008e7f80
    uint32_t pad04[(0xc8 - 4) / 4];
};
struct cCombatantPtr {
    cCombatant_s00c0_7480* mpObject;
    cCombatant_s00c0_7480* get() const { return mpObject; }
    cCombatantPtr& operator=(cCombatant_s00c0_7480* p);        // 0x00ae6690
};
extern "C" char* __fastcall FUN_00c0bc00(CB* self) throw(...);  // 0x00c0bc00
class cCreatureBase_s00c0_7480 : public cGameData_s00c0_7480, public cLocomotiveObject_s00c0_7480, public cCombatant_s00c0_7480 {
public:
    __forceinline bool IsEpic() { return ((C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
    __forceinline const ResourceKey_s00c0_7480* GetSpeciesKey() { return (const ResourceKey_s00c0_7480*)FUN_00c0bc00((CB*)this); }  // 0x00c0bc00

    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);   // 0x00c1a3c0

    bool IsPlayerAvatar() const { return (mGeneralFlags >> 9) & 1; }

    uint32_t pad670[(0xb20 - 0x670) / 4];
    cSpeciesProfile_s00c0_7480* mpSpeciesProfile;              // 0xb20
    uint32_t mProfileSeq;                           // 0xb24
    ResourceKey_s00c0_7480 mSpeciesKey;                        // 0xb28
    int mAge;                                       // 0xb34
    uint32_t padb38[(0xb48 - 0xb38) / 4];
    cAgentOrderManager* field_B48;                     // 0xb48
    cBehaviorTreeData_s00c0_7480* mpBehaviorTree;              // 0xb4c
    uint32_t padb50[2];
    uint32_t mGeneralFlags;                         // 0xb58
    bool field_B5C;
    bool mbTeleport;
    bool mbDead;                                    // 0xb5e
    uint8_t padb5f;
    uint32_t padb60[(0xfc0 - 0xb60) / 4];
};
struct cHerd {
    uint32_t pad[0x88 / 4];
    uint32_t field_88;                              // 0x88
    uint32_t pad8c[(0xf0 - 0x8c) / 4];
    uint32_t field_F0;                              // 0xf0
    uint32_t padf4[(0x164 - 0xf4) / 4];
    cCreatureBase_s00c0_7480* mpLeader;                        // 0x164
};
struct cSpeciesArchetype_s00c0_7480 {
    uint32_t pad[0x434 / 4];
    float mAlertRadius;                             // 0x434
    int mMaxDefenders;                              // 0x438
};
struct cNearbyEntry { uint32_t pad[2]; cCreatureBase_s00c0_7480* mpCreature; };
struct cNearbyVector { cNearbyEntry** mpBegin; cNearbyEntry** mpEnd; };
struct cNearbyFilter { bool operator()(cNearbyEntry* e); };   // 0x00c02600
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);  // 0x00b3d850
int __stdcall SP_IsValidNeighbourEntry(void*);               // 0x00c02600
struct cNearbyIterator {
    cNearbyEntry** mpCurrent;
    cNearbyEntry** mpEnd;
    cNearbyFilter mFilter;
    // 0x00b41a40. Its body is visible here because the caller's stack slot for the filter depends on it not being written.
    __declspec(noinline) cNearbyIterator(const cNearbyVector& v, const cNearbyFilter&)
    {
        mpCurrent = v.mpBegin;
        mpEnd = v.mpEnd;
        if (mpCurrent != mpEnd && !((bool(__thiscall*)(void*, void*))::SP_IsValidNeighbourEntry)(&mFilter, *mpCurrent))
            FUN_00b3d850((void**)this);
    }
    __forceinline void Next() { FUN_00b3d850((void**)this); }  // 0x00b3d850
};
class cCreatureAnimal : public cCreatureBase_s00c0_7480 {
public:
    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);

    SP::cSPTimer mNoDamageTimer;                        // 0xfc0
    SP::cSPTimer mLastAvatarDamageTimer;                // 0xfe0
    uint32_t pad1000[(0x1124 - 0x1000) / 4];
    cNearbyVector mNearby;                          // 0x1124
    uint32_t pad112c[(0x1624 - 0x112c) / 4];
    cBehaviorPerception* mpPerception;              // 0x1624
    uint32_t pad1628[(0x1674 - 0x1628) / 4];
    cHerd* mpHerd;                                  // 0x1674
    uint32_t pad1678[(0x1694 - 0x1678) / 4];
    float mCharmDamage;                             // 0x1694
    cCombatantPtr mpCharmer;                        // 0x1698
    float mCharmTime;                               // 0x169c
};
struct cCivilizationBase { virtual void v00(); uint32_t pad[(0x3c - 4) / 4]; };
struct cIdentityColorable {
    virtual void v00();
    uint32_t mIdentityColor;
    uint32_t GetIdentityColor() const { return mIdentityColor; }
};
struct cCivilization : public cCivilizationBase, public cIdentityColorable {
};
void __cdecl LogEvent(uint32_t eventID, const ResourceKey_s00c0_7480* a, const ResourceKey_s00c0_7480* b,
                      const ResourceKey_s00c0_7480* c, uint32_t color, int d, int e);   // 0x00e3c7c0

struct cAudioManager {
    uint32_t pad[0x58 / 4];
    struct cPollinator* field_58;                   // 0x58
};
struct cPollinator {
    bool GetServerID(const ResourceKey_s00c0_7480* key, struct cServerID* id, int arg);   // 0x0054e530
};
extern "C" cAudioManager* Pollinator_0067cb30() throw(...);                      // 0x0067cb30
struct cRelationshipManager {
    void ApplyEvent(int type, const ResourceKey_s00c0_7480* key, cCreatureBase_s00c0_7480* creature);                   // 0x00ba48b0
};
struct cPosseSimulator { void OnEvent(uint64_t nStimulus); };   // 0x00d52e90
struct cCreatureStat { uint32_t pad[0x2c / 4]; int field_2C; int field_30; int field_34; };
struct cCreatureStatRecord { uint32_t pad[0xc / 4]; cCreatureStat* mpStat; };
struct cKillInfo { cCreatureBase_s00c0_7480* mpVictim; int field_4; int mDamageType; int pad0c[3]; };
struct cCreatureModeStrategy {
    static void __cdecl NotifyEvent(float value);          // 0x00d2e8a0
};
extern "C" cCreatureModeStrategy* CreatureModeStrategy() throw(...);      // 0x00d38840
struct cAchievements { void Trigger(uint32_t id, int a, int b); };   // 0x00676ed0
extern "C" cAchievements* GetController_00675250() throw(...);            // 0x00675250
struct cCombatAlertManager {
    void AlertCreatures(const Vec3f& pos, float radius, int arg, uint32_t politicalID);   // 0x00f315a0
};
cCombatAlertManager* CombatAlertManager();          // 0x00c03260
struct cTribeReactions {
    void React(uint32_t id, const Vec3f& pos, float radius, float time,
               cCreatureBase_s00c0_7480* attacker, cCreatureBase_s00c0_7480* victim);   // 0x00bc8400
};
cTribeReactions* TribeReactions();                  // 0x00bc8000
float ComputeBodyDistance(class cSpatialObject* pA, class cSpatialObject* pB, uint32_t nFlag);   // 0x00d99ac0
extern "C" bool __cdecl FUN_00d30f60(cCombatant_s00c0_7480* attacker) throw(...);                        // 0x00d30f60
struct cCameraState { uint32_t pad[0x54 / 4]; bool field_54; };
struct cCameraMode { uint32_t pad[0x90 / 4]; int mMode; };   // 0x00f1b640 / 0x00f1aae0
struct cCameraManager {
    uint32_t pad[0x68 / 4];
    cCameraState* field_68;                         // 0x68
    uint32_t pad6c[(0x78 - 0x6c) / 4];
    cCameraMode* field_78;                          // 0x78
};
#define g_pCameraManager (*(cCameraManager**)&gpGlobalUI)
struct cMessageValues {                            // the five 8-byte values and the ID of a message
    struct Value { union { void* mpPointer; float mFloat; }; uint32_t mHigh; };
    Value mData[5];                                 // +08
    uint32_t mMessageID;                            // +30
    uint32_t pad34;
    cMessageValues(uint32_t id) : mMessageID(id) {}
};
struct cBehaviorMessage {
    virtual void _v00() = 0;
    volatile long mnRefCount;                       // +04
    cBehaviorMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
class cDamageMessage : public cMessageValues, public cBehaviorMessage {
public:
    uint32_t mnFlags;                               // +38
    uint32_t pad3c;
    cDamageMessage(uint32_t id) : cMessageValues(id), mnFlags(0) {}
    virtual void _v00();
    ~cDamageMessage();                              // 0x00421cf0
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void PostMSG(uint32_t id, void* msg, void* p);   // 0x14
};
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00c07480
void cCreatureAnimal::TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType, const Vec3f& direction, cCombatant_s00c0_7480* pAttacker)
{
    if (GetDamageState() == 2)
        return;
    if (damage < 1.5258789e-05f)
        return;

    if (damageType == 3 && pAttacker) {
        // charm damage
        if (pAttacker != mpCharmer.get()) {
            if (mpCharmer.get() && mpCharmer.get()->ToGameData()->GetPoliticalID() == pAttacker->ToGameData()->GetPoliticalID())
                mCharmDamage += damage;
            else
                mCharmDamage = damage;
            mpCharmer = pAttacker;
        }
        else {
            mCharmDamage += damage;
        }

        if (mCharmDamage >= (IsEpic() ? kCharmThresholdEpic : kCharmThreshold)) {
            mCharmTime = kCharmDuration;
            mCharmDamage = 0.0f;
            if (SP::GetCurrentGameMode() == SP::kCivMode
                && attackerPoliticalID == ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()
                && IsEpic())
            {
                LogEvent(0x13525C87, &((cSpeciesProfile_s00c0_7480*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mCreatureKey,
                         &mpSpeciesProfile->mCreatureKey, &ResourceKey_s00c0_7480(0, 0, 0), ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetIdentityColor(), 0, 0);
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x280FCA87, *(const EA::ResourceMan::Key*)GetSpeciesKey());
            }
        }
        else {
            cBehaviorEvent* pEvent = ((cBehaviorEvent*)((Stimuli*)&mpBehaviorTree->mEvents)->Add(0x400, 0, 4.0f, (StimulusTarget*)(pAttacker->ToGameData())));
            if (pEvent) {
                pEvent->field_0C = 3;
                *(float*)&pEvent->field_10 = mCharmDamage;
            }
        }
        return;
    }

    ((cCreatureCombatant*)this)->cCreatureCombatant::TakeHit(damage, attackerPoliticalID, (SP::cCombatant::eDamageType)damageType, (const cSPVector3&)direction, (SP::cCombatant*)pAttacker);

    struct Stimulus64 {
        static __forceinline cBehaviorEvent* Add(cCreatureBase_s00c0_7480* pCreature, uint64_t id, float duration, void* pSource)
        {
            return (cBehaviorEvent*)((Stimuli*)&pCreature->mpBehaviorTree->mEvents)->Add((uint32_t)id, (uint32_t)(id >> 32), duration, (StimulusTarget*)pSource);
        }
    };
    struct Cast {
        static __forceinline cCreatureBase_s00c0_7480* ToCreature(cCombatant_s00c0_7480* p) { return p ? (cCreatureBase_s00c0_7480*)p->Cast(kCreatureBaseType) : 0; }
        static __forceinline cGameData_s00c0_7480* ToData(cCombatant_s00c0_7480* p) { return p ? p->ToGameData() : 0; }
        static __forceinline cCreatureAnimal* ToAnimal(cGameData_s00c0_7480* p)
        {
            if (p && p->GetNounID() == kCreatureAnimalNoun)
                return (cCreatureAnimal*)p;
            return 0;
        }
    };
    cCreatureBase_s00c0_7480* pAttackerCreature = Cast::ToCreature(pAttacker);
    cCreatureAnimal* pAttackerAnimal = Cast::ToAnimal(Cast::ToData(pAttacker));

    bool bIsAvatar = IsPlayerAvatar();
    mNoDamageTimer.Restart();
    ((SP::cSPCreatureBase*)this)->SetStealthed(false, false);

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        if (bIsAvatar) {
            {
                cDamageMessage msg(0x7C6551E);
                msg.mData[0].mFloat = damage;
                ((IMessageServer*)SP::MessageServer())->PostMSG(msg.mMessageID, &msg, 0);
            }
            if (!((SP::cSPCreatureBase*)this)->GetTargetObject() && pAttacker && FUN_00d30f60(pAttacker))
                AttackTarget(pAttacker, 1, 0);
        }
        if (GetDamageState() == 2) {
            if (bIsAvatar) {
                g_pCameraManager->field_68->field_54 = false;
                cCameraMode* pMode = g_pCameraManager->field_78;
                if (pMode && pMode->mMode == 3) {
                    ((PB*)pMode)->SetText(0);
                    ((::Simulator::cScenarioPlayMode_s00f1_9e70*)pMode)->SetState(6);
                }
            }
            CombatAlertManager()->AlertCreatures(GetPosition(), GetBoundingRadius(), 1, GetPoliticalID());
        }
    }

    if ((pAttackerAnimal && pAttackerAnimal->IsPlayerAvatar()) || GetDamageState() == 2) {
        int index = field_B48->FindSlot(1, 1, 0, 0);
        if (index != -1)
            field_B48->DeactivateSlot(index);
        index = field_B48->FindSlot(2, 1, 0, 0);
        if (index != -1)
            field_B48->DeactivateSlot(index);
    }

    if (pAttackerCreature && pAttackerCreature->IsPlayerAvatar())
        mLastAvatarDamageTimer.Restart();

    if (pAttacker || GetDamageState() == 2) {
        cGameData_s00c0_7480* pSource = pAttacker ? pAttacker->ToGameData() : 0;
        cBehaviorEvent* pEvent = Stimulus64::Add(this, 0x400, 10.0f, pSource);
        if (pEvent) {
            pEvent->field_0C = damageType;
            if (bIsAvatar)
                ((cPosseSimulator*)PosseSim_Instance())->OnEvent(0x400);
        }
    }

    bool bProvoked;
    if (pAttackerAnimal
        && (pAttackerAnimal->IsMoving()
            || (((Goal*)SP::SpeciesRelationshipManager())->Resolve(&pAttackerAnimal->mSpeciesKey,
                     ((SP::cGameNounManager*)SP::NounManager())->GetAvatar(), pAttackerAnimal) == 6
                && mLastAvatarDamageTimer.IsRunning()
                && (float)mLastAvatarDamageTimer.GetElapsedTime() * 0.001f < kTimerLimit))) {
        bProvoked = true;
    }
    else {
        bProvoked = false;
    }

    bool bRetaliate = pAttackerCreature && pAttackerCreature->IsMoving() && !IsBusy();
    if (bRetaliate)
        ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(2, &mSpeciesKey, this);

    uint64_t eventType;
    cCreatureBase_s00c0_7480* pExclude;
    if (GetDamageState() == 2) {
        if (bProvoked) {
            float value = ((CreatureBase_s00c0_45a0*)this)->func4140(0);
            cCreatureModeStrategy::NotifyEvent(value);
            ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->AddTraitProgress(value, 0);
        }
        if (bRetaliate || bProvoked) {
            if (!((SP::cSPCreatureBase*)this)->IsAdult())
                ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(5, &mSpeciesKey, this);
            else
                ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(0, &mSpeciesKey, this);
        }

        if (pAttackerAnimal) {
            if (bIsAvatar)
                ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(1, &pAttackerAnimal->mSpeciesKey, pAttackerAnimal);
            if (pAttackerAnimal->IsEpic() && SP::GetCurrentGameMode() == SP::kTribeMode)
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x6E77F36F, *(const EA::ResourceMan::Key*)&((const cSpeciesProfile_s00c0_7480*)((SP::cSPCreatureBase*)pAttackerAnimal)->GetSpeciesProfile())->mCreatureKey);
        }

        eventType = 0x80000;
        pExclude = pAttackerAnimal;
        if (bIsAvatar && SP::GetCurrentGameMode() == SP::kCreatureMode) {
            {
                cKillInfo info;
                info.mpVictim = this;
                info.field_4 = 0;
                info.mDamageType = damageType;
                ((cCreatureModeStrategy_s00d3_9360*)CreatureModeStrategy())->OnCreatureEvent(0xD3353639, &info);
            }
            ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0xD3353639);
            ((SP::cAchievementsController*)GetController_00675250())->SetFlags(0xD456D958, 2, 1);
            cCreatureStatRecord* pRecord = ((cCreatureStatRecord*)((SP::cCreatureModeStrategy_s00d3_9670*)CreatureModeStrategy())->AddStat(5, 3));
            pRecord->mpStat->field_34 = damageType;
            if (pAttackerAnimal) {
                cPollinator* pPollinator = Pollinator_0067cb30()->field_58;
                if (pPollinator) {
                    uint64_t id = ~(uint64_t)0;
                    if (pPollinator->GetServerID((const ResourceKey_s00c0_7480*)FUN_00c0bc00((CB*)pAttackerAnimal), (cServerID*)&id, 0)
                        && id != ~(uint64_t)0)
                    {
                        pRecord->mpStat->field_2C = (int)(id >> 32);
                        pRecord->mpStat->field_30 = (int)id;
                    }
                }
            }
        }

        if (mpHerd && mpHerd->mpLeader == this) {
            cNearbyFilter filter;
            for (cNearbyIterator it(mNearby, filter); it.mpCurrent != it.mpEnd; it.Next()) {
                cCreatureBase_s00c0_7480* pCreature = (*it.mpCurrent)->mpCreature;
                if (pCreature && pCreature->GetNounID() == kCreatureAnimalNoun && !((SP::cSPCreatureBase*)pCreature)->IsAdult()
                    && pCreature->mpSpeciesProfile == mpSpeciesProfile)
                {
                    Stimulus64::Add(pCreature, 0x200000000, 10.0f, pAttackerCreature);
                }
            }
        }

        if (SP::GetCurrentGameMode() == SP::kCivMode
            && attackerPoliticalID == ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()
            && IsEpic())
        {
            LogEvent(0x1ECB526C, &((cSpeciesProfile_s00c0_7480*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mCreatureKey,
                     &mpSpeciesProfile->mCreatureKey, &ResourceKey_s00c0_7480(0, 0, 0), ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetIdentityColor(), 0, 0);
        }
    }
    else {
        if (bRetaliate && pAttackerCreature && pAttackerCreature->IsPlayerAvatar() && !mbDead
            && damageType != 7 && !IsEpic())
        {
            ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion(1);
            ((CSetId*)this)->set(-1);
        }
        pExclude = this;
        eventType = 0x200;
    }

    if (pAttackerCreature) {
        int defenders = 0;
        int alertRadius = 0;
        if (eventType == 0x200 && mpHerd) {
            cSpeciesArchetype_s00c0_7480* pArchetype = ((cSpeciesArchetype_s00c0_7480*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(mpHerd->field_88, mpHerd->field_F0));
            if (pArchetype) {
                int busy = 0;
                if (mpBehaviorTree->mTreeID == 0x2D852E6 && mpBehaviorTree->field_600)
                    busy = mpBehaviorTree->field_600->field_10 - 1;
                defenders = Max(pArchetype->mMaxDefenders - busy, 0);
                alertRadius = (int)pArchetype->mAlertRadius;
            }
        }

        cNearbyFilter filter;
        for (cNearbyIterator it(mNearby, filter); it.mpCurrent != it.mpEnd; it.Next()) {
            cCreatureBase_s00c0_7480* pCreature = (*it.mpCurrent)->mpCreature;
            bool bDefend = false;
            if (pCreature && pCreature->GetNounID() == kCreatureAnimalNoun && !pCreature->mbDead
                && !pCreature->IsPlayerAvatar() && pCreature != pExclude)
            {
                int bSameSpecies = pCreature->mpSpeciesProfile == mpSpeciesProfile;
                cBehaviorEvent* pEvent = Stimulus64::Add(pCreature, eventType, 5.0f, pExclude);
                pEvent->field_0C = bSameSpecies;
                pEvent->field_10 = (int)pAttackerCreature;
                if (defenders > 0 && pCreature->mpSpeciesProfile == mpSpeciesProfile) {
                    if (ComputeBodyDistance((::cSpatialObject*)static_cast<cLocomotiveObject_s00c0_7480*>(static_cast<cCreatureBase_s00c0_7480*>(this)), (::cSpatialObject*)static_cast<cLocomotiveObject_s00c0_7480*>(pCreature), 1) <= alertRadius) {
                        defenders--;
                        bDefend = true;
                    }
                }
                pEvent->field_14 = (int)bDefend;
                ((cCreatureAnimal*)pCreature)->mpPerception->Alert(0x21, 15.0f, pExclude, 0);
            }
        }

        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            // the reference cast is steering: it orders the two radius calls as in retail
            TribeReactions()->React(0xB9D14C31, GetPosition(),
                                    GetBoundingRadius() + ((cLocomotiveObject_s00c0_7480&)*pAttackerCreature).GetBoundingRadius(),
                                    5.0f, pAttackerCreature, this);
        }
    }

    if (bIsAvatar && SP::GetCurrentGameMode() == SP::kCreatureMode)
        ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0x533535DE);
}
