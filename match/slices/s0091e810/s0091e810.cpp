// 0x0091e810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091e650/s0091e650.cpp, src/game/UTFSpore_Win32/ExceptionHandler.cpp.
#include <string.h>
extern "C" unsigned char g_0143d2c0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0091e3b0 { void FUN_0091e3b0(unsigned int); };
struct C_0091e770 { int FUN_0091e770(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0091e810 {
    __forceinline void f() {
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

extern "C" int __fastcall FUN_0091e810(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1043;
    char* il2c_e0;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)0);
    t1004 = (int)(t1003 + (int)28);
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    char* op2 = (char*)(t1003) + 8;
    *(int*)(op2) = (int)(t1004);
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    t1005 = (int)(t1004 + (int)16);
    *(int*)((char*)(t1003) + 12) = (int)(t1005);
    *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((int)0);
    il2c_m1_0091e810* mp1 = (il2c_m1_0091e810*)(t1003 + (int)48);
    mp1->f();
    t1007 = (int)((int)g_01667bac);
    *(int*)((char*)(t1003) + 60) = (int)(t1007);
    char* op1 = (char*)(t1003) + 64;
    *(int*)(op1) = (int)(t1007);
    *(int*)(op1 + 4) = (int)((int)g_01667bad);
    t1009 = (int)((int)0);
    *(unsigned short*)((char*)(t1003) + 76) = (unsigned short)((unsigned short)(t1009));
    il2c_e0 = (char*)(t1003) + 4;
    t1010 = (int)(*(int*)(il2c_e0 + 4));
    t1011 = (int)(*(int*)il2c_e0);
    t1013 = (int)(*(int*)((char*)(t1003) + 8) - t1010);
    memcpy((void*)((unsigned int)(t1011)), (const void*)((unsigned int)(t1010)), (unsigned int)((unsigned int)(t1013)));
    t1017 = (int)(t1010 - t1011);
    t1018 = (int)(t1017 >> (int)2);
    t1019 = (int)(-t1018);
    t1020 = (int)(t1019 + t1019);
    t1021 = (int)(t1020 + t1020);
    *(int*)((char*)(t1003) + 8) += t1021;
    if ((int)*(int*)((char*)(t1003)) == (int)0) {
        t1022 = (int)FUN_00f473a0((unsigned int)((int)136), (unsigned int)((int)g_0143d2c0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1022 != (int)0) {
            t1025 = (int)(t1022);
            t1026 = (int)((C_0091e770*)(t1025))->FUN_0091e770((unsigned int)(t1003));
        } else {
            t1026 = (int)((int)0);
        }
        t1029 = (int)(t1003);
        *(int*)((char*)(t1003)) = (int)(t1026);
        ((C_0091e3b0*)(t1029))->FUN_0091e3b0((unsigned int)((int)2));
    }
    t1043 = (int)(t1003);
    return (int)(t1043);
}
