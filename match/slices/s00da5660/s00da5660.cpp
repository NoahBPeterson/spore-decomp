// 0x00da5660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da49f0/s00da49f0.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00d9b7f0(...);
extern "C" void __cdecl FUN_00da55c0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00da5660(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1027;
    int t1023;
    int t1031;
    int t1036;
    int t1037;
    int t1038;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1013 = (int)(t1006 / (int)528);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1013)) {
        if ((int)(a4) != (int)0) {
            t1015 = (int)((int)(a4));
            t1016 = (int)(t1015 * (int)528);
            t1017 = (int)FUN_00f473a0((unsigned int)(t1016), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1020 = (int)(t1017);
        } else {
            t1020 = (int)((int)0);
        }
        t1023 = (int)(*(int*)((char*)(t1004) + 4));
        t1027 = (int)(*(int*)((char*)(t1004)));
        FUN_00da55c0((unsigned int)(t1027), (unsigned int)(t1023), (unsigned int)(t1020));
        FUN_00d9b7f0((unsigned int)(t1027), (unsigned int)(t1023), (unsigned int)(t1020));
        t1031 = (int)(*(int*)((char*)(t1004)));
        if (t1031 != (int)0) {
            FUN_00f47380((unsigned int)(t1031));
        }
        t1036 = (int)(*(int*)((char*)(t1004) + 4));
        t1037 = (int)((int)(a4) * (int)528);
        t1038 = (int)(t1036 - (int)*(int*)((char*)(t1004)));
        t1045 = (int)(t1038 / (int)528);
        t1046 = (int)(t1045 * (int)528);
        t1047 = (int)(t1046 + t1020);
        t1048 = (int)(t1037 + t1020);
        *(int*)((char*)(t1004)) = (int)(t1020);
        *(int*)((char*)(t1004) + 4) = (int)(t1047);
        *(int*)((char*)(t1004) + 8) = (int)(t1048);
    }
    return;
}
