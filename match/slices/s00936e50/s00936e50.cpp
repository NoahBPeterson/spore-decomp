// 0x00936e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EASharedLibrary.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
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
    virtual int s13();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013f65b4[];
extern "C" unsigned char g_0143e98c[];
extern "C" unsigned char g_0143ea00[];
extern "C" unsigned char g_0143ea40[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_009222a0 { void FUN_009222a0(unsigned int, unsigned int); };
struct C_00936950 { void FUN_00936950(unsigned int, unsigned int); };
struct C_00936a20 { void FUN_00936a20(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00936e50(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1076;
    int t1010;
    int t1081;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1024;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1041;
    int t1042;
    int t1052;
    int t1056;
    int t1062;
    int t1063;
    int t1068;
    int t1074;
    int t1077;
    int t1082;
    int t1086;
    int t1094;
    int t1100;
    int t1105;
    t1004 = (int)((int)(self));
    t1076 = (int)(t1004 + (int)32);
    ((C_009221b0*)(((int)(t1076))))->FUN_009221b0((unsigned int)((int)g_0143e98c));
    t1010 = (int)(*(int*)((char*)(t1004) + 8));
    t1081 = (int)(t1004 + (int)8);
    if ((unsigned int)(t1010) < (unsigned int)*(int*)((char*)(t1004) + 12)) {
        do {
            t1012 = (int)(*(int*)((char*)(t1010)));
            t1015 = (int)(*(int*)((char*)(t1010)));
            t1016 = (int)((il2c_vc0*)(t1015))->s13();
            if (!(t1016 != (int)0 && (t1019 = (int)((int)(a4)), (t1019 != (int)0 && (t1022 = (int)wcscmp((const wchar_t*)(t1016), (const wchar_t*)(t1019)), t1022 == (int)0))))) {
                t1010 = (int)(t1010 + (int)4);
            } else {
                ((C_00922270*)(t1076))->FUN_00922270();
                t1052 = (int)(t1012);
                return (int)(t1052);
            }
        } while ((unsigned int)(t1010) < (unsigned int)*(int*)((char*)(t1004) + 12));
    }
    t1024 = (int)(t1076);
    ((C_00922270*)(t1024))->FUN_00922270();
    t1028 = (int)FUN_00f473a0((unsigned int)((int)96), (unsigned int)((int)g_0143ea40), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1031 = (int)((int)(a8));
    t1032 = (int)(t1028);
    if (t1032 != (int)0) {
        *(int*)((char*)(t1032)) = (int)((int)g_013f65b4);
        t1033 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)(t1032 + (int)4))), (long)(t1033));
        *(int*)((char*)(t1032)) = (int)((int)g_0143ea00);
        *(int*)((char*)(t1032) + 8) = (int)((int)0);
        t1036 = (int)((int)g_01667bac);
        char* op1 = (char*)(t1032) + 12;
        *(int*)(op1) = (int)(t1036);
        *(int*)(op1 + 4) = (int)(t1036);
        *(int*)(op1 + 8) = (int)((int)g_01667bae);
        *(int*)((char*)(t1032) + 28) = (int)((int)0);
        *(int*)((char*)(t1032) + 32) = (int)((int)0);
        *(int*)((char*)(t1032) + 36) = (int)((int)0);
        ((C_009222a0*)(((int)(t1032 + (int)48))))->FUN_009222a0((unsigned int)((int)0), (unsigned int)((int)1));
        t1042 = (int)(t1032);
        t1041 = (int)((int)(a4));
        ((C_00936950*)(t1042))->FUN_00936950((unsigned int)(t1041), (unsigned int)(t1031));
    } else {
        t1032 = (int)((int)0);
    }
    {
        int x4;
        *(int*)&(x4) = (int)(t1032);
        if (t1032 != (int)0) {
            t1056 = (int)(t1032);
            ((il2c_vc1*)(t1056))->s1();
        }
        if ((unsigned char)(t1031) != (unsigned char)0) {
            t1062 = (int)(t1032);
            t1063 = (int)((il2c_vc2*)(t1062))->s7();
            if ((unsigned char)(t1063) == (unsigned char)0) {
                t1068 = (int)(t1032);
                ((il2c_vc3*)(t1068))->s2();
                t1074 = (int)((int)0);
                return (int)(t1074);
            }
        }
        t1077 = (int)(t1076);
        ((C_009221b0*)(t1077))->FUN_009221b0((unsigned int)((int)g_0143e98c));
        t1082 = (int)(*(int*)((char*)(t1081) + 4));
        if ((unsigned int)(t1082) < (unsigned int)*(int*)((char*)(t1081) + 8)) {
            *(int*)((char*)(t1081) + 4) = (int)(((int)(t1082 + (int)4)));
            if (t1082 != (int)0) {
                *(int*)((char*)(t1082)) = (int)(t1032);
                if (t1032 != (int)0) {
                    t1086 = (int)(t1032);
                    ((il2c_vc4*)(t1086))->s1();
                }
            }
        } else {
            ((C_00936a20*)(t1081))->FUN_00936a20((unsigned int)(t1082), (unsigned int)(((int)((int)&x4))));
            t1032 = (int)((int)(x4));
        }
    }
    t1094 = (int)(t1076);
    ((C_00922270*)(t1094))->FUN_00922270();
    if (t1032 != (int)0) {
        t1100 = (int)(t1032);
        ((il2c_vc5*)(t1100))->s2();
    }
    t1105 = (int)(t1032);
    return (int)(t1105);
}
