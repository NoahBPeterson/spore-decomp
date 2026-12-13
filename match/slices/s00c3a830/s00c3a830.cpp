// 0x00c3a830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3a180/s00c3a180.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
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
    virtual int s23(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

struct C_00572620 { void FUN_00572620(unsigned int); };
struct C_005766e0 { void FUN_005766e0(unsigned int); };
extern "C" int __cdecl FUN_00b3d390(...);
struct C_00bfc860 { int FUN_00bfc860(unsigned int); };
struct C_00c37740 { int FUN_00c37740(unsigned int); };
struct C_0104bd50 { int FUN_0104bd50(); };
struct C_0104fa90 { void FUN_0104fa90(unsigned int); };

extern "C" void __fastcall FUN_00c3a830(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int t1016;
    int t1020;
    int t1023;
    int t33;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    int t1052;
    int t1053;
    int t1063;
    int t1069;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 648));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        ((il2c_vc0*)(t1008))->s1();
    }
    if ((int)(a4) != (int)0) {
        if ((int)*(int*)((char*)(t1003) + 524) != (int)7) {
            t1016 = (int)((int)(a4));
            t1020 = (int)((il2c_vc1*)(t1016))->s23((int)((int)48073779));
            t1023 = (int)((int)(a4));
            t33 = (int)((il2c_vc2*)(t1023))->s23((int)((int)(-1338788861)));
            t1029 = (int)((int)(a4));
            t1030 = (int)((il2c_vc3*)(t1029))->s23((int)((int)&FUN_0137e8e0));
            if (t1020 != (int)0) {
                t1034 = (int)(t1003 + (int)668);
                t1035 = (int)(t1003 + (int)648);
                ((C_005766e0*)(t1035))->FUN_005766e0((unsigned int)(t1034));
            } else {
                do {
                    if (t33 == (int)0) {
                        if (t1030 == (int)0 || (int)*(int*)((char*)(t1030) + 2844) != (int)2) {
                            t1039 = (int)(t1003 + (int)652);
                            t1040 = (int)(t1003 + (int)648);
                            ((C_005766e0*)(t1040))->FUN_005766e0((unsigned int)(t1039));
                            break;
                        }
                    }
                    t1044 = (int)(t1003 + (int)(-1288));
                    t1048 = (int)(t1003 + (int)648);
                    ((C_00572620*)(t1048))->FUN_00572620((unsigned int)(((int)((C_00c37740*)(t1044))->FUN_00c37740((unsigned int)((int)(a4))))));
                } while (0);
            }
        }
    }
    if (t1005 != (int)0) {
        t1052 = (int)(t1005);
        t1053 = (int)((C_0104bd50*)(t1052))->FUN_0104bd50();
        if ((unsigned char)(t1053) != (unsigned char)0) {
            if (t1005 != (int)*(int*)((char*)(t1003) + 648)) {
                ((C_0104fa90*)((int)FUN_00b3d390()))->FUN_0104fa90((unsigned int)(t1005));
            }
        }
    }
    t1063 = (int)(t1003);
    ((C_00bfc860*)(t1063))->FUN_00bfc860((unsigned int)((int)(a4)));
    if (t1005 != (int)0) {
        t1069 = (int)(t1005);
        ((il2c_vc4*)(t1069))->s2();
    }
    return;
}
