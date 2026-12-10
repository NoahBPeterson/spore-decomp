// 0x00c76250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual int s8();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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

extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_00ae2e40(...);

extern "C" void __cdecl FUN_00c76250(int a4, int a8)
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
    int t1032;
    int t1038;
    int t1039;
    unsigned char t1043;
    int t1044;
    int t1046;
    int t1049;
    unsigned char t1050;
    int t1056;
    int t1063;
    t1001 = (int)((int)(a8));
    t1008 = (int)(*(int*)((char*)(t1001) + 4));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1001)));
    t1010 = (int)((int)(a4));
    t1011 = (int)(t1009 >> (int)4);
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
            FUN_00ae2e40((unsigned int)((int)(a4)), (unsigned int)(t1025));
            t1032 = (int)((int)(a4));
            ((il2c_vc2*)(t1032))->s7();
            t1038 = (int)((int)(a4));
            t1039 = (int)((il2c_vc3*)(t1038))->s8();
            t1043 = (unsigned char)(*(unsigned char*)((char*)(t1025) + 12));
            t1044 = (int)(t1039);
            t1046 = (int)((il2c_vc4*)(t1044))->s6();
            t1049 = (int)((int)&x8);
            t1050 = (unsigned char)((int)(t1043) != (int)((int)0));
            *(unsigned char*)&(x8) = (unsigned char)(t1050);
            FUN_0093a9a0((unsigned int)(t1046), (unsigned int)(t1049), (unsigned int)((int)1));
            t1056 = (int)((int)(a4));
            ((il2c_vc5*)(t1056))->s7();
            t1025 = (int)(t1025 + (int)16);
        } while (t1025 != t1026);
    }
    t1063 = (int)((int)(a4));
    ((il2c_vc6*)(t1063))->s7();
    return;
}
