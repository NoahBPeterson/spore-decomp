// src/game/include/SPGonzago/ToolEventCallees.h -- hand-written (not generated): callees of the tool event handler
// (0x00baed60, SPGonzago/_at_00ba0000.cpp), declared as their definitions are written.
#ifndef GAME_SPGONZAGO_TOOLEVENTCALLEES_H
#define GAME_SPGONZAGO_TOOLEVENTCALLEES_H

#include "EA/ResourceMan/Key.h"

namespace EA {
// EA::Variant as UTFSpore_Win32/_at_00930000.cpp defines it.
struct Variant_s0093_d740 {
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic) throw();   // 0x0093dd80
};
}

struct KeyVec_s00ba_c830;
// Defined in SPGonzago/SPUIGlobalUICiv.cpp without its unused object pointer.
__declspec(noalias) void __stdcall FUN_00bad080(EA::ResourceMan::Key* base, KeyVec_s00ba_c830* out);                                                  // 0x00bad080

#endif  // GAME_SPGONZAGO_TOOLEVENTCALLEES_H
