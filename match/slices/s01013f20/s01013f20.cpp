// 0x01013f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010137b0/s010137b0.cpp, src/game/SPGonzago/SPSimulatorUniverse.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" void __cdecl FUN_0100daa0(...);
struct C_01010870 { void FUN_01010870(unsigned int); };
extern "C" int __cdecl FUN_01010b30(...);
extern "C" void __cdecl FUN_01010e30(...);

struct il2c_m1_01013f20 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
};

extern "C" void __fastcall FUN_01013f20(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1028;
    int t1035;
    int t1076;
    int t12;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1075;
    int t1047;
    int t1048;
    int t1052;
    int t1057;
    int t1061;
    int t1062;
    int t1074;
    int t37;
    int t38;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)40);
            }
        }
        if (t1004 != (int)0) {
            ((C_01010870*)(t1004))->FUN_01010870((unsigned int)(((int)(t1004 + (int)(-40)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-40));
        FUN_01010e30((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)((int)(a4)) + 24) = (int)(((int)(*(int*)((char*)(pa8) + 24))));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)(pa8) + 28))));
        *(unsigned char*)((char*)((int)(a4)) + 32) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 32))));
        *(int*)((char*)((int)(a4)) + 36) = (int)(((int)(*(int*)((char*)(pa8) + 36))));
        *(int*)((char*)(t1003) + 4) += (int)40;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1035 = (int)(t1028 / (int)40);
    if (t1035 != (int)0) {
        t1076 = (int)(t1035 + t1035);
    } else {
        t1076 = (int)((int)1);
    }
    if (t1076 != (int)0) {
        t12 = (int)(t1076 * (int)4);
        t1037 = (int)(t1076 + t12);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)(t1039 + t1039);
        t1075 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1075 = (int)((int)0);
    }
    t1047 = (int)(*(int*)((char*)(t1003)));
    t1048 = (int)FUN_01010b30((unsigned int)(t1047), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    t1052 = (int)(t1048);
    FUN_0100daa0((unsigned int)(t1047), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    if (t1052 != (int)0) {
        t1057 = (int)(t1052);
        ((C_01010870*)(t1057))->FUN_01010870((unsigned int)(a8));
    }
    t1062 = (int)(t1052 + (int)40);
    t1061 = (int)(*(int*)((char*)(t1003) + 4));
    t1074 = (int)FUN_01010b30((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    FUN_0100daa0((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    ((il2c_m1_01013f20*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1075);
    *(int*)((char*)(t1003) + 4) = (int)(t1074);
    t37 = (int)(t1076 * (int)4);
    t38 = (int)(((int)(t1076 + t37)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1075 + t38)));
    return;
}
