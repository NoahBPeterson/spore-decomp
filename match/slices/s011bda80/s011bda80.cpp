// 0x011bda80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_01191df0(...);
extern "C" int __cdecl FUN_01191e30(...);
extern "C" void __cdecl FUN_01191e40(...);

extern "C" int __cdecl FUN_011bda80(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1003;
    int v_l4;
    int t1015;
    t1002 = (int)((int)(-1));
    t1003 = (int)FUN_01191e30();
    v_l4 = (int)(t1003);
    if (t1003 == (int)0) {
        return (int)(((int)(t1003 | t1002)));
    }
    if (((int)FUN_01191df0((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&a16))), (unsigned int)(a20))) != (int)0) {
        t1015 = (int)((int)(a24));
        t1002 = (int)(((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1015) + 60)))) + 12)))))((int)((int)(a8)), (int)((int)(a12)), (int)(((int)(v_l4))), (int)(t1015))));
    }
    FUN_01191e40((unsigned int)(((int)(v_l4))));
    return (int)(((int)(t1002)));
}

