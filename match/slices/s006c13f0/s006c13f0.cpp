// 0x006c13f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006c0db0/s006c0db0.cpp, src/game/SPEngine/SPGraphicsAnimationBaker.cpp.
#include <string.h>
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_006c12e0(...);
extern "C" int __cdecl FUN_00f25ea0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_006c13f0 {
    __forceinline void f() {
        int t1075;
        t1075 = (int)(*(int*)((char*)this));
        if (t1075 != (int)0) {
            if (t1075 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1075));
            }
        }
    }
};

extern "C" void __fastcall FUN_006c13f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1006;
    int t1010;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1024;
    int t1033;
    int t1041;
    int t1081;
    int t18;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1080;
    int t1053;
    int t1054;
    int t46;
    int t1067;
    int t1068;
    int t1079;
    int t44;
    int t1083;
    int t1084;
    int t45;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)56);
            }
        }
        if (t1006 != (int)0) {
            t1010 = (int)(t1006 + (int)(-56));
            memcpy((void*)(t1006), (const void*)(t1010), (unsigned int)((int)56));
        }
        t1015 = (int)(*(int*)((char*)(t1004) + 4));
        t1016 = (int)(t1015 + (int)(-56));
        if (t1016 != (int)(a4)) {
            do {
                t1016 = (int)(t1016 - (int)56);
                t1015 = (int)(t1015 - (int)56);
                t1018 = (int)(t1016);
                t1019 = (int)(t1015);
                memcpy((void*)(t1019), (const void*)(t1018), (unsigned int)((int)56));
            } while (t1016 != (int)(a4));
        }
        t1024 = (int)((int)(a4));
        memcpy((void*)(t1024), (const void*)(pa8), (unsigned int)((int)56));
        *(int*)((char*)(t1004) + 4) += (int)56;
        return;
    }
    t1033 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1041 = (int)(t1033 / (int)56);
    if (t1041 != (int)0) {
        t1081 = (int)(t1041 + t1041);
    } else {
        t1081 = (int)((int)1);
    }
    if (t1081 != (int)0) {
        t18 = (int)(t1081 * (int)8);
        t1043 = (int)(t18);
        t1044 = (int)(t1043 - t1081);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)(t1045 + t1045);
        t1047 = (int)(t1046 + t1046);
        t1080 = (int)FUN_00f473a0((unsigned int)(t1047), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1080 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1004)));
    t1054 = (int)FUN_00f25ea0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    t46 = (int)(t1054);
    FUN_006c12e0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    if (t46 != (int)0) {
        memcpy((void*)(t46), (const void*)(a8), (unsigned int)((int)56));
    }
    t1067 = (int)(t46 + (int)56);
    t1068 = (int)(*(int*)((char*)(t1004) + 4));
    t1079 = (int)FUN_00f25ea0((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1067));
    FUN_006c12e0((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1067));
    ((il2c_m1_006c13f0*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1080);
    *(int*)((char*)(t1004) + 4) = (int)(t1079);
    t44 = (int)(t1081 * (int)8);
    t1083 = (int)(t44);
    t1084 = (int)(t1083 - t1081);
    t45 = (int)(t1084 * (int)8);
    char* op1 = (char*)(t1004) + 8;
    *(int*)(op1) = (int)(((int)(t1080 + t45)));
    return;
}
