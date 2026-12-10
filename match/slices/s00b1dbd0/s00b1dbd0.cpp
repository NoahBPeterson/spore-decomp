// 0x00b1dbd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1d870/s00b1d870.cpp.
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
    virtual void s31(int, int);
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
    virtual void s23(int, int);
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
    virtual void s23(int, int);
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
    virtual void s23(int, int);
};

extern "C" int __cdecl FUN_0067caa0(...);

extern "C" void __fastcall FUN_00b1dbd0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1022;
    int t1024;
    int t1025;
    int t1029;
    int t1035;
    int t1036;
    int t1040;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)4);
        ((il2c_vc0*)(t1005))->s31((int)((int)1), (int)((int)0));
        t1011 = (int)(*(int*)((char*)(t1002) + 56));
        if (t1011 != (int)0) {
            t1012 = (int)(t1011 + (int)4);
        } else {
            t1012 = (int)((int)0);
        }
        t1013 = (int)FUN_0067caa0();
        t1017 = (int)(t1013);
        ((il2c_vc1*)(t1017))->s23((int)((int)1), (int)(t1012));
        t1022 = (int)(*(int*)((char*)(t1002) + 56));
        if (t1022 != (int)0) {
            t1024 = (int)(t1022 + (int)4);
        } else {
            t1024 = (int)((int)0);
        }
        t1025 = (int)FUN_0067caa0();
        t1029 = (int)(t1025);
        ((il2c_vc2*)(t1029))->s23((int)((int)0), (int)(t1024));
    }
    return;
}
