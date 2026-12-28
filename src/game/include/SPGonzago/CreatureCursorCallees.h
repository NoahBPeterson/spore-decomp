// Hand-written (not generated): callees of the creature mode's cursor update (0x00d311b0, SPGonzago/SPCreatureInputStrategy.cpp),
// declared as other files define them.
#ifndef GAME_SPGONZAGO_CREATURECURSORCALLEES_H
#define GAME_SPGONZAGO_CREATURECURSORCALLEES_H

#include "rw/math/fpu/VectorTemplates.h"

namespace SP {
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& out,
                                                              const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x004a9b40
}
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }   // 0x0067cab0
struct cSPUICursorManager {              // Spui/SPUICursorManager.cpp
    bool SetLocalCursor(unsigned int cursorId);   // 0x00801bb0
};
struct cCursorMgr_s0080_13c0 {           // Spui/SmallFunctions.cpp
    int GetCursor();                     // 0x008013c0
};
struct cSelf_s00e3_6e00 {                // SPGonzago/SmallFunctions.cpp
    bool FUN_00e36e00();                 // 0x00e36e00
};
class PB {                               // SPGonzago/_at_00f10000.cpp
public:
    void SetKind(int kind);              // 0x00f1b360, leaves its answer in al
};
namespace s00f3ede0 {
struct SlotRef;
struct SimGlobals {                      // SPGonzago/_at_00f30000.cpp
    int GetTutorialRowOffset(SlotRef* slot);   // 0x00f3f950
};
}

#endif
