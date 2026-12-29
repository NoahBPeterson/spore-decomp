// 0x0088a240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int, int, int);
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
    virtual int s17(int);
};


// @ 0x0088a240
extern "C" void __fastcall FUN_0088a240(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1022;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)(rp_self));
    t1007 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 64))))((unsigned int)((int)(a4)));
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1010 = (int)(*(int*)(rp_a4 + 68));
        t1011 = (int)(*(int*)(rp_a4 + 60));
        t1014 = (int)(*(int*)(rp_a4 + 72));
        t1015 = (int)(*(int*)(rp_a4 + 56));
        t1016 = (int)(t1004);
        ((il2c_vc1*)(t1016))->s14((int)(t1015), (int)(t1014), (int)(t1011), (int)(t1010));
        t1022 = (int)(t1004);
        t1007 = (int)((il2c_vc2*)(t1022))->s17((int)((int)(a4)));
    }
    return;
}
