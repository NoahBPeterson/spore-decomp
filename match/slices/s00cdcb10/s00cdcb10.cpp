// 0x00cdcb10: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual int s11();
};
struct il2c_vc4 {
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
    virtual int s36();
};
struct il2c_vc5 {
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
    virtual float s32(int);
};
struct il2c_gm6 { void m(float); };
typedef void (il2c_gm6::*il2c_gp6)(float);
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_018c6d19[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004dfb50 { void FUN_004dfb50(unsigned int, unsigned int); };
struct C_00b1e410 { int FUN_00b1e410(unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b32250 { int FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d320(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d410(...);
struct C_00ba95a0 { void FUN_00ba95a0(unsigned int); };
struct C_00bca040 { void FUN_00bca040(unsigned int); };
struct C_00bca0c0 { int FUN_00bca0c0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c0bbe0 { void FUN_00c0bbe0(); };
struct C_00c0f9b0 { int FUN_00c0f9b0(unsigned int, unsigned int); };
struct C_00c14070 { void FUN_00c14070(unsigned int); };
struct C_00c21bf0 { void FUN_00c21bf0(unsigned int, unsigned int); };
struct C_00c22820 { int FUN_00c22820(); };
struct C_00c22dc0 { int FUN_00c22dc0(); };
struct C_00c79f00 { void FUN_00c79f00(unsigned int, unsigned int); };
struct C_00c8e820 { int FUN_00c8e820(unsigned int); };
struct C_00c99550 { void FUN_00c99550(float); };
struct C_00cca880 { void FUN_00cca880(unsigned int, unsigned int); };
struct C_00ccef10 { int FUN_00ccef10(unsigned int); };
struct C_00cd43e0 { int FUN_00cd43e0(unsigned int); };
struct C_00ce0a20 { void FUN_00ce0a20(); };
struct C_00e3e350 { void FUN_00e3e350(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct C_00f67d90 { int FUN_00f67d90(); };

// @ 0x00cdcb10
extern "C" int __fastcall FUN_00cdcb10(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int v_l20[5];
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1043;
    int t1044;
    int t1055;
    int t1058;
    int t1066;
    int t1073;
    int t1076;
    int t42;
    int t1083;
    int t1084;
    int t1087;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1096;
    int t101;
    int t1100;
    int t1101;
    int t1105;
    int t1112;
    int t1115;
    double t58;
    int t1119;
    int t1122;
    int t1123;
    int t1126;
    int t1127;
    int t1128;
    int t1134;
    int t1191;
    int t1192;
    int t1138;
    int t1139;
    int t1141;
    int t1142;
    int t1144;
    int t1145;
    float t70;
    int t1150;
    int t1154;
    int t1158;
    int t1162;
    int t1163;
    int t1164;
    int t1167;
    int t1171;
    int t1172;
    int t1175;
    int t1179;
    int t1184;
    int t1187;
    int t1193;
    int t98;
    t1003 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 40) == (unsigned char)1) {
        *(unsigned char*)((char*)(t1003) + 40) = (unsigned char)((int)0);
        t1006 = (int)FUN_00b3d380();
        t1009 = (int)(t1006);
        t1010 = (int)((C_00b32250*)(t1009))->FUN_00b32250((unsigned int)((int)79640742));
        if ((int)*(int*)((char*)(t1003) + 760) != (int)0) {
            t1013 = (int)FUN_00b3d300();
            t1016 = (int)(t1013);
            t1017 = (int)((C_00b21340*)(t1016))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6d19));
            t1020 = (int)(t1017 + (int)4);
            t1021 = (int)((int)&v_l20);
            ((C_00ba95a0*)(t1021))->FUN_00ba95a0((unsigned int)(t1020));
            t1025 = (int)((*(int*)&v_l20[0]));
            t1026 = (int)((*(int*)&v_l20[1]));
            t1027 = (int)(t1025);
            if (t1025 != t1026) {
                do {
                    t1028 = (int)(*(int*)((char*)(t1027)));
                    t1029 = (int)(*(int*)((char*)(t1028) + 656));
                    if (t1029 != (int)0) {
                        ((C_00ce0a20*)(t1029))->FUN_00ce0a20();
                    }
                    t1027 = (int)(t1027 + (int)4);
                } while (t1027 != t1026);
            }
            t1033 = (int)(*(int*)((char*)(t1003) + 760));
            t1034 = (int)(t1033 + (int)24);
            t1035 = (int)(t1003);
            t1010 = (int)((C_00cd43e0*)(t1035))->FUN_00cd43e0((unsigned int)(t1034));
            t1038 = (int)(*(int*)((char*)(t1003) + 760));
            if (t1038 != (int)0) {
                *(int*)((char*)(t1003) + 760) = (int)((int)0);
                t1010 = (int)((il2c_vc0*)(t1038))->s2();
            }
            t1043 = (int)(t1025);
            if ((unsigned int)(t1025) < (unsigned int)(t1026)) {
                do {
                    t1044 = (int)(*(int*)((char*)(t1043)));
                    if (t1044 != (int)0) {
                        t1010 = (int)((il2c_vc1*)(t1044))->s1();
                    }
                    t1043 = (int)(t1043 + (int)4);
                } while ((unsigned int)(t1043) < (unsigned int)(t1026));
            }
            if (t1025 != (int)0) {
                if ((int)*(int*)((char*)(t1025) - 4) != (int)0) {
                    t1010 = (int)FUN_00f47380((unsigned int)(t1025));
                }
            }
        }
        return (int)(t1010);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 41) == (unsigned char)1) {
        *(unsigned char*)((char*)(t1003) + 41) = (unsigned char)((int)0);
        t1055 = (int)FUN_00b3d380();
        t1058 = (int)(t1055);
        t1010 = (int)((C_00b32250*)(t1058))->FUN_00b32250((unsigned int)((int)79640742));
        if ((int)*(int*)((char*)(t1003) + 760) == (int)0) {
            return (int)(t1010);
        }
        t1010 = (int)FUN_00b3d280();
        if (t1010 != (int)0) {
            *(unsigned char*)((char*)(t1010) + 868) = (unsigned char)((int)1);
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 929) == (unsigned char)0) {
            ((C_00e3e350*)(((int)FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c04), (unsigned int)((int)1));
            t1010 = (int)((C_00b1e410*)(((int)FUN_00b3d320())))->FUN_00b1e410((unsigned int)((int)g_01654c04));
        }
        t1076 = (int)(*(int*)((char*)(t1003) + 760));
        if (t1076 == (int)0) {
            return (int)(t1010);
        }
        *(int*)((char*)(t1003) + 760) = (int)((int)0);
        t42 = (int)((il2c_vc2*)(t1076))->s2();
        return (int)(t42);
    }
    t1083 = (int)(*(int*)((char*)(t1003) + 908));
    t1084 = (int)(*(int*)((char*)(t1003) + 572));
    t1010 = (int)((C_00ccef10*)(t1084))->FUN_00ccef10((unsigned int)(t1083));
    *(int*)((char*)(t1003) + 908) = (int)((int)(-1));
    if ((int)*(int*)((char*)(t1003) + 760) == (int)0) {
        return (int)(t1010);
    }
    t1087 = (int)FUN_00b3d300();
    t1090 = (int)(t1087);
    t1091 = (int)((C_00bfc5f0*)(t1090))->FUN_00bfc5f0();
    t1094 = (int)(t1091);
    t1095 = (int)(t1094);
    t1096 = (int)((C_00c8e820*)(t1095))->FUN_00c8e820((unsigned int)((int)0));
    t101 = (int)(t1096);
    t1100 = (int)(*(int*)((char*)(t1003) + 760));
    t1101 = (int)(t1100 + (int)24);
    ((C_004dfb50*)(((int)FUN_00401090())))->FUN_004dfb50((unsigned int)(t101), (unsigned int)(t1101));
    t1112 = (int)((il2c_vc3*)((t1094 + (int)(288))))->s11();
    t1115 = (int)(t1094);
    t58 = (double)sqrt((double)((((float)*(float*)((char*)(t1112) + 8) * (float)*(float*)((char*)(t1112) + 8)) + (((float)*(float*)((char*)(t1112) + 4) * (float)*(float*)((char*)(t1112) + 4)) + ((float)*(float*)((char*)(t1112)) * (float)*(float*)((char*)(t1112)))))));
    ((C_00c99550*)(t1115))->FUN_00c99550((float)((t58)));
    t1119 = (int)FUN_00b3d300();
    t1122 = (int)(t1119);
    t1123 = (int)((C_00f67d90*)(t1122))->FUN_00f67d90();
    t1126 = (int)(*(int*)((char*)(t1003) + 760));
    t1127 = (int)(*(int*)((char*)(t1126) + 52));
    t1128 = (int)(t1123);
    ((C_00c79f00*)(t1128))->FUN_00c79f00((unsigned int)((int)90006325), (unsigned int)(t1127));
    t1134 = (int)(t1094);
    t1010 = (int)((il2c_vc4*)(t1134))->s36();
    t1191 = (int)(*(int*)((char*)(t1010)));
    t1192 = (int)(t1010);
    if (t1191 != (int)*(int*)((char*)(t1010) + 4)) {
        do {
            t1138 = (int)(*(int*)((char*)(t1191)));
            t1139 = (int)(*(int*)((char*)(t101) + 1340));
            t1141 = (int)(*(int*)((char*)(t1138) + 192));
            t1142 = (int)(t1138 + (int)192);
            *(int*)((char*)(t1138) + 2852) = (int)(t1139);
            t1144 = (int)(t1138);
            t1145 = (int)(t1141 + (int)64);
            t70 = (float)((il2c_vc5*)(t1144))->s32((int)((int)1));
            t1150 = (int)(t1142);
            (((il2c_gm6*)(t1150))->*(*(il2c_gp6*)&(*(int*)((char*)(t1145)))))((float)(t70));
            t1154 = (int)(t1138);
            ((C_00c21bf0*)(t1154))->FUN_00c21bf0((unsigned int)((int)1), (unsigned int)((int)1));
            t1158 = (int)(t1138);
            ((C_00c0bbe0*)(t1158))->FUN_00c0bbe0();
            t1162 = (int)(*(int*)((char*)(t1003) + 576));
            t1163 = (int)(t1138);
            t1164 = (int)((C_00c22dc0*)(t1163))->FUN_00c22dc0();
            t1167 = (int)(t1162);
            ((C_00cca880*)(t1167))->FUN_00cca880((unsigned int)(t1138), (unsigned int)(t1164));
            t1171 = (int)(*(int*)((char*)(t1138) + 2888));
            t1172 = (int)((C_00bca0c0*)(t1171))->FUN_00bca0c0((unsigned int)((int)5), (unsigned int)((int)0), (unsigned int)(t1138), (unsigned int)((int)0));
            if (t1172 != (int)(-1)) {
                t1175 = (int)(*(int*)((char*)(t1138) + 2888));
                ((C_00bca040*)(t1175))->FUN_00bca040((unsigned int)(t1172));
            }
            t1179 = (int)(t1138);
            t1184 = (int)((C_00c0f9b0*)((int)(t1138)))->FUN_00c0f9b0((unsigned int)((int)((C_00c22820*)(t1179))->FUN_00c22820()), (unsigned int)((int)0));
            t1187 = (int)(t1138);
            ((C_00c14070*)(t1187))->FUN_00c14070((unsigned int)(t1184));
            t1010 = (int)(t1191 + (int)4);
            t1191 = (int)(t1010);
        } while (t1010 != (int)*(int*)((char*)(t1192) + 4));
    }
    t1193 = (int)(*(int*)((char*)(t1003) + 760));
    if (t1193 == (int)0) {
        return (int)(t1010);
    }
    *(int*)((char*)(t1003) + 760) = (int)((int)0);
    t98 = (int)((il2c_vc7*)(t1193))->s2();
    return (int)(t98);
}
