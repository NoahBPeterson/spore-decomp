// 0x00ba7dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba7720/s00ba7720.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0168964c[];
struct C_00801920 { int FUN_00801920(); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00ba6cf0 { void FUN_00ba6cf0(); };
struct C_00bb9b00 { void FUN_00bb9b00(unsigned int, unsigned int); };
struct C_00bb9bb0 { void FUN_00bb9bb0(unsigned int); };
struct C_00bb9be0 { void FUN_00bb9be0(unsigned int); };
struct C_00c30c60 { int FUN_00c30c60(); };
struct C_00c33580 { void FUN_00c33580(); };
struct C_00c71910 { void FUN_00c71910(); };
struct C_00c7a160 { void FUN_00c7a160(unsigned int); };
struct C_00c8b7d0 { void FUN_00c8b7d0(); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00ba7dc0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1025;
    int t1029;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1045;
    unsigned char t13;
    unsigned char v_l5;
    int t1046;
    int v_l4;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t17;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1066;
    int t1067;
    int t1070;
    int t1074;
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
    int t31;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t38;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1110;
    int t1113;
    int t1114;
    int t1117;
    int t1118;
    int t1122;
    int t1129;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 84));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004) + 80));
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)0) {
        do {
            t1009 = (int)(*(int*)((char*)(t1004) + 80));
            t1010 = (int)(*(int*)((char*)(t1009) + (t1007)*4));
            ((C_00c71910*)(t1010))->FUN_00c71910();
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned int)(t1007) < (unsigned int)(t1008));
    }
    t1014 = (int)(*(int*)((char*)(t1004) + 64));
    t1015 = (int)(t1014 - (int)*(int*)((char*)(t1004) + 60));
    t1016 = (int)((int)0);
    t1017 = (int)(t1015 >> (int)2);
    if (t1017 > (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)(t1004) + 60));
            t1019 = (int)(*(int*)((char*)(t1018) + (t1016)*4));
            ((C_00c8b7d0*)(t1019))->FUN_00c8b7d0();
            t1016 = (int)(t1016 + (int)1);
        } while (t1016 < t1017);
    }
    t1023 = (int)(*(int*)((char*)(t1004) + 344));
    if (t1023 != ((int)(t1004 + (int)340))) {
        do {
            t1025 = (int)(*(int*)((char*)(t1023) + 20));
            ((C_00c33580*)(t1025))->FUN_00c33580();
            t1029 = (int)FUN_00921580((unsigned int)(t1023));
            t1023 = (int)(t1029);
        } while (t1023 != ((int)(t1004 + (int)340)));
    }
    t1033 = (int)FUN_00b3d300();
    t1036 = (int)(t1033);
    t1037 = (int)((C_00f67d90*)(t1036))->FUN_00f67d90();
    t1040 = (int)(t1004);
    t1041 = (int)(t1037);
    ((C_00ba6cf0*)(t1040))->FUN_00ba6cf0();
    t1045 = (int)(*(int*)((char*)(t1041) + 4488));
    t13 = (unsigned char)((unsigned int)((int)(*(int*)g_0168964c)) < (unsigned int)((int)2162703));
    v_l5 = (unsigned char)(t13);
    t1046 = (int)(t1045 - (int)*(int*)((char*)(t1041) + 4484));
    v_l4 = (int)((int)0);
    t1047 = (int)(t1046 >> (int)2);
    if ((unsigned int)(t1047) > (unsigned int)0) {
        do {
            t1048 = (int)(*(int*)((char*)(t1041) + 4484));
            t1049 = (int)(v_l4);
            t1050 = (int)(*(int*)((char*)(t1048) + (t1049)*4));
            if (t1050 == (int)0) {
                t1051 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1050 == (int)(-1)) {
                t1051 = (int)((int)0);
            } else {
                t1052 = (int)(*(int*)((char*)(t1004) + 200));
                t1053 = (int)(t1050);
                t1054 = (int)((unsigned int)(t1053) >> (int)12);
                t17 = (int)(t1054 * (int)4);
                t1055 = (int)(t1054 + t17);
                t1056 = (int)(*(int*)((char*)(t1052) + (t1055)*4));
                t1057 = (int)(t1050 & (int)4095);
                t1051 = (int)(*(int*)((char*)(t1056) + (t1057)*4));
            }
            t1058 = (int)(t1051);
            ((C_00bb9bb0*)(t1058))->FUN_00bb9bb0((unsigned int)((int)1));
            t1062 = (int)(t1051);
            ((C_00bb9be0*)(t1062))->FUN_00bb9be0((unsigned int)((int)1));
            if (v_l5 != (unsigned char)0) {
                t1066 = (int)(t1051);
                t1067 = (int)((C_00801920*)(t1066))->FUN_00801920();
                if (t1067 == (int)2) {
                    t1070 = (int)(t1041);
                    ((C_00c7a160*)(t1070))->FUN_00c7a160((unsigned int)(t1051));
                }
            }
            t1074 = (int)(v_l4);
            v_l4 = (int)(((int)(t1074 + (int)1)));
        } while ((unsigned int)(((int)(t1074 + (int)1))) < (unsigned int)(t1047));
    }
    t1076 = (int)(*(int*)((char*)(t1041) + 4508));
    t1077 = (int)(t1076 - (int)*(int*)((char*)(t1041) + 4504));
    t1078 = (int)((int)0);
    t1079 = (int)(t1077 >> (int)2);
    if ((unsigned int)(t1079) > (unsigned int)0) {
        do {
            t1080 = (int)(*(int*)((char*)(t1041) + 4504));
            t1081 = (int)(*(int*)((char*)(t1080) + (t1078)*4));
            if (t1081 == (int)0) {
                t1082 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1081 == (int)(-1)) {
                t1082 = (int)((int)0);
            } else {
                t1083 = (int)(*(int*)((char*)(t1004) + 200));
                t1084 = (int)(t1081);
                t1085 = (int)((unsigned int)(t1084) >> (int)12);
                t31 = (int)(t1085 * (int)4);
                t1086 = (int)(t1085 + t31);
                t1087 = (int)(*(int*)((char*)(t1083) + (t1086)*4));
                t1088 = (int)(t1081 & (int)4095);
                t1082 = (int)(*(int*)((char*)(t1087) + (t1088)*4));
            }
            t1089 = (int)(t1082);
            ((C_00bb9be0*)(t1089))->FUN_00bb9be0((unsigned int)((int)1));
            t1078 = (int)(t1078 + (int)1);
        } while ((unsigned int)(t1078) < (unsigned int)(t1079));
    }
    t1093 = (int)(*(int*)((char*)(t1041) + 4528));
    t1094 = (int)(t1093 - (int)*(int*)((char*)(t1041) + 4524));
    t1095 = (int)((int)0);
    t1096 = (int)(t1094 >> (int)2);
    if ((unsigned int)(t1096) > (unsigned int)0) {
        do {
            t1097 = (int)(*(int*)((char*)(t1041) + 4524));
            t1098 = (int)(*(int*)((char*)(t1097) + (t1095)*4));
            if (t1098 == (int)0) {
                t1099 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1098 == (int)(-1)) {
                t1099 = (int)((int)0);
            } else {
                t1100 = (int)(*(int*)((char*)(t1004) + 200));
                t1101 = (int)(t1098);
                t1102 = (int)((unsigned int)(t1101) >> (int)12);
                t38 = (int)(t1102 * (int)4);
                t1103 = (int)(t1102 + t38);
                t1104 = (int)(*(int*)((char*)(t1100) + (t1103)*4));
                t1105 = (int)(t1098 & (int)4095);
                t1099 = (int)(*(int*)((char*)(t1104) + (t1105)*4));
            }
            t1106 = (int)(t1099);
            ((C_00bb9b00*)(t1106))->FUN_00bb9b00((unsigned int)((int)65536), (unsigned int)((int)1));
            t1095 = (int)(t1095 + (int)1);
        } while ((unsigned int)(t1095) < (unsigned int)(t1096));
    }
    t1110 = (int)FUN_01021300();
    *(int*)((char*)(t1110) + 80) |= (int)64;
    t1113 = (int)(t1110);
    t1114 = (int)((C_00c30c60*)(t1113))->FUN_00c30c60();
    t1117 = (int)(*(int*)((char*)(t1004) + 476));
    t1118 = (int)(t1114);
    if (t1118 != t1117) {
        if (t1118 != (int)0) {
            t1122 = (int)(t1118);
            t1114 = (int)((il2c_vc0*)(t1122))->s0();
        }
        *(int*)((char*)(t1004) + 476) = (int)(t1118);
        if (t1117 != (int)0) {
            t1129 = (int)(t1117);
            ((il2c_vc1*)(t1129))->s1();
            return;
        }
    }
    return;
}
