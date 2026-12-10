// 0x00c75320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c75320/s00c75320.cpp.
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

extern "C" unsigned char g_01578d18[];
extern "C" unsigned char g_01687968[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
extern "C" int __cdecl FUN_00b6f0c0(...);

extern "C" bool __fastcall FUN_00c75320(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int v_l2584;
    int t1015;
    int t1018;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1032;
    int t1035;
    int t1039;
    int t1043;
    int t1045;
    int t1046;
    int t1050;
    int t1052;
    int t1058;
    int t1059;
    int t1062;
    int v_l2580[645];
    unsigned char t1063;
    int t1067;
    int t1068;
    bool t1073;
    bool t1077;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    v_l2584 = (int)((int)46274285);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1024 = (int)((int)(*(int*)g_01687968));
    t1025 = (int)((int)(a4));
    t1026 = (int)((il2c_vc2*)(t1025))->s8();
    t1030 = (int)(t1026);
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1026);
    v_l2584 = (int)(t1024);
    t1032 = (int)rq2->s6();
    t1035 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1032), (unsigned int)(t1035), (unsigned int)((int)1), (unsigned int)((int)0));
    t1039 = (int)FUN_00b6f0c0((unsigned int)((int)87932145));
    t1043 = (int)(t1039);
    t1045 = (int)((int)(a4));
    t1046 = (int)((il2c_vc4*)(t1045))->s8();
    t1050 = (int)(t1046);
    t1052 = (int)((il2c_vc5*)(t1050))->s6();
    FUN_0093aa70((unsigned int)(t1052), (unsigned int)(t1043), (unsigned int)((int)3), (unsigned int)((int)0));
    t1058 = (int)(t1007);
    t1059 = (int)((C_00b18590*)(t1058))->FUN_00b18590((unsigned int)((int)(a4)));
    t1062 = (int)((int)&v_l2580);
    t1063 = (unsigned char)((unsigned char)(t1059));
    ((C_00692f90*)(t1062))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_01578d18), (unsigned int)((int)27790630));
    if (t1063 != (unsigned char)0) {
        t1067 = (int)((int)&v_l2580);
        t1068 = (int)((C_00692900*)(t1067))->FUN_00692900((unsigned int)((int)(a4)));
        if ((unsigned char)(t1068) != (unsigned char)0) {
            t1073 = true;
            return (bool)(t1073);
        }
    }
    t1077 = false;
    return (bool)(t1077);
}

