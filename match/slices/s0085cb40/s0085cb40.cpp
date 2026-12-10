// 0x0085cb40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0085cb00/s0085cb00.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
extern "C" void __cdecl FUN_0085b760(...);
extern "C" void __cdecl FUN_0085b9e0(...);
extern "C" void __cdecl FUN_0085c330(...);
extern "C" void __cdecl FUN_0085c5b0(...);
extern "C" void __cdecl FUN_0085c960(...);
extern "C" void __cdecl FUN_0085cb00(...);
extern "C" void __cdecl FUN_0085cb40(int a4)
{
    int t1006;
    int t1012;
    int t1016;
    t1006 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))))))((int)((int)(a4)), (int)(((int)((int)0))), (int)((int)96));
    *(int*)((char*)((int)(a4)) + 1464) = (int)(t1006);
    *(int*)((char*)(t1006)) = (int)((int)&FUN_0085cb00);
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 4) = (int)((int)&FUN_0085c5b0);
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 8) = (int)((int)&FUN_0085c960);
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 12) = (int)((int)&FUN_0085c330);
    t1012 = (int)((int)16);
    do {
        *(int*)((char*)(t1012) + ((int)(*(int*)((char*)((int)(a4)) + 1464)))) = (int)((int)&FUN_0085c330);
        t1012 = (int)(t1012 + (int)4);
    } while (t1012 < (int)80);
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 16) = (int)((int)&FUN_0085b760);
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 72) = (int)((int)&FUN_0085b9e0);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 1464));
    *(int*)((char*)((int)(a4)) + 216) = (int)(((int)((int)0)));
    *(int*)((char*)((int)(a4)) + 144) = (int)(((int)((int)0)));
    *(int*)((char*)((int)(a4)) + 1440) = (int)(((int)((int)0)));
    *(int*)((char*)(t1016) + 80) = (int)(((int)((int)0)));
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 84) = (int)(((int)((int)0)));
    *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 92) = (int)(((int)((int)0)));
    return;
}

