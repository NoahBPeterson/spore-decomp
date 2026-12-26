// 0x00805bb0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l112;
    float v_l108;
    float v_l104;
    float v_l100;
    float v_l96;
    float v_l92;
    int v_l88[2];
    int v_l80[2];
    int v_l72[2];
    int v_l64[15];
};
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int, int, int, int);
};


// @ 0x00805bb0
extern "C" void __cdecl FUN_00805bb0(int a4, float a8, float a12, float a16, float a20, int a24, int a28, float a32, float a36, int a40, float a44)
{
    float t1002;
    float t1004;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    int t1013;
    int t1014;
    float t1015;
    float t1016;
    int t1018;
    double t2;
    float v_l120;
    double t3;
    float v_l116;
    double t4;
    double t5;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1028;
    float t1031;
    float t1033;
    float t1034;
    float t1035;
    float t1037;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    double t9;
    int t1044;
    double t10;
    double t11;
    double t12;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1058;
    float t1060;
    float t1062;
    int t1065;
    int t1066;
    float t1070;
    int t1073;
    int t1074;
    int t1075;
    float t1076;
    int t1077;
    float t1078;
    int t1079;
    int t1083;
    int t1084;
    int t1085;
    int t1086;
    il2c_fr0 fr0;
    __declspec(align(8)) int il2c_al = 0;
    t1002 = a8;
    t1004 = 0.5f;
    t1006 = a16;
    t1007 = a20;
    t1008 = a36;
    t1009 = a12;
    (*(float*)&fr0.v_l64[5]) = t1002;
    t1010 = (float)0;
    (*(int*)&fr0.v_l64[7]) = (int)((int)(a24));
    (*(float*)&fr0.v_l64[10]) = t1010;
    (*(float*)&fr0.v_l64[11]) = t1010;
    (*(float*)&fr0.v_l64[13]) = t1010;
    (*(float*)&fr0.v_l64[14]) = t1010;
    t1011 = a32;
    t1013 = (int)((int)(a28));
    t1014 = (int)((int)(a28));
    t1015 = t1006 * t1004;
    t1016 = t1007 * t1004;
    fr0.v_l104 = t1015;
    fr0.v_l100 = t1016;
    (*(int*)&fr0.v_l64[2]) = (int)(t1013);
    (*(float*)&fr0.v_l64[6]) = t1009;
    (*(float*)&fr0.v_l64[8]) = t1004;
    (*(float*)&fr0.v_l64[9]) = t1004;
    (*(int*)&fr0.v_l64[12]) = (int)(t1014);
    if (t1011 > t1008) {
        *(float*)&a36 = t1011;
        *(float*)&a32 = t1008;
    }
    t1018 = (int)((int)&fr0.v_l112);
    t2 = (double)sin((double)(a32));
    v_l120 = (float)(t2);
    t3 = (double)cos((double)(a32));
    v_l116 = (float)(t3);
    t4 = (double)fabs(t3);
    *(float*)&(fr0.v_l112) = (float)(t4);
    t5 = (double)fabs(t2);
    fr0.v_l108 = (float)(t5);
    if (!(t4 > t5)) {
        t1018 = (int)((int)&fr0.v_l108);
    }
    t1019 = 1.0f;
    t1020 = t1019;
    t1021 = (float)(t1020 / (float)*(float*)((char*)(t1018)));
    t1022 = t1021;
    t1023 = t1021 * v_l116;
    t1024 = t1022 * v_l120;
    t1025 = t1024;
    t1026 = t1025 * t1016;
    t1028 = t1023;
    (*(float*)&fr0.v_l64[3]) = ((t1023 + t1019) * t1004);
    t1031 = t1019;
    t1033 = (t1031 - t1024) * t1004;
    (*(float*)&fr0.v_l64[1]) = (t1009 - t1026);
    t1034 = a32;
    (*(float*)&fr0.v_l64[4]) = t1033;
    t1035 = a36;
    t1037 = (t1028 * t1015) + a8;
    (*(float*)&fr0.v_l64[0]) = t1037;
    if (t1035 > t1034) {
        for (;;) {
            t1040 = a44;
            t1041 = t1035 - t1034;
            t1042 = t1040;
            if (t1042 > t1041) {
                t1040 = t1041;
            }
            t1043 = t1040 + a32;
            fr0.v_l108 = t1043;
            fr0.v_l92 = t1043;
            t9 = (double)sin((double)(fr0.v_l108));
            v_l120 = (float)(t9);
            t10 = (double)cos((double)(fr0.v_l108));
            v_l116 = (float)(t10);
            t11 = (double)fabs(t10);
            *(float*)&(fr0.v_l112) = (float)(t11);
            t12 = (double)fabs(t9);
            fr0.v_l96 = (float)(t12);
            t1045 = t1019;
            t1046 = (float)(t1045 / (float)*((t11 > t12) ? (float*)((int)&fr0.v_l112) : (float*)((int)&fr0.v_l96)));
            t1047 = t1046;
            t1048 = t1047 * v_l120;
            t1049 = t1046 * v_l116;
            t1050 = t1048;
            fr0.v_l96 = (t1050 * t1016);
            t1052 = (float)(fr0.v_l96);
            t1053 = a12;
            t1054 = t1053 - t1052;
            t1055 = t1049;
            (*(float*)&fr0.v_l64[13]) = ((t1049 + t1019) * t1004);
            t1058 = t1019;
            t1060 = (t1055 * t1015) + a8;
            t1062 = (t1058 - t1048) * t1004;
            (*(float*)&fr0.v_l64[11]) = t1054;
            (*(float*)&fr0.v_l64[10]) = t1060;
            (*(float*)&fr0.v_l64[14]) = t1062;
            if ((int)(a40) != (int)0) {
                t1065 = (int)((int)&fr0.v_l64);
                t1066 = (int)((int)(a4));
                ((il2c_vc0*)(t1066))->s20((int)(t1065), (int)((int)1), (int)((int)(a40)));
            } else {
                t1070 = (float)((*(float*)&fr0.v_l64[5]));
                t1073 = (int)((int)&fr0.v_l88);
                t1074 = (int)((*(int*)&fr0.v_l64[7]));
                t1075 = (int)((int)&fr0.v_l80);
                *(float*)&fr0.v_l80[0] = t1070;
                t1076 = (float)((*(float*)&fr0.v_l64[6]));
                t1077 = (int)((int)&fr0.v_l72);
                (*(float*)&fr0.v_l80[1]) = t1076;
                t1078 = (float)((*(float*)&fr0.v_l64[1]));
                t1079 = (int)((int)(a4));
                *(float*)&fr0.v_l88[0] = t1060;
                (*(float*)&fr0.v_l88[1]) = t1054;
                *(float*)&fr0.v_l72[0] = t1037;
                (*(float*)&fr0.v_l72[1]) = t1078;
                ((il2c_vc1*)(t1079))->s19((int)(t1077), (int)(t1013), (int)(t1075), (int)(t1074), (int)(t1073), (int)(t1014));
            }
            t1083 = (int)((*(int*)&fr0.v_l64[10]));
            t1084 = (int)((*(int*)&fr0.v_l64[11]));
            t1085 = (int)((*(int*)&fr0.v_l64[13]));
            t1034 = (float)(fr0.v_l92);
            t1035 = a36;
            *(int*)&fr0.v_l64[0] = (int)(t1083);
            t1014 = (int)((*(int*)&fr0.v_l64[12]));
            *(int*)&fr0.v_l64[1] = (int)(t1084);
            *(int*)&fr0.v_l64[3] = (int)(t1085);
            t1086 = (int)((*(int*)&fr0.v_l64[14]));
            t1013 = (int)(t1014);
            (*(int*)&fr0.v_l64[2]) = (int)(t1013);
            *(int*)&fr0.v_l64[4] = (int)(t1086);
            *(float*)&a32 = t1034;
            if (!(t1035 > t1034)) {
                break;
            }
            t1037 = (float)((*(float*)&fr0.v_l64[0]));
            t1004 = 0.5f;
            t1019 = 1.0f;
            t1015 = (float)(fr0.v_l104);
            t1016 = (float)(fr0.v_l100);
        }
    }
    return;
}
