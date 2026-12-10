// 0x011be3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_011838c0(...);
extern "C" void __cdecl FUN_011d9570(...);

extern "C" int __cdecl FUN_011be3f0(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1011;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    FUN_011d9570((unsigned int)((int)(*(int*)((char*)(t1002) + 96))), (unsigned int)((int)FUN_011838c0((unsigned int)(t1002))), (unsigned int)(t1000));
    t1011 = (int)((int)1);
    return (int)(t1011);
}

