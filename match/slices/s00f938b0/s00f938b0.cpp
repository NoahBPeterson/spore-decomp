// 0x00f938b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f93790/s00f93790.cpp, src/game/SPTerrain/SPTerrainResourceManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int, int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01490124[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00f938b0(void)
{
    int t1002;
    int t1005;
    int v_l24;
    int v_l20[5];
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1020;
    int t1027;
    int t1032;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1058;
    t1002 = (int)FUN_0067dcd0();
    t1005 = (int)((int)&v_l24);
    (*(int*)&v_l20[0]) = (int)((int)0);
    (*(int*)&v_l20[1]) = (int)((int)0);
    (*(int*)&v_l20[2]) = (int)((int)0);
    v_l24 = (int)((int)g_01490124);
    t1008 = (int)((int)&v_l20);
    t1009 = (int)(t1002);
    ((il2c_vc0*)(t1009))->s13((int)(t1008), (int)(t1005));
    t1013 = (int)FUN_0067de30();
    t1016 = (int)((*(int*)&v_l20[1]));
    t1017 = (int)(t1013);
    t1018 = (int)((*(int*)&v_l20[0]));
    t1020 = (int)(t1016 - t1018);
    t1027 = (int)(t1020 / (int)12);
    ((il2c_vc1*)(t1017))->s15((int)(t1027), (int)(t1018));
    t1032 = (int)FUN_006b1f90((unsigned int)((int)51612085));
    t1035 = (int)(t1032);
    t1038 = (int)((int)&v_l24);
    t1039 = (int)((int)&v_l20);
    t1040 = (int)(t1035);
    t1041 = (int)((il2c_vc2*)(t1040))->s12((int)(t1039), (int)(t1038));
    if (t1041 > (int)0) {
        t1046 = (int)((int)0);
        t1047 = (int)(t1041);
        do {
            t1048 = (int)((*(int*)&v_l20[0]));
            t1051 = (int)(t1046 + t1048);
            t1052 = (int)(t1035);
            ((il2c_vc3*)(t1052))->s16((int)(t1051));
            t1046 = (int)(t1046 + (int)12);
            t1047 = (int)(t1047 - (int)1);
        } while (t1047 != (int)0);
    }
    t1058 = (int)((*(int*)&v_l20[0]));
    v_l24 = (int)((int)g_013eb394);
    if (t1058 != (int)0) {
        if ((int)*(int*)((char*)(t1058) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1058));
        }
    }
    return;
}

