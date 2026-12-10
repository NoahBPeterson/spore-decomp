// 0x0086a9d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01421ef8[];
extern "C" void __cdecl FUN_0086b300(...);
extern "C" int __cdecl FUN_0086d7f0(...);

extern "C" int __cdecl FUN_0086a9d0(int a4, int a8, int a12)
{
    int t1002;
    unsigned int t1004;
    int t1010;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1002 = (int)((int)(-1));
    t1004 = (unsigned int)((unsigned int)(t1002) / (unsigned int)(a12));
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 108));
    if ((unsigned int)((int)(a8)) > (unsigned int)((int)(t1004))) {
        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01421ef8));
        t1016 = (int)((int)0);
        return (int)(t1016);
    }
    t1018 = (int)((int)(a8) * (int)(a12));
    t1019 = (int)(t1010);
    t1020 = (int)(t1019 | (int)1048576);
    *(int*)((char*)((int)(a4)) + 108) = (int)(t1020);
    t1021 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(t1018));
    *(int*)((char*)((int)(a4)) + 108) = (int)(t1010);
    return (int)(t1021);
}

