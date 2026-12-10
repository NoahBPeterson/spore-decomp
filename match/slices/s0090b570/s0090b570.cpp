// 0x0090b570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0090b0e0(...);
extern "C" void __cdecl FUN_0090b120(...);
extern "C" void __cdecl FUN_00e31100(...);
extern "C" unsigned char g_0143adc0[];
extern "C" unsigned char g_0143add0[];

extern "C" int __cdecl FUN_0090b570(int a4, int a8, int a12, int a16, int a20)
{
    int t1010;
    int t1017;
    int t1020;
    int t1027;
    int t1033;
    int t1038;
    int t1040;
    if ((int)(a8) != (int)15) {
        if ((int)(a8) == (int)18) {
            t1010 = (int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)((int)(a12)), (int)((int)(a16)), (int)((int)g_0143add0));
            if (t1010 != (int)0) {
                *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090b0e0);
                t1017 = (int)((int)0);
                return (int)(t1017);
            }
            t1020 = (int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)((int)(a12)), (int)((int)(a16)), (int)((int)g_0143adc0));
            if (t1020 != (int)0) {
                *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090b120);
                t1027 = (int)((int)0);
                return (int)(t1027);
            }
        }
        if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0) {
            if ((int)(a8) == (int)28) {
                t1033 = (int)((int)(a8) + (int)31);
                return (int)(t1033);
            }
        }
        *(int*)((char*)((int)(a4))) = (int)((int)&FUN_00e31100);
        t1038 = (int)((int)(-1));
        return (int)(t1038);
    }
    t1040 = (int)((int)0);
    return (int)(t1040);
}

