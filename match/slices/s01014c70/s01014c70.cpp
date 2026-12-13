// 0x01014c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l2624;
    int v_l2620[2];
    int v_l2612[8];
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

extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
extern "C" unsigned char g_015b6990[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b63890 { void FUN_00b63890(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_01012cb0 { void FUN_01012cb0(unsigned int); };
struct C_01013ec0 { void FUN_01013ec0(unsigned int, unsigned int); };
struct C_01013f20 { void FUN_01013f20(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_01014c70(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1007;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1022;
    int t1025;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    unsigned char t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1069;
    il2c_fr0 fr0;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1005 = (int)(*(int*)((char*)((int)(a8))));
    t1007 = (int)((int)(a8));
    ((C_01013ec0*)(t1007))->FUN_01013ec0((unsigned int)(t1005), (unsigned int)(t1004));
    t1014 = (int)((int)0);
    t1015 = (int)((int)(a4));
    fr0.v_l2624 = (int)(t1014);
    t1016 = (int)((il2c_vc0*)(t1015))->s8();
    t1020 = (int)(t1016);
    t1022 = (int)((il2c_vc1*)(t1020))->s6();
    t1025 = (int)((int)&fr0.v_l2624);
    FUN_0093a780((unsigned int)(t1022), (unsigned int)(t1025), (unsigned int)((int)1), (unsigned int)(t1014));
    t1029 = (int)(fr0.v_l2624);
    t1030 = (int)((int)(a8));
    ((C_01012cb0*)(t1030))->FUN_01012cb0((unsigned int)(t1029));
    t1034 = (int)((int)0);
    if ((unsigned int)(fr0.v_l2624) > (unsigned int)(t1014)) {
        do {
            t1035 = (int)((int)&fr0.v_l2612);
            (*(int*)&fr0.v_l2620[0]) = (int)(t1014);
            (*(int*)&fr0.v_l2620[1]) = (int)(t1014);
            ((C_00b63890*)(t1035))->FUN_00b63890();
            t1039 = (int)((int)&fr0.v_l2620);
            t1040 = (int)((int)&fr0.v_l2580);
            ((C_00692f90*)(t1040))->FUN_00692f90((unsigned int)(t1039), (unsigned int)((int)g_015b6990), (unsigned int)((int)27790630));
            t1044 = (int)((int)&fr0.v_l2580);
            ((C_00693e10*)(t1044))->FUN_00693e10((unsigned int)((int)(a4)));
            t1048 = (int)(*(int*)((char*)((int)(a8)) + 4));
            if ((unsigned int)(t1048) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
                t1049 = (int)(t1048 + (int)40);
                *(int*)((char*)((int)(a8)) + 4) = (int)(t1049);
                if (t1048 != t1014) {
                    t1050 = (int)((*(int*)&fr0.v_l2620[0]));
                    *(int*)((char*)(t1048)) = (int)(t1050);
                    t1051 = (int)((*(int*)&fr0.v_l2620[1]));
                    *(int*)((char*)(t1048) + 4) = (int)(t1051);
                    *(volatile int*)((char*)(t1048) + 8) = (int)((int)g_01465d54);
                    *(int*)((char*)(t1048) + 12) = (int)(t1014);
                    t1052 = (int)((*(int*)&fr0.v_l2612[2]));
                    *(int*)((char*)(t1048) + 16) = (int)(t1052);
                    t1053 = (int)((*(int*)&fr0.v_l2612[3]));
                    *(int*)((char*)(t1048) + 20) = (int)(t1053);
                    t1054 = (int)((*(int*)&fr0.v_l2612[4]));
                    *(int*)((char*)(t1048) + 24) = (int)(t1054);
                    t1055 = (int)((*(int*)&fr0.v_l2612[5]));
                    *(int*)((char*)(t1048) + 28) = (int)(t1055);
                    t1056 = (unsigned char)((*(unsigned char*)&fr0.v_l2612[6]));
                    *(unsigned char*)((char*)(t1048) + 32) = (unsigned char)(t1056);
                    t1057 = (int)((*(int*)&fr0.v_l2612[7]));
                    *(int*)((char*)(t1048) + 36) = (int)(t1057);
                    *(int*)((char*)(t1048) + 8) = (int)((int)g_01464450);
                }
            } else {
                t1058 = (int)((int)&fr0.v_l2620);
                t1059 = (int)((int)(a8));
                ((C_01013f20*)(t1059))->FUN_01013f20((unsigned int)(t1048), (unsigned int)(t1058));
            }
            t1063 = (int)((int)&fr0.v_l2612);
            ((C_00b638b0*)(t1063))->FUN_00b638b0();
            t1034 = (int)(t1034 + (int)1);
        } while ((unsigned int)(t1034) < (unsigned int)(fr0.v_l2624));
    }
    t1069 = (int)((int)(a4));
    ((il2c_vc2*)(t1069))->s7();
    return;
}
