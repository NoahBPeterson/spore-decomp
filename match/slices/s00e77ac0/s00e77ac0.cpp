// 0x00e77ac0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l2084;
    int v_l2080;
    int v_l2076;
    int v_l2072;
    int v_l2068;
    int v_l2064;
    float v_l2060;
    float v_l2056;
    float v_l2052;
    int v_l2048[512];
};
#include <math.h>
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_005701b0(...);
struct C_00b72210 { int FUN_00b72210(unsigned int); };
struct C_00d59f00 { void FUN_00d59f00(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e771d0(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, float, unsigned int, unsigned int);

// @ 0x00e77ac0
static void FUN_00e77ac0(int t91000, int t1059, int a4, int a8, float a12)
{
    int t1001;
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    float t1016;
    float t1017;
    int t15;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t18;
    int t1033;
    float t23;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    int t1060;
    int t24;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t1067;
    int v_l2112;
    int v_l2108;
    int v_l2104;
    int v_l2100;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1083;
    int t45;
    int t1084;
    int t46;
    int t1085;
    int t1086;
    il2c_fr0 fr0;
    t1000 = (int)(t91000);
    t1001 = (int)(*(int*)((char*)(t1000) + 856));
    t1003 = (int)((int)0);
    if (t1001 != t1003) {
        t1004 = (int)(t1001 - (int)1);
        fr0.v_l2076 = (int)(t1004);
        fr0.v_l2084 = (int)((int)19);
        fr0.v_l2080 = (int)(t1003);
        t1005 = (int)((int)&fr0.v_l2080);
        if (t1004 >= t1003) {
            t1005 = (int)((int)&fr0.v_l2076);
        }
        if ((int)*(int*)((char*)(t1005)) > (int)19) {
            t1005 = (int)((int)&fr0.v_l2084);
        }
        t1006 = (int)((int)&fr0.v_l2072);
        t1007 = (int)((int)&fr0.v_l2048);
        t1008 = (int)((int)(a4));
        t1009 = (int)(*(int*)((char*)(t1005)));
        t1010 = (int)(*(int*)((char*)(t1000) + 860));
        t1011 = (int)(t1000 + (int)76);
        t1012 = (int)(t1000 + (int)252);
        t1013 = (int)(*(int*)((char*)(t1000) + 264));
        fr0.v_l2072 = (int)(t1003);
        t1000 = (int)FUN_00e771d0((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1010), (unsigned int)(t1011), (float)(*(float*)((char*)(t1000) + 88)), (unsigned int)(t1009), (unsigned int)(t1008), (float)((float)(a12)), (unsigned int)(t1007), (unsigned int)(t1006));
        fr0.v_l2080 = (int)(t1003);
        if (fr0.v_l2072 > t1003) {
            t1016 = (float)((float)(1.0f));
            t1017 = (float)(t1016 / (float)(a12));
            *(float*)&(fr0.v_l2076) = (float)(t1017);
            for (;;) {
                t15 = (int)((int)&fr0.v_l2048);
                t1020 = (int)(*(int*)((char*)(t15) + (t1003)*4));
                t1021 = (int)((int)(*(int*)g_016b3c04));
                t1022 = (int)(t1021 + (int)28);
                t1023 = (int)((C_00b72210*)(t1022))->FUN_00b72210((unsigned int)(t1020));
                t1026 = (int)((int)(a8));
                t1027 = (float)(*(float*)((char*)(t1023) + 80));
                t1028 = (float)(t1027 - (float)*(float*)((char*)(t1026) + 4));
                t1029 = (float)(*(float*)((char*)(t1023) + 84));
                t1030 = (float)(t1029 - (float)*(float*)((char*)(t1026) + 8));
                t1031 = (float)(*(float*)((char*)(t1023) + 76));
                t1032 = (float)(t1031 - (float)*(float*)((char*)(t1026)));
                fr0.v_l2056 = (float)(t1028);
                fr0.v_l2052 = (float)(t1030);
                t18 = (float)(fr0.v_l2056 * fr0.v_l2056);
                fr0.v_l2060 = (float)(t1032);
                t1033 = (int)((int)&fr0.v_l2084);
                t23 = (float)sqrt((double)(((t18 + (fr0.v_l2052 * fr0.v_l2052)) + (fr0.v_l2060 * fr0.v_l2060))));
                *(float*)&(fr0.v_l2084) = (float)(t23);
                t1034 = (float)((*(float*)&fr0.v_l2084));
                t1035 = (float)(t1034);
                t1036 = (float)(t1035 * t1034);
                t1037 = (float)(t1036 + (float)(1.5258789e-5f));
                t1038 = (float)((float)(1.0f));
                t1039 = (float)(t1038 / t1037);
                t1040 = (float)(t1039);
                t1041 = (float)(t1040 * t1032);
                t1042 = (float)(t1039);
                t1043 = (float)(t1042 * t1028);
                t1044 = (float)((*(float*)&fr0.v_l2076));
                t1045 = (float)(t1041 * t1044);
                t1046 = (float)(t1043 * t1044);
                t1047 = (float)(t1039 * t1030);
                t1048 = (float)(t1047 * t1044);
                t1049 = (float)((float)(10.0f));
                t1050 = (float)(t1045 * t1049);
                t1051 = (float)(t1046 * t1049);
                t1052 = (float)(t1048 * t1049);
                t1053 = (float)(*(float*)((char*)(t1023) + 452));
                t1054 = (float)(t1053 + t1050);
                t1055 = (float)(*(float*)((char*)(t1023) + 456));
                t1056 = (float)(t1055 + t1051);
                *(float*)((char*)(t1023) + 456) = (float)(t1056);
                t1057 = (float)(*(float*)((char*)(t1023) + 460));
                *(float*)((char*)(t1023) + 452) = (float)(t1054);
                t1058 = (float)(t1057 + t1052);
                *(float*)((char*)(t1023) + 460) = (float)(t1058);
                t1060 = (int)(*(unsigned char*)((char*)(t1059) + 8216));
                t24 = (int)((int)&fr0.v_l2048);
                t1061 = (int)(*(int*)((char*)(t24) + (t1003)*4));
                t1062 = (int)(*(int*)((char*)(t1059) + 4));
                t1063 = (int)(*(int*)((char*)(t1059)));
                fr0.v_l2084 = (int)(t1061);
                t1000 = (int)FUN_005701b0((unsigned int)(t1063), (unsigned int)(t1062), (unsigned int)(t1033), (unsigned int)(t1060));
                if (t1000 == t1062 || (unsigned int)(t1061) < (unsigned int)*(int*)((char*)(t1000))) {
                    fr0.v_l2068 = (int)(t1061);
                    fr0.v_l2064 = (int)((int)0);
                    if (t1000 != t1062 && (unsigned int)(t1061) < (unsigned int)*(int*)((char*)(t1000))) {
                        t1066 = (int)(*(unsigned char*)((char*)(t1059) + 8216));
                        t1067 = (int)((int)&fr0.v_l2068);
                        v_l2112 = (int)(t1063);
                        v_l2108 = (int)(t1000);
                        v_l2104 = (int)(t1067);
                        v_l2100 = (int)(t1066);
                        t1000 = (int)FUN_005701b0((unsigned int)(v_l2112), (unsigned int)(v_l2108), (unsigned int)(v_l2104), (unsigned int)(v_l2100));
                    } else {
                        t1068 = (int)(*(unsigned char*)((char*)(t1059) + 8216));
                        t1069 = (int)((int)&fr0.v_l2068);
                        v_l2112 = (int)(t1000);
                        v_l2108 = (int)(t1062);
                        v_l2104 = (int)(t1069);
                        v_l2100 = (int)(t1068);
                        t1000 = (int)FUN_005701b0((unsigned int)(v_l2112), (unsigned int)(v_l2108), (unsigned int)(v_l2104), (unsigned int)(v_l2100));
                    }
                    if (t1000 == t1062 || (unsigned int)(t1061) < (unsigned int)*(int*)((char*)(t1000))) {
                        t1072 = (int)(t1000);
                        t1073 = (int)(t1072 - t1063);
                        t1074 = (int)(t1073 >> (int)3);
                        if (t1000 == t1062 && t1062 != (int)*(int*)((char*)(t1059) + 8)) {
                            t1075 = (int)(t1062 + (int)8);
                            *(int*)((char*)(t1059) + 4) = (int)(t1075);
                            if (t1062 != (int)0) {
                                t1076 = (int)(fr0.v_l2068);
                                t1077 = (int)(fr0.v_l2064);
                                *(int*)((char*)(t1062)) = (int)(t1076);
                                *(int*)((char*)(t1062) + 4) = (int)(t1077);
                            }
                        } else {
                            t1078 = (int)((int)&fr0.v_l2068);
                            t1079 = (int)(t1059);
                            ((C_00d59f00*)(t1079))->FUN_00d59f00((unsigned int)(t1000), (unsigned int)(t1078));
                        }
                        t1083 = (int)(*(int*)((char*)(t1059)));
                        t45 = (int)(t1074 * (int)8);
                        t1000 = (int)(t1083 + t45);
                    }
                }
                t1084 = (int)(fr0.v_l2080);
                t46 = (int)((int)&fr0.v_l2048);
                t1085 = (int)(*(int*)((char*)(t46) + (t1084)*4));
                t1086 = (int)(t1084 + (int)1);
                *(int*)((char*)(t1000) + 4) = (int)(t1085);
                fr0.v_l2080 = (int)(t1086);
                if (t1086 >= fr0.v_l2072) {
                    break;
                }
                t1003 = (int)(fr0.v_l2080);
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00e77ac0(int t91000, int t1059, int a4, int a8, float a12)
{
    FUN_00e77ac0(t91000, t1059, a4, a8, a12);
}
