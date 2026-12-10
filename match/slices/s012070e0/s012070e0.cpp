// 0x012070e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01206ba0/s01206ba0.cpp.
extern "C" void __cdecl FUN_011eb0d0(...);

extern "C" int __cdecl FUN_012070e0(int a4, int a8)
{
    int t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1004 = (int)((int)(a4) + (int)16);
    FUN_011eb0d0((unsigned int)(t1004), (unsigned int)((int)(a8)));
    t1009 = (int)(*(int*)((char*)((int)(a8)) + 32));
    t1010 = (int)(*(int*)((char*)((int)(a4))));
    t1011 = (int)(t1009 - (int)(a4));
    t1012 = (int)(t1010 + t1011);
    *(int*)((char*)((int)(a4))) = (int)(t1012);
    t1013 = (int)((int)(a8));
    return (int)(t1013);
}

