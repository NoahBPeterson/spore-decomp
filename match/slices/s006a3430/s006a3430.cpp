// 0x006a3430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006a32a0/s006a32a0.cpp, src/game/SPEngine/SPPropertyManager.cpp.
#include <math.h>

struct il2c_R { float m0; float m1; float m2; il2c_R(float a0, float a1, float a2) : m0(a0), m1(a1), m2(a2) {} };
il2c_R __cdecl FUN_006a3430(int a8)
{
    float t4;
    double t6;
    float t7;
    double t9;
    double t10;
    float t1003;
    double t12;
    double t14;
    t4 = (float)sqrt((double)((((float)*(float*)((char*)((int)(a8)) + 4) * (float)*(float*)((char*)((int)(a8)) + 4)) + ((float)*(float*)((char*)((int)(a8))) * (float)*(float*)((char*)((int)(a8)))))));
    if (t4 > 0.001f) {
        t6 = (double)atan2((double)(*(float*)((char*)((int)(a8)) + 20)), (double)(*(float*)((char*)((int)(a8)) + 32)));
        t7 = *(float*)((char*)((int)(a8)));
        t9 = (double)atan2((double)((-(float)*(float*)((char*)((int)(a8)) + 8))), (double)(t4));
        t10 = (double)atan2((double)(*(float*)((char*)((int)(a8)) + 4)), (double)(t7));
        return il2c_R(t6, t9, t10);
    }
    t1003 = (float)0;
    t12 = (double)atan2((double)((-(float)*(float*)((char*)((int)(a8)) + 28))), (double)(*(float*)((char*)((int)(a8)) + 16)));
    t14 = (double)atan2((double)((-(float)*(float*)((char*)((int)(a8)) + 8))), (double)(t4));
    return il2c_R(t12, t14, t1003);
}
