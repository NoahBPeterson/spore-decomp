// The scalar length interpolation uses Havok's original VC7.1 compiler.
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP /Isrc/game/include
#include "hk_linear_parametric_curve.h"

class hkMath { public: static int hkFloatToInt(float f); };  // 0x0120ad30

// @ 0x01095750
float hkLinearParametricCurve::getLengthFromStart(float t)
{
    int i = hkMath::hkFloatToInt(t);
    float len;
    if (i >= mPointCount - 1) {
        i = mPointCount - 1;
        len = mpLengths[i] - mpLengths[i - 1];
    } else {
        if (i < 0)
            i = 0;
        len = mpLengths[i + 1] - mpLengths[i];
    }
    return (t - (float)i) * len + mpLengths[i];
}
