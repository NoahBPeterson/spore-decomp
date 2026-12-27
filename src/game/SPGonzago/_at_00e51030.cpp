// The cell mode's mouse-move handler: the cell UI's input state (at its start) records the move.
#include "SP/cCellMode.h"

struct LocalInputState { void OnMouseWheel(float, float, float); };   // 0x00697b20, SPEngine/SmallFunctions.cpp

extern LocalInputState* gCellUI;                                        // 0x016b3c0c  SP::cCellUI*

// @ 0x00e51030
bool SP::cCellMode::OnMouseMove(float x, float y, unsigned int modifiers)
{
    typedef void (LocalInputState::*MouseMoveFn)(float, float, unsigned int);
    (gCellUI->*reinterpret_cast<MouseMoveFn>(&LocalInputState::OnMouseWheel))(x, y, modifiers);
    return false;
}
