// 0x01053240: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/01053240.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPToolStrategies.cpp.

extern "C" void __cdecl FUN_01053030(...);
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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual int s38();
};
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016e0d08[];
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b56f0 { void FUN_006b56f0(unsigned int); };
struct C_00c73f10 { int FUN_00c73f10(unsigned int); };
struct C_00c73f80 { void FUN_00c73f80(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010531b0(il2c_bv12, unsigned int, unsigned int);
extern "C" int __cdecl FUN_010666a0(...);

extern "C" bool __cdecl FUN_01053240(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1027;
    int t1028;
    int v_l20[5];
    int t1032;
    int t1036;
    int t1039;
    int t1040;
    int t1041;
    int t11;
    int t1051;
    bool t1055;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t17;
    bool t1074;
    t1003 = (int)FUN_01021260();
    t1006 = (int)((int)(*(int*)g_016e0d08));
    t1007 = (int)(t1003);
    t1008 = (int)((int)(a4));
    *(int*)((char*)(t1006) + 40) = (int)(t1008);
    t1012 = (int)((il2c_vc0*)((t1008 + (int)(52))))->s38();
    t1015 = (int)(t1012);
    t1016 = (int)(t1007);
    t1017 = (int)((C_00c73f10*)(t1016))->FUN_00c73f10((unsigned int)(t1015));
    if ((unsigned char)(t1017) == (unsigned char)0) {
        t1020 = (int)(t1007);
        ((C_00c73f80*)(t1020))->FUN_00c73f80((unsigned int)(t1015));
        t1024 = (int)FUN_010666a0();
        t1027 = (int)(t1024 + (int)108);
        t1028 = (int)((int)&v_l20);
        ((C_006b56f0*)(t1028))->FUN_006b56f0((unsigned int)(t1027));
        t1032 = (int)((int)&v_l20);
        ((C_006b55c0*)(t1032))->FUN_006b55c0();
        t1036 = (int)FUN_010666a0();
        t1039 = (int)(t1036);
        t1040 = (int)(t1039 + (int)108);
        t1041 = (int)((C_006b55c0*)(t1040))->FUN_006b55c0();
        t11 = (int)(t1015 + (int)0);
        FUN_010531b0((*(il2c_bv12*)(t11)), (unsigned int)((int)&FUN_01053030), (unsigned int)(t1041));
        t1051 = (int)((int)&v_l20);
        ((C_006b5240*)(t1051))->FUN_006b5240();
        t1055 = true;
        return (bool)(t1055);
    }
    t1058 = (int)FUN_010666a0();
    t1061 = (int)(t1058);
    t1062 = (int)(t1061 - (int)(-128));
    t1063 = (int)((C_006b55c0*)(t1062))->FUN_006b55c0();
    t17 = (int)(t1015 + (int)0);
    FUN_010531b0((*(il2c_bv12*)(t17)), (unsigned int)((int)&FUN_01053030), (unsigned int)(t1063));
    t1074 = false;
    return (bool)(t1074);
}

