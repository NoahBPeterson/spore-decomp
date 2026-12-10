// 0x00cc5b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
#include <string.h>
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00cc5290(...);
struct C_00cc5390 { void FUN_00cc5390(unsigned int); };

struct il2c_m1_00cc5b50 {
    __forceinline void f() {
        int t1005;
        int t1011;
        int t1012;
        t1005 = (int)(*(int*)((char*)this + 12));
        ((C_00cc5390*)((int)this))->FUN_00cc5390((unsigned int)(t1005));
        t1011 = (int)((int)this + (int)4);
        *(int*)((char*)(t1011)) = (int)(t1011);
        *(int*)((char*)((int)this) + 8) = (int)(t1011);
        t1012 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1012);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1012));
        *(int*)((char*)((int)this) + 20) = (int)(t1012);
    }
};
struct il2c_m2_00cc5b50 {
    __forceinline void f() {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this + 4));
        t1017 = (int)(*(int*)((char*)this));
        ((C_0050f740*)((int)this))->FUN_0050f740((unsigned int)(t1017), (unsigned int)(t1016));
    }
};

extern "C" void __fastcall FUN_00cc5b50(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1022;
    int t1023;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    t1004 = (int)((int)(self));
    ((il2c_m1_00cc5b50*)((int)(t1004 + (int)96)))->f();
    FUN_00cc5290();
    ((il2c_m2_00cc5b50*)((int)(t1004 + (int)124)))->f();
    il2c_e0 = (char*)(t1004) + 208;
    t1022 = (int)(*(int*)(il2c_e0 + 4));
    t1023 = (int)(*(int*)il2c_e0);
    t1025 = (int)(*(int*)((char*)(t1004) + 212) - t1022);
    memcpy((void*)((unsigned int)(t1023)), (const void*)((unsigned int)(t1022)), (unsigned int)((unsigned int)(t1025)));
    t1029 = (int)(t1022 - t1023);
    t1030 = (int)(t1029 >> (int)2);
    t1031 = (int)(-t1030);
    t1032 = (int)(t1031 + t1031);
    t1033 = (int)(t1032 + t1032);
    *(int*)((char*)(t1004) + 212) += t1033;
    return;
}

