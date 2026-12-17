// 0x009333f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EAInifile.cpp.
struct il2c_dw { int x; };
struct il2c_fr0 {
    int v_l524[128];
    int v_l12;
    int v_l8;
    int v_l4;
};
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
    virtual bool s11(int, int, int);
};

struct C_00933320 { void FUN_00933320(unsigned int); };
extern "C" int __cdecl FUN_00939950(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_009333f0(int a4, int a8, int a12, il2c_dw a16, int a20)
{
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    bool t1027;
    int t1028;
    int t1029;
    bool t1033;
    il2c_fr0 fr0;
    t1001 = (int)((int)&a20);
    t1002 = (int)((int)&fr0.v_l524);
    fr0.v_l12 = (int)(t1002);
    fr0.v_l8 = (int)((int)0);
    fr0.v_l4 = (int)((int)256);
    t1003 = (int)FUN_00939950((unsigned int)(t1002), (unsigned int)((int)256), a16, (unsigned int)(t1001));
    if ((unsigned int)(t1003) > (unsigned int)(fr0.v_l4)) {
        t1006 = (int)((int)&fr0.v_l524);
        ((C_00933320*)(t1006))->FUN_00933320((unsigned int)(t1003));
        t1011 = (int)(fr0.v_l4);
        t1012 = (int)((int)&a20);
        t1013 = (int)(fr0.v_l12);
        FUN_00939950((unsigned int)(t1013), (unsigned int)(t1011), a16, (unsigned int)(t1012));
    }
    t1017 = (int)(fr0.v_l12);
    t1027 = ((il2c_vc0*)((int)(a4)))->s11((int)((int)(a8)), (int)((int)(a12)), (int)(t1017));
    t1028 = (int)(fr0.v_l12);
    t1029 = (int)((int)&fr0.v_l524);
    if (t1028 != t1029) {
        if (fr0.v_l8 != t1028) {
            FUN_00f47380((unsigned int)(t1028));
        }
    }
    t1033 = t1027;
    return t1033;
}
