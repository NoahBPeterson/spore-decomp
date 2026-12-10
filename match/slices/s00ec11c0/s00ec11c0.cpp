// 0x00ec11c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec0a40/s00ec0a40.cpp.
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
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" unsigned char g_017f243b[];
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c0f780 { int FUN_00c0f780(); };
struct C_00c13c60 { int FUN_00c13c60(unsigned int, unsigned int, unsigned int); };
struct C_00c7d070 { int FUN_00c7d070(); };
extern "C" int __cdecl FUN_00c7d090(...);
extern "C" int __cdecl FUN_00d2ec10(...);
extern "C" int __cdecl FUN_00ec0d00(...);
extern "C" int __cdecl FUN_00ec0f50(...);

extern "C" float __cdecl FUN_00ec11c0(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1072;
    int t1008;
    int t1014;
    int t1020;
    int t1023;
    int t42;
    int v_l8[2];
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1055;
    int t1058;
    int t1060;
    int t1069;
    t1072 = (int)(((int)(((int)(*(unsigned short*)((char*)((int)(a28)) + 18))) << (int)5)) + (int)*(int*)((char*)((int)(a4)) + 1652));
    t1008 = (int)FUN_00ec0d00((unsigned int)((int)(a4)), (unsigned int)(t1072));
    if ((unsigned char)(t1008) == (unsigned char)0) {
        return (float)((float)0);
    }
    t1014 = (int)((C_00c0f780*)(((int)((int)(a4)))))->FUN_00c0f780();
    if (t1014 != (int)(-1)) {
        return (float)((float)0);
    }
    t1020 = (int)((C_00c7d070*)(((int)((int)(a4) + (int)1648))))->FUN_00c7d070();
    t1023 = (int)(*(int*)((char*)(t1020)));
    t42 = (int)(*(int*)((char*)(t1020) + 4));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1072) + 16))));
    (*(int*)&v_l8[1]) = (int)(((int)(*(int*)((char*)(t1072) + 20))));
    if (t1023 != t42) {
        do {
            t1027 = (int)(*(int*)((char*)(t1023)));
            if (t1027 != (int)0 && (t1030 = (int)(t1027), t1031 = (int)((il2c_vc0*)(t1030))->s46((int)((int)g_017f243b)), t1034 = (int)(t1031), (t1034 != (int)0 && (t1037 = (int)(t1034), t1038 = (int)((il2c_vc1*)(t1037))->s11(), ((unsigned char)(t1038) == (unsigned char)0 && (t1041 = (int)((int)&v_l8), t1042 = (int)FUN_00c7d090((unsigned int)(t1034), (unsigned int)(t1041)), ((unsigned char)(t1042) != (unsigned char)0 && (t1047 = (int)(t1034), t1048 = (int)((il2c_vc2*)(t1047))->s8(), (t1048 == (int)60969246 && (t1051 = (int)((int)(a4)), t1052 = (int)((C_00c13c60*)(t1051))->FUN_00c13c60((unsigned int)(t1027), (unsigned int)((int)0), (unsigned int)((int)0)), ((unsigned char)(t1052) != (unsigned char)0 && (t1055 = (int)FUN_00d2ec10((unsigned int)(t1027)), ((t1055 == (int)0 || (t1058 = (int)(*(int*)((char*)(t1055) + 264)), !(t1058 != (int)0 && t1058 != (int)(a4)))) && (t1060 = (int)FUN_00ec0f50((unsigned int)((int)(a4)), (unsigned int)(t1034), (unsigned int)(t1072)), (unsigned char)(t1060) != (unsigned char)0)))))))))))))) {
                t1069 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)262144), (float)((float)(5.0f)), (unsigned int)(t1034));
                if (t1069 != (int)0) {
                    *(int*)((char*)(t1069) + 12) = (int)((int)4);
                }
                memcpy((void*)(((int)((int)(a4) + (int)1672))), (const void*)(t1072), (unsigned int)((int)32));
                return (float)((float)1);
            }
            t1023 = (int)(t1023 + (int)4);
        } while (t1023 != t42);
    }
    return (float)((float)0);
}

