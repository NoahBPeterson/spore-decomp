// 0x00e19590: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00e19590.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00e10000.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm4 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int, unsigned int);

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); int FUN_008105b0(unsigned int, unsigned int, unsigned int); };
struct C_00e191a0 { void FUN_00e191a0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e19590(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    int t1009;
    int t1013;
    int v_l16[2];
    int t1016;
    int t1021;
    int t1022;
    int v_l8[2];
    int t1023;
    int t1029;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1053;
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    if (t1003 != (int)0) {
        t1009 = (int)(t1003);
        ((il2c_vc0*)(t1009))->s1();
    }
    t1013 = (int)((int)(a4));
    (*(int*)&v_l16[0]) = (int)(t1013);
    (*(int*)&v_l16[1]) = (int)(t1003);
    if (t1003 != (int)0) {
        t1016 = (int)(t1003);
        ((il2c_vc1*)(t1016))->s1();
    }
    *(unsigned char*)&(a8) = (unsigned char)((int)0);
    t1021 = (int)((int)&v_l16);
    t1022 = (int)((int)&v_l8);
    t1023 = (int)(t1006 + (int)60);
    ((C_00e191a0*)(t1023))->FUN_00e191a0((unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(a8));
    if (t1003 != (int)0) {
        t1029 = (int)(t1003);
        ((il2c_vc2*)(t1029))->s2();
        t1035 = (int)(t1003);
        ((il2c_vc3*)(t1035))->s2();
    }
    t1039 = (int)(*(int*)((char*)(t1006) + 48));
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)(t1039);
    t1042 = (int)(t1040 + (int)16);
    t1043 = (int)((C_008105b0*)(t1041))->FUN_008105b0((unsigned int)((int)(-10)), (unsigned int)((int)1));
    t1046 = (int)(t1039);
    t1047 = (int)((C_008105b0*)(t1046))->FUN_008105b0((unsigned int)((int)(-4)), (unsigned int)((int)1), (unsigned int)(t1043));
    t1050 = (int)((int)(a8));
    t1051 = (int)(*(int*)((char*)(t1006) + 44));
    t1053 = (int)(t1003);
    (((il2c_gm4*)(t1053))->*(*(il2c_gp4*)&(*(int*)((char*)(t1042)))))((unsigned int)(t1051), (unsigned int)(t1050), (unsigned int)(t1047));
    return;
}

