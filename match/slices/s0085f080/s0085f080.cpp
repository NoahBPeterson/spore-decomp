// 0x0085f080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0085f080(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1009;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    if ((int)(a8) < (int)0) {
        if ((int)*(int*)((char*)(t1003) + 108) == (int)0 || (int)*(int*)((char*)(t1003) + 104) >= (int)3) {
            t1004 = (int)(*(int*)((char*)(t1003) + 8));
            ((void (__cdecl*)(int))(t1004))((int)((int)(a4)));
        }
        *(int*)((char*)(t1003) + 108) += (int)1;
        return;
    }
    if ((int)*(int*)((char*)(t1003) + 104) >= (int)(a8)) {
        t1009 = (int)(*(int*)((char*)(t1003) + 8));
        ((void (__cdecl*)(int))(t1009))((int)((int)(a4)));
    }
    return;
}

