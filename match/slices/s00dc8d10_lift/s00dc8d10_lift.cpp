// 0x00dc8d10: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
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
    virtual int s25();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00ae68d0(...);
extern "C" void __cdecl FUN_00b0ce40(...);
extern "C" void __cdecl FUN_00dc6730(...);
extern "C" int __cdecl FUN_00dc6780(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00dc8d10
extern "C" int __fastcall FUN_00dc8d10(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1044;
    int t20;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t26;
    int t1053;
    int t1056;
    int t1059;
    int t1067;
    int t1068;
    int t1069;
    int t1104;
    int t1071;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1084;
    int t1085;
    int t44;
    int t1086;
    int t1087;
    int t49;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1097;
    int t53;
    int t1098;
    int t1099;
    int t1103;
    int t57;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 4));
    t1007 = (int)(*(int*)((char*)(t1005) + 8));
    t1008 = (int)(t1007 - t1006);
    t1009 = (int)(t1008 >> (int)2);
    if ((unsigned int)(t1002) <= (unsigned int)(t1009)) {
        if ((unsigned int)(t1002) <= (unsigned int)0) {
            return (int)(t1006);
        }
        t1011 = (int)((int)(a12));
        t1012 = (int)(*(int*)((char*)(t1011)));
        *(int*)&(a12) = (int)(t1012);
        if (t1012 != (int)0) {
            t1013 = (int)(*(int*)((char*)(t1012)));
            t1014 = (int)(*(int*)((char*)(t1013) + 96));
            ((void (__cdecl*)(void))(t1014))();
        }
        t1018 = (int)(*(int*)((char*)(t1005) + 4));
        t1019 = (int)(t1018 - (int)(a4));
        t1020 = (int)((int)*(volatile int*)&(a4));
        t1021 = (int)(*(volatile int*)((char*)(t1005) + 4));
        t1022 = (int)(t1019 >> (int)2);
        if ((unsigned int)(t1002) < (unsigned int)(t1022)) {
            t1023 = (int)(t1002 + t1002);
            t1024 = (int)(t1023 + t1023);
            t1025 = (int)(t1021);
            t1026 = (int)(t1025 - t1024);
            t1027 = (int)((int)&a8);
            FUN_00dc6730((unsigned int)(t1027), (unsigned int)(t1026), (unsigned int)(t1021), (unsigned int)(t1021), (unsigned int)(t1020));
            *(int*)((char*)(t1005) + 4) += t1024;
            t1031 = (int)((int)(a4));
            FUN_00ae68d0((unsigned int)(t1031), (unsigned int)(t1026), (unsigned int)(t1021));
            t1035 = (int)((int)&a12);
            t1036 = (int)(t1024 + t1031);
            t1006 = (int)FUN_00dc6780((unsigned int)(t1031), (unsigned int)(t1036), (unsigned int)(t1035));
        } else {
            t1039 = (int)((int)&a12);
            t1040 = (int)(t1002 - t1022);
            FUN_00b0ce40((unsigned int)(t1021), (unsigned int)(t1040), (unsigned int)(t1039), (unsigned int)(t1020));
            t1044 = (int)((int)(a4));
            t20 = (int)(t1040 * (int)4);
            t1045 = (int)(t20);
            *(int*)((char*)(t1005) + 4) += t1045;
            t1046 = (int)(*(volatile int*)((char*)(t1005) + 4));
            t1047 = (int)((int)(a4));
            t1048 = (int)((int)&a4);
            FUN_00dc6730((unsigned int)(t1048), (unsigned int)(t1047), (unsigned int)(t1021), (unsigned int)(t1046), (unsigned int)(t1044));
            t1052 = (int)((int)&a12);
            t26 = (int)(t1022 * (int)4);
            t1053 = (int)(t26);
            *(int*)((char*)(t1005) + 4) += t1053;
            t1006 = (int)FUN_00dc6780((unsigned int)(t1047), (unsigned int)(t1021), (unsigned int)(t1052));
        }
        t1056 = (int)((int)(a12));
        if (t1056 == (int)0) {
            return (int)(t1006);
        }
        t1059 = (int)((il2c_vc0*)(t1056))->s25();
        return (int)(t1059);
    }
    t1067 = (int)(t1006 - (int)*(int*)((char*)(t1005)));
    t1068 = (int)(t1067 >> (int)2);
    t1069 = (int)(t1068 + t1068);
    if ((unsigned int)(t1068) <= (unsigned int)0) {
        t1069 = (int)((int)1);
    }
    t1104 = (int)(t1068 + t1002);
    if ((unsigned int)(t1069) > (unsigned int)(t1104)) {
        t1104 = (int)(t1069);
    } else {
        t1069 = (int)(t1104);
    }
    if (t1069 != (int)0) {
        t1071 = (int)(t1069 + t1069);
        t1072 = (int)(t1071 + t1071);
        t1073 = (int)FUN_00f473a0((unsigned int)(t1072), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        *(int*)&(a8) = (int)(t1073);
    } else {
        *(int*)&(a8) = (int)((int)0);
    }
    t1076 = (int)(*(int*)((char*)(t1005)));
    t1077 = (int)((int)(a4));
    t1078 = (int)((int)(a8));
    t1079 = (int)(t1077);
    t1080 = (int)(t1079 - t1076);
    t1081 = (int)memcpy((void*)((unsigned int)(t1078)), (const void*)((unsigned int)(t1076)), (unsigned int)((unsigned int)(t1080)));
    t1084 = (int)((int)(a12));
    t1085 = (int)(t1080 >> (int)2);
    t44 = (int)(t1085 * (int)4);
    t1086 = (int)(t1081 + t44);
    t1087 = (int)((int)(a4));
    FUN_00b0ce40((unsigned int)(t1086), (unsigned int)(t1002), (unsigned int)(t1084), (unsigned int)(t1087));
    t49 = (int)(t1002 * (int)4);
    t1091 = (int)(t1086 + t49);
    t1092 = (int)(*(int*)((char*)(t1005) + 4));
    t1093 = (int)(t1092 - t1077);
    t1094 = (int)memcpy((void*)((unsigned int)(t1091)), (const void*)((unsigned int)(t1077)), (unsigned int)((unsigned int)(t1093)));
    t1097 = (int)(t1093 >> (int)2);
    t53 = (int)(t1097 * (int)4);
    t1098 = (int)(t1094 + t53);
    t1099 = (int)(*(int*)((char*)(t1005)));
    if (t1099 != (int)0) {
        if ((int)*(int*)((char*)(t1099) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1099));
        }
    }
    t1103 = (int)((int)(a8));
    *(int*)((char*)(t1005)) = (int)(t1103);
    t57 = (int)(t1104 * (int)4);
    t1006 = (int)(t1103 + t57);
    *(int*)((char*)(t1005) + 4) = (int)(t1098);
    *(int*)((char*)(t1005) + 8) = (int)(t1006);
    return (int)(t1006);
}
