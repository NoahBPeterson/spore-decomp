// 0x00897b40: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <math.h>

// @ 0x00897b40
extern "C" void __fastcall FUN_00897b40(char* self, int edx_unused, float a4, float a8, int a12, int a16)
{
    double t1;
    double t3;
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    float t1009;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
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
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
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
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    float t1068;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1076;
    t1 = (double)fabs((double)((float)(a4)));
    if (!(t1 > (double)((float)(0.1f)))) {
        t3 = (double)fabs((double)((float)(a8)));
        if (!(t3 > (double)((float)(0.1f)))) {
            return;
        }
    }
    t1001 = (int)(*(int*)((char*)((int)(self)) + 84));
    t1005 = (int)((int)(a12) * (int)32);
    t1006 = (int)((int)(a16) * (int)32);
    t1007 = (int)(t1005 + t1001);
    t1008 = (int)(t1006 + t1001);
    if ((unsigned int)(t1007) < (unsigned int)(t1008)) {
        t1009 = (float)((float)(a8));
        t1010 = (float)((float)(a4));
        t1011 = (int)(t1008);
        t1012 = (int)(t1011 - t1007);
        t1013 = (int)(t1012 + (int)31);
        t1016 = (int)(t1013 / (int)32);
        t1001 = (int)(t1016);
        if (t1001 >= (int)4) {
            t1001 = (int)(t1008 + (int)(-96));
            do {
                t1017 = (float)(t1010);
                t1018 = (float)(t1017 + (float)*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1007) + 4) = (float)(t1018);
                t1019 = (float)(t1009);
                t1020 = (float)(t1019 + (float)*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1007) + 8) = (float)(t1020);
                t1021 = (float)(t1010);
                t1022 = (float)(t1021 + (float)*(float*)((char*)(t1007) + 16));
                *(float*)((char*)(t1007) + 16) = (float)(t1022);
                t1023 = (float)(t1009);
                t1024 = (float)(t1023 + (float)*(float*)((char*)(t1007) + 20));
                *(float*)((char*)(t1007) + 20) = (float)(t1024);
                t1025 = (float)(t1010);
                t1026 = (float)(t1025 + (float)*(float*)((char*)(t1007) + 24));
                *(float*)((char*)(t1007) + 24) = (float)(t1026);
                t1027 = (float)(t1009);
                t1028 = (float)(t1027 + (float)*(float*)((char*)(t1007) + 28));
                *(float*)((char*)(t1007) + 28) = (float)(t1028);
                t1029 = (float)(t1010);
                t1030 = (float)(t1029 + (float)*(float*)((char*)(t1007) + 36));
                *(float*)((char*)(t1007) + 36) = (float)(t1030);
                t1031 = (float)(t1009);
                t1032 = (float)(t1031 + (float)*(float*)((char*)(t1007) + 40));
                *(float*)((char*)(t1007) + 40) = (float)(t1032);
                t1033 = (float)(t1010);
                t1034 = (float)(t1033 + (float)*(float*)((char*)(t1007) + 48));
                *(float*)((char*)(t1007) + 48) = (float)(t1034);
                t1035 = (float)(t1009);
                t1036 = (float)(t1035 + (float)*(float*)((char*)(t1007) + 52));
                *(float*)((char*)(t1007) + 52) = (float)(t1036);
                t1037 = (float)(t1010);
                t1038 = (float)(t1037 + (float)*(float*)((char*)(t1007) + 56));
                *(float*)((char*)(t1007) + 56) = (float)(t1038);
                t1039 = (float)(t1009);
                t1040 = (float)(t1039 + (float)*(float*)((char*)(t1007) + 60));
                *(float*)((char*)(t1007) + 60) = (float)(t1040);
                t1041 = (float)(t1010);
                t1042 = (float)(t1041 + (float)*(float*)((char*)(t1007) + 68));
                *(float*)((char*)(t1007) + 68) = (float)(t1042);
                t1043 = (float)(t1009);
                t1044 = (float)(t1043 + (float)*(float*)((char*)(t1007) + 72));
                *(float*)((char*)(t1007) + 72) = (float)(t1044);
                t1045 = (float)(t1010);
                t1046 = (float)(t1045 + (float)*(float*)((char*)(t1007) + 80));
                *(float*)((char*)(t1007) + 80) = (float)(t1046);
                t1047 = (float)(t1009);
                t1048 = (float)(t1047 + (float)*(float*)((char*)(t1007) + 84));
                *(float*)((char*)(t1007) + 84) = (float)(t1048);
                t1049 = (float)(t1010);
                t1050 = (float)(t1049 + (float)*(float*)((char*)(t1007) + 88));
                *(float*)((char*)(t1007) + 88) = (float)(t1050);
                t1051 = (float)(t1009);
                t1052 = (float)(t1051 + (float)*(float*)((char*)(t1007) + 92));
                *(float*)((char*)(t1007) + 92) = (float)(t1052);
                t1053 = (float)(t1010);
                t1054 = (float)(t1053 + (float)*(float*)((char*)(t1007) + 100));
                *(float*)((char*)(t1007) + 100) = (float)(t1054);
                t1055 = (float)(t1009);
                t1056 = (float)(t1055 + (float)*(float*)((char*)(t1007) + 104));
                *(float*)((char*)(t1007) + 104) = (float)(t1056);
                t1057 = (float)(t1010);
                t1058 = (float)(t1057 + (float)*(float*)((char*)(t1007) + 112));
                *(float*)((char*)(t1007) + 112) = (float)(t1058);
                t1059 = (float)(t1009);
                t1060 = (float)(t1059 + (float)*(float*)((char*)(t1007) + 116));
                *(float*)((char*)(t1007) + 116) = (float)(t1060);
                t1061 = (float)(t1010);
                t1062 = (float)(t1061 + (float)*(float*)((char*)(t1007) + 120));
                *(float*)((char*)(t1007) + 120) = (float)(t1062);
                t1063 = (float)(t1009);
                t1064 = (float)(t1063 + (float)*(float*)((char*)(t1007) + 124));
                *(float*)((char*)(t1007) + 124) = (float)(t1064);
                t1007 = (int)(t1007 - (int)(-128));
            } while (t1007 < t1001);
        }
        if ((unsigned int)(t1007) < (unsigned int)(t1008)) {
            do {
                t1065 = (float)(t1010);
                t1066 = (float)(t1065 + (float)*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1007) + 4) = (float)(t1066);
                t1067 = (float)(t1009);
                t1068 = (float)(t1067 + (float)*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1007) + 8) = (float)(t1068);
                t1069 = (float)(t1010);
                t1070 = (float)(t1069 + (float)*(float*)((char*)(t1007) + 16));
                *(float*)((char*)(t1007) + 16) = (float)(t1070);
                t1071 = (float)(t1009);
                t1072 = (float)(t1071 + (float)*(float*)((char*)(t1007) + 20));
                *(float*)((char*)(t1007) + 20) = (float)(t1072);
                t1073 = (float)(t1010);
                t1074 = (float)(t1073 + (float)*(float*)((char*)(t1007) + 24));
                *(float*)((char*)(t1007) + 24) = (float)(t1074);
                t1075 = (float)(t1009);
                t1076 = (float)(t1075 + (float)*(float*)((char*)(t1007) + 28));
                *(float*)((char*)(t1007) + 28) = (float)(t1076);
                t1007 = (int)(t1007 + (int)32);
            } while ((unsigned int)(t1007) < (unsigned int)(t1008));
        }
    }
    return;
}
