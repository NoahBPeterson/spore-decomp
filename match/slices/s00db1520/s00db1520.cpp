// 0x00db1520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db10d0/s00db10d0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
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
    virtual int s23(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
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
struct il2c_vc7 {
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
struct il2c_vc8 {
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

extern "C" int __cdecl FUN_00401090(...);
struct C_004e0050 { int FUN_004e0050(unsigned int, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00db1520(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1003;
    int t1007;
    int t1010;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1042;
    int t1046;
    float t1049;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1066;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1076;
    int t1080;
    float t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1091;
    int t1094;
    int t1095;
    int t1100;
    int t1103;
    t1003 = (int)((int)0);
    if ((int)(a24) != t1003) {
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1003);
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1003);
    }
    t1007 = (int)(*(int*)((char*)((int)(a28)) + 4));
    if (t1007 != t1003) {
        t1010 = (int)((il2c_vc0*)(t1007))->s23((int)((int)(-805081592)));
        t1003 = (int)(t1010);
    }
    t1013 = (int)(*(int*)((char*)((int)(a24)) + 12));
    if (t1003 != t1013) {
        if (t1003 != (int)0) {
            t1016 = (int)(t1003);
            ((il2c_vc1*)(t1016))->s0();
        }
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1003);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc2*)(t1022))->s1();
        }
    }
    t1026 = (int)(*(int*)((char*)((int)(a28)) + 8));
    if (t1026 != (int)0) {
        t1029 = (int)((il2c_vc3*)(t1026))->s3((int)((int)44053658));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)((int)(a24)) + 16));
    if (t1032 != t1033) {
        if (t1032 != (int)0) {
            t1036 = (int)(t1032);
            ((il2c_vc4*)(t1036))->s0();
        }
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1032);
        if (t1033 != (int)0) {
            t1042 = (int)(t1033);
            ((il2c_vc5*)(t1042))->s1();
        }
    }
    t1046 = (int)(*(int*)((char*)((int)(a24)) + 12));
    do {
        if (t1046 != (int)0) {
            if ((int)*(int*)((char*)(t1046) + 2896) != (int)0) {
                t1049 = (float)((float)(1.0f));
                break;
            }
        }
        t1049 = (float)((float)0);
    } while (0);
    t1051 = (int)(*(int*)((char*)((int)(a24)) + 16));
    *(float*)((char*)((int)(a24)) + 4) = (float)(t1049);
    *(int*)((char*)((int)(a24))) = (int)((int)0);
    do {
        if (t1051 != (int)0) {
            t1054 = (int)(t1051 + (int)52);
            t1055 = (int)((il2c_vc6*)(t1054))->s11();
            t1058 = (int)(*(int*)((char*)(t1055)));
            *(int*)((char*)((int)(a24)) + 20) = (int)(t1058);
            t1059 = (int)(*(int*)((char*)(t1055) + 4));
            *(int*)((char*)((int)(a24)) + 24) = (int)(t1059);
            t1060 = (int)(*(int*)((char*)(t1055) + 8));
            *(int*)((char*)((int)(a24)) + 28) = (int)(t1060);
            t1061 = (int)(*(int*)((char*)((int)(a24)) + 16));
            if (t1061 != (int)0) {
                t1062 = (int)(t1061 + (int)288);
                break;
            }
        } else {
            t1066 = (int)((il2c_vc7*)((t1046 + (int)(192))))->s11();
            t1069 = (int)(*(int*)((char*)(t1066)));
            *(int*)((char*)((int)(a24)) + 20) = (int)(t1069);
            t1070 = (int)(*(int*)((char*)(t1066) + 4));
            *(int*)((char*)((int)(a24)) + 24) = (int)(t1070);
            t1071 = (int)(*(int*)((char*)(t1066) + 8));
            *(int*)((char*)((int)(a24)) + 28) = (int)(t1071);
            t1072 = (int)(*(int*)((char*)((int)(a24)) + 12));
            if (t1072 != (int)0) {
                t1062 = (int)(t1072 + (int)1448);
                break;
            }
        }
        t1062 = (int)((int)0);
    } while (0);
    t1076 = (int)((int)(a4));
    ((il2c_vc8*)(t1076))->s33((int)(t1062), (int)((int)0), (int)((int)0));
    t1080 = (int)(*(int*)((char*)((int)(a24)) + 16));
    t1081 = (float)((float)0);
    *(float*)((char*)((int)(a24)) + 8) = (float)(t1081);
    if (t1080 != (int)0) {
        t1082 = (int)(*(int*)((char*)(t1080) + 500));
        t1083 = (int)(*(int*)((char*)(t1082) + 164));
        *(float*)((char*)((int)(a24)) + 8) = (float)(*(float*)((char*)(t1083) + 1392));
        t1084 = (int)(*(int*)((char*)(t1080) + 500));
        t1091 = (int)((C_004e0050*)((int)FUN_00401090()))->FUN_004e0050((unsigned int)((int)(*(int*)((char*)(t1084) + 136))), (unsigned int)((int)(*(int*)((char*)(t1084) + 240))));
        if (t1091 != (int)0) {
            *(float*)((char*)((int)(a24)) + 8) = (float)(*(float*)((char*)(t1091) + 872));
        }
    }
    t1094 = (int)(*(int*)((char*)((int)(a4)) + 2892));
    t1095 = (int)(t1094 + (int)8);
    ((C_00bc98f0*)(t1095))->FUN_00bc98f0((unsigned int)((int)67108864), (unsigned int)((int)0));
    if ((int)*(int*)((char*)((int)(a24)) + 12) == (int)0) {
        if ((int)*(int*)((char*)((int)(a24)) + 16) == (int)0) {
            t1100 = (int)((int)0);
            return (int)(t1100);
        }
    }
    t1103 = (int)((int)1);
    return (int)(t1103);
}
