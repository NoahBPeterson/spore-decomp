// 0x00b8db70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0156b758[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00bc31f0 { void FUN_00bc31f0(unsigned int); };
struct C_00bfe290 { void FUN_00bfe290(unsigned int); };
struct C_00ff0550 { void FUN_00ff0550(unsigned int); };
struct C_00ff0e20 { void FUN_00ff0e20(unsigned int); };

extern "C" void __fastcall FUN_00b8db70(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int v_l2584;
    int t1019;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1047;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1064;
    int t1072;
    int t1074;
    int t1075;
    int t1079;
    int t1081;
    int t1084;
    int t1088;
    int t1089;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1104;
    int t1105;
    int t1108;
    int t1109;
    int t1110;
    int t1114;
    int t1116;
    int t1119;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1132;
    int v_l2580[645];
    int t1136;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 352));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004) + 348));
    t1011 = (int)((int)(a4));
    t1012 = (int)(t1006 >> (int)2);
    t1013 = (int)((il2c_vc0*)(t1011))->s8();
    t1017 = (int)(t1013);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1013);
    v_l2584 = (int)(t1012);
    t1019 = (int)rq1->s6();
    t1022 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1019), (unsigned int)(t1022), (unsigned int)((int)1), (unsigned int)((int)0));
    t1026 = (int)(*(int*)((char*)(t1004) + 352));
    t1027 = (int)(t1026 - (int)*(int*)((char*)(t1004) + 348));
    t1028 = (int)(t1027 >> (int)2);
    t1029 = (int)((int)0);
    if ((unsigned int)(t1028) > (unsigned int)0) {
        do {
            t1030 = (int)(*(int*)((char*)(t1004) + 348));
            t1031 = (int)(*(int*)((char*)(t1030) + (t1029)*4));
            ((C_00ff0e20*)(t1031))->FUN_00ff0e20((unsigned int)((int)(a4)));
            t1029 = (int)(t1029 + (int)1);
        } while ((unsigned int)(t1029) < (unsigned int)(t1028));
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 372));
    t1036 = (int)(t1035 - (int)*(int*)((char*)(t1004) + 368));
    t1039 = (int)((int)(a4));
    t1040 = (int)(t1036 >> (int)2);
    t1041 = (int)((il2c_vc2*)(t1039))->s8();
    t1045 = (int)(t1041);
    il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1041);
    v_l2584 = (int)(t1040);
    t1047 = (int)rq2->s6();
    t1050 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1047), (unsigned int)(t1050), (unsigned int)((int)1), (unsigned int)((int)0));
    t1054 = (int)(*(int*)((char*)(t1004) + 372));
    t1055 = (int)(t1054 - (int)*(int*)((char*)(t1004) + 368));
    t1056 = (int)(t1055 >> (int)2);
    t1057 = (int)((int)0);
    if ((unsigned int)(t1056) > (unsigned int)0) {
        do {
            t1058 = (int)(*(int*)((char*)(t1004) + 368));
            t1059 = (int)(*(int*)((char*)(t1058) + (t1057)*4));
            ((C_00ff0550*)(t1059))->FUN_00ff0550((unsigned int)((int)(a4)));
            t1057 = (int)(t1057 + (int)1);
        } while ((unsigned int)(t1057) < (unsigned int)(t1056));
    }
    t1063 = (int)(*(int*)((char*)(t1004) + 312));
    t1064 = (int)(t1063 - (int)*(int*)((char*)(t1004) + 308));
    t1072 = (int)(t1064 / (int)44);
    t1074 = (int)((int)(a4));
    t1075 = (int)((il2c_vc4*)(t1074))->s8();
    t1079 = (int)(t1075);
    il2c_vc5* __restrict rq3 = (il2c_vc5*)(t1075);
    v_l2584 = (int)(t1072);
    t1081 = (int)rq3->s6();
    t1084 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1081), (unsigned int)(t1084), (unsigned int)((int)1), (unsigned int)((int)0));
    t1088 = (int)(*(int*)((char*)(t1004) + 312));
    t1089 = (int)(t1088 - (int)*(int*)((char*)(t1004) + 308));
    t1096 = (int)(t1089 / (int)44);
    if (t1096 != (int)0) {
        t1097 = (int)((int)0);
        t1098 = (int)(t1096);
        do {
            t1099 = (int)(*(int*)((char*)(t1004) + 308));
            t1100 = (int)(t1099 + t1097);
            ((C_00bc31f0*)(t1100))->FUN_00bc31f0((unsigned int)((int)(a4)));
            t1097 = (int)(t1097 + (int)44);
            t1098 = (int)(t1098 - (int)1);
        } while (t1098 != (int)0);
    }
    t1104 = (int)(*(int*)((char*)(t1004) + 232));
    t1105 = (int)(t1104 - (int)*(int*)((char*)(t1004) + 228));
    t1108 = (int)((int)(a4));
    t1109 = (int)(t1105 >> (int)2);
    t1110 = (int)((il2c_vc6*)(t1108))->s8();
    t1114 = (int)(t1110);
    il2c_vc7* __restrict rq4 = (il2c_vc7*)(t1110);
    v_l2584 = (int)(t1109);
    t1116 = (int)rq4->s6();
    t1119 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1116), (unsigned int)(t1119), (unsigned int)((int)1), (unsigned int)((int)0));
    t1123 = (int)(*(int*)((char*)(t1004) + 232));
    t1124 = (int)(t1123 - (int)*(int*)((char*)(t1004) + 228));
    t1125 = (int)(t1124 >> (int)2);
    t1126 = (int)((int)0);
    if ((unsigned int)(t1125) > (unsigned int)0) {
        do {
            t1127 = (int)(*(int*)((char*)(t1004) + 228));
            t1128 = (int)(*(int*)((char*)(t1127) + (t1126)*4));
            ((C_00bfe290*)(t1128))->FUN_00bfe290((unsigned int)((int)(a4)));
            t1126 = (int)(t1126 + (int)1);
        } while ((unsigned int)(t1126) < (unsigned int)(t1125));
    }
    t1132 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1132))->FUN_00692f90((unsigned int)(t1004), (unsigned int)((int)g_0156b758), (unsigned int)((int)27790630));
    t1136 = (int)((int)&v_l2580);
    ((C_00692900*)(t1136))->FUN_00692900((unsigned int)((int)(a4)));
    return;
}

