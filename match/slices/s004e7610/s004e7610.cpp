// 0x004e7610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004e6c60/s004e6c60.cpp, src/game/SPBake/_at_004e0000.cpp.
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
    virtual void s4(int);
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w4 { il2c_vc4* p; __forceinline void c() { p->s0(); } };
struct il2c_vc5 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w5 { il2c_vc5* p; __forceinline void c() { p->s1(); } };
struct il2c_vc6 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w6 { il2c_vc6* p; __forceinline void c() { p->s1(); } };

extern "C" unsigned char g_013eb430[];
extern "C" int __cdecl FUN_00458e00(...);
extern "C" int __cdecl FUN_00459370(...);
struct C_004b54b0 { void FUN_004b54b0(unsigned int); };
extern "C" void __cdecl FUN_004e6c60(...);
extern "C" void __cdecl FUN_004e7460(unsigned int, float, float, float, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_004e7990(...);
struct C_005e5a70 { int FUN_005e5a70(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_004e7610(int a4, int a8, int a12)
{
    int v_l24;
    float v_l20_q;
    float v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    float v_l36_i;
    int v_l32;
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l88_c;
    int v_l84_c;
    int dead_0_38[2];
    int v_l72;
    v_l28 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 3);
    v_l12_40 = 0;
    v_l32 = 0;
    v_l8 = 0;
    v_l40 = (int)(int)FUN_00458e00((unsigned int)a12);
    v_l44_e = 0;
    for (; v_l44_e < v_l28; v_l44_e = v_l44_e + 1) {
        v_l48_y = 0;
        if (v_l48_y != 0) {
            ((il2c_w0*)&v_l48_y)->c();
        }
        v_l68_m = (int)(int)((int)*(int*)(char*)a4 + (v_l44_e << 3));
        v_l56_b = (int)(int)FUN_00459370((unsigned int)(int)*(int*)(char*)v_l68_m, (unsigned int)0);
        v_l84_c = (int)FUN_0067de30();
        if (v_l48_y != 0) {
            v_l72 = v_l48_y;
            v_l48_y = 0;
            ((il2c_vc1*)v_l72)->s1();
        }
        ((il2c_vc2*)v_l84_c)->s11(v_l56_b, 28741044, (int)&v_l48_y);
        v_l60_k = (int)(int)FUN_00f473a0((unsigned int)196, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        if (v_l60_k != 0) {
            v_l88_c = ((C_005e5a70*)v_l60_k)->FUN_005e5a70();
        } else {
            v_l88_c = 0;
        }
        v_l52 = v_l88_c;
        ((il2c_vc3*)v_l52)->s4(v_l48_y);
        *(float*)((char*)v_l52 + 24) = *(float*)((char*)(int)*(int*)(char*)a4 + v_l44_e * 8 + 4);
        if ((int)*(unsigned char*)((char*)v_l52 + 77) != 0) {
            if (*(float*)((char*)v_l52 + 24) > (float)*(float*)((char*)v_l52 + 28)) {
                *(float*)((char*)v_l52 + 24) = *(float*)((char*)v_l52 + 28);
            }
        }
        if ((int)*(int*)((char*)v_l52 + 36) == v_l40) {
            v_l12_40 = v_l52;
        } else {
            if ((int)*(int*)((char*)v_l52 + 36) == 886488350) {
                v_l32 = v_l52;
            } else {
                if ((int)*(int*)((char*)v_l52 + 36) == 1501155019) {
                    v_l8 = v_l52;
                }
            }
        }
        v_l64_o = v_l52;
        if (v_l64_o != 0) {
            ((il2c_w4*)&v_l64_o)->c();
        }
        ((C_004b54b0*)a8)->FUN_004b54b0((unsigned int)(int)&v_l64_o);
        if (v_l64_o != 0) {
            ((il2c_w5*)&v_l64_o)->c();
        }
        if (v_l48_y != 0) {
            ((il2c_w6*)&v_l48_y)->c();
        }
    }
    FUN_004e6c60((unsigned int)v_l12_40, (unsigned int)v_l32, (unsigned int)v_l8);
    v_l24 = 0;
    switch ((a12)) {
    case -1697131350:
    case -1139785242:
    case -160388541:
    case 2101559213:
        L4e78b2:;
        v_l24 = 0;
        break;
    case -1885979189:
    case -1051290150:
    case 522855862:
    case 709969833:
        L4e78bb:;
        v_l24 = 1;
        break;
    case -1730135027:
    case 441321224:
    case 546349339:
    case 1142739942:
    case 1151075343:
        L4e78c4:;
        v_l24 = 2;
    }
    v_l20_q = (float)(0.0f);
    v_l36_i = (float)(0.0f);
    v_l16_i = (float)(0.0f);
    FUN_004e7460((unsigned int)v_l24, (float)(*(float*)((char*)v_l12_40 + 24) * (float)(0.1f)), (float)(*(float*)((char*)v_l32 + 24) * (float)(0.1f)), (float)(*(float*)((char*)v_l8 + 24) * (float)(0.1f)), (unsigned int)(int)(int)&v_l20_q, (unsigned int)(int)(int)&v_l36_i, (unsigned int)(int)(int)&v_l16_i);
    *(float*)((char*)v_l12_40 + 24) = (float)v_l20_q;
    *(float*)((char*)v_l32 + 24) = (float)v_l36_i;
    *(float*)((char*)v_l8 + 24) = (float)v_l16_i;
    FUN_004e7990((unsigned int)a8, (unsigned int)a12);
    return;
}
