// 0x00b035b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b02830/s00b02830.cpp, src/game/SPGonzago/SPPlanet.cpp.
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
    virtual int s3(int);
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
    virtual void s11(int);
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
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" void __cdecl FUN_00b035b0(int a4, int a8)
{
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
    int t1031;
    int t1033;
    int t1035;
    int t1038;
    int t1044;
    int t1048;
    int t1049;
    int t1056;
    int t1062;
    int t1066;
    int t1072;
    t1001 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 20));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    {
        int x8;
        int v_l8[2];
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1013);
        *(int*)&(x8) = (int)(t1007);
        t1015 = (int)rq1->s6();
        t1018 = (int)((int)&x8);
        FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
        t1022 = (int)(*(int*)((char*)(((int)(t1001 + (int)4))) + 4));
        if (t1022 != ((int)(t1001 + (int)4))) {
            do {
                t1026 = (int)((int)(a4));
                t1027 = (int)((il2c_vc2*)(t1026))->s8();
                t1030 = (int)(*(int*)((char*)(t1022) + 20));
                t1031 = (int)(*(int*)((char*)(t1022) + 16));
                il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1027);
                (*(int*)&v_l8[1]) = (int)(t1030);
                (*(int*)&v_l8[0]) = (int)(t1031);
                t1033 = (int)(t1027);
                t1035 = (int)rq2->s6();
                t1038 = (int)((int)&v_l8);
                FUN_0093ab10((unsigned int)(t1035), (unsigned int)(t1038), (unsigned int)((int)1), (unsigned int)((int)0));
                t1044 = (int)((int)(a4));
                ((il2c_vc4*)(t1044))->s7();
                t1048 = (int)(*(int*)((char*)(t1022) + 24));
                t1049 = (int)((int)0);
                if (t1048 != (int)0) {
                    t1049 = (int)((il2c_vc5*)(t1048))->s3((int)((int)g_0179c807));
                }
                t1056 = (int)((int)(a4));
                ((il2c_vc6*)(t1056))->s11((int)(t1049));
                t1062 = (int)((int)(a4));
                ((il2c_vc7*)(t1062))->s7();
                t1066 = (int)FUN_00921580((unsigned int)(t1022));
                t1022 = (int)(t1066);
            } while (t1022 != ((int)(t1001 + (int)4)));
        }
    }
    t1072 = (int)((int)(a4));
    ((il2c_vc8*)(t1072))->s7();
    return;
}
