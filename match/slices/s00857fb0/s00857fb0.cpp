// 0x00857fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00857ef0(...);
extern "C" void __cdecl FUN_00857f20(...);
extern "C" void __cdecl FUN_00857f70(...);
extern "C" void __cdecl FUN_00857fb0(int a4, int a8)
{
    int t1007;
    if ((int)*(int*)((char*)((int)(a4)) + 20) == (int)0) {
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))))))((int)((int)(a4)), (int)((int)0), (int)((int)28))));
    }
    t1007 = (int)(*(volatile int*)((char*)((int)(a4)) + 20));
    *(int*)((char*)(t1007) + 8) = (int)((int)&FUN_00857ef0);
    *(int*)((char*)(t1007) + 12) = (int)((int)&FUN_00857f20);
    *(int*)((char*)(t1007) + 16) = (int)((int)&FUN_00857f70);
    *(int*)((char*)(t1007) + 20) = (int)((int)(a8));
    return;
}
