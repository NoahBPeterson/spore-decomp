// 0x00f4bf30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f4baa0/s00f4baa0.cpp, src/game/SPTerrain/_at_00f40000.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_00f4b1d0(...);

struct il2c_m1_00f4bf30 {
    __forceinline void f() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1059));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f4bf30(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1019;
    int t1028;
    int t1029;
    int t1037;
    int t1038;
    int t15;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1049;
    int t1053;
    int t1054;
    int t1055;
    int t1058;
    int t32;
    int t1063;
    int t1064;
    int t33;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1003 != (int)0) {
            char* il2c_s1 = (char*)(t1003) - 28;
            *(float*)((char*)(t1003)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1003) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1003) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1003) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)(t1003) + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)(t1003) + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)(t1003) + 24) = (float)(*(float*)(il2c_s1 + 24));
        }
        t1010 = (int)(*(int*)((char*)(t1002) + 4));
        t1011 = (int)(t1010 + (int)(-28));
        if (t1011 != (int)(a4)) {
            do {
                t1011 = (int)(t1011 - (int)28);
                t1010 = (int)(t1010 - (int)28);
                t1013 = (int)(t1011);
                t1014 = (int)(t1010);
                memcpy((void*)(t1014), (const void*)(t1013), (unsigned int)((int)28));
            } while (t1011 != (int)(a4));
        }
        t1019 = (int)((int)(a4));
        memcpy((void*)(t1019), (const void*)(pa8), (unsigned int)((int)28));
        *(int*)((char*)(t1002) + 4) += (int)28;
        return;
    }
    t1028 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1029 = (int)(t1028);
    t1037 = (int)(t1029 / (int)28);
    if (t1037 != (int)0) {
        t1038 = (int)(t1037 + t1037);
    } else {
        t1038 = (int)((int)1);
    }
    if (t1038 != (int)0) {
        t15 = (int)(t1038 * (int)8);
        t1039 = (int)(t15);
        t1040 = (int)(t1039 - t1038);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1043 = (int)FUN_00f473a0((unsigned int)(t1042), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1002)));
    t1049 = (int)FUN_00f4b1d0((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1046));
    if (t1049 != (int)0) {
        *(float*)((char*)(t1049)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1049) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1049) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1049) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(float*)((char*)(t1049) + 16) = (float)(*(float*)((char*)(a8) + 16));
        *(float*)((char*)(t1049) + 20) = (float)(*(float*)((char*)(a8) + 20));
        *(float*)((char*)(t1049) + 24) = (float)(*(float*)((char*)(a8) + 24));
    }
    t1054 = (int)(t1049 + (int)28);
    t1053 = (int)(*(int*)((char*)(t1002) + 4));
    t1055 = (int)FUN_00f4b1d0((unsigned int)((int)(a4)), (unsigned int)(t1053), (unsigned int)(t1054));
    t1058 = (int)(t1055);
    ((il2c_m1_00f4bf30*)(t1002))->f();
    t32 = (int)(t1038 * (int)8);
    t1063 = (int)(t32);
    *(int*)((char*)(t1002)) = (int)(t1046);
    *(int*)((char*)(t1002) + 4) = (int)(t1058);
    t1064 = (int)(t1063 - t1038);
    t33 = (int)(t1064 * (int)4);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1046 + t33)));
    return;
}
