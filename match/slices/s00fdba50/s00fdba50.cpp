// 0x00fdba50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdade0/s00fdade0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
#include <math.h>
struct il2c_so3 { int m0; int m1; int m2; };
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
    virtual int s12();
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
    virtual int s12();
};

extern "C" unsigned char g_015fd928[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ad79d0 { void FUN_00ad79d0(unsigned int, unsigned int); };
struct C_00ad7a30 { void FUN_00ad7a30(unsigned int); };
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b25c30 { int FUN_00b25c30(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };
struct C_00bc2f00 { void FUN_00bc2f00(float, unsigned int); };
extern "C" int __cdecl FUN_00bc30b0(...);
struct C_00bd7f70 { void FUN_00bd7f70(unsigned int, unsigned int); };
struct C_00bd9b40 { int FUN_00bd9b40(); };
struct C_00c37130 { int FUN_00c37130(unsigned int); };
struct C_00c3aa40 { void FUN_00c3aa40(unsigned int, unsigned int); };
struct C_00c3daa0 { void FUN_00c3daa0(float); };
struct C_00ff5ee0 { int FUN_00ff5ee0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);

extern "C" void __fastcall FUN_00fdba50(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1014;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1046;
    int t1056;
    int t1064;
    int t1065;
    int t1070;
    float t1074;
    int t1085;
    int t1091;
    int t1096;
    int t1100;
    float t39;
    int t1104;
    int t1108;
    int t1114;
    int t1115;
    int t1123;
    int t1126;
    int t1127;
    int t1132;
    int t1142;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00ffbe50();
    t1008 = (int)(t1005);
    t1009 = (int)((C_00a1ad60*)(t1008))->FUN_00a1ad60();
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        int v_l96[12];
        int v_l108[3];
        int v_l120[3];
        int v_l124;
        int v_l48[12];
        t1014 = (int)(t1012);
        ((C_00c37130*)(t1014))->FUN_00c37130((unsigned int)((int)0));
        t1018 = (int)FUN_00b3d300();
        t1021 = (int)(t1018);
        t1022 = (int)((C_00b25c30*)(t1021))->FUN_00b25c30();
        t1025 = (int)(t1022);
        do {
            if (t1025 != (int)0) {
                t1026 = (int)(t1025);
                t1027 = (int)((C_00bd9b40*)(t1026))->FUN_00bd9b40();
                t1030 = (int)(t1027);
                if (t1030 != (int)0) {
                    t1031 = (int)(t1030 + (int)52);
                    break;
                }
            } else {
                t1030 = (int)((int)0);
            }
            t1031 = (int)((int)0);
        } while (0);
        t1032 = (int)((int)&v_l48);
        ((C_00ad7a30*)(t1032))->FUN_00ad7a30((unsigned int)(t1031));
        ((C_00ae09b0*)((int)FUN_00b3d4d0()))->FUN_00ae09b0((unsigned int)((int)1827047986), (unsigned int)(((int)((int)&v_l48))), (unsigned int)((int)0));
        t1046 = (int)(t1025);
        ((C_00bd7f70*)(t1046))->FUN_00bd7f70((unsigned int)(((int)((int)&v_l120))), (unsigned int)(((int)((int)&v_l124))));
        t1056 = (int)((C_00b815a0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(((int)((int)&v_l108))), (unsigned int)(((int)((int)&v_l120))));
        *(il2c_so3*)((char*)&v_l120) = *(il2c_so3*)((char*)(t1056));
        t1064 = (int)(t1030 + (int)52);
        t1065 = (int)(t1064);
        t1070 = (int)((int)&v_l96);
        ((C_00ad79d0*)(t1070))->FUN_00ad79d0((unsigned int)(((int)((int)&v_l120))), (unsigned int)(((il2c_vc0*)(t1065))->s12()));
        t1074 = (float)((*(float*)&v_l124));
        (*(float*)&v_l96[8]) = t1074;
        ((C_00ae09b0*)((int)FUN_00b3d4d0()))->FUN_00ae09b0((unsigned int)((int)(-1288094845)), (unsigned int)(((int)((int)&v_l96))), (unsigned int)((int)0));
        t1085 = (int)(t1064);
        ((il2c_vc1*)(t1085))->s26();
        t1091 = (int)(t1064);
        t1096 = (int)(t1012);
        ((C_00c3aa40*)(t1096))->FUN_00c3aa40((unsigned int)(((int)((int)&v_l120))), (unsigned int)(((il2c_vc2*)(t1091))->s12()));
        t1100 = (int)(t1012);
        t39 = (float)sqrt((double)(((((*(float*)&v_l120[1]) * (*(float*)&v_l120[1])) + ((*(float*)&v_l120[2]) * (*(float*)&v_l120[2]))) + ((*(float*)&v_l120) * (*(float*)&v_l120)))));
        ((C_00c3daa0*)(t1100))->FUN_00c3daa0(t39 + 5.0f);
        t1104 = (int)((int)&v_l96);
        ((C_00ad7ad0*)(t1104))->FUN_00ad7ad0();
        t1108 = (int)((int)&v_l48);
        ((C_00ad7ad0*)(t1108))->FUN_00ad7ad0();
    }
    if (((int)((int)(*(int*)g_015fd928))) != (int)0) {
        t1114 = (int)(((int)((int)(*(int*)g_015fd928))) + (int)112);
        if ((int)*(int*)((char*)(t1114)) != t1114) {
            t1115 = (int)(t1012);
            ((C_00c37130*)(t1115))->FUN_00c37130((unsigned int)((int)1));
            return;
        }
    }
    t1123 = (int)((C_00b1fdb0*)(((int)(*(int*)((char*)(t1004) + 348)))))->FUN_00b1fdb0();
    t1126 = (int)(t1123);
    if (t1126 != (int)0) {
        t1127 = (int)FUN_00bc30b0();
        t1132 = (int)(t1012 + (int)1816);
        ((C_00bc2f00*)((int)FUN_00bc30b0()))->FUN_00bc2f00(*(float*)((char*)(t1127) + 36) * 0.41666666f, (unsigned int)(t1132));
        t1142 = (int)(t1126);
        t1123 = (int)((C_00ff5ee0*)(t1142))->FUN_00ff5ee0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    }
    return;
}
