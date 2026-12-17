// 0x00d081f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d07770/s00d07770.cpp, src/game/SPGonzago/_at_00d00000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00cd40b0(...);
struct C_00cd6e40 { bool FUN_00cd6e40(unsigned int); };

extern "C" bool __stdcall FUN_00d081f0(int a4)
{
    int v_l4;
    int t1002;
    int t1005;
    int t1006;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    bool t1041;
    int t1051;
    bool t1052;
    bool t1058;
    int il2c_f1;
    v_l4 = (int)((int)0);
    t1002 = (int)FUN_0067de30();
    t1005 = (int)(v_l4);
    t1006 = (int)(t1002);
    if (t1005 != (int)0) {
        int r1005 = (int)(v_l4);
        v_l4 = (int)((int)0);
        if (r1005 != 0) {
            ((il2c_vc0*)(r1005))->s1();
        }
    }
    t1014 = (int)((int)&v_l4);
    t1015 = (int)((int)(a4));
    t1016 = (int)(*(int*)((char*)(t1015) + 8));
    t1017 = (int)(*(int*)((char*)(t1015)));
    t1018 = (int)(t1006);
    ((il2c_vc1*)(t1018))->s11((int)(t1017), (int)(t1016), (int)(t1014));
    t1022 = (int)(v_l4);
    il2c_f1 = 0;
    if (t1022 != (int)0) {
        t1026 = (int)((int)&a4);
        t1027 = (int)((il2c_vc2*)(t1022))->s9((int)((int)69814096), (int)(t1026));
        if ((unsigned char)(t1027) != (unsigned char)0) {
            t1030 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1030) + 18) == (unsigned short)10) {
                t1031 = (int)((C_0041ea00*)(t1030))->FUN_0041ea00();
                t1034 = (int)(*(int*)((char*)(t1031)));
                if (t1034 != (int)0) {
                    il2c_f1 = 1;
                }
            }
        }
        if (il2c_f1 == 0) {
            t1035 = (int)(v_l4);
            if (t1035 != (int)0) {
                ((il2c_vc3*)(t1035))->s1();
            }
        }
    }
    if (il2c_f1 == 0) {
        t1041 = false;
        return (bool)(t1041);
    }
    t1052 = ((C_00cd6e40*)((int)FUN_00cd40b0()))->FUN_00cd6e40((unsigned int)(t1034));
    t1051 = (int)(v_l4);
    if (t1051 != (int)0) {
        ((il2c_vc4*)(t1051))->s1();
    }
    t1058 = t1052;
    return t1058;
}
