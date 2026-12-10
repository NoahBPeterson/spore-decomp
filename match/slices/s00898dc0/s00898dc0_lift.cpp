// 0x00898dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00898dc0/s00898dc0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" void __cdecl FUN_0076ffd0(...);

extern "C" int __fastcall FUN_00898dc0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1003;
    int t1006;
    int t1007;
    int t1009;
    int t1011;
    int t1014;
    int t1022;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 12));
        t1006 = (int)(t1000 + t1000);
        t1007 = (int)(t1006 + t1006);
        t1009 = (int)(t1003);
        t1011 = (int)((il2c_vc0*)(t1009))->s2((int)((int)(t1007 + t1007)), (int)((int)0), (int)((int)(*(int*)((char*)((int)(self)) + 16))));
        _ReadWriteBarrier();
        t1014 = (int)(t1011);
    } else {
        _ReadWriteBarrier();
        t1014 = (int)((int)0);
    }
    FUN_0076ffd0((unsigned int)((int)((int)&a4)), (unsigned int)((int)((int)(a8))), (unsigned int)((int)((int)(a12))), (unsigned int)(t1014), (unsigned int)((int)((int)(a4))));
    t1022 = (int)(t1014);
    return (int)(t1022);
}

