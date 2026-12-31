// SP::cIAppSystem -- hand-written (not generated): the application system interface, in retail slot order (names from
// the development build where it has the slot).  Implemented by cAppSystem (SPEngine/SPAppSystem.cpp).
#ifndef GAME_SP_CIAPPSYSTEM_H
#define GAME_SP_CIAPPSYSTEM_H
#include "game/types.h"
#include "EA/COM/IRefCount.h"

namespace EA { class CommandLine; class SharedLibraryRegistry; }

namespace SP {

class cIAppSystem : public EA::COM::IRefCount {
public:
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual ~cIAppSystem() {}
    virtual void SetUserDirNames(wchar_t* publicDir, wchar_t* privateDir) = 0;   // +0x0c
    virtual bool PreInit(EA::CommandLine* cmd, int unused) = 0;
    virtual bool Init(EA::CommandLine* cmd) = 0;
    virtual bool InitPlugins(void* commandLine) = 0;
    virtual bool Configure(EA::CommandLine* cmd) = 0;
    virtual bool InitGraphics(EA::CommandLine* cmd, const char* materials) = 0;      // +0x20
    virtual int  PreShutdown() = 0;
    virtual bool Shutdown() = 0;
    virtual int  Pause() = 0;                                                    // +0x2c
    virtual int  UnPause() = 0;
    virtual bool IsPaused() = 0;
    virtual void SetTimeScale(float scale) = 0;
    virtual void SetFixedStepping(uint32_t stepMS) = 0;                          // +0x3c
    virtual void FUN_007e65d0(bool add) = 0;
    virtual bool FUN_007e6630() = 0;
    virtual void slot_18() = 0;
    virtual void slot_19() = 0;
    virtual bool IsDemoMode() = 0;                                              // +0x50
    virtual void slot_21() = 0;
    virtual void slot_22() = 0;
    virtual void OpenURL(const wchar_t* url) = 0;                                // +0x5c
    virtual void DeactivateApp() = 0;
    virtual void ToggleFullscreen() = 0;
    virtual void ToggleDisplay() = 0;
    virtual void LockToDevice() = 0;
    virtual void UnlockFromDevice() = 0;                                         // +0x70
    virtual void SetEffectCollectionIDs(uint32_t* ids, void* collections) = 0;
    virtual void Update(uint32_t elapsedMS) = 0;
    virtual void slot_31() = 0;
    virtual void LoaderCommandHandler() = 0;                                     // +0x80
    virtual void RunJobs(int timeLimit) = 0;
    virtual EA::SharedLibraryRegistry* GetPlugins() = 0;
    virtual void CreateHTTPServer() = 0;                                         // +0x8c
};

}  // namespace SP

#endif  // GAME_SP_CIAPPSYSTEM_H
