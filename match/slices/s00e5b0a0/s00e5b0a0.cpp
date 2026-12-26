// 0x00e5b0a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
extern "C" unsigned char g_015a7c1c[];
extern "C" unsigned char g_015a7c24[];
extern "C" float __cdecl FUN_00e50c50(float);
extern "C" float __cdecl FUN_00e50cb0(float, float, unsigned int);
extern "C" void __cdecl FUN_00e5aff0(unsigned int, float);

// @ 0x00e5b0a0
extern "C" int __cdecl FUN_00e5b0a0(int a4, int a8, int a12, float a16)
{
    float t1002;
    float t1004;
    float t1006;
    float t1009;
    float t1010;
    float t23;
    float t1017;
    float t1020;
    float t1022;
    float t1023;
    float t1024;
    int v_l8[2];
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1030;
    float t1031;
    float v_l12;
    double t3;
    float t24;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t25;
    double t6;
    float v_l16;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    int t1053;
    float t12;
    float t1057;
    float t1058;
    float t1059;
    float t1061;
    float t1063;
    float t15;
    float t26;
    int t1069;
    float t19;
    int t1077;
    t1002 = *(float*)((char*)((int)(a8)));
    t1004 = *(float*)((char*)((int)(a8)) + 4);
    t1006 = t1002;
    t1009 = (float)(1.5258789e-5f);
    t1010 = *(float*)((char*)((int)(a8)) + 8);
    t23 = t1002;
    if (t1009 > (((t1006 * t1002) + (t1004 * *(float*)((char*)((int)(a8)) + 4))) + (t1010 * *(float*)((char*)((int)(a8)) + 8)))) {
        *(float*)((char*)((int)(a4))) = *(float*)((char*)((int)(a12)));
        *(float*)((char*)((int)(a4)) + 4) = *(float*)((char*)((int)(a12)) + 4);
        *(float*)((char*)((int)(a4)) + 8) = *(float*)((char*)((int)(a12)) + 8);
        return (int)((int)(a4));
    }
    t1017 = *(float*)((char*)((int)(a12)));
    t1020 = (t1002 - t1017);
    (*(float*)&v_l8[1]) = *(float*)((char*)((int)(a8)) + 4);
    t1022 = *(float*)((char*)((int)(a8)) + 4) - *(float*)((char*)((int)(a12)) + 4);
    t1023 = t1022;
    t1024 = t1023 * t1022;
    (*(float*)&v_l8[0]) = *(float*)((char*)((int)(a12)) + 4);
    t1025 = *(float*)((char*)((int)(a8)) + 8);
    t1026 = (float)(t1025 - (float)*(float*)((char*)((int)(a12)) + 8));
    t1027 = t1020;
    t1028 = t1027 * t1020;
    t1030 = t1026;
    t1031 = t1030 * t1026;
    v_l12 = t1017;
    if (t1009 > ((t1024 + t1028) + t1031)) {
        *(float*)((char*)((int)(a4))) = t1017;
        *(float*)((char*)((int)(a4)) + 4) = *(float*)((char*)((int)(a12)) + 4);
        *(float*)((char*)((int)(a4)) + 8) = *(float*)((char*)((int)(a12)) + 8);
        return (int)((int)(a4));
    }
    t3 = (double)asin((double)(t23));
    t24 = (float)(t3);
    t1039 = (float)((*(float*)&v_l8[1]));
    t1040 = (float)0;
    t1041 = *(float*)g_015a7c24;
    if (t1039 > t1040) {
        t1042 = t24;
    } else {
        t1043 = t24;
        if (t1040 > t1043) {
            t1041 = -t1041;
        }
        t1042 = t1041 - t1043;
    }
    t25 = t1042;
    t6 = (double)asin((double)(v_l12));
    v_l16 = (float)(t6);
    t1047 = (float)((*(float*)&v_l8[0]));
    t1048 = (float)0;
    if (t1047 > t1048) {
        t1049 = v_l16;
    } else {
        t1050 = v_l16;
        t1051 = *(float*)g_015a7c24;
        if (t1048 > t1050) {
            t1051 = -t1051;
        }
        t1049 = (t1051 - t1050);
    }
    t1053 = (int)((int)&v_l8);
    v_l16 = t1049;
    t12 = (float)FUN_00e50cb0(t25, v_l16, (unsigned int)(t1053));
    t1057 = *(float*)g_015a7c1c;
    (*(float*)&v_l8[1]) = t12;
    t1058 = t1057 * 1.1f;
    t1059 = (float)((*(float*)&v_l8[0]));
    if (t1059 >= t1058) {
        t1061 = v_l12;
        *(float*)((char*)((int)(a4))) = t1061;
        *(float*)((char*)((int)(a4)) + 4) = *(float*)((char*)((int)(a12)) + 4);
        *(float*)((char*)((int)(a4)) + 8) = *(float*)((char*)((int)(a12)) + 8);
        return (int)((int)(a4));
    }
    t1063 = (float)((*(float*)&v_l8[1]));
    t15 = (float)FUN_00e50c50(((t1063 * a16) + t25));
    t26 = t15;
    t1069 = (int)((int)&v_l8);
    t19 = (float)FUN_00e50cb0(t15, v_l16, (unsigned int)(t1069));
    if (!(t19 == (*(float*)&v_l8[1]))) {
        t26 = t1049;
    }
    FUN_00e5aff0((unsigned int)((int)(a4)), t26);
    t1077 = (int)((int)(a4));
    return (int)(t1077);
}
