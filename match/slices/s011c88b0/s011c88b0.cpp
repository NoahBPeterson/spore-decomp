// 0x011c88b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011c8860(...);
extern "C" void __cdecl FUN_0117e030(...);
extern "C" int __cdecl FUN_011835c0(...);
extern "C" void __cdecl FUN_011842c0(...);

extern "C" void __cdecl FUN_011c88b0(int a4)
{
    int t1002;
    int t1007;
    if ((int)(a4) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
        FUN_0117e030((unsigned int)(t1002), (unsigned int)((int)&FUN_011c8860));
        t1007 = (int)((int)(a4) + (int)12);
        FUN_011842c0((unsigned int)((int)11), (unsigned int)((int)(a4)), (unsigned int)(t1007));
        FUN_011835c0((unsigned int)((int)(a4)));
    }
    return;
}

