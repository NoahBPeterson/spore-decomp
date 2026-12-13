// 0x00e3e7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3dca0/s00e3dca0.cpp, src/game/SPGonzago/SPUITimeline.cpp.
struct il2c_S3 { int m[3]; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s3(int);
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
    virtual void s32(int);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00414e10 { int FUN_00414e10(); };
struct C_0041df50 { void FUN_0041df50(unsigned int, unsigned int); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
struct C_005c65e0 { int FUN_005c65e0(); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00933960 { void FUN_00933960(); };
extern "C" void __cdecl FUN_00b6ec50(...);
struct C_00e36c80 { int FUN_00e36c80(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00e3e7f0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int t1030;
    int t1033;
    int t1034;
    int t1042;
    int t1044;
    int t1045;
    int t1048;
    int t1052;
    int t1055;
    int t1058;
    int t1059;
    int t1060;
    int t1063;
    int t1064;
    char v_l85;
    int t1068;
    int t1069;
    int t1072;
    int v_l52[4];
    int t1081;
    int t1083;
    int t1084;
    int t1087;
    int v_l36[4];
    int t1099;
    int t1102;
    int t1106;
    int t1110;
    int t1117;
    int t1120;
    int t1125;
    int t1126;
    int t1127;
    t1003 = (int)((int)(self));
    t1005 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 48)))))->FUN_008105b0((unsigned int)((int)(-716527242)), (unsigned int)((int)1));
    t1008 = (int)(t1005);
    if (t1008 != (int)0) {
        if ((int)*(int*)((char*)(t1003) + 476) != (int)0) {
            int v_l68[4];
            t1009 = (int)((int)g_01667bac);
            t1010 = (int)(t1003);
            (*(int*)&v_l68[0]) = (int)(t1009);
            (*(int*)&v_l68[1]) = (int)(t1009);
            (*(int*)&v_l68[2]) = (int)((int)g_01667bae);
            t1011 = (int)((C_00e36c80*)(t1010))->FUN_00e36c80();
            if (t1011 == (int)766958291) {
                t1014 = (int)FUN_01021300();
                if (t1014 != (int)0) {
                    t1017 = (int)(t1014);
                    t1018 = (int)((C_005c65e0*)(t1017))->FUN_005c65e0();
                    t1022 = (int)((int)&v_l68);
                    ((C_005c3d90*)(t1022))->FUN_005c3d90((unsigned int)(((int)(*(int*)((char*)(t1018))))));
                }
            } else {
                int v_l84;
                int v_l80[3];
                *(il2c_S3*)((int*)&v_l80 + 0) = *(il2c_S3*)((char*)(t1003) + 476);
                (*(int*)&v_l80[1]) = (int)((int)51109603);
                v_l84 = (int)((int)0);
                t1030 = (int)FUN_0067dcd0();
                t1034 = (int)(t1030);
                if ((int)(v_l84) != (int)0) {
                    t1033 = (int)(v_l84);
                    v_l84 = (int)((int)0);
                    ((il2c_vc0*)(t1033))->s1();
                }
                t1042 = (int)((int)&v_l84);
                t1044 = (int)(t1034);
                t1045 = (int)((il2c_vc1*)(t1044))->s3((int)(((int)((int)&v_l80))), (int)(t1042), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
                if ((unsigned char)(t1045) != (unsigned char)0) {
                    int v_l20[5];
                    t1048 = (int)((int)&v_l20);
                    ((C_006b5060*)(t1048))->FUN_006b5060();
                    t1052 = (int)(v_l84);
                    if (t1052 != (int)0) {
                        t1055 = (int)((il2c_vc2*)(t1052))->s3((int)((int)51109603));
                        t1058 = (int)(t1055);
                    } else {
                        t1058 = (int)((int)0);
                    }
                    t1059 = (int)(t1003);
                    t1060 = (int)((C_00e36c80*)(t1059))->FUN_00e36c80();
                    switch (t1060) {
                      case -1540984053:
                      case -1386870772:
                        t1063 = (int)(t1058);
                        t1064 = (int)((C_00414e10*)(t1063))->FUN_00414e10();
                        do {
                            break;
                          case -1095423797:
                            t1068 = (int)(t1058);
                            t1072 = (int)((int)&v_l52);
                            ((C_0041df50*)(t1072))->FUN_0041df50((unsigned int)(((C_00414e10*)(t1068))->FUN_00414e10()), (unsigned int)(((int)((int)&v_l85))));
                            FUN_00b6ec50((unsigned int)(((int)((int)&v_l52))), (unsigned int)((int)87932145), (unsigned int)((int)13), (unsigned int)(((int)((int)&v_l20))));
                            t1081 = (int)((int)&v_l52);
                            do {
                                break;
                              case -148921583:
                                t1083 = (int)(t1058);
                                t1087 = (int)((int)&v_l36);
                                ((C_0041df50*)(t1087))->FUN_0041df50((unsigned int)(((C_00414e10*)(t1083))->FUN_00414e10()), (unsigned int)(((int)((int)&v_l85))));
                                FUN_00b6ec50((unsigned int)(((int)((int)&v_l36))), (unsigned int)((int)87932145), (unsigned int)((int)14), (unsigned int)(((int)((int)&v_l20))));
                                t1081 = (int)((int)&v_l36);
                            } while (0);
                            ((C_00933960*)(t1081))->FUN_00933960();
                            t1099 = (int)((int)&v_l20);
                            t1064 = (int)((C_006b55c0*)(t1099))->FUN_006b55c0();
                        } while (0);
                        t1102 = (int)((int)&v_l68);
                        ((C_005c3d90*)(t1102))->FUN_005c3d90((unsigned int)(t1064));
                    }
                    t1106 = (int)((int)&v_l20);
                    ((C_006b5240*)(t1106))->FUN_006b5240();
                }
                if ((int)(v_l84) != (int)0) {
                    t1110 = (int)(v_l84);
                    ((il2c_vc3*)(t1110))->s1();
                }
            }
            t1117 = (int)((*(int*)&v_l68[0]));
            t1120 = (int)(t1008);
            ((il2c_vc4*)(t1120))->s32((int)(t1117));
            t1125 = (int)((*(int*)&v_l68[0]));
            t1126 = (int)(((int)((*(int*)&v_l68[2]))) - t1125);
            t1127 = (int)(t1126 & (int)(-2));
            if (t1127 > (int)2) {
                if (t1125 != (int)0) {
                    FUN_00f47380((unsigned int)(t1125));
                }
            }
        }
    }
    return;
}
