// 0x00c50ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4fe60/s00c4fe60.cpp, src/game/SPGonzago/SPMissionExplore.cpp.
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

extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" int __cdecl FUN_00c50ba0(int a4, int a8)
{
    int x4;
    int t1002;
    int t1006;
    int t1007;
    int t1011;
    unsigned char t1012;
    int t1013;
    int t1015;
    unsigned char t1019;
    int t1025;
    int t1026;
    float t1030;
    int t1031;
    int t1033;
    int t1042;
    int t1043;
    int t1047;
    int t1049;
    int t1056;
    t1002 = (int)((int)(a4));
    t1006 = (int)(t1002);
    t1007 = (int)((il2c_vc0*)(t1006))->s8();
    t1011 = (int)((int)(a8));
    t1012 = (unsigned char)(*(unsigned char*)((char*)(t1011) + 12));
    t1013 = (int)(t1007);
    t1015 = (int)((il2c_vc1*)(t1013))->s6();
    t1019 = (unsigned char)((int)(t1012) != (int)((int)0));
    *(unsigned char*)&(x4) = (unsigned char)(t1019);
    FUN_0093a9a0((unsigned int)(t1015), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1));
    t1025 = (int)(t1002);
    t1026 = (int)((il2c_vc2*)(t1025))->s8();
    t1030 = *(float*)((char*)(t1011) + 16);
    t1031 = (int)(t1026);
    il2c_vc3* __restrict rq1 = (il2c_vc3*)(t1026);
    *(float*)&(x4) = t1030;
    t1033 = (int)rq1->s6();
    FUN_0093aa70((unsigned int)(t1033), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1042 = (int)(t1002);
    t1043 = (int)((il2c_vc4*)(t1042))->s8();
    t1047 = (int)(t1043);
    t1049 = (int)((il2c_vc5*)(t1047))->s6();
    FUN_0093aa70((unsigned int)(t1049), (unsigned int)(t1011), (unsigned int)((int)3), (unsigned int)((int)0));
    t1056 = (int)(t1002);
    return (int)(t1056);
}
