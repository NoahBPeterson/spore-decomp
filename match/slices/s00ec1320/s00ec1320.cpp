// 0x00ec1320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec0a40/s00ec0a40.cpp.
extern "C" void __cdecl FUN_018eb45e(...);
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
    virtual int s46(int);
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s8();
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_017f243b[];
extern "C" unsigned char g_018c6de8[];
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c0f780 { int FUN_00c0f780(); };
struct C_00c7d070 { int FUN_00c7d070(); };
extern "C" int __cdecl FUN_00c7d090(...);
extern "C" int __cdecl FUN_00ec0340(...);
extern "C" int __cdecl FUN_00ec0c90(...);
extern "C" int __cdecl FUN_00ec0d00(...);

extern "C" float __cdecl FUN_00ec1320(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t46;
    int t1025;
    int v_l8[2];
    int t1026;
    int t1027;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1056;
    int t1057;
    int t1062;
    int t1063;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1083;
    int t1084;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1093;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a28 = (char*)(a28);
    t1004 = (int)(*(unsigned short*)(rp_a28 + 18));
    t1005 = (int)(t1004 * (int)32);
    t1006 = (int)(t1005 + (int)*(int*)(rp_a4 + 1652));
    t1008 = (int)FUN_00ec0d00((unsigned int)((int)(a4)), (unsigned int)(t1006));
    if ((unsigned char)(t1008) == (unsigned char)0) {
        return (float)((float)0);
    }
    t1013 = (int)(t1006 + (int)16);
    t1014 = (int)FUN_00ec0c90((unsigned int)((int)(a4)), (unsigned int)(t1013));
    if ((unsigned char)(t1014) == (unsigned char)0) {
        return (float)((float)0);
    }
    t1019 = (int)((int)(a4) + (int)1648);
    t1020 = (int)((C_00c7d070*)(t1019))->FUN_00c7d070();
    t1023 = (int)(*(int*)((char*)(t1020)));
    t46 = (int)(*(int*)((char*)(t1020) + 4));
    t1025 = (int)(*(int*)((char*)(t1006) + 24));
    (*(int*)&v_l8[0]) = (int)(t1025);
    t1026 = (int)(*(int*)((char*)(t1006) + 28));
    (*(int*)&v_l8[1]) = (int)(t1026);
    if (t1023 != t46) {
        do {
            t1027 = (int)(*(int*)((char*)(t1023)));
            if (t1027 != (int)0 && (t1030 = (int)((il2c_vc0*)(t1027))->s46((int)((int)g_017f243b)), t1033 = (int)(t1030), (t1033 != (int)0 && (t1036 = (int)(t1033), t1037 = (int)((il2c_vc1*)(t1036))->s11(), ((unsigned char)(t1037) == (unsigned char)0 && (t1040 = (int)((int)&v_l8), t1041 = (int)FUN_00c7d090((unsigned int)(t1033), (unsigned int)(t1040)), ((unsigned char)(t1041) != (unsigned char)0 && (t1046 = (int)(t1033), t1047 = (int)((il2c_vc2*)(t1046))->s3((int)((int)g_013f94d4)), ((t1047 == (int)0 || (t1050 = (int)(t1047), t1051 = (int)((C_008e7f80*)(t1050))->FUN_008e7f80(), t1051 != (int)2)) && (t1056 = (int)(t1033), t1057 = (int)((il2c_vc3*)(t1056))->s8(), ((t1057 == (int)&FUN_018eb45e || (t1062 = (int)(t1033), t1063 = (int)((il2c_vc4*)(t1062))->s8(), !(t1063 != (int)117900211 && (t1068 = (int)(t1033), t1069 = (int)((il2c_vc5*)(t1068))->s8(), t1069 != (int)g_018c6de8)))) && (((int)*(int*)((char*)(t1006)) != (int)4 || (t1072 = (int)(t1006 + (int)4), t1073 = (int)FUN_00ec0c90((unsigned int)(t1033), (unsigned int)(t1072)), (unsigned char)(t1073) != (unsigned char)0)) && (t1076 = (int)FUN_00ec0340((unsigned int)(t1033)), (unsigned char)(t1076) == (unsigned char)0))))))))))))) {
                t1083 = (int)((int)(a4));
                t1084 = (int)((C_00c0f780*)(t1083))->FUN_00c0f780();
                t1087 = (int)(*(int*)(rp_a4 + 2892));
                t1088 = (int)(t1087 + (int)8);
                t1089 = (int)(t1084);
                t1090 = (int)((C_00bc97f0*)(t1088))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)262144), (float)((float)(3.402823466e38f)), (unsigned int)(t1033));
                if (t1090 != (int)0) {
                    *(int*)((char*)(t1090) + 12) = (int)((int)6);
                    *(int*)((char*)(t1090) + 16) = (int)(t1089);
                    *(int*)((char*)(t1090) + 20) = (int)(t1033);
                }
                t1093 = (int)((int)(a4) + (int)1672);
                memcpy((void*)(t1093), (const void*)(t1006), (unsigned int)((int)32));
                return (float)((float)1);
            }
            t1023 = (int)(t1023 + (int)4);
        } while (t1023 != t46);
    }
    return (float)((float)0);
}
