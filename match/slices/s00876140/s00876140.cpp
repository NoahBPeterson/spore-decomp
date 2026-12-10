// 0x00876140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01423484[];
extern "C" unsigned char g_014234b4[];
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" void __cdecl FUN_0086b300(...);
extern "C" int __cdecl FUN_0086d880(...);

extern "C" void __cdecl FUN_00876140(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1009;
    int t1017;
    int t1018;
    int t1021;
    unsigned short t1020;
    int t1022;
    int t1024;
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t1004 = (int)(*(unsigned short*)((char*)((int)(a8)) + 20));
            if ((unsigned short)(t1004) != (unsigned short)0) {
                t1005 = (int)((int)256);
                if ((unsigned short)(t1004) <= (unsigned short)(t1005)) {
                    FUN_0086aaa0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)8), (unsigned int)((int)0));
                    t1009 = (int)FUN_0086d880((unsigned int)((int)(a4)), (unsigned int)((int)512));
                    *(int*)((char*)((int)(a4)) + 500) = (int)(t1009);
                    if (t1009 == (int)0) {
                        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_014234b4));
                        return;
                    }
                    t1017 = (int)((int)0);
                    t1018 = (int)((int)0);
                    if ((unsigned short)(t1017) < (unsigned short)*(unsigned short*)((char*)((int)(a8)) + 20)) {
                        do {
                            t1021 = (int)(*(int*)((char*)((int)(a4)) + 500));
                            t1020 = (unsigned short)(*(unsigned short*)((char*)((int)(a12)) + (t1018)*2));
                            *(unsigned short*)((char*)(t1021) + (t1018)*2) = (unsigned short)(t1020);
                            t1022 = (int)(*(unsigned short*)((char*)((int)(a8)) + 20));
                            t1018 = (int)(t1018 + (int)1);
                        } while (t1018 < t1022);
                    }
                    t1024 = (int)(*(int*)((char*)((int)(a4)) + 500));
                    *(int*)((char*)((int)(a8)) + 124) = (int)(t1024);
                    *(int*)((char*)((int)(a8)) + 8) |= (int)64;
                    *(int*)((char*)((int)(a8)) + 184) |= (int)8;
                    return;
                }
            }
            FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01423484));
        }
    }
    return;
}
