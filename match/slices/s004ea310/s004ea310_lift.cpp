// 0x004ea310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004ea310/s004ea310.cpp, src/game/SPBake/SPEditorValidity.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w0 { il2c_vc0* p; __forceinline void c() { p->s0(); } };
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
    virtual void s11(int, int, int);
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_015daa00[];
struct C_0041d870 { int FUN_0041d870(); };
struct C_0041e920 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_00432f10(...);
struct C_004a9b10 { int FUN_004a9b10(); };
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
extern "C" int __cdecl FUN_004ea720(...);
extern "C" int __cdecl FUN_0067de30(...);
struct il2c_bfs_8_8 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8(void* p, unsigned int x) { ((il2c_bfs_8_8*)p)->f = x; }
struct il2c_bfs_16_8 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8(void* p, unsigned int x) { ((il2c_bfs_16_8*)p)->f = x; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_004ea310(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    unsigned char v_l9_f;
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int dead_0[2];
    int v_l128;
    int v_l140;
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int v_l188;
    int dead_4_35[2];
    int v_l176_20;
    int dead_3[2];
    int v_l164_b;
    int dead_2_17[2];
    int v_l152_13;
    int dead_1[2];
    v_l16_i = 806217995;
    v_l9_f = (unsigned char)0;
    v_l8 = 0;
    if (v_l8 != 0) {
        ((il2c_w0*)&v_l8)->c();
    }
    if (a12 == 0) {
        *(int*)&a12 = (int)(int)FUN_00432f10((unsigned int)a4);
    }
    v_l200 = (int)FUN_0067de30();
    v_l116 = ((C_0041d870*)(int)&v_l8)->FUN_0041d870();
    ((il2c_vc1*)v_l200)->s11(a12, *(int*)g_015daa00, v_l116);
    if (v_l8 != 0) {
        v_l124_c = v_l8;
        if (v_l124_c != 0) {
            if ((int)(unsigned char)((il2c_vc2*)v_l124_c)->s9(806217995, (int)&v_l120_21) != 0) {
                if ((int)*(unsigned short*)((char*)v_l120_21 + 18) == 1) {
                    v_l9_f = (unsigned char)(unsigned char)*(unsigned char*)(char*)((C_0041e920*)v_l120_21)->FUN_0041e920();
                }
            }
        }
    }
    if ((int)v_l9_f == 0) {
        v_l128 = 0;
        v_l128 = v_l128 & 1073741823 | 1073741824;
        il2c_bf_16_8(&(v_l128), 106);
        il2c_bf_8_8(&(v_l128), 2);
        v_l64_z = 784737463;
        v_l60_f = 0;
        v_l56_a = v_l128;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l64_z);
        v_l140 = 0;
        v_l140 = v_l140 & 1073741823 | 1073741824;
        il2c_bf_16_8(&(v_l140), 106);
        il2c_bf_8_8(&(v_l140), 2);
        v_l76_107 = 784737460;
        v_l72_l = 0;
        v_l68_i = v_l140;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l76_107);
        v_l152_13 = 0;
        v_l152_13 = v_l152_13 & 1073741823 | 1073741824;
        il2c_bf_16_8(&(v_l152_13), 106);
        il2c_bf_8_8(&(v_l152_13), 2);
        v_l88_12 = 784737461;
        v_l84 = 0;
        v_l80_20 = v_l152_13;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l88_12);
        v_l164_b = 0;
        v_l164_b = v_l164_b & 1073741823 | 1073741824;
        il2c_bf_16_8(&(v_l164_b), 106);
        il2c_bf_8_8(&(v_l164_b), 2);
        v_l100_34 = 784737458;
        v_l96 = 0;
        v_l92_k = v_l164_b;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l100_34);
        v_l176_20 = 0;
        v_l176_20 = v_l176_20 & 1073741823 | 1073741824;
        il2c_bf_16_8(&(v_l176_20), 106);
        il2c_bf_8_8(&(v_l176_20), 2);
        v_l112_d = 784737459;
        v_l108_14 = 0;
        v_l104_a = v_l176_20;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l112_d);
    } else {
        v_l188 = (int)(int)FUN_004ea720((unsigned int)106, (unsigned int)2);
        v_l52_w = -1899686036;
        v_l48 = 0;
        v_l44_f = v_l188;
        v_l192_29 = (int)(int)FUN_004ea720((unsigned int)106, (unsigned int)2);
        v_l28_g = -817323121;
        v_l24 = 0;
        v_l20_q = v_l192_29;
        v_l196_62 = (int)(int)FUN_004ea720((unsigned int)106, (unsigned int)2);
        v_l40_h = -581725787;
        v_l36_c = 0;
        v_l32_p = v_l196_62;
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l52_w);
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l28_g);
        ((C_004e19a0*)a8)->FUN_004e19a0((unsigned int)(int)&v_l40_h);
    }
    ((C_004a9b10*)(int)&v_l8)->FUN_004a9b10();
    return;
}
