// 0x0087a5f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01422288[];
extern "C" int __cdecl FUN_00866f00(...);
extern "C" void __cdecl FUN_0086b250(...);
extern "C" void __cdecl FUN_0086ce90(...);
extern "C" void __cdecl FUN_008792a0(...);
extern "C" void __cdecl FUN_0087a380(...);

extern "C" void __cdecl FUN_0087a5f0(int a4, int a8)
{
    int t1003;
    int t1007;
    int t1010;
    int t5;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 260));
    *(int*)((char*)(((int)((int)(a4) + (int)116)))) = (int)((int)(a8));
    *(int*)((char*)((int)(a4)) + 120) = (int)(((int)(t1003 + (int)1)));
    do {
        t1007 = (int)FUN_00866f00((unsigned int)(((int)((int)(a4) + (int)116))), (unsigned int)((int)0));
        if (t1007 != (int)0) {
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 140));
            if (t1010 != (int)0) {
                t5 = (int)(t1010);
                FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)(t5));
            } else {
                t5 = (int)((int)g_01422288);
                FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)(t5));
            }
        }
        if ((int)*(int*)((char*)((int)(a4)) + 132) == (int)0) {
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 176));
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 172));
            FUN_008792a0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
            t1019 = (int)(*(int*)((char*)((int)(a4)) + 172));
            t1020 = (int)(*(int*)((char*)((int)(a4)) + 176));
            *(int*)((char*)((int)(a4)) + 128) = (int)(t1019);
            *(int*)((char*)((int)(a4)) + 132) = (int)(t1020);
        }
    } while ((int)*(int*)((char*)((int)(a4)) + 120) != (int)0);
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 232));
    if (t1021 != (int)0) {
        t1022 = (int)(*(int*)((char*)((int)(a4)) + 236));
        *(int*)((char*)((int)(a4)) + 232) = (int)(t1022);
        *(int*)((char*)((int)(a4)) + 236) = (int)(t1021);
    }
    FUN_0087a380((unsigned int)((int)(a4)));
    *(int*)((char*)((int)(a4)) + 340) += (int)1;
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 336));
    t1027 = (int)(*(volatile int*)((char*)((int)(a4)) + 340));
    if ((unsigned int)(t1026) > (unsigned int)0) {
        if ((unsigned int)(t1027) >= (unsigned int)(t1026)) {
            FUN_0086ce90((unsigned int)((int)(a4)));
        }
    }
    return;
}
