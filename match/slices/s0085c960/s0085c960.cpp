// 0x0085c960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0085c3e0(...);

extern "C" int __cdecl FUN_0085c960(int a4)
{
    int t1003;
    int t1006;
    int t1009;
    int t1025;
    if (!((int)*(int*)((char*)((int)(a4)) + 1440) != (int)0 || (t1003 = (int)FUN_0085c3e0((unsigned int)((int)(a4))), t1003 != (int)0))) {
        t1006 = (int)((int)0);
        return (int)(t1006);
    }
    t1009 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 88));
    if ((int)*(int*)((char*)((int)(a4)) + 1440) == ((int)(t1009 + (int)208))) {
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 20) = (int)((int)97);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 24) = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1464)))) + 88))));
        ((void (__cdecl*)(int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 4)))))((int)((int)(a4)), (int)((int)3));
        *(int*)((char*)((int)(a4)) + 1440) = (int)((int)0);
    } else {
        if (((int)((int (__cdecl*)(int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 20)))) + 20)))))((int)((int)(a4)), (int)(t1009))) == (int)0) {
            t1006 = (int)((int)0);
            return (int)(t1006);
        }
    }
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 1464));
    *(int*)((char*)(t1025) + 88) = (int)(((int)(((int)(((int)(*(int*)((char*)(t1025) + 88))) + (int)1)) & (int)7)));
    return (int)(((int)((int)1)));
}

