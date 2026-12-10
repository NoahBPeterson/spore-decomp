// 0x005fe050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005fd260/s005fd260.cpp.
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
    virtual void s9(int, int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual int s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_013fa168[];
extern "C" unsigned char g_013fa16c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_005fe050(char* self, int edx_unused)
{
    char* il2c_r0;
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1039;
    int t1043;
    int t1046;
    int t1048;
    int t1053;
    int t1054;
    int t1057;
    int t1058;
    int t1061;
    int t1067;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1085;
    int t1089;
    int t1090;
    int t1093;
    int t1094;
    int t1097;
    int t1104;
    t1004 = (int)((int)(self));
    il2c_e0 = (char*)(t1004) + 48;
    t1005 = (int)(*(int*)(il2c_e0 + 4));
    t1006 = (int)(*(int*)il2c_e0);
    t1008 = (int)(*(int*)((char*)(t1004) + 52) - t1005);
    memcpy((void*)((unsigned int)(t1006)), (const void*)((unsigned int)(t1005)), (unsigned int)((unsigned int)(t1008)));
    t1012 = (int)(t1005 - t1006);
    t1013 = (int)(t1012 >> (int)2);
    t1014 = (int)(-t1013);
    t1015 = (int)(t1014 + t1014);
    t1016 = (int)(t1015 + t1015);
    *(int*)((char*)(t1004) + 52) += t1016;
    int* hs_p1 = (int*)((char*)(t1004) + 36);
    *hs_p1 = (int)((int)0);
    t1017 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1017 != (int)0) {
        t1020 = (int)(t1017);
        t1021 = (int)((C_00810000*)(t1020))->FUN_00810000();
    } else {
        t1021 = (int)((int)0);
    }
    t1024 = (int)(t1021);
    *(int*)((char*)(t1004) + 68) = (int)(t1021);
    ((C_00812160*)(t1024))->FUN_00812160((unsigned int)((int)g_013fa16c), (unsigned int)((int)1078345984), (unsigned int)((int)1), (unsigned int)((int)95787255));
    t1028 = (int)(*(int*)((char*)(t1004) + 68));
    t1029 = (int)((C_008105b0*)(t1028))->FUN_008105b0((unsigned int)((int)(-1)), (unsigned int)((int)1));
    if (t1029 != (int)0) {
        t1033 = (int)(t1004 + (int)12);
        t1034 = (int)(t1029);
        ((il2c_vc0*)(t1034))->s65((int)(hs_bind(t1033)));
    }
    t1039 = (int)(*(int*)((char*)(t1004) + 68));
    ((C_00810590*)(t1039))->FUN_00810590((unsigned int)((int)0));
    t1043 = (int)FUN_0067dcc0();
    t1046 = (int)(t1004 + (int)8);
    il2c_r0 = (char*)(t1004) + 16;
    *(int*)(il2c_r0) = (int)(t1043);
    *(int*)(il2c_r0 + 4) = (int)(t1046);
    *(int*)(il2c_r0 + 8) = (int)((int)g_013fa168);
    *(int*)(il2c_r0 + 12) = (int)((int)1);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1048 = (int)(t1043);
            ((il2c_vc1*)(t1048))->s9((int)(t1046), (int)((int)96899854));
        }
    }
    t1053 = (int)(*(int*)((char*)(t1004) + 68));
    t1054 = (int)((C_008105b0*)(t1053))->FUN_008105b0((unsigned int)((int)86264840), (unsigned int)((int)1));
    t1057 = (int)(*(int*)((char*)(t1004) + 88));
    t1058 = (int)(t1054);
    if (t1058 != t1057) {
        if (t1058 != (int)0) {
            t1061 = (int)(t1058);
            ((il2c_vc2*)(t1061))->s0();
        }
        *(int*)((char*)(t1004) + 88) = (int)(t1058);
        if (t1057 != (int)0) {
            t1067 = (int)(t1057);
            ((il2c_vc3*)(t1067))->s1();
        }
    }
    t1071 = (int)(*(int*)((char*)(t1004) + 68));
    t1072 = (int)((C_008105b0*)(t1071))->FUN_008105b0((unsigned int)((int)86258400), (unsigned int)((int)1));
    t1075 = (int)(*(int*)((char*)(t1004) + 92));
    t1076 = (int)(t1072);
    if (t1076 != t1075) {
        if (t1076 != (int)0) {
            t1079 = (int)(t1076);
            ((il2c_vc4*)(t1079))->s0();
        }
        *(int*)((char*)(t1004) + 92) = (int)(t1076);
        if (t1075 != (int)0) {
            t1085 = (int)(t1075);
            ((il2c_vc5*)(t1085))->s1();
        }
    }
    t1089 = (int)(*(int*)((char*)(t1004) + 68));
    t1090 = (int)((C_008105b0*)(t1089))->FUN_008105b0((unsigned int)((int)86264936), (unsigned int)((int)1));
    t1093 = (int)(*(int*)((char*)(t1004) + 96));
    t1094 = (int)(t1090);
    if (t1094 != t1093) {
        if (t1094 != (int)0) {
            t1097 = (int)(t1094);
            t1090 = (int)((il2c_vc6*)(t1097))->s0();
        }
        *(int*)((char*)(t1004) + 96) = (int)(t1094);
        if (t1093 != (int)0) {
            t1104 = (int)(t1093);
            ((il2c_vc7*)(t1104))->s1();
            return;
        }
    }
    return;
}
