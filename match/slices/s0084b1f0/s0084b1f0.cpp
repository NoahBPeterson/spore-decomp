// 0x0084b1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084af40/s0084af40.cpp, src/game/UTFSpore_Win32/EAIME.cpp.
#include <string.h>
struct C_0084aad0 { void FUN_0084aad0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0084ab40(...);
struct C_0084af40 { void FUN_0084af40(); };

struct il2c_m1_0084b1f0 {
    __forceinline void f() {
        int t1006;
        int t1007;
        int t1009;
        int t1012;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        t1006 = (int)(*(int*)((char*)this));
        t1007 = (int)(*(int*)((char*)this + 4));
        t1009 = (int)FUN_0084ab40((unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1006));
        t1012 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_0084aad0*)((int)this))->FUN_0084aad0((unsigned int)(t1009), (unsigned int)(t1012));
        t1017 = (int)(t1007 - t1006);
        t1018 = (int)(t1017 >> (int)4);
        t1019 = (int)(-t1018);
        t1020 = (int)(t1019 * (int)16);
        *(int*)((char*)((int)this) + 4) += t1020;
    }
};

extern "C" void __fastcall FUN_0084b1f0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1005;
    int t1021;
    int t1022;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    t1005 = (int)((int)(self));
    ((il2c_m1_0084b1f0*)((int)(t1005 + (int)36)))->f();
    il2c_e0 = (char*)(t1005) + 56;
    t1021 = (int)(*(int*)(il2c_e0 + 4));
    t1022 = (int)(*(int*)il2c_e0);
    t1024 = (int)(*(int*)((char*)(t1005) + 60) - t1021);
    memcpy((void*)((unsigned int)(t1022)), (const void*)((unsigned int)(t1021)), (unsigned int)((unsigned int)(t1024)));
    t1028 = (int)(t1021 - t1022);
    t1029 = (int)(t1028 >> (int)2);
    t1030 = (int)(-t1029);
    t1031 = (int)(t1030 + t1030);
    t1032 = (int)(t1031 + t1031);
    *(int*)((char*)(t1005) + 60) += t1032;
    t1033 = (int)(t1005);
    ((C_0084af40*)(t1033))->FUN_0084af40();
    return;
}
