// 0x006b2400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPSaveAreas.cpp.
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
    virtual void s12(int, int);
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
    virtual void s16(int);
};

extern "C" unsigned char g_0152fdc4[];
extern "C" unsigned char g_0152fdc8[];
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006b2400 {
    int v_l32[5];
    __forceinline G0_006b2400() {
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G0_006b2400() {
        if (((*(int*)&v_l32[0])) != (int)(0)) {
            if ((int)*(int*)((char*)(((*(int*)&v_l32[0]))) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(((*(int*)&v_l32[0]))));
            }
        }
    }
};

void __cdecl FUN_006b2400(int a4)
{
    int x4;
    int t1001;
    int v_l36;
    int t1008;
    int t1011;
    int t1022;
    int t1023;
    t1001 = (int)((int)(a4));
    *(int*)&(x4) = (int)(t1001);
    ((C_00e5c780*)((int)g_0152fdc4))->FUN_00e5c780((unsigned int)((int)((int)&v_l36)), (unsigned int)(((int)((int)&x4))));
    t1008 = (int)(v_l36);
    if (t1008 != (int)g_0152fdc8) {
        t1011 = (int)(*(int*)((char*)(t1008) + 20));
        if (t1011 != (int)(0)) {
            G0_006b2400 o0;
            ((il2c_vc0*)(t1011))->s12((int)((int)((int)&o0.v_l32)), (int)((int)(0)));
            t1022 = (int)((*(int*)&o0.v_l32[0]));
            t1023 = (int)((*(int*)&o0.v_l32[1]));
            if (t1022 != t1023) {
                do {
                    ((il2c_vc1*)(t1011))->s16((int)(t1022));
                    t1022 = (int)(t1022 + (int)12);
                } while (t1022 != t1023);
                t1022 = (int)((*(int*)&o0.v_l32[0]));
            }
        }
    }
    return;
}
