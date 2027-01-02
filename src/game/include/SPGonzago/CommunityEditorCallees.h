// What the community editor's command handler (0x00d12910) calls that src/game defines in other files.
#ifndef GAME_SPGONZAGO_COMMUNITYEDITORCALLEES_H
#define GAME_SPGONZAGO_COMMUNITYEDITORCALLEES_H
#include "EA/Variant.h"
#include "SP/cICommandParameterSet.h"
#include "SP/cMessageCommandDispatcherMessage.h"

extern "C" void HelpWFun(void* p1, void* p2) throw(...);  // 0x00804ed0, the cursor's position
struct InputHost {
    void GetAnglesA(float* heading, float* pitch, float* distance);  // 0x00b0f210
    void GetAnglesB(float* heading, float* pitch, float* distance);  // 0x00b0f240
};
namespace SP {
struct cTribeToolView_s00d0_c010 {
    int UpdateRotationSound(int, int);  // 0x00d0c170
};
}
struct CommandSource_00d12910 {  // the object a command's first parameter points to
    virtual int AddRef();
    virtual int Release();
    virtual void Destroy();
    virtual void* AsInterface(unsigned int id);  // +0x0c
};
#endif
