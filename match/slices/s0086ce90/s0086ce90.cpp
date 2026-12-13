// 0x0086ce90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01422288[];
extern "C" int __cdecl FUN_00866f00(...);
extern "C" void __cdecl FUN_0086b250(...);
extern "C" void __cdecl FUN_00877390(...);
extern "C" void __cdecl FUN_008792a0(...);

extern "C" void __cdecl FUN_0086ce90(int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t7;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1028;
    if ((int)(a4) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 228));
        if ((unsigned int)(t1002) < (unsigned int)*(int*)((char*)((int)(a4)) + 208)) {
            t1004 = (int)((int)(a4) + (int)116);
            for (;;) {
                t1006 = (int)FUN_00866f00((unsigned int)(t1004), (unsigned int)((int)2));
                if (t1006 != (int)0) {
                    t1009 = (int)(*(int*)((char*)((int)(a4)) + 140));
                    if (t1009 != (int)0) {
                        t7 = (int)(t1009);
                        FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)(t7));
                    } else {
                        t7 = (int)((int)g_01422288);
                        FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)(t7));
                    }
                }
                if ((int)*(int*)((char*)((int)(a4)) + 132) != (int)0) {
                    break;
                }
                t1013 = (int)(*(int*)((char*)((int)(a4)) + 176));
                t1014 = (int)(*(int*)((char*)((int)(a4)) + 172));
                FUN_008792a0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
                t1018 = (int)(*(int*)((char*)((int)(a4)) + 172));
                t1019 = (int)(*(int*)((char*)((int)(a4)) + 176));
                *(int*)((char*)((int)(a4)) + 128) = (int)(t1018);
                *(int*)((char*)((int)(a4)) + 132) = (int)(t1019);
            }
            t1020 = (int)(*(int*)((char*)((int)(a4)) + 176));
            t1021 = (int)(*(volatile int*)((char*)((int)(a4)) + 132));
            if (t1020 != t1021) {
                t1023 = (int)(*(int*)((char*)((int)(a4)) + 172));
                t1024 = (int)(t1020 - t1021);
                FUN_008792a0((unsigned int)((int)(a4)), (unsigned int)(t1023), (unsigned int)(t1024));
                t1028 = (int)(*(int*)((char*)((int)(a4)) + 172));
                t1021 = (int)(*(int*)((char*)((int)(a4)) + 176));
                *(int*)((char*)((int)(a4)) + 128) = (int)(t1028);
                *(int*)((char*)((int)(a4)) + 132) = (int)(t1021);
            }
            *(int*)((char*)((int)(a4)) + 340) = (int)((int)0);
            FUN_00877390((unsigned int)((int)(a4)));
        }
    }
    return;
}
