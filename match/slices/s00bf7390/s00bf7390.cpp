// 0x00bf7390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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
    virtual int s11();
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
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
    virtual int s11();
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
    virtual int s11();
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
    virtual int s11();
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e3e0 { int FUN_00b7e3e0(unsigned int); };
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bf5720 { int FUN_00bf5720(unsigned int); };
struct C_00bf70b0 { int FUN_00bf70b0(unsigned int); };
struct C_00ca71d0 { int FUN_00ca71d0(); };
struct C_00caa610 { void FUN_00caa610(unsigned int); };

extern "C" void __fastcall FUN_00bf7390(char* self, int edx_unused)
{
    int t1003;
    int t31;
    int t30;
    int t1008;
    int t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1043;
    int t1048;
    int t1049;
    int t1056;
    int t1059;
    int t1060;
    int t1063;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1076;
    int t1077;
    int t1080;
    int t1081;
    int t1088;
    t1003 = (int)((int)(self));
    t31 = (int)(*(int*)((char*)(t1003) + 176));
    t30 = (int)(*(int*)((char*)(t1003) + 180));
    if (t31 != t30) {
        do {
            t1008 = (int)(*(int*)((char*)(t31)));
            if (t1008 != (int)0) {
                t1011 = (int)(t1008);
                t1012 = (int)((il2c_vc0*)(t1011))->s11();
                if ((unsigned char)(t1012) == (unsigned char)0) {
                    t1017 = (int)(t1008);
                    t1018 = (int)((il2c_vc1*)(t1017))->s19();
                    t1021 = (int)(t1018);
                    t1024 = (int)(t1003);
                    t1025 = (int)((il2c_vc2*)(t1024))->s19();
                    if (t1021 == t1025) {
                        if ((int)*(int*)((char*)(t1008) + 2844) == (int)0) {
                            t1028 = (int)(t1008);
                            t1029 = (int)((C_00ca71d0*)(t1028))->FUN_00ca71d0();
                            if ((int)*(int*)((char*)(t1029) + 16) != (int)7) {
                                t1034 = (int)(t1008 + (int)52);
                                t1035 = (int)(t1034);
                                t1043 = (int)((C_00b7e3e0*)((int)FUN_00b3d350()))->FUN_00b7e3e0((unsigned int)(((il2c_vc3*)(t1035))->s11()));
                                if ((unsigned char)(t1043) == (unsigned char)0) {
                                    t1048 = (int)(t1034);
                                    t1056 = (int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(((il2c_vc4*)(t1048))->s11()));
                                    t1059 = (int)(t1056);
                                    t1060 = (int)FUN_00b3d350();
                                    t1063 = (int)(*(int*)((char*)(t1060) + 100));
                                    if ((unsigned char)*(unsigned char*)((char*)(t1059) + t1063) != (unsigned char)0) {
                                        t1066 = (int)(t1034);
                                        t1070 = (int)(t1003);
                                        t1071 = (int)((C_00bf5720*)(t1070))->FUN_00bf5720((unsigned int)(((il2c_vc5*)(t1066))->s11()));
                                        if ((unsigned char)(t1071) == (unsigned char)0) {
                                            t1076 = (int)(t1034);
                                            t1080 = (int)(t1003);
                                            t1081 = (int)((C_00bf70b0*)(t1080))->FUN_00bf70b0((unsigned int)(((il2c_vc6*)(t1076))->s11()));
                                            if ((unsigned char)(t1081) == (unsigned char)0) {
                                                t1088 = (int)(t1008);
                                                ((C_00caa610*)(t1088))->FUN_00caa610((unsigned int)((int)1));
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            t31 = (int)(t31 + (int)4);
        } while (t31 != t30);
        return;
    }
    return;
}
