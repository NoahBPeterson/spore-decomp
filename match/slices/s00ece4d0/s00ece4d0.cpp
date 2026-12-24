// 0x00ece4d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecda80/s00ecda80.cpp, src/game/SPEditors/SPSwatchStrategies.cpp.
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual int s8();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10 {
    virtual void s0();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f7e30[];
extern "C" unsigned char g_013f7e34[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00435ed0(...);
struct C_005c12c0 { void FUN_005c12c0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
extern "C" void __cdecl FUN_00ecda80(...);
struct C_00ef0b80 { void FUN_00ef0b80(); };

extern "C" bool __fastcall FUN_00ece4d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int v_l40[10];
    int t1028;
    int t1032;
    int t1035;
    int t1039;
    int t1046;
    int t1050;
    int t1054;
    int t1056;
    int t1062;
    bool t1067;
    int t1071;
    int t1072;
    bool t1080;
    int t1084;
    int t1085;
    int t1088;
    int t1089;
    int t1093;
    int t1098;
    bool t1105;
    bool t1108;
    int t1114;
    int t1115;
    int t1119;
    int t1124;
    int t1127;
    int t1128;
    int t1131;
    int t1137;
    int t1142;
    int t1149;
    int t1153;
    int t1159;
    bool t1166;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a8));
    t1008 = (int)((il2c_vc0*)(t1007))->s7();
    if (t1008 != (int)77712237) {
        t1013 = (int)((int)(a8));
        t1014 = (int)((il2c_vc1*)(t1013))->s7();
        if (t1014 != (int)121459872) {
            t1019 = (int)((int)(a8));
            t1020 = (int)((il2c_vc2*)(t1019))->s7();
            if (t1020 == (int)120746672) {
                t1023 = (int)(*(int*)((char*)(t1006) - 36));
                t1024 = (int)((int)0);
                (*(int*)&v_l40[5]) = (int)(t1024);
                (*(int*)&v_l40[6]) = (int)(t1024);
                (*(int*)&v_l40[7]) = (int)(t1024);
                (*(int*)&v_l40[2]) = (int)(t1024);
                (*(int*)&v_l40[0]) = (int)((int)g_013f7e34);
                (*(int*)&v_l40[1]) = (int)((int)g_013f7e30);
                (*(int*)&v_l40[8]) = (int)(t1024);
                (*(int*)&v_l40[9]) = (int)(t1024);
                (*(int*)&v_l40[3]) = (int)((int)121535345);
                *(il2c_so3*)((char*)&v_l40 + 20) = *(il2c_so3*)((char*)(t1023) + 12);
                t1028 = (int)(t1006 + (int)(-108));
                if (t1028 != t1024) {
                    t1032 = (int)((il2c_vc3*)((t1028 + (int)(8))))->s3((int)((int)(-297840274)));
                } else {
                    t1032 = (int)((int)0);
                }
                t1035 = (int)((int)&v_l40[8]);
                ((C_00b5f950*)(t1035))->FUN_00b5f950((unsigned int)(t1032));
                t1039 = (int)FUN_0067dcc0();
                t1046 = (int)(t1039);
                ((il2c_vc4*)(t1046))->s5((int)(((int)((*(int*)&v_l40[3])))), (int)(((int)((int)&v_l40))), (int)(t1024));
                t1050 = (int)FUN_00a206f0();
                if (t1050 != t1024) {
                    t1054 = (int)(t1050);
                    t1056 = (int)((il2c_vc5*)(t1054))->s8();
                } else {
                    t1056 = (int)((int)0);
                }
                FUN_00435ed0((unsigned int)((int)331272362), (unsigned int)(t1056));
                t1062 = (int)((int)&v_l40);
                ((C_005c12c0*)(t1062))->FUN_005c12c0();
                t1067 = true;
                return (bool)(t1067);
            }
            t1071 = (int)((int)(a8));
            t1072 = (int)((il2c_vc6*)(t1071))->s7();
            if (t1072 == (int)122045832) {
                FUN_00ecda80((unsigned int)(((int)(*(int*)((char*)(t1006) - 92)))));
                t1080 = true;
                return (bool)(t1080);
            }
            t1084 = (int)((int)(a8));
            t1085 = (int)((il2c_vc7*)(t1084))->s7();
            if (t1085 == (int)129413837) {
                t1088 = (int)(*(int*)((char*)(t1006) - 92));
                t1089 = (int)FUN_0067dcc0();
                t1093 = (int)(t1089);
                ((il2c_vc8*)(t1093))->s5((int)((int)120743558), (int)(t1088), (int)((int)0));
                t1098 = (int)FUN_00435e90();
                FUN_00435ed0((unsigned int)((int)(-1787908472)), (unsigned int)(t1098));
                t1105 = true;
                return (bool)(t1105);
            }
            t1108 = false;
            return (bool)(t1108);
        }
    }
    ((C_00ef0b80*)(((int)((int)(*(int*)g_016c7aa4)))))->FUN_00ef0b80();
    t1114 = (int)(*(int*)((char*)(t1006) - 36));
    t1115 = (int)((int)0);
    (*(int*)&v_l40[5]) = (int)(t1115);
    (*(int*)&v_l40[6]) = (int)(t1115);
    (*(int*)&v_l40[7]) = (int)(t1115);
    (*(int*)&v_l40[2]) = (int)(t1115);
    (*(int*)&v_l40[0]) = (int)((int)g_013f7e34);
    (*(int*)&v_l40[1]) = (int)((int)g_013f7e30);
    (*(int*)&v_l40[8]) = (int)(t1115);
    (*(int*)&v_l40[9]) = (int)(t1115);
    (*(int*)&v_l40[3]) = (int)((int)120240388);
    *(il2c_so3*)((char*)&v_l40 + 20) = *(il2c_so3*)((char*)(t1114) + 12);
    t1119 = (int)(t1006 + (int)(-108));
    if (t1119 != t1115) {
        t1124 = (int)((il2c_vc9*)((t1119 + (int)(8))))->s3((int)((int)(-297840274)));
        t1127 = *(volatile int*)&v_l40[8];
        t1128 = (int)(t1124);
        if (t1128 != t1127) {
            if (t1128 != t1115) {
                t1131 = (int)(t1128);
                ((il2c_vc10*)(t1131))->s0();
            }
            (*(int*)&v_l40[8]) = (int)(t1128);
            if (t1127 != t1115) {
                t1137 = (int)(t1127);
                ((il2c_vc11*)(t1137))->s1();
            }
        }
    }
    t1142 = (int)FUN_0067dcc0();
    t1149 = (int)(t1142);
    ((il2c_vc12*)(t1149))->s5((int)(((int)((*(int*)&v_l40[3])))), (int)(((int)((int)&v_l40))), (int)(t1115));
    t1153 = (int)((*(int*)&v_l40[9]));
    if (t1153 != t1115) {
        ((il2c_vc13*)(t1153))->s1();
    }
    t1159 = (int)((*(int*)&v_l40[8]));
    if (t1159 != t1115) {
        ((il2c_vc14*)(t1159))->s1();
    }
    t1166 = true;
    return (bool)(t1166);
}
