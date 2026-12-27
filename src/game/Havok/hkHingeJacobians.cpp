// The buildJacobian methods of the limited and the plain hinge constraint: both turn the basis points of the two bodies
// into world space with the same inline helpers and pass them to the constraint kit.

// Havok's inline point helpers (hkVector4Util). The spelling decides the x87 code: the empty constructor, the copy of the
// rotation, and one inline call per point.
namespace hkPointUtil
{
    struct __declspec(align(16)) Vector
    {
        float x, y, z, w;
        __forceinline Vector() {}
        __forceinline Vector& operator=(const Vector& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
        __forceinline const float& operator()(int i) const { return (&x)[i]; }
        __forceinline float& operator()(int i) { return (&x)[i]; }
        __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
        __forceinline void setNeg4(const Vector& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
        // adds x, y, z and takes the w of a
        __forceinline void addXyzCopyW(const Vector& a) { x += a.x; y += a.y; z += a.z; w = a.w; }
    };

    __forceinline float dot3(const Vector& a, const Vector& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }

    __forceinline void setCross(Vector& self, const Vector& a, const Vector& b)
    {
        self.set(a(1) * b(2) - a(2) * b(1), a(2) * b(0) - a(0) * b(2), a(0) * b(1) - a(1) * b(0), 0.0f);
    }

    struct Rotation { Vector m_col0, m_col1, m_col2; };

    __forceinline void setRotatedDir(Vector& self, const Rotation& r, const Vector& v)
    {
        const float v0 = v(0), v1 = v(1), v2 = v(2);
        self(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2;
        self(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2;
        self(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2;
        self(3) = 0.0f;
    }

    __forceinline void rotatePoints(const Rotation& rotation, const Vector* vectorsIn, int numVectors, Vector* vectorsOut)
    {
        Rotation r;
        r = rotation;
        for (int i = 0; i < numVectors; i++)
            setRotatedDir(vectorsOut[i], r, vectorsIn[i]);
    }
}
class hkTransform_s0109_60e0
{
public:
    hkPointUtil::Rotation m_rotation;
    hkPointUtil::Vector m_translation;
};
class hkSolverResults_s0109_60e0 { public: float m_impulseApplied, m_internalSolverData; };
class hkConstraintQueryIn_s0109_60e0
{
public:
    float m_stepInfo[8];                 // 0x00 (hkConstraintQueryStepInfo)
    void* m_accumulatorsAndBodies[4];    // 0x20
    hkTransform_s0109_60e0* m_transformA;
    hkTransform_s0109_60e0* m_transformB;
    float m_tau, m_damping;
    void* m_constraintInstance;
    void* m_constraintRuntime;
};
class hkConstraintQueryOut_s0109_60e0 { public: void* m_jacobians; void* m_jacobianSchemas; };
struct hk1dAngularLimitInfo_s0109_60e0 { hkPointUtil::Vector m_constrainedDofW; float m_min, m_max, m_computedAngle, m_tau; };
struct hk1dAngularBilateralConstraintInfo_s0109_60e0 { hkPointUtil::Vector m_zeroErrorAxisAinW, m_constrainedDofW, m_perpZeroErrorAxisBinW; };
extern "C" void f010aa080(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out, hkSolverResults_s0109_60e0* solverResults, int solverResultStriding);   // 0x010aa080 (hkBeginConstraints)
extern "C" void f010aa1e0(const hk1dAngularBilateralConstraintInfo_s0109_60e0& info, const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);   // 0x010aa1e0 (hk1dAngularBilateralConstraintBuildJacobian)
extern "C" void FUN_010ab0e0(const hk1dAngularLimitInfo_s0109_60e0& info, const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);   // 0x010ab0e0 (hk1dAngularLimitBuildJacobian)
extern "C" void hk3dLinearConstraintBuildJacobian(const hkPointUtil::Vector& pivotA, const hkPointUtil::Vector& pivotB, const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);   // 0x010ab2d0
extern const float kPi_s0109_60e0;      // 0x014a1ca0
extern const float kTwoPi_s0109;        // 0x01446dec
struct hkMath { static float atan2fApproximation(float a, float b); };
struct hkHingeLimitsBasisA_s0109_60e0 { hkPointUtil::Vector m_axle, m_perpToAxle1, m_perpToAxle2; };
struct hkHingeLimitsBasisB_s0109_60e0 { hkPointUtil::Vector m_axle, m_perp2FreeAxis; };
struct hkHingeRuntime_s0109_60e0 { hkSolverResults_s0109_60e0 m_solverResults[4]; float m_previousAngle; };
class hkConstraintDataBase_s0109_60e0   // its own class, so that the aligned members start right after it
{
public:
    virtual ~hkConstraintDataBase_s0109_60e0();
    unsigned short m_memSizeAndFlags, m_referenceCount;
    unsigned int m_userData;
};
class hkHingeLimitsData_s0109_60e0 : public hkConstraintDataBase_s0109_60e0
{
public:
    float m_minAngle, m_maxAngle, m_maxFrictionTorque, m_angularLimitsTauFactor;
    hkHingeLimitsBasisA_s0109_60e0 m_basisA;
    hkHingeLimitsBasisB_s0109_60e0 m_basisB;
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);
};
struct hkHingeBasisA_s0109_60e0 { hkPointUtil::Vector m_pivot, m_perpToAxle1, m_perpToAxle2; };
struct hkHingeBasisB_s0109_60e0 { hkPointUtil::Vector m_pivot, m_axle; };
class hkHingeConstraintData_s0109_60e0 : public hkConstraintDataBase_s0109_60e0
{
public:
    hkHingeBasisA_s0109_60e0 m_basisA;
    hkHingeBasisB_s0109_60e0 m_basisB;
    virtual void buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out);
};

// @ 0x01096640
void hkHingeLimitsData_s0109_60e0::buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out)
{
    f010aa080(in, out, static_cast<hkHingeRuntime_s0109_60e0*>(in.m_constraintRuntime)->m_solverResults, 8);

    hkHingeLimitsBasisA_s0109_60e0 basisA;      // in world space
    hkPointUtil::Vector basisB[2];              // axle and perp2FreeAxis in world space
    hkPointUtil::rotatePoints(in.m_transformA->m_rotation, &m_basisA.m_axle, 3, &basisA.m_axle);
    hkPointUtil::rotatePoints(in.m_transformB->m_rotation, &m_basisB.m_axle, 2, &basisB[0]);

    {
        hk1dAngularBilateralConstraintInfo_s0109_60e0 ang;
        ang.m_constrainedDofW = basisA.m_perpToAxle1;
        ang.m_zeroErrorAxisAinW = basisA.m_perpToAxle2;
        ang.m_perpZeroErrorAxisBinW = basisB[0];
        f010aa1e0(ang, in, out);

        ang.m_constrainedDofW = basisA.m_perpToAxle2;
        ang.m_zeroErrorAxisAinW = basisA.m_perpToAxle1;
        ang.m_perpZeroErrorAxisBinW.setNeg4(basisB[0]);
        f010aa1e0(ang, in, out);
    }
    {
        hkHingeRuntime_s0109_60e0* runtime = static_cast<hkHingeRuntime_s0109_60e0*>(in.m_constraintRuntime);
        hk1dAngularLimitInfo_s0109_60e0 limit;
        limit.m_constrainedDofW = basisA.m_axle;
        limit.m_min = m_minAngle;
        limit.m_max = m_maxAngle;
        limit.m_tau = in.m_tau * m_angularLimitsTauFactor;

        hkPointUtil::Vector perpFreeCrossAxle;
        hkPointUtil::setCross(perpFreeCrossAxle, basisB[1], basisB[0]);
        const float sinAngle = hkPointUtil::dot3(basisB[1], basisA.m_perpToAxle1);
        const float cosAngle = hkPointUtil::dot3(perpFreeCrossAxle, basisA.m_perpToAxle1);
        limit.m_computedAngle = hkMath::atan2fApproximation(sinAngle, cosAngle);
        if (runtime->m_previousAngle - limit.m_computedAngle > kPi_s0109_60e0)
            limit.m_computedAngle += kTwoPi_s0109;
        else if (limit.m_computedAngle - runtime->m_previousAngle > kPi_s0109_60e0)
            limit.m_computedAngle -= kTwoPi_s0109;
        runtime->m_previousAngle = limit.m_computedAngle;
        FUN_010ab0e0(limit, in, out);
    }
}

// @ 0x01096c70
void hkHingeConstraintData_s0109_60e0::buildJacobian(const hkConstraintQueryIn_s0109_60e0& in, hkConstraintQueryOut_s0109_60e0& out)
{
    f010aa080(in, out, static_cast<hkSolverResults_s0109_60e0*>(in.m_constraintRuntime), 8);

    hkPointUtil::Vector basisA[3];      // pivot, perpToAxle1 and perpToAxle2 in world space
    hkPointUtil::Vector basisB[2];      // pivot and axle in world space
    hkPointUtil::rotatePoints(in.m_transformA->m_rotation, &m_basisA.m_pivot, 3, &basisA[0]);
    basisA[0].addXyzCopyW(in.m_transformA->m_translation);
    hkPointUtil::rotatePoints(in.m_transformB->m_rotation, &m_basisB.m_pivot, 2, &basisB[0]);
    basisB[0].addXyzCopyW(in.m_transformB->m_translation);

    hk1dAngularBilateralConstraintInfo_s0109_60e0 ang;
    ang.m_constrainedDofW = basisA[1];
    ang.m_zeroErrorAxisAinW = basisA[2];
    ang.m_perpZeroErrorAxisBinW = basisB[1];
    f010aa1e0(ang, in, out);

    ang.m_constrainedDofW = basisA[2];
    ang.m_zeroErrorAxisAinW = basisA[1];
    ang.m_perpZeroErrorAxisBinW.setNeg4(basisB[1]);
    f010aa1e0(ang, in, out);

    hk3dLinearConstraintBuildJacobian(basisA[0], basisB[0], in, out);
}
