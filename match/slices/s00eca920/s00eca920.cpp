// 0x00eca920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec9e20/s00ec9e20.cpp.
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
    virtual void s22();
    virtual int s23(int);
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
    virtual void s22();
    virtual int s23(int);
};

extern "C" unsigned char g_016c7584[];
extern "C" void __cdecl FUN_00eca670(...);

extern "C" void __cdecl FUN_00eca920(int a4)
{
    int x4;
    int t1004;
    int t1005;
    unsigned char t1006;
    int t1008;
    int t1009;
    int t1029;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (unsigned char)((int)(t1004) == (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7584)))) + 332)));
    *(unsigned char*)&(x4) = (unsigned char)(t1006);
    t1008 = (int)((int)(x4));
    t1009 = (int)(t1004 + (int)12);
    FUN_00eca670((unsigned int)(t1005), (unsigned int)((int)(-839184384)), (unsigned int)(t1009), (unsigned int)(t1008));
    FUN_00eca670((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))), (unsigned int)((int)(-839184352)), (unsigned int)(t1009), (unsigned int)(t1008));
    FUN_00eca670((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))), (unsigned int)((int)(-839184336)), (unsigned int)(t1009), (unsigned int)(t1008));
    FUN_00eca670((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))), (unsigned int)((int)(-839184320)), (unsigned int)(t1009), (unsigned int)(t1008));
    FUN_00eca670((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))), (unsigned int)((int)(-839184304)), (unsigned int)(t1009), (unsigned int)(t1008));
    t1029 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (unsigned char)0) {
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 4)))))->s23((int)((int)2013265919));
        return;
    }
    ((il2c_vc1*)(t1029))->s23((int)((int)(-1)));
    return;
}
