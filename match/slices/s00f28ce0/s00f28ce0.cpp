// 0x00f28ce0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f28680/s00f28680.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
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

extern "C" unsigned char g_015aefd0[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" int __cdecl FUN_00ef1990(...);

extern "C" void __cdecl FUN_00f28ce0(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1023;
    int t1026;
    int t1030;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1040;
    int t1044;
    unsigned char t19;
    int t1047;
    int t1048;
    unsigned char t21;
    int t1053;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 20));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    if ((unsigned int)(t1004) < (unsigned int)1073741823) {
        t1007 = (int)(((int)(t1004) * 568) + (int)*(int*)((char*)((int)(a8))));
    } else {
        t1007 = (int)(t1005);
    }
    {
        int v_l2584;
        t1009 = (int)FUN_00ef1990((unsigned int)(t1007), (unsigned int)(t1005), (unsigned int)(((int)(v_l2584))));
        t1013 = (int)(t1009);
        t1016 = (int)((int)(a4));
        t1017 = (int)((il2c_vc0*)(t1016))->s8();
        t1021 = (int)(t1017);
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1017);
        v_l2584 = (int)(t1013);
        t1023 = (int)rq1->s6();
        t1026 = (int)((int)&v_l2584);
    }
    FUN_0093aa70((unsigned int)(t1023), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)((int)0));
    t1030 = (int)(*(int*)((char*)((int)(a8)) + 20));
    if ((unsigned int)(t1030) < (unsigned int)1073741823) {
        t1032 = (int)(((int)(t1030) * 568) + (int)*(int*)((char*)((int)(a8))));
    } else {
        t1032 = (int)(*(int*)((char*)((int)(a8)) + 4));
    }
    t1033 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1034 = (int)(t1032);
    if (t1033 != t1032) {
        do {
            int v_l2580[645];
            t1036 = (int)((int)&v_l2580);
            ((C_00692f90*)(t1036))->FUN_00692f90((unsigned int)(((int)(t1034 + (int)4))), (unsigned int)((int)g_015aefd0), (unsigned int)((int)27790630));
            t1040 = (int)((int)&v_l2580);
            ((C_00692900*)(t1040))->FUN_00692900((unsigned int)((int)(a4)));
            do {
                t1044 = (int)(t1034);
                t1034 = (int)(t1034 + (int)568);
                t19 = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1044))))) >> (int)30))) & (unsigned char)1);
            } while (t19 == (unsigned char)0 && (t1047 = (int)(*(int*)((char*)(t1034))), t1048 = (int)((unsigned int)(t1047) >> (int)31), t21 = (unsigned char)((unsigned char)(t1048) & (unsigned char)1), t21 != (unsigned char)0));
        } while (t1033 != t1034);
    }
    t1053 = (int)((int)(a4));
    ((il2c_vc2*)(t1053))->s7();
    return;
}
