// 0x00a62050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00a46920(...);
extern "C" int __cdecl FUN_00a61f50(...);

extern "C" void __cdecl FUN_00a62050(int a4, int a8, int a12, int a16, int a20)
{
    int t1005;
    int t1008;
    int t1009;
    if ((int)(a16) >= (int)2) {
        t1005 = (int)FUN_00a46920((unsigned int)((int)0), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
        t1008 = (int)((int)(a20) + (int)12);
        t1009 = (int)((int)(a16) - (int)1);
        FUN_00a61f50((unsigned int)((int)(a4)), (unsigned int)(t1005), (unsigned int)(t1009), (unsigned int)(t1008));
        _ReadWriteBarrier();
    }
    return;
}
