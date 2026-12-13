// 0x0080a390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00809700/s00809700.cpp, src/game/Spui/_at_00800000.cpp.
struct il2c_vc0 {
    virtual void s0(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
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
    virtual void s19(int, int);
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
    virtual void s19(int, int);
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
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
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual int s65(int);
};

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_013fa750[];
extern "C" unsigned char g_01417bc0[];
extern "C" unsigned char g_01417c40[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
extern "C" int __cdecl FUN_00957f30(...);

extern "C" void __fastcall FUN_0080a390(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1016;
    int t1019;
    int t1020;
    int t1025;
    int t1030;
    int t1036;
    int t1043;
    int t1046;
    int t1047;
    int t1050;
    int t1056;
    int t1060;
    int t1063;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
        t1007 = (int)(*(volatile int*)((char*)(t1004) + 4));
        ((il2c_vc0*)(t1007))->s0((int)((int)(a4)));
    }
    t1016 = (int)FUN_00957f30();
    t1019 = (int)(t1016);
    t1020 = (int)((il2c_vc1*)(t1019))->s1();
    if (t1020 != (int)0) {
        t1025 = (int)(t1016);
        t1030 = (int)(t1016);
        ((il2c_vc3*)(t1030))->s19((int)((int)0), (int)(((int)((il2c_vc2*)(t1025))->s1())));
    }
    t1036 = (int)(t1016);
    ((il2c_vc4*)(t1036))->s19((int)((int)0), (int)((int)(a4)));
    t1043 = (int)FUN_009512d0((unsigned int)((int)12), (unsigned int)((int)4), (unsigned int)((int)g_01417c40), (unsigned int)(((int)FUN_009512c0())));
    if (t1043 != (int)0) {
        *(volatile int*)((char*)(t1043) + 4) = (int)((int)g_013fa72c);
        *(int*)((char*)(t1043) + 8) = (int)((int)0);
        *(int*)((char*)(t1043)) = (int)((int)g_01417bc0);
        *(int*)((char*)(t1043) + 4) = (int)((int)g_013fa750);
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1047 = (int)(*(int*)((char*)(t1004) + 12));
    if (t1046 != t1047) {
        if (t1046 != (int)0) {
            t1050 = (int)(t1046);
            ((il2c_vc5*)(t1050))->s0();
        }
        *(int*)((char*)(t1004) + 12) = (int)(t1046);
        if (t1047 != (int)0) {
            t1056 = (int)(t1047);
            ((il2c_vc6*)(t1056))->s1();
        }
    }
    t1060 = (int)(*(int*)((char*)(t1004) + 12));
    t1063 = (int)((int)(a4));
    ((il2c_vc7*)(t1063))->s65((int)(t1060));
    return;
}
