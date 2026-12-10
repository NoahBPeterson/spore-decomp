// 0x00a37420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a36d60/s00a36d60.cpp.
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
    virtual int s11(int);
};

extern "C" void __cdecl FUN_00572020(...);
extern "C" int __cdecl FUN_00a206f0(...);

extern "C" void __fastcall FUN_00a37420(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    unsigned char t2;
    int t1006;
    unsigned char t1008;
    int t1013;
    int t1014;
    int t1018;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 31) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 12));
        *(unsigned char*)((char*)(t1002) + 31) = (unsigned char)((int)0);
        t1004 = (int)(*(int*)((char*)(t1003) + 8));
        t1005 = (int)((unsigned int)(t1004) >> (int)3);
        t2 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1);
        if (t2 != (unsigned char)0) {
            t1006 = (int)(*(int*)((char*)(t1002) + 32));
            if (t1006 != (int)0) {
                t1008 = (unsigned char)((int)((int)(a4)) == (int)((int)1));
                FUN_00572020((unsigned int)(t1006), (unsigned int)((int)(t1008)));
            }
        }
        t1013 = (int)(*(int*)((char*)(t1002) + 32));
        t1014 = (int)FUN_00a206f0();
        if (t1014 != (int)0) {
            t1018 = (int)(t1014);
            t1014 = (int)((il2c_vc0*)(t1018))->s11((int)(t1013));
        }
        *(int*)((char*)(t1002) + 32) = (int)((int)0);
    }
    return;
}

