// 0x00854ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00854ea0(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1004 = (int)((int)0);
    if (t1002 != t1004) {
        t1005 = (int)(*(int*)((char*)(t1002) + 40));
        ((void (__cdecl*)(int))(t1005))((int)((int)(a4)));
    }
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1004);
    return;
}

