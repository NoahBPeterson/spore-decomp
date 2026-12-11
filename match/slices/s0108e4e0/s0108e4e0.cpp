// 0x0108e4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp, match/slices/s0108e080/s0108e080.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};

extern "C" unsigned char g_0149e55c[];
extern "C" unsigned char g_0149e56c[];
struct C_01082660 { void FUN_01082660(unsigned int); };

extern "C" void __fastcall FUN_0108e4e0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1008;
    int t4;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1019;
    int t12;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    t1004 = (int)((int)(self));
    ((C_01082660*)((int)(self)))->FUN_01082660((unsigned int)((int)(a4)));
    t1008 = (int)(*(int*)((char*)(t1004) + 96));
    t4 = (int)(t1008 & (int)(-2147483648));
    if (t4 == (int)0) {
        t1011 = (int)(t1008 & (int)1073741823);
        t1012 = (int)(t1011 * (int)4);
        t1014 = (int)(((int)(*(int*)((char*)(t1004) + 92))) * (int)4);
        t1015 = (int)((int)(a4));
        ((il2c_vc0*)(t1015))->s2((int)((int)g_0149e56c), (int)((int)4), (int)(((int)(*(int*)((char*)(t1004) + 88)))), (int)(t1014), (int)(t1012));
    }
    t1019 = (int)(*(int*)((char*)(t1004) + 108));
    t12 = (int)(t1019 & (int)(-2147483648));
    if (t12 == (int)0) {
        t1022 = (int)(t1019 & (int)1073741823);
        t1023 = (int)(t1022 * (int)4);
        t1025 = (int)(((int)(*(int*)((char*)(t1004) + 104))) * (int)4);
        t1026 = (int)((int)(a4));
        ((il2c_vc1*)(t1026))->s2((int)((int)g_0149e55c), (int)((int)4), (int)(((int)(*(int*)((char*)(t1004) + 100)))), (int)(t1025), (int)(t1023));
    }
    return;
}
