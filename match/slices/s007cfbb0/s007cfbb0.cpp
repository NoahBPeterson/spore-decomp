// 0x007cfbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007cf310/s007cf310.cpp.
#include <string.h>
struct C_00533500 { int FUN_00533500(unsigned int, unsigned int); };
struct C_006130e0 { void FUN_006130e0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_007cee40(...);
struct C_007cefd0 { void FUN_007cefd0(unsigned int, unsigned int); };

struct il2c_m1_007cfbb0 {
    __forceinline int f(int t1005) {
        int t1019;
        int t1020;
        int t1022;
        int t1025;
        int t1030;
        int t1031;
        int t1032;
        int t1034;
        int t1033;
        t1019 = (int)(*(int*)((char*)this));
        t1020 = (int)(*(int*)((char*)this + 4));
        t1022 = (int)FUN_007cee40((unsigned int)(t1020), (unsigned int)(t1020), (unsigned int)(t1019));
        t1025 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_007cefd0*)((int)this))->FUN_007cefd0((unsigned int)(t1022), (unsigned int)(t1025));
        t1030 = (int)(t1020 - t1019);
        t1031 = (int)(t1030 >> (int)4);
        t1032 = (int)(-t1031);
        t1033 = (int)(t1005 + (int)28);
        t1034 = (int)(t1032 * (int)16);
        *(int*)((char*)((int)this) + 4) += t1034;
        return t1033;
    }
};
struct il2c_m2_007cfbb0 {
    __forceinline void f(int t1005, int t1040, int t1041) {
        int t1047;
        int t1048;
        int t1049;
        int t1050;
        int t1051;
        int t1053;
        int t1054;
        int t1055;
        t1047 = (int)(t1040 - t1041);
        t1048 = (int)(t1047 >> (int)3);
        t1049 = (int)(-t1048);
        t1050 = (int)(t1049 + t1049);
        t1051 = (int)(t1050 + t1050);
        t1053 = (int)(t1051 + t1051);
        *(int*)((char*)(t1005) + 80) += t1053;
        t1054 = (int)(*(int*)((char*)((int)this) + 4));
        t1055 = (int)(*(int*)((char*)((int)this)));
        ((C_00533500*)((int)this))->FUN_00533500((unsigned int)(t1055), (unsigned int)(t1054));
    }
};

extern "C" void __fastcall FUN_007cfbb0(char* self, int edx_unused)
{
    char* il2c_e1;
    char* il2c_e0;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1033;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1043;
    t1005 = (int)((int)(self));
    il2c_e0 = (char*)(t1005) + 4;
    t1006 = (int)(*(int*)(il2c_e0 + 4));
    t1007 = (int)(*(int*)il2c_e0);
    t1009 = (int)(*(int*)((char*)(t1005) + 8) - t1006);
    memcpy((void*)((unsigned int)(t1007)), (const void*)((unsigned int)(t1006)), (unsigned int)((unsigned int)(t1009)));
    t1013 = (int)(t1006 - t1007);
    t1014 = (int)(t1013 >> (int)3);
    t1015 = (int)(-t1014);
    t1016 = (int)(t1015 + t1015);
    t1017 = (int)(t1016 + t1016);
    t1018 = (int)(t1017 + t1017);
    *(int*)((char*)(t1005) + 8) += t1018;
    t1033 = ((il2c_m1_007cfbb0*)((int)(t1005 + (int)52)))->f(t1005);
    t1035 = (int)(*(int*)((char*)(t1033) + 4));
    t1036 = (int)(*(int*)((char*)(t1033)));
    ((C_006130e0*)(t1033))->FUN_006130e0((unsigned int)(t1036), (unsigned int)(t1035));
    il2c_e1 = (char*)(t1005) + 76;
    t1040 = (int)(*(int*)(il2c_e1 + 4));
    t1041 = (int)(*(int*)il2c_e1);
    t1043 = (int)(*(int*)((char*)(t1005) + 80) - t1040);
    memcpy((void*)((unsigned int)(t1041)), (const void*)((unsigned int)(t1040)), (unsigned int)((unsigned int)(t1043)));
    ((il2c_m2_007cfbb0*)((int)(t1005 + (int)100)))->f(t1005, t1040, t1041);
    *(int*)((char*)(t1005)) = (int)((int)0);
    return;
}

