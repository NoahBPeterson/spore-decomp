// 0x0104e340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0104e060/s0104e060.cpp, src/game/SPGonzago/SPToolManager.cpp.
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
    virtual void s5(int);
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
    virtual int s9(int, int);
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
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0149adb4[];
struct C_0041e990 { int FUN_0041e990(); };
struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);
struct C_00c877f0 { void FUN_00c877f0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_0104c570 { int FUN_0104c570(); };

extern "C" bool __stdcall FUN_0104e340(int a4, int a8)
{
    int v_l4;
    int t1003;
    int t1006;
    int t1007;
    int t1013;
    int t1018;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1032;
    int t1037;
    int t1041;
    int t1045;
    int t1048;
    int t1049;
    int t1053;
    int t1057;
    int t1060;
    int t1061;
    int t1068;
    int t1072;
    bool t1079;
    bool t1083;
    v_l4 = (int)((int)0);
    t1003 = (int)FUN_0067de30();
    t1007 = (int)(t1003);
    if ((int)(v_l4) != (int)0) {
        t1006 = (int)(v_l4);
        v_l4 = (int)((int)0);
        ((il2c_vc0*)(t1006))->s1();
    }
    t1013 = (int)((int)(a4));
    t1018 = (int)(t1007);
    ((il2c_vc1*)(t1018))->s11((int)(((int)(*(int*)((char*)(t1013))))), (int)((int)811634443), (int)(((int)((int)&v_l4))));
    if (v_l4 != (int)0) {
        t1022 = (int)FUN_00f473a0((unsigned int)((int)672), (unsigned int)((int)g_0149adb4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1022 != (int)0) {
            t1025 = (int)(t1022);
            t1026 = (int)((C_0104c570*)(t1025))->FUN_0104c570();
            t1029 = (int)(t1026);
        } else {
            t1029 = (int)((int)0);
        }
        t1032 = (int)(t1029);
        ((il2c_vc2*)(t1032))->s5((int)(t1013));
        *(unsigned char*)((char*)(t1029) + 28) = (unsigned char)((int)1);
        *(int*)((char*)(t1029) + 16) = (int)((int)1);
        t1037 = (int)(t1029);
        ((C_00c877f0*)(t1037))->FUN_00c877f0((unsigned int)(((int)(v_l4))));
        if ((int)(v_l4) != (int)0) {
            int x4;
            t1041 = (int)(v_l4);
            t1045 = (int)((il2c_vc3*)(t1041))->s9((int)((int)(-262103346)), (int)(((int)((int)&x4))));
            if ((unsigned char)(t1045) != (unsigned char)0) {
                t1048 = (int)((int)(x4));
                if ((unsigned short)*(unsigned short*)((char*)(t1048) + 18) == (unsigned short)10) {
                    t1049 = (int)((C_0041ea00*)(t1048))->FUN_0041ea00();
                    *(int*)((char*)(t1029) + 24) = (int)(((int)(*(int*)((char*)(t1049)))));
                }
            }
            if ((int)(v_l4) != (int)0) {
                t1053 = (int)(v_l4);
                t1057 = (int)((il2c_vc4*)(t1053))->s9((int)((int)(-262103335)), (int)(((int)((int)&x4))));
                if ((unsigned char)(t1057) != (unsigned char)0) {
                    t1060 = (int)((int)(x4));
                    if ((unsigned short)*(unsigned short*)((char*)(t1060) + 18) == (unsigned short)9) {
                        t1061 = (int)((C_0041e990*)(t1060))->FUN_0041e990();
                        *(int*)((char*)(t1029) + 124) = (int)(((int)(*(int*)((char*)(t1061)))));
                    }
                }
            }
        }
        *(int*)((char*)(((int)((int)(a8))))) = (int)(t1029);
        t1068 = (int)(t1029);
        ((il2c_vc5*)(t1068))->s1();
        if ((int)(v_l4) != (int)0) {
            t1072 = (int)(v_l4);
            ((il2c_vc6*)(t1072))->s1();
        }
        t1079 = true;
        return (bool)(t1079);
    }
    t1083 = false;
    return (bool)(t1083);
}
