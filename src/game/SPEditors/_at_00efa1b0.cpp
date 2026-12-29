// Simulator::cScenarioTutorials::Update, the Galactic Adventures scenario tutorial step machine: switch on the
// current tutorial category (+0x30, 0..0xb); within a category the first step that is not yet complete gets its
// hint shown, its category message sent or its category state set.  Case bodies are in the original's layout order.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameTimeManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cCivData.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

struct cTutorialTarget_s00efa1b0 {             // object at +0x1c of an inventory item / creature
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual int  GetHighlightID(uint32_t effectID, int flag);   // +0xf0
};
struct cTargetOwner_s00efa1b0 {
    uint32_t pad[7];
    cTutorialTarget_s00efa1b0* mpTarget;       // +0x1c
};
struct PaletteCtrl { int GetCategoryUI(int index); };   // 0x005cae30
struct CategoryUI { int GetPageUI(int index); };        // 0x005c2e50
struct cToolPanel_s00efa1b0 { void FUN_00edcc70(uint32_t id); };
struct ObjCC90_s00edbfc0 {
    void f(int visible);                       // 0x00edcc90
    void FUN_00ef7810(char inVehicle);         // 0x00ef7810
};
extern "C" void __fastcall FUN_00edde30(void* panel, int edx, int mode);    // 0x00edde30
class S_00ed4b50 { public: unsigned int get(int index) const; };            // 0x00ed4b50
struct CScenarioTutorialsChecklistUI { void sub_ef7a00(); };                // 0x00ef7a00
struct cSimSubsystem_s00efa1b0 {
    uint32_t pad[5];
    SP::cSPSimulatorSpaceGame* mpSpaceGame;    // +0x14
};
static __forceinline cToolPanel_s00efa1b0* Panel(cSimSubsystem_s00efa1b0* sub) { return (cToolPanel_s00efa1b0*)((SP::cCivData*)sub)->GetColorID(); }   // 0x006c0200
struct cGameModeInfo_s00efa1b0 { uint32_t pad[0x24]; int mMode; };          // +0x90
struct cSimulatorRoot_s00efa1b0 {
    uint32_t pad0[5];
    cSimSubsystem_s00efa1b0* mpSub;            // +0x14
    uint32_t pad1[0x18];
    cGameModeInfo_s00efa1b0* mpModeInfo;       // +0x78
};
extern "C" void* gpGlobalUI;                                                // 0x016c7aa4
static __forceinline cSimulatorRoot_s00efa1b0* Root() { return (cSimulatorRoot_s00efa1b0*)gpGlobalUI; }
extern "C" bool __fastcall FUN_00ac80f0(void* self);                        // 0x00ac80f0
namespace SP { void* TribeRelationshipManager(); }                          // 0x00b3d4d0
struct cAnimatedCreature_s00efa1b0 {
    uint32_t pad[0x1e];
    char pad1;
    bool mbHighlighted;                        // +0x79
};
struct SwatchRecvUI { void M_00ecf910(int id, int flag); };                 // 0x00ecf910
struct C_00ef73a0;
void* FUN_00ef73a0(C_00ef73a0* p);                                          // 0x00ef73a0

struct cHintData_s00efa1b0 { void* mpVtbl; int mValue; };
// The hint manager's show method (0x0067aaf0); src/game defines it with the position as three words.
namespace mig_0067a590 { struct HintPosition; struct HintObject; struct HMAdd { void add(HintPosition position, int d, HintObject* p6, float f7, float f8, float f9, int i10, HintObject* p11); }; }
using mig_0067a590::HMAdd;
typedef void (HMAdd::*ShowHintFn_s00efa1b0)(Vector3 pos, cHintData_s00efa1b0* data, int a, float offsetX, float offsetY,
                                            float offsetZ, int b, int c);
extern "C" void* CursorManager_0067caf0();                                  // 0x0067caf0

struct CEditor_s00ef_7d90 {
    bool FUN_00ef8820(int step);               // 0x00ef8820
    bool FUN_00ef84b0();                       // 0x00ef84b0
    void FUN_00ef8860();                       // 0x00ef8860
};
struct cScenarioTutorials_s00ef_9e40 {
    void SetCategoryState(int step, char state);              // 0x00efa0b0
    void HandleCategoryMessage(int step, int messageID);      // 0x00efa110
};
struct cChecklist { void f_ef8390(Vector3 pos, int step, int target, int highlightID); };   // 0x00ef8390
int FUN_00ef7740();                                           // 0x00ef7740
int __fastcall FUN_00ef7780(char* self);                      // 0x00ef7780
int FUN_00ef77d0();                                           // 0x00ef77d0
int FUN_00ef78c0();                                           // 0x00ef78c0

extern bool g_16c7b50;
extern cHintData_s00efa1b0 g_15ad260;
extern Vector3 g_15acfc4;
extern Vector3 g_15acfd0;
extern Vector3 g_15acfdc;
extern Vector3 g_15acfe8;
extern Vector3 g_15acff4;
extern Vector3 g_15ad000;
extern Vector3 g_15ad00c;
extern Vector3 g_15ad018;
extern Vector3 g_15ad024;
extern Vector3 g_15ad030;
extern Vector3 g_15ad03c;
extern Vector3 g_15ad048;
extern Vector3 g_15ad054;
extern Vector3 g_15ad060;
extern Vector3 g_15ad06c;
extern Vector3 g_15ad078;
extern Vector3 g_15ad084;
extern Vector3 g_15ad090;
extern Vector3 g_15ad09c;
extern Vector3 g_15ad0a8;
extern Vector3 g_15ad0b4;
extern Vector3 g_15ad0c0;
extern Vector3 g_15ad0cc;
extern Vector3 g_15ad0d8;
extern Vector3 g_15ad0e4;
extern Vector3 g_15ad0f0;
extern Vector3 g_15ad0fc;
extern Vector3 g_15ad108;
extern Vector3 g_15ad120;
extern Vector3 g_15ad12c;
extern Vector3 g_15ad138;
extern Vector3 g_15ad144;
extern Vector3 g_15ad150;
extern Vector3 g_15ad15c;
extern Vector3 g_15ad168;
extern Vector3 g_15ad174;
extern Vector3 g_15ad180;
extern Vector3 g_15ad18c;

namespace Simulator {

class cScenarioTutorials {
public:
    void Update();                             // 0x00efa1b0

    uint32_t pad0[12];
    int  mCategory;        // +0x30
    uint32_t pad1;
    bool mb38;             // +0x38
    bool mb39;             // +0x39
    bool mb3a;             // +0x3a
    char pad3b[3];
    bool mb3e;             // +0x3e
};

// @ 0x00efa1b0
void cScenarioTutorials::Update()
{
    switch (mCategory) {
    case 0:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(1)) {
            if (g_16c7b50)
                ((cChecklist*)this)->f_ef8390(g_15acff4, 1, 0, 0);
            else
                mb3e = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(2)) {
            cSimSubsystem_s00efa1b0* sub = Root()->mpSub;
            if (sub)
                ((CScenarioTutorialsChecklistUI*)((::S_00ed4b50*)sub)->get(0))->sub_ef7a00();
            ((cChecklist*)this)->f_ef8390(g_15ad000, 2, 0, 0);
        }
        break;
    case 1:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(3)) {
            ((cChecklist*)this)->f_ef8390(g_15ad00c, 3, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(5)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(4, 0xa9a5c32d);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(7)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(6, 0xe760e7ce);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(8)) {
            ((cChecklist*)this)->f_ef8390(g_15acfd0, 8, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(10)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(9, false);
            mb39 = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xb)) {
            ((cChecklist*)this)->f_ef8390(g_15ad018, 0xb, 0, 0);
            mb38 = true;
            mb3a = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xc)) {
            if (Root()->mpModeInfo->mMode == 3 && !FUN_00ac80f0(SP::TribeRelationshipManager())) {
                ((cChecklist*)this)->f_ef8390(g_15acfdc, 0xc, 0, 0);
            } else {
                mb3e = true;
                mb38 = true;
                mb3a = true;
            }
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0xe)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0xd, false);
            mb38 = true;
            mb3a = true;
        }
        break;
    case 3:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x15)) {
            ((cChecklist*)this)->f_ef8390(g_15ad024, 0x15, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x17)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x16, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x18)) {
            ((cChecklist*)this)->f_ef8390(g_15ad030, 0x18, 0, 0);
        }
        break;
    case 2:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x10)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0xf, 0x8cd7a9b1);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x12)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x11, 0xb3966da4);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x14)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x13, 0x1bfd23d0);
        }
        break;
    case 4:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x19)) {
            ((cChecklist*)this)->f_ef8390(g_15acfc4, 0x19, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x1b)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x1a, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x1c)) {
            cTutorialTarget_s00efa1b0* target = ((cTargetOwner_s00efa1b0*)((int (__fastcall*)(void*))&FUN_00ef7740)(this))->mpTarget;
            ((cChecklist*)this)->f_ef8390(g_15ad03c, 0x1c, (int)target, target->GetHighlightID(0x73d54a0, 1));
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x1e)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x1d, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x20)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x1f, 0x45d1254d);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x22)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x21, 0x97c2f934);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x24)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x23, 0xb9a5b6f5);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x25)) {
            ((cChecklist*)this)->f_ef8390(g_15acfd0, 0x25, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x27)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x26, false);
            mb39 = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x28)) {
            if (Root()->mpModeInfo->mMode == 3 && !FUN_00ac80f0(SP::TribeRelationshipManager())) {
                ((cChecklist*)this)->f_ef8390(g_15acfdc, 0x28, 0, 0);
            } else {
                mb3e = true;
                mb38 = true;
                mb3a = true;
            }
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x2a)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x29, false);
            mb38 = true;
            mb3a = true;
        }
        break;
    case 5:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x2b)) {
            ((cChecklist*)this)->f_ef8390(g_15ad048, 0x2b, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x2d)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x2c, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x2e)) {
            cTutorialTarget_s00efa1b0* target = ((cTargetOwner_s00efa1b0*)((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)Root()->mpSub->mpSpaceGame->GetPlayerInventory())
                ->GetCategoryUI(2))->GetPageUI(0))->GetCategoryUI(0))->mpTarget;
            ((cChecklist*)this)->f_ef8390(g_15ad054, 0x2e, (int)target, target->GetHighlightID(0x73d54a0, 1));
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x30)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x2f, false);
        }
        break;
    case 9:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x66)) {
            if (((int (__fastcall*)(void*))&FUN_00ef78c0)(this) >= 3) {
                g_15ad260.mValue = 0;
                (((HMAdd*)CursorManager_0067caf0())->*reinterpret_cast<ShowHintFn_s00efa1b0>(&HMAdd::add))(g_15acfe8, &g_15ad260, 0,
                                           -1.0f, -1.0f, 0.0f, 0, 0);
                ((CEditor_s00ef_7d90*)this)->FUN_00ef8860();
            } else {
                ((cChecklist*)this)->f_ef8390(g_15ad0fc, 0x66, 0, 0);
            }
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x67)) {
            ((cChecklist*)this)->f_ef8390(g_15ad108, 0x67, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x69)) {
            cToolPanel_s00efa1b0* panel = Panel(Root()->mpSub);
            panel->FUN_00edcc70(0xe34e8a60);
            ((ObjCC90_s00edbfc0*)panel)->f(1);
            ((void (__thiscall*)(void*, int))&FUN_00edde30)(Panel(Root()->mpSub), 2);
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x68, 0xeca34363);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x6b)) {
            ((void (__thiscall*)(void*, int))&FUN_00edde30)(Panel(Root()->mpSub), 2);
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x6a, 0x7e3df1a7);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x6d)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x6c, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x6e)) {
            ((cChecklist*)this)->f_ef8390(g_15acfd0, 0x6e, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x70)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x6f, false);
            mb39 = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x71)) {
            { SP::cGameTimeManager* gtm = SP::GameTimeManager(); gtm->IncPauseGate(0x4bf38a7); }
            ((cChecklist*)this)->f_ef8390(g_15ad120, 0x71, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x72)) {
            { SP::cGameTimeManager* gtm = SP::GameTimeManager(); gtm->IncPauseGate(0x4bf38a7); }
            ((cChecklist*)this)->f_ef8390(g_15ad12c, 0x72, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x73)) {
            { SP::cGameTimeManager* gtm = SP::GameTimeManager(); gtm->IncPauseGate(0x4bf38a7); }
            ((cChecklist*)this)->f_ef8390(g_15ad138, 0x73, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x74)) {
            { SP::cGameTimeManager* gtm = SP::GameTimeManager(); gtm->IncPauseGate(0x4bf38a7); }
            ((cChecklist*)this)->f_ef8390(g_15ad144, 0x74, 0, 0);
            mb38 = true;
            mb3a = true;
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x75)) {
            if (Root()->mpModeInfo->mMode == 3 && !FUN_00ac80f0(SP::TribeRelationshipManager())) {
                ((cChecklist*)this)->f_ef8390(g_15acfdc, 0x75, 0, 0);
            } else {
                mb3e = true;
                mb38 = true;
                mb3a = true;
            }
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x77)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x76, false);
            mb38 = true;
            mb3a = true;
        }
        break;
    case 10:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x78)) {
            if (((int (__fastcall*)(void*))&FUN_00ef78c0)(this) >= 3) {
                g_15ad260.mValue = 0;
                (((HMAdd*)CursorManager_0067caf0())->*reinterpret_cast<ShowHintFn_s00efa1b0>(&HMAdd::add))(g_15acfe8, &g_15ad260, 0,
                                           -1.0f, -1.0f, 0.0f, 0, 0);
                ((CEditor_s00ef_7d90*)this)->FUN_00ef8860();
            } else {
                ((cChecklist*)this)->f_ef8390(g_15ad150, 0x78, 0, 0);
            }
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x7a)) {
            ((ObjCC90_s00edbfc0*)Panel(Root()->mpSub))->f(1);
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x79, 0x2792b320);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x7c)) {
            ((void (__thiscall*)(void*, int))&FUN_00edde30)(Panel(Root()->mpSub), 6);
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x7b, 0x240bb42d);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x7d)) {
            ((cChecklist*)this)->f_ef8390(g_15ad15c, 0x7d, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x7f)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x7e, 0x65f5aa45);
        }
        break;
    case 7:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x3e)) {
            ((cChecklist*)this)->f_ef8390(g_15ad078, 0x3e, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x3f)) {
            ((cChecklist*)this)->f_ef8390(g_15acfc4, 0x3f, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x41)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x40, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x42)) {
            ((ObjCC90_s00edbfc0*)this)->FUN_00ef7810(true);
            cTutorialTarget_s00efa1b0* target = ((cTargetOwner_s00efa1b0*)FUN_00ef7780((char*)this))->mpTarget;
            ((cChecklist*)this)->f_ef8390(g_15ad084, 0x42, (int)target, target->GetHighlightID(0x73d54a0, 1));
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x44)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x43, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x45)) {
            if (((CEditor_s00ef_7d90*)this)->FUN_00ef84b0())
                ((ObjCC90_s00edbfc0*)this)->FUN_00ef7810(false);
            cAnimatedCreature_s00efa1b0* creature = (cAnimatedCreature_s00efa1b0*)FUN_00ef73a0((C_00ef73a0*)(((cTargetOwner_s00efa1b0*)FUN_00ef7780((char*)this))));
            ((SwatchRecvUI*)creature)->M_00ecf910(0x7464588, 1);
            creature->mbHighlighted = true;
            ((cChecklist*)this)->f_ef8390(g_15ad090, 0x45, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x47)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x46, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x48)) {
            ((cChecklist*)this)->f_ef8390(g_15ad09c, 0x48, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x4a)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x49, 0xca6b8824);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x4b)) {
            ((cChecklist*)this)->f_ef8390(g_15ad0a8, 0x4b, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x4d)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x4c, 0x712afe6e);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x4e)) {
            ((cChecklist*)this)->f_ef8390(g_15ad0b4, 0x4e, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x50)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x4f, 0xa7d93ee1);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x51)) {
            ((cChecklist*)this)->f_ef8390(g_15ad0c0, 0x51, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x53)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x52, 0x4a7282dc);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x54)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x54, 0xf9e6bb2f);
        }
        break;
    case 11:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x80)) {
            ((cChecklist*)this)->f_ef8390(g_15ad168, 0x80, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x82)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x81, false);
            ((cChecklist*)this)->f_ef8390(g_15ad174, 0, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x84)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x83, false);
            ((cChecklist*)this)->f_ef8390(g_15ad180, 0, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x86)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x85, false);
            ((cChecklist*)this)->f_ef8390(g_15ad18c, 0x86, 0, 0);
        }
        break;
    case 6:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x31)) {
            ((cChecklist*)this)->f_ef8390(g_15ad060, 0x31, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x33)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x32, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x34)) {
            cTutorialTarget_s00efa1b0* target = ((cTargetOwner_s00efa1b0*)((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)Root()->mpSub->mpSpaceGame->GetPlayerInventory())
                ->GetCategoryUI(5))->GetPageUI(0))->GetCategoryUI(0))->mpTarget;
            ((cChecklist*)this)->f_ef8390(g_15ad06c, 0x34, (int)target, target->GetHighlightID(0x73d54a0, 1));
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x36)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x35, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x38)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x37, 0x486ee24d);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x3a)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x39, 0x87d79e47);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x3c)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x3b, 0x53dab6ed);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x3d)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x3d, false);
        }
        break;
    case 8:
        if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x55)) {
            ((cChecklist*)this)->f_ef8390(g_15ad0cc, 0x55, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x57)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x56, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x58)) {
            cTutorialTarget_s00efa1b0* target = ((cTargetOwner_s00efa1b0*)((PaletteCtrl*)((CategoryUI*)((PaletteCtrl*)Root()->mpSub->mpSpaceGame->GetPlayerInventory())
                ->GetCategoryUI(1))->GetPageUI(0))->GetCategoryUI(0))->mpTarget;
            ((cChecklist*)this)->f_ef8390(g_15ad0d8, 0x58, (int)target, target->GetHighlightID(0x73d54a0, 1));
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x5a)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x59, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x5b)) {
            cAnimatedCreature_s00efa1b0* creature = (cAnimatedCreature_s00efa1b0*)FUN_00ef73a0((C_00ef73a0*)(((cTargetOwner_s00efa1b0*)((int (__fastcall*)(void*))&FUN_00ef77d0)(this))));
            ((SwatchRecvUI*)creature)->M_00ecf910(0x7464588, 1);
            creature->mbHighlighted = true;
            ((cChecklist*)this)->f_ef8390(g_15ad0e4, 0x5b, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x5d)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x5c, 0x2863b952);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x5e)) {
            ((cChecklist*)this)->f_ef8390(g_15ad0f0, 0x5e, 0, 0);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x60)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->SetCategoryState(0x5f, false);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x62)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x61, 0xe3b1f1d1);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x64)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x63, 0x53106d77);
        } else if (!((CEditor_s00ef_7d90*)this)->FUN_00ef8820(0x65)) {
            ((cScenarioTutorials_s00ef_9e40*)this)->HandleCategoryMessage(0x65, 0xb3b61e49);
        }
        break;
    }
}

}  // namespace Simulator
