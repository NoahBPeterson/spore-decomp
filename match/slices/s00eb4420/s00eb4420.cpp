// The view transform of cView (its owner calls it every tick): builds the camera transform of the current mode from the
// target orientation, the heading / pitch / roll offsets and the distance, keeps the camera above the planet's ground
// and water, and stores a copy in mTransform.
#include "types.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPQuaternion.h"

#include "SP/cPlanetModel.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cITerrainSphere.h"

#include <math.h>

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef cSPQuaternion Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

inline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
// What the vector operators return: unlike cSPVector3 it has no copy constructor.
struct VectorValue : Vector3 {
    VectorValue() {}
    VectorValue(float px, float py, float pz) { x = px; y = py; z = pz; }
};
__forceinline VectorValue operator+(const Vector3& a, const Vector3& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
inline void AddTo(cSPVector3& a, const Vector3& b)
{
    float x = a.x + b.x;
    float y = a.y + b.y;
    float z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}
__forceinline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline VectorValue operator-(const Vector3& v)
{
    VectorValue result;
    result.x = -v.x;
    result.y = -v.y;
    result.z = -v.z;
    return result;
}
__forceinline VectorValue operator*(const Vector3& v, float s)
{
    VectorValue result(v.x * s, v.y * s, v.z * s);
    return result;
}
__forceinline cSPVector3 Cross(const Vector3& a, const Vector3& b)
{
    cSPVector3 result(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return result;
}
inline cSPVector3& operator+=(cSPVector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline cSPVector3 Rotated(const Matrix33& m, const Vector3& v)
{
    return cSPVector3(m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z,
                      m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z,
                      m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z);
}

namespace SP {
cSPMatrix3 QuaternionToMatrix(const Quaternion& q);                                     // 0x004a9b40
Quaternion QuaternionFromFacingAndUp(const cSPVector3& facing, const cSPVector3& up);   // 0x0069b600
}
inline const cSPVector3& cSPTransform::Translation() const { return mTranslation; }
inline const cSPMatrix3& cSPTransform::Rotation() const { return mRotation; }
inline float cSPTransform::Scale() const { return mScale; }
inline SP::cITerrainSphere* SP::cPlanetModel::GetTerrainSphere() { return mpISphere; }
namespace SP { cPlanetModel* PlanetModel(); } // 0x00b3d350

cSPVector3 Vector3_Normalize(const cSPVector3& v);              // 0x00436ce0
bool operator==(const cSPVector3& a, const cSPVector3& b);      // 0x004232c0
// 0x00453880
inline __declspec(noinline) cSPVector3 operator/(const cSPVector3& v, const float& s) { return cSPVector3(v.x / s, v.y / s, v.z / s); }
// 0x00449c20
inline __declspec(noinline) cSPVector3 normalized_safe(const cSPVector3& v)
{
    float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    cSPVector3 r = v / length;
    return r;
}
template <typename T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }

extern const cSPVector3 kAxes[3]; // 0x015a940c

inline float Length(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline void operator*=(cSPVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
struct cViewTransform : cSPTransform {
    void PreRotateX(float angle); // 0x005a2d90
    void PreRotateZ(float angle); // 0x006b9050
    __forceinline void PreTranslateBy(const cSPVector3& v)
    {
        cSPVector3 scaled(v);
        scaled *= mScale;
        mTranslation += Rotated(mRotation, scaled);
        mFlags |= kHasTranslation;
        mModificationCount += 1;
    }
    __forceinline void PostTranslateBy(const cSPVector3& v)
    {
        AddTo(mTranslation, v);
        mFlags |= kHasTranslation;
        mModificationCount += 1;
    }
};

struct cViewAngle { // an offset angle that eases to its target
    float mTarget;
    float mValue;
    float mSpeed;
    char pad0c[8];
};

struct cView {
    enum eMode { kFollow, kPlanet, kFixed, kLookAt, kOrbit };
    char pad00[0x14];
    int mMode;                // +0x14
    cViewAngle mHeading;      // +0x18
    cViewAngle mPitch;        // +0x2c
    cViewAngle mRoll;         // +0x40
    cSPVector3 mPosition;     // +0x54
    cSPVector3 mTarget;       // +0x60
    char pad6c[0xc];
    bool mbOnPlanet;          // +0x78
    char pad79[0xf0 - 0x79];
    float mDistance;          // +0xf0
    char padf4[0x109 - 0xf4];
    bool mbKeepFacing;        // +0x109
    bool mbSnapOrientation;   // +0x10a
    char pad10b;
    float mHeadingStep;       // +0x10c
    char pad110[8];
    cSPVector3 mFacing;       // +0x118
    cSPVector3 mUp;           // +0x124
    Quaternion mPreviousOrientation; // +0x130
    Quaternion mOrientation;         // +0x140
    Quaternion mTargetOrientation;   // +0x150
    char pad160[0x174 - 0x160];
    cSPTransform mTransform;  // +0x174
    float mDistanceOffset;    // +0x1ac
    char pad1b0[0x2dc - 0x1b0];
    cSPVector3 mAnchor;       // +0x2dc

    float DistanceSquared(cSPVector3 a, cSPVector3 b); // 0x00eb3220
    __forceinline void SetTargetOrientation(const Quaternion& q)
    {
        mTargetOrientation = q;
        if (mbSnapOrientation) {
            mPreviousOrientation = mOrientation = q;
        }
    }
    void UpdateTransform(cViewTransform* transform);
};

// @ 0x00eb4420
void cView::UpdateTransform(cViewTransform* transform)
{
    switch (mMode) {
    case kFollow: {
        Matrix33 rotation = SP::QuaternionToMatrix(mOrientation);
        cSPVector3 up;
        if (mbOnPlanet == true)
            up = normalized_safe(mPosition);
        else
            up = rotation.zAxis;
        cSPVector3 position(mTransform.Translation());
        mFacing = normalized_safe(mTarget - position);
        cSPVector3 right = normalized_safe(Cross(up, mFacing));
        up = normalized_safe(Cross(mFacing, right));
        SetTargetOrientation(SP::QuaternionFromFacingAndUp(mFacing, up));
        mPitch.mTarget = mPitch.mValue = mPitch.mSpeed = 0.0f;
        mHeading.mTarget = mHeading.mValue = mHeading.mSpeed = 0.0f;
        mRoll.mTarget = mRoll.mValue = mRoll.mSpeed = 0.0f;
        transform->SetRotation(SP::QuaternionToMatrix(mOrientation));
        transform->SetTranslation(position);
        mTransform = *transform;
        cSPVector3 pulledBack(mFacing * mDistance + position);
        transform->SetTranslation(pulledBack);
        return;
    }
    case kOrbit: {
        if (mbOnPlanet == true && !mbKeepFacing) {
            cSPVector3 up = normalized_safe(mPosition);
            if (mFacing == kAxes[0] && fabsf(Dot(mFacing, up) - 1.0f) < 0.01f)
                mFacing = -kAxes[1];
            if (DistanceSquared(mTarget, mPosition) > 1.0f)
                mFacing = normalized_safe(mTarget - mPosition);
            cSPVector3 right = normalized_safe(Cross(up, mFacing));
            mFacing = normalized_safe(Cross(right, up));
            SetTargetOrientation(SP::QuaternionFromFacingAndUp(mFacing, up));
        }
        float distance = mDistance;
        if (distance == 0.0f && mbOnPlanet == true)
            distance = 10.0f;
        transform->SetRotation(SP::QuaternionToMatrix(mOrientation));
        transform->PreRotateY(-mHeading.mValue);
        transform->PreRotateX(mPitch.mValue);
        transform->PreRotateZ(mRoll.mValue);
        transform->PreTranslateBy(cSPVector3(0.0f, -distance, 0.0f));
        transform->PostTranslateBy(mPosition);
        mHeading.mSpeed -= mHeadingStep;
        if (mbOnPlanet == true) {
            cSPVector3 position(transform->Translation());
            cSPVector3 up;
            {
                float height = Length(position);
                cSPVector3 direction = Vector3_Normalize(position);
                SP::cTerrainMapSet* map = SP::PlanetModel()->GetTerrainSphere()->GetMapSet();
                float ground = map->GetHeightAt(position);
                float water = map->mWaterHeight * map->mMaxHeight + map->mRadius;
                float lowest = Max(water, ground) + 0.1f;
                if (lowest > height)
                    position = direction * lowest;
                up = static_cast<const Vector3&>(direction);
            }
            cSPVector3 facing = normalized_safe(mPosition - position);
            Quaternion orientation = SP::QuaternionFromFacingAndUp(facing, up);
            transform->SetRotation(SP::QuaternionToMatrix(orientation));
            transform->SetTranslation(position);
        }
        mTransform = *transform;
        return;
    }
    case kPlanet: {
        if (!mbKeepFacing) {
            cSPVector3 up(mUp);
            mFacing = mTransform.Rotation().zAxis;
            mTargetOrientation = SP::QuaternionFromFacingAndUp(mFacing, up);
        }
        transform->SetRotation(SP::QuaternionToMatrix(mOrientation));
        float heading = -mHeading.mValue;
        transform->PreRotateY(heading);
        transform->PreRotateX(mPitch.mValue);
        transform->PreRotateZ(mRoll.mValue);
        transform->PreTranslateBy(cSPVector3(0.0f, -mDistance, 0.0f));
        transform->PostTranslateBy(mPosition);
        {
            cSPVector3 position(transform->Translation());
            cSPVector3 up;
            {
                float height = Length(position);
                cSPVector3 direction = Vector3_Normalize(position);
                SP::cTerrainMapSet* map = SP::PlanetModel()->GetTerrainSphere()->GetMapSet();
                float ground = map->GetHeightAt(position);
                float water = map->mWaterHeight * map->mMaxHeight + map->mRadius;
                float lowest = Max(water, ground) + 0.1f;
                if (lowest > height)
                    position = direction * lowest;
                up = static_cast<const Vector3&>(direction);
            }
            cSPVector3 facing = normalized_safe(mPosition - position);
            Quaternion orientation = SP::QuaternionFromFacingAndUp(facing, up);
            transform->SetRotation(SP::QuaternionToMatrix(orientation));
            transform->SetTranslation(position);
        }
        mHeading.mSpeed -= mHeadingStep;
        mTransform = *transform;
        return;
    }
    case kFixed: {
        float distance = mDistance - mDistanceOffset;
        transform->SetRotation(SP::QuaternionToMatrix(mOrientation));
        transform->PreTranslateBy(cSPVector3(0.0f, distance, 0.0f));
        mTransform = *transform;
        return;
    }
    case kLookAt: {
        mFacing = normalized_safe(mPosition - mAnchor);
        cSPVector3 up(mUp);
        if (fabsf(Dot(up, mFacing)) - 1.0f < 0.01f) {
            up = kAxes[2];
            if (fabsf(Dot(mFacing, kAxes[2])) - 1.0f < 0.01f)
                up = kAxes[1];
        }
        cSPVector3 right = normalized_safe(Cross(up, mFacing));
        up = normalized_safe(Cross(mFacing, right));
        transform->SetTranslation(mAnchor);
        transform->SetRotation(SP::QuaternionToMatrix(SP::QuaternionFromFacingAndUp(mFacing, up)));
        mTransform = *transform;
        return;
    }
    }
}
