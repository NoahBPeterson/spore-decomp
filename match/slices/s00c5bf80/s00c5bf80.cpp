// 0x00c5bf80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5b9c0/s00c5b9c0.cpp, src/game/SPGonzago/SPMissionRaid.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0146f688[];
extern "C" void __cdecl FUN_00c5b4b0(...);
extern "C" int __cdecl FUN_00c5bbc0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00c5bf80 {
    __forceinline void f() {
        int t1047;
        t1047 = (int)(*(int*)((char*)this));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1047));
            }
        }
    }
};

extern "C" void __fastcall FUN_00c5bf80(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1031;
    int t1035;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1051;
    int t1052;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)32);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)((int)g_0146f688);
            char* il2c_s1 = (char*)(t1004) - 32;
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1004) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)(t1004) + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)(t1004) + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)(t1004) + 24) = (float)(*(float*)(il2c_s1 + 24));
            *(int*)((char*)(t1004) + 28) = (int)(((int)(*(int*)(il2c_s1 + 28))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        t1011 = (int)(t1010 + (int)(-32));
        FUN_00c5b4b0((unsigned int)((int)(a4)), (unsigned int)(t1011), (unsigned int)(t1010));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(float*)((char*)((int)(a4)) + 20) = (float)(*(float*)((char*)(pa8) + 20));
        *(float*)((char*)((int)(a4)) + 24) = (float)(*(float*)((char*)(pa8) + 24));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)(pa8) + 28))));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1023 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1024 = (int)(t1023 >> (int)5);
    if ((unsigned int)(t1024) > (unsigned int)0) {
        t1025 = (int)(t1024 + t1024);
    } else {
        t1025 = (int)((int)1);
    }
    if (t1025 != (int)0) {
        t1026 = (int)(t1025);
        t1028 = (int)FUN_00f473a0((unsigned int)(((int)(t1026) * 32)), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1031 = (int)(t1028);
    } else {
        t1031 = (int)((int)0);
    }
    t1035 = (int)FUN_00c5bbc0((unsigned int)(((int)(*(int*)((char*)(t1003))))), (unsigned int)((int)(a4)), (unsigned int)(t1031));
    if (t1035 != (int)0) {
        *(int*)((char*)(t1035)) = (int)((int)g_0146f688);
        *(int*)((char*)(t1035) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(float*)((char*)(t1035) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1035) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(float*)((char*)(t1035) + 16) = (float)(*(float*)((char*)(a8) + 16));
        *(float*)((char*)(t1035) + 20) = (float)(*(float*)((char*)(a8) + 20));
        *(float*)((char*)(t1035) + 24) = (float)(*(float*)((char*)(a8) + 24));
        t1040 = (int)(*(int*)((char*)(a8) + 28));
        *(int*)((char*)(t1035) + 28) = (int)(t1040);
    }
    t1042 = (int)(t1035 + (int)32);
    t1041 = (int)(*(int*)((char*)(t1003) + 4));
    t1043 = (int)FUN_00c5bbc0((unsigned int)((int)(a4)), (unsigned int)(t1041), (unsigned int)(t1042));
    t1046 = (int)(t1043);
    ((il2c_m1_00c5bf80*)(t1003))->f();
    t1051 = (int)(t1025 * (int)32);
    t1052 = (int)(t1051 + t1031);
    *(int*)((char*)(t1003) + 4) = (int)(t1046);
    *(int*)((char*)(t1003) + 8) = (int)(t1052);
    *(int*)((char*)(t1003)) = (int)(t1031);
    return;
}
