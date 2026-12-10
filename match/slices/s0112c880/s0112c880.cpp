// 0x0112c880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/cmn/system.cpp.cpp.
extern "C" void __cdecl FUN_0112c5a0(...);
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};

extern "C" unsigned char g_014a7c44[];
extern "C" unsigned char g_016e61a8[];
extern "C" void __cdecl FUN_00921df0(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
struct C_0112c6e0 { void FUN_0112c6e0(); };
struct C_0112cdf0 { void FUN_0112cdf0(); };
struct C_0112da60 { void FUN_0112da60(); };
struct C_01133ea0 { void FUN_01133ea0(); };

extern "C" void __fastcall FUN_0112c880(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1030;
    int t1034;
    int v_l4;
    int t1038;
    int t1042;
    int t1043;
    int t1050;
    int t1054;
    int t1058;
    int t1062;
    int t1068;
    int t1072;
    int t1073;
    int t1080;
    int t1081;
    int t1087;
    int t1088;
    int t1094;
    int t1095;
    int t1096;
    int t1100;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 64));
    if (t1004 == (int)0) {
        t1006 = (int)(*(int*)((char*)(t1003) + 76));
        ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_014a7c44));
    } else {
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003) + 64))))();
    }
    t1013 = (int)(*(int*)((char*)(t1003) + 180));
    t1014 = (int)(*(int*)((char*)(t1003) + 32));
    t1015 = (int)(t1014 + t1013);
    t1016 = (int)(t1013 + (int)8);
    *(int*)((char*)(t1003) + 180) = (int)(t1016);
    *(int*)((char*)(t1015)) = (int)((int)&FUN_0112c5a0);
    *(int*)((char*)(t1015) + 4) = (int)(t1003);
    t1017 = (int)(*(int*)((char*)(t1003) + 68));
    if (t1017 == (int)0) {
        t1018 = (int)(*(int*)((char*)(t1003) + 76));
        ((C_00922270*)(t1018))->FUN_00922270();
    } else {
        (((il2c_gm1*)(t1016))->*(*(il2c_gp1*)&(*(int*)((char*)(t1003) + 68))))();
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 72));
    ((C_009221b0*)(t1025))->FUN_009221b0((unsigned int)((int)g_014a7c44));
    while ((int)*(int*)((char*)(t1003) + 180) != (int)0 || (int)*(volatile int*)((char*)(t1003) + 228) > (int)0) {
        t1030 = (int)(t1003);
        ((C_0112c6e0*)(t1030))->FUN_0112c6e0();
        t1034 = (int)((int)&v_l4);
        v_l4 = (int)((int)1);
        FUN_00921df0((unsigned int)(t1034));
    }
    t1038 = (int)(*(int*)((char*)(t1003) + 72));
    ((C_00922270*)(t1038))->FUN_00922270();
    t1042 = (int)(*(int*)((char*)(t1003) + 64));
    if (t1042 == (int)0) {
        t1043 = (int)(*(int*)((char*)(t1003) + 76));
        ((C_009221b0*)(t1043))->FUN_009221b0((unsigned int)((int)g_014a7c44));
    } else {
        ((void (__cdecl*)(void))(t1042))();
    }
    t1050 = (int)(*(int*)((char*)(t1003) + 40));
    if (t1050 != (int)0) {
        ((C_0112cdf0*)(t1050))->FUN_0112cdf0();
    }
    t1054 = (int)(*(int*)((char*)(t1003) + 44));
    if (t1054 != (int)0) {
        ((C_01133ea0*)(t1054))->FUN_01133ea0();
    }
    t1058 = (int)(*(int*)((char*)(t1003) + 48));
    if (t1058 != (int)0) {
        ((C_01133ea0*)(t1058))->FUN_01133ea0();
    }
    t1062 = (int)(*(int*)((char*)(t1003) + 52));
    if (t1062 != (int)0) {
        ((il2c_vc2*)(t1062))->s0();
    }
    t1068 = (int)(t1003 + (int)96);
    ((C_0112da60*)(t1068))->FUN_0112da60();
    t1072 = (int)(*(int*)((char*)(t1003) + 68));
    if (t1072 == (int)0) {
        t1073 = (int)(*(int*)((char*)(t1003) + 76));
        ((C_00922270*)(t1073))->FUN_00922270();
    } else {
        ((void (__cdecl*)(void))(t1072))();
    }
    t1080 = (int)(*(int*)((char*)(t1003) + 32));
    if (t1080 != (int)0) {
        t1081 = (int)(*(int*)((char*)(t1003) + 20));
        ((il2c_vc3*)(t1081))->s3((int)(t1080), (int)((int)0));
    }
    t1087 = (int)(*(int*)((char*)(t1003) + 88));
    if (t1087 != (int)0) {
        t1088 = (int)(*(int*)((char*)(t1003) + 20));
        ((il2c_vc4*)(t1088))->s3((int)(t1087), (int)((int)0));
    }
    t1094 = (int)(t1003 + (int)152);
    t1095 = (int)((int)1);
    do {
        t1094 = (int)(t1094 - (int)28);
        t1096 = (int)(t1094);
        ((C_00c2e4e0*)(t1096))->FUN_00c2e4e0();
        t1095 = (int)(t1095 - (int)1);
    } while (t1095 >= (int)0);
    t1100 = (int)(*(int*)((char*)(t1003) + 20));
    ((il2c_vc5*)(t1100))->s3((int)(t1003), (int)((int)0));
    *(int*)g_016e61a8 = (int)((int)0);
    return;
}
