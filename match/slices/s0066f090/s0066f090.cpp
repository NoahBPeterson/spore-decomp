// 0x0066f090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0066ee50/s0066ee50.cpp, src/game/SPEditors/SPUILargeAssetView.cpp, src/game/SPEditors/_at_0066ee50_b.cpp.
struct il2c_vc0 {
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
};

extern "C" unsigned char g_014007c4[];
extern "C" void __cdecl FUN_00472f50(...);
struct C_005508a0 { __int64 FUN_005508a0(); };
struct C_00610780 { void FUN_00610780(unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_0066f090 {
    __forceinline void f() {
        int t1006;
        t1006 = (int)(*(int*)((char*)this));
        if (t1006 != (int)0) {
            ((il2c_vc0*)(t1006))->s31((int)((int)1), (int)((int)1));
        }
    }
};
struct il2c_m2_0066f090 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            ((il2c_vc1*)(t1012))->s31((int)((int)1), (int)((int)0));
        }
    }
};

extern "C" void __fastcall FUN_0066f090(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1018;
    __int64 t13;
    int t1022;
    int t1036;
    int t1037;
    t1002 = (int)((int)(self));
    if ((int)(a8) == (int)84966170) {
        t1003 = (int)FUN_0067cb30();
        if (t1003 != (int)0) {
            ((il2c_m1_0066f090*)((int)(t1002 + (int)76)))->f();
            ((il2c_m2_0066f090*)((int)(t1002 + (int)72)))->f();
            if ((int)(*(int*)((char*)(t1002) + 112)) != (int)0) {
                t1018 = (int)(*(int*)((char*)(t1002) + 112));
                int v_l16[4];
                *(unsigned char*)&(a8) = (unsigned char)((int)0);
                t13 = (__int64)((C_005508a0*)(t1018))->FUN_005508a0();
                t1022 = (int)((int)(a8));
                ((void (__cdecl*)(int, int, int, __int64))FUN_00472f50)((unsigned int)(((int)((int)&v_l16))), (unsigned int)(t1022), (unsigned int)((int)g_014007c4), t13);
                ((C_00610780*)((int)FUN_0067cb30()))->FUN_00610780((unsigned int)(((int)((*(int*)&v_l16[0])))));
                t1036 = (int)((*(int*)&v_l16[0]));
                t1037 = (int)(((int)((*(int*)&v_l16[2]))) - t1036);
                if (t1037 > (int)1) {
                    if (t1036 != (int)0) {
                        FUN_00f47380((unsigned int)(t1036));
                    }
                }
            }
        }
    }
    return;
}
