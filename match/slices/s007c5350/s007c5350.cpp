// 0x007c5350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c4be0/s007c4be0.cpp.
#include <math.h>
extern "C" unsigned char g_0153c7a8[];
struct C_007c4940 { int FUN_007c4940(); };

extern "C" void __fastcall FUN_007c5350(char* self, int edx_unused, float a4)
{
    int t1001;
    float t1;
    float t1002;
    float t1004;
    float t1005;
    double t3;
    float t1010;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 368));
    t1 = (float)((float)(*(float*)g_0153c7a8) * (float)(0.0027777778f));
    t1002 = (float)((float)(1.0f));
    *(int*)((char*)(t1001) + 108) = (int)((int)1);
    t1001 = (int)(*(int*)((char*)((int)(self)) + 368));
    t1004 = (float)(*(float*)((char*)(t1001) + 92));
    t1005 = (float)(t1004 / (float)*(float*)((char*)(t1001) + 96));
    t3 = (double)tan((double)((t1 * (float)(a4))));
    *(float*)&(a4) = (float)(t3);
    t1 = (float)((float)(a4));
    if (!(t1005 == t1002)) {
        t1 = (float)(t1 * (float)(0.75f));
    }
    t1004 = (float)(t1005 * t1);
    t1005 = (float)(t1002);
    t1010 = (float)(t1005 / t1004);
    t1005 = (float)(t1002 / t1);
    *(float*)((char*)(t1001) + 92) = (float)(t1004);
    *(float*)((char*)(t1001) + 96) = (float)(t1);
    *(float*)((char*)(t1001) + 100) = (float)(t1010);
    *(float*)((char*)(t1001) + 104) = (float)(t1005);
    ((C_007c4940*)((int)(self)))->FUN_007c4940();
    return;
}

