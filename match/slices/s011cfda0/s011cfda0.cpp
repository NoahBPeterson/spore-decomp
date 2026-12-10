// 0x011cfda0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011cfd30(...);
extern "C" void __cdecl FUN_011cfd50(...);
extern "C" void __cdecl FUN_01193d30(...);
extern "C" void __cdecl FUN_01193e20(...);

extern "C" void __cdecl FUN_011cfda0(int a4)
{
    int t1003;
    int t1008;
    if ((int)(a4) != (int)0) {
        if ((int)*(int*)((char*)((int)(a4)) + 8) != (int)0) {
            *(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 8)))) + 32) = (int)((int)0);
            t1003 = (int)(*(int*)((char*)((int)(a4)) + 8));
            FUN_01193e20((unsigned int)(t1003), (unsigned int)((int)&FUN_011cfd30), (unsigned int)(t1003));
            t1008 = (int)(*(int*)((char*)((int)(a4)) + 8));
            FUN_01193e20((unsigned int)(t1008), (unsigned int)((int)&FUN_011cfd50), (unsigned int)(t1008));
            FUN_01193d30((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))));
            return;
        }
    }
    return;
}
