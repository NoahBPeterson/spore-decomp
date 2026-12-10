// 0x010a4de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a3ed0/s010a3ed0.cpp, src/game/Havok/_at_010a0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};


extern "C" int __cdecl FUN_010a4de0(int a4, int a8, int a12, int a16)
{
    int t7;
    int t1005;
    int t1;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    t7 = (int)((int)(a12));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 68));
    t1 = (int)((int)(a16) * (int)4);
    t1008 = (int)(t7 + t1);
    if (t1005 == (int)*(int*)((char*)((int)(a8)) + 12)) {
        t1005 = (int)(t1005 + (int)128);
    }
    t1009 = (int)(*(int*)((char*)((int)(a8)) + 16));
    t1010 = (int)(t1009 - (int)16);
    if ((unsigned int)(t7) < (unsigned int)(t1008)) {
        do {
            t1011 = (int)(*(int*)((char*)(t7)));
            t1012 = (int)(*(int*)((char*)(t1011) + 88));
            t1014 = (int)((il2c_vc0*)(t1012))->s7();
            t1005 = (int)(t1005 + t1014);
            if ((unsigned int)(t1005) > (unsigned int)(t1010)) {
                *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)0);
                return (int)((int)(a4));
            }
            t7 = (int)(t7 + (int)4);
        } while ((unsigned int)(t7) < (unsigned int)(t1008));
    }
    *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)1);
    return (int)((int)(a4));
}

