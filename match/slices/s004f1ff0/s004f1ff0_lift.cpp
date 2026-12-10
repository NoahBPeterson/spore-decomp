// 0x004f1ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004f1ff0/s004f1ff0.cpp, src/game/SPBake/SPEditorValidity.cpp.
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
    virtual void s11(int, int, int);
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
    virtual void s1();
};
struct il2c_w4 { il2c_vc4* p; __forceinline void c() { p->s1(); } };

struct C_0041e990 { int FUN_0041e990(); };
struct C_004721e0 { void FUN_004721e0(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" float __cdecl FUN_004f1ff0(int a4)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    float v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_5_b[15];
    int dead_4[15];
    int dead_3_46[15];
    int dead_2_10[15];
    int dead_1_33[15];
    int dead_0[15];
    int dead_6[15];
    int v_l520_18;
    int v_l516_27;
    int v_l512_31;
    int dead_8_39;
    int v_l504_10;
    int v_l500_41;
    int v_l496_41;
    int dead_7[11];
    int dead_9;
    unsigned char v_l525;
    float v_l536_c;
    int v_l532;
    v_l12_40 = a4 + 152;
    v_l16_i = (float)(0.0f);
    v_l8 = 0;
    v_l24 = 0;
    v_l20_q = (int)(int)((int)((int)*(int*)((char*)v_l12_40 + 4) - (int)*(int*)(char*)v_l12_40) / 472);
    for (; v_l24 < v_l20_q; v_l24 = v_l24 + 1) {
        ((C_004721e0*)(int)&v_l500_41)->FUN_004721e0((unsigned int)(int)(v_l24 * 472 + (int)*(int*)(char*)v_l12_40));
        v_l28_g = 0;
        if (v_l28_g != 0) {
            ((il2c_w0*)&v_l28_g)->c();
        }
        v_l532 = (int)FUN_0067de30();
        if (v_l28_g != 0) {
            v_l512_31 = v_l28_g;
            v_l28_g = 0;
            ((il2c_vc1*)v_l512_31)->s1();
        }
        ((il2c_vc2*)v_l532)->s11(v_l496_41, v_l500_41, (int)&v_l28_g);
        if (v_l28_g != 0) {
            v_l516_27 = v_l28_g;
            if (v_l516_27 != 0 && ((int)(unsigned char)((il2c_vc3*)v_l516_27)->s9(35021924, (int)&v_l520_18) != 0 && (int)*(unsigned short*)((char*)v_l520_18 + 18) == 9)) {
                v_l8 = (int)(int)*(int*)(char*)((C_0041e990*)v_l520_18)->FUN_0041e990();
                v_l525 = (unsigned char)1;
            } else {
                v_l525 = (unsigned char)0;
            }
            if ((int)v_l525 != 0) {
                v_l504_10 = (int)(int)*(int*)((char*)(int)*(int*)(char*)v_l12_40 + v_l24 * 472 + 12);
                if (v_l504_10 >= 0 && v_l504_10 < v_l20_q) {
                    v_l536_c = (float)(0.5f);
                } else {
                    v_l536_c = (float)(1.0f);
                }
                v_l16_i = (float)((float)((float)v_l8 * v_l536_c) + v_l16_i);
            }
        }
        if (v_l28_g != 0) {
            ((il2c_w4*)&v_l28_g)->c();
        }
    }
    return (float)v_l16_i;
}

