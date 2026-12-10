// 0x00cfab90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cfab90/s00cfab90.cpp, src/game/SPGonzago/SPCityModeStrategy.cpp.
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
    virtual int s17(int, int);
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
    virtual int s12(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc10 {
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
    virtual bool s19(int, int);
};

extern "C" unsigned char g_01654c04[];
struct C_0067c8c0 { void FUN_0067c8c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00b32250 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00cf1540 { int FUN_00cf1540(); };
struct C_00cf77f0 { void FUN_00cf77f0(unsigned int); };
struct C_00cf7830 { int FUN_00cf7830(unsigned int); };
struct C_00cf9ba0 { void FUN_00cf9ba0(); };
struct C_00cfa990 { void FUN_00cfa990(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d004b0(...);
struct C_00d09660 { int FUN_00d09660(); };

extern "C" bool __fastcall FUN_00cfab90(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    bool t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1053;
    int t1054;
    int t1059;
    int t1060;
    int t1065;
    int t1066;
    int t1071;
    int t1072;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    int t1088;
    int t1092;
    int t1095;
    int t1099;
    int t1103;
    int t1107;
    int t1108;
    int t1111;
    int t1112;
    int t1117;
    int t1118;
    int t1123;
    int t1124;
    int t1127;
    int t1131;
    int t1132;
    int t1135;
    int t1136;
    int t1141;
    int t1142;
    int t1147;
    int t1148;
    int t1151;
    int t1154;
    int t1155;
    int t1158;
    int t1164;
    int t1168;
    int t1171;
    int t1175;
    int t1179;
    int t1183;
    int t1187;
    bool t1189;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00b3d250();
    t1011 = (int)(t1005);
    t1013 = (int)((il2c_vc0*)(t1011))->s17((int)((int)(a4)), (int)((int)(a8)));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1018 = true;
        return (bool)(t1018);
    }
    if ((int)(a4) == (int)192 || (int)(a4) == (int)80) {
        t1020 = (int)(*(int*)((char*)(t1004) + 232));
        if (t1020 != (int)0) {
            t1021 = (int)((C_00cf1540*)(t1020))->FUN_00cf1540();
            if ((unsigned char)(t1021) != (unsigned char)0) {
                t1018 = true;
                return (bool)(t1018);
            }
        }
    }
    t1025 = (int)FUN_00b3d250();
    t1028 = (int)(t1025);
    if (t1028 != (int)0) {
        t1029 = (int)FUN_0067dd30();
        t1033 = (int)(t1029);
        t1035 = (int)((il2c_vc1*)(t1033))->s12((int)((int)82482891));
        if (t1035 != (int)0) {
            t1038 = (int)(*(int*)((char*)(t1004) + 232));
            if (t1038 != (int)0) {
                t1039 = (int)(*(int*)((char*)(t1038) + 128));
                t1040 = (int)((C_00d09660*)(t1039))->FUN_00d09660();
                if ((unsigned char)(t1040) == (unsigned char)0) {
                    t1043 = (int)(t1004);
                    t1044 = (int)((C_00cf7830*)(t1043))->FUN_00cf7830((unsigned int)((int)105801329));
                    if ((unsigned char)(t1044) != (unsigned char)0) {
                        t1047 = (int)(t1004);
                        t1048 = (int)((C_00cf7830*)(t1047))->FUN_00cf7830((unsigned int)((int)105801331));
                        if ((unsigned char)(t1048) == (unsigned char)0) {
                            t1053 = (int)(t1028);
                            t1054 = (int)((il2c_vc2*)(t1053))->s6((int)((int)1));
                            if ((unsigned char)(t1054) != (unsigned char)0 || (t1059 = (int)(t1028), t1060 = (int)((il2c_vc3*)(t1059))->s6((int)((int)2)), !((unsigned char)(t1060) == (unsigned char)0 && (t1065 = (int)(t1028), t1066 = (int)((il2c_vc4*)(t1065))->s6((int)((int)3)), ((unsigned char)(t1066) == (unsigned char)0 && (t1071 = (int)(t1028), t1072 = (int)((il2c_vc5*)(t1071))->s6((int)((int)4)), (unsigned char)(t1072) == (unsigned char)0)))))) {
                                t1075 = (int)FUN_00b5b800();
                                if (t1075 == (int)g_01654c04) {
                                    t1078 = (int)(t1004);
                                    t1079 = (int)((C_00cf7830*)(t1078))->FUN_00cf7830((unsigned int)((int)105801331));
                                    if ((unsigned char)(t1079) == (unsigned char)0) {
                                        t1082 = (int)FUN_00d004b0();
                                        if (t1082 != (int)0) {
                                            ((C_0067c8c0*)(((int)FUN_0067cac0())))->FUN_0067c8c0((unsigned int)((int)1593907219), (unsigned int)((int)1));
                                            t1092 = (int)FUN_00b3d380();
                                            t1095 = (int)(t1092);
                                            ((C_00b32250*)(t1095))->FUN_00b32250((unsigned int)((int)105638757));
                                            t1099 = (int)(t1004);
                                            ((C_00cf77f0*)(t1099))->FUN_00cf77f0((unsigned int)((int)105801331));
                                            t1103 = (int)(t1004);
                                            ((C_00cf9ba0*)(t1103))->FUN_00cf9ba0();
                                        }
                                    }
                                }
                            }
                        }
                    }
                    t1107 = (int)(t1004);
                    t1108 = (int)((C_00cf7830*)(t1107))->FUN_00cf7830((unsigned int)((int)105801318));
                    if ((unsigned char)(t1108) != (unsigned char)0) {
                        t1111 = (int)(t1004);
                        t1112 = (int)((C_00cf7830*)(t1111))->FUN_00cf7830((unsigned int)((int)105801327));
                        if ((unsigned char)(t1112) == (unsigned char)0) {
                            t1117 = (int)(t1028);
                            t1118 = (int)((il2c_vc6*)(t1117))->s6((int)((int)17));
                            if ((unsigned char)(t1118) != (unsigned char)0 || (t1123 = (int)(t1028), t1124 = (int)((il2c_vc7*)(t1123))->s6((int)((int)18)), (unsigned char)(t1124) != (unsigned char)0)) {
                                t1127 = (int)(t1004);
                                ((C_00cfa990*)(t1127))->FUN_00cfa990((unsigned int)((int)105801327), (unsigned int)((int)1));
                            }
                        }
                    }
                    t1131 = (int)(t1004);
                    t1132 = (int)((C_00cf7830*)(t1131))->FUN_00cf7830((unsigned int)((int)105801332));
                    if ((unsigned char)(t1132) != (unsigned char)0) {
                        t1135 = (int)(t1004);
                        t1136 = (int)((C_00cf7830*)(t1135))->FUN_00cf7830((unsigned int)((int)105801334));
                        if ((unsigned char)(t1136) == (unsigned char)0) {
                            t1141 = (int)(t1028);
                            t1142 = (int)((il2c_vc8*)(t1141))->s6((int)((int)9));
                            if ((unsigned char)(t1142) == (unsigned char)0) {
                                t1147 = (int)(t1028);
                                t1148 = (int)((il2c_vc9*)(t1147))->s6((int)((int)16));
                                if ((unsigned char)(t1148) == (unsigned char)0) {
                                    t1183 = (int)FUN_00b3d250();
                                    t1187 = (int)(t1183);
                                    t1189 = (bool)((il2c_vc10*)(t1187))->s19((int)((int)(a4)), (int)((int)(a8)));
                                    return (bool)((unsigned char)(t1189));
                                }
                            }
                            t1151 = (int)FUN_00b5b800();
                            if (t1151 == (int)g_01654c04) {
                                t1154 = (int)(t1004);
                                t1155 = (int)((C_00cf7830*)(t1154))->FUN_00cf7830((unsigned int)((int)105801334));
                                if ((unsigned char)(t1155) == (unsigned char)0) {
                                    t1158 = (int)FUN_00d004b0();
                                    if (t1158 != (int)0) {
                                        ((C_0067c8c0*)(((int)FUN_0067cac0())))->FUN_0067c8c0((unsigned int)((int)(-614524582)), (unsigned int)((int)1));
                                        t1168 = (int)FUN_00b3d380();
                                        t1171 = (int)(t1168);
                                        ((C_00b32250*)(t1171))->FUN_00b32250((unsigned int)((int)105638757));
                                        t1175 = (int)(t1004);
                                        ((C_00cf77f0*)(t1175))->FUN_00cf77f0((unsigned int)((int)105801334));
                                        t1179 = (int)(t1004);
                                        ((C_00cf9ba0*)(t1179))->FUN_00cf9ba0();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1183 = (int)FUN_00b3d250();
    t1187 = (int)(t1183);
    t1189 = (bool)((il2c_vc10*)(t1187))->s19((int)((int)(a4)), (int)((int)(a8)));
    return (bool)((unsigned char)(t1189));
}

