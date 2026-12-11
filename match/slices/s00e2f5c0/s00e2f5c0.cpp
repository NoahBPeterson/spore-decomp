// 0x00e2f5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2e6e0/s00e2e6e0.cpp, src/game/SPGonzago/SPUIShared.cpp.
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
    virtual int s42();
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
    virtual int s42();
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
    virtual void s5(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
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
    virtual int s36();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00806230(...);

extern "C" void __cdecl FUN_00e2f5c0(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1012;
    int t1013;
    int t1017;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1035;
    int t16;
    int t24;
    int t1038;
    int t1044;
    int t1049;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        int x4;
        t1004 = (int)(t1001);
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1001);
        *(int*)&(x4) = (int)((int)0);
        t1005 = (int)rq1->s42();
        if (t1005 != (int)0) {
            t1012 = (int)(t1001);
            t1013 = (int)((il2c_vc1*)(t1012))->s42();
            if (t1013 != (int)0) {
                t1017 = (int)(t1013);
                t1019 = (int)((il2c_vc2*)(t1017))->s3((int)((int)(-281262129)));
                t1022 = (int)(t1019);
            } else {
                t1022 = (int)((int)0);
            }
            t1023 = (int)((int)(a8));
            if ((int)*(int*)((char*)(t1023)) != (int)0) {
                if ((int)((int)(x4)) != (int)0) {
                    t1024 = (int)((int)(x4));
                    *(int*)&(x4) = (int)((int)0);
                    ((il2c_vc3*)(t1024))->s1();
                }
                FUN_00806230((unsigned int)(t1023), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
                t1035 = (int)((int)(x4));
                t16 = (int)(t1035);
                t24 = (int)(t1022);
                ((il2c_vc4*)(t24))->s5((int)(t16));
            } else {
                t16 = (int)((int)0);
                t1038 = (int)(t1022);
                ((il2c_vc5*)(t1038))->s5((int)(t16));
            }
            t1044 = (int)(t1001);
            t1005 = (int)((il2c_vc6*)(t1044))->s36();
        }
        if ((int)((int)(x4)) != (int)0) {
            t1049 = (int)((int)(x4));
            ((il2c_vc7*)(t1049))->s1();
            return;
        }
    }
    return;
}
