// 0x007222f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00721240/s00721240.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
#include <string.h>
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_006de7f0 { void FUN_006de7f0(unsigned int); };
extern "C" int __cdecl FUN_00720dd0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_007222f0 {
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

extern "C" void __fastcall FUN_007222f0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1032;
    int t1039;
    int t1040;
    int t1041;
    int t1043;
    int t1046;
    int t1048;
    int t1049;
    int t1052;
    int t1054;
    int t1058;
    int t1060;
    int t1061;
    int t1064;
    int t1069;
    int t1070;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)52);
            }
        }
        if (t1003 != (int)0) {
            ((C_006de7f0*)(t1003))->FUN_006de7f0((unsigned int)(((int)(t1003 + (int)(-52)))));
        }
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (int)(t1014 + (int)(-52));
        if (t1015 != (int)(a4)) {
            do {
                t1015 = (int)(t1015 - (int)52);
                t1014 = (int)(t1014 - (int)52);
                t1017 = (int)(t1015);
                t1018 = (int)(t1014);
                memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((int)52));
            } while (t1015 != (int)(a4));
        }
        t1023 = (int)((int)(a4));
        memcpy((void*)(t1023), (const void*)(pa8), (unsigned int)((int)52));
        *(int*)((char*)(t1002) + 4) += (int)52;
        return;
    }
    t1032 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1039 = (int)(t1032 / (int)52);
    if (t1039 != (int)0) {
        t1040 = (int)(t1039 + t1039);
    } else {
        t1040 = (int)((int)1);
    }
    if (t1040 != (int)0) {
        t1041 = (int)(t1040);
        t1043 = (int)FUN_00f473a0((unsigned int)(((int)(t1041) * 52)), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1046 = (int)(t1043);
    } else {
        t1046 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1002)));
    t1049 = (int)FUN_00720dd0((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1046));
    t1052 = (int)(t1049);
    if (t1052 != (int)0) {
        t1054 = (int)(t1052);
        ((C_006de7f0*)(t1054))->FUN_006de7f0((unsigned int)(a8));
    }
    t1058 = (int)(*(int*)((char*)(t1002) + 4));
    t1060 = (int)(t1052 + (int)52);
    t1061 = (int)FUN_00720dd0((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1060));
    t1064 = (int)(t1061);
    ((il2c_m1_007222f0*)(t1002))->f();
    t1069 = (int)(t1040 * (int)52);
    t1070 = (int)(t1069 + t1046);
    *(int*)((char*)(t1002) + 8) = (int)(t1070);
    *(int*)((char*)(t1002) + 4) = (int)(t1064);
    *(int*)((char*)(t1002)) = (int)(t1046);
    return;
}
