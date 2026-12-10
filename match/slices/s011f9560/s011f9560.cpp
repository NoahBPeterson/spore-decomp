// 0x011f9560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f8bc0/s011f8bc0.cpp.
extern "C" unsigned char g_016f89d0[];
extern "C" unsigned char g_016f8afc[];
extern "C" unsigned char g_016f9138[];

extern "C" void __cdecl FUN_011f9560(void)
{
    int t1000;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1000 = (int)((int)(*(int*)g_016f89d0));
    t1004 = (int)((int)0);
    *(int*)g_016f8afc = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1000)));
    ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1005) + 416)))((unsigned int)(t1000), (unsigned int)(t1004));
    t1009 = (int)((int)0);
    t1010 = (int)((int)0);
    do {
        t1011 = (int)((int)(*(int*)g_016f89d0));
        *(int*)((char*)(t1010) + (int)g_016f9138) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)g_016f9138 + 4) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)g_016f9138 + 8) = (int)(t1004);
        t1012 = (int)(*(int*)((char*)(t1011)));
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1012) + 400)))((unsigned int)(t1011), (unsigned int)(t1009), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
        t1010 = (int)(t1010 + (int)12);
        t1009 = (int)(t1009 + (int)1);
    } while ((unsigned int)(t1010) < (unsigned int)48);
    return;
}

