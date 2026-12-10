// 0x00d3bf30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d3b920/s00d3b920.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
#include <string.h>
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
    virtual void s48(int);
};

extern "C" int __cdecl FUN_00b3d350(...);

extern "C" bool __fastcall FUN_00d3bf30(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1022;
    int t1023;
    int t1025;
    float t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    bool t1038;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(unsigned char*)((char*)(t1004) + 48) = (unsigned char)((unsigned char)(t1005));
    t1007 = (int)FUN_00b3d350();
    t1010 = (int)(*(int*)((char*)(t1004) + 12));
    t1011 = (int)(t1010 - (int)*(int*)((char*)(t1004) + 8));
    t1012 = (int)(*(int*)((char*)(t1007) + 36));
    t1013 = (int)(t1011 >> (int)2);
    if ((unsigned int)(t1013) > (unsigned int)(t1005)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1004) + 8));
            t1015 = (int)(*(int*)((char*)(t1014) + (t1005)*4));
            t1018 = (int)(t1012);
            ((il2c_vc0*)(t1018))->s48((int)(t1015));
            t1005 = (int)(t1005 + (int)1);
        } while ((unsigned int)(t1005) < (unsigned int)(t1013));
    }
    il2c_e0 = (char*)(t1004) + 8;
    t1022 = (int)(*(int*)(il2c_e0 + 4));
    t1023 = (int)(*(int*)il2c_e0);
    t1025 = (int)(*(int*)((char*)(t1004) + 12) - t1022);
    memcpy((void*)((unsigned int)(t1023)), (const void*)((unsigned int)(t1022)), (unsigned int)((unsigned int)(t1025)));
    t1029 = (float)((float)(-1.0f));
    t1030 = (int)(t1022 - t1023);
    t1031 = (int)(t1030 >> (int)2);
    t1032 = (int)(-t1031);
    t1033 = (int)(t1032 + t1032);
    t1034 = (int)(t1033 + t1033);
    *(int*)((char*)(t1004) + 12) += t1034;
    *(float*)((char*)(t1004) + 52) = (float)(t1029);
    t1038 = true;
    return (bool)(t1038);
}

