// 0x00bae000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bad7a0/s00bad7a0.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_0054b400(...);
extern "C" void __cdecl FUN_005e9550(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00bae000(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1021;
    int t1017;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1007 = (int)(t1006 >> (int)4);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1007)) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)((int)(a4));
            t1010 = (int)(t1009 * (int)16);
            t1011 = (int)FUN_00f473a0((unsigned int)(t1010), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1014 = (int)(t1011);
        } else {
            t1014 = (int)((int)0);
        }
        t1017 = (int)(*(int*)((char*)(t1004) + 4));
        t1021 = (int)(*(int*)((char*)(t1004)));
        FUN_0054b400((unsigned int)(t1021), (unsigned int)(t1017), (unsigned int)(t1014));
        FUN_005e9550((unsigned int)(t1021), (unsigned int)(t1017), (unsigned int)(t1014));
        t1025 = (int)(*(int*)((char*)(t1004)));
        if (t1025 != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
        t1030 = (int)(*(int*)((char*)(t1004) + 4));
        t1031 = (int)(t1030 - (int)*(int*)((char*)(t1004)));
        t1032 = (int)((int)(a4) * (int)16);
        t1033 = (int)(t1031 >> (int)4);
        t1034 = (int)(t1033 * (int)16);
        t1035 = (int)(t1034 + t1014);
        t1036 = (int)(t1032 + t1014);
        *(int*)((char*)(t1004)) = (int)(t1014);
        *(int*)((char*)(t1004) + 4) = (int)(t1035);
        *(int*)((char*)(t1004) + 8) = (int)(t1036);
    }
    return;
}
