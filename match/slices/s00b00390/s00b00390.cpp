// 0x00b00390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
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
};

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00b00390(int a4, int a8)
{
    int x8;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1028;
    int t1036;
    t1006 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1006) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1006)));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1008 >> (int)7);
    t1011 = (int)((il2c_vc0*)(t1009))->s8();
    t1015 = (int)(t1011);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1011);
    *(int*)&(x8) = (int)(t1010);
    t1017 = (int)rq1->s6();
    t1020 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1017), (unsigned int)(t1020), (unsigned int)((int)1), (unsigned int)((int)0));
    t1024 = (int)(*(int*)((char*)(t1006)));
    t1025 = (int)(*(int*)((char*)(t1006) + 4));
    if (t1024 != t1025) {
        do {
            t1028 = (int)(t1024);
            ((il2c_vc2*)(t1028))->s4((int)((int)(a4)));
            t1024 = (int)(t1024 - (int)(-128));
        } while (t1024 != t1025);
    }
    t1036 = (int)((int)(a4));
    ((il2c_vc3*)(t1036))->s7();
    return;
}
