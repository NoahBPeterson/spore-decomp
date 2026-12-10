// 0x00f38680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f38330/s00f38330.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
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
    virtual void s31(int, unsigned char);
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_015b01bc[];
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00f38680(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1017;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1039;
    int t1043;
    int t1044;
    int t1047;
    int t1051;
    bool t1060;
    int t1062;
    int t1063;
    int t1067;
    int t1068;
    int t1071;
    int t1072;
    int t1075;
    int t1081;
    int t1085;
    int t1086;
    int t1089;
    int t1090;
    int t1093;
    int t1099;
    int t1103;
    int t1104;
    int t1107;
    int t1108;
    int t1111;
    int t1117;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1127;
    int t1128;
    unsigned char t1133;
    int t1135;
    bool t1142;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005) + 12));
    t1008 = (int)((int)0);
    if ((int)(a4) != t1007) {
        if ((int)(a4) != t1008) {
            t1009 = (int)(*(int*)((char*)((int)(a4))));
            t1011 = (int)((int)(a4));
            (((il2c_gm0*)(t1011))->*(*(il2c_gp0*)&(*(int*)((char*)(t1009)))))();
        }
        *(int*)((char*)(t1005) + 12) = (int)((int)(a4));
        if (t1007 != t1008) {
            t1017 = (int)(t1007);
            ((il2c_vc1*)(t1017))->s1();
        }
    }
    *(unsigned char*)((char*)(t1005) + 36) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1005) + 28) = (int)(t1008);
    *(int*)((char*)(t1005) + 32) = (int)((int)(a8));
    if ((int)*(int*)((char*)(t1005) + 12) != t1008) {
        t1022 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f6b3c), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008));
        if (t1022 != t1008) {
            t1025 = (int)(t1022);
            t1026 = (int)((C_00810000*)(t1025))->FUN_00810000();
            t1029 = (int)(t1026);
        } else {
            t1029 = (int)((int)0);
        }
        t1030 = (int)(*(int*)((char*)(t1005) + 40));
        if (t1029 != t1030) {
            if (t1029 != t1008) {
                t1033 = (int)(t1029);
                ((il2c_vc2*)(t1033))->s1();
            }
            *(int*)((char*)(t1005) + 40) = (int)(t1029);
            if (t1030 != t1008) {
                t1039 = (int)(t1030);
                ((il2c_vc3*)(t1039))->s2();
            }
        }
        t1043 = (int)(*(int*)((char*)(t1005) + 40));
        t1044 = (int)((C_008120d0*)(t1043))->FUN_008120d0((unsigned int)((int)g_015b01bc), (unsigned int)(t1008), (unsigned int)((int)95787258));
        if ((unsigned char)(t1044) == (unsigned char)0) {
            t1047 = (int)(*(int*)((char*)(t1005) + 40));
            ((C_00811ad0*)(t1047))->FUN_00811ad0((unsigned int)((int)1));
            t1051 = (int)(*(int*)((char*)(t1005) + 40));
            if (t1051 != t1008) {
                *(int*)((char*)(t1005) + 40) = (int)(t1008);
                ((il2c_vc4*)(t1051))->s2();
            }
            t1060 = false;
            return (bool)(t1060);
        }
        t1062 = (int)(*(int*)((char*)(t1005) + 12));
        t1063 = (int)(*(int*)((char*)(t1005) + 40));
        ((C_008121b0*)(t1063))->FUN_008121b0((unsigned int)(t1062), (unsigned int)((int)1), (unsigned int)((int)95787258));
        t1067 = (int)(*(int*)((char*)(t1005) + 40));
        t1068 = (int)((C_008105b0*)(t1067))->FUN_008105b0((unsigned int)((int)130280609), (unsigned int)((int)1));
        t1071 = (int)(*(int*)((char*)(t1005) + 16));
        t1072 = (int)(t1068);
        if (t1072 != t1071) {
            if (t1072 != t1008) {
                t1075 = (int)(t1072);
                ((il2c_vc5*)(t1075))->s0();
            }
            *(int*)((char*)(t1005) + 16) = (int)(t1072);
            if (t1071 != t1008) {
                t1081 = (int)(t1071);
                ((il2c_vc6*)(t1081))->s1();
            }
        }
        t1085 = (int)(*(int*)((char*)(t1005) + 40));
        t1086 = (int)((C_008105b0*)(t1085))->FUN_008105b0((unsigned int)((int)130280771), (unsigned int)((int)1));
        t1089 = (int)(*(int*)((char*)(t1005) + 20));
        t1090 = (int)(t1086);
        if (t1090 != t1089) {
            if (t1090 != t1008) {
                t1093 = (int)(t1090);
                ((il2c_vc7*)(t1093))->s0();
            }
            *(int*)((char*)(t1005) + 20) = (int)(t1090);
            if (t1089 != t1008) {
                t1099 = (int)(t1089);
                ((il2c_vc8*)(t1099))->s1();
            }
        }
        t1103 = (int)(*(int*)((char*)(t1005) + 40));
        t1104 = (int)((C_008105b0*)(t1103))->FUN_008105b0((unsigned int)((int)130280887), (unsigned int)((int)1));
        t1107 = (int)(*(int*)((char*)(t1005) + 24));
        t1108 = (int)(t1104);
        if (t1108 != t1107) {
            if (t1108 != t1008) {
                t1111 = (int)(t1108);
                ((il2c_vc9*)(t1111))->s0();
            }
            *(int*)((char*)(t1005) + 24) = (int)(t1108);
            if (t1107 != t1008) {
                t1117 = (int)(t1107);
                ((il2c_vc10*)(t1117))->s1();
            }
        }
        t1121 = (int)((int)0);
        do {
            t1122 = (int)(*(int*)((char*)(t1005) + 40));
            t1123 = (int)(t1121 + (int)130287920);
            t1124 = (int)((C_008105b0*)(t1122))->FUN_008105b0((unsigned int)(t1123), (unsigned int)((int)1));
            if (t1124 != (int)0) {
                t1127 = (int)(*(int*)((char*)(t1005) + 40));
                t1128 = (int)((C_008105b0*)(t1127))->FUN_008105b0((unsigned int)(t1123), (unsigned int)((int)1));
                t1133 = (unsigned char)((int)(t1121) <= (int)(*(int*)((char*)(t1005) + 32)));
                t1135 = (int)(t1128);
                ((il2c_vc11*)(t1135))->s31((int)((int)1), (unsigned char)(t1133));
            }
            t1121 = (int)(t1121 + (int)1);
        } while (t1121 < (int)10);
    }
    t1142 = true;
    return (bool)(t1142);
}

