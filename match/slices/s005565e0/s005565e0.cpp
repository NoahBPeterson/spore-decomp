// 0x005565e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w0 { il2c_vc0* p; __forceinline void c() { p->s0(); } };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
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
    virtual int s12(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w4 { il2c_vc4* p; __forceinline int c() { return p->s1(); } };

struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" float __cdecl FUN_005565e0(float a4, float a8, float a12, float a16)
{
    int v_l36_c;
    int v_l32_p;
    float v_l28_g;
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int dead_0;
    float v_l60_b;
    float v_l56_d;
    float v_l52_i;
    int v_l48_i;
    int v_l44;
    float v_l68_6;
    float v_l64;
    float v_l72;
    v_l24 = (float)(20.0f);
    v_l16_i = 0;
    if (v_l16_i != 0) {
        ((il2c_w0*)&v_l16_i)->c();
    }
    v_l48_i = (int)FUN_0067de30();
    if (v_l16_i != 0) {
        v_l32_p = v_l16_i;
        v_l16_i = 0;
        ((il2c_vc1*)v_l32_p)->s1();
    }
    ((il2c_vc2*)v_l48_i)->s12(-869854583, (int)&v_l16_i);
    if (v_l16_i != 0) {
        v_l44 = v_l16_i;
        if (v_l44 != 0) {
            if ((int)(unsigned char)((il2c_vc3*)v_l44)->s9(101219509, (int)&v_l36_c) != 0) {
                if ((int)*(unsigned short*)((char*)v_l36_c + 18) == 13) {
                    v_l24 = *(float*)(char*)((C_0041ea70*)v_l36_c)->FUN_0041ea70();
                }
            }
        }
    }
    v_l20_q = (float)a4;
    if ((float)a12 > (float)a16) {
        if ((float)a16 > (float)a8) {
            v_l52_i = (float)a8;
        } else {
            v_l52_i = (float)a16;
        }
        v_l56_d = (float)v_l52_i;
    } else {
        if ((float)a12 > (float)a8) {
            v_l60_b = (float)a8;
        } else {
            v_l60_b = (float)a12;
        }
        v_l56_d = (float)v_l60_b;
    }
    v_l12_40 = (float)v_l56_d;
    if ((float)a16 > (float)a12) {
        if ((float)a8 > (float)a16) {
            v_l64 = (float)a8;
        } else {
            v_l64 = (float)a16;
        }
        v_l68_6 = (float)v_l64;
    } else {
        if ((float)a8 > (float)a12) {
            v_l72 = (float)a8;
        } else {
            v_l72 = (float)a12;
        }
        v_l68_6 = (float)v_l72;
    }
    v_l8 = (float)v_l68_6;
    if ((float)((float)v_l8 / v_l12_40) > (float)(20.0f)) {
        v_l20_q = (float)(0.0f);
    }
    v_l28_g = (float)v_l20_q;
    if (v_l16_i != 0) {
        ((il2c_w4*)&v_l16_i)->c();
    }
    return (float)v_l28_g;
}
