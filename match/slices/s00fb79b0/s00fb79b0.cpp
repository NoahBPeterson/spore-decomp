// 0x00fb79b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb7720/s00fb7720.cpp.
#include <string.h>
extern "C" void __cdecl FUN_00f47380(...);
struct C_00fb7960 { void FUN_00fb7960(unsigned int, unsigned int); };

struct il2c_m1_00fb79b0 {
    __forceinline int f() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 4));
        t1013 = (int)(*(int*)((char*)this));
        ((C_00fb7960*)((int)this))->FUN_00fb7960((unsigned int)(t1013), (unsigned int)(t1012));
        t1019 = (int)(*(int*)((char*)((int)this)));
        return t1019;
    }
};
struct il2c_m2_00fb79b0 {
    __forceinline void f() {
        int t1023;
        int t1024;
        int t1025;
        t1023 = (int)(*(int*)((char*)this));
        t1024 = (int)(*(int*)((char*)this + 8));
        t1025 = (int)(t1024 - t1023);
        if (t1025 > (int)1) {
            if (t1023 != (int)0) {
                FUN_00f47380((unsigned int)(t1023));
            }
        }
    }
};

extern "C" void __fastcall FUN_00fb79b0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1003;
    int t1004;
    int t1005;
    int t17;
    int t1007;
    int t1010;
    int t1011;
    int t1019;
    int t1032;
    int t1033;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 12));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 8));
    t17 = (int)((int)0);
    t1007 = (int)(t1005 >> (int)2);
    if (t1007 > (int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1003) + 8));
            t1011 = (int)(*(int*)((char*)(t1010) + (t17)*4));
            if (t1011 != (int)0) {
                t1019 = ((il2c_m1_00fb79b0*)((int)(t1011 + (int)16)))->f();
                if (t1019 != (int)0) {
                    if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
                        FUN_00f47380((unsigned int)(t1019));
                    }
                }
                ((il2c_m2_00fb79b0*)(t1011))->f();
                FUN_00f47380((unsigned int)(t1011));
            }
            t17 = (int)(t17 + (int)1);
        } while (t17 < t1007);
    }
    il2c_e0 = (char*)(t1003) + 8;
    t1032 = (int)(*(int*)(il2c_e0 + 4));
    t1033 = (int)(*(int*)il2c_e0);
    t1035 = (int)(*(int*)((char*)(t1003) + 12) - t1032);
    memcpy((void*)((unsigned int)(t1033)), (const void*)((unsigned int)(t1032)), (unsigned int)((unsigned int)(t1035)));
    t1039 = (int)(t1032 - t1033);
    t1040 = (int)(t1039 >> (int)2);
    t1041 = (int)(-t1040);
    t1042 = (int)(t1041 + t1041);
    t1043 = (int)(t1042 + t1042);
    *(int*)((char*)(t1003) + 12) += t1043;
    *(int*)((char*)(t1003) + 4) = (int)((int)(-1));
    return;
}
