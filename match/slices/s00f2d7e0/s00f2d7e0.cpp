// 0x00f2d7e0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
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
    virtual int s15();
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
    virtual int s15();
};

extern "C" unsigned char g_015aefd0[];
extern "C" unsigned char g_016c8460[];
struct C_004b5ad0 { void FUN_004b5ad0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0059aed0(...);
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { int FUN_00693e10(unsigned int); };
struct C_00f2d3d0 { void FUN_00f2d3d0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

// @ 0x00f2d7e0
extern "C" unsigned char __fastcall FUN_00f2d7e0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int v_l2580[645];
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    unsigned char v_l2661;
    float t1018;
    int t1019;
    int t1020;
    int t1021;
    int v_l2592[3];
    float t1022;
    int v_l2644[13];
    int t1023;
    float t1026;
    float t1027;
    float t1028;
    float v_l2656;
    float v_l2652;
    float t11;
    float v_l2660;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    float t17;
    float v_l2648;
    float t1034;
    float t1036;
    float t1038;
    float t1039;
    float t1042;
    float t1043;
    float t1045;
    float t1047;
    int t1052;
    int t1053;
    int t1054;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1068;
    int t1069;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    int t1086;
    int t1090;
    int t1091;
    int t1098;
    int t1102;
    int t1105;
    int t1106;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    float t1117;
    float t1118;
    float t1119;
    float t1120;
    float t1121;
    int t39;
    int t1123;
    int t1124;
    int t1125;
    int t1132;
    int t1136;
    int t1139;
    int t1140;
    int t1141;
    int t1142;
    int t1143;
    int t1145;
    int t1144;
    int t1146;
    int t1147;
    int t1148;
    int t1149;
    int t1157;
    int t1156;
    int t1158;
    int t1159;
    float t1160;
    float t1161;
    float t1162;
    float t1163;
    float t1164;
    float t1165;
    float t1166;
    float t1167;
    float t1168;
    float t1169;
    float t1170;
    float t1171;
    float t1172;
    float t1174;
    float t1177;
    float t1180;
    float t1182;
    float t1185;
    int t1188;
    int t1189;
    int t1190;
    int t1191;
    int t1192;
    int t1199;
    unsigned char t1200;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1006))->FUN_00692f90((unsigned int)(t1005), (unsigned int)((int)g_015aefd0), (unsigned int)((int)27790630));
    t1011 = (int)((int)&v_l2580);
    t1012 = (int)((C_00693e10*)(t1011))->FUN_00693e10((unsigned int)((int)(a4)));
    t1015 = (int)(*(int*)((char*)(t1005) + 524));
    t1016 = (int)((int)0);
    v_l2661 = (unsigned char)((unsigned char)(t1012));
    if (t1015 != (int)*(int*)((char*)(t1005) + 528)) {
        t1018 = (float)0;
        t1019 = (int)(t1005 + (int)16);
        t1020 = (int)(t1015);
        t1021 = (int)((int)&v_l2592);
        (*(float*)&v_l2644[4]) = t1018;
        (*(float*)&v_l2644[5]) = t1018;
        (*(float*)&v_l2644[6]) = t1018;
        t1022 = *(float*)((char*)(t1020));
        (*(int*)&v_l2644[7]) = (int)(t1016);
        (*(int*)&v_l2644[8]) = (int)(t1016);
        (*(int*)&v_l2644[9]) = (int)(t1016);
        (*(int*)&v_l2644[12]) = (int)(t1016);
        (*(float*)&v_l2644[0]) = t1022;
        t1023 = (int)FUN_0059aed0((unsigned int)(t1021), (unsigned int)((int)g_016c8460), (unsigned int)(t1019));
        t1026 = *(float*)((char*)(t1023) + 4);
        t1027 = *(float*)((char*)(t1023) + 8);
        t1028 = *(float*)((char*)(t1023));
        v_l2656 = t1026;
        v_l2652 = t1027;
        t11 = v_l2656 * v_l2656;
        v_l2660 = t1028;
        t1029 = (int)(*(int*)((char*)(t1005) + 528));
        t1030 = (int)((int)&v_l2644);
        t1031 = (int)(t1029 - t1020);
        t1032 = (int)(t1031 >> (int)2);
        t1033 = (int)(t1005 + (int)40);
        t17 = (float)sqrt((double)(t11 + v_l2652 * v_l2652 + v_l2660 * v_l2660 + (float)(1.0e-8f)));
        v_l2648 = (float)1 / t17;
        t1034 = v_l2648;
        t1036 = t1034;
        t1038 = *(float*)((char*)(t1020));
        t1039 = (t1026 * t1034) * t1038;
        t1042 = (t1027 * t1034) * t1038;
        t1043 = *(float*)((char*)(t1005) + 4);
        t1045 = *(float*)((char*)(t1005) + 8);
        t1047 = *(float*)((char*)(t1005) + 12);
        (*(float*)&v_l2644[1]) = (t1043 + ((t1036 * t1028) * t1038));
        (*(float*)&v_l2644[2]) = (t1045 + t1039);
        (*(float*)&v_l2644[3]) = (t1047 + t1042);
        ((C_00f2d3d0*)(t1033))->FUN_00f2d3d0((unsigned int)(t1032), (unsigned int)(t1030));
        t1052 = (int)(*(int*)((char*)(t1005) + 528));
        t1053 = (int)(*(int*)((char*)(t1005) + 524));
        t1054 = (int)(t1052);
        memcpy((void*)((unsigned int)(t1053)), (const void*)((unsigned int)(t1052)), (unsigned int)((unsigned int)((int)(t1054 - t1052))));
        t1059 = (int)((*(int*)&v_l2644[7]));
        t1060 = (int)(t1052 - t1053);
        t1061 = (int)(t1060 >> (int)2);
        t1062 = (int)(-t1061);
        t1063 = (int)(t1062 + t1062);
        t1064 = (int)(t1063 + t1063);
        *(int*)((char*)(t1005) + 528) += t1064;
        if (t1059 != t1016) {
            if ((int)*(int*)((char*)(t1059) - 4) != t1016) {
                FUN_00f47380((unsigned int)(t1059));
            }
        }
    }
    t1069 = (int)(((il2c_vr*)((char*)(t1005) + 40))->d4());
    t1076 = (int)(t1069 / (int)52);
    t1077 = (int)((int)0);
    if (t1076 > (int)0) {
        t1078 = (int)((int)0);
        do {
            t1079 = (int)(*(int*)((char*)(t1005) + 40));
            t1080 = (int)(t1079 + t1078);
            t1081 = (int)(*(int*)((char*)(t1080) + 28));
            t1082 = (int)(t1080 + (int)28);
            if (t1081 == (int)*(int*)((char*)(t1080) + 32)) {
                t1083 = (int)(t1080 + (int)4);
                t1084 = (int)(*(int*)((char*)(t1082) + 4));
                if ((unsigned int)(t1084) < (unsigned int)*(int*)((char*)(t1082) + 8)) {
                    t1085 = (int)(t1084 + (int)12);
                    *(int*)((char*)(t1082) + 4) = (int)(t1085);
                    t1086 = (int)((int)0);
                    if (t1084 != t1086) {
                        *(float*)((char*)(t1084)) = *(float*)((char*)(t1083));
                        *(float*)((char*)(t1084) + 4) = *(float*)((char*)(t1083) + 4);
                        *(float*)((char*)(t1084) + 8) = *(float*)((char*)(t1083) + 8);
                    }
                } else {
                    ((C_004b5ad0*)(t1082))->FUN_004b5ad0((unsigned int)(t1084), (unsigned int)(t1083));
                }
            }
            t1091 = (int)(((il2c_vr*)((char*)(t1005) + 40))->d4());
            t1098 = (int)(t1091 / (int)52);
            t1077 = (int)(t1077 + (int)1);
            t1078 = (int)(t1078 + (int)52);
        } while (t1077 < t1098);
    }
    t1102 = (int)((il2c_vc0*)((int)(a4)))->s15();
    if ((unsigned int)(t1102) <= (unsigned int)10) {
        t1106 = (int)(((il2c_vr*)((char*)(t1005) + 40))->d4());
        t1113 = (int)(t1106 / (int)52);
        t1114 = (int)((int)0);
        if (t1113 > (int)0) {
            t1115 = (int)((int)0);
            do {
                t1116 = (int)(*(int*)((char*)(t1005) + 40));
                t1117 = *(float*)((char*)(t1116) + t1115 + 20);
                t1118 = *(float*)((char*)(t1116) + t1115 + 16);
                t1119 = *(float*)((char*)(t1005) + 12);
                t39 = (int)(t1116 + t1115);
                t1120 = (float)(t1119 + (float)*(float*)((char*)(t39) + 24));
                t1121 = (float)(t1117 + (float)*(float*)((char*)(t1005) + 8));
                t1123 = (int)(t39 + (int)16);
                *(float*)((char*)(t1123)) = ((float)(t1118 + (float)*(float*)((char*)(t1005) + 4)));
                *(float*)((char*)(t1123) + 4) = t1121;
                *(float*)((char*)(t1123) + 8) = t1120;
                t1125 = (int)(((il2c_vr*)((char*)(t1005) + 40))->d4());
                t1132 = (int)(t1125 / (int)52);
                t1114 = (int)(t1114 + (int)1);
                t1115 = (int)(t1115 + (int)52);
            } while (t1114 < t1132);
        }
    }
    t1136 = (int)((il2c_vc1*)((int)(a4)))->s15();
    if ((unsigned int)(t1136) <= (unsigned int)11) {
        t1139 = (int)(*(int*)((char*)(t1005) + 40));
        if (t1139 == (int)*(int*)((char*)(t1005) + 44)) {
            t1140 = (int)(*(int*)((char*)(t1005) + 4));
            t1141 = (int)(*(int*)((char*)(t1005) + 8));
            t1142 = (int)(*(int*)((char*)(t1005) + 12));
            *(int*)((char*)(t1005) + 488) = (int)(t1140);
            *(int*)((char*)(t1005) + 492) = (int)(t1141);
            *(int*)((char*)(t1005) + 496) = (int)(t1142);
        } else {
            t1143 = (int)(t1139);
            t1145 = (int)(t1143 + (int)16);
            t1144 = (int)(*(int*)((char*)(t1145)));
            *(int*)((char*)(t1005) + 488) = (int)(t1144);
            t1146 = (int)(*(int*)((char*)(t1145) + 4));
            *(int*)((char*)(t1005) + 492) = (int)(t1146);
            t1147 = (int)(*(int*)((char*)(t1145) + 8));
            *(int*)((char*)(t1005) + 496) = (int)(t1147);
        }
        t1148 = (int)(*(volatile int*)((char*)(t1005) + 44));
        t1149 = (int)(t1148 - (int)*(volatile int*)((char*)(t1005) + 40));
        t1157 = (int)(t1149 / (int)52);
        t1156 = (int)((int)1);
        if (t1157 > t1156) {
            t1158 = (int)(*(int*)((char*)(t1005) + 40));
            t1159 = (int)(t1158 + (int)68);
            do {
                t1160 = *(float*)((char*)(t1005) + 488);
                t1161 = (float)(t1160 - (float)*(float*)((char*)(t1005) + 4));
                t1162 = *(float*)((char*)(t1005) + 496);
                t1163 = (float)(t1162 - (float)*(float*)((char*)(t1005) + 12));
                t1164 = *(float*)((char*)(t1005) + 492);
                t1165 = (float)(t1164 - (float)*(float*)((char*)(t1005) + 8));
                t1166 = *(float*)((char*)(t1159));
                t1167 = (float)(t1166 - (float)*(volatile float*)((char*)(t1005) + 4));
                t1168 = *(float*)((char*)(t1159) + 8);
                t1169 = (float)(t1168 - (float)*(volatile float*)((char*)(t1005) + 12));
                t1170 = *(float*)((char*)(t1159) + 4);
                t1171 = (float)(t1170 - (float)*(volatile float*)((char*)(t1005) + 8));
                t1172 = t1161;
                t1174 = t1163;
                t1177 = t1165;
                t1180 = t1167;
                t1182 = t1169;
                t1185 = t1171;
                if ((((t1180 * t1167) + (t1182 * t1169)) + (t1185 * t1171)) > (((t1172 * t1161) + (t1174 * t1163)) + (t1177 * t1165))) {
                    t1188 = (int)(*(int*)((char*)(t1159)));
                    *(int*)((char*)(t1005) + 488) = (int)(t1188);
                    t1189 = (int)(*(int*)((char*)(t1159) + 4));
                    *(int*)((char*)(t1005) + 492) = (int)(t1189);
                    t1190 = (int)(*(int*)((char*)(t1159) + 8));
                    *(int*)((char*)(t1005) + 496) = (int)(t1190);
                }
                t1192 = (int)(((il2c_vr*)((char*)(t1005) + 40))->d4());
                t1199 = (int)(t1192 / (int)52);
                t1156 = (int)(t1156 + (int)1);
                t1159 = (int)(t1159 + (int)52);
            } while (t1156 < t1199);
        }
    }
    t1200 = (unsigned char)(v_l2661);
    return (unsigned char)(t1200);
}
