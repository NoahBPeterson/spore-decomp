// 0x00a34a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a33ee0/s00a33ee0.cpp, src/game/SPAudio/AudioVoiceContainer.cpp.
struct il2c_vc0 {
    virtual void s0();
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
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual int s95(int);
};

extern "C" unsigned char g_016e61a8[];
int __cdecl FUN_00a206f0(...);
struct C_00a23ef0 { void FUN_00a23ef0(unsigned int, unsigned int); };
struct C_00a26be0 { void FUN_00a26be0(unsigned int, unsigned int, unsigned int); };
struct C_0112c600 { void FUN_0112c600(); };
struct C_0112c620 { void FUN_0112c620(); };
struct C_0112ccc0 { void FUN_0112ccc0(unsigned int, unsigned int); };
struct G0_00a34a10 {
    __forceinline ~G0_00a34a10() {
        int t1060;
        t1060 = (int)((int)(*(int*)g_016e61a8));
        if (t1060 != (int)0) {
            ((C_0112c620*)(t1060))->FUN_0112c620();
        }
    }
};

bool __fastcall FUN_00a34a10(char* self, int edx_unused, int a4)
{
    int v_l28;
    int t1001;
    int t1008;
    int v_l24[3];
    int t1012;
    int t1017;
    int t1018;
    int t6;
    int t1019;
    int t1020;
    int t1038;
    int t1039;
    int t1046;
    int t1051;
    int t1055;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        return (bool)((unsigned char)(0));
    }
    t1008 = (int)(*(int*)((char*)(t1001) + 16));
    if ((int)*(int*)((char*)(t1008) + 40) != (int)1399156272) {
        return (bool)((unsigned char)(0));
    }
    t1012 = (int)((int)(self) + (int)5644);
    ((C_00a23ef0*)(t1012))->FUN_00a23ef0((unsigned int)((int)((int)&v_l24)), (unsigned int)((int)((int)&a4)));
    t1019 = (int)(((int)(*(int*)((char*)(t1012) + 4))) + ((int)(((int)(*(int*)((char*)(t1012) + 8))) * (int)4)));
    t1020 = (int)(*(int*)((char*)(t1019)));
    if (v_l24[0] != t1020) {
        return (bool)((unsigned char)(0));
    }
    *(unsigned char*)&(v_l28) = (unsigned char)((int)0);
    ((C_00a26be0*)(t1012))->FUN_00a26be0((unsigned int)((int)((int)&v_l24)), (unsigned int)((int)((int)&a4)), (unsigned int)((int)(v_l28)));
    ((il2c_vc0*)((int)(self)))->s0();
    t1038 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 5629) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 5628) != (unsigned char)0) {
            t1039 = (int)FUN_00a206f0();
            t1046 = (int)((il2c_vc1*)(t1039))->s95((int)((int)(*(int*)((char*)((int)(self)) + 2420))));
            if (t1046 != (int)0) {
                t1038 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1046) + 20))))));
            }
        }
    } else {
        t1038 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 20))))));
    }
    t1051 = (int)((int)(*(int*)g_016e61a8));
    if (t1051 != (int)0) {
        ((C_0112c600*)(t1051))->FUN_0112c600();
    }
    G0_00a34a10 o0;
    t1055 = (int)((int)(a4));
    v_l28 = (int)(t1038);
    ((C_0112ccc0*)(t1055))->FUN_0112ccc0((unsigned int)((int)0), (unsigned int)((int)((int)&v_l28)));
    return (bool)((unsigned char)(1));
}
