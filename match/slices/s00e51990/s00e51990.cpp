// 0x00e51990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e51820/s00e51820.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual void s6(int);
};


extern "C" void __cdecl FUN_00e51990(int a4, int a8)
{
    int t1005;
    int t1012;
    int t1023;
    t1005 = (int)((int)0);
    if (((int)(((int)(((int)(*(int*)((char*)((int)(a8)) + 180))) - (int)*(int*)((char*)((int)(a8)) + 176))) & (int)(-4))) > (int)0) {
        do {
            t1012 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a8)) + 176)))) + (t1005)*4)))))->s4();
            if ((unsigned char)(t1012) == (unsigned char)0) {
                ((il2c_vc1*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 176)))) + (t1005)*4)))))->s1();
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 176)))) + (t1005)*4) = (int)((int)0);
                t1023 = (int)(*(int*)((char*)((int)(a8)) + 176));
                *(int*)((char*)(t1023) + (t1005)*4) = (int)(((int)(*(int*)((char*)(t1023) + (((int)(((int)(((int)(*(int*)((char*)((int)(a8)) + 180))) - t1023)) >> (int)2)))*4 - 4))));
                *(int*)((char*)((int)(a8)) + 180) += (int)(-4);
                t1005 = (int)(t1005 - (int)1);
            } else {
                ((il2c_vc2*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 176)))) + (t1005)*4)))))->s6((int)(((int)((int)(a4) + (int)72))));
            }
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < ((int)(((int)(((int)(*(int*)((char*)((int)(a8)) + 180))) - (int)*(int*)((char*)((int)(a8)) + 176))) >> (int)2)));
    }
    return;
}
