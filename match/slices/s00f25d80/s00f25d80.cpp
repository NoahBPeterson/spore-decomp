// 0x00f25d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" bool __cdecl FUN_00f25d80(int a4, int a8)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1015;
    int t1018;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1036;
    bool t1043;
    t1003 = (int)((int)(a4));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0*)(t1007))->s8();
    t1012 = (int)(t1008);
    _ReadWriteBarrier();
    t1014 = (int)((int)4);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1008);
    *(int*)&(x4) = (int)(t1014);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)((int)(a8));
    do {
        t1025 = (int)(*(int*)((char*)(t1022)));
        t1026 = (int)(t1003);
        t1027 = (int)((il2c_vc2*)(t1026))->s8();
        t1031 = (int)(t1027);
        il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1027);
        *(int*)&(x4) = (int)(t1025);
        t1033 = (int)rq2->s6();
        t1036 = (int)((int)&x4);
        FUN_0093aa70((unsigned int)(t1033), (unsigned int)(t1036), (unsigned int)((int)1), (unsigned int)((int)0));
        t1022 = (int)(t1022 + (int)4);
        t1014 = (int)(t1014 - (int)1);
    } while (t1014 != (int)0);
    t1043 = true;
    return (bool)(t1043);
}
