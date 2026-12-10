// 0x00bec660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00beb6d0/s00beb6d0.cpp, src/game/SPGonzago/_at_00be0000.cpp.
#include <math.h>
extern "C" unsigned char g_0168c420[];
extern "C" unsigned char g_0168c424[];
extern "C" unsigned char g_0168c428[];
struct C_00bec460 { void FUN_00bec460(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00bec660(char* self, int edx_unused, float a4, int a8, int a12)
{
    float t1000;
    float v_l16;
    float t1005;
    int t1007;
    float t1008;
    float t1009;
    int t1011;
    int t1012;
    int t1013;
    int v_l12[3];
    int t1014;
    float t1018;
    float t1020;
    float t1022;
    float t8;
    float t9;
    float t10;
    double t16;
    int t1025;
    int t1026;
    int t1027;
    float t1028;
    int t1029;
    t1000 = (float)((float)(3.402823466e38f));
    v_l16 = (float)(t1000);
    t1005 = (float)((float)(*(float*)g_0168c420));
    t1007 = (int)((int)(*(int*)&a4));
    *(float*)((char*)(t1007)) = (float)(t1005);
    t1008 = (float)((float)(*(float*)g_0168c424));
    *(float*)((char*)(t1007) + 4) = (float)(t1008);
    t1009 = (float)((float)(*(float*)g_0168c428));
    t1011 = (int)((int)(self));
    *(float*)((char*)(t1007) + 8) = (float)(t1009);
    t1012 = (int)((int)0);
    do {
        t1013 = (int)((int)&v_l12);
        t1014 = (int)(t1011);
        ((C_00bec460*)(t1014))->FUN_00bec460((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)((int)(a12)));
        t1018 = (float)((*(float*)&v_l12));
        if (t1018 != (float)(*(float*)g_0168c420) || (t1020 = (float)((*(float*)&v_l12[1])), !(!(t1020 != (float)(*(float*)g_0168c424)) && (t1022 = (float)((*(float*)&v_l12[2])), t1022 == (float)(*(float*)g_0168c428))))) {
            t8 = (float)((*(float*)&v_l12) - (float)*(float*)((char*)((int)(a8))));
            t9 = (float)((*(float*)&v_l12[1]) - (float)*(float*)((char*)((int)(a8)) + 4));
            t10 = (float)((*(float*)&v_l12[2]) - (float)*(float*)((char*)((int)(a8)) + 8));
            t16 = (double)sqrt((double)(((t8 * t8) + ((t9 * t9) + (t10 * t10)))));
            *(float*)&(a4) = (float)(t16);
            if (v_l16 > (float)(t16)) {
                t1025 = (int)((*(int*)&v_l12[0]));
                t1026 = (int)((*(int*)&v_l12[1]));
                t1027 = (int)((*(int*)&v_l12[2]));
                t1028 = (float)((float)(a4));
                *(int*)((char*)(t1007)) = (int)(t1025);
                *(int*)((char*)(t1007) + 4) = (int)(t1026);
                v_l16 = (float)(t1028);
                *(int*)((char*)(t1007) + 8) = (int)(t1027);
            }
        }
        t1012 = (int)(t1012 + (int)1);
    } while (t1012 < (int)6);
    t1029 = (int)(t1007);
    return (int)(t1029);
}
