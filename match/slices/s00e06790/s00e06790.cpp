// 0x00e06790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e06220/s00e06220.cpp, src/game/SPGonzago/SPUIHealthBar.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65(int);
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147f454[];
extern "C" unsigned char g_0147f468[];
extern "C" unsigned char g_0147f478[];
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00e06790(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1026;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1048;
    t1004 = (int)((int)0);
    t1007 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1007)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1004)));
    *(int*)((char*)(t1007)) = (int)((int)g_0147f478);
    *(int*)((char*)(t1007) + 4) = (int)((int)g_0147f468);
    *(unsigned char*)((char*)(t1007) + 12) = (unsigned char)((unsigned char)(t1004));
    char* op2 = (char*)(t1007) + 16;
    *(int*)(op2) = (int)(t1004);
    char* op1 = (char*)(t1007) + 20;
    *(int*)(op1) = (int)(t1004);
    *(int*)((char*)(t1007) + 24) = (int)((int)(a4));
    *(int*)((char*)(t1007) + 28) = (int)((int)(a8));
    *(int*)((char*)(t1007) + 32) = (int)(t1004);
    *(int*)((char*)(t1007) + 36) = (int)(t1004);
    t1009 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_0147f454), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    if (t1009 != t1004) {
        t1012 = (int)(t1009);
        t1013 = (int)((C_00810000*)(t1012))->FUN_00810000();
        t1016 = (int)(t1013);
    } else {
        t1016 = (int)((int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1007) + 16));
    if (t1016 != t1017) {
        if (t1016 != t1004) {
            t1020 = (int)(t1016);
            ((il2c_vc0*)(t1020))->s1();
        }
        *(int*)((char*)(t1007) + 16) = (int)(t1016);
        if (t1017 != t1004) {
            t1026 = (int)(t1017);
            ((il2c_vc1*)(t1026))->s2();
        }
    }
    t1032 = (int)(*(int*)((char*)(t1007) + 16));
    ((C_00812160*)(t1032))->FUN_00812160((unsigned int)((int)(a12)), (unsigned int)((int)1078345984), (unsigned int)((int)1), (unsigned int)((int)(a16)));
    t1036 = (int)(*(int*)((char*)(t1007) + 24));
    t1037 = (int)(*(int*)((char*)(t1007) + 16));
    t1038 = (int)((C_008105b0*)(t1037))->FUN_008105b0((unsigned int)(t1036), (unsigned int)((int)1));
    if (t1038 != t1004) {
        t1042 = (int)(t1038);
        ((il2c_vc2*)(t1042))->s65((int)(t1007));
    }
    t1048 = (int)(t1007);
    return (int)(t1048);
}
