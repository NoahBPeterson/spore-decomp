// 0x0048c8d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/_at_00480000.cpp.
#pragma optimize("y", off)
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
    virtual int s2();
};
struct il2c_w3 { il2c_vc3* p; __forceinline int c() { return p->s2(); } };

struct C_004541f0 { int FUN_004541f0(unsigned int); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_0048c8d0(int a4, int a8)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l36;
    char dead_0_c;
    unsigned char v_l37;
    int dead_3[4];
    char dead_2_17;
    char dead_1;
    v_l12_40 = a4 + 832;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l12_40 + 4) - (int)*(int*)(char*)v_l12_40) >> 2);
    v_l16_i = 0;
    for (; v_l16_i < v_l8; v_l16_i = v_l16_i + 1) {
        v_l32_p = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2));
        v_l20_q = (int)(int)*(int*)(char*)v_l32_p;
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            v_l36 = (int)(int)*(int*)((char*)v_l20_q + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            v_l37 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & v_l36));
        } else {
            v_l37 = (unsigned char)0;
        }
        if ((int)v_l37 == 0) {
            v_l24 = v_l20_q;
            if (v_l24 != 0) {
                ((il2c_w0*)&v_l24)->c();
            }
            ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)&v_l24);
            if (v_l24 != 0) {
                ((il2c_w1*)&v_l24)->c();
            }
            FUN_0048c8d0((unsigned int)v_l20_q, (unsigned int)a8);
        } else {
            v_l28_g = v_l20_q;
            if (v_l28_g != 0) {
                ((il2c_w2*)&v_l28_g)->c();
            }
            ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)&v_l28_g);
            if (v_l28_g != 0) {
                ((il2c_w3*)&v_l28_g)->c();
            }
        }
    }
    return;
}
