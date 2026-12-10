// 0x00bf0e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf0be0/s00bf0be0.cpp, src/game/SPGonzago/SPCivilization.cpp.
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
struct il2c_vc4 {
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
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0156faa8[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b18590 { int FUN_00b18590(unsigned int); };
struct C_00b6e2d0 { int FUN_00b6e2d0(unsigned int); };

extern "C" bool __fastcall FUN_00bf0e00(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    unsigned char t1010;
    int t1011;
    unsigned char t1014;
    int t1017;
    int t1018;
    float t1022;
    int t1023;
    float v_l2584;
    int t1025;
    int t1028;
    int t1034;
    int t1035;
    float t1039;
    int t1040;
    int t1042;
    int t1045;
    int t1051;
    int t1052;
    float t1056;
    int t1057;
    int t1059;
    int t1062;
    int t1066;
    int v_l2580[645];
    int t1070;
    int t1071;
    bool t1076;
    bool t1080;
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00b18590*)((int)(self)))->FUN_00b18590((unsigned int)((int)(a4)));
    t1009 = (int)(t1005 + (int)60);
    t1010 = (unsigned char)((unsigned char)(t1006));
    t1011 = (int)((C_00b6e2d0*)(t1009))->FUN_00b6e2d0((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1011) != (unsigned char)0) {
            if (t1010 != (unsigned char)0) {
                t1014 = (unsigned char)((int)1);
                break;
            }
        }
        t1014 = (unsigned char)((int)0);
    } while (0);
    t1017 = (int)((int)(a4));
    t1018 = (int)((il2c_vc0*)(t1017))->s8();
    t1022 = (float)(*(float*)((char*)(t1005) + 196));
    t1023 = (int)(t1018);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1018);
    v_l2584 = (float)(t1022);
    t1025 = (int)rq1->s6();
    t1028 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1025), (unsigned int)(t1028), (unsigned int)((int)1), (unsigned int)((int)0));
    t1034 = (int)((int)(a4));
    t1035 = (int)((il2c_vc2*)(t1034))->s8();
    t1039 = (float)(*(float*)((char*)(t1005) + 200));
    t1040 = (int)(t1035);
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1035);
    v_l2584 = (float)(t1039);
    t1042 = (int)rq2->s6();
    t1045 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1042), (unsigned int)(t1045), (unsigned int)((int)1), (unsigned int)((int)0));
    t1051 = (int)((int)(a4));
    t1052 = (int)((il2c_vc4*)(t1051))->s8();
    t1056 = (float)(*(float*)((char*)(t1005) + 204));
    t1057 = (int)(t1052);
    il2c_vc5* __restrict rq3 = (il2c_vc5*)(t1052);
    v_l2584 = (float)(t1056);
    t1059 = (int)rq3->s6();
    t1062 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1059), (unsigned int)(t1062), (unsigned int)((int)1), (unsigned int)((int)0));
    t1066 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1066))->FUN_00692f90((unsigned int)(t1005), (unsigned int)((int)g_0156faa8), (unsigned int)((int)27790630));
    t1070 = (int)((int)&v_l2580);
    t1071 = (int)((C_00692900*)(t1070))->FUN_00692900((unsigned int)((int)(a4)));
    if ((unsigned char)(t1071) != (unsigned char)0) {
        if (t1014 != (unsigned char)0) {
            t1076 = true;
            return (bool)(t1076);
        }
    }
    t1080 = false;
    return (bool)(t1080);
}

