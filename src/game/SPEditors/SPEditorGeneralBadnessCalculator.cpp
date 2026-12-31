// src/game/SPEditors/SPEditorGeneralBadnessCalculator.cpp -- migrated from slice(s) s005a7d00, s005a6e60 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorGeneralBadnessCalculator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorEconomy.h"
#include "SP/cString.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleSpine.h"
#include "SP/cSPEditorLimbJoint.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include <intrin.h>
#include <math.h>
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "SPEditors/GeneralBadnessCalculator.h"

// ---- items of slice s005a6e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cBadnessBase1 { public: virtual ~cBadnessBase1() {} virtual int v0() = 0; };
}
namespace SP {
class cBadnessBase2 {
public:
    cBadnessBase2() : m80(0) {}
    virtual ~cBadnessBase2() {}
    virtual int v0() = 0;
    int m80;
};
}
namespace SP {
class cSPEditorGeneralBadnessCalculator : public cBadnessBase1, public cBadnessBase2 {
public:
    float mValues[27];   // +0xc .. +0x74
    cSPEditorGeneralBadnessCalculator();
    ~cSPEditorGeneralBadnessCalculator();
};
}
// ---- items of slice s005a6e60 end

namespace SP { SP::cIPropertyManager * PropertyManager(); }

// @ 0x005a7920
namespace SP {
cSPEditorGeneralBadnessCalculator::~cSPEditorGeneralBadnessCalculator()
{}
}  // namespace SP

uint32_t g_151042c = 0x40606500;   // property group id of the editor tuning lists
extern "C" const float kDefaultFloatValue;      // float returned for a property that is missing or of another type 0x015d1168
extern bool gDefaultBoolValue;       // fallback for a missing bool property, 0x015d115d

// A property may hold its value inline or point to external storage.
template <typename T>
static const T* TuningValue(const EA::Variant& value, const T* inlineValue)
{
    if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return static_cast<const T*>(value.mPointer.mpData);
    return value.mTypeId != EA::Variant::kTypeUndefined ? inlineValue : 0;
}

static const float& TuningFloat(const EA::Variant& value)
{
    if (value.mTypeId == EA::Variant::kTypeFloat || value.mTypeId == EA::Variant::kTypeVoid)
        return *TuningValue(value, &value.mFloat);
    return kDefaultFloatValue;
}

static const bool& TuningBool(const EA::Variant& value)
{
    if (value.mTypeId == EA::Variant::kTypeBool || value.mTypeId == EA::Variant::kTypeVoid)
        return *TuningValue(value, &value.mBool);
    return gDefaultBoolValue;
}

// @ 0x005a7930
void SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::LoadTuning(uint32_t propListInstanceID)
{
    EA::AutoRefCount<cPropertyList> list;
    if (PropertyManager()->GetPropertyList(propListInstanceID, g_151042c, list.AsPPTypeParam())) {
        mDistanceFromOriginalPositionTuning = TuningFloat(list->GetProperty(37819551));
        mChangeInUpperLimbTuning = TuningFloat(list->GetProperty(37822539));
        mChangeInLowerLimbTuning = TuningFloat(list->GetProperty(37822545));
        mDistanceFromCameraPlaneTuning = TuningFloat(list->GetProperty(37885787));
        mChangeInDistanceFromParallelPlaneTuning = TuningFloat(list->GetProperty(37885795));
        mArmAngleTuning = TuningFloat(list->GetProperty(37885799));
        mChangeInDistanceFromSymmetryPlaneTuning = TuningFloat(list->GetProperty(37885814));
        mPlaneOfSymmetryAlignmentTuning = TuningFloat(list->GetProperty(37885819));
        mArmAngleChangeTuning = TuningFloat(list->GetProperty(37893530));
        mCameraAngleTuning = TuningFloat(list->GetProperty(37893534));
        mInvalidLengthTuning = TuningFloat(list->GetProperty(37893540));
        mLowerLimbLengthTuning = TuningFloat(list->GetProperty(37896161));
        mUpperLimbLengthTuning = TuningFloat(list->GetProperty(37896154));
        mSnapToCardinalOrientations = TuningBool(list->GetProperty(39179828));
    }
}
