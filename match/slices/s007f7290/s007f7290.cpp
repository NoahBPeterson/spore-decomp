// 0x007f7290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIAnimation.cpp.
struct il2c_sc4 { int m0; int m1; int m2; int m3; };
extern "C" void __cdecl FUN_007f71b0(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f63fc[];
extern "C" unsigned char g_013f6400[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __cdecl FUN_007f7290(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    int t1031;
    int t1039;
    *(int*)((char*)((int)(a4))) = (int)((int)g_013f6400);
    ((il2c_bc0*)((char*)(((int)(a4))) + 8))->il2c_bc0::il2c_bc0();
    *(int*)((char*)((int)(a4)) + 12) = (int)((int)0);
    t1006 = (int)(*(int*)((char*)((int)(a28)) + 4));
    t1007 = (int)(*(volatile int*)((char*)((int)(a4)) + 12));
    if (t1006 != t1007) {
        if (t1006 != (int)0) {
            t1010 = (int)(t1006);
            ((il2c_vc0*)(t1010))->s0();
        }
        *(int*)((char*)((int)(a4)) + 12) = (int)(t1006);
        if (t1007 != (int)0) {
            t1016 = (int)(t1007);
            ((il2c_vc1*)(t1016))->s1();
        }
    }
    t1020 = (int)((int)(a4) + (int)16);
    if (t1020 != (int)0) {
        *(int*)((char*)(t1020)) = (int)((int)0);
    } else {
        t1020 = (int)((int)0);
    }
    t1021 = (int)(*(int*)((char*)(t1020)));
    if ((int)(a8) != t1021) {
        if ((int)(a8) != (int)0) {
            t1025 = (int)((int)(a8));
            ((il2c_vc2*)(t1025))->s0();
        }
        *(int*)((char*)(t1020)) = (int)((int)(a8));
        if (t1021 != (int)0) {
            t1031 = (int)(t1021);
            ((il2c_vc3*)(t1031))->s1();
        }
    }
    *(il2c_sc4*)((char*)(t1020) + 4) = *(il2c_sc4*)((char*)&a12);
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)&FUN_007f71b0);
    t1039 = (int)((int)(a4));
    return (int)(t1039);
}
