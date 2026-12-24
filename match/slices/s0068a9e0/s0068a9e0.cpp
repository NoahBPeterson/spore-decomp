// 0x0068a9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00689ee0/s00689ee0.cpp, src/game/SPEngine/SPGameCommand.cpp.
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
    virtual int s13(int);
};

struct C_0068a460 { void FUN_0068a460(unsigned int, unsigned int); };
struct C_0084aad0 { void FUN_0084aad0(unsigned int, unsigned int); };
int __cdecl FUN_0093d740(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_0068a9e0 {
    int v_l32[5];
    __forceinline G0_0068a9e0(int t1010) {
        ((C_0068a460*)((int)((int)&v_l32)))->FUN_0068a460((unsigned int)((int)1), (unsigned int)(t1010));
    }
    __forceinline ~G0_0068a9e0() {
        int t1050;
        t1050 = (int)((*(int*)&v_l32[0]));
        if (t1050 != (int)0) {
            if ((int)*(int*)((char*)(t1050) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1050));
            }
        }
    }
};

int __fastcall FUN_0068a9e0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1010;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1044;
    int t1045;
    t1004 = (int)((int)(a4));
    if (t1004 != (int)0) {
        t1007 = (int)((int)(a8));
        if (t1007 == (int)(-1)) {
            t1007 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 4))) - (int)*(int*)((char*)(t1004)))) >> (int)1);
        }
        int h1_4;
        t1010 = (int)((int)&h1_4);
        G0_0068a9e0 o0(t1010);
        t1015 = (int)(*(int*)((char*)(t1004)));
        t1017 = (int)FUN_0093d740((unsigned int)(t1015), (unsigned int)(t1007), (unsigned int)((int)32), (unsigned int)((int)((int)&o0.v_l32)), (unsigned int)((int)(-1)));
        if (t1017 != (int)0) {
            t1020 = (int)((*(int*)&o0.v_l32[0]));
            t1021 = (int)(*(int*)((char*)(t1020)));
            t1025 = (int)((il2c_vc0*)((int)(self)))->s13((int)(t1021));
            t1028 = (int)((*(int*)&o0.v_l32[1]));
            t1029 = (int)((*(int*)&o0.v_l32[0]));
            ((C_0084aad0*)((int)((int)&o0.v_l32)))->FUN_0084aad0((unsigned int)(t1029), (unsigned int)(t1028));
            return (int)(t1025);
        }
        t1044 = (int)((*(int*)&o0.v_l32[1]));
        t1045 = (int)((*(int*)&o0.v_l32[0]));
        ((C_0084aad0*)((int)((int)&o0.v_l32)))->FUN_0084aad0((unsigned int)(t1045), (unsigned int)(t1044));
    }
    return (int)((int)(0));
}
