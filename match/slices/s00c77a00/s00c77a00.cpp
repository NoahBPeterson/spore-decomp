// 0x00c77a00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c77380/s00c77380.cpp, src/game/SPGonzago/SPPlayer.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00c77a00(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t3;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    int t1033;
    int t1040;
    int t16;
    int t1041;
    int t17;
    int t1042;
    int t18;
    int t1043;
    int t19;
    int t1044;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1013 = (int)(t1006 / (int)20);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1013)) {
        if ((int)(a4) != (int)0) {
            t3 = (int)((int)(a4) * (int)4);
            t1015 = (int)((int)(a4) + t3);
            t1016 = (int)(t1015 + t1015);
            t1017 = (int)(t1016 + t1016);
            t1018 = (int)FUN_00f473a0((unsigned int)(t1017), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1021 = (int)(t1018);
        } else {
            t1021 = (int)((int)0);
        }
        t1022 = (int)(*(int*)((char*)(t1004)));
        t1023 = (int)(*(int*)((char*)(t1004) + 4));
        t1024 = (int)(t1023 - t1022);
        memcpy((void*)((unsigned int)(t1021)), (const void*)((unsigned int)(t1022)), (unsigned int)((unsigned int)(t1024)));
        t1028 = (int)(*(int*)((char*)(t1004)));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
        t1032 = (int)(*(int*)((char*)(t1004) + 4));
        t1033 = (int)(t1032 - (int)*(int*)((char*)(t1004)));
        t1040 = (int)(t1033 / (int)20);
        t16 = (int)(t1040 * (int)4);
        t1041 = (int)(t1040 + t16);
        t17 = (int)(t1041 * (int)4);
        t1042 = (int)(t1021 + t17);
        t18 = (int)((int)(a4) * (int)4);
        t1043 = (int)((int)(a4) + t18);
        t19 = (int)(t1043 * (int)4);
        t1044 = (int)(t1021 + t19);
        *(int*)((char*)(t1004)) = (int)(t1021);
        *(int*)((char*)(t1004) + 4) = (int)(t1042);
        *(int*)((char*)(t1004) + 8) = (int)(t1044);
    }
    return;
}

