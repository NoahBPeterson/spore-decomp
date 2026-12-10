// 0x01005d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01005800/s01005800.cpp, src/game/SPGonzago/SPSimulatorSpaceGame.cpp.
struct il2c_fr0 {
    int v_l52;
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
extern "C" int __cdecl FUN_00556440(...);
extern "C" int __cdecl FUN_00675250(...);
struct C_00675e80 { int FUN_00675e80(unsigned int); };
struct C_00676710 { int FUN_00676710(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c30c80 { void FUN_00c30c80(); };
struct C_00c75cc0 { void FUN_00c75cc0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e39ab0(...);
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01005800 { int FUN_01005800(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_01005d80(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1021;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1042;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1056;
    int t1057;
    int t1063;
    int t1064;
    int t1070;
    int t1071;
    int t1077;
    int t1078;
    int t1084;
    int t1085;
    int t1091;
    int t1092;
    int t1098;
    int t1099;
    int t1105;
    int t1106;
    int t1112;
    int t1113;
    int t1119;
    int t1120;
    int t1126;
    int t1132;
    int t1135;
    int t1144;
    il2c_fr0 fr0;
    fr0.v_l52 = (int)((int)(self));
    t1005 = (int)FUN_01021300();
    ((C_00c30c80*)(((int)(t1005))))->FUN_00c30c80();
    t1012 = (int)((int)0);
    t1013 = (int)((int)0);
    t1014 = (int)FUN_00b3d300();
    t1018 = (int)((C_00f67d90*)(((int)(t1014))))->FUN_00f67d90();
    t1021 = (int)(t1018);
    if ((unsigned char)(a4) != (unsigned char)(t1012)) {
        t1026 = (int)FUN_00556440((unsigned int)(((int)(*(int*)((char*)(t1021) + 4348)))), (unsigned int)(((int)(*(int*)((char*)(t1021) + 4352)))), (unsigned int)(((int)(*(int*)((char*)(t1021) + 4356)))), (unsigned int)(((int)(*(int*)((char*)(t1021) + 4360)))));
        t1029 = (int)(t1026);
    } else {
        t1029 = (int)(*(int*)((char*)(t1021) + 4364));
    }
    if (t1029 != t1012) {
        ((C_00c75cc0*)(((int)(t1021))))->FUN_00c75cc0((unsigned int)((int)766958291), (unsigned int)(t1029));
        t1034 = (int)((int)17);
        do {
            if (t1029 <= (int)(-814994764)) {
                if (t1029 != (int)(-814994764)) {
                    if (t1029 <= (int)(-1274207865)) {
                        if (t1029 != (int)(-1274207865)) {
                            if (t1029 != (int)(-1662753892)) {
                                if (t1029 == (int)(-1520079228)) {
                                    t1035 = (int)((int)1826221179);
                                    t1013 = (int)((int)(-1365966877));
                                    break;
                                }
                            } else {
                                t1034 = (int)((int)11);
                                t1035 = (int)((int)(-667766695));
                                t1013 = (int)((int)1040628273);
                                break;
                            }
                        } else {
                            t1034 = (int)((int)16);
                            t1035 = (int)((int)2077141638);
                            t1013 = (int)((int)(-634393586));
                            break;
                        }
                    } else if (t1029 != (int)(-1271480132)) {
                        if (t1029 == (int)(-1211392134)) {
                            t1034 = (int)((int)10);
                            t1035 = (int)((int)(-717829859));
                            t1013 = (int)((int)594881973);
                            break;
                        }
                    } else {
                        t1034 = (int)((int)15);
                        t1035 = (int)((int)(-843880081));
                        t1013 = (int)((int)1505708999);
                        break;
                    }
                } else {
                    t1034 = (int)((int)12);
                    t1035 = (int)((int)(-1496626017));
                    t1013 = (int)((int)2063381095);
                    break;
                }
            } else if (t1029 <= (int)724956451) {
                if (t1029 != (int)724956451) {
                    if (t1029 != (int)(-641202460)) {
                        if (t1029 == (int)(-110701527)) {
                            t1034 = (int)((int)18);
                            t1035 = (int)((int)(-1743895566));
                            t1013 = (int)((int)1524867210);
                            break;
                        }
                    } else {
                        t1034 = (int)((int)9);
                        t1035 = (int)((int)(-524509883));
                        t1013 = (int)((int)726980653);
                        break;
                    }
                } else {
                    t1034 = (int)((int)14);
                    t1035 = (int)((int)(-1600703628));
                    t1013 = (int)((int)(-880972484));
                    break;
                }
            } else if (t1029 == (int)1358882495) {
                t1034 = (int)((int)13);
                t1035 = (int)((int)1607411920);
                t1013 = (int)((int)2105235944);
                break;
            }
            t1035 = (int)((int)(a8));
        } while (0);
        t1036 = (int)FUN_01021300();
        *(int*)((char*)(t1036) + 88) = (int)(t1034);
        if ((unsigned char)(a8) != (unsigned char)(t1012)) {
            ((C_00676710*)(((int)FUN_00675250())))->FUN_00676710((unsigned int)(t1013));
            t1046 = (int)((int)&fr0.v_l48);
            t1047 = (int)((int)&fr0.v_l36);
            t1048 = (int)((int)&fr0.v_l24);
            t1049 = (int)((int)&fr0.v_l12);
            (*(int*)&fr0.v_l48[0]) = (int)(t1012);
            (*(int*)&fr0.v_l48[1]) = (int)(t1012);
            (*(int*)&fr0.v_l48[2]) = (int)(t1012);
            (*(int*)&fr0.v_l36[0]) = (int)(t1012);
            (*(int*)&fr0.v_l36[1]) = (int)(t1012);
            (*(int*)&fr0.v_l36[2]) = (int)(t1012);
            (*(int*)&fr0.v_l24[0]) = (int)(t1012);
            (*(int*)&fr0.v_l24[1]) = (int)(t1012);
            (*(int*)&fr0.v_l24[2]) = (int)(t1012);
            (*(int*)&fr0.v_l12[0]) = (int)(t1012);
            (*(int*)&fr0.v_l12[1]) = (int)(t1012);
            (*(int*)&fr0.v_l12[2]) = (int)(t1012);
            FUN_00e39ab0((unsigned int)(t1035), (unsigned int)(t1012), (unsigned int)(t1049), (unsigned int)(t1048), (unsigned int)(t1012), (unsigned int)(t1012), (unsigned int)(t1047), (unsigned int)(t1046));
            t1057 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)2105235944));
            if ((unsigned char)(t1057) != (unsigned char)0) {
                t1064 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)(-634393586)));
                if ((unsigned char)(t1064) != (unsigned char)0) {
                    t1071 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)(-880972484)));
                    if ((unsigned char)(t1071) != (unsigned char)0) {
                        t1078 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)1505708999));
                        if ((unsigned char)(t1078) != (unsigned char)0) {
                            t1085 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)1040628273));
                            if ((unsigned char)(t1085) != (unsigned char)0) {
                                t1092 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)594881973));
                                if ((unsigned char)(t1092) != (unsigned char)0) {
                                    t1099 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)2063381095));
                                    if ((unsigned char)(t1099) != (unsigned char)0) {
                                        t1106 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)726980653));
                                        if ((unsigned char)(t1106) != (unsigned char)0) {
                                            t1113 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)(-1365966877)));
                                            if ((unsigned char)(t1113) != (unsigned char)0) {
                                                t1120 = (int)((C_00675e80*)(((int)FUN_00675250())))->FUN_00675e80((unsigned int)((int)1524867210));
                                                if ((unsigned char)(t1120) != (unsigned char)0) {
                                                    ((C_00676710*)(((int)FUN_00675250())))->FUN_00676710((unsigned int)((int)(-1715796549)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1132 = (int)((C_01005800*)(((int)(fr0.v_l52))))->FUN_01005800((unsigned int)(((int)((int)&fr0.v_l12))));
    if ((unsigned char)(a8) != (unsigned char)(t1012)) {
        t1135 = (int)FUN_00b3d300();
        t1132 = (int)((C_00f67d90*)(((int)(t1135))))->FUN_00f67d90();
        if ((int)*(int*)((char*)(t1132) + 4348) != t1012) {
            if ((int)*(int*)((char*)(t1132) + 4352) != t1012) {
                if ((int)*(int*)((char*)(t1132) + 4356) != t1012) {
                    if ((int)*(int*)((char*)(t1132) + 4360) != t1012) {
                        t1132 = (int)((C_00676710*)(((int)FUN_00675250())))->FUN_00676710((unsigned int)((int)(-1356326472)));
                    }
                }
            }
        }
    }
    return;
}

