// 0x00e4b730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4aa60/s00e4aa60.cpp.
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
    virtual void s32(int, int);
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014824ec[];
extern "C" unsigned char g_01482554[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016c8b44[];
extern "C" void __cdecl FUN_0041e050(...);
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_008ddff0 { void FUN_008ddff0(); };
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00932e80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_00e4b730(int a4, int a8, int a12)
{
    int t1004;
    int v_l28[3];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l16[4];
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1028;
    int t1031;
    int t1032;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1065;
    t1004 = (int)((int)0);
    (*(int*)&v_l28[0]) = (int)(t1004);
    (*(int*)&v_l28[1]) = (int)(t1004);
    (*(int*)&v_l28[2]) = (int)(t1004);
    t1006 = (int)FUN_00932e80((unsigned int)((int)(a4)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1010 = (int)(*(int*)((char*)((int)(a8))));
    (*(int*)&v_l28[0]) = (int)(t1006);
    t1011 = (int)(*(int*)((char*)((int)(a8)) + 8));
    (*(int*)&v_l28[1]) = (int)(t1011);
    t1012 = (int)((int)g_01667bac);
    t1013 = (int)((int)&v_l16);
    (*(int*)&v_l28[2]) = (int)(t1004);
    (*(int*)&v_l16[0]) = (int)(t1012);
    (*(int*)&v_l16[1]) = (int)(t1012);
    (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
    FUN_0041e050((unsigned int)(t1013), (unsigned int)((int)g_01482554), (unsigned int)((int)(a4)), (unsigned int)(t1010));
    t1017 = (int)FUN_0067dcd0();
    t1020 = (int)((*(int*)&v_l16[0]));
    t1023 = (int)((int)&v_l28);
    t1024 = (int)(t1017);
    ((il2c_vc0*)(t1024))->s32((int)(t1023), (int)(t1020));
    t1028 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_013f09b4), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    t1031 = (int)(t1028);
    if (t1031 != t1004) {
        t1032 = (int)(t1031);
        ((C_008ddff0*)(t1032))->FUN_008ddff0();
        *(int*)((char*)(t1031)) = (int)((int)g_014824ec);
        *(int*)((char*)(t1031) + 28) = (int)(t1004);
    } else {
        t1031 = (int)((int)0);
    }
    t1038 = (int)(t1031);
    ((il2c_vc1*)(t1038))->s0();
    t1042 = (int)((*(int*)&v_l28[0]));
    *(int*)((char*)(t1031) + 8) = (int)(t1042);
    t1043 = (int)((*(int*)&v_l28[1]));
    *(int*)((char*)(t1031) + 12) = (int)(t1043);
    t1044 = (int)((*(int*)&v_l28[2]));
    *(int*)((char*)(t1031) + 16) = (int)(t1044);
    t1045 = (int)(*(int*)((char*)((int)(a8)) + 12));
    int* hs_p1 = (int*)((char*)(t1031) + 24);
    *hs_p1 = (int)(t1045);
    t1046 = (int)((int)(*(int*)g_016c8b44));
    t1047 = (int)((C_009289f0*)(t1046))->FUN_009289f0((unsigned int)(t1045), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    t1050 = (int)(*(int*)((char*)(t1031) + 24));
    *(int*)((char*)(t1031) + 20) = (int)(t1047);
    *(int*)((char*)(t1031) + 28) = (int)((int)(a8));
    memset((void*)((unsigned int)(t1047)), (int)((unsigned int)(t1004)), (unsigned int)((unsigned int)(t1050)));
    t1055 = (int)(*(int*)((char*)((int)(a12)) + 128));
    *(int*)((char*)((int)(a12)) + (t1055)*4) = (int)(t1031);
    *(int*)((char*)((int)(a12)) + 128) += (int)1;
    t1056 = (int)((*(int*)&v_l16[2]));
    t1057 = (int)((*(int*)&v_l16[0]));
    t1058 = (int)(*(int*)((char*)(t1031) + 20));
    t1059 = (int)(t1056 - t1057);
    t1060 = (int)(t1059 & (int)(-2));
    if (t1060 > (int)2) {
        if (t1057 != t1004) {
            FUN_00f47380((unsigned int)(t1057));
        }
    }
    t1065 = (int)(t1058);
    return (int)(t1065);
}
