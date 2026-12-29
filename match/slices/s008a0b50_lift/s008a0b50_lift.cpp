// 0x008a0b50: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s10(int, int);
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
    virtual void s10(int, int);
};
struct il2c_vc2 {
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
    virtual void s10(int, int);
};

struct C_0089f600 { void FUN_0089f600(unsigned int, unsigned int); };
struct C_0089fd50 { void FUN_0089fd50(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };
extern "C" void __cdecl FUN_0093a700(...);

struct il2c_m1_008a0b50 {
    __forceinline int f(int t1005) {
        int t1033;
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)((int)this), (unsigned int)((int)1), (unsigned int)((int)0));
        t1033 = (int)(*(unsigned short*)((char*)((int)this)));
        return t1033;
    }
};

// @ 0x008a0b50
extern "C" bool __fastcall FUN_008a0b50(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1033;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1034;
    int t1036;
    int t1037;
    int t1040;
    int t1044;
    int t1045;
    int t1098;
    int t1047;
    int t1050;
    int t1057;
    int t22;
    int t1063;
    int t27;
    int t1069;
    int t32;
    int t1074;
    int t1087;
    int t1077;
    int t37;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1085;
    int t1086;
    int t1089;
    int t1090;
    int t1094;
    int t1099;
    int t1101;
    int t1192;
    int t84;
    int t1106;
    int t49;
    int t1107;
    int t1108;
    int t1109;
    int t50;
    int t1110;
    int t85;
    int t1112;
    int t1113;
    int t1114;
    int t1117;
    int t1118;
    int t1119;
    int t1121;
    int t1166;
    int t1156;
    int t1125;
    int t1127;
    int t1131;
    int t1132;
    int t1141;
    int t63;
    int t1154;
    int t1157;
    int t1158;
    int t1160;
    int t1161;
    int t1167;
    int t1175;
    int t1171;
    int t1172;
    int t1174;
    int t1184;
    int t1181;
    int t1182;
    int t1183;
    int t1185;
    int t1186;
    int t1191;
    int t1193;
    bool t1198;
    t1005 = (int)((int)(self));
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)((int)(a8)), (int)((int)0));
    t1033 = ((il2c_m1_008a0b50*)((int)((int)(a4) + (int)2)))->f(t1005);
    t1021 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
    t1022 = (int)(t1005 + (int)312);
    t1024 = (int)(((int)(t1033) * 16) + (int)11);
    t1025 = (int)(t1024 & (int)(-8));
    t1026 = (int)(t1021 - t1025);
    if (t1026 < (int)0 && (t1027 = (int)(t1022), t1028 = (int)((C_00928ba0*)(t1027))->FUN_00928ba0((unsigned int)(t1025)), (unsigned char)(t1028) == (unsigned char)0)) {
        t1031 = (int)((int)0);
    } else {
        t1031 = (int)(*(int*)((char*)(t1022) + 12));
        t1032 = (int)(t1025 + t1031);
        *(int*)((char*)(t1022) + 12) = (int)(t1032);
        *(int*)((char*)(t1022) + 16) = (int)(t1032);
    }
    *(int*)((char*)(t1031)) = (int)(t1033);
    t1034 = (int)(t1031 + (int)4);
    t1036 = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1034);
    if ((unsigned short)((int)0) < (unsigned short)*(unsigned short*)((char*)((int)(a4)) + 2)) {
        t1037 = (int)((int)0);
        do {
            t1040 = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1037);
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)0));
            t1044 = (int)(*(unsigned short*)((char*)((int)(a4)) + 2));
            t1036 = (int)(t1036 + (int)1);
            t1037 = (int)(t1037 + (int)16);
        } while ((unsigned int)(t1036) < (unsigned int)(t1044));
    }
    t1098 = (int)((int)0);
    if ((unsigned short)((int)0) < (unsigned short)*(unsigned short*)((char*)((int)(a4)) + 2)) {
        t1045 = (int)((int)0);
        do {
            t1047 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1050 = (int)(((int)(*(unsigned short*)((char*)(t1045) + t1047))) + (int)(a8));
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)(t1050), (int)((int)0));
            t1057 = (int)(*(int*)((char*)(t1005) + 308));
            t22 = (int)(t1045 + ((int)(*(int*)((char*)((int)(a4)) + 4))));
            FUN_0093a700((unsigned int)(t1057), (unsigned int)(((int)(t22 + (int)2))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1063 = (int)(*(int*)((char*)(t1005) + 308));
            t27 = (int)(t1045 + ((int)(*(int*)((char*)((int)(a4)) + 4))));
            FUN_0093a700((unsigned int)(t1063), (unsigned int)(((int)(t27 + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1069 = (int)(*(int*)((char*)(t1005) + 308));
            t32 = (int)(t1045 + ((int)(*(int*)((char*)((int)(a4)) + 4))));
            FUN_0093a700((unsigned int)(t1069), (unsigned int)(((int)(t32 + (int)6))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1074 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1087 = (int)(*(unsigned short*)((char*)(t1045) + t1074 + 6));
            t1077 = (int)(t1005 + (int)312);
            t37 = (int)(t1087 + t1087);
            t1078 = (int)(t37 + (int)11);
            t1079 = (int)(t1078 & (int)(-8));
            t1080 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - t1079);
            t1081 = (int)(t1080 - (int)*(int*)((char*)(t1077) + 12));
            if (t1081 < (int)0 && (t1082 = (int)((C_00928ba0*)(t1077))->FUN_00928ba0((unsigned int)(t1079)), (unsigned char)(t1082) == (unsigned char)0)) {
                t1085 = (int)((int)0);
            } else {
                t1085 = (int)(*(int*)((char*)(t1005) + 324));
                t1086 = (int)(t1079 + t1085);
                *(int*)((char*)(t1005) + 324) = (int)(t1086);
                *(int*)((char*)(t1005) + 328) = (int)(t1086);
            }
            *(int*)((char*)(t1085)) = (int)(t1087);
            t1089 = (int)(t1085 + (int)4);
            *(int*)((char*)(t1045) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 8) = (int)(t1089);
            t1090 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1094 = (int)(*(int*)((char*)(t1005) + 308));
            FUN_0093a700((unsigned int)(t1094), (unsigned int)(((int)(*(int*)((char*)(t1090) + t1045 + 8)))), (unsigned int)(((int)(*(unsigned short*)((char*)(t1090) + t1045 + 6)))), (unsigned int)((int)0));
            t1099 = (int)(*(unsigned short*)((char*)((int)(a4)) + 2));
            t1098 = (int)(t1098 + (int)1);
            t1045 = (int)(t1045 + (int)16);
        } while ((unsigned int)(t1098) < (unsigned int)(t1099));
    }
    t1192 = (int)((int)0);
    if ((unsigned short)((int)0) < (unsigned short)*(unsigned short*)((char*)((int)(a4)) + 2)) {
        t1101 = (int)((int)0);
        do {
            if ((int)(a12) == (int)4) {
                t84 = (int)(*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6));
                t1106 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
                t49 = (int)(t84 * (int)8);
                t1107 = (int)(t49);
                t1108 = (int)(t1107 - ((int)(*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6))));
                t1109 = (int)(t1005 + (int)312);
                t50 = (int)(t1108 * (int)8);
                t1110 = (int)(t50 + (int)11);
                t85 = (int)(t1110 & (int)(-8));
                t1112 = (int)(t1106 - t85);
                if (t1112 < (int)0 && (t1113 = (int)(t1109), t1114 = (int)((C_00928ba0*)(t1113))->FUN_00928ba0((unsigned int)(t85)), (unsigned char)(t1114) == (unsigned char)0)) {
                    t1117 = (int)((int)0);
                } else {
                    t1118 = (int)(*(int*)((char*)(t1109) + 12));
                    t1119 = (int)(t85 + t1118);
                    *(int*)((char*)(t1109) + 12) = (int)(t1119);
                    *(int*)((char*)(t1109) + 16) = (int)(t1119);
                    t1117 = (int)(t1118);
                }
                *(int*)((char*)(t1117)) = (int)(t84);
                t1121 = (int)(t1117 + (int)4);
                *(int*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 12) = (int)(t1121);
                if ((unsigned short)((int)0) < (unsigned short)*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6)) {
                    t1156 = (int)((int)0);
                    t1166 = (int)((int)0);
                    do {
                        t1125 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
                        t1127 = (int)(*(unsigned short*)((char*)(t1101) + t1125));
                        t1131 = (int)(((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1101) + t1125 + 8)))) + (t1166)*2))) + (int)(a8));
                        t1132 = (int)(t1127 + t1131);
                        ((il2c_vc2*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)(t1132), (int)((int)0));
                        t1141 = (int)(((int)(*(int*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 12))) + t1156);
                        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(t1141), (unsigned int)((int)1), (unsigned int)((int)0));
                        t63 = (int)(((int)(*(int*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 12))) + t1156);
                        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(t63 + (int)2))), (unsigned int)((int)1), (unsigned int)((int)0));
                        t1154 = (int)(*(int*)((char*)((int)(a4)) + 4));
                        t1157 = (int)(t1154 + t1101);
                        t1158 = (int)(((int)(*(int*)((char*)(t1157) + 12))) + t1156);
                        t1160 = (int)(*(unsigned short*)((char*)(t1158)));
                        t1161 = (int)(t1005);
                        ((C_0089fd50*)(t1161))->FUN_0089fd50((unsigned int)(t1132), (unsigned int)(((int)(*(unsigned short*)((char*)(t1157) + 2)))), (unsigned int)(t1160), (unsigned int)(((int)(((int)(*(int*)((char*)(t1157) + 12))) + t1156))));
                        t1167 = (int)(*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6));
                        t1156 = (int)(t1156 + (int)56);
                        t1166 = (int)(t1166 + (int)1);
                    } while ((unsigned int)(t1166) < (unsigned int)(t1167));
                }
                t1175 = (int)((int)0);
                t1171 = (int)((int)0);
                if ((unsigned short)(t1175) < (unsigned short)*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6)) {
                    do {
                        t1172 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
                        t1174 = (int)(t1101 + t1172);
                        t1184 = (int)(((int)(*(int*)((char*)(t1174) + 12))) + t1175);
                        t1181 = (int)(((int)(*(unsigned short*)((char*)(t1184) + 2))) + (int)(a8));
                        t1182 = (int)(t1181 + ((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1174) + 8)))) + (t1171)*2))));
                        t1183 = (int)(((int)(*(unsigned short*)((char*)(t1174)))) + t1182);
                        t1185 = (int)(((int)(((int)(*(int*)((char*)(t1174) + 12))) + t1175)) + (int)4);
                        t1186 = (int)(t1005);
                        ((C_0089f600*)(t1186))->FUN_0089f600((unsigned int)(t1185), (unsigned int)(t1183));
                        t1191 = (int)(*(unsigned short*)((char*)(t1101) + ((int)(*(int*)((char*)((int)(a4)) + 4))) + 6));
                        t1175 = (int)(t1175 + (int)56);
                        t1171 = (int)(t1171 + (int)1);
                    } while ((unsigned int)(t1171) < (unsigned int)(t1191));
                }
            }
            t1193 = (int)(*(unsigned short*)((char*)((int)(a4)) + 2));
            t1192 = (int)(t1192 + (int)1);
            t1101 = (int)(t1101 + (int)16);
        } while ((unsigned int)(t1192) < (unsigned int)(t1193));
    }
    t1198 = true;
    return (bool)(t1198);
}
