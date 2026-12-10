// 0x00e4c8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4ba40/s00e4ba40.cpp, src/game/SPGonzago/SPAppData.cpp.
extern "C" void __cdecl FUN_00e4c330(...);
#include <string.h>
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
    virtual void s17(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual void s4(int);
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
    virtual void s10(int, int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01482500[];
extern "C" unsigned char g_016ad060[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00743b50 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_008408d0(...);
struct C_008de1a0 { int FUN_008de1a0(); };
extern "C" int __cdecl FUN_00926020(...);
struct C_00b72080 { void FUN_00b72080(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e4b870(...);
extern "C" void __cdecl FUN_00e4bd70(...);
extern "C" void __cdecl FUN_00e82490(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_00e4c8c0(void)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1018;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t1043;
    int t1045;
    int t1050;
    int t1051;
    int t1057;
    int t1058;
    int t1067;
    int t1071;
    t1002 = (int)((int)0);
    t1004 = (int)FUN_00f473a0((unsigned int)((int)88), (unsigned int)((int)g_013f09b4), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002));
    t1007 = (int)(t1004);
    if (t1007 != t1002) {
        t1008 = (int)(t1007 + (int)4);
        ((C_00743b50*)(t1008))->FUN_00743b50();
        t1012 = (int)(t1007 + (int)44);
        memset((void*)(t1012), (int)((int)0), (unsigned int)((int)16));
        *(int*)((char*)(t1012)) = (int)(t1012);
        *(int*)((char*)(t1007) + 48) = (int)(t1012);
        *(int*)((char*)(t1007) + 52) = (int)(t1002);
        *(unsigned char*)((char*)(t1007) + 56) = (unsigned char)((unsigned char)(t1002));
        *(int*)((char*)(t1007) + 60) = (int)(t1002);
        *(int*)((char*)(t1007) + 68) = (int)(t1002);
        *(int*)((char*)(t1007) + 72) = (int)(t1002);
        *(int*)((char*)(t1007) + 76) = (int)(t1002);
    } else {
        t1007 = (int)((int)0);
    }
    t1014 = (int)(t1007 + (int)4);
    *(int*)g_016ad060 = (int)(t1007);
    ((C_00b72080*)(t1014))->FUN_00b72080((unsigned int)((int)16), (unsigned int)((int)2));
    t1018 = (int)FUN_00926020((unsigned int)((int)8), (unsigned int)((int)g_013ebc58), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002));
    if (t1018 != t1002) {
        *(int*)((char*)(t1018)) = (int)((int)g_013effa8);
        t1021 = (int)((int)0);
        t1022 = (int)(t1018 + (int)4);
        _InterlockedExchange((long volatile*)(t1022), (long)(t1021));
        *(int*)((char*)(t1018)) = (int)((int)g_01482500);
    } else {
        t1018 = (int)((int)0);
    }
    t1024 = (int)((int)(*(int*)g_016ad060));
    *(int*)((char*)(t1024)) = (int)(t1018);
    t1025 = (int)((C_008de1a0*)(t1024))->FUN_008de1a0();
    t1028 = (int)((int)(*(int*)g_016ad060));
    t1029 = (int)(*(int*)((char*)(t1028)));
    t1032 = (int)(t1025);
    ((il2c_vc0*)(t1032))->s17((int)((int)1), (int)(t1029), (int)(t1002));
    t1036 = (int)((int)(*(int*)g_016ad060));
    *(int*)((char*)(t1036) + 32) = (int)(t1002);
    t1037 = (int)FUN_00e4b870();
    if ((unsigned char)(t1037) != (unsigned char)0) {
        t1040 = (int)FUN_008408d0();
        t1043 = (int)((int)(*(int*)g_016ad060));
        *(int*)((char*)(t1043) + 32) = (int)(t1040);
        t1045 = (int)(t1040);
        ((il2c_vc1*)(t1045))->s0();
        t1050 = (int)((int)(*(int*)g_016ad060));
        t1051 = (int)(*(int*)((char*)(t1050) + 32));
        ((il2c_vc2*)(t1051))->s2();
        t1057 = (int)((int)(*(int*)g_016ad060));
        t1058 = (int)(*(int*)((char*)(t1057) + 32));
        ((il2c_vc3*)(t1058))->s4((int)(t1002));
        FUN_00e4bd70();
        t1067 = (int)FUN_0067dcc0();
        t1071 = (int)(t1067);
        ((il2c_vc4*)(t1071))->s10((int)((int)&FUN_00e4c330), (int)(t1002), (int)((int)77916543), (int)(t1002), (int)(t1002));
    }
    FUN_00e82490();
    return;
}

