// 0x0113b750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113a8b0/s0113a8b0.cpp, src/game/plugins/_at_01130000.cpp.
#include <math.h>

extern "C" void __fastcall FUN_0113b750(char* self, int edx_unused, int a4, float a8, float a12)
{
    double t1;
    float v_l8;
    float t1007;
    double t2;
    float v_l4;
    double t3;
    float t1008;
    float t1009;
    double t5;
    float t1012;
    float t1017;
    t1 = (double)sin((double)a8);
    v_l8 = (float)t1;
    t1007 = v_l8;
    t2 = (double)cos((double)a8);
    v_l4 = (float)t2;
    t3 = (double)sin((double)a12);
    t1008 = v_l4;
    t1009 = t3;
    t5 = (double)cos((double)a12);
    t1012 = t5;
    t1017 = 1.0f / (t1012 * t1007 - t1009 * t1008);
    *(float*)((char*)(a4 * 16 + (int)self) + 124) = t1017 * t1012;
    *(float*)((char*)((a4 + 8) * 16) + (int)self) = -(t1017 * t1009);
    *(float*)((char*)(a4 * 16 + (int)self) + 132) = -(t1017 * t1008);
    *(float*)((char*)(a4 * 16 + (int)self) + 136) = t1017 * t1007;
    return;
}
