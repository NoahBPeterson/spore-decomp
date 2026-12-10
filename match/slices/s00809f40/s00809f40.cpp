// 0x00809f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00809700/s00809700.cpp, src/game/Spui/_at_00800000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int);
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
    virtual void s66(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

struct C_00809e40 { void FUN_00809e40(); };

extern "C" void __fastcall FUN_00809f40(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1013;
    int t1015;
    int t1019;
    int t1025;
    int t1031;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 4) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)(t1002) + 4));
        ((il2c_vc0*)(t1005))->s1((int)((int)(a4)), (int)((int)(a8)));
    }
    t1013 = (int)(*(int*)((char*)(t1002) + 12));
    t1015 = (int)((int)(a4));
    ((il2c_vc1*)(t1015))->s66((int)(t1013));
    t1019 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1019 != (int)0) {
        *(int*)((char*)(t1002) + 12) = (int)((int)0);
        ((il2c_vc2*)(t1019))->s1();
    }
    t1025 = (int)(t1002);
    ((C_00809e40*)(t1025))->FUN_00809e40();
    t1031 = (int)(t1002);
    ((il2c_vc3*)(t1031))->s2((int)((int)1));
    return;
}
