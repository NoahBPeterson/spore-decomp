// src/game/SPEditors/_at_00f004f0.cpp -- the scenario tutorials' object query (from slice s00eff790).
// Built with /GL + link /LTCG (ltcg/00f004f0.cpp next to the manifest).
#include "game/types.h"
#include "EA/Messaging/Server.h"

namespace SP {
EA::Messaging::Server* MessageServer();                                   // 0x0067dcc0
struct cGameData_s00b1_81d0;
}

struct VObj;
extern "C" void* FUN_00eec0b0(VObj* p) throw(...);                        // 0x00eec0b0
void* __cdecl f_00eec0d0(void* p);                                        // 0x00eec0d0

// The editor world behind cTutorialQuery::mpWorld; each member is defined under the name of its own file.
namespace s00f3de30 {
struct cEntity_s00f3de30;
struct cX {
    int  HasComplexityLeft(int id);                                       // 0x00f3ec90
    void FUN_00f3e2b0(cEntity_s00f3de30* key, SP::cGameData_s00b1_81d0* res, int flag);  // 0x00f3e2b0
};
}
struct cSphere {
    void f45970();                                                        // 0x00f45970
    void f45a80();                                                        // 0x00f45a80
};
namespace ns_f43a10 { struct W { void* PickAction(int* key); }; }         // 0x00f445c0
namespace s00f3c060 { void KillThing(); }                                 // 0x00f3c0b0
struct ScenarioObj { void f_42a00(int node); };                           // 0x00f42a00
namespace ns_f40d00 { struct SNRegistry { bool RefreshAll(); }; }         // 0x00f414b0
struct Scene { bool FUN_00efeae0(int selected); };                        // 0x00efeae0

// KillThing takes no argument, but the object is still loaded into ecx for it.
typedef void (__thiscall* KillThingFn)(void* world);

struct Vec3 { float x, y, z; };
// The picked position.  Reached only from /GL code, so link /LTCG passes the out pointer in esi.
bool FUN_00efc930(Vec3* out);                                             // 0x00efc930

struct cTutorialNode {
    uint32_t mFlags;                                                      // +0x00
    Vec3     mPosition;                                                   // +0x04
};

// The window part at +0x34 of the selected object's properties.
struct ITutorialWindow {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetArea(void* area);                                     // +0x3c
};
struct cTutorialProps_s00f004f0 {
    uint8_t         pad00[0x34];
    ITutorialWindow mWindow;                                              // +0x34
    uint8_t         pad38[0x44 - 0x38];
    uint8_t         mArea[0x128 - 0x44];                                  // +0x44
    uint8_t         mbDirty;                                              // +0x128
    uint8_t         pad129[2];
    uint8_t         mbVisible;                                            // +0x12b
};

struct cTutorialQuery {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void Attach(void* selection);                                 // +0x20

    uint32_t mPad4;                                                       // +0x04
    void*    mpWorld;                                                     // +0x08
    int*     mpSelected;                                                  // +0x0c the selected id

    void Query();                                                         // 0x00f004f0
};

// @ 0x00f004f0  object query: refresh the selected tutorial object
void cTutorialQuery::Query()
{
    int id = *mpSelected;
    if (id == -1)
        return;
    // The caller tests al only, so it reads the result as a bool.
    typedef bool (s00f3de30::cX::*HasFn)(int);
    HasFn hasComplexityLeft = reinterpret_cast<HasFn>(&s00f3de30::cX::HasComplexityLeft);
    if (!(static_cast<s00f3de30::cX*>(mpWorld)->*hasComplexityLeft)(id)) {
        SP::MessageServer()->MessageSend(0x78c406b, 0, 0);
        return;
    }

    Vec3 pos;
    if (!FUN_00efc930(&pos))
        return;

    static_cast<cSphere*>(mpWorld)->f45970();
    cTutorialNode* node = static_cast<cTutorialNode*>(static_cast<ns_f43a10::W*>(mpWorld)->PickAction(mpSelected));
    if (node == 0) {
        reinterpret_cast<KillThingFn>(s00f3c060::KillThing)(mpWorld);
        return;
    }

    void* sel = f_00eec0d0(node);
    node->mPosition = pos;
    static_cast<s00f3de30::cX*>(mpWorld)->FUN_00f3e2b0(
        reinterpret_cast<s00f3de30::cEntity_s00f3de30*>(node), 0, 0);
    if (reinterpret_cast<Scene*>(this)->FUN_00efeae0(reinterpret_cast<int>(sel))) {
        static_cast<ScenarioObj*>(mpWorld)->f_42a00(reinterpret_cast<int>(node));
        static_cast<ns_f40d00::SNRegistry*>(mpWorld)->RefreshAll();
        reinterpret_cast<KillThingFn>(s00f3c060::KillThing)(mpWorld);
        return;
    }
    Attach(sel);
    static_cast<cSphere*>(mpWorld)->f45a80();
    cTutorialProps_s00f004f0* props =
        static_cast<cTutorialProps_s00f004f0*>(FUN_00eec0b0(static_cast<VObj*>(sel)));
    if (props != 0) {
        props->mbVisible = 1;
        props->mbDirty = 0;
        props->mWindow.SetArea(props->mArea);
    }
}
