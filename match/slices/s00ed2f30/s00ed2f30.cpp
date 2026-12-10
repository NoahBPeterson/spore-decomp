// 0x00ed2f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ed2600/s00ed2600.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00571db0(...);
struct C_005c5c20 { void FUN_005c5c20(); };
struct C_005cba90 { void FUN_005cba90(); };
struct C_00644b60 { void FUN_00644b60(); };
struct C_00929c60 { void FUN_00929c60(); };
struct C_00ed0b70 { void FUN_00ed0b70(); };
extern "C" int __cdecl FUN_00ed2390(...);
struct C_00ed2970 { void FUN_00ed2970(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00ed2f30(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    int t1025;
    int t1029;
    int t1035;
    int t1041;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1058;
    int t1065;
    int t26;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1080;
    int t1087;
    int t33;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1095;
    int t1098;
    int t1102;
    int t1103;
    int t1106;
    int t1109;
    int t1113;
    int t1119;
    int t1125;
    int t1126;
    int t1132;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 36));
    t1007 = (int)((int)0);
    if (t1005 != t1007) {
        t1008 = (int)(*(int*)((char*)(t1004) + 52));
        t1009 = (int)(*(int*)((char*)(t1004) + 48));
        t1010 = (int)(*(int*)((char*)(t1004) + 44));
        t1011 = (int)(*(int*)((char*)(t1004) + 40));
        *(int*)((char*)(t1004) + 36) = (int)(t1007);
        FUN_00571db0((unsigned int)(t1005), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008));
    }
    t1015 = (int)(*(int*)((char*)(t1004) + 88));
    if (t1015 != t1007) {
        ((C_00929c60*)(t1015))->FUN_00929c60();
        t1019 = (int)(*(int*)((char*)(t1004) + 88));
        if (t1019 != t1007) {
            delete (il2c_vc0*)(t1019);
        }
        *(int*)((char*)(t1004) + 88) = (int)(t1007);
    }
    t1025 = (int)(*(int*)((char*)(t1004) + 76));
    if (t1025 != t1007) {
        ((C_00ed0b70*)(t1025))->FUN_00ed0b70();
        t1029 = (int)(*(int*)((char*)(t1004) + 76));
        if (t1029 != t1007) {
            *(int*)((char*)(t1004) + 76) = (int)(t1007);
            ((il2c_vc1*)(t1029))->s2();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 80));
    if (t1035 != t1007) {
        ((il2c_vc2*)(t1035))->s9();
        t1041 = (int)(*(int*)((char*)(t1004) + 80));
        if (t1041 != t1007) {
            *(int*)((char*)(t1004) + 80) = (int)(t1007);
            ((il2c_vc3*)(t1041))->s1();
        }
    }
    t1047 = (int)(*(int*)((char*)(t1004) + 92));
    t1048 = (int)(*(int*)((char*)(t1004) + 96));
    t1049 = (int)(t1004 + (int)92);
    t1050 = (int)FUN_00ed2390((unsigned int)(t1048), (unsigned int)(t1048), (unsigned int)(t1047));
    t1053 = (int)(*(int*)((char*)(t1049) + 4));
    t1054 = (int)(t1049);
    ((C_00ed2970*)(t1054))->FUN_00ed2970((unsigned int)(t1050), (unsigned int)(t1053));
    t1058 = (int)(t1048 - t1047);
    t1065 = (int)(t1058 / (int)(-20));
    t26 = (int)(t1065 * (int)4);
    t1066 = (int)(t1065 + t26);
    t1067 = (int)(t1066 + t1066);
    t1068 = (int)(t1067 + t1067);
    *(int*)((char*)(t1049) + 4) += t1068;
    t1069 = (int)(*(int*)((char*)(t1004) + 112));
    t1070 = (int)(*(int*)((char*)(t1004) + 116));
    t1071 = (int)(t1004 + (int)112);
    t1072 = (int)FUN_00ed2390((unsigned int)(t1070), (unsigned int)(t1070), (unsigned int)(t1069));
    t1075 = (int)(*(int*)((char*)(t1071) + 4));
    t1076 = (int)(t1071);
    ((C_00ed2970*)(t1076))->FUN_00ed2970((unsigned int)(t1072), (unsigned int)(t1075));
    t1080 = (int)(t1070 - t1069);
    t1087 = (int)(t1080 / (int)(-20));
    t33 = (int)(t1087 * (int)4);
    t1088 = (int)(t1087 + t33);
    t1089 = (int)(t1088 + t1088);
    t1090 = (int)(t1089 + t1089);
    *(int*)((char*)(t1071) + 4) += t1090;
    t1091 = (int)(*(int*)((char*)(t1004) + 64));
    t1092 = (int)((int)0);
    if (t1091 != t1092) {
        t1095 = (int)((il2c_vc4*)(t1091))->s3((int)((int)1390341411));
        t1098 = (int)(t1095);
        ((C_005cba90*)(t1098))->FUN_005cba90();
    }
    t1102 = (int)(*(int*)((char*)(t1004) + 60));
    if (t1102 != t1092) {
        t1103 = (int)(t1102 + (int)8);
        if (t1103 != t1092) {
            t1106 = (int)((il2c_vc5*)(t1103))->s3((int)((int)316449002));
        } else {
            t1106 = (int)((int)0);
        }
        t1109 = (int)(t1106);
        ((C_005c5c20*)(t1109))->FUN_005c5c20();
    }
    t1113 = (int)(*(int*)((char*)(t1004) + 60));
    ((il2c_vc6*)(t1113))->s2();
    *(int*)((char*)(t1004) + 60) = (int)(t1092);
    int* lq1 = (int*)((char*)(t1004) + 64);
    t1119 = (int)(*lq1);
    ((il2c_vc7*)(t1119))->s1();
    *(int*)((char*)(t1004) + 64) = (int)(t1092);
    int* lq2 = (int*)((char*)(t1004) + 68);
    t1125 = (int)(*lq2);
    if (t1125 != t1092) {
        t1126 = (int)(t1125);
        ((C_00644b60*)(t1126))->FUN_00644b60();
        FUN_00f47380((unsigned int)(t1125));
        *(int*)((char*)(t1004) + 68) = (int)(t1092);
    }
    t1132 = (int)(*(int*)((char*)(t1004) + 56));
    if (t1132 != t1092) {
        *(int*)((char*)(t1004) + 56) = (int)(t1092);
        ((il2c_vc8*)(t1132))->s1();
        return;
    }
    return;
}

