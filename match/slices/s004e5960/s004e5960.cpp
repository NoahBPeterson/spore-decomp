// 0x004e5960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004e5050/s004e5050.cpp, src/game/SPBake/SPEditorStats.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w1 { il2c_vc1* p; __forceinline void c() { p->s0(); } };
struct il2c_vc2 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w2 { il2c_vc2* p; __forceinline void c() { p->s1(); } };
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

extern "C" unsigned char g_013eb430[];
struct C_0041e990 { int FUN_0041e990(); };
struct C_004b54b0 { void FUN_004b54b0(unsigned int); };
extern "C" int __cdecl FUN_004e58c0(...);
extern "C" int __cdecl FUN_004e5910(...);
extern "C" int __cdecl FUN_004e6920(...);
extern "C" int __cdecl FUN_005a9050(...);
struct C_005e5a70 { int FUN_005e5a70(); };
extern "C" int __cdecl FUN_00f473a0(...);
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_004e5960(int a4, int a8, int a12)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l88;
    int dead_0_12[2];
    int v_l76;
    int v_l120_13;
    int v_l116_24;
    int v_l112;
    int v_l108_38;
    int v_l104_26;
    int v_l100_25;
    int v_l96_g;
    int dead_1;
    v_l8 = (int)(int)*(int*)((char*)a4 + 8);
    v_l12_40 = (int)(int)FUN_005a9050((unsigned int)v_l8);
    if (v_l12_40 != 0) {
        v_l20_q = 0;
        v_l16_i = (int)(int)((int)((int)*(int*)((char*)v_l12_40 + 4) - (int)*(int*)(char*)v_l12_40) >> 2);
        for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
            v_l60_b = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l20_q << 2));
            v_l24 = (int)(int)*(int*)(char*)v_l60_b;
            v_l28_g = (int)(int)FUN_004e58c0((unsigned int)v_l24);
            if ((int)(unsigned char)(int)FUN_004e5910((unsigned int)v_l28_g) == 0) {
                v_l36 = 0;
                v_l44 = 0;
                v_l40_w = (int)(int)((int)((int)*(int*)((char*)a8 + 4) - (int)*(int*)(char*)a8) >> 2);
                for (; v_l44 < v_l40_w; v_l44 = v_l44 + 1) {
                    v_l64 = (int)(int)((int)*(int*)(char*)a8 + (v_l44 << 2));
                    v_l68_6 = (int)(int)*(int*)(char*)v_l64;
                    v_l72_e = (int)(int)*(int*)((char*)v_l68_6 + 192);
                    if (v_l72_e == v_l24) {
                        v_l76 = (int)(int)((int)*(int*)(char*)a8 + (v_l44 << 2));
                        v_l36 = (int)(int)*(int*)(char*)v_l76;
                    }
                }
                if (v_l36 == 0) {
                    v_l52_i = (int)(int)FUN_00f473a0((unsigned int)196, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                    if (v_l52_i != 0) {
                        v_l96_g = ((C_005e5a70*)v_l52_i)->FUN_005e5a70();
                    } else {
                        v_l96_g = 0;
                    }
                    v_l36 = v_l96_g;
                    ((il2c_vc0*)v_l36)->s4(v_l24);
                    *(float*)((char*)v_l36 + 24) = (float)(0.0f);
                    v_l56_d = v_l36;
                    if (v_l56_d != 0) {
                        ((il2c_w1*)&v_l56_d)->c();
                    }
                    ((C_004b54b0*)a8)->FUN_004b54b0((unsigned int)(int)&v_l56_d);
                    if (v_l56_d != 0) {
                        ((il2c_w2*)&v_l56_d)->c();
                    }
                }
                v_l32_p = (int)(int)FUN_004e6920((unsigned int)(int)*(int*)((char*)v_l24 + 8));
                if (v_l32_p != 0) {
                    v_l48_i = 0;
                    if (a4 != 0) {
                        if ((int)(unsigned char)((il2c_vc3*)a4)->s9(v_l32_p, (int)&v_l88) != 0) {
                            if ((int)*(unsigned short*)((char*)v_l88 + 18) == 9) {
                                v_l48_i = (int)(int)*(int*)(char*)((C_0041e990*)v_l88)->FUN_0041e990();
                            }
                        }
                    }
                    *(float*)((char*)v_l36 + 24) = (float)((float)v_l48_i + (float)*(float*)((char*)v_l36 + 24));
                    if ((int)*(unsigned char*)((char*)v_l36 + 77) != 0) {
                        if (*(float*)((char*)v_l36 + 24) > (float)*(float*)((char*)v_l36 + 28)) {
                            *(float*)((char*)v_l36 + 24) = *(float*)((char*)v_l36 + 28);
                        }
                    }
                }
            } else {
                if (v_l28_g == -543107393) {
                    if (il2c_k((unsigned int)0) < (unsigned int)3) {
                        if (il2c_k(1) != 0) {
                            v_l100_25 = a12;
                            *(int*)(char*)v_l100_25 = (int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)0) % (unsigned int)32)) | (int)*(int*)(char*)v_l100_25);
                        } else {
                            v_l104_26 = a12;
                            *(int*)(char*)v_l104_26 = (int)(int)((int)~(int)(1 << (int)(unsigned int)(il2c_k((unsigned int)0) % (unsigned int)32)) & (int)*(int*)(char*)v_l104_26);
                        }
                    }
                } else {
                    if (v_l28_g == -641943056) {
                        if (il2c_k((unsigned int)1) < (unsigned int)3) {
                            if (il2c_k(1) != 0) {
                                v_l108_38 = a12;
                                *(int*)(char*)v_l108_38 = (int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)1) % (unsigned int)32)) | (int)*(int*)(char*)v_l108_38);
                            } else {
                                v_l112 = a12;
                                *(int*)(char*)v_l112 = (int)(int)((int)~(int)(1 << (int)(unsigned int)(il2c_k((unsigned int)1) % (unsigned int)32)) & (int)*(int*)(char*)v_l112);
                            }
                        }
                    } else {
                        if (v_l28_g == 1377441237) {
                            if (il2c_k((unsigned int)2) < (unsigned int)3) {
                                if (il2c_k(1) != 0) {
                                    v_l116_24 = a12;
                                    *(int*)(char*)v_l116_24 = (int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)2) % (unsigned int)32)) | (int)*(int*)(char*)v_l116_24);
                                } else {
                                    v_l120_13 = a12;
                                    *(int*)(char*)v_l120_13 = (int)(int)((int)~(int)(1 << (int)(unsigned int)(il2c_k((unsigned int)2) % (unsigned int)32)) & (int)*(int*)(char*)v_l120_13);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
