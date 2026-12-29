// 0x00b21a90: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_0145ed4c[];
extern "C" unsigned char g_0145ed78[];
extern "C" unsigned char g_0145edb0[];
extern "C" unsigned char g_0145edf4[];
extern "C" unsigned char g_0145ee2c[];
extern "C" unsigned char g_01568550[];
extern "C" unsigned char g_01568558[];
extern "C" unsigned char g_01568584[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00455d60 { void FUN_00455d60(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00472fe0(...);
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00b21060(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00b21a90
extern "C" unsigned char __cdecl FUN_00b21a90(int a4, int a8)
{
    int x8;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    unsigned char t1009;
    int v_l16[4];
    int v_l32[4];
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1054;
    int t1089;
    int t81;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1063;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1075;
    int t1076;
    int t1077;
    int t1084;
    int t1085;
    int t1090;
    int t1091;
    int t1092;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1110;
    int t1114;
    int t1115;
    int t1116;
    unsigned char t1123;
    int il2c_f1;
    t1003 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1006 = (int)((int)g_01667bac);
    t1007 = (int)((int)g_01667bad);
    t1008 = (int)((int)(a4) + (int)4);
    t1009 = (unsigned char)((int)1);
    *(unsigned char*)&(x8) = (unsigned char)(t1009);
    (*(int*)&v_l16[0]) = (int)(t1006);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1007);
    (*(int*)&v_l32[0]) = (int)(t1006);
    (*(int*)&v_l32[1]) = (int)(t1006);
    (*(int*)&v_l32[2]) = (int)(t1007);
    if (t1005 != t1008) {
        t1011 = (int)(t1003 + (int)4);
        do {
            t1012 = (int)((int)(*(int*)g_01568558));
            t1013 = (int)(*(int*)((char*)(t1005) + 16));
            t1014 = (int)((int)g_01568550);
            do {
                if (t1012 != (int)0) {
                    do {
                        if ((int)*(int*)((char*)(t1012) + 16) >= t1013) {
                            t1014 = (int)(t1012);
                            t1012 = (int)(*(int*)((char*)(t1012) + 4));
                        } else {
                            t1012 = (int)(*(int*)((char*)(t1012)));
                        }
                    } while (t1012 != (int)0);
                    if (t1014 != (int)g_01568550) {
                        if (t1013 >= (int)*(int*)((char*)(t1014) + 16)) {
                            t1015 = (int)(*(int*)((char*)(t1014) + 20));
                            break;
                        }
                    }
                }
                FUN_00b21060((unsigned int)((int)g_01568584), (unsigned int)((int)g_0145ed4c), (unsigned int)(t1013));
                t1015 = (int)((int)(*(int*)g_01568584));
            } while (0);
            t1019 = (int)(t1015);
            t1022 = (int)strlen((const char*)(t1019));
            t1023 = (int)(t1022 + t1015);
            t1024 = (int)((int)&v_l32);
            ((C_00454cb0*)(t1024))->FUN_00454cb0((unsigned int)(t1015), (unsigned int)(t1023));
            t1029 = (int)((*(int*)&v_l32[0]));
            t1030 = (int)((int)&v_l16);
            FUN_00472fe0((unsigned int)(t1030), (unsigned int)((int)g_0145ee2c), (unsigned int)(t1029), (unsigned int)((int)(*(int*)((char*)(t1005) + 20))));
            t1034 = (int)(*(int*)((char*)(t1003) + 12));
            t1035 = (int)(t1011);
            il2c_f1 = 0;
            do {
                if (t1034 != (int)0) {
                    t1036 = (int)(*(int*)((char*)(t1005) + 16));
                    do {
                        if ((unsigned int)*(int*)((char*)(t1034) + 16) >= (unsigned int)(t1036)) {
                            t1035 = (int)(t1034);
                            t1034 = (int)(*(int*)((char*)(t1034) + 4));
                        } else {
                            t1034 = (int)(*(int*)((char*)(t1034)));
                        }
                    } while (t1034 != (int)0);
                    if (t1035 != t1011 && (unsigned int)(t1036) >= (unsigned int)*(int*)((char*)(t1035) + 16)) {
                        break;
                    }
                }
                t1039 = (int)((int)&v_l16);
                FUN_00472fe0((unsigned int)(t1039), (unsigned int)((int)g_0145edf4), (unsigned int)((int)(*(int*)((char*)(t1005) + 16))), (unsigned int)((int)(*(int*)((char*)(t1005) + 20))));
                *(unsigned char*)&(x8) = (unsigned char)((int)0);
                il2c_f1 = 1;
                break;
            } while (0);
            if (il2c_f1 == 0) {
                t1043 = (int)(t1036);
                if (t1043 != (int)*(volatile int*)((char*)(t1035) + 16)) {
                    t1046 = (int)((int)&v_l16);
                    FUN_00472fe0((unsigned int)(t1046), (unsigned int)((int)g_0145edb0), (unsigned int)(t1043), (unsigned int)((int)(*(int*)((char*)(t1005) + 20))), (unsigned int)((int)(*(int*)((char*)(t1035) + 20))));
                    *(unsigned char*)&(x8) = (unsigned char)((int)0);
                }
            }
            t1050 = (int)FUN_00921580((unsigned int)(t1005));
            t1005 = (int)(t1050);
            t1054 = (int)((int)(a4) + (int)4);
        } while (t1005 != t1054);
        t1007 = (int)((*(int*)&v_l32[2]));
        t1006 = (int)((*(int*)&v_l32[0]));
        t1009 = (unsigned char)((unsigned char)(x8));
    }
    t1089 = (int)(*(int*)((char*)(t1003) + 8));
    t81 = (int)(t1003 + (int)4);
    if (t1089 != t81) {
        do {
            t1057 = (int)((int)(*(int*)g_01568558));
            t1058 = (int)(*(int*)((char*)(t1089) + 16));
            t1059 = (int)((int)g_01568550);
            do {
                if (t1057 != (int)0) {
                    do {
                        if ((int)*(int*)((char*)(t1057) + 16) >= t1058) {
                            t1059 = (int)(t1057);
                            t1057 = (int)(*(int*)((char*)(t1057) + 4));
                        } else {
                            t1057 = (int)(*(int*)((char*)(t1057)));
                        }
                    } while (t1057 != (int)0);
                    if (t1059 != (int)g_01568550) {
                        if (t1058 >= (int)*(int*)((char*)(t1059) + 16)) {
                            t1060 = (int)(*(int*)((char*)(t1059) + 20));
                            break;
                        }
                    }
                }
                FUN_00b21060((unsigned int)((int)g_01568584), (unsigned int)((int)g_0145ed4c), (unsigned int)(t1058));
                t1060 = (int)((int)(*(int*)g_01568584));
            } while (0);
            t1063 = (int)(t1060);
            t1065 = (int)((*(int*)&v_l32[1]));
            t1066 = (int)strlen((const char*)(t1063));
            t1067 = (int)(t1066 + t1060);
            t1068 = (int)((*(int*)&v_l32[0]));
            t1069 = (int)(t1067);
            t1070 = (int)(t1069 - t1060);
            t1071 = (int)(t1065 - t1068);
            if ((unsigned int)(t1070) <= (unsigned int)(t1071)) {
                memcpy((void*)((unsigned int)(t1068)), (const void*)((unsigned int)(t1060)), (unsigned int)((unsigned int)(t1070)));
                t1075 = (int)((*(int*)&v_l32[0]));
                t1076 = (int)((*(int*)&v_l32[1]));
                t1077 = (int)(t1070 + t1075);
                if (t1077 != t1076) {
                    ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1077, t1076, (int)1);
                    (*(int*)&v_l32[1]) = (int)(t1077);
                }
            } else {
                memcpy((void*)((unsigned int)(t1068)), (const void*)((unsigned int)(t1060)), (unsigned int)((unsigned int)(t1071)));
                t1084 = (int)(t1071 + t1060);
                t1085 = (int)((int)&v_l32);
                ((C_00455d60*)(t1085))->FUN_00455d60((unsigned int)(t1084), (unsigned int)(t1067));
            }
            t1091 = (int)((*(int*)&v_l32[0]));
            t1092 = (int)((int)&v_l16);
            FUN_00472fe0((unsigned int)(t1092), (unsigned int)((int)g_0145ee2c), (unsigned int)(t1091), (unsigned int)((int)(*(int*)((char*)(t1089) + 20))));
            t1097 = (int)(*(int*)((char*)((int)(a4)) + 12));
            t1098 = (int)((int)(a4) + (int)4);
            do {
                if (t1097 != (int)0) {
                    t1099 = (int)(*(int*)((char*)(t1089) + 16));
                    do {
                        if ((unsigned int)*(int*)((char*)(t1097) + 16) >= (unsigned int)(t1099)) {
                            t1098 = (int)(t1097);
                            t1097 = (int)(*(int*)((char*)(t1097) + 4));
                        } else {
                            t1097 = (int)(*(int*)((char*)(t1097)));
                        }
                    } while (t1097 != (int)0);
                    t1100 = (int)((int)(a4) + (int)4);
                    if (t1098 != t1100 && (unsigned int)(t1099) >= (unsigned int)*(int*)((char*)(t1098) + 16)) {
                        break;
                    }
                }
                t1103 = (int)((int)&v_l16);
                FUN_00472fe0((unsigned int)(t1103), (unsigned int)((int)g_0145ed78), (unsigned int)((int)(*(int*)((char*)(t1089) + 16))), (unsigned int)((int)(*(int*)((char*)(t1089) + 20))));
                *(unsigned char*)&(x8) = (unsigned char)((int)0);
            } while (0);
            t1089 = (int)FUN_00921580((unsigned int)(t1089));
        } while (t1089 != t81);
        t1007 = (int)((*(int*)&v_l32[2]));
        t1006 = (int)((*(int*)&v_l32[0]));
        t1009 = (unsigned char)((unsigned char)(x8));
    }
    t1110 = (int)(t1007 - t1006);
    if (t1110 > (int)1) {
        if (t1006 != (int)0) {
            FUN_00f47380((unsigned int)(t1006));
        }
    }
    t1114 = (int)((*(int*)&v_l16[2]));
    t1115 = (int)((*(int*)&v_l16[0]));
    t1116 = (int)(t1114 - t1115);
    if (t1116 > (int)1) {
        if (t1115 != (int)0) {
            FUN_00f47380((unsigned int)(t1115));
            t1123 = (unsigned char)(t1009);
            return (unsigned char)(t1123);
        }
        t1123 = (unsigned char)(t1009);
        return (unsigned char)(t1123);
    }
    t1123 = (unsigned char)(t1009);
    return (unsigned char)(t1123);
}
