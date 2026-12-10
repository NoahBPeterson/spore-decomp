// 0x011ca3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011c9390(...);
extern "C" void __cdecl FUN_011c93b0(...);
extern "C" void __cdecl FUN_011c9410(...);
extern "C" int __cdecl FUN_011b2020(...);

extern "C" int __cdecl FUN_011ca3d0(int a4)
{
    int t1002;
    int t1007;
    t1002 = (int)FUN_011b2020((unsigned int)((int)(*(int*)((char*)((int)(a4)) + 68))), (unsigned int)((int)&FUN_011c9390), (unsigned int)((int)&FUN_011c93b0), (unsigned int)((int)&FUN_011c9410));
    t1007 = (unsigned char)((int)(t1002) != (int)((int)0));
    return (int)(t1007);
}

