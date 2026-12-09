// Hand-written (not generated): object with a flag word at +0x20, SPGonzago/_at_00b70000.cpp, global namespace.
#ifndef GAME_SP_CFLAGOBJECT_H
#define GAME_SP_CFLAGOBJECT_H
#include "game/types.h"

struct cFlagObject {
    char     mPad00[0x20];
    uint32_t mFlags;                 // +0x20

    void SetFlag2();                 // 0x00b72870
    void ClearFlag2();               // 0x00b72880
};

#endif
