// 0x008c79c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
// @ 0x008c79c0
extern "C" void __cdecl FUN_008c79c0(int a4)
{
    int t1003;
    int t1056;
    int t1006;
    int t1054;
    int t1058;
    int t1008;
    int t1009;
    int t1055;
    int t1011;
    int t2;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t7;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t12;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t21;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t27;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t33;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 220));
    t1056 = (int)((int)2147483647);
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 224));
    t1054 = (int)(t1056);
    t1058 = (int)((int)(-2147483647));
    t1008 = (int)((int)0);
    t1009 = (int)((int)0);
    t1055 = (int)(t1058);
    if (t1003 <= t1006) {
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 212));
        t2 = (int)(t1003 * (int)4);
        t1012 = (int)(t1011 + t2);
        for (;;) {
            t1009 = (int)(*(int*)((char*)(t1012)));
            if (t1009 == t1008) {
                t1003 = (int)(t1003 + (int)1);
                t1012 = (int)(t1012 + (int)4);
                if (t1003 <= t1006) {
                    continue;
                }
            } else {
                t1013 = (int)(t1003);
                t1014 = (int)(t1013 * (int)64);
                t1015 = (int)(t1014 + (int)32);
                if (t1015 < (int)2147483647) {
                    t1056 = (int)(t1015);
                }
                il2c_f3 = 0;
                if (t1003 <= t1006) {
                    t7 = (int)(t1006 * (int)4);
                    t1016 = (int)(t1011 + t7);
                    for (;;) {
                        t1009 = (int)(*(int*)((char*)(t1016)));
                        if (t1009 == t1008) {
                            t1006 = (int)(t1006 - (int)1);
                            t1016 = (int)(t1016 - (int)4);
                            if (t1003 <= t1006) {
                                continue;
                            }
                            il2c_f3 = 1;
                            break;
                        }
                        break;
                    }
                }
                if (il2c_f3 == 0) {
                    t1017 = (int)(t1006);
                    t1018 = (int)(t1017 * (int)64);
                    t1019 = (int)(t1018 + (int)32);
                    if (t1019 > (int)(-2147483647)) {
                        t1058 = (int)(t1019);
                    }
                }
            }
            break;
        }
        if (t1003 <= t1006) {
            t1020 = (int)(*(volatile int*)((char*)((int)(a4)) + 212));
            t1021 = (int)(t1006);
            t1022 = (int)(t1021 - t1003);
            t12 = (int)(t1003 * (int)4);
            t1023 = (int)(t1020 + t12);
            t1024 = (int)(t1022 + (int)1);
            do {
                t1009 = (int)(*(int*)((char*)(t1023)));
                if (t1009 != (int)0) {
                    t1025 = (int)(*(int*)((char*)(t1009)));
                    t1026 = (int)(t1025 >> (int)1);
                    if (t1026 < t1054) {
                        t1054 = (int)(t1026);
                    }
                    t1027 = (int)(*(int*)((char*)(t1009) + 4));
                    while (t1027 != (int)0) {
                        t1009 = (int)(t1027);
                        t1027 = (int)(*(int*)((char*)(t1027) + 4));
                    }
                    t1028 = (int)(*(int*)((char*)(t1009)));
                    t1029 = (int)(t1028 >> (int)1);
                    if (t1029 > t1055) {
                        t1055 = (int)(t1029);
                    }
                }
                t1023 = (int)(t1023 + (int)4);
                t1024 = (int)(t1024 - (int)1);
            } while (t1024 != (int)0);
            t1008 = (int)((int)0);
        }
    }
    *(int*)((char*)((int)(a4)) + 220) = (int)(t1003);
    *(int*)((char*)((int)(a4)) + 224) = (int)(t1006);
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 8721) != (unsigned char)0) {
        t1030 = (int)(*(int*)((char*)((int)(a4)) + 364));
        t1031 = (int)(*(int*)((char*)((int)(a4)) + 368));
        il2c_f1 = 0;
        do {
            if (t1030 <= t1031) {
                t1032 = (int)(*(int*)((char*)((int)(a4)) + 356));
                t21 = (int)(t1030 * (int)4);
                t1033 = (int)(t1032 + t21);
                for (;;) {
                    t1009 = (int)(*(int*)((char*)(t1033)));
                    if (t1009 != t1008) {
                        break;
                    }
                    t1030 = (int)(t1030 + (int)1);
                    t1033 = (int)(t1033 + (int)4);
                    if (t1030 > t1031) {
                        il2c_f1 = 1;
                        break;
                        break;
                    }
                }
                if (il2c_f1 != 0) {
                    break;
                }
            } else if (t1009 == t1008) {
                break;
            }
            t1034 = (int)(t1030);
            t1035 = (int)(t1034 * (int)64);
            t1036 = (int)(t1035 + (int)32);
            if (t1036 < t1054) {
                t1054 = (int)(t1036);
            }
        } while (0);
        il2c_f2 = 0;
        if (il2c_f1 == 0) {
            do {
                if (t1030 <= t1031) {
                    t1037 = (int)(*(int*)((char*)((int)(a4)) + 356));
                    t27 = (int)(t1031 * (int)4);
                    t1038 = (int)(t1037 + t27);
                    while ((int)*(int*)((char*)(t1038)) == t1008) {
                        t1031 = (int)(t1031 - (int)1);
                        t1038 = (int)(t1038 - (int)4);
                        if (t1030 > t1031) {
                            il2c_f2 = 1;
                            break;
                            break;
                        }
                    }
                    if (il2c_f2 != 0) {
                        break;
                    }
                } else if (t1009 == t1008) {
                    break;
                }
                t1039 = (int)(t1031);
                t1040 = (int)(t1039 * (int)64);
                t1041 = (int)(t1040 + (int)32);
                if (t1041 > t1055) {
                    t1055 = (int)(t1041);
                }
            } while (0);
        }
        *(int*)((char*)((int)(a4)) + 364) = (int)(t1030);
        *(int*)((char*)((int)(a4)) + 368) = (int)(t1031);
        if (t1030 <= t1031) {
            t1042 = (int)(*(int*)((char*)((int)(a4)) + 356));
            t1043 = (int)(t1031 - t1030);
            t33 = (int)(t1030 * (int)4);
            t1044 = (int)(t1042 + t33);
            t1045 = (int)(t1043 + (int)1);
            do {
                t1046 = (int)(*(int*)((char*)(t1044)));
                if (t1046 != t1008) {
                    t1047 = (int)(*(int*)((char*)(t1046)));
                    t1048 = (int)(t1047 >> (int)1);
                    if (t1048 < t1056) {
                        t1056 = (int)(t1048);
                    }
                    t1049 = (int)(*(int*)((char*)(t1046) + 4));
                    while (t1049 != t1008) {
                        t1046 = (int)(t1049);
                        t1049 = (int)(*(int*)((char*)(t1049) + 4));
                    }
                    t1050 = (int)(*(int*)((char*)(t1046)));
                    t1051 = (int)(t1050 >> (int)1);
                    if (t1051 > t1058) {
                        t1058 = (int)(t1051);
                    }
                }
                t1044 = (int)(t1044 + (int)4);
                t1045 = (int)(t1045 - (int)1);
            } while (t1045 != (int)0);
        }
    }
    if (t1054 > t1055) {
        t1055 = (int)(t1008);
        t1054 = (int)(t1008);
    }
    if (t1056 > t1058) {
        t1058 = (int)(t1008);
        t1056 = (int)(t1008);
    }
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1054);
    *(int*)((char*)((int)(a4)) + 52) = (int)(t1055);
    *(int*)((char*)((int)(a4)) + 56) = (int)(t1056);
    *(int*)((char*)((int)(a4)) + 60) = (int)(t1058);
    *(int*)((char*)((int)(a4)) + 44) = (int)((int)1);
    return;
}
