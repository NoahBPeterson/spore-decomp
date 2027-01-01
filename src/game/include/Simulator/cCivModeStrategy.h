// Simulator::cCivModeStrategy -- the mode strategy of the civilization stage.  Written by hand from the byte-exact
// constructor 0x00cf98b0 and the functions of src/game/SPGonzago/SPCityModeStrategy.cpp; member names are the
// development build of SP::cCivModeStrategy where the member exists there (its class is 0xb8 bytes and has a shorter list).
// Retail vtables: SP::cIAppMode 0x01478a28 (+0x00), the Gonzago subsystem 0x014789d8 (+0x04).
#ifndef GAME_SIMULATOR_CCIVMODESTRATEGY_H
#define GAME_SIMULATOR_CCIVMODESTRATEGY_H
#include "game/types.h"
#include "EA/RefCountTemplate.h"
#include "EA/Stopwatch.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cIAppMode.h"
#include "SP/eGameMode.h"
#include "Simulator/cCityDisplayStrategy.h"

struct ProfileParent;  // SP/LoadSaveHelp.h
class cSPUITCCCursorStrategy;
struct Class12;  // the community editor, SPGonzago/SPCommunityEditor.cpp

namespace SP { class cIObjectDatabaseIStream; class cIObjectDatabaseOStream; class cSavedGameHeader; class cSpatialObject; }

namespace Simulator {

// The Gonzago subsystem interface as retail has it: 20 slots.  The development build (SP/cGonzagoSubsystem.h) lacks slot
// 13, which puts the transition brackets one slot later here (0x00fe2ab0 and 0x00cfe5b0 call +0x44 and +0x4c).
class cModeSubsystem {
 public:
  virtual int AddRef();                                                  // slot 0
  virtual int Release();                                                 // slot 1
  virtual void InitGonzagoSubsystem();                                   // slot 2
  virtual void ShutdownGonzagoSubsystem();                               // slot 3
  virtual wchar_t const* GetGonzagoSubsystemName() const;                // slot 4
  virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);      // slot 5
  virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);     // slot 6
  virtual SP::eGameMode GetPreModeTransitionState();                     // slot 7
  virtual SP::eGameMode GetPostModeTransitionState();                    // slot 8
  virtual bool CheckGonzagoSubsystemInitState(SP::eGameMode);            // slot 9
  virtual bool Write(SP::cIObjectDatabaseOStream&) const;                // slot 10
  virtual bool Read(SP::cIObjectDatabaseIStream&);                       // slot 11
  virtual void PostLoad(SP::cSavedGameHeader*);                          // slot 12
  virtual bool AddToProfile(ProfileParent* parent);                      // slot 13 (retail only)
  virtual void PreUpdateTick(unsigned int, unsigned int);                // slot 14
  virtual void PostUpdateTick(unsigned int, unsigned int);               // slot 15
  virtual void BeginPreGameModeTransition(SP::eGameMode);                // slot 16
  virtual void BeginPostGameModeTransition(SP::eGameMode);               // slot 17
  virtual void EndPreGameModeTransition();                               // slot 18
  virtual void EndPostGameModeTransition();                              // slot 19
};

struct cLoadingState {
  unsigned int mState;                       // +0x00
  SP::eGameMode mPreviousMode;               // +0x04
  SP::eGameMode mCurrentMode;                // +0x08
  unsigned int mFrames;                      // +0x0c
};

// The members of the civilization stage input strategy this class reads.
struct cCityInputStrategy {
  unsigned char mReserved00[0x80];
  Class12* mpCommunityEditor;                // +0x80
  unsigned char mReserved84[0xe4 - 0x84];
  cSPUITCCCursorStrategy* mpCursorStrategy;  // +0xe4
  unsigned char mReservedE8[0x134 - 0xe8];
  bool mbFlag;                               // +0x134
};

class cCivModeStrategy : public SP::cIAppMode /* +0x00 */, public cModeSubsystem /* +0x04 */,
                         public EA::RefCountTemplate<int> /* +0x08 */ {
 public:
  virtual void HandleSimulationUpdate(float elapsed, float realElapsed); // slot 15 of cIAppMode, 0x00cfe160
  virtual void* AsInterface(unsigned int id);                            // slot 16 of cIAppMode, 0x00cf7490
  virtual void Update(int milliseconds);                                 // slot 17 of cIAppMode, 0x00cfb2c0

  virtual bool AddToProfile(ProfileParent* parent);                      // 0x00cfadf0
  virtual void PostGameModeTransition(SP::eGameMode oldMode, SP::eGameMode newMode);  // 0x00cfe5b0

  void ShowIntro();                          // 0x00cf7ad0
  void UpdateCivDistances();                 // 0x00cf88e0
  void FinishMaxLoad();                      // 0x00cfb660
  void ContinueLoading(unsigned int milliseconds);  // 0x00cfbc10
#ifdef CIVMODESTRATEGY_CITY_EVENTS          // opt-in: declared for everyone they move cl symbol numbering and break the c2force row 0x00b54c40
  cCityDisplayStrategy* FUN_00cf7500();      // 0x00cf7500 returns mpDisplayStrategy
  void FUN_00cf7510(SP::cSpatialObject* pObject);   // 0x00cf7510 hands the object to mpInputStrategy
  void FUN_00cf7920();                       // 0x00cf7920
#endif

  int mPreModeTransitionState;               // +0x10
  int mPostModeTransitionState;              // +0x14
  int mCurrentTransition;                    // +0x18
  int mCurrentTransitionPhase;               // +0x1c
  void* mpReserved20;                        // +0x20 vtable pointer of a further base (0x014789b4)
  void* mpHandlerVtbl;                       // +0x24 vtable pointer of the message handler base (0x014789a4)
  bool mbInUFOEditorDuringTransitionFlow;    // +0x28
  bool mbPlayerTransitionedFromTribe;        // +0x29
  bool mbDisplayingBrainUpgrade;             // +0x2a
  bool mbInBakingMode;                       // +0x2b
  unsigned char mReserved2c[0xb0 - 0x2c];
  bool mbLoading;                            // +0xb0
  cLoadingState mLoadingState;               // +0xb4
  unsigned int mReservedC4;                  // +0xc4
  EA::Stopwatch mLoadingTimer;               // +0xc8
  bool mSimulatorsRegistered;                // +0xe0
  int mPreviousInputState;                   // +0xe4
  cCityInputStrategy* mpInputStrategy;       // +0xe8
  cCityDisplayStrategy* mpDisplayStrategy;   // +0xec
  unsigned int mReservedF0;                  // +0xf0
  SP::cSpatialObject* mpCameraTrackObject;   // +0xf4 the object the camera follows
  unsigned int mReservedF8;                  // +0xf8
  bool mbUpdateCivDistances;                 // +0xfc
  unsigned char mReservedFd[0x118 - 0xfd];
  unsigned int mDialogueEvent;               // +0x118 the event of the timed dialogue
  int mDialogueTime;                         // +0x11c milliseconds left of it
  bool mbTutorial;                           // +0x120
  bool mbTutorialPending;                    // +0x121
  bool mbCheckSuperweapons[4];               // +0x122 one flag per superweapon button of the global UI
  SP::cGonzagoTimer mSuperweaponButtonTimer; // +0x128 how long the superweapon buttons have been highlighted
  bool mbIntroPending;                       // +0x148
};

}  // namespace Simulator

#endif  // GAME_SIMULATOR_CCIVMODESTRATEGY_H
