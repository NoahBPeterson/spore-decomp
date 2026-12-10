// 0x00fdcba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdbd60/s00fdbd60.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_01493f58[];
extern "C" unsigned char g_01493f60[];
extern "C" unsigned char g_01493fb0[];
extern "C" unsigned char g_01493fc0[];
extern "C" unsigned char g_016d9938[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00fdcba0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1010;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1029;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1052;
    unsigned char t1053;
    int t1059;
    int t1067;
    int t1071;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1085;
    int t1089;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01493fc0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01493fb0);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01493f60);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_01493f58);
    *(int*)g_016d9938 = (int)((int)0);
    t1003 = (int)(*(int*)((char*)(t1002) + 392));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s2();
    }
    t1010 = (int)(t1002 + (int)380);
    t1012 = (int)(*(int*)((char*)(t1010)));
    if (t1012 != t1010) {
        do {
            t1013 = (int)(t1012);
            t1012 = (int)(*(int*)((char*)(t1012)));
            FUN_00f47380((unsigned int)(t1013));
        } while (t1012 != t1010);
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 368));
    t1018 = (int)(t1002 + (int)368);
    if (t1017 != t1018) {
        do {
            t1019 = (int)(t1017);
            t1017 = (int)(*(int*)((char*)(t1017)));
            FUN_00f47380((unsigned int)(t1019));
        } while (t1017 != t1018);
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 352));
    if (t1023 != (int)0) {
        ((il2c_vc1*)(t1023))->s3();
    }
    t1029 = (int)(*(int*)((char*)(t1002) + 348));
    if (t1029 != (int)0) {
        ((il2c_vc2*)(t1029))->s2();
    }
    t1035 = (int)(*(int*)((char*)(t1002) + 328));
    t1036 = (int)(*(int*)((char*)(t1002) + 324));
    t1037 = (int)(t1002 + (int)324);
    t1038 = (int)(t1037);
    ((C_005f3680*)(t1038))->FUN_005f3680((unsigned int)(t1036), (unsigned int)(t1035));
    t1042 = (int)(*(int*)((char*)(t1037)));
    if (t1042 != (int)0) {
        if ((int)*(int*)((char*)(t1042) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1042));
        }
    }
    t1046 = (int)(*(int*)((char*)(t1002) + 320));
    if (t1046 != (int)0) {
        t1047 = (int)(*(int*)((char*)(t1046) + 64));
        if (t1047 > (int)1) {
            t1048 = (int)(t1047 - (int)1);
            *(int*)((char*)(t1046) + 64) = (int)(t1048);
        } else {
            t1049 = (int)(*(int*)((char*)(t1046) + 4));
            t1050 = (int)(*(int*)((char*)(t1046)));
            t1052 = (int)((unsigned int)(t1049) >> (int)31);
            t1053 = (unsigned char)((unsigned char)(t1052) & (unsigned char)1);
            ((il2c_vc3*)(t1050))->s92((int)(t1046), (unsigned char)(t1053));
        }
    }
    t1059 = (int)(*(int*)((char*)(t1002) + 308));
    if (t1059 != (int)0) {
        ((il2c_vc4*)(t1059))->s1();
    }
    t1067 = (int)(t1002 + (int)168);
    ((C_00b638b0*)(t1067))->FUN_00b638b0();
    t1071 = (int)(*(int*)((char*)(t1002) + 160));
    if (t1071 != (int)0) {
        ((il2c_vc5*)(t1071))->s1();
    }
    t1077 = (int)(*(int*)((char*)(t1002) + 140));
    if (t1077 != (int)0) {
        t1078 = (int)(*(int*)((char*)(t1002) + 156));
        t1079 = (int)(*(int*)((char*)(t1002) + 152));
        t1080 = (int)(*(int*)((char*)(t1002) + 148));
        t1081 = (int)(*(int*)((char*)(t1002) + 144));
        *(int*)((char*)(t1002) + 140) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1077), (unsigned int)(t1081), (unsigned int)(t1080), (unsigned int)(t1079), (unsigned int)(t1078));
    }
    t1085 = (int)(*(int*)((char*)(t1002) + 104));
    if (t1085 != (int)0) {
        if ((int)*(int*)((char*)(t1085) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1085));
        }
    }
    t1089 = (int)(t1002 + (int)8);
    ((C_00b5b9a0*)(t1089))->FUN_00b5b9a0();
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}

