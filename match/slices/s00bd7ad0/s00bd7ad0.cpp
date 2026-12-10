// 0x00bd7ad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd70b0/s00bd70b0.cpp.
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

extern "C" unsigned char g_0156e2a0[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
struct C_00bfc4a0 { int FUN_00bfc4a0(unsigned int); };
struct C_00c88a90 { int FUN_00c88a90(unsigned int); };

extern "C" bool __fastcall FUN_00bd7ad0(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int v_l2584;
    int t1015;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    unsigned char t1027;
    int t1028;
    unsigned char t1031;
    int t1032;
    int t1033;
    unsigned char t1036;
    int t1037;
    int v_l2580[645];
    int t1041;
    int t1042;
    bool t1047;
    bool t1051;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    v_l2584 = (int)((int)64341111);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18590*)(t1022))->FUN_00b18590((unsigned int)((int)(a4)));
    t1026 = (int)(t1007 + (int)56);
    t1027 = (unsigned char)((int)((unsigned char)(t1023)) != (int)((int)0));
    t1028 = (int)((C_00bfc4a0*)(t1026))->FUN_00bfc4a0((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1028) != (unsigned char)0) {
            if (t1027 != (unsigned char)0) {
                t1031 = (unsigned char)((int)1);
                break;
            }
        }
        t1031 = (unsigned char)((int)0);
    } while (0);
    t1032 = (int)(t1007 + (int)256);
    t1033 = (int)((C_00c88a90*)(t1032))->FUN_00c88a90((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1033) != (unsigned char)0) {
            if (t1031 != (unsigned char)0) {
                t1036 = (unsigned char)((int)1);
                break;
            }
        }
        t1036 = (unsigned char)((int)0);
    } while (0);
    t1037 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1037))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_0156e2a0), (unsigned int)((int)27790630));
    t1041 = (int)((int)&v_l2580);
    t1042 = (int)((C_00692900*)(t1041))->FUN_00692900((unsigned int)((int)(a4)));
    if ((unsigned char)(t1042) != (unsigned char)0) {
        if (t1036 != (unsigned char)0) {
            t1047 = true;
            return (bool)(t1047);
        }
    }
    t1051 = false;
    return (bool)(t1051);
}
