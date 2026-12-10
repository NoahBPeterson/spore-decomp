// 0x007aa530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s13(int);
};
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
    virtual void s22(int, int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

int __cdecl FUN_0067dcc0(...);
int __cdecl FUN_0067dd60(...);
struct L_007aa530 {
    int m0;
    __forceinline L_007aa530() {
        m0 = (int)((int)(0));
    }
    __forceinline ~L_007aa530() {
        int t1062d;
        t1062d = (int)(m0);
        if (t1062d != (int)0) {
            ((il2c_vc6*)(t1062d))->s1();
        }
    }
};

void __fastcall FUN_007aa530(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1008;
    int t1009;
    int t1018;
    int t1019;
    int t1022;
    int t1036;
    int t1037;
    int t1038;
    int t1051;
    int t1054;
    L_007aa530 v_l16;
    t1008 = (int)(*(int*)((char*)((int)(self)) + 8));
    if (t1008 != (int)(0)) {
        if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 4) & (unsigned char)1)) == (unsigned char)0) {
            t1009 = (int)FUN_0067dd60();
            ((il2c_vc0*)(t1009))->s13((int)(t1008));
        }
        t1018 = (int)(*(int*)((char*)(t1008)));
    } else {
        t1018 = (int)(*(int*)((char*)((int)(self)) + 12));
    }
    t1019 = (int)FUN_0067dd60();
    t1022 = (int)(v_l16.m0);
    if (t1022 != (int)(0)) {
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1022);
        v_l16.m0 = (int)((int)(0));
        _ReadWriteBarrier();
        rq1->s1();
    }
    ((il2c_vc2*)(t1019))->s22((int)(t1018), (int)((int)(&v_l16.m0)), (int)((int)(0)), (int)((int)(0)));
    t1036 = (int)(*(int*)((char*)((int)(self)) + 16));
    t1037 = (int)(v_l16.m0);
    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1036) + 56) & (unsigned char)1)) != (unsigned char)0) {
        t1038 = (int)(*(int*)((char*)(t1036) + 8));
        if (t1038 != (int)0) {
            ((il2c_vc3*)(t1038))->s1();
        }
    }
    *(int*)((char*)(t1036) + 8) = (int)(t1037);
    if (t1037 != (int)0) {
        ((il2c_vc4*)(t1037))->s0();
    }
    *(int*)((char*)(t1036) + 56) |= (int)1;
    *(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 16)))) + 32) = (int)(t1018);
    t1051 = (int)FUN_0067dcc0();
    t1054 = (int)(*(int*)((char*)((int)(self)) + 16));
    ((il2c_vc5*)(t1051))->s6((int)(((int)(*(int*)((char*)(t1054) + 48)))), (int)(t1054), (int)((int)0), (int)((int)0));
    return;
}
