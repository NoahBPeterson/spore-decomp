// 0x00b9a8d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b99ed0/s00b99ed0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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

extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_0167a60c[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00ae4230 { int FUN_00ae4230(); };
struct C_00ae42a0 { void FUN_00ae42a0(); };
struct C_00ae5c30 { int FUN_00ae5c30(); };
struct C_00ae5d60 { void FUN_00ae5d60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00b8bb70 { int FUN_00b8bb70(unsigned int, float, unsigned int); };
struct C_00ba6630 { int FUN_00ba6630(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_00b9a8d0(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1005;
    int t1008;
    int t1011;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    int t1034;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1051;
    unsigned char t1054;
    int v_l112[3];
    int t1059;
    int t1060;
    int t1067;
    int t1070;
    int t1071;
    int t1078;
    t1000 = (int)((int)(*(int*)g_0167a60c));
    if (t1000 == (int)0) {
        t1002 = (int)FUN_00f473a0((unsigned int)((int)200), (unsigned int)((int)g_0145f924), (unsigned int)(t1000), (unsigned int)(t1000), (unsigned int)(t1000), (unsigned int)(t1000));
        if (t1002 != (int)0) {
            t1005 = (int)(t1002);
            t1000 = (int)((C_00ae5c30*)(t1005))->FUN_00ae5c30();
        } else {
            t1000 = (int)((int)0);
        }
        *(int*)g_0167a60c = (int)(t1000);
    }
    t1008 = (int)(*(int*)((char*)(t1000) + 24));
    t1011 = (int)(t1000 + (int)20);
    if ((unsigned int)(t1008) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
        *(int*)((char*)(t1011) + 4) = (int)(((int)(t1008 + (int)100)));
        if (t1008 != (int)0) {
            ((C_00ae4230*)(t1008))->FUN_00ae4230();
        }
    } else {
        int v_l100[25];
        t1017 = (int)((int)&v_l100);
        t1018 = (int)((C_00ae4230*)(t1017))->FUN_00ae4230();
        t1022 = (int)(t1011);
        ((C_00ae5d60*)(t1022))->FUN_00ae5d60((unsigned int)(((int)(*(int*)((char*)(t1011) + 4)))), (unsigned int)(t1018));
        t1026 = (int)((int)&v_l100);
        ((C_00ae42a0*)(t1026))->FUN_00ae42a0();
    }
    t1030 = (int)((int)(*(int*)g_0167a60c));
    if (t1030 == (int)0) {
        t1031 = (int)FUN_00f473a0((unsigned int)((int)200), (unsigned int)((int)g_0145f924), (unsigned int)(t1030), (unsigned int)(t1030), (unsigned int)(t1030), (unsigned int)(t1030));
        if (t1031 != (int)0) {
            t1034 = (int)(t1031);
            t1030 = (int)((C_00ae5c30*)(t1034))->FUN_00ae5c30();
        } else {
            t1030 = (int)((int)0);
        }
        *(int*)g_0167a60c = (int)(t1030);
    }
    t1038 = (int)(*(int*)((char*)(t1030) + 24));
    t1041 = (int)((int)(a4) + (int)52);
    t1042 = (int)(t1041);
    t1043 = (int)(t1038 - (int)100);
    t1044 = (int)(((il2c_gm0*)(t1042))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 52)))) + 44))))();
    t1051 = (int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(t1044));
    t1054 = (unsigned char)((unsigned char)(a8));
    *(int*)((char*)(t1043) + 32) = (int)(t1051);
    *(unsigned char*)((char*)(t1043) + 38) = (unsigned char)(t1054);
    *(unsigned char*)((char*)(t1043) + 36) = (unsigned char)((int)0);
    *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(a4)) + 36))));
    t1059 = (int)(t1041);
    t1067 = (int)((C_00b8bb70*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc1*)(t1059))->s11()), 70.0f, (unsigned int)(((int)((int)&v_l112))));
    t1070 = (int)((int)g_01601760);
    *(unsigned char*)((char*)(t1043) + 49) = (unsigned char)((unsigned char)(t1067));
    t1071 = (int)((C_00a68fb0*)(t1070))->FUN_00a68fb0((unsigned int)((int)3));
    *(int*)((char*)(t1043) + 52) = (int)(t1071);
    t1078 = (int)((C_00ba6630*)((int)FUN_00b3d2a0()))->FUN_00ba6630((unsigned int)((int)0));
    *(int*)((char*)(t1043) + 60) = (int)(t1078);
    return;
}
