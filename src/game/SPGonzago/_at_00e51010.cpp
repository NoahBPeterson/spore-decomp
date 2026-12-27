#include "SP/cCellMode.h"
#include "SP/cCellUI.h"

extern char* gCellUI;      // 0x016b3c0c  SP::cCellUI*

// @ 0x00e51010
bool SP::cCellMode::OnKeyUp(unsigned int key, unsigned int modifiers)
{
    ((SP::cCellUI*)gCellUI)->mInput.OnKeyUp(key, modifiers);
    return false;
}
