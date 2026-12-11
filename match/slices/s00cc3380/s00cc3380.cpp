// 0x00cc3380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc3220/s00cc3220.cpp, src/game/SPGonzago/SPWeaponsView.cpp.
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
    virtual void s9(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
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
    virtual void s16();
    virtual void s17(int, int, int);
};

extern "C" unsigned char g_014607a8[];
extern "C" unsigned char g_01460b2c[];
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c888e0 { int FUN_00c888e0(unsigned int); };
struct C_00c88a00 { void FUN_00c88a00(unsigned int, float); };
struct C_00c8b130 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
struct C_00c8e7c0 { int FUN_00c8e7c0(); };
struct C_00e92af0 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00cc3380(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t17;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    int t1052;
    float t1055;
    float t1056;
    float t1057;
    int t1060;
    int t1061;
    int t1066;
    t1004 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_01460b2c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007);
        ((C_00e92af0*)(t1008))->FUN_00e92af0();
        *(int*)((char*)(t1007)) = (int)((int)g_014607a8);
    } else {
        t1007 = (int)((int)0);
    }
    t1015 = (int)(t1007);
    ((il2c_vc0*)(t1015))->s9((int)((int)(a4)));
    do {
        if ((int)(a4) != (int)0) {
            t1021 = (int)((int)(a4));
            t1022 = (int)((il2c_vc1*)(t1021))->s3((int)((int)91712040));
            if (t1022 != (int)0) {
                t1025 = (int)(t1022);
                t1026 = (int)((C_00c8e7c0*)(t1025))->FUN_00c8e7c0();
                if ((unsigned char)(t1026) != (unsigned char)0) {
                    t17 = (int)((int)(-112129885));
                    ((C_00c8b130*)(((int)(*(int*)((char*)(t1007) + 12)))))->FUN_00c8b130((unsigned int)(t17), (unsigned int)((int)0), (unsigned int)((int)0));
                    break;
                }
            }
        }
        t17 = (int)((int)1252887471);
        ((C_00c8b130*)(((int)(*(int*)((char*)(t1007) + 12)))))->FUN_00c8b130((unsigned int)(t17), (unsigned int)((int)0), (unsigned int)((int)0));
    } while (0);
    ((C_00c88a00*)(((int)(*(int*)((char*)(t1007) + 12)))))->FUN_00c88a00((unsigned int)((int)0), (float)((float)(1024.0f)));
    t1038 = (int)((C_00c888e0*)(((int)(*(int*)((char*)(t1007) + 12)))))->FUN_00c888e0((unsigned int)((int)0));
    t1041 = (int)(t1038);
    if (t1041 != (int)0) {
        t1044 = (int)((int)(a4));
        t1052 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc2*)(t1044))->s19()));
        if (t1052 != (int)0) {
            int v_l12[3];
            t1055 = (float)(*(float*)((char*)(t1052) + 196));
            (*(float*)&v_l12[0]) = (float)(t1055);
            t1056 = (float)(*(float*)((char*)(t1052) + 200));
            il2c_vc3* __restrict rq1 = (il2c_vc3*)(t1041);
            (*(float*)&v_l12[1]) = (float)(t1056);
            t1057 = (float)(*(float*)((char*)(t1052) + 204));
            t1060 = (int)((int)&v_l12);
            t1061 = (int)(t1041);
            (*(float*)&v_l12[2]) = (float)(t1057);
            rq1->s17((int)((int)5), (int)(t1060), (int)((int)3));
        }
    }
    t1066 = (int)(t1007);
    return (int)(t1066);
}
