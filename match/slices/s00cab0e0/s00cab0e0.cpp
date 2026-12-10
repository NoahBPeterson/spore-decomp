// 0x00cab0e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00caa610/s00caa610.cpp.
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
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" unsigned char g_0157c920[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00ca8860 { void FUN_00ca8860(unsigned int); };
struct C_00ca9b00 { void FUN_00ca9b00(unsigned int, unsigned int); };
struct C_00ca9b70 { void FUN_00ca9b70(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00cab0e0(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1014;
    int v_l2612[2];
    int t1015;
    int t1019;
    int t1021;
    int t1024;
    int t1028;
    int t1029;
    int t1034;
    int v_l2604[6];
    int t1035;
    int v_l2580[645];
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    float t1052;
    float t1053;
    float t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1068;
    int t1069;
    int t1073;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1005 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)((int)(a8));
    ((C_00ca9b00*)(t1006))->FUN_00ca9b00((unsigned int)(t1005), (unsigned int)(t1004));
    t1013 = (int)((int)0);
    t1014 = (int)((int)(a4));
    (*(int*)&v_l2612[0]) = (int)(t1013);
    t1015 = (int)((il2c_vc0*)(t1014))->s8();
    t1019 = (int)(t1015);
    t1021 = (int)((il2c_vc1*)(t1019))->s6();
    t1024 = (int)((int)&v_l2612);
    FUN_0093a780((unsigned int)(t1021), (unsigned int)(t1024), (unsigned int)((int)1), (unsigned int)(t1013));
    t1028 = (int)((*(int*)&v_l2612[0]));
    t1029 = (int)((int)(a8));
    ((C_00ca8860*)(t1029))->FUN_00ca8860((unsigned int)(t1028));
    (*(int*)&v_l2612[1]) = (int)(t1013);
    if ((unsigned int)((*(int*)&v_l2612[0])) > (unsigned int)(t1013)) {
        do {
            t1034 = (int)((int)&v_l2604);
            t1035 = (int)((int)&v_l2580);
            (*(int*)&v_l2604[0]) = (int)(t1013);
            ((C_00692f90*)(t1035))->FUN_00692f90((unsigned int)(t1034), (unsigned int)((int)g_0157c920), (unsigned int)((int)27790630));
            t1039 = (int)((int)&v_l2580);
            ((C_00693e10*)(t1039))->FUN_00693e10((unsigned int)((int)(a4)));
            t1043 = (int)(*(int*)((char*)((int)(a8)) + 4));
            if ((unsigned int)(t1043) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
                t1044 = (int)(t1043 + (int)24);
                *(int*)((char*)((int)(a8)) + 4) = (int)(t1044);
                if (t1043 != t1013) {
                    t1045 = (int)((*(int*)&v_l2604[0]));
                    *(int*)((char*)(t1043)) = (int)(t1045);
                    t1046 = (int)((*(int*)&v_l2604[0]));
                    if (t1046 != t1013) {
                        ((il2c_vc2*)(t1046))->s0();
                    }
                    t1052 = (float)((*(float*)&v_l2604[1]));
                    *(float*)((char*)(t1043) + 4) = (float)(t1052);
                    t1053 = (float)((*(float*)&v_l2604[2]));
                    *(float*)((char*)(t1043) + 8) = (float)(t1053);
                    t1054 = (float)((*(float*)&v_l2604[3]));
                    *(float*)((char*)(t1043) + 12) = (float)(t1054);
                    t1055 = (int)((*(int*)&v_l2604[4]));
                    *(int*)((char*)(t1043) + 16) = (int)(t1055);
                    t1056 = (int)((*(int*)&v_l2604[5]));
                    *(int*)((char*)(t1043) + 20) = (int)(t1056);
                }
            } else {
                t1057 = (int)((int)&v_l2604);
                t1058 = (int)((int)(a8));
                ((C_00ca9b70*)(t1058))->FUN_00ca9b70((unsigned int)(t1043), (unsigned int)(t1057));
            }
            t1062 = (int)((*(int*)&v_l2604[0]));
            if (t1062 != t1013) {
                ((il2c_vc3*)(t1062))->s1();
            }
            t1068 = (int)((*(int*)&v_l2612[1]));
            t1069 = (int)(t1068 + (int)1);
            (*(int*)&v_l2612[1]) = (int)(t1069);
        } while ((unsigned int)(t1069) < (unsigned int)((*(int*)&v_l2612[0])));
    }
    t1073 = (int)((int)(a4));
    ((il2c_vc4*)(t1073))->s7();
    return;
}
