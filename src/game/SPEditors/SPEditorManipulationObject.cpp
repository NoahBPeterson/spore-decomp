// src/game/SPEditors/SPEditorManipulationObject.cpp -- migrated from slice(s) s005b0f80 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorManipulationObject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/cSPEditorManipulationObject.h"

namespace SP {

// @ 0x005b0fd0
bool cSPEditorManipulationObject::OnMouseDown(unsigned int button, float x, float y, unsigned int modifiers)
{
    mInitialX = x;
    mInitialY = y;
    mMovedOutsideDeadZone = false;
    return DoOnMouseDown(button, x, y, modifiers);
}

// @ 0x005b1010
bool cSPEditorManipulationObject::OnMouseMove(float x, float y, unsigned int modifiers)
{
    if (mUseDeadZone) {
        if (mMovedOutsideDeadZone == false &&
            mDeadZoneSize < sqrtf((x - mInitialX) * (x - mInitialX) +
                                  (y - mInitialY) * (y - mInitialY)))
            mMovedOutsideDeadZone = true;
    }
    if (mUseDeadZone != false && mMovedOutsideDeadZone == false)
        return true;
    return DoOnMouseMove(x, y, modifiers);
}

}  // namespace SP
