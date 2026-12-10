// 0x00c15f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c15310/s00c15310.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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

extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_00c15e50(...);

extern "C" void __cdecl FUN_00c15f60(int a4, int a8)
{
    int x8;
    int t1004;
    int t1005;
    int t1006;
    int t1014;
    int t1016;
    int t1017;
    int t1021;
    int t1023;
    int t1026;
    int t1030;
    int t1031;
    int t1039;
    t1004 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1014 = (int)(t1006 / (int)36);
    t1016 = (int)((int)(a4));
    t1017 = (int)((il2c_vc0*)(t1016))->s8();
    t1021 = (int)(t1017);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1017);
    *(int*)&(x8) = (int)(t1014);
    t1023 = (int)rq1->s6();
    t1026 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1023), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)((int)0));
    t1030 = (int)(*(int*)((char*)(t1004)));
    t1031 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1030 != t1031) {
        do {
            FUN_00c15e50((unsigned int)((int)(a4)), (unsigned int)(t1030));
            t1030 = (int)(t1030 + (int)36);
        } while (t1030 != t1031);
    }
    t1039 = (int)((int)(a4));
    ((il2c_vc2*)(t1039))->s7();
    return;
}
