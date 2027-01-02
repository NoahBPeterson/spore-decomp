// Simulator::cSpatialObjectView -- written by hand (not generated) from the byte-exact members in
// src/game/SPGonzago/SPSpatialObjectView.cpp, so other files can call them by name. Retail allocates 0x34 bytes under
// the name "Simulator/cSpatialObjectView" (0x00e92b50); the development build's SP::cSpatialObjectView is 0x40 and also
// holds the effect list that retail keeps in Simulator::cSpatialObject (Simulator/cSpatialObject.h). The members at
// +0x30..+0x32 are the dev build's mbLoadingModel, mbAnimationsStarted and mbEffectsInLOD.
#ifndef GAME_SIMULATOR_CSPATIALOBJECTVIEW_H
#define GAME_SIMULATOR_CSPATIALOBJECTVIEW_H
#include "game/types.h"
#include "cSPColorRGB.h"
#include "EA/ResourceMan/Key.h"
#include "Simulator/cSpatialObject.h"

namespace Simulator {

class cSpatialObjectView {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* v0c();                     // +0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28(void* data, void* world, const EA::ResourceMan::Key& key, cSPColorRGB* color); // +0x28
    virtual void* GetModel();                // +0x2c
    virtual void* GetTransform();            // +0x30
    virtual float GetScale();                // +0x34
    virtual void  SetRotation(void*);        // +0x38
    virtual void  SetModelMatrix(void*);     // +0x3c
    virtual void  v40();
    virtual void  v44(void*);
    virtual void  v48(int, int, int);
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5c();
    virtual void  v60();
    virtual void  v64(void*, float);
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70();
    virtual void  v74();
    virtual void* v78(void*);                // +0x78

    cSpatialObjectView();                    // 0x00e92af0
    ~cSpatialObjectView();                   // 0x00e92660
    cSpatialObjectView* MakeView_92b50(void* gamedata);   // 0x00e92b50 (thiscall, ret 4): builds a view that takes this view's color

    uint32_t        mField04;                // +0x04
    uint32_t        mField08;                // +0x08
    cSpatialObject* mpObject;                // +0x0c
    void*           mpObjectCombatant;       // +0x10
    uint8_t         mField14;                // +0x14
    char            pad_15[3];
    cSPColorRGB     mColor;                  // +0x18
    uint32_t        mField24;                // +0x24
    uint32_t        mField28;                // +0x28
    uint32_t        mField2c;                // +0x2c
    uint8_t         mbField30;               // +0x30  mbLoadingModel
    uint8_t         mbField31;               // +0x31  mbAnimationsStarted
    uint8_t         mbField32;               // +0x32  mbEffectsInLOD

    void    SetIsInWorld(bool b);                                         // 0x00e92620
    uint8_t GetIsInWorld();                                               // 0x00e92c60
    uint8_t GetIsVisible();                                               // 0x00e92c80
    void    HandleSimulationUpdate(int deltaTimeMS, int deltaTime);       // 0x00e92ca0
    void    SetModel_926d0(void* model);                                  // 0x00e926d0
    void    MakeView_740(void* a, void* b, void* c, void* d);             // 0x00e92740
    void    Init(void* gamedata);                                         // 0x00e92910
    void*   SetModel();                                                   // 0x00e929b0
    void*   GetData();                                                    // 0x00e929f0
    void    UpdateFadeState();                                            // 0x00e92a10
    void    SetAnimationsRunning(int state, EA::ResourceMan::Key* key);   // 0x00e93160
};

}  // namespace Simulator

#endif  // GAME_SIMULATOR_CSPATIALOBJECTVIEW_H
