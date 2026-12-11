// 0x00f26b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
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
};

extern "C" unsigned char g_015adf20[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00f26b00(int a4, int a8)
{
    int t1006;
    int t1015;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1045;
    t1006 = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))) - (int)*(int*)((char*)((int)(a8))));
    t1015 = (int)(t1006 / (int)1248);
    t1017 = (int)((int)(a4));
    t1018 = (int)((il2c_vc0*)(t1017))->s8();
    t1022 = (int)(t1018);
    {
        int v_l2584;
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1022);
        v_l2584 = (int)(t1015);
        t1024 = (int)rq1->s6();
        t1027 = (int)((int)&v_l2584);
    }
    FUN_0093aa70((unsigned int)(t1024), (unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)0));
    t1031 = (int)(*(int*)((char*)((int)(a8))));
    t1032 = (int)(*(int*)((char*)((int)(a8)) + 4));
    if (t1031 != t1032) {
        do {
            int v_l2580[645];
            t1033 = (int)((int)&v_l2580);
            ((C_00692f90*)(t1033))->FUN_00692f90((unsigned int)(t1031), (unsigned int)((int)g_015adf20), (unsigned int)((int)27790630));
            t1037 = (int)((int)&v_l2580);
            ((C_00692900*)(t1037))->FUN_00692900((unsigned int)((int)(a4)));
            t1031 = (int)(t1031 + (int)1248);
        } while (t1031 != t1032);
    }
    t1045 = (int)((int)(a4));
    ((il2c_vc2*)(t1045))->s7();
    return;
}
