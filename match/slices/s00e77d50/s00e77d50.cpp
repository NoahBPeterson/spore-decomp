// 0x00e77d50: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    float v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    int v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    int v_l44[3];
    int v_l32[8];
};
#include <math.h>
extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
extern "C" unsigned char g_015a7c34[];
extern "C" unsigned char g_015a7c38[];
extern "C" unsigned char g_015a7c3c[];
extern "C" unsigned char g_015a7c40[];
extern "C" unsigned char g_015a7c44[];
extern "C" unsigned char g_015a7c48[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3dd0[];
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" int __cdecl FUN_00e76480(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, float, unsigned int);

// @ 0x00e77d50
static void FUN_00e77d50(int t1004, float a4)
{
    int t1002;
    int t1005;
    int t1006;
    float t1008;
    float t1009;
    float t1010;
    float t4;
    double t5;
    float t1011;
    double t6;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1023;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1038;
    float t1039;
    float t1040;
    float t1043;
    float t1049;
    float t1051;
    float t1055;
    float t1058;
    float t1060;
    float t1064;
    float t1069;
    int t1073;
    float t1076;
    float t1079;
    float t1082;
    float t1084;
    float t1086;
    float t1088;
    float t1089;
    float t1090;
    float t1093;
    float t1094;
    int t1098;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t11;
    int t1104;
    int t1105;
    int t12;
    int t1106;
    int t1107;
    int t1112;
    int t1115;
    int t1116;
    int t1117;
    float t1120;
    int t1122;
    float t1123;
    il2c_fr0 fr0;
    t1002 = (int)((int)0);
    fr0.v_l60 = (int)(t1002);
    t1005 = (int)(t1004 + (int)76);
    t1006 = (int)(t1002 + (int)1);
    do {
        t1008 = *(float*)g_015a7c40;
        t1009 = *(float*)g_015a7c44;
        t1010 = *(float*)g_015a7c48;
        t4 = (float)((((fr0.v_l60) * *(float*)g_016b3dd0) * 0.0625f) * 0.5f);
        t5 = (double)sin((double)(t4));
        *(float*)&(fr0.v_l60) = (float)(t5);
        t1011 = (float)((*(float*)&fr0.v_l60));
        t6 = (double)cos((double)(t4));
        t1012 = t1009 * t1011;
        t1013 = t1008 * t1011;
        t1014 = t1010 * t1011;
        t1015 = *(float*)g_015a7c34;
        t1016 = -t1015;
        fr0.v_l56 = t1016;
        t1017 = *(float*)g_015a7c38;
        t1018 = -t1017;
        fr0.v_l52 = t1018;
        t1019 = *(float*)g_015a7c3c;
        t1020 = -t1019;
        fr0.v_l48 = t1020;
        t1021 = t1013;
        fr0.v_l64 = (t1021 * t1013);
        t1023 = t1012;
        fr0.v_l76 = (t1023 * t1013);
        t1025 = t1012;
        t1026 = t1025 * t1012;
        t1027 = t1014;
        t1028 = t1027 * t1012;
        (*(float*)&fr0.v_l32[0]) = t1013;
        (*(float*)&fr0.v_l32[1]) = t1012;
        t1029 = t1014;
        t1030 = t1029 * t1013;
        fr0.v_l72 = t1028;
        t1031 = t1014;
        t1032 = t1031 * t1014;
        (*(float*)&fr0.v_l32[2]) = t1014;
        (*(float*)&fr0.v_l32[7]) = (float)(t6);
        (*(float*)&fr0.v_l32[3]) = (float)(t6);
        t1033 = (float)((*(float*)&fr0.v_l32[7]));
        t1034 = t1033;
        t1035 = t1034 * t1013;
        t1036 = t1033;
        t1038 = t1033 * t1014;
        fr0.v_l68 = (t1036 * t1012);
        t1039 = (float)(fr0.v_l76);
        t1040 = (float)(fr0.v_l68);
        t1043 = t1038;
        t1049 = 2.0f;
        t1051 = t1032;
        t1055 = 1.0f;
        t1058 = 1.0f;
        t1060 = (float)(fr0.v_l72);
        t1064 = 2.0f;
        t1069 = (float)(fr0.v_l52);
        t1073 = (int)(*(int*)((char*)(t1004) + 856));
        t1076 = 1.2f;
        t1079 = 1.0f;
        t1082 = *(float*)((char*)(t1004) + 148);
        t1084 = *(float*)((char*)(t1004) + 144);
        t1086 = *(float*)((char*)(t1004) + 152);
        t1088 = t1082 * t1076;
        t1089 = t1086 * t1076;
        t1090 = 5.0f;
        t1093 = (((((float)((t1060 - t1035) * fr0.v_l48)) + ((float)(((float)(t1043 + fr0.v_l76)) * fr0.v_l56))) * t1064) + ((t1058 - (((float)(t1032 + fr0.v_l64)) * t1064)) * t1069)) * t1090;
        t1094 = ((((((float)(t1035 + fr0.v_l72)) * t1069) + ((float)(((float)(t1030 - fr0.v_l68)) * fr0.v_l56))) * t1064) + ((float)((t1079 - (((float)(t1026 + fr0.v_l64)) * t1064)) * fr0.v_l48))) * t1090;
        (*(float*)&fr0.v_l44[0]) = (((((((float)((t1039 - t1043) * fr0.v_l52)) + ((float)((t1040 + t1030) * fr0.v_l48))) * t1049) + ((float)((t1055 - ((t1051 + t1026) * t1049)) * fr0.v_l56))) * t1090) + (t1084 * t1076));
        (*(float*)&fr0.v_l44[1]) = (t1093 + t1088);
        (*(float*)&fr0.v_l44[2]) = (t1094 + t1089);
        if (t1073 == (int)(-1)) {
            t1098 = (int)((int)(*(int*)g_016b3c04));
            t1100 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1098) + 20880)))) + 28));
            if (t1100 == (int)1000) {
                t1101 = (int)((int)g_01483e60);
            } else {
                t1102 = (int)((int)0);
                if (t1100 >= (int)0) {
                    t1103 = (int)((int)g_01483c34);
                    do {
                        t1103 = (int)(t1103 + (int)28);
                        t1102 = (int)(t1102 + t1006);
                    } while (t1100 >= (int)*(int*)((char*)(t1103)));
                }
                t11 = (int)(t1102 * (int)8);
                t1104 = (int)(t11);
                t1105 = (int)(t1104 - t1102);
                t12 = (int)(t1105 * (int)4);
                t1101 = (int)(t12 + (int)g_01483c14);
            }
            t1073 = (int)(*(int*)((char*)(t1101)));
        }
        t1106 = (int)((int)&fr0.v_l32);
        t1107 = (int)((int)&fr0.v_l44);
        t1112 = (int)FUN_00e76480((unsigned int)((int)FUN_00e4cce0((unsigned int)((int)4))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 860)))), (unsigned int)(t1073), (unsigned int)(t1005), (unsigned int)(t1107), (unsigned int)(t1106), a4, (float)0, (float)1, 0.75f, (unsigned int)((int)(-1)));
        t1115 = (int)((int)(*(int*)g_016b3c04));
        t1116 = (int)(t1115 + (int)28);
        t1117 = (int)((C_00b72210*)(t1116))->FUN_00b72210((unsigned int)(t1112));
        t1120 = 0.0002f;
        *(float*)((char*)(t1117) + 172) = t1120;
        t1122 = (int)((int)(*(int*)g_016b3c04));
        if (((int)(*(int*)((char*)(t1004)))) == (int)*(int*)((char*)(t1122) + 16668)) {
            *(unsigned short*)((char*)(t1117) + 74) += (unsigned short)(t1006);
            t1123 = 0.3f;
            *(float*)((char*)(t1117) + 88) = t1123;
            *(int*)((char*)(t1117) + 268) = (int)(((int)(*(int*)((char*)(t1004)))));
            *(unsigned char*)((char*)(t1117) + 272) = (unsigned char)((unsigned char)(t1006));
        }
        t1002 = (int)(t1002 + t1006);
        fr0.v_l60 = (int)(t1002);
    } while (t1002 < (int)16);
    return;
}

extern "C" void __cdecl il2c_caller_00e77d50(int t1004, float a4)
{
    FUN_00e77d50(t1004, a4);
}
