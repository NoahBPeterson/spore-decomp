// 0x010a4c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a3ed0/s010a3ed0.cpp, src/game/Havok/_at_010a0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};


extern "C" void __cdecl FUN_010a4c60(int a4, int a8, int a12, int a16)
{
    int t7;
    int t1;
    int t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    t7 = (int)((int)(a8));
    t1 = (int)((int)(a12) * (int)4);
    t1004 = (int)(t7 + t1);
    if ((unsigned int)(t7) < (unsigned int)(t1004)) {
        do {
            t1009 = (int)(*(int*)((char*)(t7)));
            t1010 = (int)(*(int*)((char*)(t1009) + 88));
            t1011 = (int)(*(int*)((char*)(t1010) + 8));
            t1013 = (int)(t1011 + (int)(a16));
            ((il2c_vc0*)(t1010))->s6((int)((int)(a4)), (int)(t1013));
            t7 = (int)(t7 + (int)4);
        } while ((unsigned int)(t7) < (unsigned int)(t1004));
    }
    return;
}
