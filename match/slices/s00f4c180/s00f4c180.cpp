// 0x00f4c180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f4baa0/s00f4baa0.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
extern "C" void __cdecl FUN_00705c00(...);
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __stdcall FUN_00406540(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" void __cdecl FUN_00f4b190(...);
extern "C" int __cdecl FUN_00f4b4c0(...);

struct il2c_m1_00f4c180 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1064));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f4c180(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1008;
    int t1011;
    int t1015;
    int t1016;
    int t1027;
    int t1029;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1043;
    int t1045;
    int t1046;
    int t1049;
    int t1052;
    int t1053;
    int t1057;
    int t1059;
    int t1060;
    int t1063;
    int t1068;
    int t1069;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1003)) {
                t1008 = (int)((int)(a8) + (int)452);
            }
        }
        if (t1003 != (int)0) {
            *(int*)((char*)(t1003)) = (int)(((int)(*(int*)((char*)(t1003) - 452))));
            t1011 = (int)(t1003 + (int)4);
            FUN_00406540((unsigned int)(t1011), (unsigned int)(((int)(t1003 + (int)(-448)))), (unsigned int)((int)28), (unsigned int)((int)16), (unsigned int)((int)&FUN_00705c00));
        }
        t1015 = (int)(*(int*)((char*)(t1002) + 4));
        t1016 = (int)(t1015 + (int)(-452));
        FUN_00f4b190((unsigned int)((int)(a4)), (unsigned int)(t1016), (unsigned int)(t1015));
        memcpy((void*)((int)(a4)), (const void*)(t1008), (unsigned int)((int)452));
        *(int*)((char*)(t1002) + 4) += (int)452;
        return;
    }
    t1027 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1029 = (int)(t1027);
    t1036 = (int)(t1029 / (int)452);
    if (t1036 != (int)0) {
        t1037 = (int)(t1036 + t1036);
    } else {
        t1037 = (int)((int)1);
    }
    if (t1037 != (int)0) {
        t1038 = (int)(t1037);
        t1040 = (int)FUN_00f473a0((unsigned int)(((int)(t1038) * 452)), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1002)));
    t1046 = (int)FUN_00f4b4c0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1043));
    t1049 = (int)(t1046);
    if (t1049 != (int)0) {
        t1052 = (int)((int)(a8) + (int)4);
        t1053 = (int)(t1049 + (int)4);
        *(int*)((char*)(t1049)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        FUN_00406540((unsigned int)(t1053), (unsigned int)(t1052), (unsigned int)((int)28), (unsigned int)((int)16), (unsigned int)((int)&FUN_00705c00));
    }
    t1057 = (int)(*(int*)((char*)(t1002) + 4));
    t1059 = (int)(t1049 + (int)452);
    t1060 = (int)FUN_00f4b4c0((unsigned int)((int)(a4)), (unsigned int)(t1057), (unsigned int)(t1059));
    t1063 = (int)(t1060);
    ((il2c_m1_00f4c180*)(t1002))->f();
    t1068 = (int)(t1037 * (int)452);
    t1069 = (int)(t1068 + t1043);
    *(int*)((char*)(t1002)) = (int)(t1043);
    *(int*)((char*)(t1002) + 8) = (int)(t1069);
    *(int*)((char*)(t1002) + 4) = (int)(t1063);
    return;
}
