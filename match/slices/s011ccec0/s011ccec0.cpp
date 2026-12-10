// 0x011ccec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_011db4d0(...);

extern "C" void __cdecl FUN_011ccec0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000) + 164));
    t1002 = (int)((int)(a4));
    *(int*)((char*)(t1002) + 164) = (int)(t1001);
    _ReadWriteBarrier();
    *(int*)&(a8) = (int)(t1000);
    *(int*)&(a4) = (int)(t1002);
    FUN_011db4d0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    return;
}

