// 0x00b6ffa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b6f4f0/s00b6f4f0.cpp, src/game/SPGonzago/SPMissionManagerBase.cpp.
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
    virtual int s3(int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int);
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

extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_00ae2e40(...);

extern "C" void __cdecl FUN_00b6ffa0(int a4, int a8)
{
    int x8;
    int t1002;
    int t1004;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1033;
    int t1037;
    int t1038;
    int t1045;
    int t1051;
    int t1057;
    t1002 = (int)((int)(a8));
    t1004 = (int)(*(int*)((char*)(t1002) + 12));
    t1009 = (int)((int)(a4));
    t1010 = (int)((il2c_vc0*)(t1009))->s8();
    t1014 = (int)(t1010);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1010);
    *(int*)&(x8) = (int)(t1004);
    t1016 = (int)rq1->s6();
    t1019 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(*(int*)((char*)(t1002) + 4));
    t1024 = (int)(*(int*)((char*)(t1023)));
    t1025 = (int)(t1023);
    if (t1024 == (int)0) {
        t1025 = (int)(t1023 + (int)4);
        if ((int)*(int*)((char*)(t1023) + 4) == t1024) {
            do {
                t1025 = (int)(t1025 + (int)4);
            } while ((int)*(int*)((char*)(t1025)) == (int)0);
        }
        t1024 = (int)(*(int*)((char*)(t1025)));
    }
    t1026 = (int)(*(int*)((char*)(t1002) + 8));
    t1027 = (int)(*(int*)((char*)(t1023) + (t1026)*4));
    if (t1024 != t1027) {
        do {
            FUN_00ae2e40((unsigned int)((int)(a4)), (unsigned int)(t1024));
            t1033 = (int)((int)(a4));
            ((il2c_vc2*)(t1033))->s7();
            t1037 = (int)(*(int*)((char*)(t1024) + 12));
            t1038 = (int)((int)0);
            if (t1037 != (int)0) {
                t1038 = (int)((il2c_vc3*)(t1037))->s3((int)((int)g_0179c807));
            }
            t1045 = (int)((int)(a4));
            ((il2c_vc4*)(t1045))->s11((int)(t1038));
            t1051 = (int)((int)(a4));
            ((il2c_vc5*)(t1051))->s7();
            t1024 = (int)(*(int*)((char*)(t1024) + 16));
            if (t1024 == (int)0) {
                do {
                    t1024 = (int)(*(int*)((char*)(t1025) + 4));
                    t1025 = (int)(t1025 + (int)4);
                } while (t1024 == (int)0);
            }
        } while (t1024 != t1027);
    }
    t1057 = (int)((int)(a4));
    ((il2c_vc6*)(t1057))->s7();
    return;
}
