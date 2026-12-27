// 0x00c58600: lifted from retail (byte-exact); names still to be recovered.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00c576d0 { void FUN_00c576d0(unsigned int); };
extern "C" void __cdecl FUN_00c577d0(...);

struct il2c_m1_00c58600 {
    __forceinline void f() {
        int t1074;
        t1074 = (int)(*(int*)((char*)this));
        if (t1074 != (int)0) {
            if ((int)*(int*)((char*)(t1074) - 4) != (int)0) {
                ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&operator delete[]))((unsigned int)(t1074));
            }
        }
    }
};

#include <stddef.h>
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
namespace SP { struct tBuyerInfo { tBuyerInfo* operator=(const tBuyerInfo& other); }; }   // 0x00c576d0
extern "C" SP::tBuyerInfo* __cdecl copy_forward_buyer(SP::tBuyerInfo* pFirst, SP::tBuyerInfo* pLast, SP::tBuyerInfo* pDest) throw(...);    // 0x00c57780
extern "C" SP::tBuyerInfo* __cdecl copy_backward_buyer(SP::tBuyerInfo* pFirst, SP::tBuyerInfo* pLast, SP::tBuyerInfo* pDest) throw(...);   // 0x00c57930

// @ 0x00c58600
extern "C" void __fastcall FUN_00c58600(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1018;
    int t1019;
    int t1023;
    int t1031;
    int t1038;
    int t1080;
    int t14;
    int t1040;
    int t1041;
    int t1042;
    int t1079;
    int t1048;
    int t1049;
    int t1053;
    int t1058;
    int t1066;
    int t1067;
    int t1078;
    int t39;
    int t40;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 12;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s47();
            }
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
            char* op1 = il2c_t0 + 8;
            *(int*)((char*)(t1006) + 8) = (int)(((int)(*(int*)(op1))));
        }
        t1018 = (int)(*(int*)((char*)(t1004) + 4));
        t1019 = (int)(t1018 + (int)(-12));
        ((void (__cdecl*)(...))&copy_backward_buyer)((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018));
        t1023 = (int)((int)(a4));
        (((C_00c576d0*)(t1023))->*reinterpret_cast<void (C_00c576d0::*)(unsigned int)>(&SP::tBuyerInfo::operator=))((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)12;
        return;
    }
    t1031 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1038 = (int)(t1031 / (int)12);
    if (t1038 != (int)0) {
        t1080 = (int)(t1038 + t1038);
    } else {
        t1080 = (int)((int)1);
    }
    if (t1080 != (int)0) {
        t14 = (int)(t1080 * (int)2);
        t1040 = (int)(t1080 + t14);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1079 = (int)((int (__cdecl*)(...))static_cast<void* (*)(size_t, const char*, int, unsigned, const char*, int)>(&operator new[]))((unsigned int)(t1042), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1079 = (int)((int)0);
    }
    t1048 = (int)(*(int*)((char*)(t1004)));
    t1049 = (int)((int (__cdecl*)(...))&copy_forward_buyer)((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    t1053 = (int)(t1049);
    FUN_00c577d0((unsigned int)(t1048), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    if (t1053 != (int)0) {
        t1058 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1053)) = (int)(t1058);
        if (t1058 != (int)0) {
            ((il2c_vc1*)(t1058))->s47();
        }
        *(int*)((char*)(t1053) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1053) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
    }
    t1067 = (int)(t1053 + (int)12);
    t1066 = (int)(*(int*)((char*)(t1004) + 4));
    t1078 = (int)((int (__cdecl*)(...))&copy_forward_buyer)((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    FUN_00c577d0((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    ((il2c_m1_00c58600*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1079);
    *(int*)((char*)(t1004) + 4) = (int)(t1078);
    t39 = (int)(t1080 * (int)2);
    t40 = (int)(((int)(t1080 + t39)) * (int)4);
    *(int*)((char*)(t1004) + 8) = (int)(((int)(t1079 + t40)));
    return;
}
