// 0x00bfdc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00bfc6e0(...);
struct C_00bfd3e0 { void FUN_00bfd3e0(unsigned int); };
extern "C" int __cdecl FUN_00bfd430(...);
extern "C" void __cdecl FUN_00bfd490(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bfdc50 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1068));
            }
        }
    }
};

extern "C" void __fastcall FUN_00bfdc50(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1027;
    int t1034;
    int t1075;
    int t12;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1074;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    int t1073;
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
            ((C_00bfd3e0*)(t1004))->FUN_00bfd3e0((unsigned int)(((int)(t1004 + (int)(-40)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-40));
        FUN_00bfd490((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(unsigned char*)((char*)((int)(a4)) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 24))));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)(pa8) + 28))));
        *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)(pa8) + 32))));
        *(int*)((char*)(t1003) + 4) += (int)40;
        return;
    }
    t1027 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1034 = (int)(t1027 / (int)40);
    if (t1034 != (int)0) {
        t1075 = (int)(t1034 + t1034);
    } else {
        t1075 = (int)((int)1);
    }
    if (t1075 != (int)0) {
        t12 = (int)(t1075 * (int)4);
        t1036 = (int)(t1075 + t12);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1074 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1074 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00bfd430((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    t1051 = (int)(t1047);
    FUN_00bfc6e0((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    if (t1051 != (int)0) {
        t1056 = (int)(t1051);
        ((C_00bfd3e0*)(t1056))->FUN_00bfd3e0((unsigned int)(a8));
    }
    t1061 = (int)(t1051 + (int)40);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1073 = (int)FUN_00bfd430((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    FUN_00bfc6e0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_00bfdc50*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 4) = (int)(t1073);
    t37 = (int)(t1075 * (int)4);
    t38 = (int)(((int)(t1075 + t37)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1074 + t38)));
    return;
}
