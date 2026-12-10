// 0x00bd5ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd5ea0/s00bd5ea0.cpp, src/game/SPGonzago/SPBuildings.cpp.
struct il2c_fr0 {
    int v_l88[3];
    int v_l76[5];
    int v_l56[5];
    int v_l36[4];
    int v_l20[5];
};
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00b21080(...);
extern "C" void __cdecl FUN_00b236c0(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ea1eb(...);
extern "C" void __cdecl FUN_018ea2cc(...);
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual int s38();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual int s9(int, int, int);
};
struct il2c_vc5 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(int, int);
};

extern "C" unsigned char g_0168caf0[];
extern "C" unsigned char g_0168cb44[];
extern "C" unsigned char g_018c816a[];
struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_004e39d0 { void FUN_004e39d0(unsigned int, unsigned int); };
struct C_00558960 { int FUN_00558960(unsigned int, unsigned int, unsigned int); };
struct C_00606880 { void FUN_00606880(unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b25f40 { void FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00ba5df0(...);
struct C_00bf2c80 { int FUN_00bf2c80(unsigned int); };
struct C_00bf4a60 { void FUN_00bf4a60(unsigned int, unsigned int); };
struct C_00bf4b10 { void FUN_00bf4b10(unsigned int, unsigned int); };
struct C_00bf9700 { int FUN_00bf9700(unsigned int); };
struct C_00bf9770 { int FUN_00bf9770(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" unsigned char __fastcall FUN_00bd5ea0(char* self, int edx_unused)
{
    int t1003;
    unsigned char v_l89;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1027;
    int t1028;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int t1083;
    int t1084;
    int t1085;
    int t1089;
    int t1093;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1104;
    int t1107;
    int t1110;
    int t1114;
    int t1115;
    int t1119;
    int t1120;
    int t1121;
    int t1124;
    int t1125;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1132;
    int t1136;
    int t1139;
    int t1140;
    int t1145;
    int t1143;
    int t1144;
    int t1146;
    int t1147;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1158;
    int t1159;
    int t1160;
    int t1164;
    unsigned char t1172;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    v_l89 = (unsigned char)((int)1);
    t1007 = (int)((il2c_vc0*)((t1003 + (int)(52))))->s38();
    t1010 = (int)(*(int*)((char*)(t1007)));
    (*(int*)&fr0.v_l88[0]) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1007) + 4));
    (*(int*)&fr0.v_l88[1]) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1007) + 8));
    t1013 = (int)((int)0);
    (*(int*)&fr0.v_l88[2]) = (int)(t1012);
    if (t1010 != t1013) {
        t1014 = (int)FUN_0067dcd0();
        t1019 = (int)((int)&fr0.v_l88);
        t1020 = (int)(t1014);
        t1012 = (int)((il2c_vc1*)(t1020))->s3((int)(t1019), (int)(t1013), (int)(t1013), (int)(t1013), (int)(t1013), (int)(t1013));
        if ((unsigned char)(t1012) == (unsigned char)0) {
            t1027 = (int)(t1003);
            ((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc2*)(t1027))->s19()));
            t1040 = (int)(t1003);
            (*(int*)&fr0.v_l56[0]) = (int)(t1013);
            (*(int*)&fr0.v_l56[1]) = (int)(t1013);
            (*(int*)&fr0.v_l56[2]) = (int)(t1013);
            (*(int*)&fr0.v_l76[0]) = (int)(t1013);
            (*(int*)&fr0.v_l76[1]) = (int)(t1013);
            (*(int*)&fr0.v_l76[2]) = (int)(t1013);
            t1041 = (int)((int)1312782199);
            t1042 = (int)((il2c_vc3*)(t1040))->s8();
            do {
                if (t1042 <= (int)27617978) {
                    if (t1042 != (int)27617978) {
                        if (t1042 != (int)&FUN_018ea1eb) {
                            if (t1042 != (int)&FUN_018ea2cc) {
                                break;
                            }
                            t1041 = (int)((int)1203833171);
                            break;
                        }
                    } else {
                        t1041 = (int)((int)1925484929);
                        break;
                    }
                } else if (t1042 != (int)117900211) {
                    break;
                }
                t1041 = (int)((int)(-1712771323));
            } while (0);
            t1045 = (int)((int)&fr0.v_l36);
            t1046 = (int)((C_00558960*)(t1045))->FUN_00558960((unsigned int)((int)48012574), (unsigned int)(t1013), (unsigned int)(t1041));
            t1049 = (int)((*(int*)&fr0.v_l76[1]));
            if ((unsigned int)(t1049) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
                t1050 = (int)(t1049);
                t1051 = (int)(t1049 + (int)36);
                (*(int*)&fr0.v_l76[1]) = (int)(t1051);
                if (t1050 != t1013) {
                    ((C_00606880*)(t1050))->FUN_00606880((unsigned int)(t1046));
                }
            } else {
                t1055 = (int)((int)&fr0.v_l76);
                ((C_004e39d0*)(t1055))->FUN_004e39d0((unsigned int)(t1049), (unsigned int)(t1046));
            }
            t1059 = (int)((*(int*)&fr0.v_l20[1]));
            t1060 = (int)((*(int*)&fr0.v_l20[0]));
            t1061 = (int)((int)&fr0.v_l20);
            ((C_004e39a0*)(t1061))->FUN_004e39a0((unsigned int)(t1060), (unsigned int)(t1059));
            t1065 = (int)((*(int*)&fr0.v_l20[0]));
            if (t1065 != t1013) {
                if ((int)*(int*)((char*)(t1065) - 4) != t1013) {
                    FUN_00f47380((unsigned int)(t1065));
                }
            }
            t1069 = (int)((int)&fr0.v_l36);
            t1070 = (int)((C_00558960*)(t1069))->FUN_00558960((unsigned int)((int)63736241), (unsigned int)(t1013), (unsigned int)((int)(-1858395202)));
            t1073 = (int)((*(int*)&fr0.v_l76[1]));
            if ((unsigned int)(t1073) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
                t1074 = (int)(t1073);
                t1075 = (int)(t1073 + (int)36);
                (*(int*)&fr0.v_l76[1]) = (int)(t1075);
                if (t1074 != t1013) {
                    ((C_00606880*)(t1074))->FUN_00606880((unsigned int)(t1070));
                }
            } else {
                t1079 = (int)((int)&fr0.v_l76);
                ((C_004e39d0*)(t1079))->FUN_004e39d0((unsigned int)(t1073), (unsigned int)(t1070));
            }
            t1083 = (int)((*(int*)&fr0.v_l20[1]));
            t1084 = (int)((*(int*)&fr0.v_l20[0]));
            t1085 = (int)((int)&fr0.v_l20);
            ((C_004e39a0*)(t1085))->FUN_004e39a0((unsigned int)(t1084), (unsigned int)(t1083));
            t1089 = (int)((*(int*)&fr0.v_l20[0]));
            if (t1089 != t1013) {
                if ((int)*(int*)((char*)(t1089) - 4) != t1013) {
                    FUN_00f47380((unsigned int)(t1089));
                }
            }
            t1093 = (int)FUN_0067cb40();
            t1098 = (int)((int)&fr0.v_l76);
            t1099 = (int)((int)&fr0.v_l56);
            t1100 = (int)(t1093);
            t1101 = (int)((il2c_vc4*)(t1100))->s9((int)(t1099), (int)((int)1), (int)(t1098));
            if ((unsigned char)(t1101) != (unsigned char)0) {
                t1104 = (int)FUN_0067cb40();
                t1107 = (int)((*(int*)&fr0.v_l56[0]));
                t1110 = (int)(t1104);
                ((il2c_vc5*)(t1110))->s22((int)(t1107), (int)((int)1));
                t1114 = (int)((*(int*)&fr0.v_l56[0]));
                t1115 = (int)((int)&fr0.v_l88);
                FUN_00ba5df0((unsigned int)(t1115), (unsigned int)(t1114));
                t1119 = (int)((int)g_0168caf0);
                do {
                    t1120 = (int)(t1119);
                    t1121 = (int)((C_00bf2c80*)(t1120))->FUN_00bf2c80((unsigned int)(t1041));
                    if ((unsigned char)(t1121) != (unsigned char)0) {
                        t1124 = (int)(t1119);
                        t1125 = (int)((C_00bf9700*)(t1124))->FUN_00bf9700((unsigned int)(t1041));
                        t1128 = (int)(*(int*)((char*)(t1125)));
                        if (t1128 == (*(int*)&fr0.v_l88[0])) {
                            t1129 = (int)(*(int*)((char*)(t1125) + 4));
                            if (t1129 == (*(int*)&fr0.v_l88[1])) {
                                t1130 = (int)(*(int*)((char*)(t1125) + 8));
                                if (t1130 == (*(int*)&fr0.v_l88[2])) {
                                    t1131 = (int)((*(int*)&fr0.v_l56[0]));
                                    t1132 = (int)(t1119);
                                    ((C_00bf4a60*)(t1132))->FUN_00bf4a60((unsigned int)(t1041), (unsigned int)(t1131));
                                }
                            }
                        }
                    }
                    t1119 = (int)(t1119 + (int)28);
                } while (t1119 < (int)g_0168cb44);
                t1136 = (int)FUN_00b3d300();
                t1139 = (int)(t1136);
                t1140 = (int)((C_00b21340*)(t1139))->FUN_00b21340((unsigned int)((int)&FUN_00b21080), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00b236c0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c816a));
                t1145 = (int)(t1140 + (int)4);
                t1143 = (int)(*(int*)((char*)(t1145)));
                t1144 = (int)(*(int*)((char*)(t1145) + 4));
                if (t1143 != t1144) {
                    do {
                        t1146 = (int)(*(int*)((char*)(t1143)));
                        t1147 = (int)((C_00bf9770*)(t1146))->FUN_00bf9770((unsigned int)(t1041));
                        t1150 = (int)(*(int*)((char*)(t1147)));
                        if (t1150 == (*(int*)&fr0.v_l88[0])) {
                            t1151 = (int)(*(int*)((char*)(t1147) + 4));
                            if (t1151 == (*(int*)&fr0.v_l88[1])) {
                                t1152 = (int)(*(int*)((char*)(t1147) + 8));
                                if (t1152 == (*(int*)&fr0.v_l88[2])) {
                                    t1153 = (int)((*(int*)&fr0.v_l56[0]));
                                    t1154 = (int)(*(int*)((char*)(t1143)));
                                    ((C_00bf4b10*)(t1154))->FUN_00bf4b10((unsigned int)(t1041), (unsigned int)(t1153));
                                }
                            }
                        }
                        t1143 = (int)(t1143 + (int)4);
                    } while (t1143 != t1144);
                }
            } else {
                v_l89 = (unsigned char)((unsigned char)(t1013));
            }
            t1158 = (int)((*(int*)&fr0.v_l76[1]));
            t1159 = (int)((*(int*)&fr0.v_l76[0]));
            t1160 = (int)((int)&fr0.v_l76);
            ((C_004e39a0*)(t1160))->FUN_004e39a0((unsigned int)(t1159), (unsigned int)(t1158));
            t1164 = (int)((*(int*)&fr0.v_l76[0]));
            if (t1164 != t1013) {
                if ((int)*(int*)((char*)(t1164) - 4) != t1013) {
                    FUN_00f47380((unsigned int)(t1164));
                }
            }
            t1012 = (int)((*(int*)&fr0.v_l56[0]));
            if (t1012 != t1013) {
                if ((int)*(int*)((char*)(t1012) - 4) != t1013) {
                    FUN_00f47380((unsigned int)(t1012));
                }
            }
        }
    }
    t1172 = (unsigned char)(v_l89);
    return (unsigned char)(t1172);
}
