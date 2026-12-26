// Simulator::cCityDisplayStrategy -- the display strategy of the civilization stage (the posse bars, the minimap, the
// reticles and the selection effects).  Written by hand from the byte-exact functions that touch it.
// Retail object size 0x120 (the allocation in 0x00cf0000 asks for 0x120); the development build's class is 0x100 and
// lacks the reticle and selection-effect members from +0xfc.  Layout evidence: the byte-exact members in
// src/game/SPGonzago/SPCityDisplayStrategy.cpp (constructor 0x00ceb090, Init 0x00cea090, ShutdownAll 0x00ce97e0,
// SetReticlesVisible 0x00ce96b0, SetVehicleTask 0x00ce9460, ResetPosses 0x00ce9560, UpdateUI 0x00ce9590).
#ifndef GAME_SIMULATOR_CCITYDISPLAYSTRATEGY_H
#define GAME_SIMULATOR_CCITYDISPLAYSTRATEGY_H
#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "eastl/map.h"
#include "eastl/list.h"
#include "eastl/string.h"
#include "SP/cGonzagoTimer.h"
#include "Simulator/cSelectionEffectStreamer.h"
#include <stddef.h>

class cSPUILayout;
class cSPUIMinimapWin;
struct cSPUIPosse;  // cSPUIPosse.h
struct cGameData;
struct Vec4;
namespace EA { namespace Swarm { class cIVisualEffect; } namespace COM { class IUnknown32; } }
namespace SP { class cVehicle; }
namespace Simulator {
class cCivModeStrategy;
class cSPUIGlobalUICiv;
}

namespace Simulator {

// The posse's vehicle -> item lookup: eastl::map<AutoRefCount<cVehicle>, AutoRefCount<IUnknown32>>, 0x1c bytes (the
// comparator base +0x00, the anchor node +0x04, the count +0x14, the allocator +0x18; see eastl/map.h).  The members
// are retail's out-of-line instantiations for this key and value.
struct VehiclePosseMap : public eastl::map<SP::cVehicle*, EA::COM::IUnknown32*> {
    typedef eastl::rbtree_node<eastl::pair<SP::cVehicle* const, EA::COM::IUnknown32*> > Node;

    void  Destroy(void* pRoot);                              // 0x00f240d0 (free every node under pRoot)
    void* RemoveVehicle(void* out, Node* node);              // 0x00ceaac0 (erase one node, returns the next)
    void  Find(void* pOutIterator, void* pKey);              // the tree lookup EraseKey calls
    int   EraseKey(void* key);                               // 0x00ceab20
};

// The base class.  Its size, 0x38, and its two members come from the development build's SP::cDisplayStrategy
// (work/devbuild/types.json: size 0x38, a vfptr, mFadingMessageQueue at +0x08 and mMessageTimer at +0x18), and from
// retail: the derived class's first member, the IHandler vtable pointer, is stored at +0x38 by the constructor
// 0x00ceb090 right after it calls the base constructor 0x00af14b0, and the destructor 0x00ceac50 ends in the base
// destructor 0x00af1430.  +0x04 is not a development-build member (a second base or padding); nothing here reads it.
struct cDisplayStrategy {
    void*  mpVtbl;                             // +0x00 vtbl_Simulator::cCityDisplayStrategy 0x01477fa8
    unsigned int mField04;                     // +0x04 (see above)
    eastl::list<eastl::basic_string<wchar_t> > mFadingMessageQueue;  // +0x08
    SP::cGonzagoTimer mMessageTimer;           // +0x18
    void Ctor();                               // 0x00af14b0 (labelled TimerOwner::Ctor in symbols/)
    void Dtor();                               // 0x00af1430 (labelled TimerOwner::Dtor in symbols/)
};

class cCityDisplayStrategy : public cDisplayStrategy {
 public:
    void* volatile mpIHandlerVtbl;             // +0x38 the EA::Messaging::IHandler base (0x01477fa0)
    unsigned char mbGodModeActive;             // +0x3c
    int    mGodModeVehiclePurpose;             // +0x40
    int    mGodModeVehicleLocomotion;          // +0x44
    unsigned int mGodModeCiv;                  // +0x48 -1 when unset
    EA::Messaging::AutoHandler mAutoHandler;   // +0x4c
    cCivModeStrategy*  mpMode;                 // +0x60
    cSPUIGlobalUICiv*  mpGlobalCivUI;          // +0x64 (an AutoRefCount)
    int    mDebugAIPage;                       // +0x68
    cSPUIPosse*        mPosses[4];             // +0x6c (AutoRefCounts): military, religious, economic, harvester
    VehiclePosseMap    mVehiclePosseMaps[4];   // +0x7c
    cSPUILayout*       mpPosseIconLayout;      // +0xec (an AutoRefCount)
    cSPUIMinimapWin*   mpMiniMapWin;           // +0xf0 (an AutoRefCount)
    EA::Swarm::cIVisualEffect* mpTargetingReticle;  // +0xf4
    EA::Swarm::cIVisualEffect* mpErrorReticle;      // +0xf8
    EA::Swarm::cIVisualEffect* mpExtraReticle;      // +0xfc
    unsigned int mAudioIds[3];                 // +0x100 EA::Audio::ISystem ids (AllocateId in Init, ReleaseId in ShutdownAll)
    cSelectionEffectStreamer* mpSelectionStreamers[5];  // +0x10c

    // `this` of HandleMessage is the IHandler subobject (mpIHandlerVtbl); this recovers the strategy from it.  The
    // class holds the IHandler as a vtable-pointer member, not as a real base (a real base changes the constructor's
    // stores), so the adjuster is the offset of that member.
    static cCityDisplayStrategy* FromHandler(void* pHandler) {
        return (cCityDisplayStrategy*)((char*)pHandler - offsetof(cCityDisplayStrategy, mpIHandlerVtbl));
    }

    void GodModeUpdateReticles();               // 0x00ce90c0
    void AccumulatePosseArea(Vec4* out);        // 0x00ce9380
    void SetVehicleTask(cGameData* data, cGameData* vehicle);  // 0x00ce9460
    void ResetPosses();                         // 0x00ce9560
    void UpdateUI(int dummy);                   // 0x00ce9590
    void SetReticlesVisible(unsigned char visible);  // 0x00ce96b0
    void ShutdownAll();                         // 0x00ce97e0
    bool HandleMessage(int msgID, void* msg);   // 0x00ce9920 (IHandler: `this` is the object + 0x38)
    void SelectVehicle(void* vehicle, int bSetEnabled, int bEnabled);  // 0x00ce9b70
    void RefreshVehicleIcons(cGameData* vehicle);   // 0x00ce9c30
    void UpdateVehicleContinent(cGameData* vehicle); // 0x00ce9d30
    void Init();                                // 0x00cea090
    void Update();                              // 0x00cea1a0
    void PlayModeEffect(void* pPosition);         // 0x00cea6f0 (create the current mode's effect at a planet position, orient it to the surface, start it)
    void RefreshCivUI(void* context);                         // 0x00cea970 (minimap camera, civ percentage, posse items)
    void CheckVehiclePosse(void* pVehicle);        // 0x00ceae70 (tests the vehicle's posse slot; the retail body is longer)
    void Dtor();                               // 0x00ceac50 (the destructor body: handler removal, UI and posse teardown, base dtor)
    cCityDisplayStrategy* Ctor(cCivModeStrategy* mode);  // 0x00ceb090 (the constructor)
    void SetVisibility(unsigned char visible);  // 0x00ce8ee0 (the civ UI, the minimap, the posses, the event log)
    void UpdateMinimap();                       // 0x00ce8dd0 (forwards to the minimap, 0x00e0e1a0)
    void* FindGlobalCivUIWindow();              // 0x00ce8db0 (a child window of the civ UI, by id 0x5e66e88)
    void AddNounToMinimap(void* obj);           // 0x00ce90a0
    void RefreshCityObject(void* pCity);         // 0x00ce8de0 (put a city's icon on the minimap)
    void NoteVehicleAdded(void* pNoun);         // 0x00ceb430
    void RefreshMinimapVehicles();              // 0x00cec6d0 (re-walk the vehicles of the current minimap)
    void DestroyAndRecreateCivUI(unsigned char bBuild);  // 0x00cec7a0
};

}  // namespace Simulator

typedef char sizeof_check_Simulator_cCityDisplayStrategy[(sizeof(Simulator::cCityDisplayStrategy) == 0x120) ? 1 : -1];
typedef char sizeof_check_Simulator_VehiclePosseMap[(sizeof(Simulator::VehiclePosseMap) == 0x1c) ? 1 : -1];
#endif  // GAME_SIMULATOR_CCITYDISPLAYSTRATEGY_H
