// 0x0107be40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0107b260/s0107b260.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0149c6b8[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_0107be40 {
    __forceinline void f() {
        int t1003;
        int t1004;
        int t1005;
        int t1006;
        int t1007;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1004 = (int)(*(int*)((char*)this + 16));
            t1005 = (int)(*(int*)((char*)this + 12));
            t1006 = (int)(*(int*)((char*)this + 8));
            t1007 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1003), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004));
        }
    }
};
struct il2c_m2_0107be40 {
    __forceinline void f() {
        int t1011;
        t1011 = (int)(*(int*)((char*)this));
        if (t1011 != (int)0) {
            ((il2c_vc0*)(t1011))->s1();
        }
    }
};

extern "C" int __fastcall FUN_0107be40(char* self, int edx_unused, int a4)
{
    int t1002;
    unsigned char t9;
    int t1020;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0149c6b8);
    ((il2c_m1_0107be40*)((int)(t1002 + (int)8)))->f();
    ((il2c_m2_0107be40*)((int)(t1002 + (int)4)))->f();
    t9 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    if (t9 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1020 = (int)(t1002);
    return (int)(t1020);
}

