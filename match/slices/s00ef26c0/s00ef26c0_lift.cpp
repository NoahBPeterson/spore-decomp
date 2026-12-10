// 0x00ef26c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef26c0/s00ef26c0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual int s9(int, int);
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
    virtual int s43();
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
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};

extern "C" unsigned char g_015acb40[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016c7aa4[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_00423c40 { void FUN_00423c40(unsigned int, unsigned int); };
struct C_004e0880 { void FUN_004e0880(unsigned int); };
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
struct C_00b22960 { void FUN_00b22960(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b87dc0 { void FUN_00b87dc0(); };
extern "C" int __cdecl FUN_00eeca30(...);
extern "C" int __cdecl FUN_00ef1990(...);
struct C_00f3c2c0 { void FUN_00f3c2c0(); };
struct C_00f3e3b0 { void FUN_00f3e3b0(unsigned int); };
struct C_00f3e6b0 { int FUN_00f3e6b0(unsigned int); };
struct C_00f40370 { int FUN_00f40370(); };
struct C_00f427c0 { void FUN_00f427c0(); };
struct C_00f45fd0 { void FUN_00f45fd0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ef26c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1011;
    unsigned char t1012;
    int v_l8[2];
    int t1019;
    int t1020;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1039;
    int t1040;
    int t1047;
    int t1045;
    int t1046;
    int t1051;
    int t1058;
    int t1060;
    int t1061;
    int t1062;
    int t1064;
    int t1070;
    int t1074;
    int t1081;
    int t1093;
    int t1105;
    int t1116;
    int t1117;
    int t1121;
    int t1130;
    int t1132;
    t1003 = (int)((int)(self));
    (*(int*)&v_l8[1]) = (int)(t1003);
    t1004 = (int)FUN_00b3d300();
    ((C_00b22960*)(((int)(t1004))))->FUN_00b22960();
    t1011 = (int)((int)(*(int*)g_015fd918));
    t1012 = (unsigned char)((int)0);
    if (t1011 != (int)0) {
        if ((unsigned char)(((int)((il2c_vc0*)(t1011))->s9((int)((int)84716209), (int)(((int)((int)&v_l8)))))) != (unsigned char)0) {
            t1019 = (int)((*(int*)&v_l8[0]));
            if ((unsigned short)*(unsigned short*)((char*)(t1019) + 18) == (unsigned short)1) {
                t1020 = (int)((C_0041e920*)(t1019))->FUN_0041e920();
                t1012 = (unsigned char)(*(unsigned char*)((char*)(t1020)));
            }
        }
    }
    if ((int)*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) == (int)2) {
        if (t1012 != (unsigned char)0) {
            t1027 = (int)(*(int*)((char*)(t1003) + 120));
            t1025 = (int)(*(int*)((char*)(t1003) + 116));
            t1028 = (int)(t1003 + (int)116);
            t1029 = (int)FUN_005f4e10((unsigned int)(t1027), (unsigned int)(t1027), (unsigned int)(t1025));
            ((C_005f3680*)(((int)(t1028))))->FUN_005f3680((unsigned int)(t1029), (unsigned int)(((int)(*(int*)((char*)(t1028) + 4)))));
            t1039 = (int)(-((int)(((int)(t1027 - t1025)) >> (int)2)));
            t1040 = (int)(t1039 + t1039);
            *(int*)((char*)(t1028) + 4) += ((int)(t1040 + t1040));
            t1047 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16))) + (int)11280);
            t1045 = (int)(*(int*)((char*)(t1047) + 20));
            t1046 = (int)(*(int*)((char*)(t1047) + 4));
            t1051 = (int)FUN_00ef1990((unsigned int)((((unsigned int)(t1045) < (unsigned int)1073741823) ? ((int)(((int)(t1045 * (int)568)) + (int)*(int*)((char*)(t1047)))) : ((int)(t1046)))), (unsigned int)(t1046), (unsigned int)(((int)((*(int*)&v_l8[1])))));
            ((C_004e0880*)(((int)(t1028))))->FUN_004e0880((unsigned int)(t1051));
            t1058 = (int)(*(int*)((char*)(t1047) + 20));
            if ((unsigned int)(t1058) < (unsigned int)1073741823) {
                t1060 = (int)(((int)(t1058 * (int)568)) + (int)*(int*)((char*)(t1047)));
            } else {
                t1060 = (int)(*(int*)((char*)(t1047) + 4));
            }
            t1061 = (int)(*(int*)((char*)(t1047) + 4));
            t1062 = (int)(t1060);
            if (t1061 != t1060) {
                do {
                    t1064 = (int)FUN_00eeca30((unsigned int)(((int)(t1062 + (int)4))));
                    if (t1064 != (int)0) {
                        t1070 = (int)((il2c_vc1*)(((int)(t1064))))->s43();
                        if (t1070 != (int)0) {
                            *(int*)((char*)(t1070) + 4) &= (int)(-2);
                            *(int*)((char*)(t1070) + 64) += ((int)((int)1));
                            t1074 = (int)(*(int*)((char*)(t1028) + 4));
                            (*(int*)&v_l8[0]) = (int)(t1070);
                            if ((unsigned int)(t1074) < (unsigned int)*(int*)((char*)(t1028) + 8)) {
                                *(int*)((char*)(t1028) + 4) = (int)(((int)(t1074 + (int)4)));
                                if (t1074 != (int)0) {
                                    *(int*)((char*)(t1074)) = (int)(t1070);
                                    *(int*)((char*)(t1070) + 64) += ((int)((int)1));
                                }
                            } else {
                                ((C_00423c40*)(((int)(t1028))))->FUN_00423c40((unsigned int)(t1074), (unsigned int)(((int)((int)&v_l8))));
                                t1070 = (int)((*(int*)&v_l8[0]));
                            }
                            if (t1070 != (int)0) {
                                t1081 = (int)(*(int*)((char*)(t1070) + 64));
                                if (t1081 > ((int)((int)1))) {
                                    *(int*)((char*)(t1070) + 64) = (int)(((int)(t1081 - (int)1)));
                                } else {
                                    ((il2c_vc2*)(((int)(*(int*)((char*)(t1070))))))->s92((int)(t1070), (unsigned char)(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1070) + 4)))) >> (int)31))) & (unsigned char)1))));
                                }
                            }
                        }
                    }
                    for (;;) {
                        t1093 = (int)(t1062);
                        t1062 = (int)(t1062 + (int)568);
                        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1093))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                            if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1062))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                                continue;
                            }
                        }
                        break;
                    }
                } while (t1061 != t1062);
            }
            ((C_00f45fd0*)(((int)(*(int*)((char*)(((int)((*(int*)&v_l8[1])))) + 20)))))->FUN_00f45fd0((unsigned int)((int)2), (unsigned int)((int)0), (unsigned int)((int)0));
            t1003 = (int)((*(int*)&v_l8[1]));
        }
    }
    t1105 = (int)FUN_00b3d350();
    ((C_00b87dc0*)(((int)(t1105))))->FUN_00b87dc0();
    ((C_00f3c2c0*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00f3c2c0();
    t1116 = (int)(*(int*)((char*)(t1003) + 20));
    do {
        if ((unsigned char)*(unsigned char*)((char*)(t1116) + 20) != (unsigned char)0) {
            t1117 = (int)((C_00f40370*)(t1116))->FUN_00f40370();
            t1121 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204));
            if (t1121 == (int)1) {
                t1116 = (int)(*(int*)((char*)(t1003) + 20));
            } else {
                if (t1121 != (int)2) {
                    break;
                }
                if ((unsigned char)(t1117) != (unsigned char)0) {
                    break;
                }
                ((C_00f45fd0*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00f45fd0((unsigned int)(t1121), (unsigned int)((int)0), (unsigned int)((int)0));
                break;
            }
        } else {
            if ((int)*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) != (int)1) {
                break;
            }
        }
        ((C_00f427c0*)(t1116))->FUN_00f427c0();
    } while (0);
    if ((unsigned char)(*(unsigned char*)g_015acb40) != (unsigned char)0) {
        t1130 = (int)(*(int*)((char*)(t1003) + 20));
        t1132 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1130) + 16)))) + 11344));
        if (t1132 < (int)1) {
            if (t1132 == (int)0) {
                ((C_00f3e3b0*)(t1130))->FUN_00f3e3b0((unsigned int)((int)1));
            }
            *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 20)))) + 16)))) + 11344) = (int)((int)1);
            *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 20)))) + 132) = (unsigned char)((int)1);
        }
    }
    ((C_00f3e6b0*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00f3e6b0((unsigned int)((int)0));
    return;
}
