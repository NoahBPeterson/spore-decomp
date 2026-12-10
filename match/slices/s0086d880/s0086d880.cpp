// 0x0086d880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0086d7f0(...);

extern "C" int __cdecl FUN_0086d880(int a4, int a8)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    if ((int)(a4) == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 108));
    t1007 = (int)(t1006);
    t1008 = (int)(t1007 | (int)1048576);
    *(int*)((char*)((int)(a4)) + 108) = (int)(t1008);
    t1009 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    *(int*)((char*)((int)(a4)) + 108) = (int)(t1006);
    return (int)(t1009);
}

