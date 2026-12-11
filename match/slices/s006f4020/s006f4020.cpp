// 0x006f4020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f3410/s006f3410.cpp, src/game/SPEngine/_at_006f0000.cpp.
#include <math.h>

extern "C" void __fastcall FUN_006f4020(char* self, int edx_unused, int a4)
{
    float t1001;
    float t1002;
    float t1004;
    float t2;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    double t5;
    float t1010;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 340));
    t1002 = (float)(*(float*)((char*)((int)(self)) + 424));
    if (!(t1001 == t1002)) {
        float v_l4;
        t1004 = (float)(*(float*)((char*)((int)(self)) + 428));
        v_l4 = (float)(t1004);
        *(float*)((char*)((int)(self)) + 340) = (float)(((float)(((float)(((float)(t1002 - t1001)) * t1004)) + t1001)));
        t5 = (double)fabs((double)(((((float)((unsigned int)(a4))) * (float)*(float*)((char*)((int)(self)) + 432)) * (float)(0.001f))));
        *(float*)((char*)((int)(self)) + 428) = (float)((t5 + (double)(v_l4)));
        if (!((t5 + (double)(v_l4)) >= (double)1)) {
            return;
        }
        *(float*)((char*)((int)(self)) + 340) = (float)(t1002);
    }
    t1010 = (float)((float)0);
    *(float*)((char*)((int)(self)) + 428) = (float)(t1010);
    return;
}
