// 0x010a4ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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


extern "C" void __cdecl FUN_010a4ca0(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1002;
    int t1;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1000 = (int)((int)(a12));
    t1002 = (int)((int)(a8));
    t1 = (int)(t1000 * (int)4);
    t1004 = (int)(t1002 + t1);
    if ((unsigned int)(t1002) < (unsigned int)(t1004)) {
        t1006 = (int)((int)(a16));
        t1008 = (int)((int)(a4));
        do {
            t1009 = (int)(*(int*)((char*)(t1002)));
            t1010 = (int)(*(int*)((char*)(t1009) + 88));
            t1011 = (int)(*(int*)((char*)(t1010) + 8));
            t1013 = (int)(t1011 + t1006);
            t1012 = (int)(*(int*)((char*)(t1013) + 16));
            *(int*)((char*)(t1013) + 64) = (int)(t1012);
            t1014 = (int)(*(int*)((char*)(t1013) + 20));
            *(int*)((char*)(t1013) + 68) = (int)(t1014);
            t1015 = (int)(*(int*)((char*)(t1013) + 24));
            *(int*)((char*)(t1013) + 72) = (int)(t1015);
            t1016 = (int)(*(int*)((char*)(t1013) + 28));
            *(int*)((char*)(t1013) + 76) = (int)(t1016);
            t1017 = (int)(*(int*)((char*)(t1013) + 32));
            *(int*)((char*)(t1013) + 80) = (int)(t1017);
            t1018 = (int)(*(int*)((char*)(t1013) + 36));
            *(int*)((char*)(t1013) + 84) = (int)(t1018);
            t1019 = (int)(*(int*)((char*)(t1013) + 40));
            *(int*)((char*)(t1013) + 88) = (int)(t1019);
            t1020 = (int)(*(int*)((char*)(t1013) + 44));
            *(int*)((char*)(t1013) + 92) = (int)(t1020);
            ((il2c_vc0*)(t1010))->s6((int)(t1008), (int)(t1013));
            t1002 = (int)(t1002 + (int)4);
        } while ((unsigned int)(t1002) < (unsigned int)(t1004));
    }
    return;
}
