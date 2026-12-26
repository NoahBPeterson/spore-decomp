// 0x00e61d90: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_016b3c04[];
struct C_00743b50 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_00e4cc40(...);
/* a stand-in, only for the registers of its callers' calls: calls in it lack register arguments (FUN_00e5cae0: esi) */
#include <string.h>
struct re61b90_il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct re61b90_il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct re61b90_il2c_vc2 {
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
    virtual int s16(int, int, int);
};
struct re61b90_il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char re61b90_g_015a7c40[];
extern "C" unsigned char re61b90_g_016b3c08[];
extern "C" unsigned char re61b90_g_016b3c54[];
extern "C" unsigned char re61b90_g_016b3c58[];
extern "C" unsigned char re61b90_g_016b3c5c[];
extern "C" unsigned char re61b90_g_016b3c60[];
struct re61b90_C_0041cb40 { void FUNre61b90_0041cb40(unsigned int); };
extern "C" int __cdecl FUNre61b90_00436ce0(...);
extern "C" void __cdecl FUNre61b90_00628450(...);
extern "C" int __cdecl FUNre61b90_0069b440(...);
extern "C" int __cdecl FUNre61b90_00e5cae0(...);

static __declspec(noinline) void FUN_00e61b90(int t1003, int v_aedx, int a4, int a8)
{
    int v_l56[14];
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int v_l120;
    int t1010;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    int t1029;
    int v_l116[3];
    int t1030;
    int v_l104[3];
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    float t1040;
    float t1041;
    int t1042;
    float t1043;
    int t1044;
    float t1045;
    int t1046;
    int t1050;
    int t1051;
    float t1053;
    float t1054;
    float t1055;
    int t1056;
    int t1057;
    int t1058;
    int v_l92[9];
    float t1059;
    float t1060;
    float t1061;
    int t1062;
    int t1065;
    int t1067;
    int t1071;
    int t1074;
    int t1079;
    int t1085;
    int t1090;
    t1001 = (int)((int)(a8));
    t1004 = (int)(t1003);
    t1005 = (int)((int)(*(int*)re61b90_g_016b3c08));
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1005 + (int)90568);
    } else {
        t1006 = (int)(t1005 + (int)90556);
    }
    t1007 = (int)(*(int*)((char*)(t1006)));
    t1008 = (int)((int)&v_l120);
    t1010 = (int)(*(int*)((char*)(v_aedx)));
    v_l120 = (int)((int)0);
    FUNre61b90_00628450((unsigned int)(t1007), (unsigned int)(t1010), (unsigned int)((int)0), (unsigned int)(t1008));
    if (t1004 != (int)0) {
        do {
            if (t1001 != (int)0) {
                t1015 = (float)(*(float*)((char*)(t1001)));
                t1016 = (float)(t1015 - (float)*(float*)((char*)(t1004)));
                t1017 = (float)(*(float*)((char*)(t1001) + 8));
                t1018 = (float)(t1017 - (float)*(float*)((char*)(t1004) + 8));
                t1019 = (float)(*(float*)((char*)(t1001) + 4));
                t1020 = (float)(t1019 - (float)*(float*)((char*)(t1004) + 4));
                t1021 = (float)(t1018);
                t1022 = (float)(t1021 * t1018);
                t1023 = (float)(t1016);
                t1024 = (float)(t1023 * t1016);
                t1025 = (float)(t1022 + t1024);
                t1026 = (float)(t1020);
                t1027 = (float)(t1026 * t1020);
                t1028 = (float)(t1025 + t1027);
                if (t1028 > (float)(1.5258789e-5f)) {
                    t1029 = (int)((int)&v_l116);
                    t1030 = (int)((int)&v_l104);
                    *(float*)&v_l116[0] = (float)(t1016);
                    (*(float*)&v_l116[1]) = (float)(t1020);
                    (*(float*)&v_l116[2]) = (float)(t1018);
                    t1031 = (int)FUNre61b90_00436ce0((unsigned int)(t1030), (unsigned int)(t1029));
                    break;
                }
            }
            t1034 = (int)((int)&v_l104);
            t1031 = (int)FUNre61b90_00e5cae0((unsigned int)(t1034));
        } while (0);
        t1037 = (int)(*(int*)((char*)(t1031)));
        t1038 = (int)(*(int*)((char*)(t1031) + 4));
        t1039 = (int)(*(int*)((char*)(t1031) + 8));
        t1040 = (float)((float)(*(float*)re61b90_g_016b3c54));
        (*(float*)&v_l56[1]) = (float)(t1040);
        t1041 = (float)((float)(*(float*)re61b90_g_016b3c58));
        (*(int*)&v_l116[0]) = (int)(t1037);
        t1042 = (int)((int)0);
        (*(float*)&v_l56[2]) = (float)(t1041);
        t1043 = (float)((float)(*(float*)re61b90_g_016b3c5c));
        *(int*)&v_l116[1] = (int)(t1038);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1042));
        t1044 = (int)((int)0);
        (*(float*)&v_l56[3]) = (float)(t1043);
        t1045 = (float)((float)(1.0f));
        t1046 = (int)((int)&v_l56[5]);
        *(int*)&v_l116[2] = (int)(t1039);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1044));
        (*(float*)&v_l56[4]) = (float)(t1045);
        ((re61b90_C_0041cb40*)(t1046))->FUNre61b90_0041cb40((unsigned int)((int)re61b90_g_016b3c60));
        t1050 = (int)(*(int*)((char*)(t1004)));
        t1051 = (int)(*(int*)((char*)(t1004) + 4));
        t1053 = (float)((*(float*)&v_l116));
        t1054 = (float)((*(float*)&v_l116[1]));
        t1055 = (float)((*(float*)&v_l116[2]));
        t1056 = (int)(*(int*)((char*)(t1004) + 8));
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
        *(int*)&v_l56[1] = (int)(t1050);
        t1057 = (int)((int)&v_l116);
        *(int*)&v_l56[2] = (int)(t1051);
        t1058 = (int)((int)&v_l92);
        t1059 = (float)(-t1053);
        t1060 = (float)(-t1054);
        t1061 = (float)(-t1055);
        *(int*)&v_l56[3] = (int)(t1056);
        *(float*)&v_l116[0] = (float)(t1059);
        (*(float*)&v_l116[1]) = (float)(t1060);
        (*(float*)&v_l116[2]) = (float)(t1061);
        t1062 = (int)FUNre61b90_0069b440((unsigned int)(t1058), (unsigned int)(t1057), (unsigned int)((int)re61b90_g_015a7c40));
        t1065 = (int)(t1062);
        t1067 = (int)((int)&v_l56[5]);
        memcpy((void*)(t1067), (const void*)(t1065), (unsigned int)((int)36));
        t1071 = (int)(v_l120);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
        t1074 = (int)((int)&v_l56);
        ((re61b90_il2c_vc0*)(t1071))->s6((int)(t1074));
    }
    t1079 = (int)(v_l120);
    ((re61b90_il2c_vc1*)(t1079))->s2((int)((int)0));
    if (t1001 != (int)0) {
        t1085 = (int)(v_l120);
        ((re61b90_il2c_vc2*)(t1085))->s16((int)((int)9), (int)(t1001), (int)((int)1));
    }
    t1090 = (int)(v_l120);
    if (t1090 != (int)0) {
        ((re61b90_il2c_vc3*)(t1090))->s1();
    }
    return;
}
struct C_00e82130 { int FUN_00e82130(); };

// @ 0x00e61d90
static void FUN_00e61d90(int t1003, int a4, int a8)
{
    int t1002;
    int v_l4;
    int t1004;
    int t1009;
    int t1010;
    int t1013;
    int v_l8;
    int t1018;
    int t1019;
    int t1020;
    int t7;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    unsigned char t1032;
    int t1037;
    int t1041;
    t1002 = (int)((int)&v_l4);
    t1004 = (int)(t1003);
    ((C_00743b50*)(t1002))->FUN_00743b50();
    t1009 = (int)((int)&v_l4);
    t1010 = (int)FUN_00e4cc40((unsigned int)(((int)(*(int*)((char*)(t1004) + 264)))), (unsigned int)(t1009));
    t1013 = (int)((int)&v_l8);
    ((C_00743b50*)(t1013))->FUN_00743b50();
    t1018 = (int)(*(int*)((char*)(((int)(t1010)))));
    t1019 = (int)((int)&v_l8);
    t1020 = (int)FUN_00e4cc40((unsigned int)(t1018), (unsigned int)(t1019));
    t7 = (int)((int)(a8) * (int)4);
    t1024 = (int)(t1020 + t7);
    if ((int)*(int*)((char*)(t1024)) != (int)0) {
        t1028 = (int)((int)(a4) + (int)76); int& ax1 = t1028;
        t1029 = (int)(t1004 + (int)76); int& ax2 = t1029;
        t1030 = (int)((int)(*(int*)g_016b3c04));
        t1032 = (unsigned char)((int)(((int)(*(int*)((char*)(t1004) + 860)))) != (int)(*(int*)((char*)(t1030) + 16636)));
        FUN_00e61b90((unsigned int)(ax2), (unsigned int)(t1024), (unsigned int)((int)(t1032)), (unsigned int)(ax1));
    }
    t1037 = (int)((int)&v_l8);
    ((C_00e82130*)(t1037))->FUN_00e82130();
    t1041 = (int)((int)&v_l4);
    ((C_00e82130*)(t1041))->FUN_00e82130();
    return;
}

extern "C" void __cdecl il2c_caller_00e61d90(int t1003, int a4, int a8)
{
    FUN_00e61d90(t1003, a4, a8);
}
