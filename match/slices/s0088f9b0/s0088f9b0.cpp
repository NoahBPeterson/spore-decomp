// 0x0088f9b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s14(int, int, int, int, int);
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
    virtual void s13(int, int);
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
    virtual int s16(int, int, int, int, int);
};

struct C_00888160 { void FUN_00888160(); };
struct C_0088f790 { void FUN_0088f790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

// @ 0x0088f9b0
extern "C" int __fastcall FUN_0088f9b0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int t1000;
    int t1003;
    int t1005;
    int t1007;
    int v_l28[7];
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1029;
    int t1032;
    int v_l48[5];
    int t1033;
    float t1038;
    int t1039;
    float t1040;
    float t1042;
    float t1044;
    float t1045;
    float t1047;
    float t1049;
    int t1050;
    int t1051;
    float t1053;
    float t1037;
    unsigned char t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1078;
    int v_l56[2];
    int t1079;
    int t1081;
    int t1082;
    float t1085;
    int t1089;
    int t1090;
    int t1091;
    t1000 = (int)((int)(a8));
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    t1007 = (int)((int)&v_l28);
    ((C_0088f790*)(t1007))->FUN_0088f790((unsigned int)(a4), (unsigned int)(t1000), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)((int)(-1)));
    t1011 = (int)((*(int*)&v_l28[5]));
    if ((*(int*)&v_l28[4]) != t1011) {
        t1012 = (int)(*(int*)((char*)(t1005) + 28));
        t1013 = (int)((*(int*)&v_l28[6]));
        t1015 = (int)((int)(a24));
        t1017 = (int)(*(int*)((char*)(t1012) + 16));
        t1018 = (int)(t1015 + (int)36);
        for (;;) {
            if ((unsigned int)(t1013) < (unsigned int)(t1011)) {
                t1019 = (int)((*(int*)&v_l28[3]));
                t1020 = (int)(*(unsigned short*)((char*)(t1019)));
            } else {
                t1020 = (int)((int)65535);
            }
            t1021 = (int)((unsigned short)(t1020));
            *(int*)&(a8) = (int)(t1021);
            if ((unsigned int)(t1003) < (unsigned int)((int)(a28))) {
                if ((int)*(int*)((char*)(t1005) + 860) == (int)1) {
                    *(int*)&(a8) = (int)((int)9679);
                }
                t1024 = (int)((int)&a8);
                t1025 = (int)(t1017);
                ((il2c_vc0*)(t1025))->s14((int)(t1024), (int)((int)1), (int)(t1018), (int)((int)1), (int)((int)2));
                t1029 = (int)(*(unsigned short*)((char*)(t1018)));
                t1032 = (int)((int)&v_l48);
                t1033 = (int)(t1017);
                ((il2c_vc1*)(t1033))->s13((int)(t1029), (int)(t1032));
                t1038 = (float)0;
                t1039 = (int)(*(int*)((char*)(t1018) - 4));
                *(float*)((char*)(t1018) - 32) = t1038;
                *(float*)((char*)(t1018) - 28) = t1038;
                _ReadWriteBarrier();
                t1040 = (float)((*(float*)&v_l48[2]));
                *(float*)((char*)(t1018) - 24) = t1040;
                _ReadWriteBarrier();
                t1042 = *(float*)((char*)(t1005) + 884);
                t1044 = -((float)(t1042 * (*(float*)&v_l48[3])));
                *(float*)((char*)(t1018) - 20) = t1044;
                _ReadWriteBarrier();
                t1045 = (float)((*(float*)&v_l48));
                *(float*)((char*)(t1018) - 16) = ((float)(t1045 + (*(float*)&v_l48[2])));
                _ReadWriteBarrier();
                t1047 = (float)((*(float*)&v_l48[3]));
                t1049 = (float)(((float)(t1047 - (*(float*)&v_l48[1]))) * (float)*(float*)((char*)(t1005) + 884));
                t1050 = (int)(t1039 & (int)(-1920));
                t1051 = (int)(t1050 | (int)128);
                t1053 = -t1049;
                *(float*)((char*)(t1018) - 12) = t1053;
                _ReadWriteBarrier();
                t1037 = (float)((*(float*)&v_l48[4]));
                *(int*)((char*)(t1018) - 4) = (int)(t1051);
                *(float*)((char*)(t1018) - 8) = t1037;
                *(int*)((char*)(t1018) - 36) = (int)(t1017);
                t1054 = (unsigned char)((int)((unsigned short)(a8)) == (int)((int)32));
                t1055 = (int)(t1051 & (int)(-6145));
                t1056 = (int)((int)(t1054) & (int)1);
                t1057 = (int)(t1056 << (int)11);
                t1058 = (int)(t1057 | t1055);
                t1059 = (int)((int)(a12));
                *(int*)((char*)(t1018) - 4) = (int)(t1058);
                *(int*)((char*)(t1059)) = (int)(t1003);
                t1060 = (int)(t1059 + (int)4);
                *(int*)&(a12) = (int)(t1060);
                t1061 = (int)((int)(a32));
                if (t1061 != (int)0) {
                    *(int*)((char*)(t1061)) = (int)(t1003);
                    t1062 = (int)(t1061 + (int)4);
                    *(int*)&(a32) = (int)(t1062);
                }
            }
            t1063 = (int)((int)&v_l28);
            t1003 = (int)(t1003 + (int)1);
            t1018 = (int)(t1018 + (int)40);
            ((C_00888160*)(t1063))->FUN_00888160();
            t1013 = (int)((*(int*)&v_l28[6]));
            t1011 = (int)((*(int*)&v_l28[5]));
            if ((unsigned int)(t1013) < (unsigned int)(t1011)) {
                t1067 = (int)((*(int*)&v_l28[3]));
                t1068 = (int)(*(unsigned short*)((char*)(t1067)));
                *(int*)&(a4) = (int)(t1068);
                t1069 = (int)((int)65535);
                if ((unsigned short)(a4) != (unsigned short)(t1069)) {
                    continue;
                }
            }
            break;
        }
        *(int*)&(a8) = (int)(t1003);
        t1070 = (int)((int)&a28);
        if ((unsigned int)((int)(a28)) >= (unsigned int)(t1003)) {
            t1070 = (int)((int)&a8);
        }
        t1071 = (int)(*(int*)((char*)(t1070)));
        t1072 = (int)(t1071 - (int)1);
        if (t1072 != (int)0) {
            t1073 = (int)((int)(a24));
            t1074 = (int)(t1073 + (int)28);
            t1075 = (int)(t1072);
            do {
                t1076 = (int)(*(unsigned short*)((char*)(t1074) + 48));
                t1078 = (int)((int)&v_l56);
                t1079 = (int)(*(unsigned short*)((char*)(t1074) + 8));
                t1081 = (int)(t1017);
                t1082 = (int)((il2c_vc2*)(t1081))->s16((int)(t1079), (int)(t1076), (int)(t1078), (int)((int)0), (int)((int)1));
                if ((unsigned char)(t1082) != (unsigned char)0) {
                    t1085 = *(float*)((char*)(t1074));
                    *(float*)((char*)(t1074)) = ((float)(t1085 + (*(float*)&v_l56)));
                }
                t1074 = (int)(t1074 + (int)40);
                t1075 = (int)(t1075 - (int)1);
            } while (t1075 != (int)0);
        }
    }
    t1089 = (int)((int)(a12));
    *(int*)((char*)(t1089)) = (int)(t1003);
    t1090 = (int)((int)(a32));
    if (t1090 != (int)0) {
        if ((unsigned int)(t1003) < (unsigned int)((int)(a28))) {
            *(int*)((char*)(t1090)) = (int)(t1003);
        }
    }
    t1091 = (int)(t1003);
    return (int)(t1091);
}
