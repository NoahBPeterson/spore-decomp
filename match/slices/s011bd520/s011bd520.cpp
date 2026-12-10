// 0x011bd520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_01191e10(...);
extern "C" void __cdecl FUN_01191e40(...);

extern "C" int __cdecl FUN_011bd520(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1006;
    int t1009;
    t1000 = (int)((int)(a24));
    t1006 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 60)))) + 4)))))((int)((int)(a8)), (int)((int)(a12)), (int)(t1000));
    t1009 = (int)(t1006);
    if (t1009 == (int)0) {
        *(int*)((char*)(((int)((int)(a20))))) = (int)(t1006);
        return (int)(t1006);
    }
    *(int*)((char*)(((int)((int)(a20))))) = (int)(((int)FUN_01191e10((unsigned int)(t1009), (unsigned int)(((int)((int)&a16))))));
    FUN_01191e40((unsigned int)(t1009));
    return (int)(((int)((int)1)));
}

