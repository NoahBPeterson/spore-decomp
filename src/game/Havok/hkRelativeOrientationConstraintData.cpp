// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// src/game/Havok/hkRelativeOrientationConstraintData.cpp -- File name from evidence: Havok names each source file after its
// class (hkRelativeOrientationConstraintData). Object file: Havok/_at_01090000.obj.
#include "game/types.h"
#include "hkVector4.h"
#include <math.h>

class hkRotation_s01209f50;
class hkQuaternionOps;
class hkConstraintQueryIn;
class hkConstraintQueryOut;

struct hkQuadReal { float v[4]; };
extern "C" const hkQuadReal g_hkQuadRealMinusHalf;   // 0x0149d620 (-0.5 x4)

// hkVector4 with Havok's inline vector functions as retail compiled them here. Whether a function names the components or
// indexes them, and how it splits its sums, decides the order of the x87 operands.
struct __declspec(align(16)) AxisVector : public hkVector4 {
    __forceinline AxisVector() {}
    __forceinline void SetMul4(const AxisVector& a, const AxisVector& b)
    {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    // this = a + r * r
    __forceinline void SetAddSquare(const AxisVector& a, float r)
    {
        x = r * r + a.x; y = r * r + a.y; z = r * r + a.z; w = r * r + a.w;
    }
    __forceinline void AddMul4(float s, const AxisVector& a) { x += a.x * s; y += a.y * s; z += a.z * s; w += a.w * s; }
    __forceinline void SetAdd4(const AxisVector& a, const AxisVector& b)
    {
        (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3);
    }
    __forceinline void SetCross(const AxisVector& a, const AxisVector& b)
    {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    // the dot product with x taken first, and with z taken first
    __forceinline float Dot3(const AxisVector& a) const
    {
        const float xx = x * a.x;
        const float yy = y * a.y;
        return (xx + z * a.z) + yy;
    }
    __forceinline float Dot3FromZ(const AxisVector& a) const
    {
        const float zz = z * a.z;
        const float yy = y * a.y;
        return (x * a.x + zz) + yy;
    }
    __forceinline void SetRotatedDir(const hkQuaternionOps& rotation, const AxisVector& direction);
    __forceinline void SetRotatedDirFromZ(const hkQuaternionOps& rotation, const AxisVector& direction);
};

class hkQuaternionOps { public:
    AxisVector m_vec;
    __forceinline const AxisVector& GetImag() const { return m_vec; }
    void set(hkRotation_s01209f50 const &);   // 0x01082490, defined in Havok/hkRotation.cpp
    inline __declspec(noinline) void setMul(const hkQuaternionOps& a, const hkQuaternionOps& b);
};

// this = a * b. Defined in Havok/_at_01080000.cpp (0x01082210); Havok has it as an inline function in a header, so retail's
// compiler saw here that it does not keep the address of its operands, and moved products of the result out of the loop below.
inline __declspec(noinline) void hkQuaternionOps::setMul(const hkQuaternionOps& a, const hkQuaternionOps& b)
{
    AxisVector imag;
    imag.SetCross(a.m_vec, b.m_vec);
    imag.AddMul4(a.m_vec.w, b.m_vec);
    imag.AddMul4(b.m_vec.w, a.m_vec);
    const float real = a.m_vec.w * b.m_vec.w - a.m_vec.dot3(b.m_vec);
    m_vec.x = imag.x;
    m_vec.y = imag.y;
    m_vec.z = imag.z;
    m_vec.w = imag.w;
    m_vec(3) = real;
}

// Rotates a direction by a unit quaternion: 2 * ((w^2 - 0.5) * d + (q . d) * q + w * (q x d)).
__forceinline void AxisVector::SetRotatedDir(const hkQuaternionOps& rotation, const AxisVector& direction)
{
    const float real = rotation.m_vec.w;
    const AxisVector& imag = rotation.GetImag();
    AxisVector sum;
    {
        hkQuadReal minusHalf = g_hkQuadRealMinusHalf;
        AxisVector factor;
        factor.SetAddSquare((const AxisVector&)minusHalf, real);
        sum.SetMul4(factor, direction);
    }
    const float& imagDotDirection = rotation.m_vec.Dot3(direction);
    sum.AddMul4(imagDotDirection, rotation.m_vec);
    AxisVector cross;
    cross.SetCross(imag, direction);
    sum.AddMul4(real, cross);
    SetAdd4(sum, sum);
}

// The same rotation with the dot product summed from z.
__forceinline void AxisVector::SetRotatedDirFromZ(const hkQuaternionOps& rotation, const AxisVector& direction)
{
    const float real = rotation.m_vec.w;
    const AxisVector& imag = rotation.GetImag();
    AxisVector sum;
    {
        hkQuadReal minusHalf = g_hkQuadRealMinusHalf;
        AxisVector factor;
        factor.SetAddSquare((const AxisVector&)minusHalf, real);
        sum.SetMul4(factor, direction);
    }
    const float& imagDotDirection = rotation.m_vec.Dot3FromZ(direction);
    sum.AddMul4(imagDotDirection, rotation.m_vec);
    AxisVector cross;
    cross.SetCross(imag, direction);
    sum.AddMul4(real, cross);
    SetAdd4(sum, sum);
}

extern "C" const AxisVector hk_identityBasis[4];      // 0x015b9b20

// hk1dAngularBilateralInfo: the constrained axis on body A and the two axes perpendicular to it.
struct AngularBilateralAxes {
    AxisVector m_constrainedDofW;                    // +0x00
    AxisVector m_perpToConstrainedDofW;              // +0x10
    AxisVector m_perpToConstrainedDofW2;             // +0x20
};
extern "C" void f010aa080(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, int numResults, int size);     // hkBeginConstraints
extern "C" void f010aa1e0(const AngularBilateralAxes* axes, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);

// The members of hkConstraintQueryIn used here.
struct RelativeOrientationQuery {
    uint8_t m_pad00[0x30];
    const hkRotation_s01209f50* m_rotationA;         // +0x30
    const hkRotation_s01209f50* m_rotationB;         // +0x34
    uint8_t m_pad38[0xc];
    int m_numResults;                                // +0x44
};

class hkRelativeOrientationConstraintData {
public:
    virtual void buildJacobian(const hkConstraintQueryIn &in, hkConstraintQueryOut &out) const;
    uint8_t m_pad04[0xc];
    hkQuadReal m_relativeRotation;                   // +0x10, a quaternion
};

// @ 0x01091a60
void hkRelativeOrientationConstraintData::buildJacobian(const hkConstraintQueryIn &in, hkConstraintQueryOut &out) const
{
    f010aa080(in, out, ((const RelativeOrientationQuery&)in).m_numResults, 8);

    hkQuaternionOps rotationA;
    rotationA.set(*((const RelativeOrientationQuery&)in).m_rotationA);
    hkQuaternionOps rotationB;
    rotationB.set(*((const RelativeOrientationQuery&)in).m_rotationB);
    hkQuaternionOps target;
    target.setMul(rotationA, (const hkQuaternionOps&)m_relativeRotation);

    for (int i = 0; i < 3; i++) {
        AngularBilateralAxes axes;
        axes.m_perpToConstrainedDofW.SetRotatedDirFromZ(target, hk_identityBasis[i]);
        axes.m_constrainedDofW.SetRotatedDir(target, hk_identityBasis[(i + 1) % 3]);
        axes.m_perpToConstrainedDofW2.SetRotatedDir(rotationB, hk_identityBasis[(i + 2) % 3]);
        f010aa1e0(&axes, in, out);
    }
}
