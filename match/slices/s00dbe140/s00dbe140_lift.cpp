// 0x00dbe140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dbe140/s00dbe140.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00da82a0(...);
extern "C" void __cdecl FUN_00db99a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00dbe140(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1028;
    int t1024;
    int t1032;
    int t1037;
    int t1038;
    int t1039;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1014 = (int)(t1006 / (int)592);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1014)) {
        if ((int)(a4) != (int)0) {
            t1016 = (int)((int)(a4));
            t1017 = (int)(t1016 * (int)592);
            t1018 = (int)FUN_00f473a0((unsigned int)(t1017), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1021 = (int)(t1018);
        } else {
            t1021 = (int)((int)0);
        }
        t1024 = (int)(*(int*)((char*)(t1004) + 4));
        t1028 = (int)(*(int*)((char*)(t1004)));
        FUN_00db99a0((unsigned int)(t1028), (unsigned int)(t1024), (unsigned int)(t1021));
        FUN_00da82a0((unsigned int)(t1028), (unsigned int)(t1024), (unsigned int)(t1021));
        t1032 = (int)(*(int*)((char*)(t1004)));
        if (t1032 != (int)0) {
            FUN_00f47380((unsigned int)(t1032));
        }
        t1037 = (int)(*(int*)((char*)(t1004) + 4));
        t1038 = (int)((int)(a4) * (int)592);
        t1039 = (int)(t1037 - (int)*(int*)((char*)(t1004)));
        t1047 = (int)(t1039 / (int)592);
        t1048 = (int)(t1047 * (int)592);
        t1049 = (int)(t1048 + t1021);
        t1050 = (int)(t1038 + t1021);
        *(int*)((char*)(t1004)) = (int)(t1021);
        *(int*)((char*)(t1004) + 4) = (int)(t1049);
        *(int*)((char*)(t1004) + 8) = (int)(t1050);
    }
    return;
}
