// 0x00cd5980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd5550/s00cd5550.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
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
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc8 {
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

extern "C" void __cdecl FUN_00cd5980(int a4, int a8)
{
    int x8;
    int t1001;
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
    int t1029;
    int t1032;
    int t1034;
    int t1036;
    int t1039;
    int t1045;
    int t1051;
    int t1052;
    int t1055;
    int t1057;
    int t1059;
    int t1062;
    int t1068;
    int t1075;
    t1001 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1001)));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1008 >> (int)3);
    t1011 = (int)((il2c_vc0*)(t1009))->s8();
    t1015 = (int)(t1011);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1011);
    *(int*)&(x8) = (int)(t1010);
    t1017 = (int)rq1->s6();
    t1020 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1017), (unsigned int)(t1020), (unsigned int)((int)1), (unsigned int)((int)0));
    t1024 = (int)(*(int*)((char*)(t1001)));
    t1025 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1024 != t1025) {
        do {
            t1028 = (int)((int)(a4));
            t1029 = (int)((il2c_vc2*)(t1028))->s8();
            t1032 = (int)(*(int*)((char*)(t1024)));
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1029);
            *(int*)&(x8) = (int)(t1032);
            t1034 = (int)(t1029);
            t1036 = (int)rq2->s6();
            t1039 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1036), (unsigned int)(t1039), (unsigned int)((int)1), (unsigned int)((int)0));
            t1045 = (int)((int)(a4));
            ((il2c_vc4*)(t1045))->s7();
            t1051 = (int)((int)(a4));
            t1052 = (int)((il2c_vc5*)(t1051))->s8();
            t1055 = (int)(*(int*)((char*)(t1024) + 4));
            il2c_vc6* __restrict rq3 = (il2c_vc6*)(t1052);
            *(int*)&(x8) = (int)(t1055);
            t1057 = (int)(t1052);
            t1059 = (int)rq3->s6();
            t1062 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1059), (unsigned int)(t1062), (unsigned int)((int)1), (unsigned int)((int)0));
            t1068 = (int)((int)(a4));
            ((il2c_vc7*)(t1068))->s7();
            t1024 = (int)(t1024 + (int)8);
        } while (t1024 != t1025);
    }
    t1075 = (int)((int)(a4));
    ((il2c_vc8*)(t1075))->s7();
    return;
}

