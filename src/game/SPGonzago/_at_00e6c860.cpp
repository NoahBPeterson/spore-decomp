// SP::cCellMode::OnMouseDown (SPGonzago/SPCellGame.obj): a click picks the cell under the cursor; with a
// modifier held it records whatever the ray hits instead.
#include "SP/cCellMode.h"
#include "SP/cLocalInputState.h"
#include "SP/cIApp.h"
#include "SP/cViewer.h"
namespace SP { cIApp* __cdecl App(); }
struct cViewerApp_s00e6c860 {      // SP::App()'s vtable: the viewer getter sits at +0x58
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual SP::cViewer* GetViewer();
};

extern char* gCellGame;
extern float gFMax;                 // 0x014851e8
extern char* gCellUI;
struct CellPick_s00e6c860 { char pad00[0xc0]; void* mpPicked; int mpTarget; };   // +0xc0 hit under the mouse, +0xc4 chosen cell
#include "SPEngine/RefPtr.h"
#include "SP/cCellGlobals.h"
namespace SP { void* GlobalsGet(void*); }
void __cdecl FUN_00e643e0(int);
int FUN_00e6c780();
void __fastcall FUN_00e82130(int*);
struct EffTree;
int collectSphere(EffTree* tree, const float* from, const float* to, void** hits, int max, float maxDist);  // 0x00e87200
struct CellTrees_s00e6c860 { char pad0000[0x40fc]; EffTree* mpSphereTree; };

// @ 0x00e6c860
bool SP::cCellMode::OnMouseDown(unsigned int button, float x, float y, unsigned int modifiers)
{
    int ref;                  // handle holder for the globals lookup
    float rayDir[3];
    float rayOrigin[3];
    void* hits[512];
    ((SP::cLocalInputState*)gCellUI)->OnMouseDown(button, x, y, modifiers);
    if ((modifiers & 3) == 0) {
        int target = FUN_00e6c780();
        if (button == 1000 && target != 0)
            FUN_00e643e0(target);
        ((EngineRefPtr*)&ref)->EngineRefPtr::EngineRefPtr();
        const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&ref);
        int mode = globals->controlMethod;
        FUN_00e82130(&ref);
        switch (mode) {
          case 2:
            if (button != 1000 || target == 0)
                break;
            ((CellPick_s00e6c860*)gCellUI)->mpTarget = target;
            return true;
          case 1:
            if (button != 1000 && button != 0x3ea)
                break;
            if (target != 0) {
                ((CellPick_s00e6c860*)gCellUI)->mpTarget = target;
                return true;
            }
        }
        ((CellPick_s00e6c860*)gCellUI)->mpTarget = 0;
        return false;
    }
    ((cViewerApp_s00e6c860*)SP::App())->GetViewer()->GetWorldRayFromScreenCoords(x, y, (cSPVector3*)rayOrigin, (cSPVector3*)rayDir);
    if (collectSphere(((CellTrees_s00e6c860*)gCellGame)->mpSphereTree, rayOrigin, rayDir, hits, 512, gFMax) != 0) {
        ((CellPick_s00e6c860*)gCellUI)->mpPicked = hits[0];
    }
    return true;
}
