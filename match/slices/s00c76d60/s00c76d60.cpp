// 0x00c76d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c75e70/s00c75e70.cpp, src/game/SPGonzago/SPPlayer.cpp.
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
    virtual void s1(int);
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

extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00c76d60(int a4, int a8)
{
    int x8;
    int t1001;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1032;
    int t1034;
    int t1037;
    int t1043;
    int t1055;
    int t1059;
    int t1065;
    t1001 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 20));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    *(int*)&(x8) = (int)(t1007);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(*(int*)((char*)(((int)(t1001 + (int)4))) + 4));
    if (t1022 != ((int)(t1001 + (int)4))) {
        do {
            t1026 = (int)((int)(a4));
            t1027 = (int)((il2c_vc2*)(t1026))->s8();
            t1030 = (int)(*(int*)((char*)(t1022) + 16));
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1027);
            *(int*)&(x8) = (int)(t1030);
            t1032 = (int)(t1027);
            t1034 = (int)rq2->s6();
            t1037 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1034), (unsigned int)(t1037), (unsigned int)((int)1), (unsigned int)((int)0));
            t1043 = (int)((int)(a4));
            ((il2c_vc4*)(t1043))->s7();
            ((il2c_vc5*)((t1022 + (int)(24))))->s1((int)((int)(a4)));
            t1055 = (int)((int)(a4));
            ((il2c_vc6*)(t1055))->s7();
            t1059 = (int)FUN_00921580((unsigned int)(t1022));
            t1022 = (int)(t1059);
        } while (t1022 != ((int)(t1001 + (int)4)));
    }
    t1065 = (int)((int)(a4));
    ((il2c_vc7*)(t1065))->s7();
    return;
}
