// The constructor of the application-control cheat (its Execute is in SPEngine/SPAppSystem.cpp).

#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cNullState.h"

struct ArgSpecDtor { void FUN_00405050(); };   // cArgumentSpec's destructor (SPGonzago/SPCinematicActions.cpp)

// cArgumentSpec as a member whose destructor is named as src/game defines it.
struct ArgSpecMember_s007ea2f0 {
    char mStorage[sizeof(EA::ArgScript::cArgumentSpec)];

    __forceinline EA::ArgScript::cArgumentSpec* Spec() { return (EA::ArgScript::cArgumentSpec*)this; }
    __forceinline ArgSpecMember_s007ea2f0(bool respectHelp) { Spec()->EA::ArgScript::cArgumentSpec::cArgumentSpec(respectHelp); }
    __forceinline ~ArgSpecMember_s007ea2f0() { ((ArgSpecDtor*)this)->FUN_00405050(); }
};

struct cAppControlCheat : EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {
    enum {
        kListPacks, kListAddOns, kPause, kUnPause, kQuit, kSpeed, kStep, kLock, kUnlock, kMinimize, kURL, kServer, kAlloc
    };
    ArgSpecMember_s007ea2f0 mSpec;        // +0x10
    float       mSpeed;                   // +0xd8
    int         mStep;                    // +0xdc
    const char* mURL;                     // +0xe0
    int         mAllocSize;               // +0xe4, megabytes
    cAppControlCheat();
    virtual void Execute(EA::ArgScript::cArguments* args);
    virtual const char* Description(EA::ArgScript::tHelpType type) const;
};

// @ 0x007ea2f0
cAppControlCheat::cAppControlCheat() : mSpec(true)
{
    mSpec.Spec()->ConstructSpec("Application control",
        "-listPacks^", kListPacks, "List all add-on packages loaded by the app",
        "-listAddOns^", kListAddOns, "List all installed add-ons",
        "-pause^", kPause, "Pause the app",
        "-unpause^", kPause, "Unpause the app",     // retail passes 2 for -unpause and -quit too
        "-quit^", kPause, "Quit the app",
        "-speed^ <float>", kSpeed, &mSpeed, "Set a multiplier on simulation speed",
        "-step^ <int>", kStep, &mStep, "Step app by given number of ms each frame, or elapsed time if step = 0",
        "-lock^", kLock, "Lock the app to the graphics device -- alt-tabs etc. will be delayed until unlocked",
        "-unlock^", kUnlock, "Unlock the app from the graphics device",
        "-minimize^", kMinimize, "Minimize the app",
        "-url^ <cstring>", kURL, &mURL, "Open a web browser with the given URL",
        "-server^", kServer, "Start internal web server",
        "-alloc^ <int>", kAlloc, &mAllocSize, "Allocate the given amount of memory, for testing",
        0);
}
