// 0x00857ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00857ef0(int a4)
{
    int t1004;
    int t1005;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1005 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))))))((int)((int)(a4)), (int)((int)1), (int)((int)4096));
    *(int*)((char*)(t1004) + 24) = (int)(t1005);
    *(int*)((char*)(t1004)) = (int)(t1005);
    *(int*)((char*)(t1004) + 4) = (int)((int)4096);
    return;
}

