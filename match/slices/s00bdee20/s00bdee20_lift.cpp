// 0x00bdee20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdee20/s00bdee20.cpp, src/game/SPGonzago/SPCity.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00bdaa90(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bdee20 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if (t1068 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1068));
            }
        }
    }
};

extern "C" void __fastcall FUN_00bdee20(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1033;
    int t1034;
    int t1042;
    int t35;
    int t15;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1053;
    int t1054;
    int t1062;
    int t1063;
    int t1064;
    int t1067;
    int t32;
    int t1072;
    int t1073;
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
            *(int*)((char*)(t1003) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)(t1003) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(int*)((char*)(t1003) + 20) = (int)(((int)(*(int*)(il2c_s1 + 20))));
            char* op1 = il2c_s1 + 24;
            *(unsigned char*)((char*)(t1003) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)(op1))));
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-28));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)28);
                t1014 = (int)(t1014 - (int)28);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)28));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)28));
        *(int*)((char*)(t1002) + 4) += (int)28;
        return;
    }
    t1033 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1034 = (int)(t1033);
    t1042 = (int)(t1034 / (int)28);
    if (t1042 != (int)0) {
        t35 = (int)(t1042 + t1042);
    } else {
        t35 = (int)((int)1);
    }
    if (t35 != (int)0) {
        t15 = (int)(t35 * (int)8);
        t1044 = (int)(t15);
        t1045 = (int)(t1044 - t35);
        t1046 = (int)(t1045 + t1045);
        t1047 = (int)(t1046 + t1046);
        t1048 = (int)FUN_00f473a0((unsigned int)(t1047), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1051 = (int)(t1048);
    } else {
        t1051 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1002)));
    t1054 = (int)FUN_00bdaa90((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1051));
    if (t1054 != (int)0) {
        *(float*)((char*)(t1054)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1054) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1054) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(int*)((char*)(t1054) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        *(int*)((char*)(t1054) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        *(int*)((char*)(t1054) + 20) = (int)(((int)(*(int*)((char*)(a8) + 20))));
        *(unsigned char*)((char*)(t1054) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 24))));
    }
    t1063 = (int)(t1054 + (int)28);
    t1062 = (int)(*(int*)((char*)(t1002) + 4));
    t1064 = (int)FUN_00bdaa90((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    t1067 = (int)(t1064);
    ((il2c_m1_00bdee20*)(t1002))->f();
    t32 = (int)(t35 * (int)8);
    t1072 = (int)(t32);
    t1073 = (int)(t1072 - t35);
    *(int*)((char*)(t1002)) = (int)(t1051);
    t33 = (int)(t1073 * (int)4);
    *(int*)((char*)(t1002) + 4) = (int)(t1067);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1051 + t33)));
    return;
}
