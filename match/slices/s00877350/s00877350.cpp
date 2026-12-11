// 0x00877350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013cc49c[];
extern "C" unsigned char g_0141cc90[];
extern "C" int __cdecl FUN_0086b250(...);

extern "C" void __cdecl FUN_00877350(int a4, int a8, int a12)
{
    int t1006;
    if ((int)(a4) != (int)0) {
        t1006 = (int)((int (__cdecl*)(...))(*(int*)g_013cc49c))((int)(a8), (int)1, (int)(a12), ((int)(*(int*)((char*)((int)(a4)) + 84))));
        if (t1006 != (int)(a12)) {
            t1006 = (int)FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)((int)g_0141cc90));
        }
    }
    return;
}
