// 0x010cdcd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010cda80/s010cda80.cpp, src/game/Havok/_at_010c0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};

extern "C" unsigned char g_014a43bc[];
extern "C" unsigned char g_014a43c8[];
extern "C" int __cdecl FUN_010fce10(...);

struct il2c_m1_010cdcd0 {
    __forceinline void f(int a4) {
        int t1010;
        int t1014;
        int t1015;
        int t1017;
        int t1018;
        int t6;
        t1010 = (int)(*(int*)((char*)((int)this) + 8));
        t6 = (int)(t1010 & (int)(-2147483648));
        if (t6 == (int)0) {
            t1014 = (int)(t1010 & (int)1073741823);
            t1015 = (int)(t1014 * (int)4);
            t1017 = (int)(((int)(*(int*)((char*)((int)this) + 4))) * (int)4);
            t1018 = (int)((int)(a4));
            ((il2c_vc1*)(t1018))->s2((int)((int)g_014a43bc), (int)((int)8), (int)(((int)(*(int*)((char*)((int)this))))), (int)(t1017), (int)(t1015));
        }
        FUN_010fce10((unsigned int)((int)this), (unsigned int)((int)(a4)));
    }
};

extern "C" void __fastcall FUN_010cdcd0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    ((il2c_vc0*)(t1006))->s1((int)((int)g_014a43c8), (int)((int)8), (int)(t1005));
    ((il2c_m1_010cdcd0*)((int)(t1005 + (int)48)))->f(a4);
    return;
}
