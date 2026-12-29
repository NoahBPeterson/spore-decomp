// SP::cCellMode::OnMouseUp (object file SPGonzago/SPCellGame.obj). It has its own file because SPCellGame.cpp declares a
// local stand-in for SP::cCellMode.
#include "SP/cCellMode.h"
#include "SP/cLocalInputState.h"
#include "SP/cViewer.h"
#include "SP/cIApp.h"
#include "cSPVector3.h"

extern char* gCellGame;          // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;            // 0x016b3c0c  SP::cCellUI*
extern float gK_14851e8;         // 0x014851e8  FLT_MAX, the ray length bound

namespace SP { cIApp* App(); }          // 0x0067dd10
struct EffTree;
int collectSphere(EffTree* t, const float* a, const float* b, void** out, int max, float segLen);   // 0x00e87200

// The bytes disagree with SP::cCellGame / SP::cCellUI's generated offsets, so these are views.
struct cCellGameView_s00e5c0f0 {
    char pad0000[0x40fc];
    EffTree* mpPickTree;                        // +0x40fc
};
struct cCellUIView_s00e5c0f0 {
    SP::cLocalInputState mInput;                // +0x000
    char pad48[0x100 - 0x48];
    void* mPicked[0x200];                       // +0x100
    int mPickedCount;                           // +0x900
    float mPickedTime;                          // +0x904
};
// SP::cIApp stops at slot 21; the viewer getter used here is the next one (+0x58).
struct cViewerHost_s00e5c0f0 : SP::cIApp {
    virtual SP::cViewer* GetViewer();
};

// Forward to the local input state, then gather the cells under the cursor.
// @ 0x00e5c0f0
bool SP::cCellMode::OnMouseUp(unsigned int button, float x, float y, unsigned int modifiers)
{
    ((cCellUIView_s00e5c0f0*)gCellUI)->mInput.OnMouseUp(button, x, y, modifiers);
    SP::cViewer* viewer = ((cViewerHost_s00e5c0f0*)SP::App())->GetViewer();
    cSPVector3 origin, direction;
    viewer->GetWorldRayFromCursor(&origin, &direction);
    int count = collectSphere(((cCellGameView_s00e5c0f0*)gCellGame)->mpPickTree, &origin.x, &direction.x,
                              ((cCellUIView_s00e5c0f0*)gCellUI)->mPicked, 0x200, gK_14851e8);
    ((cCellUIView_s00e5c0f0*)gCellUI)->mPickedCount = count;
    ((cCellUIView_s00e5c0f0*)gCellUI)->mPickedTime = 0.0f;
    return true;
}
