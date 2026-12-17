// 0x006a3c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006a32a0/s006a32a0.cpp, src/game/SPEngine/SPPropertyManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

int __cdecl FUN_0067dcd0(...);
void __cdecl FUN_006ad010(...);
void __cdecl FUN_006ad050(...);
struct G0_006a3c30 {
    int v_l4004;
    __forceinline G0_006a3c30() {
        v_l4004 = (int)((int)0);
    }
    __forceinline ~G0_006a3c30() {
        if (((int)((int)(v_l4004))) != (int)0) {
            ((il2c_vc1*)(((int)((int)(v_l4004)))))->s1();
        }
    }
};

void __fastcall FUN_006a3c30(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1015;
    int t1018;
    int t1022;
    int t1032;
    if ((unsigned char)(a4) == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 16));
        *(int*)((char*)(t1005) + 52) += (int)1;
        t1006 = (int)FUN_0067dcd0();
        G0_006a3c30 o0;
        t1009 = (int)(*(int*)((char*)((int)(self)) + 16));
        t1015 = (int)((il2c_vc0*)(t1006))->s5((int)(((int)(t1009 + (int)8))), (int)((int)((int)&o0.v_l4004)));
        if ((unsigned char)(t1015) != (unsigned char)0) {
            t1018 = (int)((int)(o0.v_l4004));
            FUN_006ad050((unsigned int)(t1018));
        }
        t1022 = (int)(*(int*)((char*)((int)(self)) + 16));
        FUN_006ad010((unsigned int)(t1022));
    }
    t1032 = (int)(*(int*)((char*)((int)(self)) + 16));
    if (t1032 != (int)0) {
        *(int*)((char*)((int)(self)) + 16) = (int)((int)0);
        ((il2c_vc2*)(t1032))->s1();
    }
    return;
}
