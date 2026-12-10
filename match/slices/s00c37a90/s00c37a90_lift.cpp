// 0x00c37a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c37a90/s00c37a90.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0146a6f4[];
extern "C" unsigned char g_0146bb58[];
extern "C" unsigned char g_01573290[];
extern "C" unsigned char g_0168df6c[];
extern "C" unsigned char g_0168df70[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { int FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
extern "C" void __cdecl FUN_0093ac80(...);
struct C_00b18600 { int FUN_00b18600(unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6d80 { int FUN_00ba6d80(unsigned int); };
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bc9ac0 { void FUN_00bc9ac0(unsigned int); };
struct C_00bcae90 { void FUN_00bcae90(); };
struct C_00bcb2a0 { int FUN_00bcb2a0(); };
struct C_00bfc540 { int FUN_00bfc540(unsigned int); };
struct C_00c37180 { void FUN_00c37180(unsigned int, unsigned int); };
struct C_00c421b0 { void FUN_00c421b0(unsigned int); };
struct C_00c43c10 { int FUN_00c43c10(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_0105d1d0 { int FUN_0105d1d0(); };

extern "C" bool __fastcall FUN_00c37a90(char* self, int edx_unused, int a4)
{
    char* il2c_r0;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int v_l2584;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    unsigned char t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1047;
    int v_l2580[645];
    int t1051;
    int t1052;
    bool t1055;
    int t1056;
    int t1061;
    int t1064;
    int t1069;
    int t1072;
    int t1073;
    int t1077;
    int t1083;
    unsigned char v_l2585;
    int t1084;
    int t1088;
    int t1089;
    int t1097;
    int t1098;
    int t1105;
    int t1108;
    int t1109;
    int t1112;
    int t1116;
    int t1117;
    int t1120;
    int t1121;
    int t1122;
    int t1125;
    bool t1132;
    t1008 = (int)((int)(self));
    t1009 = (int)((int)(a4));
    t1010 = (int)((il2c_vc0*)(t1009))->s8();
    t1014 = (int)(t1010);
    t1016 = (int)((il2c_vc1*)(t1014))->s6();
    t1019 = (int)((int)&v_l2584);
    FUN_0093a780((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1008);
    t1024 = (int)((C_00b18600*)(t1023))->FUN_00b18600((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1024) != (unsigned char)0) {
            t1027 = (int)(t1008 + (int)1288);
            t1028 = (int)((C_00bfc540*)(t1027))->FUN_00bfc540((unsigned int)((int)(a4)));
            if ((unsigned char)(t1028) != (unsigned char)0) {
                t1031 = (int)(t1008 + (int)52);
                t1032 = (int)((C_00c43c10*)(t1031))->FUN_00c43c10((unsigned int)((int)(a4)));
                if ((unsigned char)(t1032) != (unsigned char)0) {
                    t1035 = (unsigned char)((int)1);
                    break;
                }
            }
        }
        t1035 = (unsigned char)((int)0);
    } while (0);
    t1036 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1036 != (int)0) {
        t1039 = (int)(t1036);
        t1040 = (int)((C_0105d1d0*)(t1039))->FUN_0105d1d0();
    } else {
        t1040 = (int)((int)0);
    }
    t1043 = (int)(t1008 + (int)52);
    ((C_00c421b0*)(t1043))->FUN_00c421b0((unsigned int)(t1040));
    t1047 = (int)((int)&v_l2580);
    *(int*)((char*)(t1008) + 548) = (int)((int)5);
    ((C_00692f90*)(t1047))->FUN_00692f90((unsigned int)(t1008), (unsigned int)((int)g_01573290), (unsigned int)((int)27790630));
    do {
        if (t1035 != (unsigned char)0) {
            t1051 = (int)((int)&v_l2580);
            t1052 = (int)((C_00693e10*)(t1051))->FUN_00693e10((unsigned int)((int)(a4)));
            if ((unsigned char)(t1052) != (unsigned char)0) {
                t1055 = true;
                break;
            }
        }
        t1055 = false;
    } while (0);
    t1056 = (int)((int)(*(int*)g_0168df70));
    if (t1056 != (int)0) {
        t1061 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)(t1056));
    } else {
        t1061 = (int)((int)0);
    }
    *(int*)((char*)(t1008) + 1968) = (int)(t1061);
    t1064 = (int)((int)(*(int*)g_0168df6c));
    if (t1064 != (int)0) {
        t1069 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)(t1064));
    } else {
        t1069 = (int)((int)0);
    }
    t1072 = (int)(t1008 + (int)1920);
    t1073 = (int)(t1008);
    *(int*)((char*)(t1008) + 1892) = (int)(t1069);
    ((C_00c37180*)(t1073))->FUN_00c37180((unsigned int)(t1072), (unsigned int)((int)1));
    if ((unsigned char)*(unsigned char*)((char*)(t1008) + 1868) != (unsigned char)0) {
        t1077 = (int)(t1008 + (int)1608);
        ((C_00bc3130*)(t1077))->FUN_00bc3130();
    }
    t1083 = (int)((int)(a4));
    v_l2585 = (unsigned char)((int)0);
    t1084 = (int)((il2c_vc2*)(t1083))->s8();
    t1088 = (int)((int)&v_l2585);
    t1089 = (int)(t1084);
    FUN_0093ac80((unsigned int)((int)((il2c_vc3*)(t1089))->s6()), (unsigned int)(t1088));
    if (v_l2585 != (unsigned char)0) {
        t1097 = (int)(*(int*)((char*)(t1008) + 1736));
        if (t1097 != (int)0) {
            t1098 = (int)(t1097);
            ((C_00bcae90*)(t1098))->FUN_00bcae90();
            FUN_00f47380((unsigned int)(t1097));
        }
        t1105 = (int)FUN_00f473a0((unsigned int)((int)1648), (unsigned int)((int)g_0146a6f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1105 != (int)0) {
            t1108 = (int)(t1105);
            t1109 = (int)((C_00bcb2a0*)(t1108))->FUN_00bcb2a0();
        } else {
            t1109 = (int)((int)0);
        }
        t1112 = (int)(t1109);
        *(int*)((char*)(t1008) + 1736) = (int)(t1109);
        ((C_00bc9ac0*)(t1112))->FUN_00bc9ac0((unsigned int)((int)(a4)));
    }
    if ((int)*(int*)((char*)(t1008) + 1812) == (int)0) {
        t1116 = (int)(t1008 + (int)1512);
        t1117 = (int)FUN_0067dcc0();
        t1120 = (int)(t1117);
        il2c_r0 = (char*)(t1008) + 2052;
        *(int*)(il2c_r0) = (int)(t1120);
        *(int*)(il2c_r0 + 4) = (int)(t1116);
        *(int*)(il2c_r0 + 8) = (int)((int)g_0146bb58);
        *(int*)(il2c_r0 + 12) = (int)((int)2);
        *(int*)(il2c_r0 + 16) = (int)((int)0);
        if (*(int*)(il2c_r0) != (int)0) {
            if (*(int*)(il2c_r0 + 4) != (int)0) {
                t1121 = (int)((int)0);
                do {
                    t1122 = (int)(*(int*)((char*)(t1121) + (int)g_0146bb58));
                    t1125 = (int)(t1120);
                    ((il2c_vc4*)(t1125))->s9((int)(t1116), (int)(t1122));
                    t1121 = (int)(t1121 + (int)4);
                } while ((unsigned int)(t1121) < (unsigned int)8);
            }
        }
    }
    t1132 = t1055;
    return t1132;
}

