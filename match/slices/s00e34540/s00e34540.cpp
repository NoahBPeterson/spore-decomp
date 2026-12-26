// 0x00e34540: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

extern "C" unsigned char g_016ac5ec[];
extern "C" unsigned char g_016ac5f0[];
extern "C" unsigned char g_016ac5f4[];
extern "C" unsigned char g_016ac624[];
extern "C" unsigned char g_016ac630[];
extern "C" unsigned char g_016ac654[];
extern "C" unsigned char g_016ac658[];
extern "C" unsigned char g_016ac65c[];
extern "C" int __cdecl FUN_00401020(...);
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00478db0 { void FUN_00478db0(unsigned int); };
struct C_005a2010 { void FUN_005a2010(il2c_bi_fff, unsigned int); };
struct C_005f2260 { void FUN_005f2260(unsigned int); };
struct C_005f2760 { int FUN_005f2760(); };
struct C_005f4f80 { void FUN_005f4f80(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005f6500 { void FUN_005f6500(unsigned int); };
extern "C" void __cdecl FUN_00e210b0(...);
struct C_01137690 { int FUN_01137690(); };

// @ 0x00e34540
extern "C" void __fastcall FUN_00e34540(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int v_l56[5];
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1016;
    int t1017;
    int t1021;
    float t1022;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    int t1043;
    int t1045;
    int t1049;
    int t1051;
    float t1054;
    float t1056;
    float t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1065;
    int t1069;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1078;
    int t1079;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    float t1084;
    int t1087;
    int t1088;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t1093;
    int t1096;
    int t1097;
    float t1098;
    float t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1105;
    int t1106;
    float t1107;
    float t1108;
    float t1109;
    float t1110;
    float t1111;
    int t1114;
    int t1115;
    float t1116;
    float t1117;
    float t1118;
    float t1119;
    float t1120;
    int t1124;
    int t1127;
    int t1129;
    int t1130;
    int t1141;
    float t1144;
    float t1145;
    int t1146;
    float t1147;
    int t1148;
    float t1149;
    int t1150;
    int v_l36[9];
    int t1154;
    int t1155;
    int t1156;
    int t1157;
    int t1160;
    int t1164;
    int t1169;
    int t1170;
    int t1179;
    float t1182;
    float t1183;
    int t1184;
    float t1185;
    int t1186;
    float t1187;
    int t1188;
    int t1192;
    int t1193;
    int t1194;
    int t1195;
    int t1198;
    int t1202;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1005) + 380) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1005) + 384) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1010 = (int)(t1005);
    *(int*)((char*)(t1005) + 388) = (int)(t1008);
    ((C_005f2260*)(t1010))->FUN_005f2260((unsigned int)((int)0));
    t1016 = (int)((int)1);
    t1017 = (int)(t1005);
    ((C_005f4f80*)(t1017))->FUN_005f4f80((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(t1016), (unsigned int)(t1016), (unsigned int)((int)(-1)));
    t1021 = (int)(*(int*)((char*)(t1005) + 280));
    if (t1021 != (int)0) {
        t1022 = *(float*)((char*)(t1021) + 12);
        t1024 = *(float*)((char*)(t1021) + 16);
        t1025 = t1024 + *(float*)g_016ac5f0;
        t1026 = *(float*)((char*)(t1021) + 20);
        t1027 = t1026 + *(float*)g_016ac5f4;
        *(float*)((char*)(t1021) + 12) = (t1022 + *(float*)g_016ac5ec);
        *(float*)((char*)(t1021) + 16) = t1025;
        *(float*)((char*)(t1021) + 20) = t1027;
        *(unsigned short*)((char*)(t1021) + 8) |= (unsigned short)4;
        *(unsigned short*)((char*)(t1021) + 10) += (unsigned short)(t1016);
        FUN_00e210b0((unsigned int)(t1021));
    }
    t1031 = (int)(t1005);
    ((C_005f6500*)(t1031))->FUN_005f6500((unsigned int)(t1016));
    t1035 = (int)FUN_00401020();
    t1038 = (int)(t1035);
    t1039 = (int)((C_01137690*)(t1038))->FUN_01137690();
    t1043 = (int)(t1039);
    t1045 = (int)((il2c_vc0*)(t1043))->s14();
    if (t1045 != (int)0) {
        t1049 = (int)(t1045);
        t1051 = (int)((il2c_vc1*)(t1049))->s3((int)((int)43886375));
        if (t1051 != (int)0) {
            t1054 = *(float*)g_016ac5ec;
            t1056 = *(float*)g_016ac5f0;
            t1057 = *(float*)g_016ac5f4;
            t1058 = (int)(t1051);
            ((C_005a2010*)(t1058))->FUN_005a2010((il2c_bi_fff(t1054, t1056, t1057)), (unsigned int)(t1016));
        }
    }
    t1062 = (int)(*(int*)((char*)(t1005) + 264));
    t1063 = (int)(*(int*)((char*)(t1062) - 4));
    t1065 = (int)(((int)(t1005 + (int)392)));
    ((C_00478db0*)(t1065))->FUN_00478db0((unsigned int)(t1063));
    t1069 = (int)(*(int*)((char*)(((int)(t1005 + (int)392)))));
    if (t1069 != (int)0) {
        FUN_00e210b0((unsigned int)(t1069));
    }
    t1073 = (int)(*(int*)((char*)(t1005) + 264));
    t1074 = (int)(t1073 - (int)*(int*)((char*)(t1005) + 260));
    t1075 = (int)((int)0);
    t1076 = (int)(t1074 >> (int)2);
    if (t1076 >= (int)4) {
        do {
            t1078 = (int)(*(int*)((char*)(t1005) + 260));
            t1079 = (int)(*(int*)((char*)(t1078) + (t1075)*4));
            t1080 = *(float*)((char*)(t1079) + 16);
            t1081 = *(float*)((char*)(t1079) + 20);
            t1082 = *(float*)((char*)(t1079) + 12);
            t1083 = t1080 + *(float*)g_016ac5f0;
            t1084 = t1081 + *(float*)g_016ac5f4;
            *(float*)((char*)(t1079) + 12) = (t1082 + *(float*)g_016ac5ec);
            *(float*)((char*)(t1079) + 16) = t1083;
            *(float*)((char*)(t1079) + 20) = t1084;
            *(unsigned short*)((char*)(t1079) + 8) |= (unsigned short)4;
            *(unsigned short*)((char*)(t1079) + 10) += (unsigned short)(t1016);
            t1087 = (int)(*(int*)((char*)(t1005) + 260));
            t1088 = (int)(*(int*)((char*)(t1087) + (t1075)*4 + 4));
            t1089 = *(float*)((char*)(t1088) + 16);
            t1090 = *(float*)((char*)(t1088) + 20);
            t1091 = *(float*)((char*)(t1088) + 12);
            t1092 = t1089 + *(float*)g_016ac5f0;
            t1093 = t1090 + *(float*)g_016ac5f4;
            *(float*)((char*)(t1088) + 12) = (t1091 + *(float*)g_016ac5ec);
            *(float*)((char*)(t1088) + 16) = t1092;
            *(float*)((char*)(t1088) + 20) = t1093;
            *(unsigned short*)((char*)(t1088) + 8) |= (unsigned short)4;
            *(unsigned short*)((char*)(t1088) + 10) += (unsigned short)(t1016);
            t1096 = (int)(*(int*)((char*)(t1005) + 260));
            t1097 = (int)(*(int*)((char*)(t1096) + (t1075)*4 + 8));
            t1098 = *(float*)((char*)(t1097) + 16);
            t1099 = *(float*)((char*)(t1097) + 20);
            t1100 = *(float*)((char*)(t1097) + 12);
            t1101 = t1098 + *(float*)g_016ac5f0;
            t1102 = t1099 + *(float*)g_016ac5f4;
            *(float*)((char*)(t1097) + 12) = (t1100 + *(float*)g_016ac5ec);
            *(float*)((char*)(((int)(t1097 + (int)8))) + 8) = t1101;
            *(float*)((char*)(((int)(t1097 + (int)8))) + 12) = t1102;
            *(unsigned short*)((char*)(((int)(t1097 + (int)8)))) |= (unsigned short)4;
            *(unsigned short*)((char*)(((int)(t1097 + (int)8))) + 2) += (unsigned short)(t1016);
            t1105 = (int)(*(int*)((char*)(t1005) + 260));
            t1106 = (int)(*(int*)((char*)(t1105) + (t1075)*4 + 12));
            t1107 = *(float*)((char*)(((int)(t1106 + (int)8))) + 8);
            t1108 = *(float*)((char*)(((int)(t1106 + (int)8))) + 12);
            t1109 = *(float*)((char*)(((int)(t1106 + (int)8))) + 4);
            t1110 = t1107 + *(float*)g_016ac5f0;
            t1111 = t1108 + *(float*)g_016ac5f4;
            *(float*)((char*)(((int)(t1106 + (int)8))) + 4) = (t1109 + *(float*)g_016ac5ec);
            *(float*)((char*)(((int)(t1106 + (int)8))) + 8) = t1110;
            *(float*)((char*)(((int)(t1106 + (int)8))) + 12) = t1111;
            *(unsigned short*)((char*)(((int)(t1106 + (int)8)))) |= (unsigned short)4;
            *(unsigned short*)((char*)(((int)(t1106 + (int)8))) + 2) += (unsigned short)(t1016);
            t1075 = (int)(t1075 + (int)4);
        } while ((unsigned int)(t1075) < (unsigned int)(((int)(t1076 + (int)(-3)))));
    }
    if ((unsigned int)(t1075) < (unsigned int)(t1076)) {
        do {
            t1114 = (int)(*(int*)((char*)(t1005) + 260));
            t1115 = (int)(*(int*)((char*)(t1114) + (t1075)*4));
            t1116 = *(float*)((char*)(((int)(t1115 + (int)8))) + 8);
            t1117 = t1116 + *(float*)g_016ac5f0;
            t1118 = *(float*)((char*)(((int)(t1115 + (int)8))) + 12);
            t1119 = t1118 + *(float*)g_016ac5f4;
            t1120 = *(float*)((char*)(((int)(t1115 + (int)8))) + 4);
            *(float*)((char*)(((int)(t1115 + (int)8))) + 4) = (t1120 + *(float*)g_016ac5ec);
            *(float*)((char*)(((int)(t1115 + (int)8))) + 8) = t1117;
            *(float*)((char*)(((int)(t1115 + (int)8))) + 12) = t1119;
            *(unsigned short*)((char*)(((int)(t1115 + (int)8)))) |= (unsigned short)4;
            *(unsigned short*)((char*)(((int)(t1115 + (int)8))) + 2) += (unsigned short)(t1016);
            t1075 = (int)(t1075 + t1016);
        } while ((unsigned int)(t1075) < (unsigned int)(t1076));
    }
    t1124 = (int)((C_005f2760*)(((int)(t1005 + (int)16))))->FUN_005f2760();
    t1127 = (int)(t1124);
    if (t1127 != (int)0) {
        t1129 = (int)((int)(a16) | (int)(a20));
        if (t1129 != (int)0) {
            t1130 = (int)(*(int*)((char*)(t1005) + 396));
            if (t1130 != (int)0) {
                *(int*)((char*)(((int)(t1005 + (int)396)))) = (int)((int)0);
                ((il2c_vc3*)(t1130))->s1();
            }
            t1141 = (int)(t1127);
            t1124 = (int)((il2c_vc4*)(t1141))->s2((int)((int)(a16)), (int)((int)(a20)), (int)(((int)(t1005 + (int)396))));
            if ((unsigned char)(t1124) != (unsigned char)0) {
                t1144 = *(float*)g_016ac654;
                (*(float*)&v_l56[1]) = t1144;
                t1145 = *(float*)g_016ac658;
                t1146 = (int)((int)0);
                (*(float*)&v_l56[2]) = t1145;
                t1147 = *(float*)g_016ac65c;
                t1148 = (int)((int)0);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1146));
                (*(float*)&v_l56[3]) = t1147;
                t1149 = 1.0f;
                t1150 = (int)((int)&v_l36);
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1148));
                (*(float*)&v_l56[4]) = t1149;
                ((C_0041cb40*)(t1150))->FUN_0041cb40((unsigned int)((int)g_016ac630));
                t1154 = (int)((int)(*(int*)g_016ac5f4));
                t1155 = (int)((int)(*(int*)g_016ac5ec));
                t1156 = (int)((int)(*(int*)g_016ac5f0));
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(t1016));
                *(int*)&v_l56[3] = (int)(t1154);
                t1157 = (int)(*(int*)((char*)(((int)(t1005 + (int)396)))));
                *(int*)&v_l56[1] = (int)(t1155);
                *(int*)&v_l56[2] = (int)(t1156);
                t1160 = (int)((int)&v_l56);
                ((il2c_vc5*)(t1157))->s6((int)(t1160));
                t1164 = (int)(*(int*)((char*)(((int)(t1005 + (int)396)))));
                t1124 = (int)((il2c_vc6*)(t1164))->s2((int)((int)0));
            }
        }
    }
    t1169 = (int)((int)(*(int*)g_016ac624));
    if (t1127 != (int)0) {
        if (t1169 != (int)0) {
            t1170 = (int)(*(int*)((char*)(((int)(t1005 + (int)400)))));
            if (t1170 != (int)0) {
                *(int*)((char*)(((int)(t1005 + (int)400)))) = (int)((int)0);
                ((il2c_vc7*)(t1170))->s1();
            }
            t1179 = (int)(t1127);
            t1124 = (int)((il2c_vc8*)(t1179))->s2((int)(t1169), (int)((int)0), (int)(((int)(t1005 + (int)400))));
            if ((unsigned char)(t1124) != (unsigned char)0) {
                t1182 = *(float*)g_016ac654;
                (*(float*)&v_l56[1]) = t1182;
                t1183 = *(float*)g_016ac658;
                t1184 = (int)((int)0);
                (*(float*)&v_l56[2]) = t1183;
                t1185 = *(float*)g_016ac65c;
                t1186 = (int)((int)0);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1184));
                (*(float*)&v_l56[3]) = t1185;
                t1187 = 1.0f;
                t1188 = (int)((int)&v_l36);
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1186));
                (*(float*)&v_l56[4]) = t1187;
                ((C_0041cb40*)(t1188))->FUN_0041cb40((unsigned int)((int)g_016ac630));
                t1192 = (int)((int)(*(int*)g_016ac5f4));
                t1193 = (int)((int)(*(int*)g_016ac5ec));
                t1194 = (int)((int)(*(int*)g_016ac5f0));
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(t1016));
                *(int*)&v_l56[3] = (int)(t1192);
                t1195 = (int)(*(int*)((char*)(((int)(t1005 + (int)400)))));
                *(int*)&v_l56[1] = (int)(t1193);
                *(int*)&v_l56[2] = (int)(t1194);
                t1198 = (int)((int)&v_l56);
                ((il2c_vc9*)(t1195))->s6((int)(t1198));
                t1202 = (int)(*(int*)((char*)(((int)(t1005 + (int)400)))));
                t1124 = (int)((il2c_vc10*)(t1202))->s2((int)((int)0));
            }
        }
    }
    return;
}
