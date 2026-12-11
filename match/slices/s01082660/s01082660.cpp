// 0x01082660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01082350/s01082350.cpp, match/slices/s0108e080/s0108e080.cpp, src/game/Havok/hkWorldObject.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};

extern "C" unsigned char g_0149d9f8[];
extern "C" unsigned char g_0149da04[];
extern "C" unsigned char g_0149da10[];

extern "C" void __fastcall FUN_01082660(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t6;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1022;
    int t14;
    int t1025;
    int t1028;
    int t1029;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 28));
    t1007 = (int)((int)(a4));
    ((il2c_vc0*)(t1007))->s3((int)((int)g_0149da10), (int)((int)1), (int)(t1006));
    t1011 = (int)(*(int*)((char*)(t1005) + 72));
    t6 = (int)(t1011 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1014 = (int)(t1011 & (int)1073741823);
        t1015 = (int)(t1014 * (int)8);
        t1017 = (int)(((int)(*(int*)((char*)(t1005) + 68))) * (int)8);
        t1018 = (int)((int)(a4));
        ((il2c_vc1*)(t1018))->s2((int)((int)g_0149da04), (int)((int)8), (int)(((int)(*(int*)((char*)(t1005) + 64)))), (int)(t1017), (int)(t1015));
    }
    t1022 = (int)(*(int*)((char*)(t1005) + 84));
    t14 = (int)(t1022 & (int)(-2147483648));
    if (t14 == (int)0) {
        t1025 = (int)(t1022 & (int)1073741823);
        t1028 = (int)(((int)(*(int*)((char*)(t1005) + 80))) * (int)16);
        t1029 = (int)((int)(a4));
        ((il2c_vc2*)(t1029))->s2((int)((int)g_0149d9f8), (int)((int)4), (int)(((int)(*(int*)((char*)(t1005) + 76)))), (int)(t1028), ((int)(t1025) * 16));
    }
    return;
}
