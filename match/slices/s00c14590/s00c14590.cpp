// 0x00c14590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c14350/s00c14350.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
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
    virtual void s9(int, float);
};

struct C_00c12190 { int FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c12310 { int FUN_00c12310(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00c14590(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    int t1013;
    int t1016;
    int t1018;
    int t1023;
    int t1029;
    int t1035;
    int t1041;
    int t1045;
    int t1046;
    int t1051;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    t1005 = (int)((int)(a8) - t1004);
    switch ((unsigned int)(t1005)) {
      case 2:
        t1008 = (int)(*(int*)((char*)(t1002) + 2900));
        t1013 = (int)((il2c_vc0*)(t1008))->s2((int)((int)(a4)), (int)((int)0));
        t1016 = (int)(*(int*)((char*)(t1002) + 2900));
        t1018 = (int)(t1013);
        ((il2c_vc1*)(t1016))->s3((int)(t1018), (int)((int)2));
        t1023 = (int)(*(int*)((char*)(t1002) + 2900));
        ((il2c_vc2*)(t1023))->s6((int)(t1018));
        t1029 = (int)(*(int*)((char*)(t1002) + 2900));
        ((il2c_vc3*)(t1029))->s8((int)(t1018), (int)((int)1));
        t1035 = (int)(*(int*)((char*)(t1002) + 2900));
        ((il2c_vc4*)(t1035))->s9((int)(t1018), (float)((float)(-1.0f)));
        t1041 = (int)(t1018);
        return (int)(t1041);
      case 1:
        t1045 = (int)(t1002);
        t1046 = (int)((C_00c12310*)(t1045))->FUN_00c12310((unsigned int)((int)(a4)), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        return (int)(t1046);
      case 0:
        t1051 = (int)(t1002);
        t1004 = (int)((C_00c12190*)(t1051))->FUN_00c12190((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)(-1)));
    }
    return (int)(t1004);
}

