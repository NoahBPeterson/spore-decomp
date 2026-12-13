// 0x00f14140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f13330/s00f13330.cpp, src/game/SPGonzago/_at_00f10000.cpp.
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00f14140 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if (t1056 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f14140(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1027;
    int t1029;
    int t1060;
    int t10;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t20;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t25;
    int t1055;
    int t29;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)8);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 8;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_t0))));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(op1))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        t1011 = (int)(t1010 + (int)(-8));
        t1013 = (int)(((int)(t1011 - (int)(a4))) >> (int)3);
        t1014 = (int)(t1013 + t1013);
        t1015 = (int)(t1014 + t1014);
        t1016 = (int)(t1015 + t1015);
        t1017 = (int)(t1010 - t1016);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1017, (int)(a4), ((int)(t1011 - (int)(a4))));
        t1021 = (int)(*(int*)((char*)(pa8)));
        *(int*)((char*)((int)(a4))) = (int)(t1021);
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)(t1003) + 4) += (int)8;
        return;
    }
    t1027 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1027 >> (int)3);
    if ((unsigned int)(t1029) > (unsigned int)0) {
        t1060 = (int)(t1029 + t1029);
    } else {
        t1060 = (int)((int)1);
    }
    if (t1060 != (int)0) {
        t10 = (int)(t1060 * (int)8);
        t1031 = (int)(t10);
        t1032 = (int)FUN_00f473a0((unsigned int)(t1031), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1035 = (int)(t1032);
    } else {
        t1035 = (int)((int)0);
    }
    t1036 = (int)(*(int*)((char*)(t1003)));
    t1038 = (int)((int)(a4));
    t1044 = (int)((double*)memcpy((void*)(t1035), (const void*)(t1036), (unsigned int)((char*)(t1038) - (char*)(t1036))) + ((double*)(t1038) - (double*)(t1036)));
    if (t1044 != (int)0) {
        *(int*)((char*)(t1044)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1044) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
    }
    t1048 = (int)(*(int*)((char*)(t1003) + 4));
    t1055 = (int)((double*)memcpy((void*)((t1044 + (int)8)), (const void*)((int)(a4)), (unsigned int)((char*)(t1048) - (char*)((int)(a4)))) + ((double*)(t1048) - (double*)((int)(a4))));
    ((il2c_m1_00f14140*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1035);
    t29 = (int)(t1060 * (int)8);
    *(int*)((char*)(t1003) + 4) = (int)(t1055);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1035 + t29)));
    return;
}
