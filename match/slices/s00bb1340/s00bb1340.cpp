// 0x00bb1340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb0ca0/s00bb0ca0.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016dda8c[];
struct C_00a16a90 { void FUN_00a16a90(unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00baf0b0 { int FUN_00baf0b0(unsigned int); };
struct C_00baf630 { void FUN_00baf630(unsigned int, unsigned int); };
struct C_00bba500 { int FUN_00bba500(); };
struct C_00c308b0 { int FUN_00c308b0(); };
struct C_00c30c10 { void FUN_00c30c10(unsigned int); };
struct C_00c31a60 { void FUN_00c31a60(unsigned int); };
struct C_00c33690 { void FUN_00c33690(unsigned int); };
struct C_00c341a0 { void FUN_00c341a0(unsigned int); };
struct C_00c359a0 { void FUN_00c359a0(unsigned int, unsigned int); };
struct C_00c87040 { int FUN_00c87040(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0102f810(...);
struct C_0102fcb0 { int FUN_0102fcb0(); };

extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l4;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1049;
    int t1050;
    unsigned char t22;
    unsigned char t1053;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    int t1077;
    int t1076;
    int t1080;
    int t1086;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1098;
    int t1102;
    int t1105;
    int t1106;
    int t1109;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_00b1fdb0*)(t1006))->FUN_00b1fdb0();
    t1010 = (int)(t1002);
    t1011 = (int)(t1007);
    t1012 = (int)((C_00b1fdb0*)(t1010))->FUN_00b1fdb0();
    if (t1012 == (int)(-1)) {
        t1015 = (int)(*(int*)((char*)(t1004) + 468));
        t1016 = (int)(t1015 + (int)1);
        t1017 = (int)(t1015 | (int)(-2147483648));
        *(int*)((char*)(t1004) + 468) = (int)(t1016);
        t1018 = (int)(t1002);
        ((C_00a16a90*)(t1018))->FUN_00a16a90((unsigned int)(t1017));
        t1022 = (int)(t1002);
        t1023 = (int)((C_00b1fdb0*)(t1022))->FUN_00b1fdb0();
        t1011 = (int)(t1023);
    }
    *(int*)&(x4) = (int)(t1011);
    if (t1011 != (int)(-1)) {
        t1026 = (int)((int)&x4);
        t1027 = (int)((int)&v_l4);
        t1028 = (int)(t1004 + (int)336);
        t1029 = (int)((C_00e5c780*)(t1028))->FUN_00e5c780((unsigned int)(t1027), (unsigned int)(t1026));
        t1032 = (int)(*(int*)((char*)(t1029)));
        t1033 = (int)(t1004 + (int)340);
        if (t1032 != t1033) {
            t1034 = (int)(*(int*)((char*)(t1032) + 20));
            if (t1034 != (int)0) {
                return (int)(t1034);
            }
        }
    }
    t1036 = (int)((int)&x4);
    t1037 = (int)((int)&v_l4);
    t1038 = (int)(t1004 + (int)300);
    *(int*)&(x4) = (int)(t1011);
    ((C_00e5c780*)(t1038))->FUN_00e5c780((unsigned int)(t1037), (unsigned int)(t1036));
    t1042 = (int)(v_l4);
    t1043 = (int)(t1004 + (int)304);
    if (t1042 == t1043 || (t1044 = (int)(*(int*)((char*)(t1042) + 20)), t1044 == (int)0)) {
        t1045 = (int)(t1004);
        t1044 = (int)(t1002);
        ((C_00baf630*)(t1045))->FUN_00baf630((unsigned int)(t1011), (unsigned int)(t1002));
    }
    t1049 = (int)(t1044);
    t1050 = (int)((C_00c87040*)(t1049))->FUN_00c87040();
    t22 = (unsigned char)((unsigned char)(t1050) & (unsigned char)3);
    t1053 = (unsigned char)((int)(t22) != (int)((unsigned char)0));
    *(unsigned char*)&(x4) = (unsigned char)(t1053);
    t1058 = (int)((C_00baf0b0*)(((int)FUN_00b3d2a0())))->FUN_00baf0b0((unsigned int)(t1011));
    t1061 = (int)((int)(x4));
    t1062 = (int)(t1058);
    t1063 = (int)(t1062);
    ((C_00c359a0*)(t1063))->FUN_00c359a0((unsigned int)(t1011), (unsigned int)(t1061));
    t1067 = (int)(t1062);
    ((C_00c341a0*)(t1067))->FUN_00c341a0((unsigned int)(t1044));
    t1071 = (int)(t1062);
    ((C_00c30c10*)(t1071))->FUN_00c30c10((unsigned int)(t1044));
    if (t1053 != (unsigned char)0) {
        t1075 = (int)((int)(*(int*)g_016dda8c));
        t1077 = (int)(t1075 + (int)28);
        t1076 = (int)(*(int*)((char*)(t1077)));
        if (t1062 != t1076) {
            if (t1062 != (int)0) {
                t1080 = (int)(t1062);
                ((il2c_vc0*)(t1080))->s0();
            }
            *(int*)((char*)(t1077)) = (int)(t1062);
            if (t1076 != (int)0) {
                t1086 = (int)(t1076);
                ((il2c_vc1*)(t1086))->s1();
            }
        }
    }
    t1090 = (int)(t1062);
    t1091 = (int)((C_00c308b0*)(t1090))->FUN_00c308b0();
    if ((unsigned char)(t1091) != (unsigned char)0) {
        t1094 = (int)(t1044);
        t1095 = (int)((C_00bba500*)(t1094))->FUN_00bba500();
        t1098 = (int)(t1062);
        ((C_00c33690*)(t1098))->FUN_00c33690((unsigned int)(t1095));
    }
    t1102 = (int)FUN_0102f810();
    t1105 = (int)(t1102);
    t1106 = (int)((C_0102fcb0*)(t1105))->FUN_0102fcb0();
    t1109 = (int)(t1062);
    ((C_00c31a60*)(t1109))->FUN_00c31a60((unsigned int)(t1106));
    t1034 = (int)(t1062);
    return (int)(t1034);
}

