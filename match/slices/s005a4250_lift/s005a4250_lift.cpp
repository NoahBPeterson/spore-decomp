// 0x005a4250: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12[3];
};
#include <math.h>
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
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
    virtual void s8();
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};

struct C_0041e990 { int FUN_0041e990(); };
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067fe30(unsigned int, float, float, float);
extern "C" void __cdecl FUN_00918090(...);

// @ 0x005a4250
extern "C" int __fastcall FUN_005a4250(char* self, int edx_unused, int a4, float a8, float a12, float a16, int a20, int a24)
{
    float t1000;
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1019;
    int t1023;
    int t1026;
    int t1027;
    float t1030;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    float t1042;
    int t1043;
    int t1047;
    int t1050;
    int t1051;
    float t1054;
    int t1055;
    int t1059;
    int t1062;
    int t1063;
    float t1066;
    float t1067;
    float t1068;
    float t1071;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    float t1081;
    float t1082;
    float t1083;
    int t1084;
    int t1085;
    int t1086;
    float t1089;
    float t1090;
    int t1093;
    float t1094;
    int t1099;
    float t1100;
    int t1103;
    int t1108;
    float t45;
    double t51;
    double t57;
    float t1116;
    int t1119;
    int t1122;
    int t1124;
    int t1125;
    int t1127;
    il2c_fr0 fr0;
    t1000 = 1.0f;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 124));
    t1006 = (int)((int)5);
    fr0.v_l44 = (int)(t1006);
    fr0.v_l28 = t1000;
    fr0.v_l36 = t1000;
    fr0.v_l32 = t1000;
    fr0.v_l40 = t1000;
    if (t1004 != (int)0) {
        t1010 = (int)((il2c_vc0*)(t1004))->s9((int)((int)(-761891349)), (int)(((int)((int)&fr0.v_l24))));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1013 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1013) + 18) == (unsigned short)9) {
                t1014 = (int)((C_0041e990*)(t1013))->FUN_0041e990();
                t1006 = (int)(*(int*)((char*)(t1014)));
                fr0.v_l44 = (int)(t1006);
            }
        }
    }
    t1017 = (int)(*(int*)((char*)(t1003) + 124));
    t1019 = (int)((int)13);
    if (t1017 != (int)0) {
        t1023 = (int)((il2c_vc1*)(t1017))->s9((int)((int)(-1829082293)), (int)(((int)((int)&fr0.v_l24))));
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1026 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1026) + 18) == (unsigned short)(t1019)) {
                t1027 = (int)((C_0041ea70*)(t1026))->FUN_0041ea70();
                t1030 = *(float*)((char*)(t1027));
                fr0.v_l32 = t1030;
            }
        }
    }
    t1031 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1031 != (int)0) {
        t1035 = (int)((il2c_vc2*)(t1031))->s9((int)((int)(-761891346)), (int)(((int)((int)&fr0.v_l24))));
        if ((unsigned char)(t1035) != (unsigned char)0) {
            t1038 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1038) + 18) == (unsigned short)(t1019)) {
                t1039 = (int)((C_0041ea70*)(t1038))->FUN_0041ea70();
                t1042 = *(float*)((char*)(t1039));
                fr0.v_l28 = t1042;
            }
        }
    }
    t1043 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1043 != (int)0) {
        t1047 = (int)((il2c_vc3*)(t1043))->s9((int)((int)(-1292210821)), (int)(((int)((int)&fr0.v_l24))));
        if ((unsigned char)(t1047) != (unsigned char)0) {
            t1050 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1050) + 18) == (unsigned short)(t1019)) {
                t1051 = (int)((C_0041ea70*)(t1050))->FUN_0041ea70();
                t1054 = *(float*)((char*)(t1051));
                fr0.v_l40 = t1054;
            }
        }
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1055 != (int)0) {
        t1059 = (int)((il2c_vc4*)(t1055))->s9((int)((int)(-761891347)), (int)(((int)((int)&fr0.v_l24))));
        if ((unsigned char)(t1059) != (unsigned char)0) {
            t1062 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1062) + 18) == (unsigned short)(t1019)) {
                t1063 = (int)((C_0041ea70*)(t1062))->FUN_0041ea70();
                t1066 = *(float*)((char*)(t1063));
                fr0.v_l36 = t1066;
            }
        }
    }
    t1067 = a8;
    t1068 = a12;
    if (!(t1067 != t1068)) {
        t1071 = a16;
        if (!(t1067 != t1071)) {
            if (!(t1068 != t1071)) {
                t1075 = (int)(t1006);
                t1076 = (int)(t1075 * (int)(a20));
                t1077 = (int)(t1076 + (int)(a24));
                t1078 = (int)(t1006);
                t1079 = (int)(t1078 * t1006);
                t1080 = (int)(t1079 - (int)1);
                t1081 = (float)(t1077);
                t1082 = (float)(t1080);
                t1083 = t1081 / t1082;
                *(float*)&a8 = t1083;
                t1084 = (int)((int)(*(int*)&a8));
                *(int*)((char*)((int)(a4))) = (int)(t1084);
                *(float*)&a12 = t1083;
                t1085 = (int)((int)(*(int*)&a12));
                *(float*)&a16 = t1083;
                t1086 = (int)((int)(*(int*)&a16));
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1085);
                *(int*)((char*)((int)(a4)) + 8) = (int)(t1086);
                return (int)((int)(a4));
            }
        }
    }
    t1089 = 255.0f;
    t1090 = *(float*)((char*)(t1003) + 44);
    t1093 = (int)((t1090 * t1089));
    t1094 = *(float*)((char*)(t1003) + 40);
    t1099 = (int)((t1094 * t1089));
    t1100 = *(float*)((char*)(t1003) + 36);
    t1103 = (int)((t1100 * t1089));
    FUN_00918090((unsigned int)(((int)((unsigned char)(t1103)))), (unsigned int)(((int)((unsigned char)(t1099)))), (unsigned int)(((int)((unsigned char)(t1093)))), (unsigned int)(((int)((int)&fr0.v_l16))), (unsigned int)(((int)((int)&fr0.v_l24))), (unsigned int)(((int)((int)&fr0.v_l20))));
    t1108 = (int)(t1006 - (int)(a20));
    t45 = (float)(fr0.v_l44);
    *(float*)&(fr0.v_l44) = t45;
    t51 = (double)pow((double)(((((((int)(t1108 - (int)1))) / (double)(t45)) * (double)((-fr0.v_l40))) + (double)(fr0.v_l40))), (double)(fr0.v_l36));
    *(float*)&(fr0.v_l24) = (float)(t51);
    t57 = (double)pow((double)((((((int)(a24)) / (*(float*)&fr0.v_l44)) * (-fr0.v_l32)) + fr0.v_l32)), (double)(fr0.v_l28));
    *(float*)&(fr0.v_l20) = (float)(t57);
    t1116 = (float)((*(float*)&fr0.v_l16));
    t1119 = (int)FUN_0067fe30((unsigned int)(((int)((int)&fr0.v_l12))), t1116 * 60.0f, (float)((*(float*)&fr0.v_l24)), (float)(t57));
    t1122 = (int)(*(int*)((char*)(t1119)));
    *(int*)((char*)((int)(a4))) = (int)(t1122);
    t1124 = (int)(*(int*)((char*)(t1119) + 4));
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1124);
    t1125 = (int)(*(int*)((char*)(t1119) + 8));
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1125);
    t1127 = (int)((int)(a4));
    return (int)(t1127);
}
