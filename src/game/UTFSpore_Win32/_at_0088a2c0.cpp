// 0x0088a2c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual void s12(int, int);
};

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)

// @ 0x0088a2c0
extern "C" int __fastcall FUN_0088a2c0(char* self, int edx_unused, int a4, int a8)
{
    int t7;
    int t1005;
    int t1015;
    t7 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 80) = (int)((int)(a4));
    if ((unsigned int)(t7) > (unsigned int)0) {
        do {
            ((il2c_vc0*)(((int)(t1005))))->s12((int)((int)0), (int)((int)0));
            t7 = (int)(t7 - (int)1);
        } while (t7 != (int)0);
    }
    t1015 = (int)_InterlockedIncrement((long volatile*)(((int)(t1005 + (int)392))));
    return (int)(t1015);
}
