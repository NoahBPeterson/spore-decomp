// 0x0060ec20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_0060d140(...);
extern "C" void __cdecl FUN_00edba80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0060ec20 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};

extern "C" void __fastcall FUN_0060ec20(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1013;
    int t1014;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    unsigned char t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1056;
    int t1057;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            t1010 = (int)(*(int*)(il2c_s1 + 8));
            *(int*)((char*)(t1004) + 8) = (int)(t1010);
            char* il2c_s2 = il2c_s1;
            *(unsigned char*)((char*)(t1004) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 12))));
            *(unsigned char*)((char*)(t1004) + 13) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 13))));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-16));
        FUN_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1026 = (int)(t1025 >> (int)4);
    if ((unsigned int)(t1026) > (unsigned int)0) {
        t1027 = (int)(t1026 + t1026);
    } else {
        t1027 = (int)((int)1);
    }
    if (t1027 != (int)0) {
        t1028 = (int)(t1027);
        t1030 = (int)FUN_00f473a0((unsigned int)(((int)(t1028) * 16)), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1033 = (int)(t1030);
    } else {
        t1033 = (int)((int)0);
    }
    t1034 = (int)(*(int*)((char*)(t1003)));
    t1037 = (int)FUN_0060d140((unsigned int)(t1034), (unsigned int)((int)(a4)), (unsigned int)(t1033));
    if (t1037 != (int)0) {
        *(int*)((char*)(t1037)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1037) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1037) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(unsigned char*)((char*)(t1037) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 12))));
        t1045 = (unsigned char)(*(unsigned char*)((char*)(a8) + 13));
        *(unsigned char*)((char*)(t1037) + 13) = (unsigned char)(t1045);
    }
    t1047 = (int)(t1037 + (int)16);
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1048 = (int)FUN_0060d140((unsigned int)((int)(a4)), (unsigned int)(t1046), (unsigned int)(t1047));
    t1051 = (int)(t1048);
    ((il2c_m1_0060ec20*)(t1003))->f();
    t1056 = (int)(t1027 * (int)16);
    t1057 = (int)(t1056 + t1033);
    *(int*)((char*)(t1003) + 4) = (int)(t1051);
    *(int*)((char*)(t1003) + 8) = (int)(t1057);
    *(int*)((char*)(t1003)) = (int)(t1033);
    return;
}
