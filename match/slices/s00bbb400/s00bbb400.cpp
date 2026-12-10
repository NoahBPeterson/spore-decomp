// 0x00bbb400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbaa80/s00bbaa80.cpp.
struct il2c_ns8 { char d[8]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_ns16 { char d[16]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_00bbb400(int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1018;
    int t1037;
    int t21;
    t1004 = (int)((int)0);
    t1006 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_013f09b4), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    t1009 = (int)(t1006);
    *(int*)((char*)(t1009)) = (int)((int)(a8));
    t1006 = (int)((int)(a8));
    *(int*)((char*)(t1009) + 44) = (int)(t1004);
    *(int*)((char*)(t1009) + 32) = (int)(t1004);
    t1018 = (int)new (0) il2c_ns8[(unsigned int)(t1006)];
    *(int*)((char*)(t1009) + 8) = (int)(t1004);
    *(int*)((char*)(t1009) + 16) = (int)(t1004);
    *(int*)((char*)(t1009) + 24) = (int)(t1004);
    *(int*)((char*)(t1009) + 4) = (int)((int)(a4));
    t1006 = (int)FUN_00f473a0((unsigned int)(t1018), (unsigned int)((int)g_013f09b4), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    *(int*)((char*)(t1009) + 12) = (int)(t1006);
    t1018 = (int)((int)(a4));
    t1006 = (int)(t1018);
    t1018 = (int)new (0) il2c_ns16[(unsigned int)(t1006)];
    t1006 = (int)FUN_00f473a0((unsigned int)(t1018), (unsigned int)((int)g_013f09b4), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    t1004 = (int)((int)(a4) + (int)(a4));
    *(int*)((char*)(t1009) + 20) = (int)(t1006);
    t1018 = (int)(t1009 + (int)48);
    t1006 = (int)((int)2);
    do {
        t1037 = (int)(t1004);
        t21 = (int)(t1037);
        t1037 = (int)new (0) il2c_ns8[(unsigned int)(t21)];
        t21 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        *(int*)((char*)(t1018) - 12) = (int)(t21);
        t1037 = (int)(t1004);
        t21 = (int)(t1037);
        t1037 = (int)new (0) il2c_ns8[(unsigned int)(t21)];
        t21 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        *(int*)((char*)(t1018)) = (int)(t21);
        t1018 = (int)(t1018 + (int)4);
        t1006 = (int)(t1006 - (int)1);
    } while (t1006 != (int)0);
    t1004 = (int)(t1009);
    return (int)(t1004);
}

