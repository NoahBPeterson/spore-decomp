// 0x008c6e80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUNr8c44d0_008cc0b0(...);
extern "C" void __cdecl FUNr8c44d0_008d10c0(...);

static __declspec(noinline) void FUN_008c44d0(int t1029, int t1000)
{
    int t1028;
    int t1054;
    int t1079;
    int t1104;
    int t1129;
    int t1154;
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1064;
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
    int t1076;
    int t1080;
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
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1101;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1126;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1137;
    int t1138;
    int t1139;
    int t1140;
    int t1141;
    int t1142;
    int t1143;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1149;
    int t1151;
    int t1155;
    int t1156;
    int t1157;
    int t1158;
    int t1162;
    int t1163;
    int t1164;
    int t1165;
    int t1166;
    int t1167;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    int t1174;
    int t1176;
    unsigned short t1179;
    int t1180;
    int t1181;
    int t1182;
    int t1183;
    int t1187;
    int t1188;
    int t1189;
    int t1190;
    int t1191;
    int t1192;
    unsigned short t1193;
    int t1195;
    unsigned short t1196;
    int t1197;
    int t1199;
    int t1200;
    int t1201;
    int t1202;
    int t1203;
    int t1206;
    int t1210;
    unsigned short t1211;
    int t1213;
    unsigned short t1214;
    t1001 = (int)(*(int*)((char*)(t1000)));
    if (t1001 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1003 = (int)(*(int*)((char*)(t1000) + 540));
            t1004 = (int)(t1003 - (int)*(int*)((char*)(t1000) + 536));
            t1005 = (int)(t1004 + (int)1);
            if ((unsigned int)(t1005) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1010 = (int)(*(int*)((char*)(t1000) + 540));
            t1011 = (int)(*(int*)((char*)(t1000)));
            t1012 = (int)(t1010);
            t1013 = (int)(t1012 - (int)*(int*)((char*)(t1000) + 536));
            t1014 = (int)(t1010 + (int)1);
            t1015 = (int)(*(unsigned char*)((char*)(t1013) + t1011));
            *(int*)((char*)(t1000) + 540) = (int)(t1014);
        } else {
            t1016 = (int)(*(int*)((char*)(t1000) + 540));
            t1015 = (int)(*(unsigned char*)((char*)(t1016) + t1001));
            t1017 = (int)(t1016 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1017);
        }
    } else {
        t1018 = (int)(*(int*)((char*)(t1000) + 540));
        t1019 = (int)(*(int*)((char*)(t1000) + 8));
        t1020 = (int)(t1000 + (int)12);
        t1021 = (int)(t1018 + (int)1);
        t1022 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1021);
        t1023 = (int)((int (__cdecl*)(int, int, int, int))(t1022))((int)(t1019), (int)(t1020), (int)(t1018), (int)((int)1));
        if (t1023 < (int)0) {
            t1025 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1025), (unsigned int)((int)10024));
            t1015 = (int)((int)0);
        } else {
            t1015 = (int)(*(unsigned char*)((char*)(t1020)));
        }
    }
    *(unsigned short*)&(t1028) = (unsigned short)((unsigned char)(t1015));
    *(unsigned short*)((char*)(t1029)) = (unsigned short)((unsigned short)(t1028));
    t1030 = (int)(*(int*)((char*)(t1000)));
    if (t1030 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1031 = (int)(*(int*)((char*)(t1000) + 540));
            t1032 = (int)(t1031 - (int)*(int*)((char*)(t1000) + 536));
            t1033 = (int)(t1032 + (int)1);
            if ((unsigned int)(t1033) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1037 = (int)(*(int*)((char*)(t1000) + 540));
            t1038 = (int)(*(int*)((char*)(t1000)));
            t1039 = (int)(t1037);
            t1028 = (int)(t1039 - (int)*(int*)((char*)(t1000) + 536));
            t1040 = (int)(t1037 + (int)1);
            t1041 = (int)(*(unsigned char*)((char*)(t1028) + t1038));
            *(int*)((char*)(t1000) + 540) = (int)(t1040);
        } else {
            t1042 = (int)(*(int*)((char*)(t1000) + 540));
            t1041 = (int)(*(unsigned char*)((char*)(t1042) + t1030));
            t1043 = (int)(t1042 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1043);
        }
    } else {
        t1044 = (int)(*(int*)((char*)(t1000) + 540));
        t1045 = (int)(*(int*)((char*)(t1000) + 8));
        t1046 = (int)(t1000 + (int)12);
        t1047 = (int)(t1044 + (int)1);
        t1048 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1047);
        t1049 = (int)((int (__cdecl*)(int, int, int, int))(t1048))((int)(t1045), (int)(t1046), (int)(t1044), (int)((int)1));
        if (t1049 < (int)0) {
            t1051 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1051), (unsigned int)((int)10024));
            t1041 = (int)((int)0);
        } else {
            t1041 = (int)(*(unsigned char*)((char*)(t1046)));
        }
    }
    *(unsigned short*)&(t1054) = (unsigned short)((unsigned char)(t1041));
    *(unsigned short*)((char*)(t1029) + 2) = (unsigned short)((unsigned short)(t1054));
    t1055 = (int)(*(int*)((char*)(t1000)));
    if (t1055 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1056 = (int)(*(int*)((char*)(t1000) + 540));
            t1057 = (int)(t1056 - (int)*(int*)((char*)(t1000) + 536));
            t1058 = (int)(t1057 + (int)1);
            if ((unsigned int)(t1058) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1062 = (int)(*(int*)((char*)(t1000) + 540));
            t1063 = (int)(*(int*)((char*)(t1000)));
            t1064 = (int)(t1062);
            t1054 = (int)(t1064 - (int)*(int*)((char*)(t1000) + 536));
            t1065 = (int)(t1062 + (int)1);
            t1066 = (int)(*(unsigned char*)((char*)(t1054) + t1063));
            *(int*)((char*)(t1000) + 540) = (int)(t1065);
        } else {
            t1067 = (int)(*(int*)((char*)(t1000) + 540));
            t1066 = (int)(*(unsigned char*)((char*)(t1067) + t1055));
            t1068 = (int)(t1067 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1068);
        }
    } else {
        t1069 = (int)(*(int*)((char*)(t1000) + 540));
        t1070 = (int)(*(int*)((char*)(t1000) + 8));
        t1071 = (int)(t1000 + (int)12);
        t1072 = (int)(t1069 + (int)1);
        t1073 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1072);
        t1074 = (int)((int (__cdecl*)(int, int, int, int))(t1073))((int)(t1070), (int)(t1071), (int)(t1069), (int)((int)1));
        if (t1074 < (int)0) {
            t1076 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1076), (unsigned int)((int)10024));
            t1066 = (int)((int)0);
        } else {
            t1066 = (int)(*(unsigned char*)((char*)(t1071)));
        }
    }
    *(unsigned short*)&(t1079) = (unsigned short)((signed char)(t1066));
    *(unsigned short*)((char*)(t1029) + 4) = (unsigned short)((unsigned short)(t1079));
    t1080 = (int)(*(int*)((char*)(t1000)));
    if (t1080 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1081 = (int)(*(int*)((char*)(t1000) + 540));
            t1082 = (int)(t1081 - (int)*(int*)((char*)(t1000) + 536));
            t1083 = (int)(t1082 + (int)1);
            if ((unsigned int)(t1083) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1087 = (int)(*(int*)((char*)(t1000) + 540));
            t1088 = (int)(*(int*)((char*)(t1000)));
            t1089 = (int)(t1087);
            t1079 = (int)(t1089 - (int)*(int*)((char*)(t1000) + 536));
            t1090 = (int)(t1087 + (int)1);
            t1091 = (int)(*(unsigned char*)((char*)(t1079) + t1088));
            *(int*)((char*)(t1000) + 540) = (int)(t1090);
        } else {
            t1092 = (int)(*(int*)((char*)(t1000) + 540));
            t1091 = (int)(*(unsigned char*)((char*)(t1092) + t1080));
            t1093 = (int)(t1092 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1093);
        }
    } else {
        t1094 = (int)(*(int*)((char*)(t1000) + 540));
        t1095 = (int)(*(int*)((char*)(t1000) + 8));
        t1096 = (int)(t1000 + (int)12);
        t1097 = (int)(t1094 + (int)1);
        t1098 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1097);
        t1099 = (int)((int (__cdecl*)(int, int, int, int))(t1098))((int)(t1095), (int)(t1096), (int)(t1094), (int)((int)1));
        if (t1099 < (int)0) {
            t1101 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1101), (unsigned int)((int)10024));
            t1091 = (int)((int)0);
        } else {
            t1091 = (int)(*(unsigned char*)((char*)(t1096)));
        }
    }
    *(unsigned short*)&(t1104) = (unsigned short)((signed char)(t1091));
    *(unsigned short*)((char*)(t1029) + 6) = (unsigned short)((unsigned short)(t1104));
    t1105 = (int)(*(int*)((char*)(t1000)));
    if (t1105 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1106 = (int)(*(int*)((char*)(t1000) + 540));
            t1107 = (int)(t1106 - (int)*(int*)((char*)(t1000) + 536));
            t1108 = (int)(t1107 + (int)1);
            if ((unsigned int)(t1108) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1112 = (int)(*(int*)((char*)(t1000) + 540));
            t1113 = (int)(*(int*)((char*)(t1000)));
            t1114 = (int)(t1112);
            t1104 = (int)(t1114 - (int)*(int*)((char*)(t1000) + 536));
            t1115 = (int)(t1112 + (int)1);
            t1116 = (int)(*(unsigned char*)((char*)(t1104) + t1113));
            *(int*)((char*)(t1000) + 540) = (int)(t1115);
        } else {
            t1117 = (int)(*(int*)((char*)(t1000) + 540));
            t1116 = (int)(*(unsigned char*)((char*)(t1117) + t1105));
            t1118 = (int)(t1117 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1118);
        }
    } else {
        t1119 = (int)(*(int*)((char*)(t1000) + 540));
        t1120 = (int)(*(int*)((char*)(t1000) + 8));
        t1121 = (int)(t1000 + (int)12);
        t1122 = (int)(t1119 + (int)1);
        t1123 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1122);
        t1124 = (int)((int (__cdecl*)(int, int, int, int))(t1123))((int)(t1120), (int)(t1121), (int)(t1119), (int)((int)1));
        if (t1124 < (int)0) {
            t1126 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1126), (unsigned int)((int)10024));
            t1116 = (int)((int)0);
        } else {
            t1116 = (int)(*(unsigned char*)((char*)(t1121)));
        }
    }
    *(unsigned short*)&(t1129) = (unsigned short)((unsigned char)(t1116));
    *(unsigned short*)((char*)(t1029) + 8) = (unsigned short)((unsigned short)(t1129));
    t1130 = (int)(*(int*)((char*)(t1000)));
    if (t1130 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1131 = (int)(*(int*)((char*)(t1000) + 540));
            t1132 = (int)(t1131 - (int)*(int*)((char*)(t1000) + 536));
            t1133 = (int)(t1132 + (int)1);
            if ((unsigned int)(t1133) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1137 = (int)(*(int*)((char*)(t1000) + 540));
            t1138 = (int)(*(int*)((char*)(t1000)));
            t1139 = (int)(t1137);
            t1129 = (int)(t1139 - (int)*(int*)((char*)(t1000) + 536));
            t1140 = (int)(t1137 + (int)1);
            t1141 = (int)(*(unsigned char*)((char*)(t1129) + t1138));
            *(int*)((char*)(t1000) + 540) = (int)(t1140);
        } else {
            t1142 = (int)(*(int*)((char*)(t1000) + 540));
            t1141 = (int)(*(unsigned char*)((char*)(t1142) + t1130));
            t1143 = (int)(t1142 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1143);
        }
    } else {
        t1144 = (int)(*(int*)((char*)(t1000) + 540));
        t1145 = (int)(*(int*)((char*)(t1000) + 8));
        t1146 = (int)(t1000 + (int)12);
        t1147 = (int)(t1144 + (int)1);
        t1148 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1147);
        t1149 = (int)((int (__cdecl*)(int, int, int, int))(t1148))((int)(t1145), (int)(t1146), (int)(t1144), (int)((int)1));
        if (t1149 < (int)0) {
            t1151 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1151), (unsigned int)((int)10024));
            t1141 = (int)((int)0);
        } else {
            t1141 = (int)(*(unsigned char*)((char*)(t1146)));
        }
    }
    *(unsigned short*)&(t1154) = (unsigned short)((signed char)(t1141));
    *(unsigned short*)((char*)(t1029) + 10) = (unsigned short)((unsigned short)(t1154));
    t1155 = (int)(*(int*)((char*)(t1000)));
    if (t1155 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1156 = (int)(*(int*)((char*)(t1000) + 540));
            t1157 = (int)(t1156 - (int)*(int*)((char*)(t1000) + 536));
            t1158 = (int)(t1157 + (int)1);
            if ((unsigned int)(t1158) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1162 = (int)(*(int*)((char*)(t1000) + 540));
            t1163 = (int)(*(int*)((char*)(t1000)));
            t1164 = (int)(t1162);
            t1154 = (int)(t1164 - (int)*(int*)((char*)(t1000) + 536));
            t1165 = (int)(t1162 + (int)1);
            t1166 = (int)(*(unsigned char*)((char*)(t1154) + t1163));
            *(int*)((char*)(t1000) + 540) = (int)(t1165);
        } else {
            t1167 = (int)(*(int*)((char*)(t1000) + 540));
            t1166 = (int)(*(unsigned char*)((char*)(t1167) + t1155));
            t1168 = (int)(t1167 + (int)1);
            *(int*)((char*)(t1000) + 540) = (int)(t1168);
        }
    } else {
        t1169 = (int)(*(int*)((char*)(t1000) + 540));
        t1170 = (int)(*(int*)((char*)(t1000) + 8));
        t1171 = (int)(t1000 + (int)12);
        t1172 = (int)(t1169 + (int)1);
        t1173 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 540) = (int)(t1172);
        t1174 = (int)((int (__cdecl*)(int, int, int, int))(t1173))((int)(t1170), (int)(t1171), (int)(t1169), (int)((int)1));
        if (t1174 < (int)0) {
            t1176 = (int)(*(int*)((char*)(t1000) + 556));
            FUNr8c44d0_008d10c0((unsigned int)(t1176), (unsigned int)((int)10024));
            t1166 = (int)((int)0);
        } else {
            t1166 = (int)(*(unsigned char*)((char*)(t1171)));
        }
    }
    t1179 = (unsigned short)((signed char)(t1166));
    *(unsigned short*)((char*)(t1029) + 12) = (unsigned short)(t1179);
    t1180 = (int)(*(int*)((char*)(t1000)));
    t1181 = (int)(*(int*)((char*)(t1000) + 540));
    if (t1180 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 4) != (int)0) {
            t1182 = (int)(t1181 - (int)*(int*)((char*)(t1000) + 536));
            t1183 = (int)(t1182 + (int)1);
            if ((unsigned int)(t1183) > (unsigned int)*(int*)((char*)(t1000) + 532)) {
                FUNr8c44d0_008cc0b0((unsigned int)(t1000));
            }
            t1187 = (int)(*(int*)((char*)(t1000) + 540));
            t1188 = (int)(*(int*)((char*)(t1000)));
            t1189 = (int)(t1187);
            t1190 = (int)(t1189 - (int)*(int*)((char*)(t1000) + 536));
            t1191 = (int)(t1187 + (int)1);
            t1192 = (int)(*(unsigned char*)((char*)(t1190) + t1188));
            *(int*)((char*)(t1000) + 540) = (int)(t1191);
            t1193 = (unsigned short)((unsigned char)(t1192));
            *(unsigned short*)((char*)(t1029) + 14) = (unsigned short)(t1193);
            return;
        }
        t1195 = (int)(*(unsigned char*)((char*)(t1181) + t1180));
        t1196 = (unsigned short)((unsigned char)(t1195));
        t1197 = (int)(t1181 + (int)1);
        *(int*)((char*)(t1000) + 540) = (int)(t1197);
        *(unsigned short*)((char*)(t1029) + 14) = (unsigned short)(t1196);
        return;
    }
    t1199 = (int)(*(int*)((char*)(t1000) + 4));
    t1200 = (int)(t1181 + (int)1);
    t1201 = (int)(*(int*)((char*)(t1000) + 8));
    t1202 = (int)(t1000 + (int)12);
    *(int*)((char*)(t1000) + 540) = (int)(t1200);
    t1203 = (int)((int (__cdecl*)(int, int, int, int))(t1199))((int)(t1201), (int)(t1202), (int)(t1181), (int)((int)1));
    if (t1203 < (int)0) {
        t1206 = (int)(*(int*)((char*)(t1000) + 556));
        FUNr8c44d0_008d10c0((unsigned int)(t1206), (unsigned int)((int)10024));
        t1210 = (int)((int)0);
        t1211 = (unsigned short)((unsigned char)(t1210));
        *(unsigned short*)((char*)(t1029) + 14) = (unsigned short)(t1211);
        return;
    }
    t1213 = (int)(*(unsigned char*)((char*)(t1202)));
    t1214 = (unsigned short)((unsigned char)(t1213));
    *(unsigned short*)((char*)(t1029) + 14) = (unsigned short)(t1214);
    return;
}
extern "C" void __cdecl FUN_008cc0b0(...);
extern "C" int __cdecl FUN_008cc0f0(...);
extern "C" int __cdecl FUN_008cc190(...);
extern "C" void __cdecl FUN_008cc580(...);
extern "C" int __cdecl FUN_008cc5b0(...);
extern "C" void __cdecl FUN_008d10c0(...);

struct il2c_m1_008c6e80 {
    __forceinline int f(int t1004, int t1032) {
        int t1034;
        int t1035;
        int t1038;
        int t1039;
        t1034 = (int)(*(int*)((char*)(t1004) + 540));
        t1035 = (int)(*(int*)((char*)(t1004) + 8));
        t1038 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1034 + (int)1)));
        t1039 = (int)((int (__cdecl*)(int, int, int, int))(t1038))((int)(t1035), (int)((int)this), (int)(t1034), (int)((int)1));
        if (t1039 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1032 = (int)((int)0);
        } else {
            t1032 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1032;
    }
};
struct il2c_m2_008c6e80 {
    __forceinline int f(int t1004, int t1059) {
        int t1062;
        int t1063;
        int t1066;
        int t1067;
        t1062 = (int)(*(int*)((char*)(t1004) + 540));
        t1063 = (int)(*(int*)((char*)(t1004) + 8));
        t1066 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1062 + (int)1)));
        t1067 = (int)((int (__cdecl*)(int, int, int, int))(t1066))((int)(t1063), (int)((int)this), (int)(t1062), (int)((int)1));
        if (t1067 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1059 = (int)((int)0);
        } else {
            t1059 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1059;
    }
};
struct il2c_m3_008c6e80 {
    __forceinline int f(int t1004, int t1092) {
        int t1095;
        int t1096;
        int t1099;
        int t1100;
        t1095 = (int)(*(int*)((char*)(t1004) + 540));
        t1096 = (int)(*(int*)((char*)(t1004) + 8));
        t1099 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1095 + (int)1)));
        t1100 = (int)((int (__cdecl*)(int, int, int, int))(t1099))((int)(t1096), (int)((int)this), (int)(t1095), (int)((int)1));
        if (t1100 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1092 = (int)((int)0);
        } else {
            t1092 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1092;
    }
};
struct il2c_m4_008c6e80 {
    __forceinline int f(int t1004, int t1119) {
        int t1122;
        int t1123;
        int t1126;
        int t1127;
        t1122 = (int)(*(int*)((char*)(t1004) + 540));
        t1123 = (int)(*(int*)((char*)(t1004) + 8));
        t1126 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1122 + (int)1)));
        t1127 = (int)((int (__cdecl*)(int, int, int, int))(t1126))((int)(t1123), (int)((int)this), (int)(t1122), (int)((int)1));
        if (t1127 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1119 = (int)((int)0);
        } else {
            t1119 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1119;
    }
};
struct il2c_m5_008c6e80 {
    __forceinline int f(int t1004, int t1146) {
        int t1149;
        int t1150;
        int t1153;
        int t1154;
        t1149 = (int)(*(int*)((char*)(t1004) + 540));
        t1150 = (int)(*(int*)((char*)(t1004) + 8));
        t1153 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1149 + (int)1)));
        t1154 = (int)((int (__cdecl*)(int, int, int, int))(t1153))((int)(t1150), (int)((int)this), (int)(t1149), (int)((int)1));
        if (t1154 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1146 = (int)((int)0);
        } else {
            t1146 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1146;
    }
};
struct il2c_m6_008c6e80 {
    __forceinline int f(int t1004, int t1173) {
        int t1176;
        int t1177;
        int t1180;
        int t1181;
        t1176 = (int)(*(int*)((char*)(t1004) + 540));
        t1177 = (int)(*(int*)((char*)(t1004) + 8));
        t1180 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(((int)(t1176 + (int)1)));
        t1181 = (int)((int (__cdecl*)(int, int, int, int))(t1180))((int)(t1177), (int)((int)this), (int)(t1176), (int)((int)1));
        if (t1181 < (int)0) {
            FUN_008d10c0((unsigned int)(((int)(*(int*)((char*)(t1004) + 556)))), (unsigned int)((int)10024));
            t1173 = (int)((int)0);
        } else {
            t1173 = (int)(*(unsigned char*)((char*)((int)this)));
        }
        return t1173;
    }
};

// @ 0x008c6e80
static int FUN_008c6e80(int t1007, int t1006, char* self, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1020;
    int t1032;
    int t1046;
    int t1047;
    int t1059;
    int t1080;
    int t1092;
    int t1107;
    int t1119;
    int t1134;
    int t1146;
    int t1161;
    int t1173;
    int t1365;
    int t1197;
    int t1363;
    int t1206;
    int t1357;
    int t1352;
    int t1252;
    int t1247;
    int t1267;
    int t1265;
    int t1258;
    int t1270;
    int t1271;
    int t1272;
    int t1294;
    int t1289;
    int t1310;
    int t1308;
    int t1300;
    int t1314;
    int t1325;
    int t1328;
    int t114;
    int t1343;
    int t1347;
    int t1353;
    t1004 = (int)((int)(self));
    t114 = (int)((int)0);
    *(int*)((char*)(t1007)) = (int)(t1006);
    *(int*)((char*)(t1007) + 4) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
    *(int*)((char*)(t1007) + 8) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
    *(int*)((char*)(t1007) + 12) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
    *(int*)((char*)(t1007) + 16) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
    t1005 = (int)((int)0);
    do {
        t1020 = (int)(*(int*)((char*)(t1004)));
        if (t1020 != (int)0) {
            if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
                if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                    FUN_008cc0b0((unsigned int)(t1004));
                }
                t1032 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
                *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
            } else {
                t1032 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1020));
                *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
            }
        } else {
            t1032 = ((il2c_m1_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1032);
        }
        *(unsigned char*)((char*)(t1007) + t1005 + 20) = (unsigned char)((unsigned char)(t1032));
        t1005 = (int)(t1005 + (int)1);
    } while (t1005 < (int)12);
    t1046 = (int)((int)0);
    do {
        t1047 = (int)(*(int*)((char*)(t1004)));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
                if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                    FUN_008cc0b0((unsigned int)(t1004));
                }
                t1059 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
                *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
            } else {
                t1059 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1047));
                *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
            }
        } else {
            t1059 = ((il2c_m2_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1059);
        }
        *(unsigned char*)((char*)(t1007) + t1046 + 32) = (unsigned char)((unsigned char)(t1059));
        t1046 = (int)(t1046 + (int)1);
    } while (t1046 < (int)12);
    *(unsigned short*)((char*)(t1007) + 44) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
    *(unsigned short*)((char*)(t1007) + 46) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
    t1080 = (int)(*(int*)((char*)(t1004)));
    if (t1080 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUN_008cc0b0((unsigned int)(t1004));
            }
            t1092 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        } else {
            t1092 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1080));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        }
    } else {
        t1092 = ((il2c_m3_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1092);
    }
    *(unsigned char*)((char*)(t1007) + 48) = (unsigned char)((unsigned char)(t1092));
    t1107 = (int)(*(int*)((char*)(t1004)));
    if (t1107 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUN_008cc0b0((unsigned int)(t1004));
            }
            t1119 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        } else {
            t1119 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1107));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        }
    } else {
        t1119 = ((il2c_m4_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1119);
    }
    *(unsigned char*)((char*)(t1007) + 49) = (unsigned char)((unsigned char)(t1119));
    t1134 = (int)(*(int*)((char*)(t1004)));
    if (t1134 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUN_008cc0b0((unsigned int)(t1004));
            }
            t1146 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        } else {
            t1146 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1134));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        }
    } else {
        t1146 = ((il2c_m5_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1146);
    }
    *(unsigned char*)((char*)(t1007) + 50) = (unsigned char)((unsigned char)(t1146));
    t1161 = (int)(*(int*)((char*)(t1004)));
    if (t1161 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536))) + (int)1))) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUN_008cc0b0((unsigned int)(t1004));
            }
            t1173 = (int)(*(unsigned char*)((char*)(((int)(((int)(*(int*)((char*)(t1004) + 540))) - (int)*(int*)((char*)(t1004) + 536)))) + ((int)(*(int*)((char*)(t1004))))));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        } else {
            t1173 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1004) + 540)))) + t1161));
            *(int*)((char*)(t1004) + 540) = (int)(((int)(((int)(*(int*)((char*)(t1004) + 540))) + (int)1)));
        }
    } else {
        t1173 = ((il2c_m6_008c6e80*)((int)(t1004 + (int)12)))->f(t1004, t1173);
    }
    *(unsigned char*)((char*)(t1007) + 51) = (unsigned char)((unsigned char)(t1173));
    *(int*)((char*)(t1007) + 52) = (int)((int)(a8));
    t1365 = (int)FUN_008cc5b0((unsigned int)(t1004));
    FUN_008cc580((unsigned int)(t1004), (unsigned int)(((int)(((int)(*(int*)((char*)(t1007) + 4))) + (int)(a4)))));
    t1363 = (int)((int)0);
    t1197 = (int)((int)0);
    if ((int)*(int*)((char*)(t1007) + 12) > t1197) {
        do {
            *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
            *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 2) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
            t1206 = (int)FUN_008cc0f0((unsigned int)(t1004));
            t1357 = (int)FUN_008cc5b0((unsigned int)(t1004));
            FUN_008cc580((unsigned int)(t1004), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1007) + 4))) + ((int)(t1206)))) + (int)(a4)))));
            *(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4) = (int)(((int)(t114 + (int)(a12))));
            *(unsigned short*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4))))) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
            *(unsigned short*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4)))) + 2) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
            *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4)))) + 4) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
            t1352 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4));
            switch ((unsigned int)(((int)(((int)(*(unsigned short*)((char*)(t1352)))) - (int)1)))) {
              case 0:
                *(int*)((char*)(t1352) + 8) = (int)(((int)(t1352 + (int)12)));
                t1252 = (int)FUN_008cc5b0((unsigned int)(t1004));
                t1247 = (int)(((int)(*(int*)((char*)(t1007) + 52))) + t1197);
                t1267 = (int)(*(unsigned short*)((char*)(t1247)));
                if (t1267 <= ((int)(*(unsigned short*)((char*)(t1247) + 2)))) {
                    do {
                        int* vq18525 = (int*)((char*)(t1007) + 52);
                        t1265 = (int)(t1267 - ((int)(*(unsigned short*)((char*)(((int)(*vq18525))) + t1197))));
                        FUN_008cc580((unsigned int)(t1004), (unsigned int)(((int)(t1252 + ((int)(t1265 * (int)4))))));
                        t1258 = (int)FUN_008cc0f0((unsigned int)(t1004));
                        *(int*)((char*)(((int)(*(int*)((char*)(t1352) + 8)))) + (t1265)*4) = (int)(((int)(t1258 + (int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4)))) + 4))));
                        t1267 = (int)(t1267 + (int)1);
                    } while (t1267 <= ((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 2))));
                }
                t1270 = (int)(*(volatile int*)((char*)(t1007) + 52));
                t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                t1271 = (int)(t1271 - t1272);
                t1271 = (int)(t1271 * (int)4);
                t114 = (int)(t114 + t1271);
                t114 = (int)(t114 + (int)16);
                break;
              case 1:
                *(int*)((char*)(t1352) + 8) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
                FUN_008c44d0((unsigned int)(((int)(t1352 + (int)12))), (unsigned int)(t1004));
                t114 = (int)(t114 + (int)28);
                break;
              case 2:
                *(int*)((char*)(t1352) + 8) = (int)(((int)(t1352 + (int)12)));
                t1294 = (int)FUN_008cc5b0((unsigned int)(t1004));
                t1289 = (int)(((int)(*(int*)((char*)(t1007) + 52))) + t1197);
                t1310 = (int)(*(unsigned short*)((char*)(t1289)));
                if (t1310 > ((int)(*(unsigned short*)((char*)(t1289) + 2)))) {
                    t1270 = (int)(*(volatile int*)((char*)(t1007) + 52));
                    t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                    t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                    t1271 = (int)(t1271 - t1272);
                    t1271 = (int)(t1271 * (int)4);
                    t114 = (int)(t114 + t1271);
                    t114 = (int)(t114 + (int)16);
                    break;
                }
                do {
                    int* vq21071 = (int*)((char*)(t1007) + 52);
                    t1308 = (int)(t1310 - ((int)(*(unsigned short*)((char*)(((int)(*vq21071))) + t1197))));
                    FUN_008cc580((unsigned int)(t1004), (unsigned int)(((int)(t1294 + ((int)(t1308 * (int)2))))));
                    t1300 = (int)FUN_008cc190((unsigned int)(t1004));
                    *(int*)((char*)(((int)(*(int*)((char*)(t1352) + 8)))) + (t1308)*4) = (int)(((int)(((int)((unsigned short)(t1300))) + (int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 4)))) + 4))));
                    t1310 = (int)(t1310 + (int)1);
                } while (t1310 <= ((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1007) + 52)))) + t1197 + 2))));
                t1270 = (int)(*(volatile int*)((char*)(t1007) + 52));
                t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                t1271 = (int)(t1271 - t1272);
                t1271 = (int)(t1271 * (int)4);
                t114 = (int)(t114 + t1271);
                t114 = (int)(t114 + (int)16);
                break;
              case 3:
                *(int*)((char*)(t1352) + 12) = (int)(((int)(t1352 + (int)16)));
                t1314 = (int)FUN_008cc0f0((unsigned int)(t1004));
                *(int*)((char*)(t1352) + 8) = (int)(t1314);
                t1325 = (int)((int)0);
                if ((unsigned int)(t1314) > (unsigned int)0) {
                    do {
                        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1352) + 12)))) + (t1325)*4) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
                        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1352) + 12)))) + (t1325)*4 + 2) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
                        t1325 = (int)(t1325 + (int)1);
                    } while ((unsigned int)(t1325) < (unsigned int)*(int*)((char*)(t1352) + 8));
                }
                t1328 = (int)FUN_008cc0f0((unsigned int)(t1004));
                t114 = (int)(t114 + ((int)(((int)(((int)(t1328 * (int)4)) + (int)3)) & (int)(-4))));
                t114 = (int)(t114 + (int)16);
                break;
              case 4:
                *(int*)((char*)(t1352) + 32) = (int)(((int)(t1352 + (int)36)));
                *(int*)((char*)(t1352) + 8) = (int)(((int)FUN_008cc0f0((unsigned int)(t1004))));
                FUN_008c44d0((unsigned int)(((int)(t1352 + (int)12))), (unsigned int)(t1004));
                t1343 = (int)FUN_008cc0f0((unsigned int)(t1004));
                t1347 = (int)((int)0);
                *(int*)((char*)(t1352) + 28) = (int)(t1343);
                if ((unsigned int)(t1343) > (unsigned int)0) {
                    do {
                        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1352) + 32)))) + (t1347)*2) = (unsigned short)((unsigned short)(((int)FUN_008cc190((unsigned int)(t1004)))));
                        t1347 = (int)(t1347 + (int)1);
                    } while ((unsigned int)(t1347) < (unsigned int)*(int*)((char*)(t1352) + 28));
                }
                t1353 = (int)(*(volatile int*)((char*)(t1352) + 28));
                t114 = (int)(((int)(t114 + ((int)(((int)(((int)(t1353 + t1353)) + (int)3)) & (int)(-4))))) + (int)36);
                break;
            }
            *(int*)((char*)((int)(a16))) = (int)(t114);
            FUN_008cc580((unsigned int)(t1004), (unsigned int)(t1357));
            t1363 = (int)(t1363 + (int)1);
            t1197 = (int)(t1197 + (int)8);
        } while (t1363 < (int)*(int*)((char*)(t1007) + 12));
    }
    FUN_008cc580((unsigned int)(t1004), (unsigned int)(t1365));
    return (int)(((int)(*(int*)((char*)(t1007) + 12))));
}

extern "C" int __cdecl il2c_caller_008c6e80(int t1007, int t1006, char* self, int a4, int a8, int a12, int a16)
{
    return FUN_008c6e80(t1007, t1006, self, a4, a8, a12, a16);
}
