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

extern "C" const float kDefaultFloatValue;   // 0x015d1168

// Inlined float unwrap: the float types (ids 0xd and 0x10) live inline or behind a pointer; anything else yields
// the shared default.
static const void* VariantData(const EA::Variant& v, unsigned short tA, unsigned short tB, const void* emptyPtr)
{
    unsigned short t = v.mTypeId;
    if (t == tA || t == tB) {
        if (v.mFlags & 0x30)
            return *(const void**)(const void*)&v;
        return t ? (const void*)&v : (const void*)0;
    }
    return emptyPtr;
}

// SP::cEditorCameraController -- camera/zoom offsets pulled from the editor config properties.
namespace SP {
class cEditorCameraController {
public:
    uint32_t pad00[4];                   // +0x00
    cPropertyList* mConfig;              // +0x10
    uint32_t pad14[(0x3c - 0x14) / 4];   // +0x14
    float mTargetCameraZoomModifier;     // +0x3c
    float mTargetCameraOffsetX;          // +0x40

    void SetCenterCameraOffset();        // 0x005a2370
    void SetPartModeCameraOffset();      // 0x005a2400
    void SetPaintModeCameraOffset();     // 0x005a24c0
};
}  // namespace SP

// @ 0x005a2370
void SP::cEditorCameraController::SetCenterCameraOffset()
{
    float v = 0.0f;
    if (mConfig->HasProperty(0x6fda2e1c))
        v = *(const float*)VariantData(mConfig->GetProperty(0x6fda2e1c), 0xd, 0x10, &kDefaultFloatValue);
    float negated = -v;
    mTargetCameraZoomModifier = negated * 0.85f + v;
}

// @ 0x005a2400
void SP::cEditorCameraController::SetPartModeCameraOffset()
{
    if (mConfig->HasProperty(0x6fda2e1c))
        mTargetCameraZoomModifier =
            *(const float*)VariantData(mConfig->GetProperty(0x6fda2e1c), 0xd, 0x10, &kDefaultFloatValue);
    if (mConfig->HasProperty(0x8fda2e23))
        mTargetCameraOffsetX =
            *(const float*)VariantData(mConfig->GetProperty(0x8fda2e23), 0xd, 0x10, &kDefaultFloatValue);
}

// @ 0x005a24c0
void SP::cEditorCameraController::SetPaintModeCameraOffset()
{
    if (mConfig->HasProperty(0x6fda2e1c))
        mTargetCameraZoomModifier =
            -*(const float*)VariantData(mConfig->GetProperty(0x6fda2e1c), 0xd, 0x10, &kDefaultFloatValue);
    if (mConfig->HasProperty(0x8fda2e23))
        mTargetCameraOffsetX =
            *(const float*)VariantData(mConfig->GetProperty(0x8fda2e23), 0xd, 0x10, &kDefaultFloatValue);
}
