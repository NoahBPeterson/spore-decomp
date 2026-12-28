// src/game/include/SPGonzago/ToolCheatCallees.h -- hand-written (not generated): callees of the "tool" cheat
// (0x010234a0, SPGonzago/SPSpaceCheats.cpp), under the names that their definitions have.
#ifndef GAME_SPGONZAGO_TOOLCHEATCALLEES_H
#define GAME_SPGONZAGO_TOOLCHEATCALLEES_H

// noalias: it fills the string it is given and does not keep its address.  Retail relies on that.
struct cWString {
    __declspec(noalias) void RangeInitialize(const wchar_t* text);    // 0x00579a90
};
struct cGameNounManager_s0100_3480 {
    void Fn3480();                                                    // 0x01003480 (puts the active tool away)
};

#endif  // GAME_SPGONZAGO_TOOLCHEATCALLEES_H
