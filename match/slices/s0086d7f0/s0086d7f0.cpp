// 0x0086d7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013cc558[];
extern "C" unsigned char g_014222c0[];
extern "C" void __cdecl FUN_0086b250(...);

extern "C" int __cdecl FUN_0086d7f0(int a4, int a8)
{
    int t1003;
    int t1005;
    int t1010;
    int t8;
    int t1014;
    int t1017;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t1003 = (int)(*(int*)((char*)((int)(a4)) + 584));
            if (t1003 != (int)0) {
                t1005 = (int)((int (__cdecl*)(int, int))(t1003))((int)((int)(a4)), (int)((int)(a8)));
            } else {
                t1005 = (int)((int (__cdecl*)(...))(*(int*)g_013cc558))((int)(a8));
            }
            t1010 = (int)(t1005);
            if (t1010 == (int)0) {
                t8 = (int)((int)*(int*)((char*)((int)(a4)) + 108) & (int)1048576);
                if (t8 == (int)0) {
                    FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)((int)g_014222c0));
                }
            }
            t1014 = (int)(t1010);
            return (int)(t1014);
        }
    }
    t1017 = (int)((int)0);
    return (int)(t1017);
}

