// 0x00bf5420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf51d0/s00bf51d0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
extern "C" void __cdecl FUN_00befb80(...);
extern "C" int __cdecl FUN_00bf2960(...);
extern "C" void __cdecl FUN_00bf2a10(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bf5420 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1062));
            }
        }
    }
};

extern "C" void __fastcall FUN_00bf5420(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1005;
    int t1010;
    int t1014;
    int t1015;
    int t1028;
    int t1029;
    int t1067;
    int t1031;
    int t1068;
    int t1038;
    int t1039;
    int t1043;
    int t1054;
    int t1055;
    int t1069;
    int t1070;
    int t1071;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1005 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1005)) {
                pa8 = (int)(pa8 + (int)32);
            }
        }
        if (t1005 != (int)0) {
            *(volatile int*)((char*)(t1005)) = (int)((int)g_01465d54);
            *(int*)((char*)(t1005) + 4) = (int)((int)0);
            char* il2c_s1 = (char*)(t1005) - 32;
            *(int*)((char*)(t1005) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)(t1005) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            char* op1 = il2c_s1 + 16;
            t1010 = (int)(*(int*)(op1));
            *(int*)(op1 + 32) = (int)(t1010);
            char* il2c_s2 = il2c_s1;
            *(int*)((char*)(t1005) + 20) = (int)(((int)(*(int*)(il2c_s2 + 20))));
            *(unsigned char*)((char*)(t1005) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 24))));
            *(int*)((char*)(t1005) + 28) = (int)(((int)(*(int*)(il2c_s2 + 28))));
            *(int*)((char*)(t1005)) = (int)((int)g_01464450);
        }
        t1014 = (int)(*(int*)((char*)(t1004) + 4));
        t1015 = (int)(t1014 + (int)(-32));
        FUN_00bf2a10((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(unsigned char*)((char*)((int)(a4)) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 24))));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)(pa8) + 28))));
        *(int*)((char*)(t1004) + 4) += (int)32;
        return;
    }
    t1028 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1029 = (int)(t1028 >> (int)5);
    if ((unsigned int)(t1029) > (unsigned int)0) {
        t1067 = (int)(t1029 + t1029);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1031 = (int)(t1067 * (int)32);
        t1068 = (int)FUN_00f473a0((unsigned int)(t1031), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1068 = (int)((int)0);
    }
    t1038 = (int)(*(int*)((char*)(t1004)));
    t1039 = (int)FUN_00bf2960((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    t1043 = (int)(t1039);
    FUN_00befb80((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    if (t1043 != (int)0) {
        *(volatile int*)((char*)(t1043)) = (int)((int)g_01465d54);
        *(int*)((char*)(t1043) + 4) = (int)((int)0);
        *(int*)((char*)(t1043) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(int*)((char*)(t1043) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        *(int*)((char*)(t1043) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        *(int*)((char*)(t1043) + 20) = (int)(((int)(*(int*)((char*)(a8) + 20))));
        *(unsigned char*)((char*)(t1043) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 24))));
        *(int*)((char*)(t1043) + 28) = (int)(((int)(*(int*)((char*)(a8) + 28))));
        *(int*)((char*)(t1043)) = (int)((int)g_01464450);
    }
    t1055 = (int)(t1043 + (int)32);
    t1054 = (int)(*(int*)((char*)(t1004) + 4));
    t1069 = (int)FUN_00bf2960((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    FUN_00befb80((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    ((il2c_m1_00bf5420*)(t1004))->f();
    t1070 = (int)(t1067 * (int)32);
    t1071 = (int)(t1070 + t1068);
    *(int*)((char*)(t1004)) = (int)(t1068);
    *(int*)((char*)(t1004) + 4) = (int)(t1069);
    *(int*)((char*)(t1004) + 8) = (int)(t1071);
    return;
}
