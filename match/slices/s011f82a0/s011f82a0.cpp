// 0x011f82a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f7c70/s011f7c70.cpp.
extern "C" unsigned char g_016f89c8[];

extern "C" int __cdecl FUN_011f82a0(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1010;
    int t1014;
    int il2c_f1;
    t1000 = (int)((int)(*(int*)g_016f89c8));
    t1010 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 40)))((unsigned int)(t1000), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)2), (unsigned int)((int)1), (unsigned int)((int)(a20)));
    il2c_f1 = 0;
    if (t1010 >= (int)0) {
        t1014 = (int)((int)(*(int*)g_016f89c8));
        if (((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + 48)))((unsigned int)(t1014), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)))) >= (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (int)(((int)((int)0)));
    }
    return (int)(((int)((int)1)));
}
