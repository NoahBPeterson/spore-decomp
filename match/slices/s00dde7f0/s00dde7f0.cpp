// 0x00dde7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dddd20/s00dddd20.cpp.
#include <math.h>

extern "C" float __cdecl FUN_00dde7f0(float a4, float a8)
{
    float t1000;
    float t1001;
    float t1002;
    float t3;
    float t4;
    float t9;
    float t11;
    t1001 = a4 * 2.0f;
    t1002 = 1.0f;
    if (t1002 > t1001) {
        t3 = (float)sqrt((double)((float)1 / a8));
        t4 = t3 * t1001;
        return a8 * (t4 * t4) * 0.5f;
    }
    t9 = (float)sqrt((double)((float)1 / a8));
    t11 = t9 * (2.0f - t1001);
    return (float)1 - a8 * (t11 * t11) * 0.5f;
}
