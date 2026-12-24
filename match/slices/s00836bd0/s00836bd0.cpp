// 0x00836bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00836910/s00836910.cpp, src/game/SPEditors/SPEditorSystem.cpp.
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual int s30(int, int, int, int);
};

extern "C" unsigned char g_01548784[];
extern "C" unsigned char g_0164f730[];
struct C_0057cb80 { void FUN_0057cb80(); };
struct C_005e8e80 { void FUN_005e8e80(); };
struct C_00608340 { int FUN_00608340(unsigned int, unsigned int); };
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_006743f0 { void FUN_006743f0(unsigned int); };
extern "C" void __cdecl FUN_006861d0(...);
extern "C" int __cdecl FUN_00808660(...);
struct C_00836480 { void FUN_00836480(unsigned int); };
struct C_00836740 { int FUN_00836740(unsigned int); };
extern "C" int __cdecl FUN_008de0c0(...);
extern "C" int __cdecl FUN_008de1a0(...);
struct C_008ffb40 { void FUN_008ffb40(unsigned int, unsigned int); };
struct C_00a355e0 { void FUN_00a355e0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00836bd0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    bool t1006;
    int t1008;
    int t1013;
    int t1015;
    int t1019;
    int t1024;
    int t1025;
    int t1028;
    int t9;
    int t1030;
    unsigned char t1041;
    int t1047;
    int t1052;
    int t1053;
    int t1059;
    int t1061;
    int t1070;
    int t1071;
    int t1072;
    int t1083;
    bool t1090;
    int t1097;
    int t1098;
    int t1099;
    bool t1106;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((int)*(int*)((char*)(t1003) + 8) == t1004) {
        t1006 = false;
        return (bool)(t1006);
    }
    t1008 = (int)FUN_008de1a0();
    if (t1008 == (int)0) {
        t1006 = false;
        return (bool)(t1006);
    }
    t1013 = (int)((int)(a4));
    {
        int v_l104[26];
        int x4;
        t1015 = (int)((int)&v_l104[5]);
        ((C_006743f0*)(t1015))->FUN_006743f0((unsigned int)(((int)(*(int*)((char*)(t1013) + 12)))));
        t1019 = (int)((int)&v_l104[5]);
        ((C_005e8e80*)(t1019))->FUN_005e8e80();
        t1024 = (int)((int)&v_l104[5]);
        (*(int*)&v_l104[2]) = (int)(t1004);
        (*(int*)&v_l104[3]) = (int)(t1004);
        (*(int*)&v_l104[4]) = (int)(t1004);
        t1025 = (int)((C_00608340*)(t1024))->FUN_00608340((unsigned int)(((int)((int)(*(int*)g_01548784)))), (unsigned int)(t1004));
        t1028 = (int)((*(int*)&v_l104[5]));
        *(int*)&(x4) = (int)(t1025);
        t9 = (int)(((int)((int)(*(int*)g_0164f730))) * (int)2);
        t1030 = (int)(t1028 + t9);
        t1041 = (unsigned char)((unsigned char)(((int)((il2c_vc0*)(((int)(((int)FUN_008de1a0())))))->s30((int)(((int)((int)&v_l104[2]))), (int)(t1030), (int)(t1004), (int)(t1004)))));
        if (t1041 == (unsigned char)0) {
            t1041 = (unsigned char)((unsigned char)(((int)FUN_008de0c0((unsigned int)(t1030), (unsigned int)(((int)((int)&v_l104[2])))))));
        }
        t1047 = (int)((C_00836740*)(((int)(t1003))))->FUN_00836740((unsigned int)(t1030));
        if (t1047 != (int)0) {
            (*(int*)&v_l104[3]) = (int)(t1047);
        }
        if (t1041 != (unsigned char)0) {
            if ((int)(x4) != (int)(-1)) {
                t1052 = (int)(t1003 + (int)12);
                t1053 = (int)(t1052);
                ((C_00645ed0*)(t1053))->FUN_00645ed0((unsigned int)(((int)((int)&v_l104))), (unsigned int)(((int)((int)&v_l104[3]))));
                t1059 = (int)((*(int*)&v_l104[0]));
                if (t1059 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1052) + 4)))) + (((int)(*(int*)((char*)(t1052) + 8))))*4)) {
                    t1061 = (int)(t1013);
                    ((C_00a355e0*)(t1061))->FUN_00a355e0((unsigned int)(((int)(*(int*)((char*)(t1059) + 4)))));
                    *(int*)&(x4) = (int)((int)0);
                    t1070 = (int)(((int)FUN_00808660((unsigned int)((int)1), (unsigned int)(((int)((int)&v_l104[2]))), (unsigned int)(((int)((int)&x4))))));
                    if (t1070 != (int)(-1)) {
                        t1071 = (int)((int)(x4));
                        t1072 = (int)(t1013);
                        ((C_00836480*)(t1072))->FUN_00836480((unsigned int)(t1071));
                        ((C_008ffb40*)(((int)(*(int*)((char*)(t1003) + 8)))))->FUN_008ffb40((unsigned int)(t1013), (unsigned int)((int)2));
                        FUN_006861d0((unsigned int)(t1070));
                        t1083 = (int)((int)&v_l104[5]);
                        ((C_0057cb80*)(t1083))->FUN_0057cb80();
                        t1090 = true;
                        return (bool)(t1090);
                    }
                }
            }
        }
        ((C_008ffb40*)(((int)(*(int*)((char*)(t1003) + 8)))))->FUN_008ffb40((unsigned int)(t1013), (unsigned int)((int)3));
        t1097 = (int)((*(int*)&v_l104[5]));
        t1098 = (int)(((int)((*(int*)&v_l104[7]))) - t1097);
        t1099 = (int)(t1098 & (int)(-2));
        if (t1099 > (int)2) {
            if (t1097 != (int)0) {
                if (t1097 != (*(int*)&v_l104[9])) {
                    FUN_00f47380((unsigned int)(t1097));
                }
            }
        }
    }
    t1106 = false;
    return (bool)(t1106);
}
