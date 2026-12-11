// 0x00acb680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acb1b0/s00acb1b0.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00c50ad0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_00f9b050(...);

struct il2c_m1_00acb680 {
    __forceinline void f() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            if ((int)*(int*)((char*)(t1051) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1051));
            }
        }
    }
};

extern "C" void __fastcall FUN_00acb680(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1021;
    int t1023;
    int t1030;
    int t1031;
    int t10;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t27;
    int t1055;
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
            *(float*)((char*)(t1004) + 16) = (float)(*(float*)(il2c_s1 + 16));
        }
        t1008 = (int)(*(int*)((char*)(t1003) + 4));
        t1009 = (int)(t1008 + (int)(-20));
        FUN_00c50ad0((unsigned int)((int)(a4)), (unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)(t1003) + 4) += (int)20;
        return;
    }
    t1021 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1023 = (int)(t1021);
    t1030 = (int)(t1023 / (int)20);
    if (t1030 != (int)0) {
        t1031 = (int)(t1030 + t1030);
    } else {
        t1031 = (int)((int)1);
    }
    if (t1031 != (int)0) {
        t10 = (int)(t1031 * (int)4);
        t1032 = (int)(t1031 + t10);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)FUN_00f473a0((unsigned int)(t1034), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1038 = (int)(t1035);
    } else {
        t1038 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)FUN_00f9b050((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1038));
    if (t1041 != (int)0) {
        *(float*)((char*)(t1041)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1041) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1041) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1041) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(float*)((char*)(t1041) + 16) = (float)(*(float*)((char*)(a8) + 16));
    }
    t1046 = (int)(t1041 + (int)20);
    t1045 = (int)(*(int*)((char*)(t1003) + 4));
    t1047 = (int)FUN_00f9b050((unsigned int)((int)(a4)), (unsigned int)(t1045), (unsigned int)(t1046));
    t1050 = (int)(t1047);
    ((il2c_m1_00acb680*)(t1003))->f();
    t27 = (int)(t1031 * (int)4);
    t1055 = (int)(t1031 + t27);
    *(int*)((char*)(t1003)) = (int)(t1038);
    t28 = (int)(t1055 * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1050);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1038 + t28)));
    return;
}
