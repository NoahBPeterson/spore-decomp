// 0x00c74e80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12();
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
    virtual int s11();
};
struct il2c_gm5 { int m(); };
typedef int (il2c_gm5::*il2c_gp5)();
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual int s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01694530[];
extern "C" unsigned char g_01694534[];
extern "C" unsigned char g_01694538[];
extern "C" unsigned char g_0169453c[];
extern "C" unsigned char g_01694540[];
extern "C" unsigned char g_01694544[];
extern "C" unsigned char g_01694548[];
extern "C" unsigned char g_0169454c[];
extern "C" unsigned char g_01694550[];
extern "C" unsigned char g_01694554[];
extern "C" unsigned char g_01694558[];
extern "C" unsigned char g_0169455c[];
struct C_00421cf0 { void FUN_00421cf0(); };
extern "C" int __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00883860(...);
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b316c0 { unsigned __int64 FUN_00b316c0(); };
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00bfcdd0 { void FUN_00bfcdd0(float, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ff5a10(...);
struct C_00ff63e0 { int FUN_00ff63e0(); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_010212a0(...);

// @ 0x00c74e80
extern "C" void __fastcall FUN_00c74e80(char* self, int edx_unused, float a4, int a8, int a12, int a16, int a20)
{
    int v_l100[24];
    int t1006;
    int t1008;
    int t1012;
    int t1015;
    int t1017;
    int t1018;
    int t1021;
    unsigned __int64 t12;
    int t1022;
    unsigned __int64 t13;
    int t1024;
    int t1025;
    int t1026;
    int t16;
    int t17;
    int t1027;
    int t1032;
    int t1039;
    int t1043;
    int t1047;
    int t1050;
    unsigned __int64 t28;
    int t1054;
    int t1055;
    int v_l120[2];
    int t1059;
    int t1062;
    int t1063;
    int t1071;
    int t1072;
    float t1076;
    float t1077;
    float t1078;
    float t1079;
    float t1080;
    float t1081;
    int t1082;
    float t1083;
    float t1084;
    float t1086;
    int t1088;
    float t1089;
    int t1090;
    float t1091;
    int t1092;
    int t1093;
    float t1094;
    float t1097;
    int t1101;
    int t1104;
    int t1105;
    int t1109;
    int t1112;
    int t1113;
    int t1116;
    int t1120;
    int t1121;
    int t1122;
    int t1127;
    int t1149;
    int t1152;
    int t1155;
    int t1158;
    int il2c_f1;
    t1006 = (int)((int)(self));
    t1008 = (int)(t1006);
    ((C_00bfcdd0*)(t1008))->FUN_00bfcdd0(a4, (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    t1012 = (int)FUN_010212a0();
    t1015 = (int)(*(int*)((char*)(t1012) + 308));
    il2c_f1 = 0;
    if (t1015 != ((int)(*(int*)((char*)(t1012) + 312)))) {
        t1017 = (int)(*(int*)((char*)(t1006) + 324));
        while ((int)*(int*)((char*)(t1015)) != t1017) {
            t1015 = (int)(t1015 + (int)44);
            if (t1015 == ((int)(*(int*)((char*)(t1012) + 312)))) {
                il2c_f1 = 1;
                break;
            }
        }
        if (il2c_f1 == 0) {
            *(float*)((char*)(t1015) + 20) = *(float*)((char*)(t1006) + 56);
        }
    }
    t1018 = (int)FUN_00b3d380();
    t1021 = (int)(t1018);
    t12 = (unsigned __int64)((C_00b316c0*)(t1021))->FUN_00b316c0();
    t1022 = (int)(t12);
    t13 = (unsigned __int64)(t12 >> (int)32);
    t1024 = (int)(t13);
    do {
        if ((unsigned int)(t1024) > (unsigned int)((int)0) || (unsigned int)(t1022) > (unsigned int)20000) {
            t1026 = (int)(t1022 - (int)*(int*)((char*)(t1006) + 328));
            t16 = (unsigned char)((unsigned int)(t1022) < (unsigned int)(*(int*)((char*)(t1006) + 328)));
            t17 = (int)(t1024 - (int)*(int*)((char*)(t1006) + 332));
            t1027 = (int)(t17 - t16);
            (*(int*)&v_l120[1]) = (int)(t1027);
            if (t1027 == (int)0 && (unsigned int)(t1026) < (unsigned int)20000) {
                break;
            }
        }
        (*(int*)&v_l100[21]) = (int)((int)0);
        (*(int*)&v_l100[9]) = (int)((int)g_013eb90c);
        _InterlockedExchange((long volatile*)(((int)((int)&v_l100[10]))), (long)((int)0));
        (*(int*)&v_l100[9]) = (int)((int)g_013eb844);
        (*(int*)&v_l100[23]) = (int)((int)0);
        (*(int*)&v_l100[21]) = (int)((int)96714456);
        (*(int*)&v_l100[11]) = (int)(((int)(t1006 + (int)(-1288))));
        (*(int*)&v_l100[13]) = (int)((int)(-65536));
        t1032 = (int)FUN_00883860();
        t1039 = (int)(t1032);
        ((il2c_vc0*)(t1039))->s5((int)(((int)((*(int*)&v_l100[21])))), (int)(((int)((int)&v_l100[9]))), (int)((int)0));
        t1043 = (int)((int)&v_l100[9]);
        ((C_00421cf0*)(t1043))->FUN_00421cf0();
    } while (0);
    t1047 = (int)FUN_00b3d380();
    t1050 = (int)(t1047);
    t28 = (unsigned __int64)((C_00b316c0*)(t1050))->FUN_00b316c0();
    t1054 = (int)(t1006);
    *(unsigned __int64*)((char*)(t1006) + 328) = t28;
    t1055 = (int)((C_008e7f80*)(t1054))->FUN_008e7f80();
    if (t1055 != (int)2) {
        return;
    }
    (*(int*)&v_l120[0]) = (int)((int)0);
    t1059 = (int)FUN_0067ddd0();
    t1062 = (int)((*(int*)&v_l120[0]));
    t1063 = (int)(t1059);
    if (t1062 != (int)0) {
        (*(int*)&v_l120[0]) = (int)((int)0);
        ((il2c_vc1*)(t1062))->s1();
    }
    t1071 = (int)((int)&v_l120);
    t1072 = (int)(t1063);
    t1025 = (int)((int)0);
    if ((unsigned char)((int)((il2c_vc2*)(t1072))->s11((int)((int)1020735215), (int)(t1025), (int)(t1071))) != (unsigned char)0) {
        float v_l104;
        float v_l108;
        float v_l112;
        t1076 = *(float*)g_01694554;
        *(float*)&v_l100[10] = t1076;
        t1077 = *(float*)g_01694558;
        *(float*)&v_l100[11] = t1077;
        t1078 = *(float*)g_0169455c;
        (*(float*)&v_l100[12]) = t1078;
        t1079 = 1.0f;
        *(float*)&v_l100[13] = t1079;
        t1080 = *(float*)g_01694530;
        v_l112 = t1080;
        t1081 = *(float*)g_01694534;
        t1082 = (int)((*(int*)&v_l112));
        v_l108 = t1081;
        t1083 = *(float*)g_01694538;
        v_l104 = t1083;
        t1084 = *(float*)g_0169453c;
        v_l112 = t1084;
        t1086 = *(float*)g_01694540;
        *(unsigned short*)&v_l100[9] = (unsigned short)((unsigned short)((int)0));
        t1088 = (int)((*(int*)&v_l108));
        v_l108 = t1086;
        t1089 = *(float*)g_01694544;
        *(unsigned short*)((char*)&v_l100[9] + 2) = (unsigned short)((unsigned short)((int)0));
        t1090 = (int)((*(int*)&v_l104));
        v_l104 = t1089;
        t1091 = *(float*)g_01694548;
        (*(int*)&v_l100[14]) = (int)(t1082);
        t1092 = (int)((*(int*)&v_l112));
        (*(int*)&v_l100[15]) = (int)(t1088);
        t1093 = (int)((*(int*)&v_l108));
        v_l112 = t1091;
        t1094 = *(float*)g_0169454c;
        (*(int*)&v_l100[16]) = (int)(t1090);
        (*(int*)&v_l100[17]) = (int)(t1092);
        v_l108 = t1094;
        t1097 = *(float*)g_01694550;
        (*(int*)&v_l100[18]) = (int)(t1093);
        (*(int*)&v_l100[19]) = (int)(((int)((*(int*)&v_l104))));
        v_l104 = t1097;
        t1101 = (int)(t1006 + (int)(-1236));
        il2c_vc3* __restrict rq1 = (il2c_vc3*)(t1101);
        (*(int*)&v_l100[20]) = (int)(((int)((*(int*)&v_l112))));
        (*(int*)&v_l100[21]) = (int)(((int)((*(int*)&v_l108))));
        (*(int*)&v_l100[22]) = (int)(((int)((*(int*)&v_l104))));
        t1104 = (int)(t1101);
        t1105 = (int)rq1->s12();
        t1109 = (int)FUN_0059c190((unsigned int)(((int)((int)&v_l100))), (unsigned int)(t1105));
        t1112 = (int)(*(int*)((char*)(t1101)));
        t1113 = (int)(t1109);
        t1116 = (int)((int)&v_l100[14]);
        memcpy((void*)(t1116), (const void*)(t1113), (unsigned int)((int)36));
        *(unsigned short*)&v_l100[9] = (unsigned short)((unsigned short)((*(int*)&v_l100[9])) | (unsigned short)2);
        t1120 = (int)((int)1);
        *(unsigned short*)((char*)&v_l100[9] + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l100[9] + 2)) + (unsigned short)(t1120));
        t1121 = (int)(t1101);
        t1122 = (int)(((il2c_gm5*)(t1121))->*(*(il2c_gp5*)&(*(int*)((char*)(t1112) + 44))))();
        *(il2c_so3*)((char*)&v_l100[9] + 4) = *(il2c_so3*)((char*)(t1122));
        t1127 = (int)((*(int*)&v_l120[0]));
        *(unsigned short*)&v_l100[9] = (unsigned short)((unsigned short)((*(int*)&v_l100[9])) | (unsigned short)4);
        *(unsigned short*)((char*)&v_l100[9] + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l100[9] + 2)) + (unsigned short)(t1120));
        ((il2c_vc6*)(t1127))->s6((int)(((int)((int)&v_l100[9]))));
        ((il2c_vc7*)(((int)((*(int*)&v_l120[0])))))->s2((int)((int)0));
        t1025 = (int)((int)0);
    }
    t1055 = (int)FUN_00ff5a10((unsigned int)(((int)(t1006 + (int)(-1288)))), (unsigned int)((int)FUN_010212a0()));
    if ((int)*(int*)((char*)(t1006) + 324) == (int)1079886303) {
        t1149 = (int)FUN_01002bd0();
        t1152 = (int)(t1149);
        t1055 = (int)((C_00b1fdb0*)(t1152))->FUN_00b1fdb0();
        if (t1055 != t1025) {
            t1155 = (int)(t1055);
            t1055 = (int)((C_00ff63e0*)(t1155))->FUN_00ff63e0();
        }
    }
    t1158 = (int)((*(int*)&v_l120[0]));
    if (t1158 != t1025) {
        t1055 = (int)((il2c_vc8*)(t1158))->s1();
    }
    return;
}
