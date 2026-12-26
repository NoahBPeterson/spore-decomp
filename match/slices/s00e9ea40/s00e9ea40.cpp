// 0x00e9ea40: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
extern "C" unsigned char g_01487084[];
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b815a0 { void FUN_00b815a0(unsigned int, unsigned int); };
struct C_00e9e4f0 { void FUN_00e9e4f0(unsigned int, unsigned int); };
struct C_00ea9440 { void FUN_00ea9440(unsigned int, unsigned int); };

// @ 0x00e9ea40
extern "C" void __fastcall FUN_00e9ea40(char* self, int edx_unused)
{
    int v_l36[5];
    int t1002;
    int t1009;
    float t1012;
    float t1013;
    int t1017;
    int t1018;
    int t1019;
    int t58;
    int t1020;
    int t1085;
    int t1021;
    int t1022;
    int t7;
    int t1023;
    int t1024;
    float t1025;
    float t1026;
    int t1027;
    float t9;
    float t8;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float v_l48;
    float t1037;
    float t10;
    float t1038;
    float v_l44;
    float t11;
    float t14;
    float t1039;
    float t1040;
    int t1042;
    int t1043;
    float t1044;
    float t1045;
    float t1046;
    float t23;
    float t24;
    float t25;
    float t31;
    int t1056;
    int t1057;
    int t1063;
    int t1065;
    int t1066;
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
    float t39;
    float t40;
    float t41;
    float t47;
    int t1077;
    int t1078;
    int t1079;
    t1002 = (int)((int)(self));
    C_009e0480* __restrict er1 = (C_009e0480*)(t1002 + (int)64);
    er1->FUN_009e0480((unsigned int)(((int)(*(int*)((char*)((t1002 + (int)64)))))), (unsigned int)(((int)(*(int*)((char*)((t1002 + (int)64)) + 4)))));
    t1009 = (int)FUN_00b3d350();
    if (t1009 != (int)0) {
        int v_l68;
        t1012 = (float)((float)(1.0f));
        t1013 = (float)((float)(2.0f));
        t1017 = (int)((int)0);
        v_l68 = (int)(t1017);
        do {
            t1018 = (int)(*(int*)((char*)(t1002) + 40));
            t1019 = (int)((int)0);
            t58 = (int)(t1019);
            if (t1018 > (int)0) {
                int v_l12[3];
                do {
                    t1020 = (int)((int)0);
                    t1085 = (int)(t1020);
                    if (t1018 > (int)0) {
                        float v_l64;
                        int v_l56;
                        int v_l52;
                        float v_l60;
                        t1021 = (int)(t1017);
                        t1022 = (int)(t1021 >> (int)1);
                        t7 = (int)(t1022 * (int)4);
                        t1023 = (int)(t7 + (int)g_01487084);
                        t1024 = (int)(t1017);
                        t1025 = (float)(t1019);
                        t1026 = (float)(t1025 + (float)(0.5f));
                        t1027 = (int)(t1024 & (int)1);
                        v_l60 = (float)(t1026);
                        v_l52 = (int)(t1023);
                        v_l56 = (int)(t1027);
                        t9 = (float)((float)1);
                        for (;;) {
                            t1028 = (float)(t1018);
                            t1029 = (float)(t1012);
                            t1030 = (float)(t1029 / t1028);
                            t1031 = (float)(t1026 * t1030);
                            t1032 = (float)(t1020);
                            t1033 = (float)(t1032 + (float)(0.5f));
                            t1034 = (float)(t1033 * t1030);
                            t1035 = (float)(t1031 * t1013);
                            t1036 = (float)(t1035 - t1012);
                            v_l48 = (float)(t1036);
                            t1037 = (float)(t1034 * t1013);
                            t10 = (float)(v_l48 * v_l48);
                            t1038 = (float)(t1037 - t1012);
                            v_l44 = (float)(t1038);
                            (*(int*)&v_l36[0]) = (int)(t1020);
                            t11 = (float)(v_l44 * v_l44);
                            (*(int*)&v_l36[1]) = (int)(t1019);
                            (*(int*)&v_l36[2]) = (int)(t1017);
                            t14 = (float)sqrt((double)(((t10 + t11) + t9)));
                            v_l64 = (float)((t9 / t14));
                            t1039 = (float)(v_l64);
                            t1040 = (float)(t1039);
                            if (t1027 != (int)0) {
                                t1040 = (float)(-t1040);
                            }
                            t1042 = (int)(*(unsigned char*)((char*)(t1023) + 1));
                            t1043 = (int)(*(unsigned char*)((char*)(t1023) + 2));
                            t1044 = (float)(t1040);
                            t1045 = (float)(t1044 * t1038);
                            *(float*)((char*)(((int)((int)&v_l36[3]))) + (((int)(*(unsigned char*)((char*)(t1023)))))*4) = (float)(t1045);
                            t1046 = (float)(t1039 * t1036);
                            *(float*)((char*)(((int)((int)&v_l36[3]))) + (t1042)*4) = (float)(t1046);
                            *(float*)((char*)(((int)((int)&v_l36[3]))) + (t1043)*4) = (float)(t1040);
                            ((C_00b815a0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l36[3]))));
                            t23 = (float)((*(float*)&v_l12) - (float)*(float*)((char*)(t1002) + 156));
                            t24 = (float)((*(float*)&v_l12[1]) - (float)*(float*)((char*)(t1002) + 160));
                            t25 = (float)((*(float*)&v_l12[2]) - (float)*(float*)((char*)(t1002) + 164));
                            t31 = (float)sqrt((double)(((t23 * t23) + ((t24 * t24) + (t25 * t25)))));
                            if ((float)*(float*)((char*)(t1002) + 168) > t31) {
                                t1056 = (int)(*(int*)((char*)(t1002) + 68));
                                t1057 = (int)(t1002 + (int)64);
                                if ((unsigned int)(t1056) < (unsigned int)*(int*)((char*)(t1057) + 8)) {
                                    *(int*)((char*)(t1057) + 4) = (int)(((int)(t1056 + (int)12)));
                                    if (t1056 != (int)0) {
                                        *(int*)((char*)(t1056)) = (int)(t1020);
                                        *(int*)((char*)(t1056) + 4) = (int)(t1019);
                                        *(int*)((char*)(t1056) + 8) = (int)(t1017);
                                    }
                                } else {
                                    ((C_00e9e4f0*)(t1057))->FUN_00e9e4f0((unsigned int)(t1056), (unsigned int)(((int)((int)&v_l36))));
                                    t1017 = (int)((*(int*)&v_l36[2]));
                                    t1019 = (int)((*(int*)&v_l36[1]));
                                    t1020 = (int)((*(int*)&v_l36[0]));
                                }
                                t1063 = (int)(*(int*)((char*)(t1002) + 40));
                                t1065 = (int)(*(int*)((char*)(t1002) + 40));
                                t1066 = (int)(t1065 * t1017);
                                t1067 = (int)(t1066 + t1019);
                                t1068 = (int)(t1067 * t1063);
                                t1069 = (int)(t1068 + t1020);
                                t1070 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 44)))) + (t1069)*4));
                                t1071 = (int)(*(int*)((char*)(t1070) + 4));
                                t1072 = (int)(t1071 - (int)*(int*)((char*)(t1070)));
                                t1073 = (int)((int)0);
                                t1074 = (int)(t1072 >> (int)2);
                                *(int*)&(v_l64) = (int)(t1073);
                                if (t1074 > (int)0) {
                                    do {
                                        t1075 = (int)(*(int*)((char*)(t1070)));
                                        t1076 = (int)(*(int*)((char*)(t1075) + (t1073)*4));
                                        t39 = (float)((float)*(float*)((char*)(t1076) + 8) - (float)*(float*)((char*)(t1002) + 156));
                                        t40 = (float)((float)*(float*)((char*)(t1076) + 12) - (float)*(float*)((char*)(t1002) + 160));
                                        t41 = (float)((float)*(float*)((char*)(t1076) + 16) - (float)*(float*)((char*)(t1002) + 164));
                                        t47 = (float)sqrt((double)(((t39 * t39) + ((t40 * t40) + (t41 * t41)))));
                                        if ((float)*(float*)((char*)(t1002) + 168) > t47) {
                                            int v_l40;
                                            t1077 = (int)(*(int*)((char*)(t1002) + 88));
                                            t1078 = (int)(t1002 + (int)84);
                                            v_l40 = (int)(t1076);
                                            if ((unsigned int)(t1077) < (unsigned int)*(int*)((char*)(t1078) + 8)) {
                                                t1079 = (int)(t1077 + (int)4);
                                                *(int*)((char*)(t1078) + 4) = (int)(t1079);
                                                if (t1077 != (int)0) {
                                                    *(int*)((char*)(t1077)) = (int)(t1076);
                                                }
                                            } else {
                                                ((C_00ea9440*)(t1078))->FUN_00ea9440((unsigned int)(t1077), (unsigned int)(((int)((int)&v_l40))));
                                            }
                                        }
                                        t1073 = (int)(((int)((*(int*)&v_l64))) + (int)1);
                                        *(int*)&(v_l64) = (int)(t1073);
                                    } while (t1073 < t1074);
                                }
                            }
                            t1018 = (int)(*(int*)((char*)(t1002) + 40));
                            t1013 = (float)((float)(2.0f));
                            t1012 = (float)((float)(1.0f));
                            t1019 = (int)(t58);
                            t1017 = (int)(v_l68);
                            t1085 = (int)(t1085 + (int)1);
                            t8 = (float)((float)1);
                            if (t1085 >= t1018) {
                                break;
                            }
                            t1026 = (float)(v_l60);
                            t1027 = (int)(v_l56);
                            t1020 = (int)(t1085);
                            t1023 = (int)(v_l52);
                            t9 = (float)(t8);
                        }
                    }
                    t1018 = (int)(*(volatile int*)((char*)(t1002) + 40));
                    t1019 = (int)(t1019 + (int)1);
                    t58 = (int)(t1019);
                } while (t1019 < t1018);
            }
            t1017 = (int)(t1017 + (int)1);
            v_l68 = (int)(t1017);
        } while (t1017 < (int)6);
    }
    return;
}
