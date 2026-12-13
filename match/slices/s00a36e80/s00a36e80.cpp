// 0x00a36e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a36d60/s00a36d60.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00a36ce0 { void FUN_00a36ce0(unsigned int); };
struct G0_00a36e80 {
    int v_l4004;
    __forceinline G0_00a36e80(int t1004) {
        v_l4004 = (int)(t1004);
        if (t1004 != (int)0) {
            ((il2c_vc0*)(t1004))->s0();
        }
    }
    __forceinline ~G0_00a36e80() {
        int t1015;
        t1015 = (int)((int)(v_l4004));
        if (t1015 != (int)0) {
            ((il2c_vc1*)(t1015))->s1();
        }
    }
};

bool __fastcall FUN_00a36e80(char* self, int edx_unused, int a4)
{
    int t1004;
    t1004 = (int)((int)(a4));
    {
        G0_00a36e80 o0(t1004);
        ((C_00a36ce0*)(((int)((int)(self) + (int)12))))->FUN_00a36ce0((unsigned int)((int)((int)&o0.v_l4004)));
    }
    *(int*)((char*)((int)(self)) + 84) -= (int)1;
    *(unsigned char*)((char*)((int)(self)) + 76) = (unsigned char)((unsigned char)(1));
    return (bool)((unsigned char)(1));
}
