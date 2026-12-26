// 0x00890010: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct C_00888160 { void FUN_00888160(); };
extern "C" int __cdecl FUN_0088f570(...);
struct C_0088f790 { void FUN_0088f790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0092a100 { void FUN_0092a100(unsigned int, unsigned int); };

// @ 0x00890010
extern "C" int __fastcall FUN_00890010(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, float a36, int a40, int a44, int a48)
{
    int t1000;
    int t1003;
    int t1119;
    int t1054;
    int t1007;
    int t1008;
    int v_l56[14];
    float t1015;
    float t1016;
    int t1096;
    float t1031;
    float t1032;
    int t1033;
    int t1035;
    int t1036;
    int t17;
    int t1050;
    float t1052;
    float t1053;
    float t1071;
    int t1103;
    int t1104;
    int v_l72[4];
    int il2c_f1;
    t1000 = (int)((int)(a8));
    t1003 = (int)((int)(a12));
    t1119 = (int)((int)0);
    t1054 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    t1008 = (int)((int)&v_l56);
    ((C_0088f790*)(t1008))->FUN_0088f790((unsigned int)(t1007), (unsigned int)(t1000), (unsigned int)(t1003), (unsigned int)(t1119), (unsigned int)((int)(-1)));
    t1000 = (int)((*(int*)&v_l56[0]));
    t1007 = (int)((*(int*)&v_l56[1]));
    t1008 = (int)((*(int*)&v_l56[2]));
    t1015 = (float)((float)(0.1f));
    t1016 = (float)((float)(a36));
    (*(int*)&v_l56[7]) = (int)(t1000);
    t1000 = (int)((*(int*)&v_l56[3]));
    (*(int*)&v_l56[8]) = (int)(t1007);
    t1007 = (int)((*(int*)&v_l56[4]));
    (*(int*)&v_l56[9]) = (int)(t1008);
    t1008 = (int)((*(int*)&v_l56[5]));
    (*(int*)&v_l56[10]) = (int)(t1000);
    t1000 = (int)((*(int*)&v_l56[6]));
    (*(int*)&v_l56[11]) = (int)(t1007);
    (*(int*)&v_l56[12]) = (int)(t1008);
    (*(int*)&v_l56[13]) = (int)(t1000);
    if (t1015 > t1016) {
        t1016 = (float)(t1015);
        *(float*)&(a36) = (float)(t1016);
    }
    t1007 = (int)((int)(a16));
    t1008 = (int)(t1007 + t1003);
    *(int*)&(a16) = (int)(t1008);
    if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
        t1000 = (int)((int)(a40));
        t1007 = (int)((int)(a48));
        t1015 = (float)((float)0);
        t1096 = (int)(t1007 - t1000);
        *(int*)&(a40) = (int)(t1000);
        while ((unsigned int)(t1119) < (unsigned int)((int)(a44))) {
            t1000 = (int)((int)0);
            t1007 = (int)((int)0);
            t1031 = (float)(t1015);
            *(float*)&(a8) = (float)(t1031);
            t1032 = (float)(t1015);
            *(int*)&(a4) = (int)(t1000);
            if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
                do {
                    break;
                    t1000 = (int)((int)(a4));
                } while (0);
                while (t1016 >= t1031) {
                    if ((unsigned short)(t1000) != (unsigned short)10) {
                        t1033 = (int)((int)8233);
                        if ((unsigned short)(t1000) != (unsigned short)(t1033)) {
                            t1033 = (int)((*(int*)&v_l56[1]));
                            t1035 = (int)((*(int*)&v_l56[2]));
                            t1036 = (int)((*(int*)&v_l56[0]));
                            (*(int*)&v_l56[8]) = (int)(t1033);
                            t1033 = (int)((*(int*)&v_l56[4]));
                            (*(int*)&v_l56[9]) = (int)(t1035);
                            t1035 = (int)((*(int*)&v_l56[5]));
                            (*(int*)&v_l56[7]) = (int)(t1036);
                            t1036 = (int)((*(int*)&v_l56[3]));
                            (*(int*)&v_l56[11]) = (int)(t1033);
                            t1033 = (int)((int)&a4);
                            (*(int*)&v_l56[12]) = (int)(t1035);
                            (*(int*)&v_l56[10]) = (int)(t1036);
                            t1035 = (int)((*(int*)&v_l56[6]));
                            t1036 = (int)((int)&v_l56);
                            (*(int*)&v_l56[13]) = (int)(t1035);
                            t1035 = (int)FUN_0088f570((unsigned int)(t1036), (unsigned int)(t1033));
                            t1033 = (int)((int)(a20));
                            t1031 = (float)((*(float*)&a8));
                            t1015 = (float)((float)0);
                            t1016 = (float)((float)(a36));
                            t1007 = (int)(t1035 + t1003);
                            t1036 = (int)(*(int*)((char*)(t1033) + (t1007)*4));
                            t1035 = (int)(*(int*)((char*)(t1033) + (t1003)*4));
                            t1032 = (float)(t1031);
                            il2c_f1 = 0;
                            if ((unsigned int)(t1035) < (unsigned int)(t1036)) {
                                t1033 = (int)((int)(a28));
                                t17 = (int)(t1035 * (int)4);
                                t1050 = (int)(t1035 + t17);
                                t17 = (int)(t1050 * (int)8);
                                t1050 = (int)(t1033 + t17);
                                t1033 = (int)(t1050 + (int)28);
                                do {
                                    t1052 = (float)(*(float*)((char*)(t1033)));
                                    if (!(t1052 > t1015 && (t1053 = (float)(t1052 + t1032), t1032 = (float)(t1053), t1032 > t1016))) {
                                        t1035 = (int)(t1035 + (int)1);
                                        t1033 = (int)(t1033 + (int)40);
                                    } else {
                                        t1008 = (int)((int)(a16));
                                        il2c_f1 = 1;
                                        break;
                                    }
                                } while ((unsigned int)(t1035) < (unsigned int)(t1036));
                                if (il2c_f1 == 0) {
                                    t1008 = (int)((int)(a16));
                                }
                            }
                            if (il2c_f1 == 0) {
                                t1031 = (float)(t1032);
                                *(float*)&(a8) = (float)(t1031);
                                t1003 = (int)(t1007);
                                if ((unsigned int)(t1007) < (unsigned int)(t1008)) {
                                    t1000 = (int)((int)(a4));
                                    continue;
                                }
                                do {
                                    break;
                                    t1008 = (int)((int)(a16));
                                } while (0);
                            }
                            t1000 = (int)((int)(a4));
                        }
                    }
                    break;
                }
            }
            if (t1003 == (int)(a12)) {
                if ((int)*(int*)((char*)(t1054) + 840) != (int)4) {
                    t1052 = (float)(t1032 + t1031);
                    t1031 = (float)(t1052);
                    *(float*)&(a8) = (float)(t1031);
                    t1003 = (int)(t1007);
                } else {
                    t1054 = (int)((*(int*)&v_l56[7]));
                    t1007 = (int)((*(int*)&v_l56[8]));
                    (*(int*)&v_l56[0]) = (int)(t1054);
                    t1036 = (int)((*(int*)&v_l56[9]));
                    (*(int*)&v_l56[1]) = (int)(t1007);
                    t1035 = (int)((*(int*)&v_l56[10]));
                    (*(int*)&v_l56[2]) = (int)(t1036);
                    t17 = (int)((*(int*)&v_l56[11]));
                    (*(int*)&v_l56[3]) = (int)(t1035);
                    t1050 = (int)((*(int*)&v_l56[12]));
                    (*(int*)&v_l56[4]) = (int)(t17);
                    t1033 = (int)((*(int*)&v_l56[13]));
                    (*(int*)&v_l56[5]) = (int)(t1050);
                    t1054 = (int)((int)(a20));
                    (*(int*)&v_l56[6]) = (int)(t1033);
                    t1007 = (int)(*(int*)((char*)(t1054) + (t1003)*4));
                    t1031 = (float)(t1015);
                    *(float*)&(a8) = (float)(t1031);
                    if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
                        t1036 = (int)((int)(a32));
                        t1035 = (int)(t1007 * (int)4);
                        t17 = (int)(t1036 + t1035);
                        t1050 = (int)((int)(a28));
                        t1033 = (int)(t1007 * (int)4);
                        t1054 = (int)(t1007 + t1033);
                        t1007 = (int)(t1054 * (int)8);
                        t1036 = (int)(t1050 + t1007);
                        t1035 = (int)(t1036 + (int)28);
                        do {
                            if (!(t1016 > t1031)) {
                                break;
                            }
                            t1052 = (float)(*(float*)((char*)(t1035)));
                            if (t1052 > t1015) {
                                t1071 = (float)(t1052 + t1031);
                                t1031 = (float)(t1071);
                                *(float*)&(a8) = (float)(t1031);
                                if (t1016 > t1031) {
                                    t1050 = (int)(*(int*)((char*)(t17)));
                                    if ((unsigned int)(t1003) <= (unsigned int)(t1050)) {
                                        t1033 = (int)(t1050 - t1003);
                                        t1054 = (int)(t1033 + (int)1);
                                        t1007 = (int)(t1054);
                                        t1003 = (int)(t1003 + t1007);
                                        do {
                                            t1036 = (int)((int)&v_l56);
                                            ((C_00888160*)(t1036))->FUN_00888160();
                                            t1007 = (int)(t1007 - (int)1);
                                        } while (t1007 != (int)0);
                                        t1015 = (float)((float)0);
                                        t1031 = (float)((*(float*)&a8));
                                        t1016 = (float)((float)(a36));
                                        t1008 = (int)((int)(a16));
                                        t1000 = (int)((int)(a4));
                                    }
                                }
                            }
                            t1035 = (int)(t1035 + (int)40);
                            t17 = (int)(t17 + (int)4);
                        } while ((unsigned int)(t1003) < (unsigned int)(t1008));
                    }
                }
            } else if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
                do {
                    if (!(t1032 > t1016)) {
                        if ((unsigned short)(t1000) == (unsigned short)10) {
                            continue;
                        }
                        t17 = (int)((int)8233);
                        if ((unsigned short)(t1000) == (unsigned short)(t17)) {
                            break;
                        }
                    }
                    t1035 = (int)((*(int*)&v_l56[7]));
                    t1050 = (int)((*(int*)&v_l56[8]));
                    (*(int*)&v_l56[0]) = (int)(t1035);
                    t1033 = (int)((*(int*)&v_l56[9]));
                    (*(int*)&v_l56[1]) = (int)(t1050);
                    t1054 = (int)((*(int*)&v_l56[10]));
                    (*(int*)&v_l56[2]) = (int)(t1033);
                    t1007 = (int)((*(int*)&v_l56[11]));
                    (*(int*)&v_l56[3]) = (int)(t1054);
                    t1036 = (int)((*(int*)&v_l56[12]));
                    (*(int*)&v_l56[4]) = (int)(t1007);
                    t17 = (int)((*(int*)&v_l56[13]));
                    (*(int*)&v_l56[5]) = (int)(t1036);
                    (*(int*)&v_l56[6]) = (int)(t17);
                } while (0);
            }
            t1035 = (int)((*(int*)&v_l56[5]));
            if ((unsigned int)((*(int*)&v_l56[6])) < (unsigned int)(t1035)) {
                t1050 = (int)((*(int*)&v_l56[3]));
                t1033 = (int)(*(unsigned short*)((char*)(t1050)));
                if ((unsigned short)(t1033) == (unsigned short)32) {
                    if ((unsigned short)(t1000) != (unsigned short)(t1033)) {
                        if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
                            t1000 = (int)((int)&v_l56);
                            ((C_00888160*)(t1000))->FUN_00888160();
                            t1015 = (float)((float)0);
                            t1031 = (float)((*(float*)&a8));
                            t1016 = (float)((float)(a36));
                            t1003 = (int)(t1003 + (int)1);
                        }
                    }
                }
            }
            t1032 = (float)((float)(0.1f));
            if (t1032 > t1031) {
                t1031 = (float)(t1032);
            }
            if ((unsigned int)(t1003) > (unsigned int)((int)(a12))) {
                if ((int)(a48) != (int)0) {
                    t1054 = (int)((int)(a40));
                    *(float*)((char*)(t1096) + t1054) = (float)(t1031);
                }
                t1096 = (int)((int)(a40));
                t1007 = (int)((int)(a24));
                t1119 = (int)(t1119 + (int)1);
                *(int*)((char*)(t1096)) = (int)(t1003);
                t1036 = (int)(t1096 + (int)4);
                *(int*)&(a12) = (int)(t1003);
                *(int*)&(a40) = (int)(t1036);
                if (t1007 != (int)0) {
                    t17 = (int)(*(int*)((char*)(t1007)));
                    if (t17 != (int)*(int*)((char*)(t1007) + 4)) {
                        do {
                            t1035 = (int)(*(int*)((char*)(t17)));
                            if (!((unsigned int)(t1003) >= (unsigned int)(t1035) && (t1103 = (int)(*(int*)((char*)(t17) + 4)), t1104 = (int)(t1103 + t1035), (unsigned int)(t1003) < (unsigned int)(t1104)))) {
                                t17 = (int)(t17 + (int)16);
                            } else {
                                if ((unsigned int)(t1003) > (unsigned int)(t1035)) {
                                    t1050 = (int)(*(volatile int*)((char*)(t17) + 4));
                                    t1033 = (int)(*(int*)((char*)(t17) + 8));
                                    (*(int*)&v_l72[1]) = (int)(t1050);
                                    t1000 = (int)(*(int*)((char*)(t17) + 12));
                                    (*(int*)&v_l72[3]) = (int)(t1000);
                                    t1054 = (int)(t1003);
                                    t1096 = (int)(t1054 - t1035);
                                    *(int*)((char*)(t17) + 4) -= t1096;
                                    t1036 = (int)(t1035);
                                    *(int*)((char*)(t17)) = (int)(t1003);
                                    t1035 = (int)(*(int*)((char*)(t1007) + 4));
                                    (*(int*)&v_l72[0]) = (int)(t1036);
                                    (*(int*)&v_l72[2]) = (int)(t1033);
                                    (*(int*)&v_l72[1]) = (int)(t1096);
                                    if (t17 == t1035 && t1035 != (int)*(int*)((char*)(t1007) + 8)) {
                                        t1050 = (int)(t1035 + (int)16);
                                        *(int*)((char*)(t1007) + 4) = (int)(t1050);
                                        if (t1035 != (int)0) {
                                            *(int*)((char*)(t1035)) = (int)(t1036);
                                            *(int*)((char*)(t1035) + 4) = (int)(t1096);
                                            t1000 = (int)((*(int*)&v_l72[3]));
                                            *(int*)((char*)(t1035) + 8) = (int)(t1033);
                                            *(int*)((char*)(t1035) + 12) = (int)(t1000);
                                        }
                                    } else {
                                        t1033 = (int)((int)&v_l72);
                                        t1054 = (int)(t1007);
                                        ((C_0092a100*)(t1054))->FUN_0092a100((unsigned int)(t17), (unsigned int)(t1033));
                                        t1015 = (float)((float)0);
                                        t1016 = (float)((float)(a36));
                                    }
                                    t1008 = (int)((int)(a16));
                                }
                                break;
                            }
                        } while (t17 != (int)*(volatile int*)((char*)(t1007) + 4));
                    }
                }
                if ((unsigned int)(t1003) < (unsigned int)(t1008)) {
                    continue;
                }
            }
            return (int)(t1119);
        }
    } else {
        t1003 = (int)(t1119);
        return (int)(t1003);
    }
    t1008 = (int)(t1119);
    return (int)(t1008);
}
