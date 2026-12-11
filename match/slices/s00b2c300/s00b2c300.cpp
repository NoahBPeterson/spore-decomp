// 0x00b2c300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2b8a0/s00b2b8a0.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00affd00(...);
extern "C" void __cdecl FUN_00b2a400(...);
struct C_00b2a460 { void FUN_00b2a460(unsigned int); };
extern "C" int __cdecl FUN_00b2ad40(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b2c300 {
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

extern "C" void __fastcall FUN_00b2c300(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1025;
    int t1032;
    int t1072;
    int t12;
    int t1034;
    int t1035;
    int t1036;
    int t1071;
    int t1043;
    int t1044;
    int t1048;
    int t1053;
    int t1057;
    int t1058;
    int t1070;
    int t37;
    int t38;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)36);
            }
        }
        if (t1004 != (int)0) {
            ((C_00b2a460*)(t1004))->FUN_00b2a460((unsigned int)(((int)(t1004 + (int)(-36)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-36));
        FUN_00b2a400((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(float*)((char*)((int)(a4)) + 16) = (float)(*(float*)((char*)(pa8) + 16));
        *(float*)((char*)((int)(a4)) + 20) = (float)(*(float*)((char*)(pa8) + 20));
        *(float*)((char*)((int)(a4)) + 24) = (float)(*(float*)((char*)(pa8) + 24));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)(pa8) + 28))));
        *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)(pa8) + 32))));
        *(int*)((char*)(t1003) + 4) += (int)36;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)36);
    if (t1032 != (int)0) {
        t1072 = (int)(t1032 + t1032);
    } else {
        t1072 = (int)((int)1);
    }
    if (t1072 != (int)0) {
        t12 = (int)(t1072 * (int)8);
        t1034 = (int)(t1072 + t12);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1071 = (int)FUN_00f473a0((unsigned int)(t1036), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1071 = (int)((int)0);
    }
    t1043 = (int)(*(int*)((char*)(t1003)));
    t1044 = (int)FUN_00b2ad40((unsigned int)(t1043), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    t1048 = (int)(t1044);
    FUN_00affd00((unsigned int)(t1043), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    if (t1048 != (int)0) {
        t1053 = (int)(t1048);
        ((C_00b2a460*)(t1053))->FUN_00b2a460((unsigned int)(a8));
    }
    t1058 = (int)(t1048 + (int)36);
    t1057 = (int)(*(int*)((char*)(t1003) + 4));
    t1070 = (int)FUN_00b2ad40((unsigned int)((int)(a4)), (unsigned int)(t1057), (unsigned int)(t1058));
    FUN_00affd00((unsigned int)((int)(a4)), (unsigned int)(t1057), (unsigned int)(t1058));
    ((il2c_m1_00b2c300*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1071);
    *(int*)((char*)(t1003) + 4) = (int)(t1070);
    t37 = (int)(t1072 * (int)8);
    t38 = (int)(((int)(t1072 + t37)) * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1071 + t38)));
    return;
}
