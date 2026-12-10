// 0x00e10c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e100e0/s00e100e0_g7.cpp, src/game/SPGonzago/SPUIMinimapWin.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016a204c[];
extern "C" unsigned char g_016a2050[];
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00571db0(...);
struct C_00961e80 { void FUN_00961e80(); };
struct C_00e0e9a0 { void FUN_00e0e9a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e0f010(...);
struct C_00e0f160 { void FUN_00e0f160(unsigned int); };

extern "C" void __fastcall FUN_00e10c80(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1019;
    int t1025;
    int t1031;
    int t1037;
    int t1043;
    int t1049;
    int t1052;
    int t1053;
    int t1057;
    int t1058;
    int t1064;
    int t1065;
    int t1066;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1081;
    int t1088;
    int t32;
    int t1089;
    int t1090;
    int t33;
    int t1091;
    int t1092;
    int t1100;
    int t1106;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 548));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1006 = (int)(*(int*)((char*)(t1003) + 564));
        t1007 = (int)(*(int*)((char*)(t1003) + 560));
        t1008 = (int)(*(int*)((char*)(t1003) + 556));
        t1009 = (int)(*(int*)((char*)(t1003) + 552));
        *(int*)((char*)(t1003) + 548) = (int)(t1005);
        FUN_00571db0((unsigned int)(t1004), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)(t1007), (unsigned int)(t1006));
    }
    t1013 = (int)(*(int*)((char*)(t1003) + 588));
    if (t1013 != t1005) {
        *(int*)((char*)(t1003) + 588) = (int)(t1005);
        ((il2c_vc0*)(t1013))->s1();
    }
    t1019 = (int)(*(int*)((char*)(t1003) + 592));
    if (t1019 != t1005) {
        *(int*)((char*)(t1003) + 592) = (int)(t1005);
        ((il2c_vc1*)(t1019))->s1();
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 600));
    if (t1025 != t1005) {
        *(int*)((char*)(t1003) + 600) = (int)(t1005);
        ((il2c_vc2*)(t1025))->s2();
    }
    t1031 = (int)(*(int*)((char*)(t1003) + 580));
    if (t1031 != t1005) {
        *(int*)((char*)(t1003) + 580) = (int)(t1005);
        ((il2c_vc3*)(t1031))->s1();
    }
    t1037 = (int)(*(int*)((char*)(t1003) + 584));
    if (t1037 != t1005) {
        *(int*)((char*)(t1003) + 584) = (int)(t1005);
        ((il2c_vc4*)(t1037))->s1();
    }
    *(int*)((char*)(t1003) + 636) = (int)(t1005);
    int* lq1 = (int*)((char*)(t1003) + 596);
    t1043 = (int)(*lq1);
    if (t1043 != t1005) {
        *(int*)((char*)(t1003) + 596) = (int)(t1005);
        ((il2c_vc5*)(t1043))->s1();
    }
    t1049 = (int)(*(int*)((char*)(t1003) + 808));
    t1052 = (int)(t1003 + (int)796);
    t1053 = (int)(t1052);
    ((C_00e0f160*)(t1053))->FUN_00e0f160((unsigned int)(t1049));
    t1057 = (int)(t1052 + (int)4);
    *(int*)((char*)(t1057)) = (int)(t1057);
    *(int*)((char*)(t1052) + 8) = (int)(t1057);
    *(int*)((char*)(t1052) + 12) = (int)(t1005);
    *(unsigned char*)((char*)(t1052) + 16) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1052) + 20) = (int)(t1005);
    t1058 = (int)(*(int*)((char*)(t1003) + 2440));
    if (t1058 != t1005) {
        *(int*)((char*)(t1003) + 2440) = (int)(t1005);
        ((il2c_vc6*)(t1058))->s1();
    }
    t1064 = (int)(*(int*)((char*)(t1003) + 876));
    t1065 = (int)(*(int*)((char*)(t1003) + 872));
    t1066 = (int)(t1003 + (int)872);
    ((C_0050f740*)(t1066))->FUN_0050f740((unsigned int)(t1065), (unsigned int)(t1064));
    t1070 = (int)((int)(*(int*)g_016a204c));
    t1071 = (int)((int)(*(int*)g_016a2050));
    t1072 = (int)(((int)((int)(*(int*)g_016a204c))));
    t1073 = (int)FUN_00e0f010((unsigned int)(t1071), (unsigned int)(t1071), (unsigned int)(t1070));
    t1076 = (int)((int)(*(int*)g_016a2050));
    t1077 = (int)((int)g_016a204c);
    ((C_00e0e9a0*)(t1077))->FUN_00e0e9a0((unsigned int)(t1073), (unsigned int)(t1076));
    t1081 = (int)(t1071 - t1072);
    t1088 = (int)(t1081 / (int)(-20));
    t32 = (int)(t1088 * (int)4);
    t1089 = (int)(t1088 + t32);
    t1090 = (int)((int)(*(int*)g_016a2050));
    t33 = (int)(t1089 * (int)4);
    t1091 = (int)(t1090 + t33);
    *(int*)g_016a2050 = (int)(t1091);
    t1092 = (int)(*(int*)((char*)(t1003) + 2432));
    if (t1092 != t1005) {
        *(int*)((char*)(t1003) + 2432) = (int)(t1005);
        ((il2c_vc7*)(t1092))->s1();
    }
    t1100 = (int)(*(int*)((char*)(t1003) + 2436));
    if (t1100 != t1005) {
        *(int*)((char*)(t1003) + 2436) = (int)(t1005);
        ((il2c_vc8*)(t1100))->s1();
    }
    t1106 = (int)(t1003);
    ((C_00961e80*)(t1106))->FUN_00961e80();
    return;
}
