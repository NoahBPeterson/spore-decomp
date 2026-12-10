// 0x00feda00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fed430/s00fed430.cpp, src/game/SPGonzago/SPMissionManager.cpp.
struct il2c_fr0 {
    int v_l2640;
    int v_l2636;
    char pad0[4];
    int v_l2628[8];
    int v_l2596;
    int v_l2592;
    int v_l2588;
    char pad1[4];
    int v_l2580[645];
};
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
    virtual int s7();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
extern "C" unsigned char g_015b49b0[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b63890 { void FUN_00b63890(); };
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00fecb20 { void FUN_00fecb20(); };

extern "C" void __cdecl FUN_00feda00(int a4, int a8)
{
    int t1005;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1023;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    unsigned char t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1063;
    il2c_fr0 fr0;
    t1005 = (int)((int)(a8));
    ((C_00fecb20*)(t1005))->FUN_00fecb20();
    *(int*)((char*)((int)(a8))) = (int)((int)(a8));
    *(int*)((char*)((int)(a8)) + 4) = (int)((int)(a8));
    t1012 = (int)((int)0);
    t1013 = (int)((int)(a4));
    fr0.v_l2640 = (int)(t1012);
    t1014 = (int)((il2c_vc0*)(t1013))->s8();
    t1018 = (int)(t1014);
    t1020 = (int)((il2c_vc1*)(t1018))->s6();
    t1023 = (int)((int)&fr0.v_l2640);
    FUN_0093a780((unsigned int)(t1020), (unsigned int)(t1023), (unsigned int)((int)1), (unsigned int)(t1012));
    t1027 = (int)((int)0);
    if ((unsigned int)(fr0.v_l2640) > (unsigned int)(t1012)) {
        do {
            t1028 = (int)((int)&fr0.v_l2628);
            fr0.v_l2636 = (int)(t1012);
            ((C_00b63890*)(t1028))->FUN_00b63890();
            t1032 = (int)((int)&fr0.v_l2636);
            t1033 = (int)((int)&fr0.v_l2580);
            fr0.v_l2596 = (int)(t1012);
            fr0.v_l2592 = (int)(t1012);
            fr0.v_l2588 = (int)(t1012);
            ((C_00692f90*)(t1033))->FUN_00692f90((unsigned int)(t1032), (unsigned int)((int)g_015b49b0), (unsigned int)((int)27790630));
            t1037 = (int)((int)&fr0.v_l2580);
            ((C_00693e10*)(t1037))->FUN_00693e10((unsigned int)((int)(a4)));
            t1041 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013f09b4), (unsigned int)(t1012), (unsigned int)(t1012), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1044 = (int)(t1041 + (int)8);
            if (t1044 != t1012) {
                t1045 = (int)(fr0.v_l2636);
                *(int*)((char*)(t1044)) = (int)(t1045);
                *(volatile int*)((char*)(t1044) + 8) = (int)((int)g_01465d54);
                *(int*)((char*)(t1044) + 12) = (int)(t1012);
                t1046 = (int)((*(int*)&fr0.v_l2628[2]));
                *(int*)((char*)(t1044) + 16) = (int)(t1046);
                t1047 = (int)((*(int*)&fr0.v_l2628[3]));
                *(int*)((char*)(t1044) + 20) = (int)(t1047);
                t1048 = (int)((*(int*)&fr0.v_l2628[4]));
                *(int*)((char*)(t1044) + 24) = (int)(t1048);
                t1049 = (int)((*(int*)&fr0.v_l2628[5]));
                *(int*)((char*)(t1044) + 28) = (int)(t1049);
                t1050 = (unsigned char)((*(unsigned char*)&fr0.v_l2628[6]));
                *(unsigned char*)((char*)(t1044) + 32) = (unsigned char)(t1050);
                t1051 = (int)((*(int*)&fr0.v_l2628[7]));
                *(int*)((char*)(t1044) + 36) = (int)(t1051);
                *(int*)((char*)(t1044) + 8) = (int)((int)g_01464450);
                t1052 = (int)(fr0.v_l2596);
                *(int*)((char*)(t1044) + 40) = (int)(t1052);
                t1053 = (int)(fr0.v_l2592);
                *(int*)((char*)(t1044) + 44) = (int)(t1053);
                t1054 = (int)(fr0.v_l2588);
                *(int*)((char*)(t1044) + 48) = (int)(t1054);
            }
            *(int*)((char*)(t1041)) = (int)((int)(a8));
            t1055 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1041) + 4) = (int)(t1055);
            t1056 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1056)) = (int)(t1041);
            t1057 = (int)((int)&fr0.v_l2628);
            *(int*)((char*)((int)(a8)) + 4) = (int)(t1041);
            ((C_00b638b0*)(t1057))->FUN_00b638b0();
            t1027 = (int)(t1027 + (int)1);
        } while ((unsigned int)(t1027) < (unsigned int)(fr0.v_l2640));
    }
    t1063 = (int)((int)(a4));
    ((il2c_vc2*)(t1063))->s7();
    return;
}

