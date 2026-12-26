// 0x00629de0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
extern "C" unsigned char g_013fe0c4[];
struct C_0059b0f0 { void FUN_0059b0f0(unsigned int, unsigned int, unsigned int); };
struct C_0062d0f0 { int FUN_0062d0f0(unsigned int, float, unsigned char, unsigned int); int FUN_0062d0f0(unsigned int, float, unsigned int, unsigned char); };
struct C_006388e0 { void FUN_006388e0(unsigned int, unsigned int); };
struct C_00a04a90 { void FUN_00a04a90(unsigned int); };

// @ 0x00629de0
extern "C" void __fastcall FUN_00629de0(char* self, int edx_unused)
{
    int t1002;
    unsigned char v_l97;
    int t1004;
    int t1006;
    int t1008;
    int t1010;
    int t1012;
    int v_l84;
    int t1013;
    int t1014;
    int v_l96;
    int v_l80;
    int v_l76;
    float t1016;
    float t1017;
    int t1019;
    int t1020;
    int t1022;
    int v_l72;
    int t1023;
    int v_l68;
    int t1024;
    int v_l64;
    int t1025;
    float t1027;
    float t1028;
    float v_l92;
    float t1029;
    float t4;
    float t1030;
    float t1031;
    float t1032;
    float v_l48;
    float t1033;
    float t1034;
    float t5;
    float t1035;
    float t1036;
    float t1037;
    float v_l44;
    float t6;
    float v_l40;
    float t12;
    float v_l88;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    int t1043;
    float t1045;
    float t1047;
    float t1049;
    float t1050;
    float v_l8;
    float t1051;
    float t1052;
    float t1055;
    float t1056;
    int v_l36[3];
    int v_l24[4];
    int t1062;
    int t1063;
    int v_l60[3];
    int t1064;
    int t1065;
    int t1069;
    int t1070;
    int t1075;
    unsigned char t1076;
    int t1078;
    int t1083;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1092;
    int t1093;
    int t1098;
    unsigned char t1099;
    int t1101;
    int t1102;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1112;
    int t46;
    int t1113;
    int t1114;
    int t1116;
    int t1121;
    int t1123;
    int t1124;
    float t1125;
    int t1127;
    int t1130;
    int t1129;
    int t52;
    int t1131;
    int t1133;
    int t1135;
    int t1140;
    int t1143;
    int t1148;
    int t61;
    int t1149;
    int t1150;
    int t1156;
    int il2c_f1;
    t1002 = (int)((int)(self));
    v_l97 = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 14032) > (unsigned char)0) {
        t1004 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
        t1006 = (int)(((int)(*(int*)((char*)(t1002) + 128))) - (int)*(volatile int*)((char*)(t1002) + 124));
        t1008 = (int)(*(int*)((char*)(t1004) + 16));
        t1010 = (int)(*(int*)((char*)(t1008) + 60));
        t1012 = (int)(t1006 >> (int)2);
        v_l84 = (int)(((int)(*(int*)((char*)(t1008) + 56))));
        t1013 = (int)(*(int*)((char*)(t1008) + 64));
        t1014 = (int)((int)1);
        v_l96 = (int)(t1012);
        v_l80 = (int)(t1010);
        v_l76 = (int)(t1013);
        if ((unsigned int)(t1012) > (unsigned int)(t1014)) {
            t1016 = 0.5f;
            t1017 = *(float*)g_013fe0c4;
            do {
                t1019 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124)))) + (t1014)*4));
                t1020 = (int)(*(int*)((char*)(t1019) + 16));
                t1022 = (int)(*(int*)((char*)(t1020) + 60));
                v_l72 = (int)(((int)(*(int*)((char*)(t1020) + 56))));
                t1023 = (int)(*(int*)((char*)(t1020) + 64));
                v_l68 = (int)(t1022);
                t1024 = (int)(*(volatile int*)((char*)(t1002) + 124));
                v_l64 = (int)(t1023);
                t1025 = (int)(*(int*)((char*)(t1024) + (t1014)*4));
                t1027 = *(float*)((char*)(t1025) + 32);
                t1028 = (float)(t1027 + (float)*(float*)((char*)(((int)(*(int*)((char*)(t1024))))) + 32));
                v_l92 = t1028;
                if (t1028 > t1017) {
                    t1028 = t1017;
                    v_l92 = t1028;
                }
                t1029 = (float)((*(float*)&v_l72));
                t4 = (float)((*(float*)&v_l84) - (*(float*)&v_l72));
                t1030 = (float)((*(float*)&v_l80));
                t1031 = (float)((*(float*)&v_l76));
                t1032 = (float)(t1029 + (*(float*)&v_l84));
                v_l48 = t4;
                t1033 = (float)(t1030 + (*(float*)&v_l68));
                t1034 = (float)(t1031 + (*(float*)&v_l64));
                t5 = (float)((*(float*)&v_l80) - (*(float*)&v_l68));
                t1035 = t1032 * t1016;
                t1036 = t1033 * t1016;
                t1037 = t1034 * t1016;
                v_l44 = t5;
                t6 = (float)((*(float*)&v_l76) - (*(float*)&v_l64));
                v_l40 = t6;
                t12 = (float)sqrt((double)(t4 * t4 + t6 * t6 + t5 * t5));
                v_l88 = t12;
                if (v_l92 > t12) {
                    t1038 = t1028 * 0.51f;
                    t1039 = 1.0f;
                    t1040 = t1039 / v_l88;
                    t1041 = v_l44;
                    t1042 = v_l40;
                    t1043 = (int)(*(int*)((char*)(t1002) + 124));
                    t1045 = t1040;
                    t1047 = (t1041 * t1040) * t1038;
                    t1049 = (t1045 * v_l48) * t1038;
                    t1050 = (t1042 * t1040) * t1038;
                    v_l8 = t1047;
                    t1051 = t1047;
                    t1052 = t1049;
                    t1055 = t1036 - v_l8;
                    t1056 = t1050;
                    (*(float*)&v_l36[0]) = (t1052 + t1035);
                    (*(float*)&v_l36[1]) = (t1051 + t1036);
                    (*(float*)&v_l36[2]) = (t1056 + t1037);
                    (*(float*)&v_l24[0]) = (t1035 - t1049);
                    (*(float*)&v_l24[1]) = t1055;
                    (*(float*)&v_l24[2]) = (t1037 - t1050);
                    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1043))))) + 36) = (unsigned char)((int)1);
                    t1062 = (int)(*(int*)((char*)(t1008) + 48));
                    t1063 = (int)(*(int*)((char*)(t1008) + 52));
                    (*(int*)&v_l60[0]) = (int)(((int)(*(int*)((char*)(t1008) + 44))));
                    t1064 = (int)((int)&v_l36);
                    (*(int*)&v_l60[1]) = (int)(t1062);
                    t1065 = (int)(t1008);
                    (*(int*)&v_l60[2]) = (int)(t1063);
                    ((C_0059b0f0*)(t1065))->FUN_0059b0f0((unsigned int)(t1064), (unsigned int)((int)1), (unsigned int)((int)1));
                    t1069 = (int)((int)&v_l60);
                    t1070 = (int)(t1008);
                    ((C_0059b0f0*)(t1070))->FUN_0059b0f0((unsigned int)(t1069), (unsigned int)((int)0), (unsigned int)((int)1));
                    t1075 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                    t1076 = (unsigned char)((int)(t1014) == (int)((int)0));
                    t1078 = (int)((int)&v_l36);
                    ((C_0062d0f0*)(t1075))->FUN_0062d0f0((unsigned int)(t1078), *(float*)((char*)(t1075) + 32), (unsigned int)((int)0), (unsigned char)(t1076));
                    t1083 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124)))) + (t1014)*4));
                    *(unsigned char*)((char*)(t1083) + 36) = (unsigned char)((int)1);
                    t1085 = (int)(*(int*)((char*)(t1020) + 48));
                    t1086 = (int)(*(int*)((char*)(t1020) + 52));
                    (*(int*)&v_l60[0]) = (int)(((int)(*(int*)((char*)(t1020) + 44))));
                    t1087 = (int)((int)&v_l24);
                    (*(int*)&v_l60[1]) = (int)(t1085);
                    t1088 = (int)(t1020);
                    (*(int*)&v_l60[2]) = (int)(t1086);
                    ((C_0059b0f0*)(t1088))->FUN_0059b0f0((unsigned int)(t1087), (unsigned int)((int)1), (unsigned int)((int)1));
                    t1092 = (int)((int)&v_l60);
                    t1093 = (int)(t1020);
                    ((C_0059b0f0*)(t1093))->FUN_0059b0f0((unsigned int)(t1092), (unsigned int)((int)0), (unsigned int)((int)1));
                    t1098 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124)))) + (t1014)*4));
                    t1099 = (unsigned char)((int)(t1014) != (int)((int)0));
                    t1101 = (int)((int)&v_l24);
                    t1102 = (int)((C_0062d0f0*)(t1098))->FUN_0062d0f0((unsigned int)(t1101), *(float*)((char*)(t1098) + 32), (unsigned char)(t1099), (unsigned int)((int)1));
                    t1017 = *(float*)g_013fe0c4;
                    t1016 = 0.5f;
                    t1012 = (int)(v_l96);
                    v_l97 = (unsigned char)((unsigned char)(t1102));
                }
                t1014 = (int)(t1014 + (int)1);
            } while ((unsigned int)(t1014) < (unsigned int)(t1012));
        }
        if (v_l97 != (unsigned char)0) {
            return;
        }
        t1105 = (int)((int)0);
        *(int*)&v_l92 = (int)(t1105);
        if ((unsigned int)(t1012) > (unsigned int)0) {
            do {
                t1106 = (int)(*(int*)((char*)(t1002) + 124));
                t1107 = (int)(*(int*)((char*)(t1106) + (t1105)*4));
                if ((unsigned char)*(unsigned char*)((char*)(t1107) + 36) != (unsigned char)0) {
                    do {
                        if (t1105 == (int)0) {
                            t1108 = (int)(t1105 + (int)1);
                            il2c_f1 = 0;
                            if ((unsigned int)(t1012) > (unsigned int)(t1108)) {
                                t1109 = (int)(t1106 + (int)4);
                                do {
                                    t1110 = (int)(*(int*)((char*)(t1109)));
                                    t1112 = (int)(((int)(*(int*)((char*)(t1110) + 64))) - (int)*(int*)((char*)(t1110) + 60));
                                    t46 = (int)(t1112 & (int)(-4));
                                    if (t46 != (int)0 && (t1113 = (int)(*(volatile int*)((char*)(t1110) + 60)), t1114 = (int)(*(int*)((char*)(t1113))), (unsigned char)*(unsigned char*)((char*)(t1114) + 40) == (unsigned char)1)) {
                                        il2c_f1 = 1;
                                        break;
                                    }
                                    t1108 = (int)(t1108 + (int)1);
                                    t1109 = (int)(t1109 + (int)4);
                                } while ((unsigned int)(t1108) < (unsigned int)(t1012));
                                if (il2c_f1 == 0) {
                                    t1105 = (int)((*(int*)&v_l92));
                                }
                            }
                            if (il2c_f1 == 0) {
                                t1116 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1106))))) + 8));
                                ((C_00a04a90*)(t1116))->FUN_00a04a90((unsigned int)((int)1));
                                t1121 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                                *(unsigned char*)((char*)(t1121) + 36) = (unsigned char)((int)0);
                                t1123 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                                t1124 = (int)(*(int*)((char*)(t1123) + 16));
                                t1125 = *(float*)((char*)(t1123) + 48);
                                *(float*)((char*)(t1124) + 76) = *(float*)((char*)(t1123) + 44);
                                *(float*)((char*)(t1124) + 80) = t1125;
                                t1127 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                                t1130 = (int)(t1127 + (int)60);
                                t1129 = (int)(((int)(*(int*)((char*)(t1130) + 4))) - (int)*(int*)((char*)(t1130)));
                                t52 = (int)(t1129 & (int)(-4));
                                if (t52 != (int)0) {
                                    t1131 = (int)(*(volatile int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                                    t1133 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1131) + 60))))));
                                    t1135 = (int)(t1133 + (int)8);
                                    ((C_0059b0f0*)(((int)(*(int*)((char*)(t1131) + 16)))))->FUN_0059b0f0((unsigned int)(t1135), (unsigned int)((int)0), (unsigned int)((int)1));
                                }
                                t1140 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124))))));
                                t1143 = (int)(t1002 + (int)216);
                                ((C_006388e0*)(t1143))->FUN_006388e0((unsigned int)(((int)(*(int*)((char*)(t1140) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1140) + 28)))));
                                t1012 = (int)(v_l96);
                                continue;
                            }
                        } else {
                            t1148 = (int)(((int)(*(int*)((char*)(t1107) + 64))) - (int)*(int*)((char*)(t1107) + 60));
                            t61 = (int)(t1148 & (int)(-4));
                            if (t61 != (int)0 && (t1149 = (int)(*(volatile int*)((char*)(t1107) + 60)), t1150 = (int)(*(int*)((char*)(t1149))), (unsigned char)*(unsigned char*)((char*)(t1150) + 40) == (unsigned char)1)) {
                                continue;
                            }
                            ((C_00a04a90*)(((int)(*(int*)((char*)(t1107) + 8)))))->FUN_00a04a90((unsigned int)((int)1));
                            t1156 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 124)))) + (t1105)*4));
                            *(unsigned char*)((char*)(t1156) + 36) = (unsigned char)((int)0);
                            t1012 = (int)(v_l96);
                            break;
                        }
                        t1105 = (int)((*(int*)&v_l92));
                    } while (0);
                }
                t1105 = (int)(t1105 + (int)1);
                *(int*)&v_l92 = (int)(t1105);
            } while ((unsigned int)(t1105) < (unsigned int)(t1012));
        }
    }
    return;
}
