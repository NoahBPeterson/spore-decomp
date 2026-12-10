// 0x011bd440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_011b3140(...);
extern "C" int __cdecl FUN_011d0350(...);
extern "C" void __cdecl FUN_011d0380(...);

extern "C" int __cdecl FUN_011bd440(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int t1001;
    int t1003;
    int t1015;
    int il2c_f1;
    t1001 = (int)((int)(a32));
    t1003 = (int)FUN_011b3140((unsigned int)(t1001));
    il2c_f1 = 0;
    if (t1003 != (int)0) {
        t1015 = (int)(((int)((int (__cdecl*)(int, int, int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 4)))))((int)((int)(a8)), (int)((int)(a12)), (int)(((int)((int)(a24)))), (int)(((int)((int)(a28)))), (int)(t1001))));
        if (t1015 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(((int)((int)(a20))))) = (int)((int)0);
        return (int)(((int)((int)0)));
    }
    *(int*)((char*)(((int)((int)(a20))))) = (int)(((int)FUN_011d0350((unsigned int)(t1015), (unsigned int)(((int)((int)&a16))))));
    FUN_011d0380((unsigned int)(t1015));
    return (int)(((int)((int)1)));
}

