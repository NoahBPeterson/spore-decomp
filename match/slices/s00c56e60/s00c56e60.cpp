// 0x00c56e60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c562b0/s00c562b0.cpp, src/game/UTFSpore_Win32/EAStreamAdapter.cpp.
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int);
};

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" int __cdecl FUN_00c56e60(int a4, int a8)
{
    int x4;
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    int t1017;
    int t1023;
    int t1024;
    int t1027;
    int t1029;
    int t1031;
    int t1034;
    int t1038;
    int t1040;
    int t1042;
    int t1047;
    int t1050;
    int t1052;
    int t1057;
    t1001 = (int)((int)(a4));
    t1005 = (int)(t1001);
    t1006 = (int)((il2c_vc0*)(t1005))->s8();
    t1009 = (int)((int)(a8));
    t1010 = (int)(*(int*)((char*)(t1009) + 4));
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1006);
    *(int*)&(x4) = (int)(t1010);
    t1012 = (int)(t1006);
    t1014 = (int)rq1->s6();
    t1017 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1014), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1001);
    t1024 = (int)((il2c_vc2*)(t1023))->s8();
    t1027 = (int)(*(int*)((char*)(t1009) + 8));
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1024);
    *(int*)&(x4) = (int)(t1027);
    t1029 = (int)(t1024);
    t1031 = (int)rq2->s6();
    t1034 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1031), (unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
    t1038 = (int)(*(int*)((char*)(t1009)));
    if (t1038 != (int)0) {
        t1040 = (int)(t1038 + (int)212);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(t1001);
    ((il2c_vc4*)(t1042))->s11((int)(t1040));
    t1057 = (int)(t1001);
    return (int)(t1057);
}

