// The general badness calculator: scores a candidate position of a limb joint while the player drags it.
// Shared by SPEditors/SPEditorGeneralBadnessCalculator.cpp and SPEditors/SPEditorGeneralBadnessValues.cpp.
#ifndef GAME_SPEDITORS_GENERALBADNESSCALCULATOR_H
#define GAME_SPEDITORS_GENERALBADNESSCALCULATOR_H
#include "game/types.h"
#include "cSPVector3.h"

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
struct cSPEditorBlock_s0043_a460;

// A joint of a limb, as the badness calculators see it.
struct LimbJoint {
    cSPEditorBlock_s0043_a460* mJointBlock;  // +0x00
    char pad04[0x34 - 0x04];
    cSPVector3 mOriginalPosition;            // +0x34, where the joint was when the drag began
    __forceinline const rw::math::fpu::Vector3Template<float, 0>& GetOriginalPosition() const { return mOriginalPosition; }
};

class cISPEditorBadnessCalculator {
public:
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3(); virtual void pv4();
    virtual unsigned GetMode() = 0;  // +0x14
    virtual void pv6() = 0;
    virtual void CalculateValues(LimbJoint* joint, cSPVector3 position, cSPVector3 cameraPosition,
                                 cSPVector3 cameraDirection) = 0;  // +0x1c
    virtual void SetMode(unsigned mode) = 0;  // +0x20
    virtual float CalculateBadness(LimbJoint* joint, cSPVector3 position, cSPVector3 cameraPosition,
                                 cSPVector3 cameraDirection) = 0;  // +0x24
};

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
    virtual void CalculateValues(LimbJoint* joint, cSPVector3 position, cSPVector3 cameraPosition,
                                 cSPVector3 cameraDirection);  // 0x005a7d00
    virtual float CalculateBadness(LimbJoint* joint, cSPVector3 position, cSPVector3 cameraPosition,
                                 cSPVector3 cameraDirection);  // 0x005a83d0
};
}
#endif  // GAME_SPEDITORS_GENERALBADNESSCALCULATOR_H
