// 0x00d15160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d14460/s00d14460.cpp, src/game/SPGonzago/SPGameEditInputStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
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
    virtual int s14();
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual int s49();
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
    virtual void s46();
    virtual void s47(int);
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
    virtual void s14();
    virtual void s15(int);
};

extern "C" unsigned char g_01479ab4[];
extern "C" unsigned char g_015825e4[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067de20(...);
extern "C" void __cdecl FUN_006861d0(...);
extern "C" int __cdecl FUN_00686490(...);
extern "C" int __cdecl FUN_008408d0(...);
struct C_00b13a10 { void FUN_00b13a10(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
extern "C" void __cdecl FUN_00b99530(...);
extern "C" int __cdecl FUN_00ba1280(...);
struct C_00d14f70 { int FUN_00d14f70(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __stdcall FUN_00d15160(int a4, int a8)
{
    int t1001;
    int v_l12[3];
    int t1013;
    int v_l28;
    int v_l24[3];
    int t1015;
    int t1021;
    int t1031;
    int t1037;
    int t1042;
    int t1047;
    int t1053;
    int t1060;
    t1001 = (int)FUN_00b3d280();
    if (t1001 != 0) {
        ((C_00b13a10*)t1001)->FUN_00b13a10((unsigned int)(int)&v_l12);
        t1001 = (int)FUN_0067dcd0();
        if (t1001 != 0) {
            t1013 = (int)&v_l28;
            *(int*)&v_l24[0] = a8;
            *(int*)&v_l24[1] = -222747469;
            *(int*)&v_l24[2] = 1924736181;
            v_l28 = 0;
            t1015 = (int)FUN_00686490((unsigned int)(int)&v_l24, (unsigned int)t1013);
            if (t1015 != -1) {
                t1021 = (int)FUN_008408d0();
                ((il2c_vc0*)t1021)->s2();
                t1031 = (int)FUN_00f473a0((unsigned int)364, (unsigned int)(int)g_01479ab4, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                if (t1031 != 0) {
                    t1037 = (int)((C_00d14f70*)t1031)->FUN_00d14f70((unsigned int)a4, (unsigned int)(int)&v_l12);
                } else {
                    t1037 = 0;
                }
                ((il2c_vc1*)t1021)->s5(*(int*)g_015825e4, t1037);
                ((il2c_vc4*)t1021)->s47((int)((il2c_vc3*)(int)((il2c_vc2*)(int)FUN_0067de20())->s14())->s49());
                ((il2c_vc5*)(((int)(t1021))))->s15((int)((*(volatile int*)&v_l28)));
                FUN_006861d0((unsigned int)t1015);
            }
            FUN_00b99530((unsigned int)1, (unsigned int)0, (unsigned int)0);
            t1001 = (int)FUN_00ba1280();
        }
    }
    return;
}
