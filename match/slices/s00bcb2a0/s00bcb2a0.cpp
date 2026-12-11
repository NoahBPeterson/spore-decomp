// 0x00bcb2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcb0b0/s00bcb0b0.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" void __cdecl FUN_006abeb0(...);
extern "C" void __cdecl FUN_00f47410(...);
#include <string.h>
extern "C" unsigned char g_0146690c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00926640 { void FUN_00926640(); };
struct C_00926720 { void FUN_00926720(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bc8550 { void FUN_00bc8550(); };
struct C_00bc97b0 { void FUN_00bc97b0(); };

struct il2c_m1_00bcb2a0 {
    __forceinline void f(int t1002, int t1004) {
        *(int*)((char*)(t1004)) = (int)(t1002);
        *(int*)((char*)((int)this) + 44) = (int)(t1002);
        *(int*)((char*)((int)this) + 100) = (int)(t1002);
        *(int*)((char*)((int)this) + 156) = (int)(t1002);
        *(int*)((char*)((int)this) + 212) = (int)(t1002);
        *(int*)((char*)((int)this) + 268) = (int)(t1002);
        *(int*)((char*)((int)this) + 324) = (int)(t1002);
        *(int*)((char*)((int)this) + 380) = (int)(t1002);
        *(int*)((char*)((int)this) + 436) = (int)(t1002);
        ((C_00bc97b0*)((int)this))->FUN_00bc97b0();
    }
};
struct il2c_m2_00bcb2a0 {
    __forceinline int f(int (&v_l32)[8]) {
        int t1020;
        int t1022;
        int t1026;
        t1020 = (int)((int)this + (int)8);
        t1022 = (int)((int)&v_l32);
        memcpy((void*)(t1020), (const void*)(t1022), (unsigned int)((int)32));
        t1026 = (int)((int)&v_l32);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
        return t1026;
    }
};
struct il2c_m3_00bcb2a0 {
    __forceinline int f(int (&v_l32)[8]) {
        int t1035;
        int t1037;
        int t1041;
        t1035 = (int)((int)this + (int)8);
        t1037 = (int)((int)&v_l32);
        memcpy((void*)(t1035), (const void*)(t1037), (unsigned int)((int)32));
        t1041 = (int)((int)&v_l32);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
        return t1041;
    }
};

extern "C" int __fastcall FUN_00bcb2a0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1011;
    int t1015;
    int v_l32[8];
    int t1026;
    int t1030;
    int t1041;
    int t1046;
    int t1049;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    ((il2c_m1_00bcb2a0*)((int)(t1004 + (int)8)))->f(t1002, t1004);
    t1011 = (int)(t1004 + (int)464);
    ((C_00bc8550*)(t1011))->FUN_00bc8550();
    *(int*)((char*)(t1004) + 1512) = (int)(t1002);
    char* op2 = (char*)(t1004) + 1516;
    *(int*)(op2) = (int)(t1002);
    *(int*)(op2 + 4) = (int)(t1002);
    *(int*)((char*)(t1004) + 1532) = (int)(t1002);
    char* op1 = (char*)(t1004) + 1536;
    *(int*)(op1) = (int)(t1002);
    t1015 = (int)((int)&v_l32);
    *(int*)((char*)(t1004) + 1540) = (int)((int)(-1));
    *(int*)((char*)(t1004) + 1544) = (int)(t1002);
    ((C_00926720*)(t1015))->FUN_00926720((unsigned int)((int)152), (unsigned int)((int)8), (unsigned int)((int)1), (unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)&FUN_006abeb0), (unsigned int)((int)&FUN_00f47410), (unsigned int)((int)g_0146690c));
    t1026 = ((il2c_m2_00bcb2a0*)((int)(t1004 + (int)1548)))->f(v_l32);
    ((C_00926640*)(t1026))->FUN_00926640();
    t1030 = (int)((int)&v_l32);
    ((C_00926720*)(t1030))->FUN_00926720((unsigned int)((int)40), (unsigned int)((int)4), (unsigned int)((int)8), (unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)&FUN_006abeb0), (unsigned int)((int)&FUN_00f47410), (unsigned int)((int)g_0146690c));
    t1041 = ((il2c_m3_00bcb2a0*)((int)(t1004 + (int)1588)))->f(v_l32);
    ((C_00926640*)(t1041))->FUN_00926640();
    t1046 = (int)((int)g_01667bac);
    *(int*)((char*)(t1004) + 1628) = (int)(t1046);
    *(int*)((char*)(t1004) + 1632) = (int)(t1046);
    *(int*)((char*)(t1004) + 1636) = (int)((int)g_01667bad);
    t1049 = (int)(t1004);
    return (int)(t1049);
}
