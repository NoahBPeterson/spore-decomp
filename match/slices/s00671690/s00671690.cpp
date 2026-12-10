// 0x00671690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006708d0/s006708d0.cpp, src/game/SPEditors/SPUIMissingExpansionPackPage.cpp.
struct il2c_vc0 {
    virtual void s0();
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
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015282e4[];
struct C_00996280 { void FUN_00996280(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00996d40 { int FUN_00996d40(unsigned int); };
struct C_009979f0 { int FUN_009979f0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00671690(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1019;
    int t1031;
    int t1036;
    int t1039;
    int t1040;
    bool t1056;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 112));
    if ((int)(a4) != t1004) {
        if ((int)(a4) != (int)0) {
            ((il2c_vc0*)(((int)((int)(a4)))))->s0();
        }
        *(int*)((char*)(t1003) + 112) = (int)((int)(a4));
        if (t1004 != (int)0) {
            ((il2c_vc1*)(((int)(t1004))))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 112) != (int)0) {
        t1019 = (int)(t1003 + (int)12);
        ((C_00996280*)(((int)(t1019))))->FUN_00996280((unsigned int)((int)4098), (unsigned int)((int)4102), (unsigned int)((int)4099), (unsigned int)((int)4132));
        ((il2c_vc2*)(((int)((int)(a4)))))->s65((int)(t1003));
        t1031 = (int)((C_009979f0*)(((int)(t1019))))->FUN_009979f0((unsigned int)((int)(a4)), (unsigned int)((int)883276921));
        if ((unsigned char)(t1031) != (unsigned char)0) {
            t1036 = (int)((C_00996d40*)(((int)(t1019))))->FUN_00996d40((unsigned int)(((int)((int)(*(int*)g_015282e4)))));
            if (t1036 != (int)0) {
                t1039 = (int)(t1036 + (int)4);
            } else {
                t1039 = (int)((int)0);
            }
            t1040 = (int)(*(int*)((char*)(t1003) + 116));
            if (t1039 != t1040) {
                if (t1039 != (int)0) {
                    ((il2c_vc3*)(((int)(t1039))))->s0();
                }
                *(int*)((char*)(t1003) + 116) = (int)(t1039);
                if (t1040 != (int)0) {
                    ((il2c_vc4*)(((int)(t1040))))->s1();
                }
            }
            return (((int)(*(int*)((char*)(t1003) + 116)) != (int)(((int)((int)0)))));
        }
    }
    return (bool)((false));
}
