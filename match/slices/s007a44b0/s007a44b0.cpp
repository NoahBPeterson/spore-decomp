// 0x007a44b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a41c0/s007a41c0.cpp, src/game/SPEngine/SPGraphicsStaticBufferDraw.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00720200(...);
extern "C" void __cdecl FUN_00cc8b50(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_007a44b0 {
    __forceinline void f() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1065));
            }
        }
    }
};

extern "C" void __fastcall FUN_007a44b0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    int t1028;
    int t1030;
    int t1037;
    int t1038;
    int t10;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1049;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)(t1004) + 20) = (int)(((int)(*(int*)(op1))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-24));
        FUN_00cc8b50((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1028);
    t1037 = (int)(t1030 / (int)24);
    if (t1037 != (int)0) {
        t1038 = (int)(t1037 + t1037);
    } else {
        t1038 = (int)((int)1);
    }
    if (t1038 != (int)0) {
        t10 = (int)(t1038 * (int)2);
        t1039 = (int)(t1038 + t10);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1043 = (int)FUN_00f473a0((unsigned int)(t1042), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1003)));
    t1049 = (int)FUN_00720200((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1046));
    if (t1049 != (int)0) {
        *(int*)((char*)(t1049)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1049) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1049) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(int*)((char*)(t1049) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        *(int*)((char*)(t1049) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        t1058 = (int)(*(int*)((char*)(a8) + 20));
        *(int*)((char*)(t1049) + 20) = (int)(t1058);
    }
    t1060 = (int)(t1049 + (int)24);
    t1059 = (int)(*(int*)((char*)(t1003) + 4));
    t1061 = (int)FUN_00720200((unsigned int)((int)(a4)), (unsigned int)(t1059), (unsigned int)(t1060));
    t1064 = (int)(t1061);
    ((il2c_m1_007a44b0*)(t1003))->f();
    t27 = (int)(t1038 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1046);
    t28 = (int)(((int)(t1038 + t27)) * (int)8);
    *(int*)((char*)(t1003) + 4) = (int)(t1064);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1046 + t28)));
    return;
}
