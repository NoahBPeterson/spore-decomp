// 0x00b99420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b99070/s00b99070.cpp.
extern "C" void __cdecl FUN_00ace070(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s22(int, int);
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
    virtual int s22(int, int);
};

extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
extern "C" int __cdecl FUN_0067cb40(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c6abf0 { int FUN_00c6abf0(unsigned int); };

extern "C" void __cdecl FUN_00b99420(void)
{
    int t1003;
    int t1006;
    int t29;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int t28;
    int t1023;
    int t27;
    int t1026;
    int t1027;
    int t1029;
    int t1033;
    int t1035;
    int t1037;
    int t1041;
    int t1042;
    int t1048;
    int t1049;
    int t1050;
    int t1054;
    int t1056;
    t1003 = (int)FUN_00401090();
    t1006 = (int)(t1003);
    t29 = (int)((C_004df420*)(t1006))->FUN_004df420();
    t1010 = (int)FUN_0067cb40();
    t1013 = (int)(t1010);
    t1014 = (int)FUN_00b3d300();
    t1017 = (int)(t1014);
    t1018 = (int)((C_00b21340*)(t1017))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace070), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)57401982));
    t1022 = (int)(t1018 + (int)4);
    t28 = (int)(*(int*)((char*)(t1022)));
    t1023 = (int)(*(int*)((char*)(t1022) + 4));
    t27 = (int)(t1023);
    if (t28 != t1023) {
        do {
            t1026 = (int)(*(int*)((char*)(t28)));
            t1027 = (int)(t1026 + (int)420);
            t1023 = (int)(*(int*)((char*)(t1027)));
            if (((int)(*(int*)((char*)(t1027)))) != (int)0) {
                t1029 = (int)(((int)(*(int*)((char*)(t1027)))));
                t1023 = (int)((il2c_vc0*)(t1029))->s3((int)((int)1386897687));
                t1033 = (int)(t1023);
                if (t1033 != (int)0) {
                    t1023 = (int)(*(int*)((char*)(t1033) + 164));
                    if (t1023 != (int)0) {
                        if (t1023 != t29) {
                            t1035 = (int)(t1023 + (int)1284);
                            t1037 = (int)(t1013);
                            ((il2c_vc1*)(t1037))->s22((int)(t1035), (int)((int)0));
                            t1041 = (int)(*(int*)((char*)(t1033) + 172));
                            t1042 = (int)(t1041 - (int)*(int*)((char*)(t1033) + 168));
                            t1048 = (int)(t1042 / (int)12);
                            t1049 = (int)((int)0);
                            if (t1048 != (int)0) {
                                do {
                                    t1050 = (int)(t1033);
                                    t1023 = (int)((C_00c6abf0*)(t1050))->FUN_00c6abf0((unsigned int)(t1049));
                                    if (t1023 != (int)0) {
                                        t1054 = (int)(t1023 + (int)1284);
                                        t1056 = (int)(t1013);
                                        t1023 = (int)((il2c_vc2*)(t1056))->s22((int)(t1054), (int)((int)0));
                                    }
                                    t1049 = (int)(t1049 + (int)1);
                                } while ((unsigned int)(t1049) < (unsigned int)(t1048));
                            }
                        }
                    }
                }
            }
            t28 = (int)(t28 + (int)4);
        } while (t28 != t27);
    }
    return;
}
