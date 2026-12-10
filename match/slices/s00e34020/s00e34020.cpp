// 0x00e34020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e33270/s00e33270.cpp, src/game/SPGonzago/_at_00e30000.cpp.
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
    virtual void s65(int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual void s32(int);
};
struct il2c_vc8 {
    virtual void s0();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc12 {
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
    virtual void s32(int);
};
struct il2c_vc13 {
    virtual void s0();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc15 {
    virtual ~il2c_vc15();
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_013ffd4c[];
struct C_0066bd40 { int FUN_0066bd40(); };
struct C_0066bd80 { int FUN_0066bd80(unsigned int); };
extern "C" void __cdecl FUN_00806bf0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_00e34020(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1019;
    int t1023;
    int t1025;
    int t1030;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    int t1048;
    int t1052;
    int t1055;
    int t1058;
    int t1061;
    int t1064;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1078;
    int t1084;
    int t1088;
    int t1091;
    int t1094;
    int t1097;
    int t1100;
    int t1106;
    int t1107;
    int t1110;
    int t1111;
    int t1114;
    int t1120;
    int t1124;
    int t1129;
    int t1130;
    int t1133;
    int t1134;
    int t1141;
    int t1142;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 73) == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 16));
        t1006 = (int)((C_008105b0*)(t1003))->FUN_008105b0((unsigned int)((int)(-205071335)), (unsigned int)((int)1));
        t1009 = (int)(*(int*)((char*)(t1002) + 24));
        t1010 = (int)(t1006);
        if (t1010 != t1009) {
            if (t1010 != (int)0) {
                t1013 = (int)(t1010);
                ((il2c_vc0*)(t1013))->s0();
            }
            *(int*)((char*)(t1002) + 24) = (int)(t1010);
            if (t1009 != (int)0) {
                t1019 = (int)(t1009);
                ((il2c_vc1*)(t1019))->s1();
            }
        }
        t1023 = (int)(*(int*)((char*)(t1002) + 24));
        if (t1023 != (int)0) {
            t1025 = (int)(t1002 + (int)4);
            ((il2c_vc2*)(t1023))->s65((int)(hs_bind(t1025)));
            t1030 = (int)(*(int*)((char*)(t1002) + 24));
            FUN_00806bf0((unsigned int)(t1030));
        }
        t1034 = (int)(*(int*)((char*)(t1002) + 16));
        t1035 = (int)((C_008105b0*)(t1034))->FUN_008105b0((unsigned int)((int)1406598697), (unsigned int)((int)1));
        t1038 = (int)(*(int*)((char*)(t1002) + 28));
        t1039 = (int)(t1035);
        if (t1039 != t1038) {
            if (t1039 != (int)0) {
                t1042 = (int)(t1039);
                ((il2c_vc3*)(t1042))->s0();
            }
            *(int*)((char*)(t1002) + 28) = (int)(t1039);
            if (t1038 != (int)0) {
                t1048 = (int)(t1038);
                ((il2c_vc4*)(t1048))->s1();
            }
        }
        if ((int)*(int*)((char*)(t1002) + 28) != (int)0) {
            t1052 = (int)(*(int*)((char*)(t1002) + 44));
            if (t1052 != (int)0) {
                t1055 = (int)((il2c_vc5*)(t1052))->s3();
                if (t1055 != (int)0) {
                    t1058 = (int)(*(int*)((char*)(t1002) + 44));
                    t1061 = (int)((il2c_vc6*)(t1058))->s3();
                } else {
                    t1061 = (int)((int)g_013ffd4c);
                }
                t1064 = (int)(*(int*)((char*)(t1002) + 28));
                ((il2c_vc7*)(t1064))->s32((int)(t1061));
            }
        }
        t1070 = (int)(*(int*)((char*)(t1002) + 16));
        t1071 = (int)((C_008105b0*)(t1070))->FUN_008105b0((unsigned int)((int)1406598698), (unsigned int)((int)1));
        t1074 = (int)(*(int*)((char*)(t1002) + 32));
        t1075 = (int)(t1071);
        if (t1075 != t1074) {
            if (t1075 != (int)0) {
                t1078 = (int)(t1075);
                ((il2c_vc8*)(t1078))->s0();
            }
            *(int*)((char*)(t1002) + 32) = (int)(t1075);
            if (t1074 != (int)0) {
                t1084 = (int)(t1074);
                ((il2c_vc9*)(t1084))->s1();
            }
        }
        if ((int)*(int*)((char*)(t1002) + 32) != (int)0) {
            t1088 = (int)(*(int*)((char*)(t1002) + 44));
            if (t1088 != (int)0) {
                t1091 = (int)((il2c_vc10*)(t1088))->s4();
                if (t1091 != (int)0) {
                    t1094 = (int)(*(int*)((char*)(t1002) + 44));
                    t1097 = (int)((il2c_vc11*)(t1094))->s4();
                } else {
                    t1097 = (int)((int)g_013ffd4c);
                }
                t1100 = (int)(*(int*)((char*)(t1002) + 32));
                ((il2c_vc12*)(t1100))->s32((int)(t1097));
            }
        }
        t1106 = (int)(*(int*)((char*)(t1002) + 16));
        t1107 = (int)((C_008105b0*)(t1106))->FUN_008105b0((unsigned int)((int)98970160), (unsigned int)((int)1));
        t1110 = (int)(*(int*)((char*)(t1002) + 36));
        t1111 = (int)(t1107);
        if (t1111 != t1110) {
            if (t1111 != (int)0) {
                t1114 = (int)(t1111);
                ((il2c_vc13*)(t1114))->s0();
            }
            *(int*)((char*)(t1002) + 36) = (int)(t1111);
            if (t1110 != (int)0) {
                t1120 = (int)(t1110);
                ((il2c_vc14*)(t1120))->s1();
            }
        }
        t1124 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1124 != (int)0) {
            t1129 = (int)(t1124);
            t1130 = (int)((C_0066bd40*)(t1129))->FUN_0066bd40();
        } else {
            t1130 = (int)((int)0);
        }
        t1133 = (int)(*(int*)((char*)(t1002) + 40));
        if (t1130 != t1133) {
            if (t1130 != (int)0) {
                *(int*)((char*)(t1130) + 4) += (int)1;
            }
            *(int*)((char*)(t1002) + 40) = (int)(t1130);
            if (t1133 != (int)0) {
                t1134 = (int)(*(int*)((char*)(t1133) + 4));
                *(int*)((char*)(t1133) + 4) = (int)(t1134 + (int)(-1));
                if (t1134 + (int)(-1) == (int)0) {
                    *(int*)((char*)(t1133) + 4) = (int)((int)1);
                    delete (il2c_vc15*)(t1133);
                }
            }
        }
        t1141 = (int)(*(int*)((char*)(t1002) + 16));
        t1142 = (int)(*(int*)((char*)(t1002) + 40));
        ((C_0066bd80*)(t1142))->FUN_0066bd80((unsigned int)(t1141));
        *(unsigned char*)((char*)(t1002) + 73) = (unsigned char)((int)1);
    }
    return;
}
