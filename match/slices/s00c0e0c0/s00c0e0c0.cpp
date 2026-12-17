// 0x00c0e0c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0ddb0/s00c0ddb0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual void s22(int, int, int, int);
};

struct C_00a02b40 { int FUN_00a02b40(unsigned int); };

extern "C" bool __fastcall FUN_00c0e0c0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    t1002 = (int)((int)(self));
    if ((int)(*(int*)((char*)(t1002) + 2900)) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 2900));
        int v_l4;
        v_l4 = (int)((int)0);
        ((il2c_vc0*)(t1003))->s22((int)(((int)((int)&v_l4))), (int)((int)0), (int)((int)0), (int)((int)0));
        return !(v_l4 != (int)(a4) && (unsigned char)(((int)((C_00a02b40*)(((int)(*(int*)((char*)(t1002) + 2900)))))->FUN_00a02b40((unsigned int)((int)(a4))))) == (unsigned char)0);
    }
    return (bool)(((unsigned char)((int)0)));
}
