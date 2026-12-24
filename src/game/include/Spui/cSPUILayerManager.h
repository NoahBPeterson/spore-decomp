// cSPUILayerManager -- hand-written (not generated): the UI layer manager (dev PDB class cSPUILayerManager, retail size
// 0x98; the dev build's eastl vectors are 4 bytes shorter each). src/game/Spui/SPUILayers.cpp defines the methods.
// The object vectors still hold the file's LayeredObject view of cSPUILayeredObject, and mpModelWorld uses the file's
// retail-slot view of SP::cIModelWorld (SP/cIModelWorld.h has the dev slots), so both stay forward-declared here.
#ifndef GAME_SPUI_CSPUILAYERMANAGER_H
#define GAME_SPUI_CSPUILAYERMANAGER_H
#include "game/types.h"

struct IRefObject;
struct ILayerRenderHost;
struct LayeredObject;
class cSPUILayeredObject;
namespace EA { namespace UTFWin { class WindowMgr; } }
namespace SP { class cIModelWorld; class cViewer; struct cRenderStats; }

struct LayeredObjectVec {
    LayeredObject** mpBegin;                                                // +0x00
    LayeredObject** mpEnd;                                                  // +0x04
    LayeredObject** mpCap;                                                  // +0x08
    void* mAlloc;                                                           // +0x0c
    void* mExtra;                                                           // +0x10

    void* erase(LayeredObject** first, LayeredObject** last);               // 0x005c2170
    void PushGrow(LayeredObject** pos, LayeredObject** val);                // 0x0080ee90
};

struct LayerInfoSlotVec {
    IRefObject** mpBegin;                                                   // +0x00
    IRefObject** mpEnd;                                                     // +0x04
    IRefObject** mpCap;                                                     // +0x08
    void* mAlloc;                                                           // +0x0c
    IRefObject** mpInline;                                                  // +0x10
    uint32_t mInlineAlign;                                                  // +0x14
    IRefObject* mInlineBuf[15];                                             // +0x18..+0x53 (0x3c bytes)

    void* erase(IRefObject** first, IRefObject** last);                     // 0x00e25bd0
};

class cSPUILayerManager {
 public:
    void* mVtbl0;                                                           // +0x00 (SP::cILayer)
    void* mVtbl1;                                                           // +0x04 (EA::RefCountVTemplate<int>)
    int mRefCount;                                                          // +0x08
    LayeredObjectVec mObjects;                                              // +0x0c..+0x1f
    LayeredObjectVec mRemovedObjects;                                       // +0x20..+0x33
    uint8_t mbInitialized;                                                  // +0x34
    int mCurrentDrawLayerId;                                                // +0x38
    ILayerRenderHost* mpModelWorld;                                         // +0x3c
    LayerInfoSlotVec mLayerInfos;                                           // +0x40..+0x93
    uint8_t mCurrentFrameNumber;                                            // +0x94

    void SetLightingState(unsigned int state);                              // 0x0080dc50
    unsigned int GetLightingState();                                        // 0x0080dc90
    cSPUILayerManager* ctor();                                              // 0x0080edb0
    cSPUILayerManager* VectorDtor(uint8_t flags);                           // 0x0080ee10
    bool Init();                                                            // 0x0080f530
    cSPUILayeredObject* CreateObject();                                     // 0x0080f730
    bool RemoveObject(LayeredObject* obj);                                  // 0x0080f7c0
    void RemoveAllObjects();                                                // 0x0080f8e0
    void DrawLayer(unsigned int a, unsigned int b, const SP::cViewer* const* viewers, SP::cRenderStats* stats); // 0x0080f920
    bool Shutdown();                                                        // 0x0080fa20
    SP::cIModelWorld* GetModelWorld();                                      // 0x006c10e0 (folded)
    void DrawLayerObjects(EA::UTFWin::WindowMgr* mgr, int layer, const SP::cViewer* const* viewers, SP::cRenderStats* stats); // 0x0080e6b0
};

#endif  // GAME_SPUI_CSPUILAYERMANAGER_H
