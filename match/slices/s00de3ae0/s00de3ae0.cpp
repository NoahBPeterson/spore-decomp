// 0x00de3ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de3300/s00de3300.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void __cdecl FUN_010ed852(...);
extern "C" void __cdecl FUN_010ed874(...);
extern "C" void __cdecl FUN_010f33e0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s12(int);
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6 {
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
    virtual int s10(int, int);
};

extern "C" unsigned char g_016a1344[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00de53d0 { void FUN_00de53d0(unsigned int); };
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };

extern "C" void __cdecl FUN_00de3ae0(void)
{
    int t1002;
    int t1015;
    int t1016;
    int t1024;
    int t1036;
    int t1047;
    int t1058;
    t1002 = (int)FUN_0067dcc0();
    ((il2c_vc0*)(((int)(t1002))))->s5((int)((int)110482165), (int)((int)0), (int)((int)0));
    ((C_00de53d0*)(((int)((int)(*(int*)g_016a1344)))))->FUN_00de53d0((unsigned int)((int)0));
    t1015 = (int)((int)(*(int*)g_016a1344));
    t1016 = (int)(*(int*)((char*)(t1015) + 472));
    if (t1016 != (int)*(int*)((char*)(t1015) + 476)) {
        do {
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1016))))))->s12((int)((int)0));
            t1015 = (int)((int)(*(int*)g_016a1344));
            t1016 = (int)(t1016 + (int)4);
        } while (t1016 != (int)*(int*)((char*)(t1015) + 476));
    }
    t1024 = (int)((C_00e012b0*)(((int)(*(int*)((char*)(t1015) + 388)))))->FUN_00e012b0((unsigned int)((int)&FUN_010ed874));
    if (t1024 != (int)0) {
        ((il2c_vc2*)(((int)(t1024))))->s31((int)((int)1), (int)((int)0));
    }
    t1036 = (int)((C_00e012b0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 388)))))->FUN_00e012b0((unsigned int)((int)&FUN_010f33e0));
    if (t1036 != (int)0) {
        ((il2c_vc3*)(((int)(t1036))))->s31((int)((int)1), (int)((int)1));
    }
    t1047 = (int)((C_008105b0*)(((int)(((int)((int)(*(int*)g_016a1344))) + (int)324))))->FUN_008105b0((unsigned int)((int)102082047), (unsigned int)((int)1));
    if (t1047 != (int)0) {
        ((il2c_vc4*)(((int)(t1047))))->s31((int)((int)1), (int)((int)1));
    }
    t1058 = (int)((C_00e012b0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 388)))))->FUN_00e012b0((unsigned int)((int)&FUN_010ed852));
    if (t1058 != (int)0) {
        t1058 = (int)((il2c_vc5*)(((int)(t1058))))->s3((int)((int)(-1898807686)));
        if (t1058 != (int)0) {
            t1058 = (int)((il2c_vc6*)(((int)(t1058))))->s10((int)((int)4), (int)((int)0));
        }
    }
    return;
}

