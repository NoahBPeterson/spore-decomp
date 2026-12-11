// 0x00c67440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c66760/s00c66760.cpp, src/game/SPGonzago/_at_00c60000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00b115c0(...);
extern "C" void __cdecl FUN_00edba80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00c67440 {
    __forceinline void f() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            if ((int)*(int*)((char*)(t1042) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1042));
            }
        }
    }
};

extern "C" void __fastcall FUN_00c67440(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1046;
    int t1047;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1004) + 12) = (float)(*(float*)(il2c_s1 + 12));
        }
        t1008 = (int)(*(int*)((char*)(t1003) + 4));
        t1009 = (int)(t1008 + (int)(-16));
        FUN_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1020 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1021 = (int)(t1020 >> (int)4);
    if ((unsigned int)(t1021) > (unsigned int)0) {
        t1022 = (int)(t1021 + t1021);
    } else {
        t1022 = (int)((int)1);
    }
    if (t1022 != (int)0) {
        t1023 = (int)(t1022);
        t1025 = (int)FUN_00f473a0((unsigned int)(((int)(t1023) * 16)), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1028 = (int)(t1025);
    } else {
        t1028 = (int)((int)0);
    }
    t1029 = (int)(*(int*)((char*)(t1003)));
    t1032 = (int)FUN_00b115c0((unsigned int)(t1029), (unsigned int)((int)(a4)), (unsigned int)(t1028));
    if (t1032 != (int)0) {
        *(float*)((char*)(t1032)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1032) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1032) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1032) + 12) = (float)(*(float*)((char*)(a8) + 12));
    }
    t1037 = (int)(t1032 + (int)16);
    t1036 = (int)(*(int*)((char*)(t1003) + 4));
    t1038 = (int)FUN_00b115c0((unsigned int)((int)(a4)), (unsigned int)(t1036), (unsigned int)(t1037));
    t1041 = (int)(t1038);
    ((il2c_m1_00c67440*)(t1003))->f();
    t1046 = (int)(t1022 * (int)16);
    t1047 = (int)(t1046 + t1028);
    *(int*)((char*)(t1003) + 4) = (int)(t1041);
    *(int*)((char*)(t1003) + 8) = (int)(t1047);
    *(int*)((char*)(t1003)) = (int)(t1028);
    return;
}
