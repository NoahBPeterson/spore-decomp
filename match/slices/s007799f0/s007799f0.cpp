// 0x007799f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00778fd0/s00778fd0.cpp, src/game/SPEngine/_at_00770000.cpp.
#include <math.h>
struct il2c_gm0 { int m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" unsigned char g_01539ef8[];
extern "C" unsigned char g_01632c08[];
extern "C" unsigned char g_01632c0c[];
extern "C" unsigned char g_01632c10[];
extern "C" unsigned char g_01632c14[];
extern "C" unsigned char g_016f89d0[];
extern "C" int __cdecl FUN_011f1120(...);

extern "C" void __cdecl FUN_007799f0(int a4, int a8, int a12)
{
    int t1002;
    float t1008;
    float t1009;
    int v_l48[12];
    float t1014;
    int t1017;
    int t1018;
    double t3;
    float t1019;
    float t1023;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1034;
    int t1043;
    int t1044;
    t1002 = (int)FUN_011f1120();
    if (t1002 != (int)0) {
        t1008 = (float)((float)(1.0f));
        t1009 = (float)(((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1002) + 64)))) + 12))));
        (*(float*)&v_l48[0]) = (float)(t1009);
        t1014 = (float)(((int)(*(unsigned short*)((char*)(((int)(*(volatile int*)((char*)(t1002) + 64)))) + 14))));
        (*(float*)&v_l48[1]) = (float)(t1014);
        (*(float*)&v_l48[2]) = (float)(((float)(((float)(t1008)) / t1009)));
        (*(float*)&v_l48[3]) = (float)(((float)(((float)(t1008)) / t1014)));
        if ((unsigned int)((int)(a8)) > (unsigned int)1) {
            t1017 = (int)(*(unsigned short*)((char*)(t1002) + 132));
            t1018 = (int)(*(unsigned short*)((char*)(t1002) + 128));
            t3 = (double)atan2((double)(*(float*)((char*)(t1002) + 92)), (double)((float)1));
            t1019 = (float)(t1018);
            (*(float*)&v_l48[4]) = (float)(t1019);
            t1023 = (float)(((int)((unsigned short)(t1017))));
            (*(float*)&v_l48[5]) = (float)(t1023);
            (*(float*)&v_l48[6]) = (float)(((float)(((float)(t1008)) / t1019)));
            (*(float*)&v_l48[7]) = (float)(((float)(((float)(t1008)) / t1023)));
            (*(float*)&v_l48[8]) = (float)(((float)(*(float*)((char*)(t1002) + 112))));
            (*(float*)&v_l48[9]) = (float)(((float)(*(float*)((char*)(t1002) + 116))));
            (*(float*)&v_l48[11]) = (float)(t1008);
            (*(float*)&v_l48[10]) = (float)((t3 * (double)(((float)(360.0f) / (float)(*(float*)g_01539ef8)))));
        }
    } else {
        t1028 = (int)((int)(*(int*)g_01632c08));
        t1029 = (int)((int)(*(int*)g_01632c0c));
        t1030 = (int)((int)(*(int*)g_01632c10));
        t1032 = (int)((int)(*(int*)g_01632c14));
        *(int*)&v_l48[3] = (int)(t1032);
        *(int*)&v_l48[7] = (int)(t1032);
        *(int*)&v_l48[11] = (int)(t1032);
        *(int*)&v_l48[0] = (int)(t1028);
        *(int*)&v_l48[1] = (int)(t1029);
        *(int*)&v_l48[2] = (int)(t1030);
        *(int*)&v_l48[4] = (int)(t1028);
        *(int*)&v_l48[5] = (int)(t1029);
        *(int*)&v_l48[6] = (int)(t1030);
        *(int*)&v_l48[8] = (int)(t1028);
        *(int*)&v_l48[9] = (int)(t1029);
        *(int*)&v_l48[10] = (int)(t1030);
    }
    t1034 = (int)((int)(*(int*)g_016f89d0));
    if ((int)(a12) != (int)0) {
        (((il2c_gm0*)((int)(a4)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1034))))) + 376))))((unsigned int)(t1034), (unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l48))), (unsigned int)((int)(a8)));
        return;
    }
    t1043 = (int)(*(int*)((char*)(t1034)));
    t1044 = (int)((int)&v_l48);
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1043) + 436)))((unsigned int)(t1034), (unsigned int)((int)(a4)), (unsigned int)(t1044), (unsigned int)((int)(a8)));
    return;
}
