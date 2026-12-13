// 0x007c64e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c5a90/s007c5a90.cpp.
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
    virtual int s20(int);
};

int __cdecl FUN_0087d9a0(...);
void __cdecl FUN_0093c5a0(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_007c64e0 {
    int v_l28[4];
    __forceinline G0_007c64e0(int t1001) {
        FUN_0093c5a0((unsigned int)((int)((int)&v_l28)), (unsigned int)(t1001), (unsigned int)((int)(-1)));
    }
    __forceinline ~G0_007c64e0() {
        int t1029;
        int t1031;
        int t1032;
        int t1033;
        t1031 = (int)((*(int*)&v_l28[0]));
        t1029 = (int)((*(int*)&v_l28[2]));
        t1032 = (int)(t1029 - t1031);
        t1033 = (int)(t1032 & (int)(-2));
        if (t1033 > (int)2) {
            if (t1031 != (int)0) {
                FUN_00f47380((unsigned int)(t1031));
            }
        }
    }
};

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

int __fastcall FUN_007c64e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1018;
    int t1022;
    int t1026;
    t1001 = (int)((int)(a4));
    G0_007c64e0 o0(t1001);
    t1012 = (int)(((il2c_vr*)((char*)((int)(self)) + 148))->d4());
    t1013 = (int)((int)0);
    t1014 = (int)(t1012 >> (int)4);
    *(int*)&(a4) = (int)(t1013);
    if (t1014 > t1013) {
        t1016 = (int)(*(int*)((char*)((int)(self)) + 148));
        for (;;) {
            t1018 = (int)FUN_0087d9a0((unsigned int)((int)((int)&o0.v_l28)), (unsigned int)(t1016));
            if ((unsigned char)(t1018) == (unsigned char)0) {
                t1013 = (int)(t1013 + (int)1);
                t1016 = (int)(t1016 + (int)16);
                if (t1013 < t1014) {
                    continue;
                }
            } else {
                *(int*)&(a4) = (int)(t1013);
            }
            break;
        }
    }
    t1022 = (int)((int)(a4));
    t1026 = (int)((il2c_vc0*)((int)(self)))->s20((int)(t1022));
    return (int)(t1026);
}
