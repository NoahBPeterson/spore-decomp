// 0x0088c850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l936[2];
    int v_l928[30];
    int v_l808[22];
    int v_l720[180];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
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
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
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
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
struct C_00885cb0 { int FUN_00885cb0(unsigned int); };
struct C_00885d60 { void FUN_00885d60(unsigned int); };
struct C_00886b70 { void FUN_00886b70(unsigned int); };
struct C_00887160 { void FUN_00887160(); };
struct C_00887f80 { int FUN_00887f80(unsigned int, unsigned int); };
struct C_0088b630 { void FUN_0088b630(); };
struct C_0088c7e0 { void FUN_0088c7e0(); };
struct C_00890fa0 { void FUN_00890fa0(unsigned int, unsigned int); };
struct C_008911f0 { void FUN_008911f0(unsigned int); };
struct C_008912d0 { int FUN_008912d0(unsigned int); };
struct C_00891950 { void FUN_00891950(); };
struct C_008919c0 { void FUN_008919c0(unsigned int); };
struct C_00892030 { int FUN_00892030(unsigned int, unsigned int); };
struct C_008924b0 { void FUN_008924b0(unsigned int, unsigned int); };
struct C_008924d0 { int FUN_008924d0(unsigned int); };
struct C_00892540 { void FUN_00892540(unsigned int); };
struct C_00892f60 { void FUN_00892f60(unsigned int); };
struct C_008930c0 { void FUN_008930c0(); };
struct C_008934e0 { int FUN_008934e0(unsigned int); };
struct C_00b267f0 { void FUN_00b267f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_0088c850(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1182;
    int t1010;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    unsigned char t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t1062;
    int t1063;
    int t1067;
    int t1068;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1085;
    int t1089;
    int t1090;
    unsigned char t1091;
    int t1095;
    int t1096;
    int t1097;
    int t1100;
    int t1101;
    int t1102;
    int t1105;
    int t1113;
    int t1114;
    int t1118;
    int t1122;
    int t1126;
    int t1130;
    int t1131;
    int t1135;
    unsigned char t1136;
    int t1137;
    int t1141;
    int t1142;
    int t1143;
    int t1146;
    int t1147;
    int t1148;
    int t1151;
    int t1159;
    int t1160;
    int t1164;
    int t1168;
    int t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1181;
    int t1186;
    il2c_fr0 fr0;
    t1004 = (int)((int)(self));
    t1182 = (int)(t1004 + (int)12208);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1182));
    t1010 = (int)((int)(a4));
    t1013 = (int)((int)0);
    ((il2c_vc0*)(t1010))->s1();
    t1017 = (int)((int)&fr0.v_l936);
    ((C_0088c7e0*)(t1017))->FUN_0088c7e0();
    t1021 = (int)((int)(a4));
    (*(int*)&fr0.v_l936[0]) = (int)(t1021);
    t1022 = (int)((int)(a8));
    (*(int*)&fr0.v_l936[1]) = (int)(t1022);
    (*(unsigned char*)&fr0.v_l928[29]) = (unsigned char)((int)0);
    if (t1022 == (int)2) {
        t1023 = (int)(t1013 + (int)32);
        t1024 = (int)((int)0);
        for (;;) {
            t1025 = (int)((int)&fr0.v_l720);
            ((C_008919c0*)(t1025))->FUN_008919c0((unsigned int)((int)0));
            t1029 = (int)((int)&fr0.v_l720);
            ((C_0088b630*)(t1029))->FUN_0088b630();
            t1033 = (int)(*(int*)((char*)(t1004) + 12));
            t1034 = (int)((int)&fr0.v_l720);
            ((C_008911f0*)(t1034))->FUN_008911f0((unsigned int)(t1033));
            t1038 = (int)((int)0);
            t1039 = (int)((int)&fr0.v_l720);
            t1040 = (unsigned char)((int)(*(unsigned char*)((char*)(t1004) + 9)) != (int)((unsigned char)(t1038)));
            ((C_00890fa0*)(t1039))->FUN_00890fa0((unsigned int)((int)1), (unsigned int)((int)(t1040)));
            t1044 = (int)((int)(a4));
            t1045 = (int)((int)&fr0.v_l720);
            t1046 = (int)((C_00892030*)(t1045))->FUN_00892030((unsigned int)(t1044), (unsigned int)(t1024));
            if ((unsigned char)(t1046) != (unsigned char)0) {
                t1049 = (int)((int)&fr0.v_l928);
                t1050 = (int)((int)&fr0.v_l720);
                t1051 = (int)((C_008912d0*)(t1050))->FUN_008912d0((unsigned int)(t1049));
                if ((unsigned char)(t1051) != (unsigned char)0) {
                    t1054 = (int)((int)(a4));
                    (*(unsigned char*)&fr0.v_l928[29]) = (unsigned char)((unsigned char)(t1024));
                    t1013 = (int)(t1013 + (int)1);
                    ((il2c_vc1*)(t1054))->s1();
                    t1062 = (int)((int)&fr0.v_l936);
                    t1063 = (int)(t1004);
                    ((il2c_vc2*)(t1063))->s16((int)(t1062));
                    if (t1024 == (int)0) {
                        t1067 = (int)((*(int*)&fr0.v_l720[86]));
                        t1023 = (int)(*(int*)((char*)(t1067) + 244));
                    }
                }
                t1068 = (int)((int)&fr0.v_l720);
                ((C_00891950*)(t1068))->FUN_00891950();
                t1024 = (int)(t1024 + (int)1);
                if (t1024 < t1023) {
                    continue;
                }
            } else {
                t1072 = (int)((int)&fr0.v_l720);
                ((C_00891950*)(t1072))->FUN_00891950();
            }
            break;
        }
    } else if (t1022 == (int)1) {
        t1076 = (int)((int)&fr0.v_l720);
        ((C_00886b70*)(t1076))->FUN_00886b70((unsigned int)((int)0));
        t1080 = (int)((int)&fr0.v_l720);
        ((C_0088b630*)(t1080))->FUN_0088b630();
        t1084 = (int)(*(int*)((char*)(t1004) + 12));
        t1085 = (int)((int)&fr0.v_l720);
        ((C_00885d60*)(t1085))->FUN_00885d60((unsigned int)(t1084));
        t1089 = (int)((int)0);
        t1090 = (int)((int)&fr0.v_l720);
        t1091 = (unsigned char)((int)(*(unsigned char*)((char*)(t1004) + 9)) != (int)((unsigned char)(t1089)));
        ((C_00b267f0*)(t1090))->FUN_00b267f0((unsigned int)((int)1), (unsigned int)((int)(t1091)));
        t1095 = (int)((int)&a4);
        t1096 = (int)((int)&fr0.v_l720);
        t1097 = (int)((C_00887f80*)(t1096))->FUN_00887f80((unsigned int)(t1095), (unsigned int)((int)1));
        if ((unsigned char)(t1097) != (unsigned char)0) {
            t1100 = (int)((int)&fr0.v_l928);
            t1101 = (int)((int)&fr0.v_l720);
            t1102 = (int)((C_00885cb0*)(t1101))->FUN_00885cb0((unsigned int)(t1100));
            if ((unsigned char)(t1102) != (unsigned char)0) {
                t1105 = (int)((int)(a4));
                t1013 = (int)((int)1);
                ((il2c_vc3*)(t1105))->s1();
                t1113 = (int)((int)&fr0.v_l936);
                t1114 = (int)(t1004);
                ((il2c_vc4*)(t1114))->s16((int)(t1113));
            }
        }
        t1118 = (int)((int)&fr0.v_l720);
        ((C_00887160*)(t1118))->FUN_00887160();
    } else if (t1022 == (int)4) {
        t1122 = (int)((int)&fr0.v_l720);
        ((C_00892f60*)(t1122))->FUN_00892f60((unsigned int)((int)0));
        t1126 = (int)((int)&fr0.v_l720);
        ((C_0088b630*)(t1126))->FUN_0088b630();
        t1130 = (int)(*(int*)((char*)(t1004) + 12));
        t1131 = (int)((int)&fr0.v_l720);
        ((C_00892540*)(t1131))->FUN_00892540((unsigned int)(t1130));
        t1135 = (int)((int)0);
        t1136 = (unsigned char)((int)(*(unsigned char*)((char*)(t1004) + 9)) != (int)((unsigned char)(t1135)));
        t1137 = (int)((int)&fr0.v_l720);
        ((C_008924b0*)(t1137))->FUN_008924b0((unsigned int)((int)1), (unsigned int)((int)(t1136)));
        t1141 = (int)((int)(a4));
        t1142 = (int)((int)&fr0.v_l720);
        t1143 = (int)((C_008934e0*)(t1142))->FUN_008934e0((unsigned int)(t1141));
        if ((unsigned char)(t1143) != (unsigned char)0) {
            t1146 = (int)((int)&fr0.v_l928);
            t1147 = (int)((int)&fr0.v_l720);
            t1148 = (int)((C_008924d0*)(t1147))->FUN_008924d0((unsigned int)(t1146));
            if ((unsigned char)(t1148) != (unsigned char)0) {
                t1151 = (int)((int)(a4));
                t1013 = (int)((int)1);
                ((il2c_vc5*)(t1151))->s1();
                t1159 = (int)((int)&fr0.v_l936);
                t1160 = (int)(t1004);
                ((il2c_vc6*)(t1160))->s16((int)(t1159));
            }
        }
        t1164 = (int)((int)&fr0.v_l720);
        ((C_008930c0*)(t1164))->FUN_008930c0();
    }
    t1168 = (int)((int)(a4));
    ((il2c_vc7*)(t1168))->s2();
    t1174 = (int)((*(int*)&fr0.v_l808[0]));
    t1175 = (int)((int)&fr0.v_l808);
    if (t1174 != t1175) {
        do {
            t1176 = (int)(t1174);
            t1174 = (int)(*(int*)((char*)(t1174)));
            do {
                if ((unsigned int)(t1176) >= (unsigned int)((*(int*)&fr0.v_l808[4]))) {
                    if ((unsigned int)(t1176) < (unsigned int)((*(int*)&fr0.v_l808[5]))) {
                        t1177 = (int)((*(int*)&fr0.v_l808[2]));
                        *(int*)((char*)(t1176)) = (int)(t1177);
                        (*(int*)&fr0.v_l808[2]) = (int)(t1176);
                        break;
                    }
                }
                FUN_00f47380((unsigned int)(t1176));
            } while (0);
            t1181 = (int)((int)&fr0.v_l808);
        } while (t1174 != t1181);
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1182));
    t1186 = (int)(t1013);
    return (int)(t1186);
}

