// 0x004e9950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004e95e0/s004e95e0.cpp, src/game/SPBake/SPEditorValidity.cpp.
#pragma optimize("y", off)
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_bv12 { int d[3]; };
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w4 { il2c_vc4* p; __forceinline int c() { return p->s1(); } };

extern "C" int __cdecl FUN_00401010(...);
extern "C" int __cdecl FUN_00421eb0(...);
struct C_004e19a0 { int FUN_004e19a0(unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_006a1250(...);

extern "C" void __cdecl FUN_004e9950(int a4, int a8, int a12, int a16)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l60;
    int dead_0_12[6];
    int v_l32;
    int dead_1[2];
    int v_l76_m;
    int v_l72;
    v_l72 = (int)FUN_00401010();
    v_l8 = ((il2c_vc0*)v_l72)->s22(a4, a12);
    if (v_l8 != 0) {
        if ((int)(unsigned char)(int)FUN_006a1250((unsigned int)v_l8, (unsigned int)976985377, (unsigned int)(int)&a4) != 0) {
            ((C_004e19a0*)a16)->FUN_004e19a0((unsigned int)(int)&a4);
        }
        if ((int)(unsigned char)(int)FUN_006a1250((unsigned int)v_l8, (unsigned int)415357920, (unsigned int)(int)&a4) != 0) {
            ((C_004e19a0*)a16)->FUN_004e19a0((unsigned int)(int)&a4);
        }
        if ((int)(unsigned char)(int)FUN_006a1250((unsigned int)v_l8, (unsigned int)256437001, (unsigned int)(int)&a4) != 0) {
            ((C_004e19a0*)a16)->FUN_004e19a0((unsigned int)(int)&a4);
        }
        v_l12_40 = 36602896;
        if ((int)(unsigned char)(int)FUN_006a1250((unsigned int)v_l8, (unsigned int)36602896, (unsigned int)(int)&a4) != 0) {
            v_l16_i = 0;
            v_l76_m = (int)FUN_0067dcd0();
            if (v_l16_i != 0) {
                v_l60 = v_l16_i;
                v_l16_i = 0;
                ((il2c_vc1*)v_l60)->s1();
            }
            ((il2c_vc2*)v_l76_m)->s3((int)&a4, (int)&v_l16_i, 0, 0, 0, 0);
            if (v_l16_i != 0) {
                v_l20_q = (int)(int)FUN_00421eb0((unsigned int)(int)&v_l16_i);
                if (v_l20_q != 0) {
                    v_l24 = v_l20_q + 152;
                    v_l32 = 0;
                    v_l28 = (int)(int)((int)((int)*(int*)((char*)v_l24 + 4) - (int)*(int*)(char*)v_l24) / 472);
                    for (; v_l32 < v_l28; v_l32 = v_l32 + 1) {
                        *(int*)&a12 = (int)(int)*(int*)((char*)(v_l32 * 472) + (int)*(int*)(char*)v_l24);
                        *(int*)&a4 = (int)(int)*(int*)((char*)(int)*(int*)(char*)v_l24 + v_l32 * 472 + 4);
                        ((void (__cdecl*)(il2c_bv12, unsigned int))&FUN_004e9950)((*(il2c_bv12*)((int)&a4)), (unsigned int)(a16));
                    }
                }
            }
            if (v_l16_i != 0) {
                ((il2c_w4*)&v_l16_i)->c();
            }
        } else {
            ((C_004e19a0*)a16)->FUN_004e19a0((unsigned int)(int)&a4);
        }
    }
    return;
}
