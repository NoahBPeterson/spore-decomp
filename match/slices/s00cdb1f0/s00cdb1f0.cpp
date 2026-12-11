// 0x00cdb1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cdab10/s00cdab10.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00cd6710(...);
extern "C" void __cdecl FUN_00cd67b0(...);
struct C_00cd7010 { void FUN_00cd7010(unsigned int); };
extern "C" int __cdecl FUN_00cd70c0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00cdb1f0 {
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

extern "C" void __fastcall FUN_00cdb1f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1019;
    int t1028;
    int t1036;
    int t1077;
    int t16;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1076;
    int t1048;
    int t1049;
    int t1053;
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
            ((C_00cd7010*)(t1004))->FUN_00cd7010((unsigned int)(((int)(t1004 + (int)(-28)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-28));
        FUN_00cd67b0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        if (pa8 != (int)(a4)) {
            t1019 = (int)((int)(a4));
            ((C_00423650*)(t1019))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(pa8))))), (unsigned int)(((int)(*(int*)((char*)(pa8) + 4)))));
        }
        *(float*)((char*)((int)(a4)) + 16) = (float)(*(float*)((char*)(pa8) + 16));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)((int)(a4)) + 24) = (int)(((int)(*(int*)((char*)(pa8) + 24))));
        *(int*)((char*)(t1003) + 4) += (int)28;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1036 = (int)(t1028 / (int)28);
    if (t1036 != (int)0) {
        t1077 = (int)(t1036 + t1036);
    } else {
        t1077 = (int)((int)1);
    }
    if (t1077 != (int)0) {
        t16 = (int)(t1077 * (int)8);
        t1038 = (int)(t16);
        t1039 = (int)(t1038 - t1077);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1076 = (int)FUN_00f473a0((unsigned int)(t1041), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1076 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1003)));
    t1049 = (int)FUN_00cd70c0((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    t1053 = (int)(t1049);
    FUN_00cd6710((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1076));
    if (t1053 != (int)0) {
        t1058 = (int)(t1053);
        ((C_00cd7010*)(t1058))->FUN_00cd7010((unsigned int)(a8));
    }
    t1063 = (int)(t1053 + (int)28);
    t1062 = (int)(*(int*)((char*)(t1003) + 4));
    t1075 = (int)FUN_00cd70c0((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    FUN_00cd6710((unsigned int)((int)(a4)), (unsigned int)(t1062), (unsigned int)(t1063));
    ((il2c_m1_00cdb1f0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1076);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    t41 = (int)(t1077 * (int)8);
    t1078 = (int)(t41);
    t1079 = (int)(t1078 - t1077);
    t42 = (int)(t1079 * (int)4);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1076 + t42)));
    return;
}
