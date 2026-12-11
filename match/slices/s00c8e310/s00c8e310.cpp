// 0x00c8e310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8db30/s00c8db30.cpp, src/game/SPGonzago/SPTribe.cpp.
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" int __cdecl FUN_00c8e310(int a4, int a8)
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
    int t1040;
    int t1041;
    int t1044;
    int t1046;
    int t1048;
    int t1051;
    int t1056;
    t1001 = (int)((int)(a4));
    t1005 = (int)(t1001);
    t1006 = (int)((il2c_vc0*)(t1005))->s8();
    t1009 = (int)((int)(a8));
    t1010 = (int)(*(int*)((char*)(t1009)));
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1006);
    *(int*)&(x4) = (int)(t1010);
    t1012 = (int)(t1006);
    t1014 = (int)rq1->s6();
    t1017 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1014), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1001);
    t1024 = (int)((il2c_vc2*)(t1023))->s8();
    t1027 = (int)(*(int*)((char*)(t1009) + 4));
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1024);
    *(int*)&(x4) = (int)(t1027);
    t1029 = (int)(t1024);
    t1031 = (int)rq2->s6();
    t1034 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1031), (unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
    t1040 = (int)(t1001);
    t1041 = (int)((il2c_vc4*)(t1040))->s8();
    t1044 = (int)(*(int*)((char*)(t1009) + 8));
    il2c_vc5* __restrict rq3 = (il2c_vc5*)(t1041);
    *(int*)&(x4) = (int)(t1044);
    t1046 = (int)(t1041);
    t1048 = (int)rq3->s6();
    t1051 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1048), (unsigned int)(t1051), (unsigned int)((int)1), (unsigned int)((int)0));
    t1056 = (int)(t1001);
    return (int)(t1056);
}
