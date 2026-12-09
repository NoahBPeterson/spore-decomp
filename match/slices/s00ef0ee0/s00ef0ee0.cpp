// 0x00ef0ee0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/_at_00ef0000.cpp.

extern "C" void __cdecl FUN_00d39010(...);
extern "C" void __cdecl FUN_00ebb801(...);
extern "C" void __cdecl FUN_00ef00e0(...);
extern "C" void __cdecl FUN_011966ed(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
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
    virtual void s20(int);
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
    virtual void s20(int);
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
    virtual int s20();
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
    virtual int s16(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_0167a690[];
extern "C" unsigned char g_0168d824[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00697980 { void FUN_00697980(); };
struct C_00ae6a70 { int FUN_00ae6a70(); };
struct C_00ae7350 { void FUN_00ae7350(); };
struct C_00b0f6f0 { void FUN_00b0f6f0(); };
struct C_00b20fb0 { void FUN_00b20fb0(); };
struct C_00b2f7e0 { void FUN_00b2f7e0(unsigned int); };
struct C_00b33ce0 { void FUN_00b33ce0(unsigned int); };
struct C_00b33cf0 { void FUN_00b33cf0(unsigned int); };
extern "C" int __cdecl FUN_00b3d230(...);
extern "C" int __cdecl FUN_00b3d240(...);
struct C_00b3d300 { int FUN_00b3d300(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d330(...);
extern "C" int __cdecl FUN_00b3d4c0(...);
struct C_00b5e9a0 { void FUN_00b5e9a0(unsigned int); };
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
extern "C" void __cdecl FUN_00c2e4e0(...);
extern "C" void __cdecl FUN_00d48a00(...);
extern "C" void __cdecl FUN_00d491b0(...);
extern "C" void __cdecl FUN_00ef0cd0(...);
extern "C" void __cdecl FUN_00f084a0(...);
struct C_00f10030 { void FUN_00f10030(unsigned int); };
struct C_00f190a0 { void FUN_00f190a0(); };
struct C_00f1f180 { void FUN_00f1f180(); };
struct C_00f30bc0 { int FUN_00f30bc0(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" void __fastcall FUN_00ef0ee0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1013;
    int t1021;
    int t1034;
    int t1038;
    int t1044;
    int t1048;
    int t1055;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1073;
    int t1077;
    int t1078;
    int t1081;
    int t1086;
    int t1090;
    int t1091;
    int t1094;
    int t1097;
    int t1101;
    int t1102;
    int t1105;
    int t1110;
    int t1114;
    int t1117;
    int t1124;
    int t1131;
    int t1135;
    int t1139;
    int t1141;
    int t1145;
    int t1147;
    int t1152;
    int t1154;
    int t1157;
    int t1161;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00b3d300*)((int)(self)))->FUN_00b3d300();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00f67d90*)(t1006))->FUN_00f67d90();
    if (t1007 == (int)0) {
        t1010 = (int)FUN_00b3d300();
        t1013 = (int)(t1010);
        ((C_00b20fb0*)(t1013))->FUN_00b20fb0();
    }
    FUN_00ef0cd0();
    t1021 = (int)(t1002 + (int)200);
    ((C_00b2f7e0*)(t1021))->FUN_00b2f7e0((unsigned int)((int)98900918));
    FUN_00c2e4e0();
    FUN_00d48a00();
    FUN_00f084a0();
    t1034 = (int)(*(int*)((char*)(t1002) + 120));
    ((C_00f190a0*)(t1034))->FUN_00f190a0();
    t1038 = (int)(*(int*)((char*)(t1002) + 104));
    ((il2c_vc0*)(t1038))->s7();
    t1044 = (int)(*(int*)((char*)(t1002) + 108));
    ((C_00f10030*)(t1044))->FUN_00f10030((unsigned int)((int)0));
    t1048 = (int)(*(int*)((char*)(t1002) + 120));
    ((C_00f1f180*)(t1048))->FUN_00f1f180();
    ((C_00b5e9a0*)(((int)FUN_00b3d230())))->FUN_00b5e9a0((unsigned int)((int)0));
    FUN_00d491b0((unsigned int)((int)1));
    t1062 = (int)FUN_00b3d330();
    t1065 = (int)(t1062);
    t1066 = (int)((int)(*(int*)g_0167a690));
    if (t1066 == (int)0) {
        t1067 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_0145f924), (unsigned int)(t1066), (unsigned int)(t1066), (unsigned int)(t1066), (unsigned int)(t1066));
        if (t1067 != (int)0) {
            t1070 = (int)(t1067);
            t1066 = (int)((C_00ae6a70*)(t1070))->FUN_00ae6a70();
        } else {
            t1066 = (int)((int)0);
        }
        *(int*)g_0167a690 = (int)(t1066);
    }
    t1073 = (int)(t1066);
    ((C_00ae7350*)(t1073))->FUN_00ae7350();
    t1077 = (int)((int)(*(int*)g_0167a690));
    if (t1077 == (int)0) {
        t1078 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_0145f924), (unsigned int)(t1077), (unsigned int)(t1077), (unsigned int)(t1077), (unsigned int)(t1077));
        if (t1078 != (int)0) {
            t1081 = (int)(t1078);
            t1077 = (int)((C_00ae6a70*)(t1081))->FUN_00ae6a70();
        } else {
            t1077 = (int)((int)0);
        }
        *(int*)g_0167a690 = (int)(t1077);
    }
    t1086 = (int)(t1065);
    ((il2c_vc1*)(t1086))->s20((int)(t1077));
    t1090 = (int)((int)(*(int*)g_0168d824));
    if (t1090 == (int)0) {
        t1091 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_0145f924), (unsigned int)(t1090), (unsigned int)(t1090), (unsigned int)(t1090), (unsigned int)(t1090));
        if (t1091 != (int)0) {
            t1094 = (int)(t1091);
            t1090 = (int)((C_00f30bc0*)(t1094))->FUN_00f30bc0();
        } else {
            t1090 = (int)((int)0);
        }
        *(int*)g_0168d824 = (int)(t1090);
    }
    t1097 = (int)(t1090);
    ((C_00c2e4e0*)(t1097))->FUN_00c2e4e0();
    t1101 = (int)((int)(*(int*)g_0168d824));
    if (t1101 == (int)0) {
        t1102 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_0145f924), (unsigned int)(t1101), (unsigned int)(t1101), (unsigned int)(t1101), (unsigned int)(t1101));
        if (t1102 != (int)0) {
            t1105 = (int)(t1102);
            t1101 = (int)((C_00f30bc0*)(t1105))->FUN_00f30bc0();
        } else {
            t1101 = (int)((int)0);
        }
        *(int*)g_0168d824 = (int)(t1101);
    }
    t1110 = (int)(t1065);
    ((il2c_vc2*)(t1110))->s20((int)(t1101));
    t1114 = (int)FUN_00b3d4c0();
    t1117 = (int)(t1114);
    ((C_00c2e4e0*)(t1117))->FUN_00c2e4e0();
    ((C_00b33ce0*)(((int)FUN_00b3d240())))->FUN_00b33ce0((unsigned int)((int)&FUN_00d39010));
    ((C_00b33cf0*)(((int)FUN_00b3d240())))->FUN_00b33cf0((unsigned int)((int)&FUN_00ef00e0));
    t1135 = (int)FUN_0067dd10();
    t1139 = (int)(t1135);
    t1141 = (int)((il2c_vc3*)(t1139))->s20();
    t1145 = (int)(t1141);
    t1147 = (int)((il2c_vc4*)(t1145))->s16((int)((int)&FUN_00ebb801));
    if (t1147 != (int)0) {
        t1152 = (int)(t1147);
        t1154 = (int)((il2c_vc5*)(t1152))->s3((int)((int)&FUN_011966ed));
        if (t1154 != (int)0) {
            t1157 = (int)(t1154);
            ((C_00b0f6f0*)(t1157))->FUN_00b0f6f0();
        }
    }
    t1161 = (int)(t1002 + (int)32);
    ((C_00697980*)(t1161))->FUN_00697980();
    return;
}

