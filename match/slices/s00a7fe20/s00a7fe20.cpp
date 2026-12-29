// 0x00a7fe20: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int);
};

extern "C" int __cdecl FUN_00539440(...);

// @ 0x00a7fe20
extern "C" void __fastcall FUN_00a7fe20(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1014;
    int t1017;
    int v_l36[3];
    int t1018;
    int t1019;
    int t1020;
    float t1023;
    float t1024;
    int t1025;
    int v_l24[3];
    int t1026;
    int v_l12[3];
    float t17;
    float t23;
    float t1027;
    float t1028;
    float t1029;
    float t1031;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1039;
    float t1040;
    int t1043;
    int t1046;
    float t1047;
    float t1048;
    int t1049;
    int t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1055;
    float t1058;
    float t1059;
    int t1060;
    float t1061;
    float t1065;
    float t1066;
    int t1067;
    int t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1077;
    float t1078;
    float t1079;
    float t1082;
    float t1083;
    int t1086;
    int t1089;
    int t1090;
    int t1091;
    float t1092;
    float t1093;
    float t1094;
    float t1095;
    float t1099;
    int t1100;
    float t1101;
    float t1105;
    float t1106;
    int t1107;
    int t1109;
    float t1110;
    float t1111;
    float t1114;
    float t1116;
    float t1118;
    int t1119;
    int t1120;
    int t1121;
    float t1123;
    int t1124;
    float t1125;
    float t1126;
    float t1127;
    float t1128;
    float t1129;
    float t1130;
    float t1131;
    float t1132;
    float t1133;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a4) + (int)(-8));
    } else {
        t1002 = (int)((int)0);
    }
    t1003 = (int)(*(unsigned short*)((char*)(t1002) + 10));
    if ((unsigned short)*(unsigned short*)((char*)(t1002) + 160) != (unsigned short)(t1003)) {
        *(unsigned short*)((char*)(t1002) + 160) = (unsigned short)((unsigned short)(t1003));
        t1004 = (int)(*(int*)((char*)(t1002) + 28));
        *(int*)((char*)(t1002) + 128) = (int)(t1004);
        char* op1 = (char*)(t1002) + 32;
        t1005 = (int)(*(int*)(op1));
        *(int*)((char*)(t1002) + 132) = (int)(t1005);
        char* op2 = (char*)(t1002) + 36;
        t1006 = (int)(*(int*)(op2));
        *(int*)((char*)(t1002) + 136) = (int)(t1006);
        char* op3 = (char*)(t1002) + 40;
        t1007 = (int)(*(int*)(op3));
        *(int*)((char*)(t1002) + 140) = (int)(t1007);
        t1008 = (int)(*(int*)((char*)(t1002) + 44));
        *(int*)((char*)(t1002) + 144) = (int)(t1008);
        t1009 = (int)(*(int*)((char*)(t1002) + 48));
        *(int*)((char*)(t1002) + 148) = (int)(t1009);
        t1011 = (int)(*(int*)((char*)((int)(self)) + 16));
        t1013 = (int)(t1002 + (int)116);
        if (t1011 != (int)0) {
            t1014 = (int)(*(int*)((char*)((int)(self)) + 112));
            t1017 = (int)((int)&v_l36);
            t1018 = (int)(t1002 + (int)12);
            t1019 = (int)(t1011);
            t1020 = (int)((il2c_vc0*)(t1019))->s4((int)(t1018), (int)(t1013), (int)(t1017), (int)((int)0), (int)(t1014), (int)((int)0));
            if ((unsigned char)(t1020) != (unsigned char)0) {
                t1023 = (float)((*(float*)&v_l36[1]));
                t1024 = (float)((*(float*)&v_l36[2]));
                t1025 = (int)((int)&v_l24);
                t1026 = (int)((int)&v_l12);
                t17 = (float)fabs((double)((((float)*(float*)((char*)(t1002) + 128) * (*(float*)&v_l36)) + (((float)*(float*)((char*)(t1002) + 132) * (*(float*)&v_l36[1])) + ((float)*(float*)((char*)(t1002) + 136) * (*(float*)&v_l36[2]))))));
                t23 = (float)fabs((double)(((((*(float*)&v_l36[1]) * (float)*(float*)((char*)(t1002) + 144)) + ((*(float*)&v_l36[2]) * (float)*(float*)((char*)(t1002) + 148))) + ((*(float*)&v_l36) * (float)*(float*)((char*)(t1002) + 140)))));
                if (t23 > t17) {
                    t1027 = *(float*)((char*)(t1002) + 136);
                    t1028 = *(float*)((char*)(t1002) + 132);
                    t1029 = t1028;
                    t1031 = t1027;
                    *(float*)&v_l24[0] = ((t1031 * t1023) - (t1029 * t1024));
                    t1034 = *(float*)((char*)(t1002) + 128);
                    t1035 = t1034;
                    t1036 = t1035 * t1024;
                    t1037 = (float)((*(float*)&v_l36));
                    t1039 = t1028 * t1037;
                    t1040 = t1034 * t1023;
                    (*(float*)&v_l24[1]) = (t1036 - (t1027 * t1037));
                    (*(float*)&v_l24[2]) = (t1039 - t1040);
                    t1043 = (int)FUN_00539440((unsigned int)(t1026), (unsigned int)(t1025));
                    t1046 = (int)(*(int*)((char*)(t1043)));
                    t1047 = (float)((*(float*)&v_l36[2]));
                    t1048 = (float)((*(float*)&v_l36[1]));
                    *(int*)((char*)(t1002) + 140) = (int)(t1046);
                    t1049 = (int)(*(int*)((char*)(t1043) + 4));
                    *(int*)((char*)(t1002) + 144) = (int)(t1049);
                    t1050 = (int)(*(int*)((char*)(t1043) + 8));
                    *(int*)((char*)(t1002) + 148) = (int)(t1050);
                    char* op4 = (char*)(t1002) + 128;
                    t1051 = *(float*)(op4 + 16);
                    t1052 = *(float*)(op4 + 20);
                    t1053 = t1052;
                    t1055 = t1051;
                    t1058 = *(float*)(op4 + 12);
                    *(float*)&v_l24[0] = ((t1055 * t1047) - (t1053 * t1048));
                    t1059 = (float)((*(float*)&v_l36));
                    t1060 = (int)((*(int*)&v_l24[0]));
                    t1061 = t1058;
                    t1065 = t1058 * t1048;
                    t1066 = t1051 * t1059;
                    (*(float*)&v_l24[1]) = ((t1052 * t1059) - (t1061 * t1047));
                    t1067 = (int)((*(int*)&v_l24[1]));
                    (*(float*)&v_l24[2]) = (t1065 - t1066);
                    t1069 = (int)((*(int*)&v_l24[2]));
                    *(int*)(op4) = (int)(t1060);
                    *(int*)(op4 + 4) = (int)(t1067);
                    *(int*)((char*)(t1002) + 136) = (int)(t1069);
                } else {
                    t1070 = *(float*)((char*)(t1002) + 144);
                    t1071 = *(float*)((char*)(t1002) + 148);
                    t1072 = t1071;
                    t1073 = t1070;
                    t1074 = t1073 * t1024;
                    t1075 = t1072 * t1023;
                    t1077 = (float)((*(float*)&v_l36));
                    *(float*)&v_l24[0] = (t1074 - t1075);
                    t1078 = *(float*)((char*)(t1002) + 140);
                    t1079 = t1078;
                    t1082 = t1078 * t1023;
                    t1083 = t1070 * t1077;
                    (*(float*)&v_l24[1]) = ((t1071 * t1077) - (t1079 * t1024));
                    (*(float*)&v_l24[2]) = (t1082 - t1083);
                    t1086 = (int)FUN_00539440((unsigned int)(t1026), (unsigned int)(t1025));
                    t1089 = (int)(*(int*)((char*)(t1086)));
                    t1048 = (float)((*(float*)&v_l36[1]));
                    t1047 = (float)((*(float*)&v_l36[2]));
                    *(int*)((char*)(t1002) + 128) = (int)(t1089);
                    t1090 = (int)(*(int*)((char*)(t1086) + 4));
                    *(int*)((char*)(t1002) + 132) = (int)(t1090);
                    t1091 = (int)(*(int*)((char*)(t1086) + 8));
                    *(int*)((char*)(t1002) + 136) = (int)(t1091);
                    t1092 = *(float*)((char*)(t1002) + 136);
                    char* op5 = (char*)(t1002) + 128;
                    t1093 = *(float*)(op5 + 4);
                    t1094 = t1093;
                    t1095 = t1092;
                    t1099 = *(float*)(op5);
                    *(float*)&v_l24[0] = ((t1095 * t1048) - (t1094 * t1047));
                    t1059 = (float)((*(float*)&v_l36));
                    t1100 = (int)((*(int*)&v_l24[0]));
                    t1101 = t1099;
                    t1105 = t1093 * t1059;
                    t1106 = t1099 * t1048;
                    (*(float*)&v_l24[1]) = ((t1101 * t1047) - (t1092 * t1059));
                    t1107 = (int)((*(int*)&v_l24[1]));
                    (*(float*)&v_l24[2]) = (t1105 - t1106);
                    t1109 = (int)((*(int*)&v_l24[2]));
                    *(int*)(op5 + 12) = (int)(t1100);
                    *(int*)(op5 + 16) = (int)(t1107);
                    *(int*)((char*)(t1002) + 148) = (int)(t1109);
                }
                t1110 = *(float*)((char*)(t1002) + 112);
                t1111 = t1110;
                t1114 = t1110;
                t1116 = (float)((t1114 * t1048) + (float)*(float*)((char*)(t1013) + 4));
                t1118 = (float)((t1110 * t1047) + (float)*(float*)((char*)(t1013) + 8));
                *(float*)((char*)(t1013)) = ((float)((t1111 * t1059) + (float)*(float*)((char*)(t1013))));
                *(float*)((char*)(t1013) + 4) = t1116;
                *(float*)((char*)(t1013) + 8) = t1118;
            }
        } else {
            t1119 = (int)(*(int*)((char*)(t1002) + 12));
            t1120 = (int)(*(int*)((char*)(t1002) + 16));
            t1121 = (int)(*(int*)((char*)(t1002) + 20));
            t1123 = (float)0;
            *(int*)((char*)(t1013)) = (int)(t1119);
            *(int*)((char*)(t1013) + 4) = (int)(t1120);
            *(int*)((char*)(t1013) + 8) = (int)(t1121);
            *(float*)((char*)(t1002) + 124) = t1123;
        }
        t1124 = (int)(*(int*)((char*)(t1002) + 152));
        if (t1124 != (int)0) {
            t1125 = *(float*)((char*)(t1013));
            t1126 = *(float*)((char*)(t1124) + 40);
            if (t1126 > t1125) {
                *(float*)((char*)(t1124) + 40) = t1125;
            }
            t1127 = *(float*)((char*)(t1013));
            if (t1127 > (float)*(float*)((char*)(t1124) + 52)) {
                *(float*)((char*)(t1124) + 52) = t1127;
            }
            t1128 = *(float*)((char*)(t1013) + 4);
            t1129 = *(float*)((char*)(t1124) + 44);
            if (t1129 > t1128) {
                *(float*)((char*)(t1124) + 44) = t1128;
            }
            t1130 = *(float*)((char*)(t1013) + 4);
            if (t1130 > (float)*(float*)((char*)(t1124) + 56)) {
                *(float*)((char*)(t1124) + 56) = t1130;
            }
            t1131 = *(float*)((char*)(t1013) + 8);
            t1132 = *(float*)((char*)(t1124) + 48);
            if (t1132 > t1131) {
                *(float*)((char*)(t1124) + 48) = t1131;
            }
            t1133 = *(float*)((char*)(t1013) + 8);
            if (t1133 > (float)*(float*)((char*)(t1124) + 60)) {
                *(float*)((char*)(t1124) + 60) = t1133;
            }
        }
    }
    return;
}
