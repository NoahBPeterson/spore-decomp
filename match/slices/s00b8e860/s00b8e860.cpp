// 0x00b8e860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8e180/s00b8e180.cpp, src/game/SPGonzago/_at_00b80000.cpp.
#include <string.h>
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_014655a0[];
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00ff2e30 { void FUN_00ff2e30(); };

extern "C" void __fastcall FUN_00b8e860(char* self, int edx_unused)
{
    char* il2c_e2;
    char* il2c_e1;
    char* il2c_e0;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1019;
    int t1020;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1044;
    int t1045;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1066;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1081;
    int t1085;
    int t1089;
    int t1093;
    int t1097;
    int t1101;
    int t1105;
    int t1109;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)g_014655a0);
    int* lq1 = (int*)((char*)(t1004) + 372);
    t1006 = (int)(*lq1);
    t1007 = (int)(t1006 - (int)*(int*)((char*)(t1004) + 368));
    t1008 = (int)((int)0);
    t1009 = (int)(t1007 >> (int)2);
    if (t1009 > (int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1004) + 368));
            t1011 = (int)(*(int*)((char*)(t1010) + (t1008)*4));
            if (t1011 != (int)0) {
                t1012 = (int)(t1011);
                ((C_00c2e4e0*)(t1012))->FUN_00c2e4e0();
                FUN_00f47380((unsigned int)(t1011));
            }
            t1008 = (int)(t1008 + (int)1);
        } while (t1008 < t1009);
    }
    il2c_e0 = (char*)(t1004) + 368;
    t1019 = (int)(*(int*)(il2c_e0 + 4));
    t1020 = (int)(*(int*)il2c_e0);
    t1022 = (int)(*(int*)((char*)(t1004) + 372) - t1019);
    memcpy((void*)((unsigned int)(t1020)), (const void*)((unsigned int)(t1019)), (unsigned int)((unsigned int)(t1022)));
    t1026 = (int)(t1019 - t1020);
    t1027 = (int)(t1026 >> (int)2);
    t1028 = (int)(-t1027);
    t1029 = (int)(t1028 + t1028);
    t1030 = (int)(t1029 + t1029);
    *(int*)((char*)(t1004) + 372) += t1030;
    int* lq2 = (int*)((char*)(t1004) + 352);
    t1031 = (int)(*lq2);
    t1032 = (int)(t1031 - (int)*(int*)((char*)(t1004) + 348));
    t1033 = (int)(t1032 >> (int)2);
    t1034 = (int)((int)0);
    if (t1033 > (int)0) {
        do {
            t1035 = (int)(*(int*)((char*)(t1004) + 348));
            t1036 = (int)(*(int*)((char*)(t1035) + (t1034)*4));
            if (t1036 != (int)0) {
                t1037 = (int)(t1036);
                ((C_00ff2e30*)(t1037))->FUN_00ff2e30();
                FUN_00f47380((unsigned int)(t1036));
            }
            t1034 = (int)(t1034 + (int)1);
        } while (t1034 < t1033);
    }
    il2c_e1 = (char*)(t1004) + 348;
    t1044 = (int)(*(int*)(il2c_e1 + 4));
    t1045 = (int)(*(int*)il2c_e1);
    t1047 = (int)(*(int*)((char*)(t1004) + 352) - t1044);
    memcpy((void*)((unsigned int)(t1045)), (const void*)((unsigned int)(t1044)), (unsigned int)((unsigned int)(t1047)));
    t1051 = (int)(t1044 - t1045);
    t1052 = (int)(t1051 >> (int)2);
    t1053 = (int)(-t1052);
    t1054 = (int)(t1053 + t1053);
    t1055 = (int)(t1054 + t1054);
    *(int*)((char*)(t1004) + 352) += t1055;
    int* lq3 = (int*)((char*)(t1004) + 232);
    t1056 = (int)(*lq3);
    t1057 = (int)(t1056 - (int)*(int*)((char*)(t1004) + 228));
    t1058 = (int)(t1057 >> (int)2);
    t1059 = (int)((int)0);
    if (t1058 > (int)0) {
        do {
            t1060 = (int)(*(int*)((char*)(t1004) + 228));
            t1061 = (int)(*(int*)((char*)(t1060) + (t1059)*4));
            FUN_00f47380((unsigned int)(t1061));
            t1059 = (int)(t1059 + (int)1);
        } while (t1059 < t1058);
    }
    il2c_e2 = (char*)(t1004) + 228;
    t1065 = (int)(*(int*)(il2c_e2 + 4));
    t1066 = (int)(*(int*)il2c_e2);
    t1068 = (int)(*(int*)((char*)(t1004) + 232) - t1065);
    memcpy((void*)((unsigned int)(t1066)), (const void*)((unsigned int)(t1065)), (unsigned int)((unsigned int)(t1068)));
    t1072 = (int)(t1065 - t1066);
    t1073 = (int)(t1072 >> (int)2);
    t1074 = (int)(-t1073);
    t1075 = (int)(t1074 + t1074);
    t1076 = (int)(t1075 + t1075);
    *(int*)((char*)(t1004) + 232) += t1076;
    int* lq4 = (int*)((char*)(t1004) + 368);
    t1077 = (int)(*lq4);
    if (t1077 != (int)0) {
        if ((int)*(int*)((char*)(t1077) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1077));
        }
    }
    t1081 = (int)(*(int*)((char*)(t1004) + 348));
    if (t1081 != (int)0) {
        if ((int)*(int*)((char*)(t1081) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1081));
        }
    }
    t1085 = (int)(*(int*)((char*)(t1004) + 328));
    if (t1085 != (int)0) {
        if ((int)*(int*)((char*)(t1085) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1085));
        }
    }
    t1089 = (int)(*(int*)((char*)(t1004) + 308));
    if (t1089 != (int)0) {
        if ((int)*(int*)((char*)(t1089) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1089));
        }
    }
    t1093 = (int)(*(int*)((char*)(t1004) + 272));
    if (t1093 != (int)0) {
        if ((int)*(int*)((char*)(t1093) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1093));
        }
    }
    t1097 = (int)(*(int*)((char*)(t1004) + 248));
    if (t1097 != (int)0) {
        if ((int)*(int*)((char*)(t1097) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1097));
        }
    }
    t1101 = (int)(*(int*)((char*)(t1004) + 228));
    if (t1101 != (int)0) {
        if ((int)*(int*)((char*)(t1101) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1101));
        }
    }
    t1105 = (int)(*(int*)((char*)(t1004) + 208));
    if (t1105 != (int)0) {
        if ((int)*(int*)((char*)(t1105) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1105));
        }
    }
    t1109 = (int)(*(int*)((char*)(t1004) + 188));
    if (t1109 != (int)0) {
        if ((int)*(int*)((char*)(t1109) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1109));
        }
    }
    t1113 = (int)(*(int*)((char*)(t1004) + 24));
    t1114 = (int)(*(int*)((char*)(t1004) + 32));
    t1115 = (int)(t1114 - t1113);
    t1116 = (int)(t1115 & (int)(-2));
    if (t1116 > (int)2) {
        if (t1113 != (int)0) {
            FUN_00f47380((unsigned int)(t1113));
        }
    }
    *(int*)((char*)(t1004)) = (int)((int)g_013eb938);
    return;
}

