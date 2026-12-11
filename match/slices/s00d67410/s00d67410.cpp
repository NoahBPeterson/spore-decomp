// 0x00d67410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d67140/s00d67140.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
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
    virtual int s22();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc2 {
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
    virtual void s33(int, int, int);
};
struct il2c_vc3 {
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
    virtual int s25();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_00aca360 { void FUN_00aca360(unsigned int); };
extern "C" int __cdecl FUN_00b3d480(...);
struct C_00bc2180 { int FUN_00bc2180(unsigned int); };
struct C_00c0ba10 { void FUN_00c0ba10(); };
struct C_00c0ee60 { int FUN_00c0ee60(); };
struct C_00c1ad10 { void FUN_00c1ad10(unsigned int); };
struct C_00c1aed0 { void FUN_00c1aed0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00cd40b0(...);
extern "C" void __cdecl FUN_00d66e10(...);

extern "C" void __cdecl FUN_00d67410(int a4, int a8, int a12, int a16, int a20, int a24)
{
    char* il2c_e0;
    int t1002;
    int t1004;
    int t1011;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    int t1033;
    int t1037;
    int t1041;
    float t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1068;
    int t1069;
    int t1070;
    int t1074;
    int t1079;
    t1002 = (int)((int)(a4));
    t1004 = (int)(t1002);
    ((C_00c1aed0*)(t1004))->FUN_00c1aed0((unsigned int)((int)0), (unsigned int)((int)0));
    t1011 = (int)((il2c_vc0*)((t1002 + (int)(192))))->s22();
    if ((unsigned char)(t1011) != (unsigned char)0) {
        t1014 = (int)(t1002);
        t1015 = (int)((C_00c0ee60*)(t1014))->FUN_00c0ee60();
        if (t1015 != (int)0) {
            t1019 = (int)(t1015);
            ((C_00aca360*)((int)FUN_00b3d480()))->FUN_00aca360((unsigned int)(((il2c_vc1*)(t1019))->s3()));
        }
    }
    t1033 = (int)(t1002);
    ((il2c_vc2*)(t1033))->s33((int)((int)0), (int)((int)0), (int)((int)0));
    *(int*)((char*)(t1002) + 2904) &= (int)(-8193);
    t1037 = (int)(t1002);
    ((C_00c1ad10*)(t1037))->FUN_00c1ad10((unsigned int)((int)0));
    t1041 = (int)(t1002);
    ((C_00c0ba10*)(t1041))->FUN_00c0ba10();
    t1046 = (float)((float)0);
    t1047 = (int)((int)(-1));
    *(int*)((char*)(t1002) + 3724) = (int)(t1047);
    *(int*)((char*)(t1002) + 3728) = (int)(t1047);
    *(float*)((char*)(t1002) + 3732) = (float)(t1046);
    il2c_e0 = (char*)(t1002) + 3736;
    t1048 = (int)(*(int*)(il2c_e0 + 4));
    t1049 = (int)(*(int*)il2c_e0);
    t1051 = (int)(*(int*)((char*)(t1002) + 3740) - t1048);
    memcpy((void*)((unsigned int)(t1049)), (const void*)((unsigned int)(t1048)), (unsigned int)((unsigned int)(t1051)));
    t1055 = (int)(t1048 - t1049);
    t1056 = (int)(t1055 >> (int)2);
    t1057 = (int)(-t1056);
    t1058 = (int)(t1057 + t1057);
    t1059 = (int)(t1058 + t1058);
    *(int*)((char*)(t1002) + 3740) += t1059;
    t1060 = (int)((int)(a24));
    t1061 = (int)(*(int*)((char*)(t1060) + 8));
    FUN_00d66e10((unsigned int)(t1002), (unsigned int)(t1061));
    t1065 = (int)FUN_00cd40b0();
    t1069 = (int)(t1065 + (int)456);
    t1070 = (int)(*(int*)((char*)(t1069)));
    ((C_00bc2180*)(t1070))->FUN_00bc2180((unsigned int)(((int)(*(int*)((char*)(t1060) + 12)))));
    int* hs_p1 = (int*)((char*)(t1060) + 12);
    *hs_p1 = (int)((int)0);
    t1074 = (int)(*(int*)((char*)(t1060) + 52));
    if (t1074 != (int)0) {
        ((il2c_vc3*)(t1074))->s25();
    }
    t1079 = (int)(*(int*)((char*)(t1060) + 48));
    if (t1079 != (int)0) {
        ((il2c_vc4*)(t1079))->s1();
        return;
    }
    return;
}
