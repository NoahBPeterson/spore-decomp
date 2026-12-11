// 0x01088b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01088960/s01088960.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0149e0ec[];
extern "C" unsigned char g_0149e0fc[];
extern "C" unsigned char g_0149e10c[];
extern "C" unsigned char g_0149e11c[];
extern "C" unsigned char g_0149e128[];
extern "C" unsigned char g_0149e130[];
struct C_01082660 { void FUN_01082660(unsigned int); };

extern "C" void __fastcall FUN_01088b30(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t1014;
    int t1016;
    int t1022;
    int t1026;
    int t16;
    int t1029;
    int t1030;
    int t1032;
    int t1033;
    int t1037;
    int t24;
    int t1040;
    int t1041;
    int t1043;
    int t1044;
    int t1048;
    int t32;
    int t1051;
    int t1052;
    int t1054;
    int t1055;
    int t1060;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)g_0149e130), (int)((int)2), (int)(t1005));
    t1010 = (int)(t1005);
    ((C_01082660*)(t1010))->FUN_01082660((unsigned int)((int)(a4)));
    t1014 = (int)(*(int*)((char*)(t1005) + 88));
    t1016 = (int)((int)(a4));
    ((il2c_vc1*)(t1016))->s3((int)((int)g_0149e128), (int)((int)4), (int)(t1014));
    t1022 = (int)((int)(a4));
    ((il2c_vc2*)(t1022))->s3((int)((int)g_0149e11c), (int)((int)4), (int)(((int)(*(int*)((char*)(t1005) + 108)))));
    t1026 = (int)(*(int*)((char*)(t1005) + 164));
    t16 = (int)(t1026 & (int)(-2147483648));
    if (t16 == (int)0) {
        t1029 = (int)(t1026 & (int)1073741823);
        t1030 = (int)(t1029 * (int)4);
        t1032 = (int)(((int)(*(int*)((char*)(t1005) + 160))) * (int)4);
        t1033 = (int)((int)(a4));
        ((il2c_vc3*)(t1033))->s2((int)((int)g_0149e10c), (int)((int)4), (int)(((int)(*(int*)((char*)(t1005) + 156)))), (int)(t1032), (int)(t1030));
    }
    t1037 = (int)(*(int*)((char*)(t1005) + 176));
    t24 = (int)(t1037 & (int)(-2147483648));
    if (t24 == (int)0) {
        t1040 = (int)(t1037 & (int)1073741823);
        t1041 = (int)(t1040 * (int)4);
        t1043 = (int)(((int)(*(int*)((char*)(t1005) + 172))) * (int)4);
        t1044 = (int)((int)(a4));
        ((il2c_vc4*)(t1044))->s2((int)((int)g_0149e0fc), (int)((int)4), (int)(((int)(*(int*)((char*)(t1005) + 168)))), (int)(t1043), (int)(t1041));
    }
    t1048 = (int)(*(int*)((char*)(t1005) + 188));
    t32 = (int)(t1048 & (int)(-2147483648));
    if (t32 == (int)0) {
        t1051 = (int)(t1048 & (int)1073741823);
        t1052 = (int)(t1051 * (int)4);
        t1054 = (int)(((int)(*(int*)((char*)(t1005) + 184))) * (int)4);
        t1055 = (int)((int)(a4));
        ((il2c_vc5*)(t1055))->s2((int)((int)g_0149e0ec), (int)((int)4), (int)(((int)(*(int*)((char*)(t1005) + 180)))), (int)(t1054), (int)(t1052));
    }
    t1060 = (int)((int)(a4));
    ((il2c_vc6*)(t1060))->s6();
    return;
}
