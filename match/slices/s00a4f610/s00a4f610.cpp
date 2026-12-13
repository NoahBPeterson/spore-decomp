// 0x00a4f610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00a49da0(...);

extern "C" void __cdecl FUN_00a4f610(int a4)
{
    int t2;
    t2 = (int)(*(int*)((char*)((int)(a4)) + 4));
    FUN_00a49da0((unsigned int)(t2));
    return;
}
