// 0x00e9c7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e9bb40/s00e9bb40.cpp, src/game/SPGonzago/SPViewObjectUFO.cpp.
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s62();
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
    virtual int s11();
};

struct C_004739d0 { void FUN_004739d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c44c80 { int FUN_00c44c80(); };
extern "C" int __cdecl FUN_00c4bdc0(...);
struct C_00c5f3b0 { int FUN_00c5f3b0(); };
struct C_00c5f3d0 { int FUN_00c5f3d0(); };
struct C_00c5fd60 { int FUN_00c5fd60(); };
struct C_00c772c0 { int FUN_00c772c0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fee480 { int FUN_00fee480(unsigned int); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_010212a0(...);

extern "C" bool __cdecl FUN_00e9c7f0(int a4, int a8)
{
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1050;
    int t1051;
    int t1065;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1078;
    int t1086;
    int t1090;
    int t1094;
    bool t1106;
    bool t1113;
    t1008 = (int)((C_00fee480*)((int)FUN_00feb9f0()))->FUN_00fee480((unsigned int)((int)2077997437));
    if (t1008 != (int)0) {
        t1012 = (int)(t1008);
        t1014 = (int)((il2c_vc0*)(t1012))->s3((int)((int)69345918));
        t1017 = (int)(t1014);
        if (t1017 != (int)0) {
            t1018 = (int)(t1017);
            if ((unsigned char)((int)((C_00c44c80*)(t1018))->FUN_00c44c80()) != (unsigned char)0) {
                t1024 = (int)(t1017);
                t1025 = (int)((il2c_vc1*)(t1024))->s62();
                if ((unsigned char)(t1025) == (unsigned char)0) {
                    t1028 = (int)FUN_01021080();
                    if (t1028 == (int)0) {
                        int v_l20[5];
                        t1031 = (int)FUN_010212a0();
                        t1034 = (int)(t1017);
                        t1035 = (int)(t1031);
                        t1036 = (int)((C_00c5f3d0*)(t1034))->FUN_00c5f3d0();
                        if (t1035 != t1036 || ((unsigned char)((int)((C_00c772c0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c772c0((unsigned int)((int)76688929))) != (unsigned char)0)) {
                            t1050 = (int)(t1017);
                            t1051 = (int)((C_00c5f3b0*)(t1050))->FUN_00c5f3b0();
                            if (t1035 != t1051) {
                                t1113 = false;
                                return (bool)(t1113);
                            }
                            if ((unsigned char)((int)((C_00c772c0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c772c0((unsigned int)((int)76688927))) != (unsigned char)0) {
                                t1113 = false;
                                return (bool)(t1113);
                            }
                        }
                        t1065 = (int)FUN_00b3d300();
                        t1068 = (int)(t1065);
                        t1069 = (int)((C_00c5fd60*)(t1068))->FUN_00c5fd60();
                        t1072 = (int)(t1069);
                        t1073 = (int)(*(int*)((char*)(t1072) + 4));
                        t1074 = (int)(t1073 - (int)*(int*)((char*)(t1072)));
                        t1076 = (int)(t1074 >> (int)2);
                        (*(int*)&v_l20[0]) = (int)((int)0);
                        (*(int*)&v_l20[1]) = (int)((int)0);
                        (*(int*)&v_l20[2]) = (int)((int)0);
                        t1075 = (int)((int)0);
                        if (t1076 > (int)0) {
                            do {
                                t1078 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1072))))) + (t1075)*4));
                                if (t1078 != (int)0) {
                                    if ((int)*(int*)((char*)(t1078) + 552) == (int)101818462 || (int)*(int*)((char*)(t1078) + 552) == (int)101818463) {
                                        t1086 = (int)((int)&v_l20);
                                        ((C_004739d0*)(t1086))->FUN_004739d0((unsigned int)(((il2c_vc2*)((t1078 + (int)(112))))->s11()));
                                    }
                                }
                                t1075 = (int)(t1075 + (int)1);
                            } while (t1075 < t1076);
                            t1090 = *(volatile int*)&v_l20[0];
                            if (t1090 != (*(int*)&v_l20[1])) {
                                int v_l32[3];
                                t1094 = (int)FUN_00c4bdc0((unsigned int)(((int)((int)&v_l32))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)((int)(a4)));
                                *(il2c_so3*)((char*)(a8)) = *(il2c_so3*)((char*)(t1094));
                                if (t1090 != (int)0) {
                                    if ((int)*(int*)((char*)(t1090) - 4) != (int)0) {
                                        FUN_00f47380((unsigned int)(t1090));
                                    }
                                }
                                t1106 = true;
                                return (bool)(t1106);
                            }
                            if (t1090 != (int)0) {
                                if ((int)*(int*)((char*)(t1090) - 4) != (int)0) {
                                    FUN_00f47380((unsigned int)(t1090));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1113 = false;
    return (bool)(t1113);
}
