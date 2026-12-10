// 0x00ac9f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac9f70/s00ac9f70.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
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

extern "C" void __cdecl FUN_00ac9f70(int a4, int a8)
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
    int t1030;
    int t1031;
    int t1034;
    int t1036;
    int t1038;
    int t1041;
    int t1047;
    int t1053;
    int t1054;
    int t1057;
    int t1059;
    int t1061;
    int t1064;
    int t1070;
    int t1076;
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
            t1030 = (int)((int)(a4));
            t1031 = (int)((il2c_vc2*)(t1030))->s8();
            t1034 = (int)(*(int*)((char*)(t1024)));
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1031);
            *(int*)&(x8) = (int)(t1034);
            t1036 = (int)(t1031);
            t1038 = (int)rq2->s6();
            t1041 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1038), (unsigned int)(t1041), (unsigned int)((int)1), (unsigned int)((int)0));
            t1047 = (int)((int)(a4));
            ((il2c_vc4*)(t1047))->s7();
            t1053 = (int)((int)(a4));
            t1054 = (int)((il2c_vc5*)(t1053))->s8();
            t1057 = (int)(*(int*)((char*)(t1024) + 4));
            il2c_vc6* __restrict rq3 = (il2c_vc6*)(t1054);
            *(int*)&(x8) = (int)(t1057);
            t1059 = (int)(t1054);
            t1061 = (int)rq3->s6();
            t1064 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1061), (unsigned int)(t1064), (unsigned int)((int)1), (unsigned int)((int)0));
            t1070 = (int)((int)(a4));
            ((il2c_vc7*)(t1070))->s7();
            t1024 = (int)(*(int*)((char*)(t1024) + 8));
            if (t1024 == (int)0) {
                do {
                    t1024 = (int)(*(int*)((char*)(t1025) + 4));
                    t1025 = (int)(t1025 + (int)4);
                } while (t1024 == (int)0);
            }
        } while (t1024 != t1027);
    }
    t1076 = (int)((int)(a4));
    ((il2c_vc8*)(t1076))->s7();
    return;
}

