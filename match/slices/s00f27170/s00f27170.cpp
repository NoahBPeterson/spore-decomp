// 0x00f27170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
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

extern "C" void __cdecl FUN_0093a780(...);

extern "C" bool __cdecl FUN_00f27170(int a4, int a8)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int v_l4;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1040;
    bool t1043;
    t1003 = (int)((int)(a4));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0*)(t1007))->s8();
    t1012 = (int)(t1008);
    t1014 = (int)((il2c_vc1*)(t1012))->s6();
    FUN_0093a780((unsigned int)(t1014), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
    v_l4 = (int)((int)4);
    t1021 = (int)((int)&v_l4);
    if ((int)(x4) <= (int)4) {
        t1021 = (int)((int)&x4);
    }
    t1022 = (int)(*(int*)((char*)(t1021)));
    t1023 = (int)((int)(a8));
    if (t1022 > (int)0) {
        do {
            int x8;
            t1026 = (int)(t1003);
            t1027 = (int)((il2c_vc2*)(t1026))->s8();
            t1031 = (int)(t1027);
            t1033 = (int)((il2c_vc3*)(t1031))->s6();
            FUN_0093a780((unsigned int)(t1033), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1040 = (int)((int)(x8));
            *(int*)((char*)(t1023)) = (int)(t1040);
            t1023 = (int)(t1023 + (int)4);
            t1022 = (int)(t1022 - (int)1);
        } while (t1022 != (int)0);
    }
    t1043 = true;
    return (bool)(t1043);
}
