// 0x0093b700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0093a9d0/s0093a9d0.cpp, src/game/UTFSpore_Win32/EAStreamChild.cpp.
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
    virtual int s10(int, int);
};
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
    virtual bool s10(int, int);
};


extern "C" unsigned char __fastcall FUN_0093b700(char* self, int edx_unused, int a4, int a8)
{
    int t8;
    bool t1017;
    if ((int)*(int*)((char*)((int)(self)) + 8) != (int)0) {
        switch ((unsigned int)((int)(a8))) {
          case 2:
            t8 = (int)((il2c_vc0*)((int)(self)))->s10((int)(((int)(((int)(((int)(*(int*)((char*)((int)(self)) + 24))) + (int)*(int*)((char*)((int)(self)) + 20))) + (int)(a4)))), (int)(((int)((int)0))));
            return (unsigned char)(t8);
          case 0:
            if ((unsigned int)((int)(a4)) < (unsigned int)*(int*)((char*)((int)(self)) + 24)) {
                *(int*)((char*)((int)(self)) + 20) = (int)((int)(a4));
                return (unsigned char)((true));
            }
          case 1:
            t1017 = (bool)((il2c_vc1*)((int)(self)))->s10((int)(((int)(((int)(*(int*)((char*)((int)(self)) + 20))) + (int)(a4)))), (int)((int)0));
            return (unsigned char)((unsigned char)(t1017));
        }
    }
    return (unsigned char)((false));
}

