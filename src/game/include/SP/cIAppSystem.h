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
    virtual int  AddRef();
    virtual int  Release();
    virtual ~cIAppSystem() {}
    virtual void SetUserDirNames(wchar_t* publicDir, wchar_t* privateDir);   // +0x0c
    virtual bool PreInit(EA::CommandLine* cmd, int unused);
    virtual bool Init(EA::CommandLine* cmd);
    virtual bool InitPlugins(void* commandLine);
    virtual bool Configure(EA::CommandLine* cmd);
    virtual bool InitGraphics(EA::CommandLine* cmd, const char* materials);      // +0x20
    virtual int  PreShutdown();
    virtual bool Shutdown();
    virtual int  Pause();                                                    // +0x2c
    virtual int  UnPause();
    virtual bool IsPaused();
    virtual void SetTimeScale(float scale);
    virtual void SetFixedStepping(uint32_t stepMS);                          // +0x3c
    virtual void FUN_007e65d0(bool add);
    virtual bool FUN_007e6630();
    virtual void slot_18();
    virtual void slot_19();
    virtual void slot_20();
    virtual void slot_21();
    virtual void slot_22();
    virtual void OpenURL(const wchar_t* url);                                // +0x5c
    virtual void DeactivateApp();
    virtual void ToggleFullscreen();
    virtual void ToggleDisplay();
    virtual void LockToDevice();
    virtual void UnlockFromDevice();                                         // +0x70
    virtual void SetEffectCollectionIDs(uint32_t* ids, void* collections);
    virtual void Update(uint32_t elapsedMS);
    virtual void slot_31();
    virtual void LoaderCommandHandler();                                     // +0x80
    virtual void RunJobs(int timeLimit);
    virtual EA::SharedLibraryRegistry* GetPlugins();
    virtual void CreateHTTPServer();                                         // +0x8c
};

}  // namespace SP

#endif  // GAME_SP_CIAPPSYSTEM_H
