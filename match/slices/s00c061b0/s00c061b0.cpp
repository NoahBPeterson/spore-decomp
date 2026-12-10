// 0x00c061b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c053b0/s00c053b0.cpp, src/game/SPGonzago/_at_00c00000.cpp.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01469e74[];
extern "C" unsigned char g_01469e90[];
extern "C" unsigned char g_01469ef8[];
extern "C" unsigned char g_01469f14[];
extern "C" unsigned char g_01469f20[];
extern "C" unsigned char g_0146a020[];
extern "C" unsigned char g_0146a088[];
extern "C" unsigned char g_0146a0cc[];
extern "C" unsigned char g_0146a0e0[];
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00bc9c90 { void FUN_00bc9c90(); };
struct C_00c05df0 { void FUN_00c05df0(); };
struct C_00c1bbd0 { void FUN_00c1bbd0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c061b0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1012;
    int t1018;
    int t1024;
    int t1028;
    int t1032;
    int t1036;
    int t1040;
    int t1044;
    int t1048;
    int t1052;
    int t1056;
    int t1060;
    int t1064;
    int t1069;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 5668));
    *(int*)((char*)(t1002)) = (int)((int)g_0146a0e0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0146a0cc);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_0146a088);
    *(int*)((char*)(t1002) + 88) = (int)((int)g_0146a020);
    *(int*)((char*)(t1002) + 192) = (int)((int)g_01469f20);
    *(int*)((char*)(t1002) + 404) = (int)((int)g_01469f14);
    *(int*)((char*)(t1002) + 1424) = (int)((int)g_01469ef8);
    *(int*)((char*)(t1002) + 1448) = (int)((int)g_01469e90);
    *(int*)((char*)(t1002) + 1648) = (int)((int)g_01469e74);
    if (t1004 != (int)0) {
        t1005 = (int)(t1004);
        ((C_00bc9c90*)(t1005))->FUN_00bc9c90();
        FUN_00f47380((unsigned int)(t1004));
    }
    t1012 = (int)(*(int*)((char*)(t1002) + 5784));
    if (t1012 != (int)0) {
        ((il2c_vc0*)(t1012))->s25();
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 5748));
    if (t1018 != (int)0) {
        ((il2c_vc1*)(t1018))->s1();
    }
    t1024 = (int)(t1002 + (int)5672);
    ((C_00b638b0*)(t1024))->FUN_00b638b0();
    t1028 = (int)(*(int*)((char*)(t1002) + 5132));
    if (t1028 != (int)0) {
        if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1028));
        }
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 5076));
    if (t1032 != (int)0) {
        if ((int)*(int*)((char*)(t1032) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1032));
        }
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 4924));
    if (t1036 != (int)0) {
        if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1036));
        }
    }
    t1040 = (int)(*(int*)((char*)(t1002) + 4388));
    if (t1040 != (int)0) {
        if ((int)*(int*)((char*)(t1040) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1040));
        }
    }
    t1044 = (int)(*(int*)((char*)(t1002) + 4236));
    if (t1044 != (int)0) {
        if ((int)*(int*)((char*)(t1044) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1044));
        }
    }
    t1048 = (int)(t1002 + (int)4192);
    ((C_00c05df0*)(t1048))->FUN_00c05df0();
    t1052 = (int)(t1002 + (int)4148);
    ((C_00c05df0*)(t1052))->FUN_00c05df0();
    t1056 = (int)(*(int*)((char*)(t1002) + 4128));
    if (t1056 != (int)0) {
        if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1056));
        }
    }
    t1060 = (int)(t1002 + (int)4064);
    ((C_00b638b0*)(t1060))->FUN_00b638b0();
    t1064 = (int)(t1002 + (int)4032);
    ((C_00b638b0*)(t1064))->FUN_00b638b0();
    t1069 = (int)(t1002);
    ((C_00c1bbd0*)(t1069))->FUN_00c1bbd0();
    return;
}
