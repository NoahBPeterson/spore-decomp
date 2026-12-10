// 0x00ecfc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecfb40/s00ecfb40.cpp.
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
    virtual void s12(int);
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
    virtual void s14(int, int);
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
    virtual void s15(int, int);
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
    virtual void s16(int);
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
    virtual int s31(int, unsigned char);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016c7aa4[];
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00ecf000 { void FUN_00ecf000(); };
struct C_00f25110 { void FUN_00f25110(unsigned int, unsigned int); };
struct C_00f25190 { void FUN_00f25190(unsigned int, unsigned int); };
struct C_00f28b80 { void FUN_00f28b80(unsigned int); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00ecfc40(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int v_l44;
    int v_l40[3];
    int t1025;
    int t1033;
    int v_l28[3];
    int t1039;
    int t1047;
    int t1051;
    int v_l16[4];
    int t1052;
    int t1053;
    int t1060;
    int t1064;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1076;
    int t1077;
    unsigned char t1082;
    int t1084;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1003 != (int)(-1)) {
        t1004 = (int)((int)(*(int*)g_016c7aa4));
        t1005 = (int)(*(int*)((char*)(t1004) + 116));
        t1007 = (int)((C_00f3e8a0*)(t1005))->FUN_00f3e8a0((unsigned int)(t1003));
        t1012 = (int)(t1002);
        ((il2c_vc0*)(t1012))->s12((int)(t1007));
        t1016 = (int)((int)(*(int*)g_016c7aa4));
        t1018 = (int)(*(int*)((char*)(t1016) + 116));
        t1019 = (int)((C_00f3e8a0*)(t1018))->FUN_00f3e8a0((unsigned int)((int)(*(int*)((char*)(t1002) + 16))));
        t1022 = (int)(t1019);
        t1025 = (int)(t1022);
        ((C_00f25110*)(t1025))->FUN_00f25110((unsigned int)((int)((int)&v_l40)), (unsigned int)((int)((int)&v_l44)));
        t1033 = (int)(t1002);
        ((il2c_vc1*)(t1033))->s14((int)((int)((int)&v_l40)), (int)((int)(v_l44)));
        t1039 = (int)(t1022);
        ((C_00f25190*)(t1039))->FUN_00f25190((unsigned int)((int)((int)&v_l28)), (unsigned int)((int)((int)&v_l44)));
        t1047 = (int)(t1002);
        ((il2c_vc2*)(t1047))->s15((int)((int)((int)&v_l28)), (int)((int)(v_l44)));
        t1051 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1051);
        (*(int*)&v_l16[1]) = (int)(t1051);
        t1052 = (int)((int)&v_l16);
        t1053 = (int)(t1022);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        ((C_00f28b80*)(t1053))->FUN_00f28b80((unsigned int)(t1052));
        t1060 = (int)(t1002);
        ((il2c_vc3*)(t1060))->s16((int)((int)((*(int*)&v_l16[0]))));
        t1064 = (int)(t1002);
        ((C_00ecf000*)(t1064))->FUN_00ecf000();
        t1068 = (int)((*(int*)&v_l16[2]));
        t1069 = (int)((*(int*)&v_l16[0]));
        t1070 = (int)(t1068 - t1069);
        t1071 = (int)(t1070 & (int)(-2));
        if (t1071 > (int)2) {
            if (t1069 != (int)0) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
    t1076 = (int)(*(int*)((char*)(t1002) + 80));
    t1077 = (int)((C_008105b0*)(t1076))->FUN_008105b0((unsigned int)((int)77712238), (unsigned int)((int)1));
    if (t1077 != (int)0) {
        t1082 = (unsigned char)((int)(*(int*)((char*)(t1002) + 16)) != (int)((int)(-1)));
        t1084 = (int)(t1077);
        t1077 = (int)((il2c_vc4*)(t1084))->s31((int)((int)1), (unsigned char)(t1082));
    }
    *(unsigned char*)((char*)(t1002) + 104) = (unsigned char)((int)1);
    return;
}

