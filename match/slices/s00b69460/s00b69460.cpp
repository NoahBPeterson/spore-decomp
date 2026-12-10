// 0x00b69460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b68720/s00b68720.cpp, src/game/SPGonzago/_at_00b60000.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int);
};


static void FUN_00b69460(int t1000, int t1010)
{
    int t1003;
    int t1004;
    int t1007;
    int t1019;
    if (t1000 != (int)0) {
        t1003 = (int)(t1000);
        t1004 = (int)((il2c_vc0*)(t1003))->s3((int)((int)(-286359016)));
        t1007 = (int)(t1004);
    } else {
        t1007 = (int)((int)0);
    }
    if (t1010 == (int)(-1)) {
        ((il2c_vc1*)(t1007))->s31((int)((int)1), (int)((int)0));
        return;
    }
    ((il2c_vc2*)(t1007))->s31((int)((int)1), (int)((int)1));
    t1019 = (int)(t1000);
    ((il2c_vc3*)(t1019))->s5((int)(t1010));
    return;
}

extern "C" void __cdecl il2c_caller_00b69460(int t1000, int t1010)
{
    FUN_00b69460(t1000, t1010);
}
