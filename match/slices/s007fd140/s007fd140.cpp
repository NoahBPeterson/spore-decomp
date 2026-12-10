// 0x007fd140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fc880/s007fc880.cpp, src/game/Spui/_at_007f0000.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual int s0();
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
    virtual int s39();
};

extern "C" unsigned char g_0164b414[];
extern "C" unsigned char g_0164b418[];
struct C_0056f3e0 { void FUN_0056f3e0(unsigned int, unsigned int); };
struct C_007fd090 { void FUN_007fd090(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_007fd140(int a4)
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int v_l28[2];
    int v_l64_n;
    int v_l60;
    int dead_0_12[5];
    int v_l36_i;
    int v_l32;
    int dead_1[8];
    if (a4 != 0) {
        v_l8 = 1;
        ((C_0056f3e0*)(int)g_0164b414)->FUN_0056f3e0((unsigned int)(int)&v_l36_i, (unsigned int)(int)&a4);
        if (v_l36_i != v_l32) {
            v_l12_40 = v_l36_i;
        } else {
            v_l60 = *(int*)g_0164b418;
            v_l12_40 = v_l60;
        }
        v_l64_n = *(int*)g_0164b418;
        if (v_l12_40 == v_l64_n) {
            v_l20 = a4;
            v_l16_i = v_l8;
            ((C_007fd090*)(int)g_0164b414)->FUN_007fd090((unsigned int)(int)&v_l28, (unsigned int)(int)&v_l20);
            ((il2c_vc0*)a4)->s0();
        } else {
            *(int*)((char*)v_l12_40 + 4) = (int)(int)((int)*(int*)((char*)v_l12_40 + 4) + 1);
            v_l8 = (int)(int)*(int*)((char*)v_l12_40 + 4);
        }
        if (v_l8 == 1) {
            ((il2c_vc1*)a4)->s39();
        }
    }
    return;
}

