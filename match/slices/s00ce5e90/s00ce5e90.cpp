// 0x00ce5e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce4e10/s00ce4e10.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00ce2c10(...);
struct C_00ce4c40 { void FUN_00ce4c40(unsigned int); };
extern "C" int __cdecl FUN_00ce4e10(...);
struct C_00ce5050 { void FUN_00ce5050(unsigned int); };
extern "C" void __cdecl FUN_00ce5a40(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ce5e90 {
    __forceinline void f() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            FUN_00f47380((unsigned int)(t1072));
        }
    }
};

extern "C" void __fastcall FUN_00ce5e90(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    int t1020;
    int t1028;
    int t1029;
    int t1036;
    int t1078;
    int t14;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1079;
    int t1048;
    int t1049;
    int t1052;
    int t1059;
    int t1064;
    int t1065;
    int t1077;
    int t38;
    int t1080;
    int t39;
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
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 24))));
            ((C_00ce4c40*)(((int)(t1004 + (int)4))))->FUN_00ce4c40((unsigned int)(((int)(t1004 + (int)(-20)))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-24));
        FUN_00ce5a40((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(pa8 + (int)4);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((C_00ce5050*)(((int)((int)(a4) + (int)4))))->FUN_00ce5050((unsigned int)(t1020));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1028);
    t1036 = (int)(t1029 / (int)24);
    if (t1036 != (int)0) {
        t1078 = (int)(t1036 + t1036);
    } else {
        t1078 = (int)((int)1);
    }
    if (t1078 != (int)0) {
        t14 = (int)(t1078 * (int)2);
        t1038 = (int)(t1078 + t14);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1079 = (int)FUN_00f473a0((unsigned int)(t1041), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1079 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1003)));
    t1049 = (int)FUN_00ce4e10((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    t1052 = (int)(t1049);
    FUN_00ce2c10((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    if (t1052 != (int)0) {
        t1059 = (int)(a8 + (int)4);
        *(int*)((char*)(t1052)) = (int)(((int)(*(int*)((char*)(a8)))));
        ((C_00ce4c40*)(((int)(t1052 + (int)4))))->FUN_00ce4c40((unsigned int)(t1059));
    }
    t1065 = (int)(t1052 + (int)24);
    t1064 = (int)(*(int*)((char*)(t1003) + 4));
    t1077 = (int)FUN_00ce4e10((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    FUN_00ce2c10((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    ((il2c_m1_00ce5e90*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1079);
    *(int*)((char*)(t1003) + 4) = (int)(t1077);
    t38 = (int)(t1078 * (int)2);
    t1080 = (int)(t1078 + t38);
    t39 = (int)(t1080 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1079 + t39)));
    return;
}
