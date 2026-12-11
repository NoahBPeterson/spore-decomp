// 0x00a0bcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0bcf0/s00a0bcf0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00a093b0 { void FUN_00a093b0(unsigned int); };
extern "C" int __cdecl FUN_00a095f0(...);
extern "C" void __cdecl FUN_00a09630(...);
extern "C" void __cdecl FUN_00a096e0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00a0bcf0 {
    __forceinline void f(int t1017) {
        int t1021;
        if (t1017 != (int)this) {
            t1021 = (int)(*(int*)((char*)(t1017)));
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(t1021), (unsigned int)(((int)(*(int*)((char*)(t1017) + 4)))));
        }
    }
};
struct il2c_m2_00a0bcf0 {
    __forceinline void f() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1070));
            }
        }
    }
};

extern "C" void __fastcall FUN_00a0bcf0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1017;
    int t1028;
    int t1036;
    int t1076;
    int t16;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1077;
    int t1048;
    int t1049;
    int t1052;
    int t1058;
    int t1062;
    int t1063;
    int t1075;
    int t41;
    int t1078;
    int t1079;
    int t42;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1004 != (int)0) {
            ((C_00a093b0*)(t1004))->FUN_00a093b0((unsigned int)(((int)(t1004 + (int)(-28)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-28));
        FUN_00a096e0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(float*)((char*)((int)(a4))) = (float)(*(float*)((char*)(pa8)));
        t1017 = (int)(pa8 + (int)12);
        *(float*)((char*)((int)(a4)) + 4) = (float)(*(float*)((char*)(pa8) + 4));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        ((il2c_m1_00a0bcf0*)((int)((int)(a4) + (int)12)))->f(t1017);
        *(int*)((char*)(t1003) + 4) += (int)28;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1036 = (int)(t1028 / (int)28);
    if (t1036 != (int)0) {
        t1076 = (int)(t1036 + t1036);
    } else {
        t1076 = (int)((int)1);
    }
    if (t1076 != (int)0) {
        t16 = (int)(t1076 * (int)8);
        t1038 = (int)(t16);
        t1039 = (int)(t1038 - t1076);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1077 = (int)FUN_00f473a0((unsigned int)(t1041), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1077 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1003)));
    t1049 = (int)FUN_00a095f0((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    t1052 = (int)(t1049);
    FUN_00a09630((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    if (t1052 != (int)0) {
        t1058 = (int)(t1052);
        ((C_00a093b0*)(t1058))->FUN_00a093b0((unsigned int)(a8));
    }
    t1063 = (int)(t1052 + (int)28);
    t1062 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)FUN_00a095f0((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    FUN_00a09630((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    ((il2c_m2_00a0bcf0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1077);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    t41 = (int)(t1076 * (int)8);
    t1078 = (int)(t41);
    t1079 = (int)(t1078 - t1076);
    t42 = (int)(t1079 * (int)4);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1077 + t42)));
    return;
}
