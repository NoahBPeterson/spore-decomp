// 0x00d9cf70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9cd90/s00d9cd90.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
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
    virtual int s19();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s36();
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
    virtual int s36();
};

extern "C" unsigned char g_0147c1b8[];
struct C_00ad7a30 { int FUN_00ad7a30(unsigned int); };
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct C_00ae0930 { int FUN_00ae0930(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
struct C_00b1f9d0 { int FUN_00b1f9d0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c00650 { int FUN_00c00650(); };
extern "C" int __cdecl FUN_00cd40b0(...);
struct C_00cd5550 { int FUN_00cd5550(); };
struct C_00cdab10 { void FUN_00cdab10(); };
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00d9cf70(int a4)
{
    int t1020;
    int t1023;
    int t1030;
    int t1036;
    int t1039;
    int t1045;
    int t1048;
    int t1053;
    int t1056;
    int t1057;
    int t1058;
    int t1067;
    int t1070;
    int t1071;
    int t1072;
    int t1082;
    int t1086;
    int t1087;
    int t1088;
    int t1098;
    int t1102;
    t1020 = (int)((C_00d00a70*)(int)FUN_00b3d2c0())->FUN_00d00a70((unsigned int)((il2c_vc0*)a4)->s19(), (unsigned int)((C_00b1f9d0*)(int)FUN_00b3d300())->FUN_00b1f9d0(), (unsigned int)1);
    if (t1020 == 4) {
        t1020 = (int)((C_00cd5550*)(int)FUN_00cd40b0())->FUN_00cd5550();
        if ((unsigned char)t1020 == (unsigned char)0) {
            t1020 = (int)((C_00bfc5f0*)(int)FUN_00b3d300())->FUN_00bfc5f0();
            t1036 = t1020;
            if (t1036 != 0) {
                {
                    int v_l48[12];
                    t1039 = (int)((C_00c00650*)t1036)->FUN_00c00650();
                    if (t1039 != 0) {
                        t1048 = (int)((il2c_vc1*)t1039)->s3(1326933570);
                    } else {
                        t1048 = 0;
                    }
                    t1053 = (int)((il2c_vc2*)t1036)->s36();
                    t1056 = *(int*)(char*)t1053;
                    t1057 = *(int*)((char*)t1053 + 4);
                    for (; t1056 != t1057; t1056 = (int)(t1056 + (int)4)) {
                        ((C_00bc97f0*)(*(int*)((char*)*(int*)(char*)t1056 + 2892) + 8))->FUN_00bc97f0((unsigned int)8388608, (unsigned int)0, 5.0f, (unsigned int)a4);
                    }
                    t1067 = (int)((il2c_vc3*)a4)->s36();
                    t1070 = *(int*)(char*)t1067;
                    t1071 = *(int*)((char*)t1067 + 4);
                    for (; t1070 != t1071; t1070 = (int)(t1070 + (int)4)) {
                        ((C_00bc97f0*)(*(int*)((char*)*(int*)(char*)t1070 + 2892) + 8))->FUN_00bc97f0((unsigned int)8388608, (unsigned int)0, 5.0f, (unsigned int)a4);
                    }
                    t1082 = (int)((C_00ae0930*)(int)FUN_00b3d4d0())->FUN_00ae0930((unsigned int)(int)g_0147c1b8, (unsigned int)1, (unsigned int)1, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                    if (t1048 != 0) {
                        t1086 = t1048 + 192;
                    } else {
                        t1086 = 0;
                    }
                    ((C_00ae09b0*)(int)FUN_00b3d4d0())->FUN_00ae09b0((unsigned int)-849408860, (unsigned int)(int)((C_00ad7a30*)(int)&v_l48)->FUN_00ad7a30((unsigned int)t1086), (unsigned int)t1082);
                    ((C_00ad7ad0*)(int)&v_l48)->FUN_00ad7ad0();
                }
                ((C_00cdab10*)(int)FUN_00cd40b0())->FUN_00cdab10();
                return;
            }
        }
    }
    return;
}
