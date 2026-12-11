// 0x00c512f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c50f00/s00c50f00.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00c50ad0(...);
extern "C" int __cdecl FUN_00c50e70(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00c512f0 {
    __forceinline void f() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1054));
            }
        }
    }
};

extern "C" void __fastcall FUN_00c512f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1023;
    int t1025;
    int t1032;
    int t29;
    int t10;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1048;
    int t1049;
    int t1050;
    int t1053;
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
            *(unsigned char*)((char*)(t1004) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 12))));
            *(float*)((char*)(t1004) + 16) = (float)(*(float*)(il2c_s1 + 16));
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
    t1023 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1023);
    t1032 = (int)(t1025 / (int)20);
    if (t1032 != (int)0) {
        t29 = (int)(t1032 + t1032);
    } else {
        t29 = (int)((int)1);
    }
    if (t29 != (int)0) {
        t10 = (int)(t29 * (int)4);
        t1034 = (int)(t29 + t10);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)FUN_00f473a0((unsigned int)(t1036), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_00c50e70((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1040));
    if (t1043 != (int)0) {
        *(float*)((char*)(t1043)) = (float)(*(float*)((char*)(a8)));
        *(float*)((char*)(t1043) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1043) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(unsigned char*)((char*)(t1043) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 12))));
        *(float*)((char*)(t1043) + 16) = (float)(*(float*)((char*)(a8) + 16));
    }
    t1049 = (int)(t1043 + (int)20);
    t1048 = (int)(*(int*)((char*)(t1003) + 4));
    t1050 = (int)FUN_00c50e70((unsigned int)((int)(a4)), (unsigned int)(t1048), (unsigned int)(t1049));
    t1053 = (int)(t1050);
    ((il2c_m1_00c512f0*)(t1003))->f();
    t27 = (int)(t29 * (int)4);
    *(int*)((char*)(t1003)) = (int)(t1040);
    t28 = (int)(((int)(t29 + t27)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1053);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1040 + t28)));
    return;
}
