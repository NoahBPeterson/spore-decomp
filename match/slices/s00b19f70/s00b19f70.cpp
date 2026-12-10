// 0x00b19f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b19440/s00b19440.cpp.
extern "C" void __cdecl FUN_00b18ef0(...);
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
    virtual void s30(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s12(int, int);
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
    virtual void s10(int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0141c920[];
extern "C" unsigned char g_0167bef0[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" void __cdecl FUN_00686490(...);
struct C_008d34f0 { int FUN_008d34f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008d3b10 { void FUN_008d3b10(unsigned int); };
struct C_008d41b0 { void FUN_008d41b0(unsigned int); };
struct C_008d49b0 { void FUN_008d49b0(); };
extern "C" void __cdecl FUN_008d5c50(...);
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00b19f70(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int v_l40[3];
    int v_l44;
    int t1007;
    int t1011;
    int t1012;
    int v_l28[7];
    int t1013;
    int t1016;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1049;
    int t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1060;
    int t1062;
    int t1067;
    int t1068;
    int t1075;
    int t1076;
    int t1080;
    int t1081;
    int t1082;
    int t1085;
    int t1087;
    int t1091;
    int t1098;
    bool t1105;
    bool t1110;
    t1002 = (int)((int)0);
    t1006 = (int)((int)(self));
    (*(int*)&v_l40[0]) = (int)(t1002);
    (*(int*)&v_l40[1]) = (int)(t1002);
    (*(int*)&v_l40[2]) = (int)(t1002);
    v_l44 = (int)(t1002);
    t1007 = (int)FUN_0067dcd0();
    t1011 = (int)(t1007);
    t1012 = (int)((int)&v_l28);
    t1013 = (int)FUN_0093c5a0((unsigned int)(t1012), (unsigned int)((int)(a4)), (unsigned int)((int)(-1)));
    t1016 = (int)(*(int*)((char*)(t1013)));
    t1019 = (int)((int)&v_l40);
    t1020 = (int)(t1011);
    ((il2c_vc0*)(t1020))->s30((int)(t1019), (int)(t1016), (int)((int)38407762), (int)((int)38424410));
    t1024 = (int)((*(int*)&v_l28[2]));
    t1025 = (int)((*(int*)&v_l28[0]));
    t1026 = (int)(t1024 - t1025);
    t1027 = (int)(t1026 & (int)(-2));
    if (t1027 > (int)2) {
        if (t1025 != t1002) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1031 = (int)((int)&v_l44);
    t1032 = (int)((int)&v_l40);
    FUN_00686490((unsigned int)(t1032), (unsigned int)(t1031));
    t1036 = (int)((int)(a4));
    t1039 = (int)strlen((const char*)(t1036));
    t1040 = (int)(t1039 + (int)(a4));
    t1041 = (int)(t1006 + (int)236);
    ((C_00454cb0*)(t1041))->FUN_00454cb0((unsigned int)((int)(a4)), (unsigned int)(t1040));
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1045 = (int)(t1006 + (int)144);
        ((C_008d49b0*)(t1045))->FUN_008d49b0();
    }
    t1049 = (int)(v_l44);
    if (t1049 != t1002) {
        t1052 = (int)((il2c_vc1*)(t1049))->s7();
        t1055 = (int)(t1052);
        t1056 = (int)(t1055 + (int)1);
        t1057 = (int)FUN_00f473a0((unsigned int)(t1056), (unsigned int)((int)g_013f09b4), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002));
        t1060 = (int)(v_l44);
        t1062 = (int)(t1057);
        ((il2c_vc2*)(t1060))->s12((int)(t1062), (int)(t1055));
        t1067 = (int)(t1062 + t1055);
        t1068 = (int)(t1006 + (int)144);
        FUN_008d5c50((unsigned int)(t1068), (unsigned int)(t1062), (unsigned int)(t1067), (unsigned int)((int)g_0141c920));
        FUN_00f47380((unsigned int)(t1062));
        t1075 = (int)(t1006 + (int)116);
        t1076 = (int)((int)g_0167bef0);
        ((C_008d3b10*)(t1076))->FUN_008d3b10((unsigned int)(t1075));
        t1080 = (int)(t1006 + (int)144);
        t1081 = (int)((int)&v_l28);
        t1082 = (int)((C_008d34f0*)(t1081))->FUN_008d34f0((unsigned int)(t1080), (unsigned int)((int)&FUN_00b18ef0), (unsigned int)(t1006), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)(-2)));
        t1085 = (int)(t1082);
        t1087 = (int)(t1075);
        memcpy((void*)(t1087), (const void*)(t1085), (unsigned int)((int)28));
        t1091 = (int)((int)g_0167bef0);
        ((C_008d41b0*)(t1091))->FUN_008d41b0((unsigned int)(t1075));
        if ((int)(a8) != (int)0) {
            t1098 = (int)(t1006);
            ((il2c_vc3*)(t1098))->s10((int)((int)(a8)));
        }
        t1105 = true;
        return (bool)(t1105);
    }
    t1110 = false;
    return (bool)(t1110);
}

