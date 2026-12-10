// 0x008632d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00862ef0(...);

extern "C" void __cdecl FUN_008632d0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    int t1021;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 4));
    if ((int)(a8) != (int)1) {
        t1006 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1006) + 20) = (int)((int)12);
        t1007 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1007) + 24) = (int)((int)(a8));
        t1008 = (int)(*(int*)((char*)((int)(a4))));
        t1009 = (int)(*(int*)((char*)(t1008)));
        ((void (__cdecl*)(int))(t1009))((int)((int)(a4)));
    }
    t1014 = (int)FUN_00862ef0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)128));
    *(int*)((char*)(t1014) + 4) = (int)((int)(a20));
    *(int*)((char*)(t1014) + 8) = (int)((int)(a16));
    *(int*)((char*)(t1014)) = (int)((int)0);
    *(int*)((char*)(t1014) + 12) = (int)((int)(a24));
    *(int*)((char*)(t1014) + 32) = (int)((int)(a12));
    *(int*)((char*)(t1014) + 40) = (int)((int)0);
    t1021 = (int)(*(int*)((char*)(t1005) + 68));
    *(int*)((char*)(t1014) + 44) = (int)(t1021);
    *(int*)((char*)(t1005) + 68) = (int)(t1014);
    return;
}
