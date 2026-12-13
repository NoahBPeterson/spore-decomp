// 0x010c69e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c6490/s010c6490.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc1 {
    virtual int s0(int, int);
};

struct C_010814a0 { void FUN_010814a0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_010c69e0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int v_l36[8];
    char v_l37;
    int t1011;
    __declspec(align(16)) int il2c_al = 0;
    (*(int*)&v_l36[5]) = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))));
    t1011 = (int)((il2c_vc0*)((int)(self)))->s5((int)(((int)((int)&v_l37))), (int)((int)(a4)), (int)(((int)((int)&v_l36))));
    if ((unsigned char)*(unsigned char*)((char*)(t1011)) != (unsigned char)0) {
        ((C_010814a0*)(((int)((int)&v_l36))))->FUN_010814a0((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 8)))), (unsigned int)(((int)((int)&v_l36))));
        t1011 = (int)((il2c_vc1*)(((int)((int)(a12)))))->s0((int)((int)(a8)), (int)(((int)((int)&v_l36))));
    }
    return;
}
