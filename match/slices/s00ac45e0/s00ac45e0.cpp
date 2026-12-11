// 0x00ac45e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac4060/s00ac4060.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00ac1ff0 { void FUN_00ac1ff0(unsigned int); };
extern "C" int __cdecl FUN_00ac2130(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00ac45e0 {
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

extern "C" void __fastcall FUN_00ac45e0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1033;
    int t1041;
    int t1073;
    int t1043;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1053;
    int t1054;
    int t1057;
    int t1059;
    int t1064;
    int t1065;
    int t1068;
    int t1074;
    int t1076;
    int t35;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)60);
            }
        }
        if (t1003 != (int)0) {
            ((C_00ac1ff0*)(t1003))->FUN_00ac1ff0((unsigned int)(((int)(t1003 + (int)(-60)))));
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-60));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)60);
                t1014 = (int)(t1014 - (int)60);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)60));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)60));
        *(int*)((char*)(t1002) + 4) += (int)60;
        return;
    }
    t1033 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1041 = (int)(t1033 / (int)60);
    if (t1041 != (int)0) {
        t1073 = (int)(t1041 + t1041);
    } else {
        t1073 = (int)((int)1);
    }
    if (t1073 != (int)0) {
        t1043 = (int)(t1073);
        t1045 = (int)(((int)(t1043) * 16) - t1073);
        t1046 = (int)(t1045 + t1045);
        t1047 = (int)(t1046 + t1046);
        t1048 = (int)FUN_00f473a0((unsigned int)(t1047), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1051 = (int)(t1048);
    } else {
        t1051 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1002)));
    t1054 = (int)FUN_00ac2130((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1051));
    t1057 = (int)(t1054);
    if (t1057 != (int)0) {
        t1059 = (int)(t1057);
        ((C_00ac1ff0*)(t1059))->FUN_00ac1ff0((unsigned int)(a8));
    }
    t1064 = (int)(t1057 + (int)60);
    t1065 = (int)FUN_00ac2130((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))), (unsigned int)(t1064));
    t1068 = (int)(t1065);
    ((il2c_m1_00ac45e0*)(t1002))->f();
    t1074 = (int)(t1073);
    t1076 = (int)(((int)(t1074) * 16) - t1073);
    *(int*)((char*)(t1002)) = (int)(t1051);
    t35 = (int)(t1076 * (int)4);
    *(int*)((char*)(t1002) + 4) = (int)(t1068);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1051 + t35)));
    return;
}
