// 0x01053e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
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
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual int s12(int);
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
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5 {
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
    virtual void s14(int);
};

extern "C" unsigned char g_013f94d4[];
struct C_00cb5930 { void FUN_00cb5930(unsigned int); };

extern "C" bool __stdcall FUN_01053e00(int a4, int a8)
{
    int t1002;
    int t1005;
    int t1008;
    int t1014;
    int t1017;
    int v_l12[3];
    int t1024;
    int v_l24[3];
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 292));
    if (t1002 != (int)0) {
        t1005 = (int)((il2c_vc0*)(t1002))->s11();
        if ((unsigned char)(t1005) != (unsigned char)0) {
            t1008 = (int)(*(int*)((char*)((int)(a4)) + 292));
            if (t1008 != (int)0) {
                *(int*)((char*)((int)(a4)) + 292) = (int)((int)0);
                ((il2c_vc1*)(t1008))->s1();
            }
        }
    }
    if ((int)*(int*)((char*)((int)(a4)) + 292) != (int)0) {
        t1014 = (int)(*(int*)((char*)((int)(a4)) + 276));
        do {
            if (t1014 != (int)0) {
                t1017 = (int)((il2c_vc2*)(t1014))->s46((int)((int)g_013f94d4));
                if (t1017 != (int)0) {
                    t1024 = (int)((il2c_vc3*)(((int)(t1017))))->s12((int)(((int)((int)&v_l12))));
                    break;
                }
            }
            t1024 = (int)((il2c_vc4*)(((int)(*(int*)((char*)((int)(a4)) + 276)))))->s11();
        } while (0);
        (*(float*)&v_l24[0]) = *(float*)((char*)(t1024));
        (*(float*)&v_l24[1]) = *(float*)((char*)(t1024) + 4);
        (*(float*)&v_l24[2]) = *(float*)((char*)(t1024) + 8);
        ((il2c_vc5*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 292))) + (int)52))))->s14((int)(((int)((int)&v_l24))));
        ((C_00cb5930*)(((int)(*(int*)((char*)((int)(a4)) + 292)))))->FUN_00cb5930((unsigned int)((int)(a8)));
        return (bool)((true));
    }
    return (bool)((false));
}
