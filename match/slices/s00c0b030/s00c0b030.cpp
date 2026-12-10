// 0x00c0b030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0acd0/s00c0acd0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
struct il2c_vc6 {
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
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" int __cdecl FUN_00c0b030(int a4, int a8)
{
    int x4;
    int t1002;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    double v_l8;
    int t1014;
    int t1017;
    int t1023;
    int t1024;
    float t1028;
    int t1029;
    int t1031;
    int t1034;
    int t1040;
    int t1041;
    unsigned char t1045;
    int t1046;
    int t1048;
    int t1051;
    unsigned char t1052;
    int t1058;
    int t1059;
    unsigned char t1063;
    int t1064;
    int t1066;
    int t1069;
    unsigned char t1070;
    int t1075;
    t1002 = (int)((int)(a4));
    t1006 = (int)(t1002);
    t1007 = (int)((il2c_vc0*)(t1006))->s8();
    t1010 = (int)((int)(a8));
    t1012 = (int)(t1007);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1007);
    v_l8 = (double)(*(double*)((char*)(t1010) + 8));
    t1014 = (int)rq1->s6();
    t1017 = (int)((int)&v_l8);
    FUN_0093ab10((unsigned int)(t1014), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1002);
    t1024 = (int)((il2c_vc2*)(t1023))->s8();
    t1028 = (float)(*(float*)((char*)(t1010) + 4));
    t1029 = (int)(t1024);
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1024);
    *(float*)&(x4) = (float)(t1028);
    t1031 = (int)rq2->s6();
    t1034 = (int)((int)&x4);
    FUN_0093aa70((unsigned int)(t1031), (unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
    t1040 = (int)(t1002);
    t1041 = (int)((il2c_vc4*)(t1040))->s8();
    t1045 = (unsigned char)(*(unsigned char*)((char*)(t1010)));
    t1046 = (int)(t1041);
    t1048 = (int)((il2c_vc5*)(t1046))->s6();
    t1051 = (int)((int)&x4);
    t1052 = (unsigned char)((int)(t1045) != (int)((int)0));
    *(unsigned char*)&(x4) = (unsigned char)(t1052);
    FUN_0093a9a0((unsigned int)(t1048), (unsigned int)(t1051), (unsigned int)((int)1));
    t1058 = (int)(t1002);
    t1059 = (int)((il2c_vc6*)(t1058))->s8();
    t1063 = (unsigned char)(*(unsigned char*)((char*)(t1010) + 1));
    t1064 = (int)(t1059);
    t1066 = (int)((il2c_vc7*)(t1064))->s6();
    t1069 = (int)((int)&x4);
    t1070 = (unsigned char)((int)(t1063) != (int)((int)0));
    *(unsigned char*)&(x4) = (unsigned char)(t1070);
    FUN_0093a9a0((unsigned int)(t1066), (unsigned int)(t1069), (unsigned int)((int)1));
    t1075 = (int)(t1002);
    return (int)(t1075);
}
