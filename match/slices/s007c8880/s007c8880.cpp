// 0x007c8880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c77e0/s007c77e0.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s9(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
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
    virtual int s14();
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
struct il2c_gm7 { void m(unsigned int); };
typedef void (il2c_gm7::*il2c_gp7)(unsigned int);

extern "C" int __cdecl FUN_0067de20(...);
extern "C" void __cdecl FUN_007c8530(...);
extern "C" int __cdecl FUN_008408d0(...);

extern "C" void __fastcall FUN_007c8880(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1018;
    int t1022;
    int t1028;
    int t1034;
    int t1037;
    int t1041;
    int t1045;
    int t1047;
    int t1050;
    int t1052;
    int t1053;
    int t1055;
    int t1056;
    int t1060;
    int t1064;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 16) == (int)0) {
        t1005 = (int)FUN_008408d0();
        t1008 = (int)(*(int*)((char*)(t1002) + 16));
        t1009 = (int)(t1005);
        if (t1009 != t1008) {
            if (t1009 != (int)0) {
                t1012 = (int)(t1009);
                ((il2c_vc0*)(t1012))->s0();
            }
            *(int*)((char*)(t1002) + 16) = (int)(t1009);
            if (t1008 != (int)0) {
                t1018 = (int)(t1008);
                ((il2c_vc1*)(t1018))->s1();
            }
        }
        t1022 = (int)(*(int*)((char*)(t1002) + 16));
        ((il2c_vc2*)(t1022))->s2();
        t1028 = (int)(*(int*)((char*)(t1002) + 16));
        ((il2c_vc3*)(t1028))->s9((int)((int)0), (int)((int)1));
        t1034 = (int)(*(int*)((char*)(t1002) + 16));
        t1037 = (int)(t1002 + (int)32);
        ((il2c_vc4*)(t1034))->s4((int)(t1037));
        t1041 = (int)FUN_0067de20();
        t1045 = (int)(t1041);
        t1047 = (int)((il2c_vc5*)(t1045))->s14();
        t1050 = (int)(*(int*)((char*)(t1002) + 16));
        t1052 = (int)(*(int*)((char*)(t1050)));
        t1053 = (int)(t1047);
        t1055 = (int)(t1052 + (int)188);
        t1056 = (int)((il2c_vc6*)(t1053))->s49();
        t1060 = (int)(t1050);
        (((il2c_gm7*)(t1060))->*(*(il2c_gp7*)&(*(int*)((char*)(t1055)))))((unsigned int)(t1056));
        t1064 = (int)(*(int*)((char*)(t1002) + 16));
        FUN_007c8530((unsigned int)(t1064));
        *(int*)((char*)(t1002) + 20) = (int)((int)(a4));
        *(int*)((char*)(t1002) + 28) = (int)((int)(a8));
        return;
    }
    *(int*)((char*)(t1002) + 20) = (int)((int)(a4));
    *(int*)((char*)(t1002) + 28) = (int)((int)(a8));
    return;
}
