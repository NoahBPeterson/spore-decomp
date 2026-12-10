// 0x00c7dba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7d120/s00c7d120.cpp, src/game/SPGonzago/_at_00c70000.cpp.
#include <string.h>
struct C_00b48e40 { void FUN_00b48e40(unsigned int, unsigned int); };

struct il2c_m1_00c7dba0 {
    __forceinline void f() {
        int t1004;
        int t1005;
        t1004 = (int)(*(int*)((char*)this + 4));
        t1005 = (int)(*(int*)((char*)this));
        ((C_00b48e40*)((int)this))->FUN_00b48e40((unsigned int)(t1005), (unsigned int)(t1004));
    }
};
struct il2c_m2_00c7dba0 {
    __forceinline void f(int t1003, int t1011, int t1012) {
        int t1018;
        int t1019;
        int t1020;
        int t1021;
        int t1023;
        int t1024;
        int t1025;
        t1018 = (int)(t1011 - t1012);
        t1019 = (int)(t1018 >> (int)2);
        t1020 = (int)(-t1019);
        t1021 = (int)(t1020 + t1020);
        t1023 = (int)(t1021 + t1021);
        *(int*)((char*)(t1003) + 60) += t1023;
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        t1025 = (int)(*(int*)((char*)((int)this)));
        ((C_00b48e40*)((int)this))->FUN_00b48e40((unsigned int)(t1025), (unsigned int)(t1024));
    }
};

extern "C" void __fastcall FUN_00c7dba0(char* self, int edx_unused)
{
    char* il2c_e1;
    char* il2c_e0;
    int t1003;
    int t1011;
    int t1012;
    int t1014;
    int t1029;
    int t1030;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    t1003 = (int)((int)(self));
    ((il2c_m1_00c7dba0*)((int)(t1003 + (int)104)))->f();
    il2c_e0 = (char*)(t1003) + 56;
    t1011 = (int)(*(int*)(il2c_e0 + 4));
    t1012 = (int)(*(int*)il2c_e0);
    t1014 = (int)(*(int*)((char*)(t1003) + 60) - t1011);
    memcpy((void*)((unsigned int)(t1012)), (const void*)((unsigned int)(t1011)), (unsigned int)((unsigned int)(t1014)));
    ((il2c_m2_00c7dba0*)((int)(t1003 + (int)640)))->f(t1003, t1011, t1012);
    il2c_e1 = (char*)(t1003) + 80;
    t1029 = (int)(*(int*)(il2c_e1 + 4));
    t1030 = (int)(*(int*)il2c_e1);
    t1032 = (int)(*(int*)((char*)(t1003) + 84) - t1029);
    memcpy((void*)((unsigned int)(t1030)), (const void*)((unsigned int)(t1029)), (unsigned int)((unsigned int)(t1032)));
    t1036 = (int)(t1029 - t1030);
    t1037 = (int)(t1036 >> (int)2);
    t1038 = (int)(-t1037);
    t1039 = (int)(t1038 + t1038);
    t1040 = (int)(t1039 + t1039);
    *(int*)((char*)(t1003) + 84) += t1040;
    return;
}

