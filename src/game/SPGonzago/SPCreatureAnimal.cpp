// src/game/SPGonzago/SPCreatureAnimal.cpp -- migrated from slice(s) s013329c0, s00c053b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureAnimal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameBundleContainer.h"
#include "SP/MissionMgr.h"
#include <float.h>
#include <stdlib.h>
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
void NoOp();  // 0x00c2e4e0

// ---- items of slice s013329c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_29c0; 
}
typedef eastl::string8_s0133_29c0 string8_s0133_29c0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_29c0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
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
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);
bool Read_00b20540(ISerializerReadStream* pStream, void* pData);   // 0x00b20540
}
namespace Simulator {
#define DECL_FAMILY(S) \
    bool Write_00572840_##S(ISerializerWriteStream* pStream, void* pData);   /* 0x00572840 */ \
    bool Read_00572810_##S(ISerializerReadStream* pStream, void* pData);     /* 0x00572810 */ \
    bool Validate_00b1fbf0_##S();                                            /* 0x00b1fbf0 */
DECL_FAMILY(r0) DECL_FAMILY(r1) DECL_FAMILY(r5) DECL_FAMILY(r6) DECL_FAMILY(r7) DECL_FAMILY(r8) DECL_FAMILY(r9) DECL_FAMILY(r10) DECL_FAMILY(r11)
#undef DECL_FAMILY
}
// 0x00ac88f0: defined as an extern "C" function in SPGonzago/_at_00ac0000.cpp
extern "C" bool FUN_00ac88f0(struct SerObj* p, float* pValue) throw(...);
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ae3310_00ae3310() throw(...);
}
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p);   // 0x00b6f550
}
// 0x00bcd450: defined as a global __cdecl function in SPGonzago/SPBuildings.cpp
bool __cdecl FUN_00bcd450(unsigned int param_1, unsigned int* param_2);
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cSPCreatureAnimal_sAttributes[13]; // 0x01571370
}
namespace Simulator {
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x00c06320
float SP::cGameBundleContainer::GetRank(SP::cSPCreatureBase * param_2)
{
    int param_2_v = (int)param_2; (void)param_2_v; return 0.0f; }

#include "SP/GameMode.h"
#include "cSPVector3.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cPollinator.h"
#include "EA/ResourceMan/Key.h"
// ---- cCreatureAnimal::Tick (0x00c06f70) begin: retail's call at 0x00c07137 does not rely on the register use of
// Flag388 (0x00c0c0e0), so Tick was compiled where Flag388 is only declared; that it was this file is inferred
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
extern "C" void* gpGlobalUI;
struct C_s00c0_bd70 { bool __thiscall Flag388(); };                    // 0x00c0c0e0, SPCreatureBase.cpp
class cSPCreatureBase_s00c1_2310 {
public:
    uint32_t InterruptAnimation(uint32_t animID, int slotArg, char pausePlayback);  // 0x00c12310
};
namespace SP {
struct cGameData_s00b1_81d0 { unsigned int GetDefinition(); };         // 0x00b18530
struct DeciderHeader;
DeciderHeader* __cdecl FUN_00ec1ff0(void*, int*);                      // 0x00ec1ff0
eGameMode GetCurrentGameMode();                                        // 0x00b5b800
}
void __cdecl FUN_00c0d3a0(int creature);                               // 0x00c0d3a0, SPCreatureBase.cpp
struct M { void FUN_00c06b10(void* src); };                            // 0x00c06b10
struct VarSource;
struct cVarListEditor { void SetListObject(VarSource*); };             // 0x00bcb660
struct Stimulus;
struct StimulusTarget;
struct Stimuli { Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*); };  // 0x00bc97f0
void operator delete[](void*);                                         // 0x00f47380
struct Fnbfc470   { void __thiscall f(uint8_t); };             // 0x00bfc470
struct Fnbfc460   { void __thiscall f(int); };                 // 0x00bfc460
struct Fn8e7f80   { int  __thiscall f(); };                    // 0x008e7f80
struct Fnf25080   { bool __thiscall f(void*); };               // 0x00f25080
struct Fnc7dc20   { void __thiscall f(); };                    // 0x00c7dc20
struct CTick {
  char pad0[0x18 - 0x0];
  void* mp_18;
  char pad1c[0x32c - 0x1c];
  float mf_32c;
  char pad330[0x5e0 - 0x330];
  float mf_5e0;
  char pad5e4[0xb4c - 0x5e4];
  void* mp_b4c;
  char padb50[0xb58 - 0xb50];
  uint32_t m_b58;
  char padb5c[0xb5e - 0xb5c];
  char mb_b5e;
  char padb5f[0x1700 - 0xb5f]; void __thiscall Tick(); };
// a 0x4e0-byte row of the creature's definition
struct TickRow {
    uint8_t  pad000;
    bool     m001;                                            // +0x001
    uint8_t  m002;                                            // +0x002
    uint8_t  pad003[0x484 - 0x003];
    float    m484;                                            // +0x484
    uint8_t  pad488[0x4ac - 0x488];
    int      m4ac;                                            // +0x4ac
    uint8_t  pad4b0[0x4b8 - 0x4b0];
    int      m4b8;                                            // +0x4b8
    uint8_t  pad4bc[0x4c8 - 0x4bc];
    uint8_t  m4c8;                                            // +0x4c8
    uint8_t  pad4c9[3];
    uint32_t m4cc[5];                                         // +0x4cc
};
struct TickDefinition { uint8_t pad00[0x70]; TickRow* mpRows; };                    // +0x70
struct TickFlags { uint8_t pad000[0x5fc]; uint32_t m5fc; };                         // +0x5fc
struct TickLevelSource { uint8_t pad00[0xb8]; int mb8; };                           // +0xb8
struct TickRowIndex { int GetThing(); };                                            // 0x00f3c0e0
struct TickGlobals { uint8_t pad00[0x74]; TickRowIndex* m74; TickLevelSource* m78; };   // +0x74, +0x78
extern const cSPVector3 gLookRestAxis;     // 0x0168d8c4
void FUN_00d9a290(int, void*, void*, int*);                   // 0x00d9a290
struct TickBody {                                             // +0xc0
    PV8 PV2 PV
    virtual void* Slot2c();                                   // +0x2c
    PV8 PV8 PV8 PV8 PV8 PV8 PV
    virtual void Slotf4();                                    // +0xf4
};
struct TickCombatant {                                        // +0x5a8
    PV4 PV2
    virtual void Slot18(float, int, int, const cSPVector3*, int);  // +0x18
    PV4
    virtual void Slot2c(int);                                 // +0x2c
};
struct TickSelf {
    PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV2
    virtual int Slotd8();                                     // +0xd8
};

static __forceinline TickGlobals* GlobalsOf() { return *(TickGlobals**)&gpGlobalUI; }
static __forceinline bool IsBusy(CTick* self) { return (self->m_b58 >> 9) & 1; }
static __forceinline TickDefinition* DefinitionOf(CTick* self) { return (TickDefinition*)((SP::cGameData_s00b1_81d0*)self)->GetDefinition(); }
static __forceinline TickRow* RowAt(TickDefinition* definition, int index) { return &definition->mpRows[index]; }
static __forceinline TickRow* CurrentRow(CTick* self)
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        TickDefinition* definition = DefinitionOf(self);
        if (definition != 0)
            return RowAt(definition, GlobalsOf()->m74->GetThing());
    }
    return 0;
}

// @ 0x00c06f70
void __thiscall CTick::Tick()
{
    char* self = (char*)this;
    if (IsBusy(this))
        return;
    TickRow* row = CurrentRow(this);
    int nLevel = GlobalsOf()->m78->mb8;
    FUN_00d9a290(nLevel, mp_18,
        ((TickBody*)(self + 0xc0))->Slot2c(), (int*)(self + 0x1648));
    char* combatant = self + 0x5a8;
    ((Fnbfc470*)combatant)->f(row->m001);
    if (row->m002 != 0) {
        if (((Fn8e7f80*)combatant)->f() != 2) {
            ((TickCombatant*)combatant)->Slot18(mf_5e0 + 1.0f, -1, 2, &gLookRestAxis, 0);
            ((Fnbfc460*)combatant)->f(2);
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(((C_s00c0_bd70*)self)->Flag388() ? 0x5807345 : 0x5807346, -1, 1);
            mb_b5e = 1;
        }
    } else {
        int level = GlobalsOf()->m78->mb8;
        if (level > 0) {
            TickDefinition* definition = DefinitionOf(this);
            if (definition != 0 && definition->mpRows[level - 1].m002 == 1) {
                ((TickCombatant*)combatant)->Slot2c(0);
                mb_b5e = 0;
            }
        }
    }
    if (row->m4c8 == 0) {
        int level = GlobalsOf()->m78->mb8;
        if (level > 0) {
            TickRow* previous = &DefinitionOf(this)->mpRows[level - 1];
            if (((Fnf25080*)row)->f(previous))
                ((Stimuli*)((char*)mp_b4c + 8))->Add(0x8000000, 0, FLT_MAX, (StimulusTarget*)0);
        } else {
            ((Fnc7dc20*)(self + 0x670))->f();
            ((TickFlags*)mp_b4c)->m5fc |= ((C_s00c0_bd70*)self)->Flag388() ? 0x80 : 0;
        }
    } else {
        ((M*)(self + 0x674))->FUN_00c06b10(row->m4cc);
        void* list = SP::FUN_00ec1ff0(self, (int*)(self + 0x674));
        if (list != 0) {
            FUN_00c0d3a0((int)self);
            ((cVarListEditor*)mp_b4c)->SetListObject((VarSource*)list);
            if (*(void**)(self + 0xb0c) != 0)
                operator delete[](*(void**)(self + 0xb0c));
            *(void**)(self + 0xb0c) = list;
        }
    }
    ((TickFlags*)mp_b4c)->m5fc &= 0xfdfffff;
    ((TickFlags*)mp_b4c)->m5fc &= 0xfffdffff;
    if (row->m4c8 == 0) {
        switch (row->m4ac) {
        case 1: ((TickFlags*)mp_b4c)->m5fc |= 0x10000000; break;
        case 2: ((TickFlags*)mp_b4c)->m5fc |= 0x40000000; break;
        case 3: ((TickFlags*)mp_b4c)->m5fc |= 0x80000000; break;
        case 4: ((TickFlags*)mp_b4c)->m5fc |= 0x200000; break;
        case 5: ((TickFlags*)mp_b4c)->m5fc |= 0x20000000; break;
        }
        if (row->m4b8 == 1)
            ((TickFlags*)mp_b4c)->m5fc |= 0x20000;
    }
    if (((TickSelf*)self)->Slotd8() > 4)
        ((TickFlags*)mp_b4c)->m5fc |= 0x200;
    ((TickBody*)(self + 0xc0))->Slotf4();
    mf_32c = row->m484;
}
// ---- cCreatureAnimal::Tick end

// ---- cCreatureAnimal::TakeDamage (0x00c07480) begin: retail does not rely on the register use of 0x00c0bc00 (call at
// 0x00c07c17) or of Flag388 (0x00c0c0e0, call at 0x00c07dba), so it was compiled where both are only declared; that it was
// this file is inferred from the class
struct Vec3f { float x, y, z; };
namespace Simulator { class cCreatureBase; }
typedef Simulator::cCreatureBase CB;
namespace SP {
class cSpatialObject;
class cTerrainSphere;
class cGameNounManager;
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
#pragma warning(disable: 4100)
#pragma intrinsic(_InterlockedExchange)
enum {
    kGameCreature = 0x1654C01,
    kGameTribe    = 0x1654C02,
    kGameCiv      = 0x1654C04,
    kScenarioMode = 0x1654C10,
};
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
class cCreatureBase_s00c0_7480;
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
struct cTerrainSphere { };   // 0x00c756a0

struct cAudioManager {
    uint32_t pad[0x58 / 4];
    struct cPollinator* field_58;                   // 0x58
};
struct cServerID { uint32_t a, b; };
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
// ---- cCreatureAnimal::TakeDamage (0x00c07480) end

// @ 0x01334790
namespace Simulator {
void InitSPCreatureAnimalAttributes()
{
    ADD_TO(cSPCreatureAnimal_sAttributes, 0, "mPlayerAlertState", 0xd2708c85, 0x101c,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r0, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 1, "mNextSpecies", 0x03f6565d, 0x1004,
           ReadKey_00ae3430, WriteKey, (ReadTextFunction_t)&::ParseColorRGB, (WriteTextFunction_t)&::FormatColorRGB,
           Validate_00b1fbf0_r1, ToXmlResourceKey)
    ADD_TO(cSPCreatureAnimal_sAttributes, 2, "mHerd", 0x72ae9fe0, 0x1674,
           Read_00b20540, FUN_00bca960, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)Valid_00b6f550, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 3, "mNoDamageTimer", 0x05c02449, 0xfc0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 4, "mLastAvatarDamageTimer", 0x05ee740c, 0xfe0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 5, "mPregnantEggs", 0x52709079, 0x1678,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r5, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 6, "mUntargetDistanceTime", 0x021d2388, 0x167c,
           Read_00572810_r6, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r6, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 7, "mOwnerMissionID", 0x92709161, 0x1680,
           Read_00572810_r7, Write_00572840_r7, (ReadTextFunction_t)&::ParseULong, (WriteTextFunction_t)&::FormatInt32,
           Validate_00b1fbf0_r7, ToXmlUint32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 8, "mPersonality", 0x72709236, 0x1684,
           Read_00572810_r8, Write_00572840_r8, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r8, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 9, "mColor", 0x042a2b01, 0x1010,
           ReadInt32x3, WriteInt32x3, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           Validate_00b1fbf0_r9, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 10, "mCharmDamage", 0x0666441b, 0x1694,
           Read_00572810_r10, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r10, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 11, "mCharmTime", 0x06664451, 0x169c,
           Read_00572810_r11, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r11, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 12, "mpCharmer", 0x06664454, 0x1698,
           ReadObjectPtr_013f94d4, WriteObjectId_direct, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)&FUN_00bcd450, ToXmlObjectPtr)
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cSPCreatureAnimal_sAttributes[13]; }  // 0x01571370
