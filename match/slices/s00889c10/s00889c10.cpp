// 0x00889c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

struct C_00889380 { void FUN_00889380(unsigned int, unsigned int); };
struct C_008899b0 { void FUN_008899b0(unsigned int); };
struct C_00889b40 { void FUN_00889b40(unsigned int); };

extern "C" int __fastcall FUN_00889c10(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int v_l36[9];
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t10;
    int t1023;
    int t1024;
    int t1028;
    t1003 = (int)((int)(self));
    if (t1003 != (int)(a4)) {
        t1004 = (int)((int)&v_l36);
        ((C_008899b0*)(t1004))->FUN_008899b0((unsigned int)((int)(a4)));
        t1008 = (int)((int)&v_l36);
        t1009 = (int)(t1003);
        ((C_00889b40*)(t1009))->FUN_00889b40((unsigned int)(t1008));
        t1013 = (int)((*(int*)&v_l36[2]));
        t1014 = (int)((*(int*)&v_l36[1]));
        t1015 = (int)((int)&v_l36);
        ((C_00889380*)(t1015))->FUN_00889380((unsigned int)(t1014), (unsigned int)(t1013));
        t1019 = (int)((*(int*)&v_l36[2]));
        (*(int*)&v_l36[3]) = (int)((int)0);
        if ((unsigned int)(t1019) > (unsigned int)1) {
            t1020 = (int)((*(int*)&v_l36[7]));
            t10 = (int)(t1019 * (int)4);
            t1023 = (int)(t10 + (int)4);
            t1024 = (int)((*(int*)&v_l36[1]));
            ((il2c_vc0*)(t1020))->s3((int)(t1024), (int)(t1023));
        }
    }
    t1028 = (int)(t1003);
    return (int)(t1028);
}

