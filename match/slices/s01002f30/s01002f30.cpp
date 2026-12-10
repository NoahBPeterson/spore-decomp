// 0x01002f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010021a0/s010021a0.cpp, src/game/SPGonzago/SPSimulatorSpaceGame.cpp.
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
    virtual float s22();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014953d8[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ae0930 { int FUN_00ae0930(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d470(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00c389f0 { double FUN_00c389f0(float); };
struct C_00c772c0 { int FUN_00c772c0(unsigned int); };
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
extern "C" void __cdecl FUN_00e39ab0(...);
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_00f924e0 { void FUN_00f924e0(float); };
extern "C" int __cdecl FUN_00ffbe50(...);

extern "C" void __cdecl FUN_01002f30(void)
{
    int t1009;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    float t11;
    int t1042;
    int t1046;
    int t1051;
    int v_l48[3];
    int t1052;
    int v_l36[3];
    int t1053;
    int v_l24[3];
    int t1054;
    int v_l12[3];
    int t1058;
    int t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1068;
    int t1073;
    int t1077;
    int t1076;
    t1009 = (int)((C_00c772c0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c772c0((unsigned int)((int)109167246));
    if ((unsigned char)(t1009) == (unsigned char)0) {
        ((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)109167246));
        t1025 = (int)FUN_00ffbe50();
        t1028 = (int)(t1025);
        t1029 = (int)((C_00a1ad60*)(t1028))->FUN_00a1ad60();
        t1032 = (int)(t1029);
        t1033 = (int)((int)0);
        if (t1032 != t1033) {
            t1037 = (int)(t1032 + (int)1288);
            t1038 = (int)(t1037);
            t11 = (float)((il2c_vc0*)(t1038))->s22();
            t1042 = (int)(t1037);
            ((C_00f924e0*)(t1042))->FUN_00f924e0((float)(t11));
            t1046 = (int)(t1032);
            ((C_00c389f0*)(t1046))->FUN_00c389f0((float)(*(float*)((char*)(t1032) + 2040)));
        }
        t1051 = (int)((int)&v_l48);
        t1052 = (int)((int)&v_l36);
        t1053 = (int)((int)&v_l24);
        t1054 = (int)((int)&v_l12);
        (*(int*)&v_l48[0]) = (int)(t1033);
        (*(int*)&v_l48[1]) = (int)(t1033);
        (*(int*)&v_l48[2]) = (int)(t1033);
        (*(int*)&v_l36[0]) = (int)(t1033);
        (*(int*)&v_l36[1]) = (int)(t1033);
        (*(int*)&v_l36[2]) = (int)(t1033);
        (*(int*)&v_l24[0]) = (int)(t1033);
        (*(int*)&v_l24[1]) = (int)(t1033);
        (*(int*)&v_l24[2]) = (int)(t1033);
        (*(int*)&v_l12[0]) = (int)(t1033);
        (*(int*)&v_l12[1]) = (int)(t1033);
        (*(int*)&v_l12[2]) = (int)(t1033);
        FUN_00e39ab0((unsigned int)((int)1471872979), (unsigned int)(t1033), (unsigned int)(t1054), (unsigned int)(t1053), (unsigned int)(t1033), (unsigned int)(t1033), (unsigned int)(t1052), (unsigned int)(t1051));
        t1058 = (int)FUN_00b3d470();
        t1061 = (int)(t1058 + (int)196);
        if ((int)*(int*)((char*)(t1061)) != t1033) {
            t1062 = (int)FUN_00b3d470();
            t1065 = (int)(t1062 + (int)196);
            t1066 = (int)(*(int*)((char*)(t1065)));
            t1068 = (int)(t1066);
            ((il2c_vc1*)(t1068))->s3((int)((int)1));
            t1073 = (int)FUN_00b3d470();
            t1077 = (int)(t1073 + (int)196);
            t1076 = (int)(*(int*)((char*)(t1077)));
            if (t1076 != t1033) {
                *(int*)((char*)(t1077)) = (int)(t1033);
                ((il2c_vc2*)(t1076))->s1();
            }
        }
        t1009 = (int)((C_00ae0930*)((int)FUN_00b3d4d0()))->FUN_00ae0930((unsigned int)((int)g_014953d8), (unsigned int)((int)1), (unsigned int)(t1033), (unsigned int)(t1033), (unsigned int)(t1033), (unsigned int)(t1033));
    }
    return;
}
