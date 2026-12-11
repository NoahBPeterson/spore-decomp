// 0x00b7d180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b7cc60/s00b7cc60.cpp, src/game/SPGonzago/_at_00b70000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00b7cf50(...);
struct C_00b7cfa0 { void FUN_00b7cfa0(unsigned int); };
extern "C" int __cdecl FUN_00b7d000(...);
extern "C" void __cdecl FUN_00b7d120(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b7d180 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1069));
            }
        }
    }
};

extern "C" void __fastcall FUN_00b7d180(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1019;
    int t1028;
    int t1035;
    int t1076;
    int t16;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1075;
    int t1047;
    int t1048;
    int t1052;
    int t1057;
    int t1061;
    int t1062;
    int t1074;
    int t41;
    int t42;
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
            ((C_00b7cfa0*)(t1004))->FUN_00b7cfa0((unsigned int)(((int)(t1004 + (int)(-24)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-24));
        FUN_00b7d120((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        if (pa8 != (int)(a4)) {
            t1019 = (int)((int)(a4));
            ((C_00423650*)(t1019))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(pa8))))), (unsigned int)(((int)(*(int*)((char*)(pa8) + 4)))));
        }
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1035 = (int)(t1028 / (int)24);
    if (t1035 != (int)0) {
        t1076 = (int)(t1035 + t1035);
    } else {
        t1076 = (int)((int)1);
    }
    if (t1076 != (int)0) {
        t16 = (int)(t1076 * (int)2);
        t1037 = (int)(t1076 + t16);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)(t1039 + t1039);
        t1075 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1075 = (int)((int)0);
    }
    t1047 = (int)(*(int*)((char*)(t1003)));
    t1048 = (int)FUN_00b7d000((unsigned int)(t1047), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    t1052 = (int)(t1048);
    FUN_00b7cf50((unsigned int)(t1047), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    if (t1052 != (int)0) {
        t1057 = (int)(t1052);
        ((C_00b7cfa0*)(t1057))->FUN_00b7cfa0((unsigned int)(a8));
    }
    t1062 = (int)(t1052 + (int)24);
    t1061 = (int)(*(int*)((char*)(t1003) + 4));
    t1074 = (int)FUN_00b7d000((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    FUN_00b7cf50((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    ((il2c_m1_00b7d180*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1075);
    *(int*)((char*)(t1003) + 4) = (int)(t1074);
    t41 = (int)(t1076 * (int)2);
    t42 = (int)(((int)(t1076 + t41)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1075 + t42)));
    return;
}
