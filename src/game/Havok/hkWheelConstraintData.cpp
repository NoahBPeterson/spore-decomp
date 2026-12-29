// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// src/game/Havok/hkWheelConstraintData.cpp -- File name from evidence: Havok names each source file after its class
// (hkWheelConstraintData). Object file: Havok/_at_01080000.obj.
#include "game/types.h"
#include "hkVector4.h"
#include <math.h>

struct WheelRotation;

// hkVector4 with Havok's inline vector functions as retail compiled them here. Whether a function names the components or
// indexes them, and how it splits its sums, decides the order of the x87 operands.
struct __declspec(align(16)) WheelVector : public hkVector4 {
    __forceinline WheelVector() {}
    __forceinline WheelVector& Copy4(const WheelVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void SetNeg4(const WheelVector& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void AddTranslation(const WheelVector& t) { x += t.x; y += t.y; z += t.z; w = t.w; }
    __forceinline void SetSub4(const WheelVector& a, const WheelVector& b)
    {
        (*this)(0) = a(0) - b(0);
        (*this)(1) = a(1) - b(1);
        (*this)(2) = a(2) - b(2);
        (*this)(3) = a(3) - b(3);
    }
    __forceinline float Dot3(const WheelVector& a) const
    {
        const float xx = (*this)(0) * a(0);
        const float yy = (*this)(1) * a(1);
        return (xx + (*this)(2) * a(2)) + yy;
    }
    __forceinline void SetAddMul4(const WheelVector& a, const WheelVector& b, float r)
    {
        x = a.x + b.x * r;
        y = a.y + b.y * r;
        z = a.z + b.z * r;
        w = a.w + b.w * r;
    }
    __forceinline void SetCross(const WheelVector& a, const WheelVector& b)
    {
        const float nx = a.y * b.z - a.z * b.y;
        const float ny = a.z * b.x - a.x * b.z;
        const float nz = a.x * b.y - a.y * b.x;
        (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
    }
    __forceinline void SetRotatedDir(const WheelRotation& rotation, const WheelVector& direction);
};
struct WheelRotation {
    WheelVector m_col0, m_col1, m_col2;
    __forceinline WheelRotation& operator=(const WheelRotation& r)
    {
        m_col0.Copy4(r.m_col0); m_col1.Copy4(r.m_col1); m_col2.Copy4(r.m_col2);
        return *this;
    }
};
struct WheelTransform { WheelRotation m_rotation; WheelVector m_translation; };

__forceinline void WheelVector::SetRotatedDir(const WheelRotation& r, const WheelVector& v)
{
    const float v0 = v(0), v1 = v(1), v2 = v(2);
    (*this)(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
    (*this)(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
    (*this)(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
    (*this)(3) = 0.0f;
}
// Rotate count directions into world space. The rotation is copied first, so out may overlap it.
__forceinline void RotatePoints(const WheelRotation& rotation, const WheelVector* in, int count, WheelVector* out)
{
    WheelRotation r;
    r = rotation;
    for (int i = 0; i < count; i++)
        out[i].SetRotatedDir(r, in[i]);
}

class hkConstraintQueryIn { public:
    float m_stepValues[8];               // +0x00
    void* m_buffersAndBodies[4];         // +0x20
    const WheelTransform* m_transformA;  // +0x30
    const WheelTransform* m_transformB;  // +0x34
    float m_tau;                         // +0x38
    float m_damping;                     // +0x3c
    void* m_constraintInstance;          // +0x40
    void* m_constraintRuntime;           // +0x44
};
class hkConstraintQueryOut { public:
    void* m_jacobians;
    void* m_jacobianSchemas;
};
struct WheelAngularInfo { WheelVector m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
struct WheelLinearInfo { WheelVector m_pivotA, m_pivotB, m_constrainedDofW; };
struct WheelLimitInfo { WheelVector m_pivotA, m_pivotB, m_constrainedDofW; float m_min, m_max; };
struct WheelSpringInfo { WheelVector m_pivotA, m_pivotB, m_constrainedDofW; float m_tau, m_damping; };

extern "C" void f010aa080(const hkConstraintQueryIn* in, hkConstraintQueryOut* out, int solverResults, int stride);   // hkBeginConstraints
extern "C" void f010aa1e0(const WheelAngularInfo* info, const hkConstraintQueryIn* in, hkConstraintQueryOut* out) throw(...);   // hk1dAngularBilateralConstraintBuildJacobian
extern "C" void FUN_010aa890(const WheelLinearInfo* info, const hkConstraintQueryIn* in, hkConstraintQueryOut* out);   // hk1dLinearBilateralConstraintBuildJacobian
extern "C" void FUN_010aae10(const WheelLimitInfo* info, const hkConstraintQueryIn* in, hkConstraintQueryOut* out);   // hk1dLinearLimitBuildJacobian
extern "C" void FUN_010aab50(const WheelSpringInfo* info, const hkConstraintQueryIn* in, hkConstraintQueryOut* out);   // hk1dLinearBilateralConstraintUserTauBuildJacobian

struct WheelBasisA { WheelVector m_pivot, m_axle; };
struct WheelBasisB {
    WheelVector m_pivot;
    WheelVector m_steeringAxis, m_perpToSteeringAxis;
    WheelVector m_suspensionAxis, m_perpToSuspensionAxis;
    WheelVector m_referenceAxle;   // only read by the initialisation, never rotated
};
class WheelDataBase { public:
    virtual ~WheelDataBase() {}
    unsigned short m_memSizeAndFlags;    // +0x04
    short m_referenceCount;              // +0x06
};
class hkWheelConstraintData : public WheelDataBase { public:
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
    void* m_userData;                    // +0x08
    WheelBasisA m_basisA;                // +0x10
    WheelBasisB m_basisB;                // +0x30
    float m_suspensionMinLimit;          // +0x90
    float m_suspensionMaxLimit;          // +0x94
    float m_suspensionStrength;          // +0x98
    float m_suspensionDamping;           // +0x9c
};

// @ 0x0108eb30
void hkWheelConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    f010aa080(&in, &out, (int)in.m_constraintRuntime, 8);

    WheelBasisA basisA;
    RotatePoints(in.m_transformA->m_rotation, &m_basisA.m_pivot, 2, &basisA.m_pivot);
    basisA.m_pivot.AddTranslation(in.m_transformA->m_translation);
    WheelBasisB basisB;
    RotatePoints(in.m_transformB->m_rotation, &m_basisB.m_pivot, 5, &basisB.m_pivot);
    basisB.m_pivot.AddTranslation(in.m_transformB->m_translation);

    // The axle stays at a right angle to the steering axis, and turned to where the steering points.
    {
        WheelAngularInfo angular;
        angular.m_constrainedDofW.SetCross(basisA.m_axle, basisB.m_steeringAxis);
        angular.m_zeroErrorAxisAinW.Copy4(basisA.m_axle);
        angular.m_perpZeroErrorAxisBinW.Copy4(basisB.m_steeringAxis);
        f010aa1e0(&angular, &in, &out);
    }
    {
        WheelAngularInfo angular;
        angular.m_constrainedDofW.SetNeg4(basisB.m_steeringAxis);
        angular.m_zeroErrorAxisAinW.Copy4(basisA.m_axle);
        angular.m_perpZeroErrorAxisBinW.Copy4(basisB.m_perpToSteeringAxis);
        f010aa1e0(&angular, &in, &out);
    }
    // The wheel's centre stays on the line of the suspension.
    {
        WheelVector diff;
        diff.SetSub4(basisA.m_pivot, basisB.m_pivot);
        const float distance = diff.Dot3(basisB.m_suspensionAxis);
        WheelLinearInfo linear;
        linear.m_pivotA.Copy4(basisA.m_pivot);
        linear.m_pivotB.SetAddMul4(basisB.m_pivot, basisB.m_suspensionAxis, distance);
        linear.m_constrainedDofW.Copy4(basisB.m_perpToSuspensionAxis);
        FUN_010aa890(&linear, &in, &out);
        linear.m_constrainedDofW.SetCross(basisB.m_suspensionAxis, linear.m_constrainedDofW);
        FUN_010aa890(&linear, &in, &out);
    }
    {
        WheelLimitInfo limit;
        limit.m_pivotA.Copy4(basisA.m_pivot);
        limit.m_pivotB.Copy4(basisB.m_pivot);
        limit.m_min = m_suspensionMinLimit;
        limit.m_max = m_suspensionMaxLimit;
        limit.m_constrainedDofW.Copy4(basisB.m_suspensionAxis);
        FUN_010aae10(&limit, &in, &out);
    }
    {
        WheelSpringInfo spring;
        spring.m_pivotA.Copy4(basisA.m_pivot);
        spring.m_pivotB.Copy4(basisB.m_pivot);
        spring.m_constrainedDofW.Copy4(basisB.m_suspensionAxis);
        spring.m_tau = m_suspensionStrength;
        spring.m_damping = m_suspensionDamping;
        FUN_010aab50(&spring, &in, &out);
    }
}
