// The scalar length interpolation uses Havok's original VC7.1 compiler.
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP /Isrc/game/include
#include "hk_linear_parametric_curve.h"

class hkMath { public: static int hkFloatToInt(float f); };  // 0x0120ad30

// @ 0x01095750
float hkLinearParametricCurve::getLengthFromStart(float t)
{
    int i = hkMath::hkFloatToInt(t);
    const int last = mPointCount - 1;
    if (last <= i) {
        int k = last;
        return (t - (float)k) * (mpLengths[k] - mpLengths[k - 1]) + mpLengths[k];
    }
    if (i < 0)
        i = 0;
    return (t - (float)i) * (mpLengths[i + 1] - mpLengths[i]) + mpLengths[i];
}
