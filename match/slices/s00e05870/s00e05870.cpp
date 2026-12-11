// 0x00e05870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e052d0/s00e052d0.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual void s24(int, int);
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
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual void s46();
    virtual void s47();
    virtual int s48();
};

extern "C" int __cdecl FUN_00b30d70(...);
struct C_00c9fa70 { void FUN_00c9fa70(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" int __stdcall FUN_00e05870(int a4)
{
    int v_l20[5];
    int t1003;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1024;
    int t1029;
    int t1030;
    (*(int*)&v_l20[0]) = (int)((int)0);
    (*(int*)&v_l20[1]) = (int)((int)0);
    (*(int*)&v_l20[2]) = (int)((int)0);
    t1003 = (int)FUN_00b30d70();
    t1008 = (int)((int)&v_l20);
    t1009 = (int)(t1003);
    ((il2c_vc0*)(t1009))->s24((int)(t1008), (int)((int)&FUN_0137e8e0));
    t1013 = (int)((*(int*)&v_l20[1]));
    t1014 = (int)((*(int*)&v_l20[0]));
    t1015 = (int)(t1013);
    if (t1014 != t1013) {
        do {
            t1018 = (int)(*(int*)((char*)(t1014)));
            if (t1018 != (int)0) {
                t1021 = (int)((il2c_vc1*)(t1018))->s46((int)((int)&FUN_0137e8e0));
            } else {
                t1021 = (int)((int)0);
            }
            t1024 = (int)(t1021);
            ((C_00c9fa70*)(t1024))->FUN_00c9fa70((unsigned int)((int)(a4)), (unsigned int)((int)0));
            t1014 = (int)(t1014 + (int)4);
        } while (t1014 != t1015);
        t1013 = (int)((*(int*)&v_l20[1]));
        t1014 = (int)((*(int*)&v_l20[0]));
    }
    t1029 = (int)(t1013);
    if ((unsigned int)(t1014) < (unsigned int)(t1013)) {
        do {
            t1030 = (int)(*(int*)((char*)(t1014)));
            if (t1030 != (int)0) {
                t1013 = (int)((il2c_vc2*)(t1030))->s48();
            }
            t1014 = (int)(t1014 + (int)4);
        } while ((unsigned int)(t1014) < (unsigned int)(t1029));
        t1014 = (int)((*(int*)&v_l20[0]));
    }
    if (t1014 != (int)0) {
        if ((int)*(int*)((char*)(t1014) - 4) != (int)0) {
            t1013 = (int)FUN_00f47380((unsigned int)(t1014));
        }
    }
    return (int)(t1013);
}
