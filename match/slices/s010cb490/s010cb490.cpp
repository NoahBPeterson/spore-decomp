// 0x010cb490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010caa30/s010caa30.cpp, src/game/Havok/_at_010c0000.cpp.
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
    virtual void s11(int);
};


extern "C" void __fastcall FUN_010cb490(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t4;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 16));
    if ((unsigned int)((int)(a4)) < (unsigned int)*(int*)((char*)(t1001) + 24)) {
        t1004 = (int)(*(int*)((char*)(t1001) + 20));
        t1005 = (int)(*(int*)((char*)(t1004) + ((int)(a4))*4));
        t1006 = (int)(*(int*)((char*)(t1001) + 8));
        t4 = (int)(*(int*)((char*)(t1006) + (t1005)*4 + 4));
    } else {
        t1008 = (int)(*(volatile int*)((char*)((int)(self)) + 16));
        t1009 = (int)(*(int*)((char*)(t1008) + 24));
        t1010 = (int)(*(int*)((char*)(t1008) + 32));
        t1011 = (int)((int)(a4) - t1009);
        t4 = (int)(*(int*)((char*)(t1010) + (t1011)*4));
    }
    t1012 = (int)(*(int*)((char*)((int)(self)) + 20));
    ((il2c_vc0*)(t1012))->s11((int)(t4));
    return;
}
