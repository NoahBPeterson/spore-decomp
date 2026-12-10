// 0x00c69420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c69420/s00c69420.cpp.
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

extern "C" unsigned char g_0146a6f4[];
extern "C" unsigned char g_01577820[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
extern "C" void __cdecl FUN_0093ac80(...);
struct C_00b18600 { int FUN_00b18600(unsigned int); };
struct C_00bc9ac0 { void FUN_00bc9ac0(unsigned int); };
struct C_00bcae90 { void FUN_00bcae90(); };
struct C_00bcb2a0 { int FUN_00bcb2a0(); };
struct C_00bfc540 { int FUN_00bfc540(unsigned int); };
struct C_00c88b00 { int FUN_00c88b00(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00c69420(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int v_l2584;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    unsigned char t1034;
    int t1035;
    int v_l2580[645];
    int t1039;
    int t1045;
    unsigned char v_l2585;
    int t1046;
    int t1050;
    int t1051;
    int t1059;
    int t1060;
    int t1067;
    int t1070;
    int t1071;
    int t1074;
    bool t1080;
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    t1015 = (int)((il2c_vc1*)(t1013))->s6();
    t1018 = (int)((int)&v_l2584);
    FUN_0093a780((unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    t1023 = (int)((C_00b18600*)(t1022))->FUN_00b18600((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1026 = (int)(t1007 + (int)52);
            t1027 = (int)((C_00c88b00*)(t1026))->FUN_00c88b00((unsigned int)((int)(a4)));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                t1030 = (int)(t1007 + (int)264);
                t1031 = (int)((C_00bfc540*)(t1030))->FUN_00bfc540((unsigned int)((int)(a4)));
                if ((unsigned char)(t1031) != (unsigned char)0) {
                    t1034 = (unsigned char)((int)1);
                    break;
                }
            }
        }
        t1034 = (unsigned char)((int)0);
    } while (0);
    t1035 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1035))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_01577820), (unsigned int)((int)27790630));
    if (t1034 != (unsigned char)0) {
        t1039 = (int)((int)&v_l2580);
        ((C_00693e10*)(t1039))->FUN_00693e10((unsigned int)((int)(a4)));
    }
    t1045 = (int)((int)(a4));
    v_l2585 = (unsigned char)((int)0);
    t1046 = (int)((il2c_vc2*)(t1045))->s8();
    t1050 = (int)((int)&v_l2585);
    t1051 = (int)(t1046);
    FUN_0093ac80((unsigned int)((int)((il2c_vc3*)(t1051))->s6()), (unsigned int)(t1050));
    if (v_l2585 != (unsigned char)0) {
        t1059 = (int)(*(int*)((char*)(t1007) + 464));
        if (t1059 != (int)0) {
            t1060 = (int)(t1059);
            ((C_00bcae90*)(t1060))->FUN_00bcae90();
            FUN_00f47380((unsigned int)(t1059));
        }
        t1067 = (int)FUN_00f473a0((unsigned int)((int)1648), (unsigned int)((int)g_0146a6f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1067 != (int)0) {
            t1070 = (int)(t1067);
            t1071 = (int)((C_00bcb2a0*)(t1070))->FUN_00bcb2a0();
        } else {
            t1071 = (int)((int)0);
        }
        t1074 = (int)(t1071);
        *(int*)((char*)(t1007) + 464) = (int)(t1071);
        ((C_00bc9ac0*)(t1074))->FUN_00bc9ac0((unsigned int)((int)(a4)));
    }
    t1080 = true;
    return (bool)(t1080);
}
