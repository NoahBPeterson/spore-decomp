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
namespace SP {
class EditorLimbJoint {  // defined in SPBake/_at_00480000.cpp
public:
    SP::EditorLimbJoint* GetUpperUpperJoint();  // 0x00485900
}; }
namespace SP {
struct cSPEditorBlock_s0043_a460 {  // defined in SPBake/_at_00430000.cpp
    float Length1();  // 0x0043a460
    float Length2();  // 0x0043a500
}; }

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

// ---- items of slice s005a7d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define sqrtf(x) ((float)sqrt((double)(x)))
#define fabsf(x) ((float)fabs((double)(x)))
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_7d00 {
public:
    RefCountVTemplate_s005a_7d00() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s005a_7d00() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release() { int n = (*(volatile int*)&mnRefCount += -1); if (n == 0) { mnRefCount = 1; delete this; return 0; } return mnRefCount; }
    T mnRefCount;
};
}
namespace SP {
struct cSPVector3 { float x, y, z; cSPVector3() {} cSPVector3(float a, float b, float c) : x(a), y(b), z(c) {} cSPVector3(const cSPVector3& c) : x(c.x), y(c.y), z(c.z) {} };
}
namespace SP {
class cSPEditorBlock2 { public: char pad[0xdc8]; unsigned mFlags; };  // 0x0043a500 / 0x0043a460
}
struct D_004878e0 { int FUN_004878e0(int a4, int a8); };  // 0x004878e0
namespace SP {
class D_004878e0 {
public:
    cSPEditorBlock2* mJointBlock;  // +0
    char pad[0x34 - 4];
    cSPVector3 mOriginalPosition;  // +0x34
    void GetUpperDirection(cSPVector3* out, int n);  // 0x00487e90
    int GetLowerDirection(int out, int n) { return ((::D_004878e0*)this)->FUN_004878e0(out, n); }  // 0x004878e0
};
}
namespace SP {
cSPVector3 gSymmetryPlaneNormal;  // 0x015e7a68
}
namespace SP {
class cISPEditorBadnessCalculator {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual unsigned GetMode() = 0;  // +0x14
    virtual void pv6() = 0;
    virtual void CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x1c
    virtual void SetMode(unsigned m) = 0;  // +0x20
    virtual float CalculateBadness(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x24
};
}
namespace SP {
class cSPEditorGeneralBadnessCalculator_s005a_7d00 : public cISPEditorBadnessCalculator, public EA::RefCountVTemplate_s005a_7d00<int> {
public:
    float mDistanceFromOriginalPositionTuning;  // +0xc
    float mChangeInUpperLimbTuning;  // +0x10
    float mChangeInLowerLimbTuning;  // +0x14
    float mUpperLimbLengthTuning;  // +0x18
    float mLowerLimbLengthTuning;  // +0x1c
    float mDistanceFromCameraPlaneTuning;  // +0x20
    float mChangeInDistanceFromParallelPlaneTuning;  // +0x24
    float mArmAngleTuning;  // +0x28
    float mChangeInDistanceFromSymmetryPlaneTuning;  // +0x2c
    float mPlaneOfSymmetryAlignmentTuning;  // +0x30
    float mInvalidLengthTuning;  // +0x34
    float mCameraAngleTuning;  // +0x38
    float mArmAngleChangeTuning;  // +0x3c
    bool mSnapToCardinalOrientations;  // +0x40
    float mDistanceFromOriginalPosition;  // +0x44
    float mUpperLimbLength;  // +0x48
    float mLowerLimbLength;  // +0x4c
    float mChangeInUpperLimb;  // +0x50
    float mChangeInLowerLimb;  // +0x54
    float mDistanceFromCameraPlane;  // +0x58
    float mChangeInDistanceFromParallelPlane;  // +0x5c
    float mArmAngle;  // +0x60
    float mChangeInDistanceFromSymmetryPlane;  // +0x64
    float mPlaneOfSymmetryAlignment;  // +0x68
    float mInvalidLength;  // +0x6c
    float mCameraAngle;  // +0x70
    float mArmAngleChange;  // +0x74
    void LoadTuning(uint32_t propListInstanceID);  // 0x005a7930
    virtual void CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a7d00
    virtual float CalculateBadness(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a83d0
};
}
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP {
static __forceinline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline cSPVector3 operator-(const cSPVector3& v)
{
    return cSPVector3(-v.x, -v.y, -v.z);
}
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline float Length(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float scale = 1.0f / Length(v);
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
struct cPointNormalPlane {
    cSPVector3 mNormal;
    float mOffset;
    __forceinline cPointNormalPlane(const cSPVector3& normal, const cSPVector3& point)
        : mNormal(normal), mOffset(-Dot(normal, point)) {}
    __forceinline float Distance(const cSPVector3& point) const { return Dot(mNormal, point) + mOffset; }
};
}
// ---- items of slice s005a7d00 end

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

// @ 0x005a7d00
void SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c)
{
    if (!j) return;
    const unsigned mode = GetMode();
    SetMode(mode);
    cSPVector3 upper;
    cSPVector3 lower;
    j->GetUpperDirection(&upper, 3);
    j->GetLowerDirection((int)&lower, 3);
    mUpperLimbLength = Length(a - upper);
    mLowerLimbLength = Length(a - lower);
    cSPVector3 upperOffset = j->mOriginalPosition - upper;
    cSPVector3 lowerOffset = j->mOriginalPosition - lower;
    float maxLength = ((SP::cSPEditorBlock_s0043_a460*)j->mJointBlock)->Length2();
    float minLength = ((SP::cSPEditorBlock_s0043_a460*)j->mJointBlock)->Length1();
    mInvalidLength = 0.0f;
    mDistanceFromOriginalPosition = Length(a - j->mOriginalPosition);
    mChangeInUpperLimb = fabsf(mUpperLimbLength - Length(upperOffset));
    mChangeInLowerLimb = fabsf(mLowerLimbLength - Length(lowerOffset));
    if (mUpperLimbLength > maxLength || mLowerLimbLength > maxLength || minLength > mUpperLimbLength ||
        minLength > mLowerLimbLength)
        mInvalidLength = fabsf(mLowerLimbLength * 10.0f + mUpperLimbLength);
    cSPVector3 original = j->mOriginalPosition;
    D_004878e0* parent = ((D_004878e0*)((SP::EditorLimbJoint*)j)->GetUpperUpperJoint());
    cPointNormalPlane cameraPlane(-c, upper);
    const float cameraDistance = cameraPlane.Distance(a);
    mDistanceFromCameraPlane = cameraDistance;
    mChangeInDistanceFromParallelPlane = fabsf(cameraPlane.Distance(original) - cameraDistance);
    float armAngle = 0.0f;
    if (parent) {
        const cSPVector3 toHandle = Normalized(a - upper);
        const cSPVector3 toParent = Normalized(parent->mOriginalPosition - upper);
        armAngle = Dot(toHandle, toParent);
    }
    mArmAngle = armAngle;
    const cSPVector3 toCamera = Normalized(b - upper);
    const cSPVector3 toOriginal = Normalized(original - upper);
    mCameraAngle = Dot(toCamera, toOriginal);
    const float symmetryOffset = -Dot(gSymmetryPlaneNormal, upper);
    mChangeInDistanceFromSymmetryPlane =
        fabsf((Dot(gSymmetryPlaneNormal, original) + symmetryOffset) - (Dot(gSymmetryPlaneNormal, a) + symmetryOffset));
    mPlaneOfSymmetryAlignment = Dot(Normalized(b - original), gSymmetryPlaneNormal);
    float newArmAngle = 0.0f;
    if (parent) {
        const cSPVector3 newToHandle = Normalized(original - upper);
        const cSPVector3 newToParent = Normalized(parent->mOriginalPosition - upper);
        newArmAngle = Dot(newToHandle, newToParent);
    }
    mArmAngleChange = fabsf(newArmAngle - mArmAngle);
}
