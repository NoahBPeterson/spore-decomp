// 0x00430ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsModelUtilities.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
};
struct il2c_w0 { il2c_vc0* p; __forceinline void c() { p->s8(); } };
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w1 { il2c_vc1* p; __forceinline void c() { p->s0(); } };
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w3 { il2c_vc3* p; __forceinline void c() { p->s1(); } };
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_w4 { il2c_vc4* p; __forceinline int c() { return p->s9(); } };

extern "C" unsigned char g_013ebc6c[];
struct C_00421bf0 { void FUN_00421bf0(unsigned int); };
extern "C" int __cdecl FUN_0068f4d0(...);
struct C_007b00f0 { int FUN_007b00f0(); };
extern "C" void __cdecl FUN_007b06c0(...);
extern "C" int __cdecl FUN_007b1830(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_00430ca0(int a4, int a8, int a12, int a16)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l72_c;
    int v_l68_y;
    int v_l64_n;
    int v_l60;
    int v_l56_92;
    int dead_0_12[3];
    int v_l40_e;
    int v_l36_i;
    int v_l32;
    if (a8 >= 0) {
        v_l28 = (int)FUN_0068f4d0();
        v_l8 = v_l28;
        ((il2c_w0*)&v_l8)->c();
        v_l24 = (int)(int)FUN_00f473a0((unsigned int)32, (unsigned int)(int)g_013ebc6c, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        if (v_l24 != 0) {
            v_l32 = ((C_007b00f0*)v_l24)->FUN_007b00f0();
        } else {
            v_l32 = 0;
        }
        v_l12_40 = v_l32;
        if (v_l12_40 != 0) {
            ((il2c_w1*)&v_l12_40)->c();
        }
        v_l80_d = v_l12_40;
        if (v_l80_d != 0) {
            v_l84_i = v_l80_d + 12;
        } else {
            v_l84_i = 0;
        }
        FUN_007b1830((unsigned int)a4, (unsigned int)v_l84_i, (unsigned int)0, (unsigned int)0);
        v_l36_i = v_l12_40;
        v_l40_e = v_l36_i + 12;
        ((C_00421bf0*)(a16 + 12))->FUN_00421bf0((unsigned int)(int)((int)((int)*(int*)((char*)v_l40_e + 4) - (int)*(int*)(char*)v_l40_e) >> 2));
        v_l20_q = 0;
        v_l56_92 = a16 + 12;
        v_l16_i = (int)(int)((int)((int)*(int*)((char*)v_l56_92 + 4) - (int)*(int*)(char*)v_l56_92) >> 2);
        for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
            v_l60 = (int)(int)((int)*(int*)((char*)a16 + 12) + (v_l20_q << 2));
            if ((int)*(int*)(char*)v_l60 != 0) {
                v_l64_n = (int)(int)*(int*)(char*)v_l60;
                *(int*)(char*)v_l60 = 0;
                ((il2c_vc2*)v_l64_n)->s1();
            }
            v_l68_y = v_l12_40;
            v_l72_c = (int)(int)((int)*(int*)((char*)v_l68_y + 12) + (v_l20_q << 2));
            v_l76 = (int)(int)*(int*)(char*)v_l72_c;
            FUN_007b06c0((unsigned int)v_l76, (unsigned int)v_l60, (unsigned int)a8, (unsigned int)a12, (unsigned int)0, (unsigned int)0);
        }
        if (v_l12_40 != 0) {
            ((il2c_w3*)&v_l12_40)->c();
        }
        ((il2c_w4*)&v_l8)->c();
    } else {
        if (a16 != 0) {
            v_l88 = a16 + 12;
        } else {
            v_l88 = 0;
        }
        FUN_007b1830((unsigned int)a4, (unsigned int)v_l88, (unsigned int)0, (unsigned int)0);
    }
    return;
}

