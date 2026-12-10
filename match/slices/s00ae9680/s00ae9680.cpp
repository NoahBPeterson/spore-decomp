// 0x00ae9680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae9490/s00ae9490.cpp.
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

extern "C" void __cdecl FUN_0093aa70(...);

extern "C" bool __fastcall FUN_00ae9680(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1036;
    int t1041;
    int t1043;
    bool t1049;
    t1002 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007)));
    t1009 = (int)(t1002);
    t1010 = (int)((il2c_vc0*)(t1009))->s8();
    t1014 = (int)(t1010);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1010);
    *(int*)&(x4) = (int)(t1008);
    t1016 = (int)rq1->s6();
    t1019 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (int)(*(int*)((char*)(t1007) + 4));
    t1026 = (int)(t1002);
    t1027 = (int)((il2c_vc2*)(t1026))->s8();
    t1031 = (int)(t1027);
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1027);
    *(int*)&(x4) = (int)(t1025);
    t1033 = (int)rq2->s6();
    t1036 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1033), (unsigned int)(t1036), (unsigned int)((int)1), (unsigned int)((int)0));
    t1041 = (int)(*(int*)((char*)(t1007) + 8));
    t1043 = (int)(t1002);
    ((il2c_vc4*)(t1043))->s11((int)(t1041));
    t1049 = true;
    return (bool)(t1049);
}

