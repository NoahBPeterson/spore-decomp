// 0x00491900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00491900/s00491900.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w0 { il2c_vc0* p; __forceinline void c() { p->s1(); } };
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_w1 { il2c_vc1* p; __forceinline void c() { p->s2(); } };
struct il2c_vc2 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w2 { il2c_vc2* p; __forceinline void c() { p->s1(); } };
struct il2c_vc3 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_w3 { il2c_vc3* p; __forceinline void c() { p->s2(); } };
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w4 { il2c_vc4* p; __forceinline void c() { p->s1(); } };
struct il2c_vc5 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_w5 { il2c_vc5* p; __forceinline void c() { p->s2(); } };

struct C_004541f0 { void FUN_004541f0(unsigned int); };
struct C_00454280 { void FUN_00454280(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00491900(int a4, int a8)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_1_12[2];
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int dead_0_a[2];
    int v_l48;
    int v_l96;
    int v_l104_d;
    int v_l100;
    int v_l120_14;
    int v_l116_47;
    int v_l112_10;
    int v_l108;
    int dead_2[2];
    ((C_00454280*)a8)->FUN_00454280((unsigned int)(int)*(int*)(char*)a8, (unsigned int)(int)*(int*)((char*)a8 + 4));
    v_l12_40 = 0;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l40_h = (int)(int)((int)*(int*)(char*)a4 + (v_l12_40 << 2));
        v_l16_i = (int)(int)*(int*)(char*)v_l40_h;
        if (v_l16_i != 0) {
            v_l44_f = (int)(int)*(int*)((char*)v_l16_i + 992);
            if ((v_l44_f == 0) && (v_l48 = (int)(int)*(int*)((char*)v_l16_i + 996), (v_l48 == 0))) {
                v_l20_q = v_l16_i;
                if (v_l20_q != 0) {
                    ((il2c_w0*)&v_l20_q)->c();
                }
                ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)&v_l20_q);
                if (v_l20_q != 0) {
                    ((il2c_w1*)&v_l20_q)->c();
                }
            } else {
                v_l60_f = (int)(int)*(int*)((char*)v_l16_i + 992);
                if (v_l60_f != 0) {
                    v_l64_z = (int)(int)*(int*)((char*)v_l16_i + 992);
                    v_l24 = v_l64_z;
                    v_l68_i = (int)(int)*(int*)((char*)a8 + 4);
                    v_l72_l = (int)(int)*(int*)(char*)a8;
                    v_l80_20 = v_l72_l;
                    while (v_l80_20 != v_l68_i && (v_l76_107 = (int)(int)*(int*)(char*)v_l80_20, v_l76_107 != v_l24)) {
                        v_l80_20 = v_l80_20 + 4;
                    }
                    v_l84 = (int)(int)*(int*)((char*)a8 + 4);
                    if (v_l80_20 == v_l84) {
                        v_l28_g = v_l16_i;
                        if (v_l28_g != 0) {
                            ((il2c_w2*)&v_l28_g)->c();
                        }
                        ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)&v_l28_g);
                        if (v_l28_g != 0) {
                            ((il2c_w3*)&v_l28_g)->c();
                        }
                    }
                } else {
                    v_l96 = (int)(int)*(int*)((char*)v_l16_i + 996);
                    if (v_l96 != 0) {
                        v_l100 = (int)(int)*(int*)((char*)v_l16_i + 996);
                        v_l32_p = v_l100;
                        v_l104_d = (int)(int)*(int*)((char*)a8 + 4);
                        v_l108 = (int)(int)*(int*)(char*)a8;
                        v_l116_47 = v_l108;
                        while (v_l116_47 != v_l104_d && (v_l112_10 = (int)(int)*(int*)(char*)v_l116_47, v_l112_10 != v_l32_p)) {
                            v_l116_47 = v_l116_47 + 4;
                        }
                        v_l120_14 = (int)(int)*(int*)((char*)a8 + 4);
                        if (v_l116_47 == v_l120_14) {
                            v_l36_c = v_l16_i;
                            if (v_l36_c != 0) {
                                ((il2c_w4*)&v_l36_c)->c();
                            }
                            ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)&v_l36_c);
                            if (v_l36_c != 0) {
                                ((il2c_w5*)&v_l36_c)->c();
                            }
                        }
                    }
                }
            }
        }
    }
    return (int)(int)((int)((int)*(int*)((char*)a8 + 4) - (int)*(int*)(char*)a8) >> 2);
}
