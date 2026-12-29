// The curve's point nearest to a given one. It uses Havok's original VC7.1 compiler, as the length interpolation does.
// Flags: /vc71 /O2 /MD /Gy /TP /Isrc/game/include
#include "hkVector4.h"
#include "hk_linear_parametric_curve.h"
#include <math.h>

class hkMath { public: static int hkFloatToInt(float f); };  // 0x0120ad30

// hkVector4 with Havok's inline vector functions, on a 16-byte aligned frame as in retail. How the sums are split
// decides the order of the x87 operands.
struct __declspec(align(16)) CurveVector : public hkVector4 {
    __forceinline CurveVector() {}
    // the difference of two of the curve's points
    __forceinline void SetSubPoints(const hkVector4* const& points, int i, int j)
    {
        x = points[i].x - points[j].x;
        y = points[i].y - points[j].y;
        z = points[i].z - points[j].z;
        w = points[i].w - points[j].w;
    }
    __forceinline void SetSub4(const hkVector4& a, const hkVector4& b)
    {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float Dot3(const CurveVector& a) const
    {
        const float zz = (*this)(2) * a(2);
        const float xx = (*this)(0) * a(0);
        return ((*this)(1) * a(1) + zz) + xx;
    }
    __forceinline float LengthSquared3() const { return Dot3(*this); }
    __forceinline float LengthInverse3() const
    {
        const float lengthSquared = LengthSquared3();
        return lengthSquared != 0.0f ? 1.0f / sqrtf(lengthSquared) : 0.0f;
    }
    __forceinline void Mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void Normalize3() { Mul4(LengthInverse3()); }
    __forceinline void SetInterpolate4(const hkVector4& a, const hkVector4& b, const float& t)
    {
        const float s = 1.0f - t;
        (*this)(0) = s * a(0) + t * b(0);
        (*this)(1) = s * a(1) + t * b(1);
        (*this)(2) = s * a(2) + t * b(2);
        (*this)(3) = s * a(3) + t * b(3);
    }
};

// @ 0x01094f40
// Walks from the segment at t to the one whose piece of the line is nearest, moves the point on that segment and returns
// its parameter. On a closed loop a result near one end is looked for again from the other.
float hkLinearParametricCurve::getNearestPoint(float t, const hkVector4& nearPoint, hkVector4& out) const
{
    if (t < 0.0f)
        t = 0.0f;
    int i0 = hkMath::hkFloatToInt(t);
    int i1 = i0 + 1;
    const int count = mPointCount;
    if (i1 >= count) {
        i1 = count - 1;
        i0 = i1 - 1;
    }

    float u;
    while (true) {
        CurveVector fromStart;
        CurveVector segment;
        segment.SetSub4(mpPoints[i1], mpPoints[i0]);
        fromStart.SetSub4(nearPoint, mpPoints[i0]);
        const float projection = fromStart.Dot3(segment);
        u = projection / segment.LengthSquared3();
        if (u < 0.0f) {
            if (i0 == 0)
                break;
            --i0;
            --i1;
            continue;
        }

        CurveVector fromEnd;
        fromEnd.SetSub4(nearPoint, mpPoints[i1]);
        if (fromEnd.Dot3(segment) <= 0.0f)
            break;
        if (i1 + 1 >= mPointCount)
            break;

        CurveVector nextSegment;
        nextSegment.SetSubPoints(mpPoints, i1 + 1, i1);
        if (fromEnd.Dot3(nextSegment) > 0.0f) {
            ++i0;
            ++i1;
            continue;
        }

        // the point is nearest to the corner: stay on the side of the bisector it is on
        segment.Normalize3();
        nextSegment.Normalize3();
        if (-fromEnd.Dot3(nextSegment) > fromEnd.Dot3(segment)) {
            u = 0.99f;
            break;
        }
        ++i0;
        ++i1;
        u = 0.01f;
        break;
    }

    const float param = (float)i0 + u;
    ((CurveVector&)out).SetInterpolate4(mpPoints[i0], mpPoints[i1], u);
    if (!m_closedLoop)
        return param;

    const int lastIndex = mPointCount - 1;
    const float last = (float)lastIndex;
    if (param < 0.25f)
        return getNearestPoint(last - (1.0f - param), nearPoint, out);
    if (param > last - 0.25f)
        return getNearestPoint(1.0f - (last - param), nearPoint, out);
    return param;
}
