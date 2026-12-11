// src/game/SPEditors/SPEditorCameraController.cpp -- migrated from slice(s) s005a1920 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorCameraController.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cLocalInputState.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorBlockAbilities.h"
#include "SP/cSPEditorVerbIconData.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl fabs(double);
#include <math.h>
#pragma intrinsic(fabs)

// @ 0x005a2370
extern "C" void SetCenterCameraOffset(void* self) throw(...)
{
    (void)self;
}

// @ 0x005a2400
void SetPartModeCameraOffset(void* self)
{
    (void)self;
}

// @ 0x005a24c0
void SetPaintModeCameraOffset(void* self)
{
    (void)self;
}
