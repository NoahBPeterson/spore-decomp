// 0x00e33850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e33270/s00e33270.cpp, src/game/SPGonzago/SPUISocialRainbow.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00951bb0(...);
extern "C" void __cdecl FUN_00c50ad0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e33850 {
    __forceinline void f() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if (t1061 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1061));
            }
        }
    }
};

extern "C" void __fastcall FUN_00e33850(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1013;
    int t1014;
    int t1026;
    int t1028;
    int t1035;
    int t1036;
    int t10;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1045;
    int t1046;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1060;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-20));
        FUN_00c50ad0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)(t1003) + 4) += (int)20;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1028 = (int)(t1026);
    t1035 = (int)(t1028 / (int)20);
    if (t1035 != (int)0) {
        t1036 = (int)(t1035 + t1035);
    } else {
        t1036 = (int)((int)1);
    }
    if (t1036 != (int)0) {
        t10 = (int)(t1036 * (int)4);
        t1037 = (int)(t1036 + t10);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1046 = (int)FUN_00951bb0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1043));
    if (t1046 != (int)0) {
        *(int*)((char*)(t1046)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1046) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1046) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(int*)((char*)(t1046) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        t1054 = (int)(*(int*)((char*)(a8) + 16));
        *(int*)((char*)(t1046) + 16) = (int)(t1054);
    }
    t1056 = (int)(t1046 + (int)20);
    t1055 = (int)(*(int*)((char*)(t1003) + 4));
    t1057 = (int)FUN_00951bb0((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    t1060 = (int)(t1057);
    ((il2c_m1_00e33850*)(t1003))->f();
    t27 = (int)(t1036 * (int)4);
    *(int*)((char*)(t1003)) = (int)(t1043);
    t28 = (int)(((int)(t1036 + t27)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1060);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1043 + t28)));
    return;
}
