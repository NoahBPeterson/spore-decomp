// 0x011cf250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011cf210(...);
extern "C" void __cdecl FUN_01193e20(...);

extern "C" int __cdecl FUN_011cf250(int a4, int a8)
{
    int t1002;
    int t1006;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 8));
    FUN_01193e20((unsigned int)(t1002), (unsigned int)((int)&FUN_011cf210), (unsigned int)((int)(a8)));
    t1006 = (int)((int)1);
    return (int)(t1006);
}

