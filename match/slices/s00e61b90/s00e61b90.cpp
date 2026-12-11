// 0x00e61b90: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" unsigned long __cdecl __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
// regsave
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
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
    virtual int s16(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_015a7c40[];
extern "C" unsigned char g_016b3c08[];
extern "C" unsigned char g_016b3c54[];
extern "C" unsigned char g_016b3c58[];
extern "C" unsigned char g_016b3c5c[];
extern "C" unsigned char g_016b3c60[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_00436ce0(...);
extern "C" void __cdecl FUN_00628450(...);
extern "C" int __cdecl FUN_0069b440(...);
extern "C" int __cdecl FUN_00e5cae0(...);

// @ 0x00e61b90
extern "C" void __cdecl FUN_00e61b90(int a4, int a8)
{
    int t1003 = (int)__readfsdword(0xef0);
    int v_l56[5];
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int v_l120;
    int t1010;
    int v_aedx;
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
    int v_l116;
    int t1030;
    int v_l104[3];
    float v_l112;
    float v_l108;
    int t1031;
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
    int v_l36[9];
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
    t1004 = (int)(t1003);
    t1005 = (int)((int)(*(int*)g_016b3c08));
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1005 + (int)90568);
    } else {
        t1006 = (int)(t1005 + (int)90556);
    }
    t1007 = (int)(*(int*)((char*)(t1006)));
    t1008 = (int)((int)&v_l120);
    t1010 = (int)(*(int*)((char*)(v_aedx)));
    v_l120 = (int)((int)0);
    FUN_00628450((unsigned int)(t1007), (unsigned int)(t1010), (unsigned int)((int)0), (unsigned int)(t1008));
    if (t1004 != (int)0) {
        do {
            if ((int)(a8) != (int)0) {
                t1015 = (float)(*(float*)((char*)((int)(a8))));
                t1016 = (float)(t1015 - (float)*(float*)((char*)(t1004)));
                t1017 = (float)(*(float*)((char*)((int)(a8)) + 8));
                t1018 = (float)(t1017 - (float)*(float*)((char*)(t1004) + 8));
                t1019 = (float)(*(float*)((char*)((int)(a8)) + 4));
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
                    *(float*)&(v_l116) = (float)(t1016);
                    v_l112 = (float)(t1020);
                    v_l108 = (float)(t1018);
                    t1031 = (int)FUN_00436ce0((unsigned int)(t1030), (unsigned int)(t1029));
                    break;
                }
            }
            t1031 = (int)FUN_00e5cae0();
        } while (0);
        t1037 = (int)(*(int*)((char*)(t1031)));
        t1038 = (int)(*(int*)((char*)(t1031) + 4));
        t1039 = (int)(*(int*)((char*)(t1031) + 8));
        t1040 = (float)((float)(*(float*)g_016b3c54));
        (*(float*)&v_l56[1]) = (float)(t1040);
        t1041 = (float)((float)(*(float*)g_016b3c58));
        v_l116 = (int)(t1037);
        t1042 = (int)((int)0);
        (*(float*)&v_l56[2]) = (float)(t1041);
        t1043 = (float)((float)(*(float*)g_016b3c5c));
        *(int*)&(v_l112) = (int)(t1038);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1042));
        t1044 = (int)((int)0);
        (*(float*)&v_l56[3]) = (float)(t1043);
        t1045 = (float)((float)(1.0f));
        t1046 = (int)((int)&v_l36);
        *(int*)&(v_l108) = (int)(t1039);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1044));
        (*(float*)&v_l56[4]) = (float)(t1045);
        ((C_0041cb40*)(t1046))->FUN_0041cb40((unsigned int)((int)g_016b3c60));
        t1050 = (int)(*(int*)((char*)(t1004)));
        t1051 = (int)(*(int*)((char*)(t1004) + 4));
        t1053 = (float)((*(float*)&v_l116));
        t1054 = (float)(v_l112);
        t1055 = (float)(v_l108);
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
        *(float*)&(v_l116) = (float)(t1059);
        v_l112 = (float)(t1060);
        v_l108 = (float)(t1061);
        t1062 = (int)FUN_0069b440((unsigned int)(t1058), (unsigned int)(t1057), (unsigned int)((int)g_015a7c40));
        t1065 = (int)(t1062);
        t1067 = (int)((int)&v_l36);
        memcpy((void*)(t1067), (const void*)(t1065), (unsigned int)((int)36));
        t1071 = (int)(v_l120);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
        t1074 = (int)((int)&v_l56);
        ((il2c_vc0*)(t1071))->s6((int)(t1074));
    }
    t1079 = (int)(v_l120);
    ((il2c_vc1*)(t1079))->s2((int)((int)0));
    if ((int)(a8) != (int)0) {
        t1085 = (int)(v_l120);
        ((il2c_vc2*)(t1085))->s16((int)((int)9), (int)((int)(a8)), (int)((int)1));
    }
    t1090 = (int)(v_l120);
    if (t1090 != (int)0) {
        ((il2c_vc3*)(t1090))->s1();
    }
    return;
}
