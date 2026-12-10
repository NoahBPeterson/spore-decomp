// 0x00ed2130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ed1880/s00ed1880.cpp, src/game/SPEditors/_at_00ed0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_01489c9c[];
struct C_00572620 { void FUN_00572620(unsigned int); };
struct C_00ece870 { int FUN_00ece870(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __stdcall FUN_00ed2130(int a4, int a8)
{
    int t1007;
    int t1008;
    int t1012;
    int t1015;
    int t1021;
    int t1029;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1050;
    int t1051;
    if ((int)(a8) != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4))));
        t1008 = (int)((int)(a8));
        ((il2c_vc0*)(t1008))->s4((int)(t1007));
        t1012 = (int)(*(int*)((char*)((int)(a4))));
        if ((int)(a8) != t1012) {
            t1015 = (int)((int)(a8));
            ((il2c_vc1*)(t1015))->s1();
            *(int*)((char*)((int)(a4))) = (int)((int)(a8));
            if (t1012 != (int)0) {
                t1021 = (int)(t1012);
                ((il2c_vc2*)(t1021))->s2();
            }
        }
        return;
    }
    t1029 = (int)(*(int*)((char*)((int)(a4))));
    if (t1029 == (int)0) {
        return;
    }
    t1030 = (int)(t1029 + (int)8);
    t1033 = (int)((il2c_vc3*)(t1030))->s3((int)((int)119725650));
    t1036 = (int)(t1033);
    if (t1036 == (int)0) {
        return;
    }
    t1037 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_01489c9c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1037 != (int)0) {
        t1040 = (int)(t1037);
        t1041 = (int)((C_00ece870*)(t1040))->FUN_00ece870((unsigned int)(t1036));
    } else {
        t1041 = (int)((int)0);
    }
    t1044 = (int)((int)(a4));
    ((C_00572620*)(t1044))->FUN_00572620((unsigned int)(t1041));
    return;
}
