// 0x00b75a30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b74f80/s00b74f80.cpp, src/game/SPGonzago/_at_00b70000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00b73780(...);
extern "C" void __cdecl FUN_00cc8b50(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b75a30 {
    __forceinline void f() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1057));
            }
        }
    }
};

extern "C" void __fastcall FUN_00b75a30(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1024;
    int t1025;
    int t1032;
    int t1033;
    int t10;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1045;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1056;
    int t27;
    int t28;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 24;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1004) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(unsigned char*)((char*)(t1004) + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)(t1004) + 20) = (int)(((int)(*(int*)(op1))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        t1011 = (int)(t1010 + (int)(-24));
        FUN_00cc8b50((unsigned int)((int)(a4)), (unsigned int)(t1011), (unsigned int)(t1010));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1024 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1024);
    t1032 = (int)(t1025 / (int)24);
    if (t1032 != (int)0) {
        t1033 = (int)(t1032 + t1032);
    } else {
        t1033 = (int)((int)1);
    }
    if (t1033 != (int)0) {
        t10 = (int)(t1033 * (int)2);
        t1034 = (int)(t1033 + t10);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1041 = (int)(t1038);
    } else {
        t1041 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1045 = (int)FUN_00b73780((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1041));
    if (t1045 != (int)0) {
        *(float*)((char*)(t1045)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1045) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1045) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1045) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(unsigned char*)((char*)(t1045) + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 16))));
        t1050 = (int)(*(int*)((char*)(a8) + 20));
        *(int*)((char*)(t1045) + 20) = (int)(t1050);
    }
    t1052 = (int)(t1045 + (int)24);
    t1051 = (int)(*(int*)((char*)(t1003) + 4));
    t1053 = (int)FUN_00b73780((unsigned int)((int)(a4)), (unsigned int)(t1051), (unsigned int)(t1052));
    t1056 = (int)(t1053);
    ((il2c_m1_00b75a30*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1041);
    *(int*)((char*)(t1003) + 4) = (int)(t1056);
    t27 = (int)(t1033 * (int)2);
    t28 = (int)(((int)(t1033 + t27)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1041 + t28)));
    return;
}
