// 0x0076cc00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076cc00/s0076cc00.cpp, src/game/SPEngine/_at_00760000.cpp.
#include <string.h>
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_0076b1f0 { void FUN_0076b1f0(unsigned int); };
extern "C" int __cdecl FUN_0076b9a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0076cc00 {
    __forceinline void f() {
        int t1067;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)0) {
            if ((int)*(int*)((char*)(t1067) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1067));
            }
        }
    }
};

extern "C" void __fastcall FUN_0076cc00(char* self, int edx_unused, int a4, int a8)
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
    int t1040;
    int t1071;
    int t17;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1052;
    int t1055;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t36;
    int t1072;
    int t37;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)40);
            }
        }
        if (t1003 != (int)0) {
            ((C_0076b1f0*)(t1003))->FUN_0076b1f0((unsigned int)(((int)(t1003 + (int)(-40)))));
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-40));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)40);
                t1014 = (int)(t1014 - (int)40);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)40));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)40));
        *(int*)((char*)(t1002) + 4) += (int)40;
        return;
    }
    t1033 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1040 = (int)(t1033 / (int)40);
    if (t1040 != (int)0) {
        t1071 = (int)(t1040 + t1040);
    } else {
        t1071 = (int)((int)1);
    }
    if (t1071 != (int)0) {
        t17 = (int)(t1071 * (int)4);
        t1042 = (int)(t1071 + t17);
        t1043 = (int)(t1042 + t1042);
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)FUN_00f473a0((unsigned int)(t1045), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1049 = (int)(t1046);
    } else {
        t1049 = (int)((int)0);
    }
    t1051 = (int)(*(int*)((char*)(t1002)));
    t1052 = (int)FUN_0076b9a0((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1049));
    t1055 = (int)(t1052);
    if (t1055 != (int)0) {
        t1057 = (int)(t1055);
        ((C_0076b1f0*)(t1057))->FUN_0076b1f0((unsigned int)(a8));
    }
    t1061 = (int)(*(int*)((char*)(t1002) + 4));
    t1062 = (int)(t1055 + (int)40);
    t1063 = (int)FUN_0076b9a0((unsigned int)((int)(a4)), (unsigned int)(t1061), (unsigned int)(t1062));
    t1066 = (int)(t1063);
    ((il2c_m1_0076cc00*)(t1002))->f();
    t36 = (int)(t1071 * (int)4);
    t1072 = (int)(t1071 + t36);
    *(int*)((char*)(t1002)) = (int)(t1049);
    t37 = (int)(t1072 * (int)8);
    *(int*)((char*)(t1002) + 4) = (int)(t1066);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1049 + t37)));
    return;
}
