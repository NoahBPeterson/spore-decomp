// 0x00bbf2b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0168a488[];
extern "C" unsigned char g_0168a48c[];
extern "C" unsigned char g_0168a490[];
struct C_00bbc870 { int FUN_00bbc870(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bbc950 { void FUN_00bbc950(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bbca30 { void FUN_00bbca30(unsigned int, unsigned int, unsigned int); };
struct C_00bbcb10 { void FUN_00bbcb10(unsigned int, unsigned int); };
struct C_00bbcb90 { void FUN_00bbcb90(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_00fc2080(float, float);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);

struct il2c_m1_00bbf2b0 {
    __forceinline void f(int t1098, int t1099, int t1100) {
        if ((int)this != (int)0) {
            *(int*)((char*)((int)this)) = (int)(t1098);
            *(int*)((char*)((int)this) + 4) = (int)(t1100);
            *(int*)((char*)((int)this) + 8) = (int)(t1099);
        }
    }
};

// @ 0x00bbf2b0
extern "C" void __fastcall FUN_00bbf2b0(char* self, int edx_unused, int a4)
{
    int t1004;
    int v_l96;
    int t1010;
    int v_l92;
    int t1011;
    int t93;
    int t1017;
    int t1019;
    unsigned char t1020;
    unsigned char v_l97;
    int t1021;
    int t1022;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1040;
    int t1041;
    int t1044;
    int t1048;
    int t1049;
    int t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1060;
    int t1064;
    int t1067;
    int t1070;
    int t1071;
    int t1077;
    int t1081;
    int t1084;
    int t1087;
    int t1088;
    int t1094;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1111;
    int t1115;
    int t1116;
    int t1117;
    int t1121;
    int t1126;
    t1004 = (int)((int)(self));
    v_l96 = (int)(t1004);
    if (a4 == (int)0) {
        a4 = (int)FUN_01021260();
    }
    t1010 = (int)(*(int*)((char*)(a4) + 316));
    v_l92 = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(a4) + 316));
    if (t1010 == (int)0) {
        t1011 = (int)FUN_010212a0();
    }
    t93 = (int)FUN_00fc2080(*(float*)((char*)(t1011) + 176), *(float*)((char*)(t1011) + 180));
    t1017 = (int)(*(int*)((char*)(a4) + 316));
    t1019 = (int)((unsigned int)(((int)(*(int*)((char*)(t1017) + 44)))) >> (int)11);
    t1020 = (unsigned char)((unsigned char)(t1019) & (unsigned char)1);
    v_l97 = (unsigned char)(t1020);
    t1021 = (int)((int)3);
    do {
        do {
            if (t1021 <= t93) {
                t1022 = (int)(t1010);
                if (t1010 == (int)0) {
                    t1022 = (int)FUN_010212a0();
                }
                if (t1022 == (int)0) {
                    t1022 = (int)FUN_010212a0();
                }
                t1027 = (int)FUN_00fc2080(*(float*)((char*)(t1022) + 176), *(float*)((char*)(t1022) + 180));
                if (t1027 >= t1021) {
                    int v_l84[3];
                    int v_l12[3];
                    int v_l24[3];
                    int v_l36[3];
                    t1031 = (int)(t1004);
                    t1032 = (int)((int)0);
                    t1033 = (int)((C_00bbc870*)(t1031))->FUN_00bbc870((unsigned int)(((int)((int)&v_l36))), (unsigned int)(t1021), (unsigned int)((int)1835049420), (unsigned int)(t1010));
                    t1036 = (int)(*(int*)((char*)(t1033)));
                    do {
                        if (t1036 == (int)(*(int*)g_0168a488)) {
                            if (((int)(*(int*)((char*)(t1033) + 4))) == (int)(*(int*)g_0168a48c)) {
                                if (((int)(*(int*)((char*)(t1033) + 8))) == (int)(*(int*)g_0168a490)) {
                                    break;
                                }
                            }
                        }
                        t1032 = (int)((int)1);
                    } while (0);
                    t1040 = (int)(t1004);
                    t1041 = (int)((C_00bbc870*)(t1040))->FUN_00bbc870((unsigned int)(((int)((int)&v_l24))), (unsigned int)(t1021), (unsigned int)((int)43792522), (unsigned int)(t1010));
                    t1044 = (int)(*(int*)((char*)(t1041)));
                    do {
                        if (t1044 == (int)(*(int*)g_0168a488)) {
                            if (((int)(*(int*)((char*)(t1041) + 4))) == (int)(*(int*)g_0168a48c)) {
                                if (((int)(*(int*)((char*)(t1041) + 8))) == (int)(*(int*)g_0168a490)) {
                                    break;
                                }
                            }
                        }
                        t1032 = (int)(t1032 + (int)1);
                    } while (0);
                    t1048 = (int)(t1004);
                    t1049 = (int)((C_00bbc870*)(t1048))->FUN_00bbc870((unsigned int)(((int)((int)&v_l12))), (unsigned int)(t1021), (unsigned int)((int)982246440), (unsigned int)(t1010));
                    t1052 = (int)(*(int*)((char*)(t1049)));
                    do {
                        if (t1052 == (int)(*(int*)g_0168a488)) {
                            if (((int)(*(int*)((char*)(t1049) + 4))) == (int)(*(int*)g_0168a48c)) {
                                if (((int)(*(int*)((char*)(t1049) + 8))) == (int)(*(int*)g_0168a490)) {
                                    break;
                                }
                            }
                        }
                        t1032 = (int)(t1032 + (int)1);
                    } while (0);
                    t1055 = (int)((int)0);
                    t1056 = (int)((int)&v_l84);
                    (*(int*)&v_l84[0]) = (int)(t1055);
                    (*(int*)&v_l84[1]) = (int)(t1055);
                    t1057 = (int)(t1056);
                    (*(int*)&v_l84[0]) = (int)(t1056);
                    (*(int*)&v_l84[1]) = (int)(t1057);
                    if (v_l97 == (unsigned char)0) {
                        if (t1032 < (int)3) {
                            int v_l48[3];
                            int v_l60[3];
                            int v_l72[3];
                            t1058 = (int)(v_l96);
                            t1060 = (int)(t1058);
                            ((C_00bbc950*)(t1060))->FUN_00bbc950((unsigned int)(((int)((int)&v_l72))), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)(t1010));
                            t1064 = (int)((*(int*)&v_l72[0]));
                            do {
                                if (t1064 == (int)(*(int*)g_0168a488)) {
                                    if (((int)((*(int*)&v_l72[1]))) == (int)(*(int*)g_0168a48c)) {
                                        if (((int)((*(int*)&v_l72[2]))) == (int)(*(int*)g_0168a490)) {
                                            break;
                                        }
                                    }
                                }
                                t1067 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                                t1070 = (int)(t1067 + (int)8);
                                if (t1070 != (int)0) {
                                    t1071 = (int)((*(int*)&v_l72[1]));
                                    *(int*)((char*)(t1070)) = (int)(t1064);
                                    *(int*)((char*)(t1070) + 4) = (int)(t1071);
                                    *(int*)((char*)(t1070) + 8) = (int)(((int)((*(int*)&v_l72[2]))));
                                }
                                *(int*)((char*)(t1067)) = (int)(((int)((int)&v_l84)));
                                *(int*)((char*)(t1067) + 4) = (int)(((int)((*(int*)&v_l84[1]))));
                                *(int*)((char*)(((int)((*(int*)&v_l84[1]))))) = (int)(t1067);
                                (*(int*)&v_l84[1]) = (int)(t1067);
                            } while (0);
                            t1077 = (int)(t1058);
                            ((C_00bbc950*)(t1077))->FUN_00bbc950((unsigned int)(((int)((int)&v_l60))), (unsigned int)(t1021), (unsigned int)((int)0), (unsigned int)(t1010));
                            t1081 = (int)((*(int*)&v_l60[0]));
                            do {
                                if (t1081 == (int)(*(int*)g_0168a488)) {
                                    if (((int)((*(int*)&v_l60[1]))) == (int)(*(int*)g_0168a48c)) {
                                        if (((int)((*(int*)&v_l60[2]))) == (int)(*(int*)g_0168a490)) {
                                            break;
                                        }
                                    }
                                }
                                t1084 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                                t1087 = (int)(t1084 + (int)8);
                                if (t1087 != (int)0) {
                                    t1088 = (int)((*(int*)&v_l60[1]));
                                    *(int*)((char*)(t1087)) = (int)(t1081);
                                    *(int*)((char*)(t1087) + 4) = (int)(t1088);
                                    *(int*)((char*)(t1087) + 8) = (int)(((int)((*(int*)&v_l60[2]))));
                                }
                                *(int*)((char*)(t1084)) = (int)(((int)((int)&v_l84)));
                                *(int*)((char*)(t1084) + 4) = (int)(((int)((*(int*)&v_l84[1]))));
                                *(int*)((char*)(((int)((*(int*)&v_l84[1]))))) = (int)(t1084);
                                (*(int*)&v_l84[1]) = (int)(t1084);
                            } while (0);
                            t1094 = (int)(t1058);
                            ((C_00bbca30*)(t1094))->FUN_00bbca30((unsigned int)(((int)((int)&v_l48))), (unsigned int)(t1021), (unsigned int)(t1010));
                            t1098 = (int)((*(int*)&v_l48[0]));
                            t1099 = (int)((*(int*)&v_l48[2]));
                            t1100 = (int)((*(int*)&v_l48[1]));
                            do {
                                if (t1098 == (int)(*(int*)g_0168a488)) {
                                    if (t1100 == (int)(*(int*)g_0168a48c)) {
                                        if (t1099 == (int)(*(int*)g_0168a490)) {
                                            break;
                                        }
                                    }
                                }
                                t1101 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                                il2c_m1_00bbf2b0* mp1 = (il2c_m1_00bbf2b0*)(t1101 + (int)8);
                                mp1->f(t1098, t1099, t1100);
                                *(int*)((char*)(t1101)) = (int)(((int)((int)&v_l84)));
                                *(int*)((char*)(t1101) + 4) = (int)(((int)((*(int*)&v_l84[1]))));
                                *(int*)((char*)(((int)((*(int*)&v_l84[1]))))) = (int)(t1101);
                                (*(int*)&v_l84[1]) = (int)(t1101);
                            } while (0);
                            t1056 = (int)((*(int*)&v_l84[0]));
                            if (t1056 != ((int)((int)&v_l84))) {
                                do {
                                    t1111 = (int)(v_l96);
                                    ((C_00bbcb10*)(t1111))->FUN_00bbcb10((unsigned int)(((int)(t1056 + (int)8))), (unsigned int)(a4));
                                    t1056 = (int)(*(int*)((char*)(t1056)));
                                } while (t1056 != ((int)((int)&v_l84)));
                                t1056 = (int)((*(int*)&v_l84[0]));
                            }
                            t1010 = (int)(v_l92);
                        }
                    }
                    t1116 = (int)((int)&v_l84);
                    if (t1056 != t1116) {
                        do {
                            t1117 = (int)(t1056);
                            t1056 = (int)(*(int*)((char*)(t1056)));
                            FUN_00f47380((unsigned int)(t1117));
                        } while (t1056 != ((int)((int)&v_l84)));
                    }
                    t1004 = (int)(v_l96);
                    break;
                }
            }
            t1126 = (int)(t1004);
            ((C_00bbcb90*)(t1126))->FUN_00bbcb90((unsigned int)(t1021), (unsigned int)(a4));
        } while (0);
        t1021 = (int)(t1021 - (int)1);
    } while (t1021 >= (int)1);
    return;
}
