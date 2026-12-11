// 0x00c1bad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1bad0/s00c1bad0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
#include <string.h>
extern "C" unsigned char g_0168d910[];
extern "C" unsigned char g_0168d914[];
extern "C" unsigned char g_0168d918[];
struct C_00b47520 { void FUN_00b47520(unsigned int); };
struct C_00c1b790 { void FUN_00c1b790(unsigned int); };

extern "C" int __fastcall FUN_00c1bad0(char* self, int edx_unused, int a4)
{
    il2c_fs3 v_g12;
    float t1000;
    int t1004;
    int t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    int t1012;
    float t1013;
    float t1014;
    int t1015;
    int t1017;
    int t1021;
    int t1022;
    int t1027;
    int t1033;
    int t1039;
    t1000 = (float)((float)(2.0f));
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    t1005 = (int)((int)0);
    *(int*)((char*)(t1004_r)) = (int)(t1005);
    *(int*)((char*)(t1004_r) + 4) = (int)(t1005);
    *(int*)((char*)(t1004_r) + 8) = (int)(t1005);
    t1006 = (float)((float)(*(float*)g_0168d910));
    *(float*)((char*)(t1004_r) + 20) = (float)(t1006);
    t1007 = (float)((float)(*(float*)g_0168d914));
    *(float*)((char*)(t1004_r) + 24) = (float)(t1007);
    t1008 = (float)((float)(*(float*)g_0168d918));
    *(float*)((char*)(t1004_r) + 28) = (float)(t1008);
    t1009 = (float)((float)(1.0f));
    *(float*)((char*)(t1004_r) + 32) = (float)(t1009);
    t1010 = (float)((float)0);
    t1012 = (int)(t1004_r + (int)20);
    *(int*)((char*)(t1012) + 16) = (int)(t1005);
    *(unsigned char*)((char*)(t1012) + 56) = (unsigned char)((unsigned char)(t1005));
    *(float*)((char*)(t1004_r) + 80) = (float)(t1010);
    *(float*)((char*)(t1004_r) + 84) = (float)(t1010);
    *(float*)((char*)(t1004_r) + 88) = (float)(t1010);
    *(float*)((char*)(t1004_r) + 96) = (float)(t1000);
    t1013 = (float)((float)(0.9f));
    *(float*)((char*)(t1004_r) + 100) = (float)(t1013);
    t1014 = (float)((float)(3.402823466e38f));
    *(float*)((char*)(t1004_r) + 104) = (float)(t1014);
    *(float*)((char*)(t1004_r) + 108) = (float)(t1010);
    *(int*)((char*)(t1004_r) + 112) = (int)(t1005);
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    if (t1015 != (int)*(int*)((char*)((int)(a4)) + 4)) {
        t1017 = (int)(t1004_r);
        ((C_00c1b790*)(t1017))->FUN_00c1b790((unsigned int)((int)(a4)));
        t1021 = (int)(*(int*)((char*)(t1004_r)));
        t1022 = (int)(t1021);
        *(int*)((char*)(t1004_r) + 92) = (int)((int)1);
        memcpy((void*)(t1012), (const void*)(t1022), (unsigned int)((int)60));
        t1027 = (int)(t1004_r);
        ((C_00b47520*)(t1027))->FUN_00b47520((unsigned int)(t1021));
        t1033 = (int)(t1004_r);
        return (int)(t1033);
    }
    *(int*)((char*)(t1004_r) + 92) = (int)(t1005);
    v_g12.f0 = (float)(t1010);
    v_g12.f1 = (float)(t1010);
    v_g12.f2 = (float)(t1010);
    *(il2c_fs3*)((char*)(t1012)) = v_g12;
    t1039 = (int)(t1004_r);
    return (int)(t1039);
}
