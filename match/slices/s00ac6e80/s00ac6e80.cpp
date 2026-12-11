// 0x00ac6e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac6b90/s00ac6b90.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
struct C_00ac6c40 { void FUN_00ac6c40(unsigned int); };
extern "C" int __cdecl FUN_00ac6c90(...);
extern "C" void __cdecl FUN_00ac6de0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ac6e80 {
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

extern "C" void __fastcall FUN_00ac6e80(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1025;
    int t1033;
    int t1067;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1050;
    int t1052;
    int t1057;
    int t1058;
    int t1061;
    int t1068;
    int t1070;
    int t32;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)60);
            }
        }
        if (t1004 != (int)0) {
            t1008 = (int)(t1004 + (int)(-60));
            ((C_00ac6c40*)(t1004))->FUN_00ac6c40((unsigned int)(t1008));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-60));
        FUN_00ac6de0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        t1017 = (int)((int)(a4));
        ((C_00537dc0*)(t1017))->FUN_00537dc0((unsigned int)(pa8));
        *(float*)((char*)((int)(a4)) + 56) = (float)(*(float*)((char*)(pa8) + 56));
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) += (int)60;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)60);
    if (t1033 != (int)0) {
        t1067 = (int)(t1033 + t1033);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1035 = (int)(t1067);
        t1037 = (int)(((int)(t1035) * 16) - t1067);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00ac6c90((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1043));
    t1050 = (int)(t1047);
    if (t1050 != (int)0) {
        t1052 = (int)(t1050);
        ((C_00ac6c40*)(t1052))->FUN_00ac6c40((unsigned int)(a8));
    }
    t1057 = (int)(t1050 + (int)60);
    t1058 = (int)FUN_00ac6c90((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1057));
    t1061 = (int)(t1058);
    ((il2c_m1_00ac6e80*)(t1003))->f();
    t1068 = (int)(t1067);
    t1070 = (int)(((int)(t1068) * 16) - t1067);
    *(int*)((char*)(t1003)) = (int)(t1043);
    *(int*)((char*)(t1003) + 4) = (int)(t1061);
    t32 = (int)(t1070 * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1043 + t32)));
    return;
}
