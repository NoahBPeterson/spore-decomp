// 0x008c3570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008c3120/s008c3120.cpp, src/game/UTFSpore_Win32/t2kextra.cpp.
#include <string.h>
extern "C" unsigned char r8c3120_g_01435764[];
extern "C" unsigned char r8c3120_g_0143579c[];
extern "C" void __cdecl FUNr8c3120_008c20c0(...);
extern "C" int __cdecl FUNr8c3120_008d1260(...);
extern "C" void __cdecl FUNr8c3120_008d1440(...);

static __declspec(noinline) void FUN_008c3120(int t1003)
{
    int t1004;
    int t1005;
    int v_l168;
    int v_l132;
    int t1006;
    int t1007;
    int t1014;
    int t1011;
    int t1;
    int t1015;
    int v_l160;
    int t1016;
    int t1017;
    int t1018;
    int t2;
    int t1019;
    int t1025;
    int v_l152;
    int t1026;
    int t3;
    int t1027;
    int t1035;
    int t1031;
    int t1032;
    int t1041;
    int t1042;
    int t1043;
    int t1050;
    int t1047;
    int t1051;
    int t1057;
    int t1058;
    int t1059;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int v_l164;
    int t1075;
    int t1076;
    int t1079;
    int v_l148;
    int t1080;
    int t1081;
    int t1084;
    int v_l128[32];
    int t1085;
    int t1086;
    int t1089;
    int v_l156;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int v_l144;
    int v_l140;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t20;
    int t1109;
    int t1110;
    int t21;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1117;
    int t1121;
    int v_l172;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1132;
    int t33;
    int t1133;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    unsigned char t1138;
    int v_l136;
    int t1139;
    unsigned int t1143;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1149;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    unsigned char t1154;
    int t1155;
    int t1156;
    int t1157;
    int t1158;
    int t1159;
    int t1160;
    int t1164;
    int t1165;
    int t1166;
    int t1173;
    int t1177;
    t1004 = (int)(*(int*)((char*)(t1003) + 272));
    t1005 = (int)(*(int*)((char*)(t1003) + 276));
    v_l168 = (int)(t1004);
    v_l132 = (int)(t1005);
    *(int*)((char*)(t1003) + 228) += (int)(-128);
    t1006 = (int)(*(int*)((char*)(t1003) + 268));
    t1007 = (int)(t1006 + (int)6);
    t1014 = (int)(t1007 / (int)3);
    t1011 = (int)(*(int*)((char*)(t1003) + 228));
    t1 = (int)(t1014 << (int)1);
    t1015 = (int)(t1014 + t1);
    v_l160 = (int)(t1015);
    t1016 = (int)(t1015 - t1006);
    t1017 = (int)(t1016 - (int)4);
    t1018 = (int)(t1017 << (int)5);
    t2 = (int)(t1011 + t1018);
    t1019 = (int)(t2 + (int)1);
    t1025 = (int)(t1019 / (int)3);
    v_l152 = (int)(t1006);
    t1026 = (int)(*(int*)((char*)(t1003) + 256));
    t3 = (int)(t1018 + t1026);
    t1027 = (int)(t3 + (int)(-127));
    t1035 = (int)(t1027 / (int)3);
    t1031 = (int)(*(int*)((char*)(t1003) + 216));
    t1032 = (int)(t1031 + (int)1);
    *(int*)((char*)(t1003) + 256) = (int)(t1035);
    t1041 = (int)(t1032 / (int)3);
    *(int*)((char*)(t1003) + 216) = (int)(t1041);
    t1042 = (int)(*(int*)((char*)(t1003) + 236));
    t1043 = (int)(t1042 + (int)1);
    t1050 = (int)(t1043 / (int)3);
    t1047 = (int)(*(int*)((char*)(t1003) + 244));
    *(int*)((char*)(t1003) + 236) = (int)(t1050);
    t1051 = (int)(t1047 + (int)1);
    t1057 = (int)(t1051 / (int)3);
    *(int*)((char*)(t1003) + 244) = (int)(t1057);
    t1058 = (int)(*(int*)((char*)(t1003) + 208));
    t1059 = (int)(t1058 + (int)1);
    t1062 = (int)(t1059 / (int)3);
    t1065 = (int)(t1025);
    t1066 = (int)(t1062 + (int)32768);
    t1067 = (int)(t1066 & (int)(-65536));
    t1068 = (int)(t1065 >> (int)6);
    t1069 = (int)((int)0);
    *(int*)((char*)(t1003) + 228) = (int)(t1025);
    *(int*)((char*)(t1003) + 208) = (int)(t1067);
    if (t1068 >= (int)0) {
        t1070 = (int)(t1068 + t1014);
        t1071 = (int)(t1067 >> (int)16);
        if (t1070 >= t1071) {
            t1072 = (int)(t1025 + (int)(-64));
            *(int*)((char*)(t1003) + 228) = (int)(t1072);
        }
    }
    *(int*)((char*)(t1003) + 276) = (int)(t1014);
    *(int*)((char*)(t1003) + 268) = (int)(t1014);
    if ((int)*(int*)((char*)(t1003) + 280) == t1069) {
        t1073 = (int)((int)0);
    } else {
        t1073 = (int)(t1014 * v_l168);
    }
    t1074 = (int)(*(int*)((char*)(t1003) + 36));
    v_l164 = (int)(t1069);
    do {
        if (t1074 != (int)0) {
            t1075 = (int)(*(int*)((char*)(t1003) + 32));
            t1076 = (int)((int (__cdecl*)(int, int))(t1074))((int)(t1075), (int)(t1073));
            t1079 = (int)(t1076);
            v_l148 = (int)(t1079);
            if (t1079 != (int)0) {
                break;
            }
        }
        t1080 = (int)(*(int*)((char*)(t1003) + 4));
        t1081 = (int)FUNr8c3120_008d1260((unsigned int)(t1080), (unsigned int)(t1073));
        v_l148 = (int)(t1081);
        v_l164 = (int)((int)1);
        t1079 = (int)(t1081);
    } while (0);
    if (t1073 != (int)0) {
        t1084 = (int)(v_l160);
        if (t1084 <= (int)128) {
            t1069 = (int)((int)&v_l128);
        } else {
            t1085 = (int)(*(int*)((char*)(t1003) + 4));
            t1086 = (int)FUNr8c3120_008d1260((unsigned int)(t1085), (unsigned int)(t1084));
            t1069 = (int)(t1086);
        }
        t1089 = (int)(*(int*)((char*)(t1003) + 280));
        v_l156 = (int)(t1079);
        FUNr8c3120_008c20c0();
        t1093 = (int)(v_l168);
        if (t1093 > (int)0) {
            t1094 = (int)(t1089);
            t1095 = (int)(t1094 - t1069);
            t1096 = (int)(t1089 + (int)1);
            v_l168 = (int)(t1095);
            v_l144 = (int)(t1096);
            v_l140 = (int)(t1093);
            do {
                t1097 = (int)(v_l152);
                t1098 = (int)((int)0);
                t1099 = (int)(t1098 + (int)1);
                t1100 = (int)(t1097 + (int)(-2));
                *(unsigned char*)((char*)(t1069)) = (unsigned char)((unsigned char)(t1098));
                *(unsigned char*)((char*)(t1069) + 1) = (unsigned char)((unsigned char)(t1098));
                *(unsigned char*)((char*)(t1069) + 2) = (unsigned char)((unsigned char)(t1098));
                if (t1100 > t1099) {
                    do {
                        t1101 = (int)(*(unsigned char*)((char*)(t1099) + t1096));
                        t1102 = (int)(*(unsigned char*)((char*)(t1099) + t1096 - 1));
                        t1103 = (int)(((int)(t1101) < (int)(t1102)) ? (int)(t1101) : (int)(t1102));
                        t1104 = (int)(*(unsigned char*)((char*)(t1099) + t1096 + 1));
                        t1105 = (int)(((int)(t1104) < (int)(t1103)) ? (int)(t1104) : (int)(t1103));
                        if (t1105 > (int)10) {
                            t1106 = (int)(t1105 * (int)390);
                            t1107 = (int)(t1106 + (int)12);
                            t1108 = (int)(t1107 >> (int)12);
                            *(unsigned char*)((char*)(t1069) + t1099 + 2) = (unsigned char)((unsigned char)(t1108));
                            *(unsigned char*)((char*)(t1069) + t1099 + 3) = (unsigned char)((unsigned char)(t1108));
                            *(unsigned char*)((char*)(t1069) + t1099 + 4) = (unsigned char)((unsigned char)(t1108));
                            t20 = (int)(t1108 << (int)2);
                            t1109 = (int)(t1108 + t20);
                            t1110 = (int)(t1108 >> (int)1);
                            t21 = (int)(t1109 << (int)1);
                            t1111 = (int)(t1110 + t21);
                            *(unsigned char*)((char*)(t1099) + t1096 - 1) -= (unsigned char)(t1111);
                            *(unsigned char*)((char*)(t1099) + t1096) -= (unsigned char)(t1111);
                            *(unsigned char*)((char*)(t1099) + t1096 + 1) -= (unsigned char)(t1111);
                        } else {
                            *(unsigned char*)((char*)(t1069) + t1099 + 2) = (unsigned char)((int)0);
                            *(unsigned char*)((char*)(t1069) + t1099 + 3) = (unsigned char)((int)0);
                            *(unsigned char*)((char*)(t1069) + t1099 + 4) = (unsigned char)((int)0);
                        }
                        t1099 = (int)(t1099 + (int)3);
                    } while (t1099 < ((int)(((int)(v_l152)) + (int)(-2))));
                }
                t1114 = (int)(v_l160);
                t1115 = (int)(t1099 + (int)2);
                if (t1115 < t1114) {
                    t1116 = (int)(t1114 - t1115);
                    t1117 = (int)(t1115 + t1069);
                    memset((void*)((unsigned int)(t1117)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1116)));
                    t1114 = (int)(v_l160);
                }
                t1121 = (int)((int)0);
                v_l172 = (int)((int)2);
                if (v_l152 > t1121) {
                    do {
                        if (v_l172 > (int)2) {
                            v_l172 = (int)((int)0);
                        }
                        t1122 = (int)(v_l168);
                        t1123 = (int)(t1121 + t1069);
                        t1124 = (int)(*(unsigned char*)((char*)(t1123) + t1122));
                        t1098 = (int)(t1098 + t1124);
                        if (t1098 != (int)0) {
                            t1125 = (int)((int)r8c3120_g_01435764);
                            if (v_l172 == (int)2) {
                                t1125 = (int)((int)r8c3120_g_0143579c);
                            }
                            t1126 = (int)(t1098);
                            if (t1098 > (int)126) {
                                t1126 = (int)((int)126);
                            } else if (t1098 < (int)0) {
                                t1126 = (int)((int)0);
                            }
                            t1127 = (int)(t1126 + (int)17);
                            t1128 = (int)(t1127 >> (int)5);
                            t1129 = (int)(t1128);
                            t1130 = (int)(t1129 << (int)6);
                            t1131 = (int)(t1130 - t1128);
                            t1132 = (int)(t1131 >> (int)1);
                            t1098 = (int)(t1098 - t1132);
                            t33 = (int)(t1128 << (int)2);
                            t1133 = (int)(t1128 + t33);
                            t1134 = (int)(*(unsigned char*)((char*)(t1133) + t1125));
                            *(unsigned char*)((char*)(t1121) + t1069) += (unsigned char)(t1134);
                            t1135 = (int)(*(unsigned char*)((char*)(t1133) + t1125 + 1));
                            *(unsigned char*)((char*)(t1069) + t1121 + 1) += (unsigned char)(t1135);
                            t1136 = (int)(*(unsigned char*)((char*)(t1133) + t1125 + 2));
                            *(unsigned char*)((char*)(t1069) + t1121 + 2) += (unsigned char)(t1136);
                            t1137 = (int)(*(unsigned char*)((char*)(t1133) + t1125 + 3));
                            *(unsigned char*)((char*)(t1121) + t1069 + 3) += (unsigned char)(t1137);
                            t1138 = (unsigned char)(*(unsigned char*)((char*)(t1133) + t1125 + 4));
                            *(unsigned char*)((char*)(t1121) + t1069 + 4) += t1138;
                            t1096 = (int)(v_l144);
                            v_l136 = (int)(t1098);
                        }
                        v_l172 = (int)(v_l172 + (int)1);
                        t1121 = (int)(t1121 + (int)1);
                    } while (t1121 < v_l152);
                    t1114 = (int)(v_l160);
                }
                if (t1114 > (int)0) {
                    t1139 = (int)(t1114 - (int)1);
                    t1143 = (unsigned int)((unsigned int)(t1139) / (unsigned int)3);
                    t1144 = (int)(t1069 + (int)1);
                    t1145 = (int)((int)(t1143) + (int)1);
                    do {
                        t1146 = (int)(*(unsigned char*)((char*)(t1144) - 1));
                        if (t1146 > (int)12) {
                            t1146 = (int)((int)12);
                        }
                        t1147 = (int)(*(unsigned char*)((char*)(t1144)));
                        v_l172 = (int)(t1147);
                        if (t1147 > (int)12) {
                            v_l172 = (int)((int)12);
                        }
                        t1148 = (int)(*(unsigned char*)((char*)(t1144) + 1));
                        if (t1148 > (int)12) {
                            t1148 = (int)((int)12);
                        }
                        t1149 = (int)(t1146 * (int)13);
                        t1150 = (int)(t1149 + v_l172);
                        t1144 = (int)(t1144 + (int)3);
                        t1151 = (int)(t1150 * (int)13);
                        t1152 = (int)(t1151 + t1148);
                        t1153 = (int)((unsigned short)(t1152));
                        t1154 = (unsigned char)(*(unsigned char*)((char*)(t1153) + t1003 + 408));
                        t1155 = (int)(v_l156);
                        *(unsigned char*)((char*)(t1155)) = (unsigned char)(t1154);
                        t1156 = (int)(t1155 + (int)1);
                        t1145 = (int)(t1145 - (int)1);
                        v_l156 = (int)(t1156);
                    } while (t1145 != (int)0);
                }
                t1157 = (int)(v_l132);
                v_l168 = (int)(v_l168 + t1157);
                t1158 = (int)(v_l156);
                t1096 = (int)(t1096 + t1157);
                v_l140 = (int)(v_l140 - (int)1);
                v_l144 = (int)(t1096);
                v_l156 = (int)(t1158);
            } while (v_l140 != (int)0);
            t1079 = (int)(v_l148);
        }
    }
    t1159 = (int)((int)&v_l128);
    if (t1069 != t1159) {
        t1160 = (int)(*(int*)((char*)(t1003) + 4));
        FUNr8c3120_008d1440((unsigned int)(t1160), (unsigned int)(t1069));
    }
    t1164 = (int)(*(int*)((char*)(t1003) + 280));
    if (t1164 != (int)0) {
        if ((int)*(int*)((char*)(t1003) + 48) != (int)0) {
            t1165 = (int)(*(int*)((char*)(t1003) + 4));
            if (t1164 == (int)*(int*)((char*)(t1165) + 100)) {
                *(int*)((char*)(t1165) + 156) = (int)((int)1);
            } else {
                FUNr8c3120_008d1440((unsigned int)(t1165), (unsigned int)(t1164));
                t1173 = (int)(v_l164);
                *(int*)((char*)(t1003) + 280) = (int)(t1079);
                *(int*)((char*)(t1003) + 48) = (int)(t1173);
                return;
            }
        }
        t1166 = (int)(v_l164);
        *(int*)((char*)(t1003) + 280) = (int)(t1079);
        *(int*)((char*)(t1003) + 48) = (int)(t1166);
        return;
    }
    t1177 = (int)(v_l164);
    *(int*)((char*)(t1003) + 280) = (int)(t1079);
    *(int*)((char*)(t1003) + 48) = (int)(t1177);
    return;
}

extern "C" void __cdecl FUN_008c3570(int a4)
{
    int pa4;
    pa4 = a4;
    FUN_008c3120((unsigned int)((int)(pa4)));
    return;
}
