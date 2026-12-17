// 0x00ec0430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ebfad0/s00ebfad0.cpp, src/game/SPGonzago/_at_00ebfad0_b.cpp.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual int s8();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_017f243b[];
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c04750 { int FUN_00c04750(); };
struct C_00c0f780 { int FUN_00c0f780(); };
struct C_00c7d070 { int FUN_00c7d070(); };

extern "C" float __cdecl FUN_00ec0430(int a4)
{
    int t1003;
    int t28;
    int t1007;
    int t1010;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t8;
    int t1031;
    int t1034;
    int t1039;
    int t17;
    int t1040;
    t1003 = (int)((int)(a4));
    t28 = (int)((C_00c04750*)(t1003))->FUN_00c04750();
    t1007 = (int)(*(int*)((char*)(t28) + 1200));
    if (t1007 != (int)2) {
        if (t1007 != (int)3) {
            return (float)0;
        }
    }
    t1010 = (int)((int)(a4));
    t1007 = (int)((C_00c0f780*)(t1010))->FUN_00c0f780();
    if (t1007 > (int)(-1)) {
        return (float)0;
    }
    t1017 = (int)((C_00c7d070*)(((int)((int)(a4) + (int)1648))))->FUN_00c7d070();
    t1020 = (int)(t1017);
    t1021 = (int)(*(int*)((char*)(t1020) + 4));
    t1022 = (int)(t1021 - (int)*(int*)((char*)(t1020)));
    t1023 = (int)((int)0);
    t1024 = (int)(t1022 >> (int)2);
    if (t1024 > (int)0) {
        do {
            t1025 = (int)(*(int*)((char*)(t1020)));
            t8 = (int)(t1023 * (int)4);
            t1017 = (int)(t1025 + t8);
            if ((int)(*(int*)((char*)(t1017))) != (int)0) {
                t1026 = (int)(*(int*)((char*)(t1017)));
                t1017 = (int)((il2c_vc0*)(t1026))->s46((int)((int)g_017f243b));
                t1031 = (int)(t1017);
                if (t1031 != (int)0) {
                    t1034 = (int)(t1031);
                    t1017 = (int)((il2c_vc1*)(t1034))->s8();
                    if (t1017 == (int)60969246) {
                        t1039 = (int)(t1031);
                        t1017 = (int)((il2c_vc2*)(t1039))->s3((int)((int)&FUN_01186577));
                        t17 = (int)((int)*(int*)((char*)(t1017) + 80) & (int)256);
                        if (t17 == (int)0) {
                            t1017 = (int)(t28);
                            if ((int)*(int*)((char*)(t1017) + 1200) != (int)3 || (t1040 = (int)(*(int*)((char*)(t1017) + 1212)), t1040 == (int)*(int*)((char*)(t1031) + 28))) {
                                t1017 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)262144), 5.0f, (unsigned int)(t1031));
                                if (t1017 != (int)0) {
                                    *(int*)((char*)(t1017) + 12) = (int)((int)4);
                                    return (float)1;
                                }
                            }
                        }
                    }
                }
            }
            t1023 = (int)(t1023 + (int)1);
        } while (t1023 < t1024);
    }
    return (float)0;
    *(int*)((char*)(t1017) + 12) = (int)((int)4);
    return (float)1;
}
