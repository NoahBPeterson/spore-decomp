// 0x00b85380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b85380/s00b85380.cpp, src/game/SPGonzago/SPPlanetModel.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00b7f710(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b85380 {
    __forceinline void f() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if ((int)*(int*)((char*)(t1061) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1061));
            }
        }
    }
};

extern "C" void __fastcall FUN_00b85380(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    int t1021;
    int t1030;
    int t1031;
    int t1038;
    int t1039;
    int t15;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1049;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1060;
    int t32;
    int t33;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)36);
            }
        }
        if (t1003 != (int)0) {
            char* il2c_s1 = (char*)(t1003) - 36;
            *(float*)((char*)(t1003)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1003) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1003) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1003) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(int*)((char*)(t1003) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(float*)((char*)(t1003) + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)(t1003) + 24) = (float)(*(float*)(il2c_s1 + 24));
            *(float*)((char*)(t1003) + 28) = (float)(*(float*)(il2c_s1 + 28));
            char* op1 = il2c_s1 + 32;
            *(int*)((char*)(t1003) + 32) = (int)(((int)(*(int*)(op1))));
        }
        t1012 = (int)(*(int*)((char*)(t1002) + 4));
        t1013 = (int)(t1012 + (int)(-36));
        if (t1013 != (int)(a4)) {
            do {
                t1013 = (int)(t1013 - (int)36);
                t1012 = (int)(t1012 - (int)36);
                t1015 = (int)(t1013);
                t1016 = (int)(t1012);
                memcpy((void*)(t1016), (const void*)(t1015), (unsigned int)((int)36));
            } while (t1013 != (int)(a4));
        }
        t1021 = (int)((int)(a4));
        memcpy((void*)(t1021), (const void*)(pa8), (unsigned int)((int)36));
        *(int*)((char*)(t1002) + 4) += (int)36;
        return;
    }
    t1030 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1031 = (int)(t1030);
    t1038 = (int)(t1031 / (int)36);
    if (t1038 != (int)0) {
        t1039 = (int)(t1038 + t1038);
    } else {
        t1039 = (int)((int)1);
    }
    if (t1039 != (int)0) {
        t15 = (int)(t1039 * (int)8);
        t1040 = (int)(t1039 + t15);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1043 = (int)FUN_00f473a0((unsigned int)(t1042), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1002)));
    t1049 = (int)FUN_00b7f710((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1046));
    if (t1049 != (int)0) {
        *(float*)((char*)(t1049)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1049) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1049) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1049) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(int*)((char*)(t1049) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        *(float*)((char*)(t1049) + 20) = (float)(*(float*)((char*)(a8) + 20));
        *(float*)((char*)(t1049) + 24) = (float)(*(float*)((char*)(a8) + 24));
        *(float*)((char*)(t1049) + 28) = (float)(*(float*)((char*)(a8) + 28));
        t1054 = (int)(*(int*)((char*)(a8) + 32));
        *(int*)((char*)(t1049) + 32) = (int)(t1054);
    }
    t1056 = (int)(t1049 + (int)36);
    t1055 = (int)(*(int*)((char*)(t1002) + 4));
    t1057 = (int)FUN_00b7f710((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    t1060 = (int)(t1057);
    ((il2c_m1_00b85380*)(t1002))->f();
    *(int*)((char*)(t1002)) = (int)(t1046);
    *(int*)((char*)(t1002) + 4) = (int)(t1060);
    t32 = (int)(t1039 * (int)8);
    t33 = (int)(((int)(t1039 + t32)) * (int)4);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1046 + t33)));
    return;
}
