// 0x005fafb0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" unsigned char g_013cc2ec[];
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00572930(...);
struct C_005f7fa0 { void FUN_005f7fa0(unsigned int, unsigned int); };
struct C_005f8320 { void FUN_005f8320(unsigned int); };
struct C_005f8690 { void FUN_005f8690(unsigned int, unsigned int); };
struct C_005f8ad0 { void FUN_005f8ad0(); };
struct C_005f9470 { void FUN_005f9470(unsigned int, unsigned int, unsigned int); };
struct C_005f97c0 { int FUN_005f97c0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005face0 { void FUN_005face0(unsigned int); };
extern "C" int __cdecl FUN_00931ff0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x005fafb0
extern "C" void __fastcall FUN_005fafb0(char* self, int edx_unused, int a4, int a8)
{
    int v_l112[28];
    int v_l148[8];
    int v_l116;
    int t1006;
    int t1007;
    int t1008;
    int v_l160;
    int t1012;
    unsigned char v_l162;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    unsigned char t11;
    unsigned char v_l161;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int v_l152;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int v_l156;
    int t1065;
    int t1066;
    int t1067;
    unsigned char t35;
    int t36;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1081;
    int t1082;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1104;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1116;
    int t1117;
    int t1121;
    int t1122;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1141;
    int t1142;
    int t1143;
    int t1144;
    int t1148;
    int t1149;
    int t1150;
    int t1154;
    int t1155;
    int t1156;
    int t1157;
    int t1161;
    int t1162;
    int t1163;
    int t1164;
    int t1165;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)&v_l148[4]);
    t1008 = (int)(t1006 + (int)36);
    v_l160 = (int)(t1006);
    ((C_005f7fa0*)(t1008))->FUN_005f7fa0((unsigned int)(t1007), (unsigned int)((int)(a4)));
    t1012 = (int)((*(int*)&v_l148[4]));
    v_l162 = (unsigned char)((int)0);
    if (t1012 != (*(int*)&v_l148[6])) {
        for (;;) {
            t1013 = (int)((*(int*)&v_l148[4]));
            t1015 = (int)(*(int*)((char*)((int)(a8))));
            t1016 = (int)((int)g_01667bac);
            t1017 = (int)((int)g_01667bae);
            t1018 = (int)(t1013 + (int)12);
            (*(int*)&v_l148[0]) = (int)(t1016);
            (*(int*)&v_l148[1]) = (int)(t1016);
            (*(int*)&v_l148[2]) = (int)(t1017);
            t1019 = (int)(*(int*)((char*)(t1018)));
            t1021 = (int)((int)&v_l148);
            t1022 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1023 = (int)(t1006);
            t1024 = (int)((C_005f97c0*)(t1023))->FUN_005f97c0((unsigned int)(t1015), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)((int)0), (unsigned int)(t1019));
            t1027 = (int)((*(int*)&v_l148[0]));
            t1028 = (int)((*(int*)&v_l148[1]));
            t11 = (unsigned char)((int)((unsigned char)(t1024)) != (int)((int)0));
            v_l161 = (unsigned char)(t11);
            t1029 = (int)(t1028);
            t1030 = (int)(t1028 - t1027);
            t1031 = (int)(t1030 >> (int)1);
            t1032 = (int)(t1031 + (int)1);
            t1033 = (int)(t1027);
            v_l152 = (int)(t1033);
            if ((unsigned int)(t1032) > (unsigned int)1) {
                t1034 = (int)(t1032 + t1032);
                t1035 = (int)FUN_00f473a0((unsigned int)(t1034), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                t1033 = (int)(v_l152);
                t1016 = (int)(t1035);
                t1017 = (int)(t1034 + t1016);
            }
            t1038 = (int)(t1029 - t1033);
            t1039 = (int)(t1038 >> (int)1);
            t1040 = (int)(t1039 + t1039);
            (*(int*)&v_l112[2]) = (int)(t1017);
            memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1033)), (unsigned int)((unsigned int)(t1040)));
            t1044 = (int)(t1040 + t1016);
            t1045 = (int)((int)0);
            (*(int*)&v_l112[1]) = (int)(t1044);
            *(unsigned short*)((char*)(t1044)) = (unsigned short)((unsigned short)(t1045));
            t1046 = (int)(t1016);
            if ((unsigned int)(t1016) < (unsigned int)(t1044)) {
                do {
                    t1047 = (int)(*(unsigned short*)((char*)(t1046)));
                    t1048 = (int)((int)255);
                    if ((unsigned short)(t1047) <= (unsigned short)(t1048)) {
                        t1049 = (int)((unsigned char)(t1047));
                        t1047 = (int)((int (__cdecl*)(...))(*(int*)g_013cc2ec))(t1049);
                        t1044 = (int)((*(int*)&v_l112[1]));
                    }
                    t1052 = (int)((unsigned short)(t1047));
                    *(unsigned short*)((char*)(t1046)) = (unsigned short)((unsigned short)(t1052));
                    t1046 = (int)(t1046 + (int)2);
                } while ((unsigned int)(t1046) < (unsigned int)(t1044));
            }
            t1053 = (int)(t1044 - t1016);
            t1054 = (int)((int)0);
            t1055 = (int)(t1053 >> (int)1);
            if (t1055 != (int)0) {
                do {
                    if ((unsigned short)*(unsigned short*)((char*)(t1016) + (t1054)*2) == (unsigned short)92) {
                        t1056 = (int)((int)47);
                        *(unsigned short*)((char*)(t1016) + (t1054)*2) = (unsigned short)((unsigned short)(t1056));
                    }
                    t1054 = (int)(t1054 + (int)1);
                } while ((unsigned int)(t1054) < (unsigned int)(t1055));
            }
            t1057 = (int)(*(int*)((char*)(t1018)));
            t1058 = (int)((*(int*)&v_l148[1]));
            t1059 = (int)((*(int*)&v_l148[0]));
            t1060 = (int)(*(int*)((char*)(t1018) + 4));
            t1061 = (int)(t1058 - t1059);
            t1062 = (int)(t1060 - t1057);
            t1063 = (int)(t1061 >> (int)1);
            t1064 = (int)(t1062 >> (int)1);
            v_l156 = (int)(t1063);
            v_l152 = (int)(t1064);
            t1065 = (int)((int)&v_l152);
            if (t1064 >= t1063) {
                t1065 = (int)((int)&v_l156);
            }
            t1066 = (int)(*(int*)((char*)(t1065)));
            t1067 = (int)FUN_00572930((unsigned int)(t1059), (unsigned int)(t1057), (unsigned int)(t1066));
            if (t1067 != (int)0 || !(t1063 >= t1064 && (t35 = (unsigned char)((int)(t1063) > (int)(t1064)), t36 = (int)(t1067 & (int)(-256)), t1070 = (int)(t36 | (int)(t35)), t1070 == (int)0))) {
                if (v_l161 != (unsigned char)0) {
                    t1071 = (int)((*(int*)&v_l148[0]));
                    t1072 = (int)(*(int*)((char*)(t1018)));
                    t1073 = (int)FUN_00931ff0((unsigned int)(t1072), (unsigned int)(t1071), (unsigned int)((int)1));
                    if ((unsigned char)(t1073) != (unsigned char)0) {
                        t1076 = (int)(v_l160);
                        t1077 = (int)(t1076 + (int)4);
                        ((C_005face0*)(t1077))->FUN_005face0((unsigned int)(t1018));
                        t1081 = (int)((int)&v_l112);
                        if (t1081 != t1018) {
                            t1082 = (int)((*(int*)&v_l112[1]));
                            t1083 = (int)(t1018);
                            ((C_00423650*)(t1083))->FUN_00423650((unsigned int)(t1016), (unsigned int)(t1082));
                        }
                        t1087 = (int)(*(int*)((char*)(t1018) + 4));
                        t1088 = (int)(*(int*)((char*)(t1018)));
                        t1089 = (int)(t1087 - t1088);
                        v_l156 = (int)(t1088);
                        t1090 = (int)(t1089);
                        t1091 = (int)(t1090 >> (int)1);
                        t1092 = (int)(t1091 + (int)1);
                        if ((unsigned int)(t1092) > (unsigned int)1) {
                            t1093 = (int)(t1092 + t1092);
                            t1094 = (int)FUN_00f473a0((unsigned int)(t1093), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                            t1097 = (int)(t1094);
                            t1098 = (int)(t1093 + t1097);
                        } else {
                            t1097 = (int)((int)g_01667bac);
                            t1098 = (int)((int)g_01667bae);
                        }
                        t1099 = (int)(v_l156);
                        t1100 = (int)(t1091 + t1091);
                        (*(int*)&v_l112[6]) = (int)(t1098);
                        (*(int*)&v_l112[4]) = (int)(t1097);
                        memcpy((void*)((unsigned int)(t1097)), (const void*)((unsigned int)(t1099)), (unsigned int)((unsigned int)(t1100)));
                        t1104 = (int)((int)0);
                        *(unsigned short*)((char*)(t1100) + t1097) = (unsigned short)((unsigned short)(t1104));
                        t1106 = (int)(*(int*)((char*)((int)(a4))));
                        t1107 = (int)(*(int*)((char*)((int)(a4)) + 4));
                        t1108 = (int)(*(int*)((char*)((int)(a4)) + 8));
                        t1109 = (int)(t1100 + t1097);
                        (*(int*)&v_l112[8]) = (int)(t1106);
                        t1110 = (int)((int)&v_l112[8]);
                        (*(int*)&v_l112[9]) = (int)(t1107);
                        t1111 = (int)((int)&v_l112[4]);
                        t1112 = (int)((int)&v_l112[18]);
                        (*(int*)&v_l112[5]) = (int)(t1109);
                        (*(int*)&v_l112[10]) = (int)(t1108);
                        ((C_005f8690*)(t1112))->FUN_005f8690((unsigned int)(t1111), (unsigned int)(t1110));
                        t1116 = (int)(t1098 - t1097);
                        t1117 = (int)(t1116 & (int)(-2));
                        if (t1117 > (int)2) {
                            if (t1097 != (int)0) {
                                FUN_00f47380((unsigned int)(t1097));
                            }
                        }
                        t1121 = (int)((int)&v_l112[18]);
                        t1122 = (int)((int)&v_l112[11]);
                        ((C_005f8320*)(t1122))->FUN_005f8320((unsigned int)(t1121));
                        *(unsigned char*)&(v_l116) = (unsigned char)((int)0);
                        t1126 = (int)(v_l116);
                        t1127 = (int)(v_l160);
                        t1128 = (int)((int)&v_l112[11]);
                        t1129 = (int)((int)&v_l112[25]);
                        t1130 = (int)(t1127 + (int)4);
                        ((C_005f9470*)(t1130))->FUN_005f9470((unsigned int)(t1129), (unsigned int)(t1128), (unsigned int)(t1126));
                        t1134 = (int)((*(int*)&v_l112[13]));
                        t1135 = (int)((*(int*)&v_l112[11]));
                        t1136 = (int)(t1134 - t1135);
                        t1137 = (int)(t1136 & (int)(-2));
                        if (t1137 > (int)2) {
                            if (t1135 != (int)0) {
                                FUN_00f47380((unsigned int)(t1135));
                            }
                        }
                        t1141 = (int)((*(int*)&v_l112[20]));
                        t1142 = (int)((*(int*)&v_l112[18]));
                        t1143 = (int)(t1141 - t1142);
                        t1144 = (int)(t1143 & (int)(-2));
                        if (t1144 > (int)2) {
                            if (t1142 != (int)0) {
                                FUN_00f47380((unsigned int)(t1142));
                            }
                        }
                        v_l162 = (unsigned char)((int)1);
                    }
                }
            }
            t1148 = (int)((*(int*)&v_l112[2]));
            t1149 = (int)(t1148 - t1016);
            t1150 = (int)(t1149 & (int)(-2));
            if (t1150 > (int)2) {
                if (t1016 != (int)0) {
                    FUN_00f47380((unsigned int)(t1016));
                }
            }
            t1154 = (int)((*(int*)&v_l148[0]));
            t1155 = (int)((*(int*)&v_l148[2]));
            t1156 = (int)(t1155 - t1154);
            t1157 = (int)(t1156 & (int)(-2));
            if (t1157 > (int)2) {
                if (t1154 != (int)0) {
                    FUN_00f47380((unsigned int)(t1154));
                }
            }
            t1161 = (int)((*(int*)&v_l148[4]));
            t1162 = (int)(*(int*)((char*)(t1161) + 28));
            (*(int*)&v_l148[4]) = (int)(t1162);
            if (t1162 == (int)0) {
                do {
                    t1163 = (int)((*(int*)&v_l148[5]));
                    t1164 = (int)(t1163 + (int)4);
                    (*(int*)&v_l148[5]) = (int)(t1164);
                    t1162 = (int)(*(int*)((char*)(t1164)));
                    (*(int*)&v_l148[4]) = (int)(t1162);
                } while (t1162 == (int)0);
            }
            if (t1162 == (*(int*)&v_l148[6])) {
                break;
            }
            t1006 = (int)(v_l160);
        }
        if (v_l162 != (unsigned char)0) {
            t1165 = (int)(v_l160);
            ((C_005f8ad0*)(t1165))->FUN_005f8ad0();
        }
    }
    return;
}
