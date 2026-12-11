// 0x00a8ce30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a8c850/s00a8c850.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
struct C_00a89de0 { void FUN_00a89de0(unsigned int); };
extern "C" int __cdecl FUN_00a89f70(...);
extern "C" void __cdecl FUN_00a8a0f0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00a8ce30 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1063));
            }
        }
    }
};

extern "C" void __fastcall FUN_00a8ce30(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1017;
    int t1029;
    int t1036;
    int t1038;
    int t1039;
    int t1041;
    int t1044;
    int t1046;
    int t1047;
    int t1050;
    int t1052;
    int t1056;
    int t1057;
    int t1059;
    int t1062;
    int t1067;
    int t1068;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)76);
            }
        }
        if (t1004 != (int)0) {
            ((C_00a89de0*)(t1004))->FUN_00a89de0((unsigned int)(((int)(t1004 + (int)(-76)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-76));
        FUN_00a8a0f0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        t1017 = (int)((int)(a4));
        ((C_00537dc0*)(t1017))->FUN_00537dc0((unsigned int)(pa8));
        *(int*)((char*)((int)(a4)) + 56) = (int)(((int)(*(int*)((char*)(pa8) + 56))));
        *(int*)((char*)((int)(a4)) + 60) = (int)(((int)(*(int*)((char*)(pa8) + 60))));
        *(int*)((char*)((int)(a4)) + 64) = (int)(((int)(*(int*)((char*)(pa8) + 64))));
        *(int*)((char*)((int)(a4)) + 68) = (int)(((int)(*(int*)((char*)(pa8) + 68))));
        *(int*)((char*)((int)(a4)) + 72) = (int)(((int)(*(int*)((char*)(pa8) + 72))));
        *(int*)((char*)(t1003) + 4) += (int)76;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1036 = (int)(t1029 / (int)76);
    if (t1036 != (int)0) {
        t1038 = (int)(t1036 + t1036);
    } else {
        t1038 = (int)((int)1);
    }
    if (t1038 != (int)0) {
        t1039 = (int)(t1038);
        t1041 = (int)FUN_00f473a0((unsigned int)(((int)(t1039) * 76)), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1044 = (int)(t1041);
    } else {
        t1044 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00a89f70((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1044));
    t1050 = (int)(t1047);
    if (t1050 != (int)0) {
        t1052 = (int)(t1050);
        ((C_00a89de0*)(t1052))->FUN_00a89de0((unsigned int)(a8));
    }
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1057 = (int)(t1050 + (int)76);
    t1059 = (int)FUN_00a89f70((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    t1062 = (int)(t1059);
    ((il2c_m1_00a8ce30*)(t1003))->f();
    t1067 = (int)(t1038 * (int)76);
    t1068 = (int)(t1067 + t1044);
    *(int*)((char*)(t1003)) = (int)(t1044);
    *(int*)((char*)(t1003) + 4) = (int)(t1062);
    *(int*)((char*)(t1003) + 8) = (int)(t1068);
    return;
}
