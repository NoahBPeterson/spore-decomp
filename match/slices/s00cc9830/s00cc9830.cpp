// 0x00cc9830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc8ed0/s00cc8ed0.cpp, src/game/SPGonzago/SPTribeDisplayStrategy.cpp.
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
    virtual int s27();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s10(int, int);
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
    virtual int s10(int, int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_0093b6c0 { int FUN_0093b6c0(); };
extern "C" int __cdecl FUN_00cd40b0(...);

extern "C" void __cdecl FUN_00cc9830(int a4, int a8)
{
    int t1001;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1020;
    int t1022;
    int t1028;
    int t1033;
    int t1036;
    t1001 = (int)FUN_00cd40b0();
    t1005 = (int)(t1001);
    t1007 = (int)((il2c_vc0*)(t1005))->s27();
    t1010 = (int)(*(int*)((char*)(t1007) + 76));
    t1011 = (int)((C_0093b6c0*)(t1010))->FUN_0093b6c0();
    t1015 = (int)(t1011);
    t1016 = (int)((C_008105b0*)(t1015))->FUN_008105b0((unsigned int)((int)(a4)), (unsigned int)((int)1));
    if (t1016 != (int)0) {
        t1020 = (int)(t1016);
        t1022 = (int)((il2c_vc1*)(t1020))->s3((int)((int)(-1898807686)));
    } else {
        t1022 = (int)((int)0);
    }
    t1028 = (int)(t1022);
    ((il2c_vc2*)(t1028))->s10((int)((int)4), (int)((int)(a8)));
    return;
}

