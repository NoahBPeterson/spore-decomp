// 0x00bf2ce0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf2ce0/s00bf2ce0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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
    virtual int s3(int);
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
    virtual void s11(int);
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

extern "C" unsigned char g_0179c807[];
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00bf2ce0(int a4, int a8)
{
    int x8;
    int t1001;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1022;
    int t1024;
    int t1025;
    int t1032;
    int t1038;
    int t1044;
    int t1045;
    float t1049;
    int t1050;
    int t1052;
    int t1061;
    int t1065;
    int t1071;
    t1001 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 20));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    *(int*)&(x8) = (int)(t1007);
    t1015 = (int)rq1->s6();
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)((int)((int)&x8)), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(*(int*)((char*)(((int)(t1001 + (int)4))) + 4));
    if (t1022 != ((int)(t1001 + (int)4))) {
        do {
            t1024 = (int)(*(int*)((char*)(t1022) + 16));
            t1025 = (int)((int)0);
            if (t1024 != (int)0) {
                t1025 = (int)((il2c_vc2*)(t1024))->s3((int)((int)g_0179c807));
            }
            t1032 = (int)((int)(a4));
            ((il2c_vc3*)(t1032))->s11((int)(t1025));
            t1038 = (int)((int)(a4));
            ((il2c_vc4*)(t1038))->s7();
            t1044 = (int)((int)(a4));
            t1045 = (int)((il2c_vc5*)(t1044))->s8();
            t1049 = *(float*)((char*)(t1022) + 20);
            t1050 = (int)(t1045);
            il2c_vc6* __restrict rq2 = (il2c_vc6*)(t1045);
            *(float*)&(x8) = t1049;
            t1052 = (int)rq2->s6();
            FUN_0093aa70((unsigned int)(t1052), (unsigned int)((int)((int)&x8)), (unsigned int)((int)1), (unsigned int)((int)0));
            t1061 = (int)((int)(a4));
            ((il2c_vc7*)(t1061))->s7();
            t1065 = (int)FUN_00921580((unsigned int)(t1022));
            t1022 = (int)(t1065);
        } while (t1022 != ((int)(t1001 + (int)4)));
    }
    t1071 = (int)((int)(a4));
    ((il2c_vc8*)(t1071))->s7();
    return;
}
