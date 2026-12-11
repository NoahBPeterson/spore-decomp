// 0x00bc7b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc74d0/s00bc74d0.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00bc7780(...);
extern "C" void __cdecl FUN_00bc79a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00bc7b70(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1031;
    int t1027;
    int t1035;
    int t1040;
    int t1041;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t17;
    int t1055;
    int t1056;
    int t18;
    int t1057;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1014 = (int)(t1006 / (int)60);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1014)) {
        if ((int)(a4) != (int)0) {
            t1016 = (int)((int)(a4));
            t1017 = (int)(t1016 * (int)16);
            t1018 = (int)(t1017 - (int)(a4));
            t1019 = (int)(t1018 + t1018);
            t1020 = (int)(t1019 + t1019);
            t1021 = (int)FUN_00f473a0((unsigned int)(t1020), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1024 = (int)(t1021);
        } else {
            t1024 = (int)((int)0);
        }
        t1027 = (int)(*(int*)((char*)(t1004) + 4));
        t1031 = (int)(*(int*)((char*)(t1004)));
        FUN_00bc79a0((unsigned int)(t1031), (unsigned int)(t1027), (unsigned int)(t1024));
        FUN_00bc7780((unsigned int)(t1031), (unsigned int)(t1027), (unsigned int)(t1024));
        t1035 = (int)(*(int*)((char*)(t1004)));
        if (t1035 != (int)0) {
            FUN_00f47380((unsigned int)(t1035));
        }
        t1040 = (int)(*(int*)((char*)(t1004) + 4));
        t1041 = (int)(t1040 - (int)*(int*)((char*)(t1004)));
        t1049 = (int)(t1041 / (int)60);
        t1050 = (int)(t1049);
        t1051 = (int)(t1050 * (int)16);
        t1052 = (int)(t1051 - t1049);
        t1053 = (int)((int)(a4));
        t1054 = (int)(t1053 * (int)16);
        t17 = (int)(t1052 * (int)4);
        t1055 = (int)(t1024 + t17);
        t1056 = (int)(t1054 - (int)(a4));
        t18 = (int)(t1056 * (int)4);
        t1057 = (int)(t1024 + t18);
        *(int*)((char*)(t1004)) = (int)(t1024);
        *(int*)((char*)(t1004) + 4) = (int)(t1055);
        *(int*)((char*)(t1004) + 8) = (int)(t1057);
    }
    return;
}
