// 0x00aff5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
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

extern "C" unsigned char g_0167b858[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };

extern "C" bool __fastcall FUN_00aff5e0(char* self, int edx_unused, int a4)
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
    int v_l2580[645];
    unsigned char t1027;
    int t1031;
    int t1032;
    bool t1037;
    bool t1041;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
    v_l2584 = (int)((int)48851086);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18590*)(t1022))->FUN_00b18590((unsigned int)((int)(a4)));
    t1026 = (int)((int)&v_l2580);
    t1027 = (unsigned char)((unsigned char)(t1023));
    ((C_00692f90*)(t1026))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_0167b858), (unsigned int)((int)27790630));
    if (t1027 != (unsigned char)0) {
        t1031 = (int)((int)&v_l2580);
        t1032 = (int)((C_00692900*)(t1031))->FUN_00692900((unsigned int)((int)(a4)));
        if ((unsigned char)(t1032) != (unsigned char)0) {
            t1037 = true;
            return (bool)(t1037);
        }
    }
    t1041 = false;
    return (bool)(t1041);
}

