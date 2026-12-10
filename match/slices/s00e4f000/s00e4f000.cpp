// 0x00e4f000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};

extern "C" unsigned char g_014851f4[];
extern "C" void __cdecl FUN_00e84e40(...);

static void FUN_00e4f000(int t1000, char* self)
{
    int t1004;
    int t1005;
    int t1013;
    t1004 = (int)(t1000);
    t1005 = (int)((il2c_vc0*)(t1004))->s3((int)((int)(self)), (int)((int)0), (int)((int)0));
    if (t1005 == (int)0) {
        FUN_00e84e40((unsigned int)((int)g_014851f4));
        t1013 = (int)(t1000);
        t1005 = (int)((il2c_vc1*)(t1013))->s3((int)((int)(-816374962)), (int)((int)(-649899283)), (int)((int)0));
    }
    *(int*)((char*)(t1005) + 64) += (int)1;
    return;
}

extern "C" void __cdecl il2c_caller_00e4f000(int t1000, char* self)
{
    FUN_00e4f000(t1000, self);
}

