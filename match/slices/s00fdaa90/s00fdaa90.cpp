// 0x00fdaa90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPAppModeSpace.cpp.
extern "C" void __cdecl FUN_01103192(...);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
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
    virtual void s15();
    virtual int s16(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_015b4148[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_01017290 { int FUN_01017290(unsigned int); };
struct C_01044a70 { int FUN_01044a70(unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" int __fastcall FUN_00fdaa90(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1009;
    int t1010;
    unsigned char t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1024;
    int t1026;
    int t1030;
    int t1032;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int v_l2580[645];
    int t1044;
    int t1045;
    int t1050;
    int t1054;
    t1005 = (int)((int)(self));
    t1010 = (int)((C_01044a70*)(((int)FUN_01046fc0())))->FUN_01044a70((unsigned int)((int)(a4)));
    t1013 = (unsigned char)((unsigned char)(t1010));
    t1014 = (int)FUN_0067dd10();
    t1018 = (int)(t1014);
    t1020 = (int)((il2c_vc0*)(t1018))->s20();
    t1024 = (int)(t1020);
    t1026 = (int)((il2c_vc1*)(t1024))->s16((int)((int)&FUN_01103192));
    if (t1026 != (int)0) {
        t1030 = (int)(t1026);
        t1032 = (int)((il2c_vc2*)(t1030))->s3((int)((int)808539340));
        if (t1032 != (int)0) {
            t1035 = (int)(t1032);
            t1036 = (int)((C_01017290*)(t1035))->FUN_01017290((unsigned int)((int)(a4)));
            t1013 = (unsigned char)(t1013 & (unsigned char)(t1036));
        }
    }
    t1039 = (int)(t1005 + (int)(-8));
    t1040 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1040))->FUN_00692f90((unsigned int)(t1039), (unsigned int)((int)g_015b4148), (unsigned int)((int)27790630));
    t1044 = (int)((int)&v_l2580);
    t1045 = (int)((C_00692900*)(t1044))->FUN_00692900((unsigned int)((int)(a4)));
    if ((unsigned char)(t1045) != (unsigned char)0) {
        if (t1013 != (unsigned char)0) {
            t1050 = (int)((int)1);
            return (int)(t1050);
        }
    }
    t1054 = (int)((int)0);
    return (int)(t1054);
}

