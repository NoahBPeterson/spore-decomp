// 0x00c76300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00c76300(int a4, int a8)
{
    int x8;
    int t1001;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1021;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1035;
    int t1037;
    int t1040;
    int t1046;
    int t1052;
    int t1053;
    unsigned char t1057;
    int t1058;
    int t1060;
    int t1063;
    unsigned char t1064;
    int t1070;
    int t1077;
    t1001 = (int)((int)(a8));
    t1008 = (int)(*(int*)((char*)(t1001) + 4));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1001)));
    t1010 = (int)((int)(a4));
    t1011 = (int)(t1009 >> (int)3);
    t1012 = (int)((il2c_vc0*)(t1010))->s8();
    t1016 = (int)(t1012);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1012);
    *(int*)&(x8) = (int)(t1011);
    t1018 = (int)rq1->s6();
    t1021 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1018), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (int)(*(int*)((char*)(t1001)));
    t1026 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1025 != t1026) {
        do {
            t1029 = (int)((int)(a4));
            t1030 = (int)((il2c_vc2*)(t1029))->s8();
            t1033 = (int)(*(int*)((char*)(t1025)));
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1030);
            *(int*)&(x8) = (int)(t1033);
            t1035 = (int)(t1030);
            t1037 = (int)rq2->s6();
            t1040 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1037), (unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)0));
            t1046 = (int)((int)(a4));
            ((il2c_vc4*)(t1046))->s7();
            t1052 = (int)((int)(a4));
            t1053 = (int)((il2c_vc5*)(t1052))->s8();
            t1057 = (unsigned char)(*(unsigned char*)((char*)(t1025) + 4));
            t1058 = (int)(t1053);
            t1060 = (int)((il2c_vc6*)(t1058))->s6();
            t1063 = (int)((int)&x8);
            t1064 = (unsigned char)((int)(t1057) != (int)((int)0));
            *(unsigned char*)&(x8) = (unsigned char)(t1064);
            FUN_0093a9a0((unsigned int)(t1060), (unsigned int)(t1063), (unsigned int)((int)1));
            t1070 = (int)((int)(a4));
            ((il2c_vc7*)(t1070))->s7();
            t1025 = (int)(t1025 + (int)8);
        } while (t1025 != t1026);
    }
    t1077 = (int)((int)(a4));
    ((il2c_vc8*)(t1077))->s7();
    return;
}
