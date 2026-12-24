// 0x00f00790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f00610/s00f00610.cpp, src/game/SPEditors/_at_00f00000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
    virtual void s25(int, int);
};

extern "C" unsigned char g_016c7b34[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b18530 { int FUN_00b18530(); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00eec0d0(...);
struct C_00eeff40 { void FUN_00eeff40(); };
struct C_00efc6e0 { void FUN_00efc6e0(unsigned int); };
struct C_00efcde0 { void FUN_00efcde0(); };
extern "C" void __cdecl FUN_00efd970(...);
#include <math.h>
struct refe260_il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct refe260_il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct refe260_il2c_vc2 {
    virtual void s0();
};
struct refe260_il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char refe260_g_015ad298[];
extern "C" unsigned char refe260_g_016c7aa4[];
extern "C" unsigned char refe260_g_016c7b88[];
extern "C" int __cdecl FUNrefe260_00b18e00(...);
struct refe260_C_00ed4e90 { void FUNrefe260_00ed4e90(); };
struct refe260_C_00ed54b0 { int FUNrefe260_00ed54b0(unsigned int); };
extern "C" int __cdecl FUNrefe260_00eebf80(...);

static __declspec(noinline) void FUN_00efe260(int t1003)
{
    int t1000;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1017;
    int t1020;
    int t1025;
    int t1030;
    unsigned char t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    float t14;
    t1000 = (int)((int)(*(int*)refe260_g_015ad298));
    ((refe260_il2c_vc0*)(t1000))->s8((int)(t1003));
    t1007 = (int)((int)(*(int*)refe260_g_016c7b88));
    t1008 = (int)(*(int*)((char*)(t1007) + 16));
    if (t1008 != (int)0) {
        *(int*)((char*)(t1007) + 16) = (int)((int)0);
        ((refe260_il2c_vc1*)(t1008))->s1();
    }
    t1014 = (int)((int)(*(int*)refe260_g_016c7b88));
    t1015 = (int)(t1014 + (int)12);
    t1017 = (int)(*(int*)((char*)(t1015)));
    if (t1003 != t1017) {
        if (t1003 != (int)0) {
            t1020 = (int)(t1003);
            ((refe260_il2c_vc2*)(t1020))->s0();
        }
        *(int*)((char*)(t1015)) = (int)(t1003);
        if (t1017 != (int)0) {
            t1025 = (int)(t1017);
            ((refe260_il2c_vc3*)(t1025))->s1();
        }
    }
    if (t1003 != (int)0) {
        t1030 = (int)FUNrefe260_00b18e00((unsigned int)(t1003));
        t1033 = (unsigned char)(*(unsigned char*)((char*)(t1030) + 110));
    } else {
        t1033 = (unsigned char)((int)0);
    }
    t1034 = (int)((int)(*(int*)refe260_g_016c7b88));
    *(unsigned char*)((char*)(t1034) + 164) = (unsigned char)(t1033);
    t1035 = (int)FUNrefe260_00eebf80((unsigned int)(t1003));
    t1038 = (int)(t1035);
    t1039 = (int)((int)(*(int*)refe260_g_016c7aa4));
    t1040 = (int)(*(int*)((char*)(t1039) + 20));
    if (t1038 != (int)0) {
        t14 = (float)fabs((double)(*(float*)((char*)(t1038) + 544)));
        if (!((float)(0.1f) >= t14)) {
            ((refe260_C_00ed54b0*)(t1040))->FUNrefe260_00ed54b0((unsigned int)(t1038));
            return;
        }
    }
    ((refe260_C_00ed4e90*)(t1040))->FUNrefe260_00ed4e90();
    return;
}
struct C_00efeee0 { int FUN_00efeee0(unsigned int); };
struct C_00f253e0 { int FUN_00f253e0(); };
struct C_00f3ec90 { int FUN_00f3ec90(unsigned int); };
struct C_00f45970 { void FUN_00f45970(); };

extern "C" bool __fastcall FUN_00f00790(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1013;
    bool t1019;
    int t1025;
    int t1026;
    int t1029;
    int t1032;
    int t1036;
    int t1042;
    int t1049;
    int t1050;
    int t1053;
    int t1057;
    int t1061;
    int t1065;
    int t1069;
    bool t1075;
    t1004 = (int)((int)(self));
    t1006 = (int)((C_00f3ec90*)(((int)(*(int*)((char*)(t1004) + 8)))))->FUN_00f3ec90((unsigned int)((int)(a4)));
    if ((unsigned char)(t1006) == (unsigned char)0) {
        t1009 = (int)FUN_0067dcc0();
        t1013 = (int)(t1009);
        ((il2c_vc0*)(t1013))->s5((int)((int)126632043), (int)((int)0), (int)((int)0));
        t1019 = false;
        return (bool)(t1019);
    }
    ((C_00f45970*)(((int)(*(int*)((char*)(t1004) + 8)))))->FUN_00f45970();
    t1025 = (int)(t1004);
    *(unsigned char*)((char*)(t1004) + 6) = (unsigned char)((int)1);
    t1026 = (int)((C_00efeee0*)(t1025))->FUN_00efeee0((unsigned int)((int)(a4)));
    t1029 = (int)FUN_00eec0d0((unsigned int)(t1026));
    t1032 = (int)(t1029);
    FUN_00efe260((unsigned int)(t1032));
    t1036 = (int)(t1004);
    ((C_00efc6e0*)(t1036))->FUN_00efc6e0((unsigned int)(t1032));
    t1042 = (int)(t1004);
    ((il2c_vc1*)(t1042))->s6((int)((int)1));
    FUN_00efd970((unsigned int)(t1032));
    t1049 = (int)(t1032);
    t1050 = (int)((C_00b18530*)(t1049))->FUN_00b18530();
    if (t1050 != (int)0) {
        t1053 = (int)(t1050);
        if ((unsigned char)((int)((C_00f253e0*)(t1053))->FUN_00f253e0()) != (unsigned char)0) {
            t1057 = (int)(t1032);
            ((C_00efcde0*)(t1057))->FUN_00efcde0();
        }
    }
    t1061 = (int)((int)g_016c7b34);
    ((C_00eeff40*)(t1061))->FUN_00eeff40();
    t1065 = (int)FUN_00b3d250();
    t1069 = (int)(t1065);
    ((il2c_vc2*)(t1069))->s25((int)((int)(-908565617)), (int)((int)1));
    t1075 = true;
    return (bool)(t1075);
}
