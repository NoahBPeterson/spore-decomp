// 0x00bde910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdde70/s00bdde70.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00bda850(...);
extern "C" void __cdecl FUN_00c50ad0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bde910 {
    __forceinline void f() {
        int t1053;
        t1053 = (int)(*(int*)((char*)this));
        if (t1053 != (int)0) {
            if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1053));
            }
        }
    }
};

extern "C" void __fastcall FUN_00bde910(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1022;
    int t1024;
    int t1031;
    int t1032;
    int t10;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1041;
    int t1042;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t27;
    int t28;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)20);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 20;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1004) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-20));
        FUN_00c50ad0((unsigned int)((int)(a4)), (unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)(t1003) + 4) += (int)20;
        return;
    }
    t1022 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1024 = (int)(t1022);
    t1031 = (int)(t1024 / (int)20);
    if (t1031 != (int)0) {
        t1032 = (int)(t1031 + t1031);
    } else {
        t1032 = (int)((int)1);
    }
    if (t1032 != (int)0) {
        t10 = (int)(t1032 * (int)4);
        t1033 = (int)(t1032 + t10);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)FUN_00f473a0((unsigned int)(t1035), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1039 = (int)(t1036);
    } else {
        t1039 = (int)((int)0);
    }
    t1041 = (int)(*(int*)((char*)(t1003)));
    t1042 = (int)FUN_00bda850((unsigned int)(t1041), (unsigned int)((int)(a4)), (unsigned int)(t1039));
    if (t1042 != (int)0) {
        *(float*)((char*)(t1042)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1042) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1042) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1042) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(int*)((char*)(t1042) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
    }
    t1048 = (int)(t1042 + (int)20);
    t1047 = (int)(*(int*)((char*)(t1003) + 4));
    t1049 = (int)FUN_00bda850((unsigned int)((int)(a4)), (unsigned int)(t1047), (unsigned int)(t1048));
    t1052 = (int)(t1049);
    ((il2c_m1_00bde910*)(t1003))->f();
    t27 = (int)(t1032 * (int)4);
    *(int*)((char*)(t1003)) = (int)(t1039);
    t28 = (int)(((int)(t1032 + t27)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1052);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1039 + t28)));
    return;
}
