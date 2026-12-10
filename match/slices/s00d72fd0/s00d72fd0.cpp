// 0x00d72fd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d71f80/s00d71f80.cpp, src/game/SPGonzago/SPTribeGameBehaviorFish.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00d72bb0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00d72fd0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1014;
    int t3;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1042;
    int t16;
    int t1043;
    int t1044;
    int t17;
    int t1045;
    int t18;
    int t1046;
    int t1047;
    int t19;
    int t1048;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1014 = (int)(t1006 / (int)28);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1014)) {
        if ((int)(a4) != (int)0) {
            t3 = (int)((int)(a4) * (int)8);
            t1016 = (int)(t3);
            t1017 = (int)(t1016 - (int)(a4));
            t1018 = (int)(t1017 + t1017);
            t1019 = (int)(t1018 + t1018);
            t1020 = (int)FUN_00f473a0((unsigned int)(t1019), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1023 = (int)(t1020);
        } else {
            t1023 = (int)((int)0);
        }
        t1024 = (int)(*(int*)((char*)(t1004) + 4));
        t1025 = (int)(*(int*)((char*)(t1004)));
        FUN_00d72bb0((unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)(t1023));
        t1029 = (int)(*(int*)((char*)(t1004)));
        if (t1029 != (int)0) {
            if ((int)*(int*)((char*)(t1029) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1029));
            }
        }
        t1033 = (int)(*(int*)((char*)(t1004) + 4));
        t1034 = (int)(t1033 - (int)*(int*)((char*)(t1004)));
        t1042 = (int)(t1034 / (int)28);
        t16 = (int)(t1042 * (int)8);
        t1043 = (int)(t16);
        t1044 = (int)(t1043 - t1042);
        t17 = (int)((int)(a4) * (int)8);
        t1045 = (int)(t17);
        t18 = (int)(t1044 * (int)4);
        t1046 = (int)(t1023 + t18);
        t1047 = (int)(t1045 - (int)(a4));
        t19 = (int)(t1047 * (int)4);
        t1048 = (int)(t1023 + t19);
        *(int*)((char*)(t1004)) = (int)(t1023);
        *(int*)((char*)(t1004) + 4) = (int)(t1046);
        *(int*)((char*)(t1004) + 8) = (int)(t1048);
    }
    return;
}

