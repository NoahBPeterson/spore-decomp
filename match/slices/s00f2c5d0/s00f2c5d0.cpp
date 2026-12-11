// 0x00f2c5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f2c470/s00f2c470.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f07bd0(...);
extern "C" void __cdecl FUN_00f09db0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00f2c5d0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1030;
    int t1026;
    int t1034;
    int t1039;
    int t1040;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t18;
    int t1053;
    int t1054;
    int t19;
    int t1055;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1013 = (int)(t1006 / (int)68);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1013)) {
        if ((int)(a4) != (int)0) {
            t1015 = (int)((int)(a4));
            t1016 = (int)(t1015 * (int)16);
            t1017 = (int)(t1016 + (int)(a4));
            t1018 = (int)(t1017 + t1017);
            t1019 = (int)(t1018 + t1018);
            t1020 = (int)FUN_00f473a0((unsigned int)(t1019), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1023 = (int)(t1020);
        } else {
            t1023 = (int)((int)0);
        }
        t1026 = (int)(*(int*)((char*)(t1004) + 4));
        t1030 = (int)(*(int*)((char*)(t1004)));
        FUN_00f09db0((unsigned int)(t1030), (unsigned int)(t1026), (unsigned int)(t1023));
        FUN_00f07bd0((unsigned int)(t1030), (unsigned int)(t1026), (unsigned int)(t1023));
        t1034 = (int)(*(int*)((char*)(t1004)));
        if (t1034 != (int)0) {
            if ((int)*(int*)((char*)(t1034) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1034));
            }
        }
        t1039 = (int)(*(int*)((char*)(t1004) + 4));
        t1040 = (int)(t1039 - (int)*(int*)((char*)(t1004)));
        t1047 = (int)(t1040 / (int)68);
        t1048 = (int)(t1047);
        t1049 = (int)(t1048 * (int)16);
        t1050 = (int)(t1049 + t1047);
        t1051 = (int)((int)(a4));
        t1052 = (int)(t1051 * (int)16);
        t18 = (int)(t1050 * (int)4);
        t1053 = (int)(t1023 + t18);
        t1054 = (int)(t1052 + (int)(a4));
        t19 = (int)(t1054 * (int)4);
        t1055 = (int)(t1023 + t19);
        *(int*)((char*)(t1004)) = (int)(t1023);
        *(int*)((char*)(t1004) + 4) = (int)(t1053);
        *(int*)((char*)(t1004) + 8) = (int)(t1055);
    }
    return;
}
