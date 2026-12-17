// 0x007ed090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppCloudDescription.cpp.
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
    virtual float s38(int);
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
    virtual int s41(int, int);
};

extern "C" unsigned char g_013f293c[];
extern "C" unsigned char g_013f2d0c[];
extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_013fc890[];
extern "C" void __cdecl FUN_0041e050(...);
struct C_00838320 { int FUN_00838320(unsigned int); };
struct C_00838330 { int FUN_00838330(unsigned int, unsigned int); };
struct C_00a6ec40 { __int64 FUN_00a6ec40(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_007ed090(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1011;
    int t1015;
    int t1016;
    __int64 t13;
    int t1022;
    __int64 t14;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1038;
    int t1039;
    int t1049;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)((C_00838320*)(t1005))->FUN_00838320((unsigned int)((int)1));
    t1011 = (int)(((int)(*(int*)((char*)(t1004) + 12))) + (int)20);
    FUN_0041e050((unsigned int)(t1011), (unsigned int)((int)g_013f3da0), (unsigned int)(((int)(*(int*)((char*)(t1006))))));
    t1015 = (int)((int)(a4));
    t1016 = (int)((C_00838330*)(t1015))->FUN_00838330((unsigned int)((int)g_013fc890), (unsigned int)((int)1));
    if (t1016 != (int)0) {
        t13 = (__int64)((C_00a6ec40*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 12)))) + 136)))))->FUN_00a6ec40((unsigned int)((int)256), (unsigned int)(((int)(*(int*)((char*)(t1016))))));
        t1025 = (int)(*(int*)((char*)(t1004) + 12));
        *(__int64*)((char*)(t1025) + 40) = t13;
    }
    t1026 = (int)((int)(a4));
    t1027 = (int)((C_00838330*)(t1026))->FUN_00838330((unsigned int)((int)g_013f293c), (unsigned int)((int)1));
    if (t1027 != (int)0) {
        *(float*)((char*)(((int)(*(int*)((char*)(t1004) + 12)))) + 48) = ((float)((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 4)))))->s38((int)(((int)(*(int*)((char*)(t1027)))))));
    }
    t1038 = (int)((int)(a4));
    t1039 = (int)((C_00838330*)(t1038))->FUN_00838330((unsigned int)((int)g_013f2d0c), (unsigned int)((int)1));
    if (t1039 != (int)0) {
        int v_l8[2];
        t1039 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1004) + 4)))))->s41((int)(((int)((int)&v_l8))), (int)(((int)(*(int*)((char*)(t1039))))));
        t1049 = (int)(*(int*)((char*)(t1004) + 12));
        *(int*)((char*)(t1049) + 64) = (int)(((int)(*(int*)((char*)(t1039)))));
        *(int*)((char*)(t1049) + 68) = (int)(((int)(*(int*)((char*)(t1039) + 4))));
    }
    return;
}
