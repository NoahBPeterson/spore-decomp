// 0x00bfe0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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

extern "C" unsigned char g_01570a60[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
struct C_00c88a90 { int FUN_00c88a90(unsigned int); };

extern "C" bool __fastcall FUN_00bfe0f0(char* self, int edx_unused, int a4)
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
    int t1027;
    unsigned char t1030;
    int t1031;
    int v_l2580[645];
    int t1035;
    int t1036;
    bool t1041;
    bool t1045;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    v_l2584 = (int)((int)67362655);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18590*)(t1022))->FUN_00b18590((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1026 = (int)(t1007 + (int)52);
            t1027 = (int)((C_00c88a90*)(t1026))->FUN_00c88a90((unsigned int)((int)(a4)));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                t1030 = (unsigned char)((int)1);
                break;
            }
        }
        t1030 = (unsigned char)((int)0);
    } while (0);
    t1031 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1031))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_01570a60), (unsigned int)((int)27790630));
    if (t1030 != (unsigned char)0) {
        t1035 = (int)((int)&v_l2580);
        t1036 = (int)((C_00692900*)(t1035))->FUN_00692900((unsigned int)((int)(a4)));
        if ((unsigned char)(t1036) != (unsigned char)0) {
            t1041 = true;
            return (bool)(t1041);
        }
    }
    t1045 = false;
    return (bool)(t1045);
}

