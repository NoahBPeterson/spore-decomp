// 0x00d73100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d73090/s00d73090.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00d72bb0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00d73100 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1062));
            }
        }
    }
};

extern "C" void __fastcall FUN_00d73100(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1020;
    int t1030;
    int t1031;
    int t1039;
    int t34;
    int t15;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    unsigned char t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1061;
    int t32;
    int t1066;
    int t1067;
    int t33;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1003 != (int)0) {
            char* il2c_s1 = (char*)(t1003) - 28;
            *(unsigned char*)((char*)(t1003)) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1))));
            *(float*)((char*)(t1003) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1003) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1003) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)(t1003) + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)(t1003) + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)(t1003) + 24) = (float)(*(float*)(il2c_s1 + 24));
        }
        t1011 = (int)(*(int*)((char*)(t1002) + 4));
        t1012 = (int)(t1011 + (int)(-28));
        if (t1012 != (int)(a4)) {
            do {
                t1012 = (int)(t1012 - (int)28);
                t1011 = (int)(t1011 - (int)28);
                t1014 = (int)(t1012);
                t1015 = (int)(t1011);
                memcpy((void*)(t1015), (const void*)(t1014), (unsigned int)((int)28));
            } while (t1012 != (int)(a4));
        }
        t1020 = (int)((int)(a4));
        memcpy((void*)(t1020), (const void*)(pa8), (unsigned int)((int)28));
        *(int*)((char*)(t1002) + 4) += (int)28;
        return;
    }
    t1030 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1031 = (int)(t1030);
    t1039 = (int)(t1031 / (int)28);
    if (t1039 != (int)0) {
        t34 = (int)(t1039 + t1039);
    } else {
        t34 = (int)((int)1);
    }
    if (t34 != (int)0) {
        t15 = (int)(t34 * (int)8);
        t1041 = (int)(t15);
        t1042 = (int)(t1041 - t34);
        t1043 = (int)(t1042 + t1042);
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)FUN_00f473a0((unsigned int)(t1044), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1048 = (int)(t1045);
    } else {
        t1048 = (int)((int)0);
    }
    t1051 = (int)FUN_00d72bb0((unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)((int)(a4)), (unsigned int)(t1048));
    if (t1051 != (int)0) {
        t1055 = (unsigned char)(*(unsigned char*)((char*)(a8)));
        *(unsigned char*)((char*)(t1051)) = (unsigned char)(t1055);
        *(float*)((char*)(t1051) + 4) = (float)(*(float*)((char*)(a8) + 4));
        *(float*)((char*)(t1051) + 8) = (float)(*(float*)((char*)(a8) + 8));
        *(float*)((char*)(t1051) + 12) = (float)(*(float*)((char*)(a8) + 12));
        *(float*)((char*)(t1051) + 16) = (float)(*(float*)((char*)(a8) + 16));
        *(float*)((char*)(t1051) + 20) = (float)(*(float*)((char*)(a8) + 20));
        *(float*)((char*)(t1051) + 24) = (float)(*(float*)((char*)(a8) + 24));
    }
    t1057 = (int)(t1051 + (int)28);
    t1056 = (int)(*(int*)((char*)(t1002) + 4));
    t1058 = (int)FUN_00d72bb0((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    t1061 = (int)(t1058);
    ((il2c_m1_00d73100*)(t1002))->f();
    t32 = (int)(t34 * (int)8);
    t1066 = (int)(t32);
    t1067 = (int)(t1066 - t34);
    *(int*)((char*)(t1002)) = (int)(t1048);
    t33 = (int)(t1067 * (int)4);
    *(int*)((char*)(t1002) + 4) = (int)(t1061);
    *(int*)((char*)(t1002) + 8) = (int)(((int)(t1048 + t33)));
    return;
}
