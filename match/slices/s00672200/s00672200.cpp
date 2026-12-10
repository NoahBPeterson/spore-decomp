// 0x00672200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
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
    virtual void s8(int);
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
    virtual int s12();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
struct C_00608340 { int FUN_00608340(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006b8f40(...);
struct C_00933960 { void FUN_00933960(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00672200(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    bool t1004;
    int t1007;
    int t1009;
    int v_l16[4];
    int t1011;
    int t1012;
    int t1015;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    bool t1035;
    int t1039;
    int t1040;
    int t1043;
    int t1052;
    int t1053;
    int t1058;
    int t1059;
    int t1062;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1077;
    int t1081;
    int t1085;
    int t1091;
    int t1092;
    int t1097;
    int t1098;
    int t1101;
    int t1110;
    int t1111;
    int t1114;
    bool t1119;
    int t1121;
    int t1122;
    int t1123;
    bool t1127;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 88));
    if (t1003 == (int)*(int*)((char*)(t1002) + 92)) {
        t1004 = true;
        return (bool)(t1004);
    }
    t1007 = (int)((int)(a4));
    if (t1007 != (int)0) {
        t1009 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1009);
        (*(int*)&v_l16[1]) = (int)(t1009);
        t1011 = (int)(t1007);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        t1012 = (int)((il2c_vc0*)(t1011))->s3();
        if (t1012 != (int)0) {
            t1015 = (int)((int)&v_l16);
            ((C_005c3d90*)(t1015))->FUN_005c3d90((unsigned int)(t1012));
            FUN_006b8f40((unsigned int)((int)((int)&v_l16)));
            t1024 = (int)((int)&v_l16);
            t1025 = (int)((C_00608340*)(t1024))->FUN_00608340((unsigned int)((int)(*(int*)((char*)(t1002) + 88))), (unsigned int)((int)0));
            if (t1025 != (int)(-1)) {
                t1028 = (int)((*(int*)&v_l16[2]));
                t1029 = (int)((*(int*)&v_l16[0]));
                t1030 = (int)(t1028 - t1029);
                t1031 = (int)(t1030 & (int)(-2));
                if (t1031 > (int)2) {
                    if (t1029 != (int)0) {
                        FUN_00f47380((unsigned int)(t1029));
                    }
                }
                t1035 = true;
                return (bool)(t1035);
            }
        }
        t1039 = (int)(t1007);
        t1040 = (int)((il2c_vc1*)(t1039))->s4();
        if (t1040 != (int)0) {
            t1043 = (int)((int)&v_l16);
            ((C_005c3d90*)(t1043))->FUN_005c3d90((unsigned int)(t1040));
            FUN_006b8f40((unsigned int)((int)((int)&v_l16)));
            t1052 = (int)((int)&v_l16);
            t1053 = (int)((C_00608340*)(t1052))->FUN_00608340((unsigned int)((int)(*(int*)((char*)(t1002) + 88))), (unsigned int)((int)0));
            if (t1053 != (int)(-1)) {
                t1114 = (int)((int)&v_l16);
                ((C_00933960*)(t1114))->FUN_00933960();
                t1119 = true;
                return (bool)(t1119);
            }
        }
        t1058 = (int)(t1007);
        t1059 = (int)((il2c_vc2*)(t1058))->s5();
        if (t1059 != (int)0) {
            t1062 = (int)((int)&v_l16);
            ((C_005c3d90*)(t1062))->FUN_005c3d90((unsigned int)(t1059));
            FUN_006b8f40((unsigned int)((int)((int)&v_l16)));
            t1071 = (int)((int)&v_l16);
            t1072 = (int)((C_00608340*)(t1071))->FUN_00608340((unsigned int)((int)(*(int*)((char*)(t1002) + 88))), (unsigned int)((int)0));
            if (t1072 != (int)(-1)) {
                t1114 = (int)((int)&v_l16);
                ((C_00933960*)(t1114))->FUN_00933960();
                t1119 = true;
                return (bool)(t1119);
            }
        }
        t1075 = (int)((*(int*)&v_l16[0]));
        if (t1075 != (*(int*)&v_l16[1])) {
            t1076 = (int)((int)0);
            *(unsigned short*)((char*)(t1075)) = (unsigned short)((unsigned short)(t1076));
            t1077 = (int)((*(int*)&v_l16[0]));
            (*(int*)&v_l16[1]) = (int)(t1077);
        }
        t1081 = (int)(t1007);
        ((il2c_vc3*)(t1081))->s8((int)((int)((int)&v_l16)));
        t1085 = (int)((*(int*)&v_l16[0]));
        if (t1085 != (*(int*)&v_l16[1])) {
            FUN_006b8f40((unsigned int)((int)((int)&v_l16)));
            t1091 = (int)((int)&v_l16);
            t1092 = (int)((C_00608340*)(t1091))->FUN_00608340((unsigned int)((int)(*(int*)((char*)(t1002) + 88))), (unsigned int)((int)0));
            if (t1092 != (int)(-1)) {
                t1114 = (int)((int)&v_l16);
                ((C_00933960*)(t1114))->FUN_00933960();
                t1119 = true;
                return (bool)(t1119);
            }
        }
        t1097 = (int)(t1007);
        t1098 = (int)((il2c_vc4*)(t1097))->s12();
        if (t1098 != (int)0) {
            t1101 = (int)((int)&v_l16);
            ((C_005c3d90*)(t1101))->FUN_005c3d90((unsigned int)(t1098));
            FUN_006b8f40((unsigned int)((int)((int)&v_l16)));
            t1110 = (int)((int)&v_l16);
            t1111 = (int)((C_00608340*)(t1110))->FUN_00608340((unsigned int)((int)(*(int*)((char*)(t1002) + 88))), (unsigned int)((int)0));
            if (t1111 != (int)(-1)) {
                t1114 = (int)((int)&v_l16);
                ((C_00933960*)(t1114))->FUN_00933960();
                t1119 = true;
                return (bool)(t1119);
            }
        }
        t1121 = (int)((*(int*)&v_l16[2]));
        t1003 = (int)((*(int*)&v_l16[0]));
        t1122 = (int)(t1121 - t1003);
        t1123 = (int)(t1122 & (int)(-2));
        if (t1123 > (int)2) {
            if (t1003 != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
    t1127 = false;
    return (bool)(t1127);
}

