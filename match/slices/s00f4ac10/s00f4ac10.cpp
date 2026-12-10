// 0x00f4ac10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f4aaf0/s00f4aaf0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00b51bc6(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};

extern "C" unsigned char g_0148deb0[];
extern "C" unsigned char g_0148decc[];
extern "C" unsigned char g_0148e234[];
extern "C" unsigned char g_0148e24c[];
extern "C" unsigned char g_015b099c[];
extern "C" unsigned char g_015b09a0[];
extern "C" unsigned char g_015b09a4[];
extern "C" unsigned char g_015b09a8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0083c800 { void FUN_0083c800(); };
struct C_0083cdd0 { void FUN_0083cdd0(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00f49040 { void FUN_00f49040(); };

extern "C" void __cdecl FUN_00f4ac10(int a4, int a8)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1018;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1037;
    int t1040;
    int t1044;
    int t1047;
    int t1048;
    int t1052;
    int t1056;
    int t1057;
    int t1061;
    int t1064;
    int t1065;
    int t1069;
    int t1072;
    int t1076;
    int t1079;
    int t1080;
    int t1084;
    int t1087;
    int t1091;
    int t1094;
    int t1095;
    int t1099;
    int t1102;
    t1004 = (int)FUN_00f473a0((unsigned int)((int)352), (unsigned int)((int)g_0148e24c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1007 = (int)(t1004);
    t1008 = (int)((int)g_01667bac);
    if (t1007 != (int)0) {
        t1009 = (int)(t1007);
        ((C_0083cdd0*)(t1009))->FUN_0083cdd0();
        *(int*)((char*)(t1007)) = (int)((int)g_0148decc);
        _ReadWriteBarrier();
        t1013 = (int)(t1007 + (int)64);
        *(int*)((char*)(t1007) + 56) = (int)((int)&FUN_00b51bc6);
        ((C_00f49040*)(t1013))->FUN_00f49040();
        *(int*)((char*)(t1007) + 336) = (int)(t1008);
        *(int*)((char*)(t1007) + 340) = (int)(t1008);
        *(int*)((char*)(t1007) + 344) = (int)((int)g_01667bad);
    } else {
        t1007 = (int)((int)0);
    }
    t1018 = (int)((int)(*(int*)g_015b09a4));
    t1021 = (int)((int)(a8));
    ((il2c_vc0*)(t1021))->s5((int)(t1018), (int)(t1007));
    t1025 = (int)FUN_00f473a0((unsigned int)((int)352), (unsigned int)((int)g_0148e24c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1028 = (int)(t1025);
    if (t1028 != (int)0) {
        t1029 = (int)(t1028);
        ((C_0083cdd0*)(t1029))->FUN_0083cdd0();
        *(int*)((char*)(t1028)) = (int)((int)g_0148decc);
        _ReadWriteBarrier();
        t1033 = (int)(t1028 + (int)64);
        *(int*)((char*)(t1028) + 56) = (int)((int)&FUN_00b51bc6);
        ((C_00f49040*)(t1033))->FUN_00f49040();
        *(int*)((char*)(t1028) + 336) = (int)(t1008);
        *(int*)((char*)(t1028) + 340) = (int)(t1008);
        *(int*)((char*)(t1028) + 344) = (int)((int)g_01667bad);
    } else {
        t1028 = (int)((int)0);
    }
    t1037 = (int)((int)(*(int*)g_015b09a8));
    t1040 = (int)((int)(a8));
    ((il2c_vc1*)(t1040))->s5((int)(t1037), (int)(t1028));
    t1044 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_0148e234), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1047 = (int)(t1044);
    if (t1047 != (int)0) {
        t1048 = (int)(t1047);
        ((C_0083c800*)(t1048))->FUN_0083c800();
        *(int*)((char*)(t1047)) = (int)((int)g_0148deb0);
        t1052 = (int)(t1047);
    } else {
        t1052 = (int)((int)0);
    }
    t1056 = (int)((int)(*(int*)g_015b099c));
    t1057 = (int)((int)(a4));
    ((il2c_vc2*)(t1057))->s6((int)(t1056), (int)(t1052));
    t1061 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_0148e234), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1064 = (int)(t1061);
    if (t1064 != (int)0) {
        t1065 = (int)(t1064);
        ((C_0083c800*)(t1065))->FUN_0083c800();
        *(int*)((char*)(t1064)) = (int)((int)g_0148deb0);
    } else {
        t1064 = (int)((int)0);
    }
    t1069 = (int)((int)(*(int*)g_015b09a4));
    t1072 = (int)((int)(a4));
    ((il2c_vc3*)(t1072))->s6((int)(t1069), (int)(t1064));
    t1076 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_0148e234), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1079 = (int)(t1076);
    if (t1079 != (int)0) {
        t1080 = (int)(t1079);
        ((C_0083c800*)(t1080))->FUN_0083c800();
        *(int*)((char*)(t1079)) = (int)((int)g_0148deb0);
    } else {
        t1079 = (int)((int)0);
    }
    t1084 = (int)((int)(*(int*)g_015b09a0));
    t1087 = (int)((int)(a4));
    ((il2c_vc4*)(t1087))->s6((int)(t1084), (int)(t1079));
    t1091 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_0148e234), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1094 = (int)(t1091);
    if (t1094 != (int)0) {
        t1095 = (int)(t1094);
        ((C_0083c800*)(t1095))->FUN_0083c800();
        *(int*)((char*)(t1094)) = (int)((int)g_0148deb0);
    } else {
        t1094 = (int)((int)0);
    }
    t1099 = (int)((int)(*(int*)g_015b09a8));
    t1102 = (int)((int)(a4));
    ((il2c_vc5*)(t1102))->s6((int)(t1099), (int)(t1094));
    return;
}
