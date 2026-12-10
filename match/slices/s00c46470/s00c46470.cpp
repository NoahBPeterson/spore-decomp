// 0x00c46470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c45860/s00c45860.cpp, src/game/SPGonzago/SPMission.cpp.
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

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00c46470(int a4, int a8)
{
    int x8;
    int t1001;
    int t1004;
    int t1005;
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
    int t1031;
    int t1035;
    int t1037;
    int t1040;
    int t1046;
    t1001 = (int)((int)(a8));
    t1004 = (int)(*(int*)((char*)(t1001) + 4));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1001)));
    t1010 = (int)((int)(a4));
    t1011 = (int)(t1005 >> (int)2);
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
            t1029 = (int)(*(int*)((char*)(t1025)));
            t1030 = (int)((int)(a4));
            t1031 = (int)((il2c_vc2*)(t1030))->s8();
            t1035 = (int)(t1031);
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1031);
            *(int*)&(x8) = (int)(t1029);
            t1037 = (int)rq2->s6();
            t1040 = (int)((int)&x8);
            FUN_0093aa70((unsigned int)(t1037), (unsigned int)(t1040), (unsigned int)((int)1), (unsigned int)((int)0));
            t1025 = (int)(t1025 + (int)4);
        } while (t1025 != t1026);
    }
    t1046 = (int)((int)(a4));
    ((il2c_vc4*)(t1046))->s7();
    return;
}
