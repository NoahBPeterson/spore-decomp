// Hand-written (not generated): the pie menu button vector (stride 0x18), SPGonzago/_at_00b70000.cpp, global namespace.
#ifndef GAME_SP_BUTTONVEC_H
#define GAME_SP_BUTTONVEC_H
#include "game/types.h"

struct PieButton {
    char pad_00[0x10];
    int  mId;                    // +0x10
    int  mColor;                 // +0x14
};
struct ButtonVec {
    PieButton* mpBegin;          // +0x00
    PieButton* mpEnd;            // +0x04
    void SetItemTextColor(int id, int color);   // 0x00b7c890
};

#endif
