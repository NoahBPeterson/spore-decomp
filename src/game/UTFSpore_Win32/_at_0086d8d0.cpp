// 0x0086d8d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013cc548[];
extern "C" unsigned char g_0141cc40[];
extern "C" int __cdecl png_error(...);

// @ 0x0086d8d0
extern "C" void __cdecl FUN_0086d8d0(int a4, int a8, int a12)
{
    int t1006;
    if ((int)(a4) != (int)0) {
        t1006 = (int)((int (__cdecl*)(...))(*(int*)g_013cc548))((int)(a8), (int)1, (int)(a12), ((int)(*(int*)((char*)((int)(a4)) + 84))));
        if (t1006 != (int)(a12)) {
            t1006 = (int)png_error((unsigned int)((int)(a4)), (unsigned int)((int)g_0141cc40));
        }
    }
    return;
}
