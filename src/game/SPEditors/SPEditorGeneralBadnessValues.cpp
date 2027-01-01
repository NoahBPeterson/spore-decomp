// SPEditorGeneralBadnessCalculator::CalculateValues: the measurements the general badness calculator scores a candidate
// position of a limb joint by.  In a file of its own: it needs the vector templates with their constructors.
#define RW_MATH_CONSTRUCTORS
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "SPEditors/GeneralBadnessCalculator.h"

namespace SP {
class EditorLimbJoint {
public:
    SP::EditorLimbJoint* GetUpperUpperJoint();  // 0x00485900
};
struct cSPEditorBlock_s0043_a460 {
    float Length1();  // 0x0043a460, the shortest a limb segment may be
    float Length2();  // 0x0043a500, the longest
};
class D_004878e0 {
public:
    void GetUpperDirection(cSPVector3* out, int mode);  // 0x00487e90, the position of the upper joint
};
}  // namespace SP
struct D_004878e0 { int FUN_004878e0(int out, int mode); };  // 0x004878e0, the position of the lower joint

namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;

extern cSPVector3 gSymmetryPlaneNormal;  // 0x015e7a68

__forceinline VectorValue operator-(const cSPVector3& a, const cSPVector3& b)
{
    VectorValue difference(a);
    difference.x -= b.x;
    difference.y -= b.y;
    difference.z -= b.z;
    return difference;
}
__forceinline VectorValue operator-(const cSPVector3& v) { return VectorValue(-v.x, -v.y, -v.z); }
__forceinline VectorValue operator*(const cSPVector3& v, float scale)
{
    VectorValue scaled(v.x * scale, v.y * scale, v.z * scale);
    return scaled;
}
__forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline VectorValue Normalized(const cSPVector3& v) { return v * (1.0f / Length(v)); }

// The same operations as functions; which form is used shows in the order the compiler loads the components.
__forceinline VectorValue Difference(const cSPVector3& a, const cSPVector3& b)
{
    VectorValue difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
__forceinline VectorValue DifferenceFrom(const cSPVector3& a, cSPVector3 b)
{
    return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z);
}
__forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 offset;
    offset.x = a.x - b.x;
    offset.y = a.y - b.y;
    offset.z = a.z - b.z;
    return offset;
}
__forceinline VectorValue Direction(const cSPVector3& v)
{
    VectorValue direction(v);
    const float scale = 1.0f / Length(direction);
    direction.x *= scale;
    direction.y *= scale;
    direction.z *= scale;
    return direction;
}

struct cPointNormalPlane {
    cSPVector3 mNormal;
    float mOffset;
    __forceinline cPointNormalPlane(const cSPVector3& normal, const cSPVector3& point)
        : mNormal(normal), mOffset(-Dot(mNormal, point)) {}
    __forceinline float Distance(const cSPVector3& point) const { return Dot(mNormal, point) + mOffset; }
};
}  // namespace SP

// @ 0x005a7d00
void SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::CalculateValues(LimbJoint* joint, cSPVector3 position,
                                                                       cSPVector3 cameraPosition,
                                                                       cSPVector3 cameraDirection)
{
    if (!joint) return;
    const unsigned mode = GetMode();
    SetMode(mode);

    VectorValue upper;
    VectorValue lower;
    ((D_004878e0*)joint)->GetUpperDirection((cSPVector3*)&upper, 3);
    ((::D_004878e0*)joint)->FUN_004878e0((int)&lower, 3);
    mUpperLimbLength = Length(position - upper);
    mLowerLimbLength = Length(position - lower);
    const cSPVector3 upperOffset(Difference(joint->mOriginalPosition, upper));
    const cSPVector3 lowerOffset(DifferenceFrom(joint->mOriginalPosition, lower));
    const float maxLength = joint->mJointBlock->Length2();
    const float minLength = joint->mJointBlock->Length1();
    mDistanceFromOriginalPosition = Length(position - joint->mOriginalPosition);
    mChangeInUpperLimb = fabsf(mUpperLimbLength - Length(upperOffset));
    mInvalidLength = 0.0f;
    mChangeInLowerLimb = fabsf(mLowerLimbLength - Length(lowerOffset));
    if (mUpperLimbLength > maxLength || mLowerLimbLength > maxLength || minLength > mUpperLimbLength ||
        minLength > mLowerLimbLength)
        mInvalidLength = fabsf(mLowerLimbLength * 10.0f + mUpperLimbLength);

    const VectorValue original(joint->mOriginalPosition);
    LimbJoint* const parent = (LimbJoint*)((EditorLimbJoint*)joint)->GetUpperUpperJoint();
    const cPointNormalPlane cameraPlane(-cameraDirection, upper);
    const float cameraDistance = cameraPlane.Distance(position);
    mDistanceFromCameraPlane = cameraDistance;
    mChangeInDistanceFromParallelPlane = fabsf(cameraPlane.Distance(original) - cameraDistance);

    if (parent) {
        const VectorValue toHandle(Normalized(position - upper));
        const VectorValue toParent(Normalized(parent->GetOriginalPosition() - upper));
        mArmAngle = Dot(toHandle, toParent);
    }
    else mArmAngle = 0.0f;

    const VectorValue toCamera(Normalized(cameraPosition - upper));
    const VectorValue toOriginal(Normalized(original - upper));
    mCameraAngle = Dot(toCamera, toOriginal);

    const float symmetryOffset = -Dot(gSymmetryPlaneNormal, upper);
    mChangeInDistanceFromSymmetryPlane = fabsf((Dot(gSymmetryPlaneNormal, original) + symmetryOffset) -
                                               (Dot(gSymmetryPlaneNormal, position) + symmetryOffset));
    mPlaneOfSymmetryAlignment = Dot(Normalized(cameraPosition - original), gSymmetryPlaneNormal);

    float originalArmAngle = 0.0f;
    if (parent) {
        const VectorValue toOriginalHandle(Direction(Offset(original, upper)));
        const VectorValue toParent(Normalized(parent->GetOriginalPosition() - upper));
        originalArmAngle = Dot(toOriginalHandle, toParent);
    }
    mArmAngleChange = fabsf(originalArmAngle - mArmAngle);
}
