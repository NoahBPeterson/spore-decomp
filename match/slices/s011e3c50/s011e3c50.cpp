// 0x011e3c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e3ac0/s011e3ac0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_011e3780(...);

extern "C" int __cdecl FUN_011e3c50(int a4, int a8)
{
    int t1002;
    int t1003;
    *(int*)((char*)((int)(a4)) + 44) = (int)((int)(a8));
    t1002 = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1002);
    *(int*)((char*)((int)(a4)) + 52) = (int)(t1002);
    t1003 = (int)FUN_011e3780((unsigned int)((int)(a4)));
    _ReadWriteBarrier();
    return (int)(t1003);
}
