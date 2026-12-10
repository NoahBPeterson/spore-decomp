// 0x00e1e500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e1df10/s00e1df10.cpp, src/game/SPGonzago/_at_00e10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc5 {
    virtual ~il2c_vc5();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01654c02[];
struct C_005c5de0 { int FUN_005c5de0(unsigned int); };
struct C_005c5e30 { int FUN_005c5e30(); };
struct C_005c6340 { int FUN_005c6340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005c64e0 { int FUN_005c64e0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c8e9f0 { int FUN_00c8e9f0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e1e500(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1034;
    int t1037;
    int t1040;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1056;
    int t1062;
    int t1066;
    int t1069;
    int t1073;
    int t1074;
    int t1077;
    int t1078;
    int t1081;
    int t1082;
    int t1085;
    unsigned short t1086;
    int t1087;
    int t1089;
    int t1088;
    int t1090;
    int t1097;
    int t1099;
    int t1098;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1112;
    t1002 = (int)((int)(self));
    if ((int)(a4) == (int)0) {
        return;
    }
    t1004 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1007 = (int)(t1004);
        t1008 = (int)((C_005c5e30*)(t1007))->FUN_005c5e30();
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1011 != t1013) {
        if (t1011 != (int)0) {
            t1016 = (int)(t1011);
            ((il2c_vc0*)(t1016))->s1();
        }
        *(int*)((char*)(t1002) + 64) = (int)(t1011);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc1*)(t1022))->s2();
        }
    }
    t1026 = (int)((int)(a16));
    t1027 = (int)(*(int*)((char*)(t1002) + 64));
    t1028 = (int)((int)&a4);
    if ((unsigned char)(((int)((C_005c6340*)(t1027))->FUN_005c6340((unsigned int)(t1028), (unsigned int)(t1026), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0)))) != (unsigned char)0) {
        t1032 = (int)(*(int*)((char*)(t1002) + 64));
        t1034 = (int)((C_005c5de0*)(t1032))->FUN_005c5de0((unsigned int)((int)0));
        t1037 = (int)(t1034);
        if (t1037 != (int)0) {
            t1040 = (int)(t1037);
            ((il2c_vc2*)(t1040))->s1();
            t1044 = (int)(*(int*)((char*)(t1037) + 116));
            *(int*)((char*)(t1002) + 224) = (int)(t1044);
        }
        t1045 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1045 != (int)0) {
            t1048 = (int)(t1045);
            t1049 = (int)((C_005c64e0*)(t1048))->FUN_005c64e0();
            t1052 = (int)(t1049);
        } else {
            t1052 = (int)((int)0);
        }
        t1053 = (int)(*(int*)((char*)(t1002) + 68));
        if (t1052 != t1053) {
            if (t1052 != (int)0) {
                t1056 = (int)(t1052);
                ((il2c_vc3*)(t1056))->s1();
            }
            *(int*)((char*)(t1002) + 68) = (int)(t1052);
            if (t1053 != (int)0) {
                t1062 = (int)(t1053);
                ((il2c_vc4*)(t1062))->s2();
            }
        }
        do {
            if ((int)*(int*)((char*)(t1002) + 16) == (int)g_01654c02) {
                if ((int)*(int*)((char*)(t1002) + 20) == (int)108145622) {
                    t1066 = (int)FUN_00b3d300();
                    t1069 = (int)(t1066);
                    if (((int)((C_00bfc5f0*)(t1069))->FUN_00bfc5f0()) != (int)0) {
                        t1073 = (int)(*(int*)((char*)(t1002) + 68));
                        t1074 = (int)FUN_00b3d300();
                        t1077 = (int)(t1074);
                        t1078 = (int)((C_00bfc5f0*)(t1077))->FUN_00bfc5f0();
                        t1081 = (int)(t1078);
                        t1082 = (int)((C_00c8e9f0*)(t1081))->FUN_00c8e9f0();
                        *(unsigned short*)((char*)(t1073) + 24) = (unsigned short)((unsigned short)(t1082));
                        break;
                    }
                }
            }
            t1085 = (int)(*(int*)((char*)(t1002) + 68));
            t1086 = (unsigned short)(*(unsigned short*)((char*)(t1002) + 228));
            *(unsigned short*)((char*)(t1085) + 24) = (unsigned short)(t1086);
        } while (0);
        t1087 = (int)(*(int*)((char*)(t1002) + 68));
        t1089 = (int)(t1087 + (int)8);
        t1088 = (int)(*(int*)((char*)(t1089)));
        if (t1088 != (int)0) {
            *(int*)((char*)(t1089)) = (int)((int)0);
            t1090 = (int)(*(int*)((char*)(t1088) + 4));
            *(int*)((char*)(t1088) + 4) = (int)(t1090 + (int)(-1));
            if (t1090 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1088) + 4) = (int)((int)1);
                delete (il2c_vc5*)(t1088);
            }
        }
        t1097 = (int)(*(int*)((char*)(t1002) + 68));
        t1099 = (int)(t1097 + (int)12);
        t1098 = (int)(*(int*)((char*)(t1099)));
        if (t1098 != (int)0) {
            *(int*)((char*)(t1099)) = (int)((int)0);
            ((il2c_vc6*)(t1098))->s1();
        }
        t1105 = (int)(*(int*)((char*)(t1002) + 68));
        t1106 = (int)((int)(a16));
        *(int*)((char*)(t1105) + 44) = (int)(t1106);
        t1107 = (int)(*(int*)((char*)(t1002) + 68));
        t1108 = (int)((int)(a20));
        *(int*)((char*)(t1107) + 28) = (int)((int)0);
        t1109 = (int)(*(int*)((char*)(t1002) + 68));
        *(int*)((char*)(t1109) + 32) = (int)(t1108);
        if (t1037 != (int)0) {
            t1112 = (int)(t1037);
            ((il2c_vc7*)(t1112))->s2();
        }
        return;
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1032 == (int)0) {
        return;
    }
    *(int*)((char*)(t1002) + 64) = (int)((int)0);
    ((il2c_vc8*)(t1032))->s2();
    return;
}
