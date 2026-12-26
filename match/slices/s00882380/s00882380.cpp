// 0x00882380: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_015490e4[];
extern "C" unsigned char g_015490e8[];
extern "C" unsigned char g_01549180[];
extern "C" unsigned char g_0154919c[];
extern "C" unsigned char g_01650408[];
extern "C" unsigned char g_0165085c[];
struct C_0057cb80 { void FUN_0057cb80(); };
struct C_006863e0 { void FUN_006863e0(unsigned int); };
struct C_0068cc10 { void FUN_0068cc10(unsigned int, unsigned int); };
struct C_00696320 { void FUN_00696320(unsigned int); };
extern "C" int __cdecl FUN_0087d9a0(...);
extern "C" int __cdecl FUN_0087da90(...);
extern "C" void __cdecl FUN_0087de40(...);
extern "C" int __cdecl FUN_0087e130(...);
extern "C" int __cdecl FUN_0087ed70(...);
extern "C" int __cdecl FUN_0087edd0(...);
struct C_0087f550 { void FUN_0087f550(unsigned int); };
extern "C" int __cdecl FUN_0087f700(...);
struct C_00880610 { int FUN_00880610(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00882380
extern "C" bool __cdecl FUN_00882380(int a4, int a8)
{
    int t1003;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1038;
    int t1043;
    int t1051;
    int t1052;
    int t1053;
    int t1059;
    int t1067;
    int t1068;
    int t1069;
    int t1074;
    int t1077;
    int t1085;
    int t1086;
    int t1089;
    int t1093;
    int t1099;
    int t1100;
    int t1103;
    int t1107;
    int t1111;
    int t1112;
    int t1119;
    int t1120;
    int t1131;
    bool t1138;
    int t1141;
    int t1142;
    int t1143;
    bool t1149;
    bool t1152;
    t1003 = (int)FUN_0087d9a0((unsigned int)((int)(a8)), (unsigned int)((int)g_01650408));
    if (!((unsigned char)(t1003) != (unsigned char)0 || (t1006 = (int)FUN_0087d9a0((unsigned int)((int)(a8)), (unsigned int)((int)g_0165085c)), (unsigned char)(t1006) != (unsigned char)0)) || (t1009 = (int)FUN_0087d9a0((unsigned int)((int)(a8)), (unsigned int)((int)g_015490e4)), (unsigned char)(t1009) != (unsigned char)0)) {
        t1012 = (int)FUN_0087d9a0((unsigned int)((int)(a8)), (unsigned int)((int)g_015490e4));
        if ((unsigned char)(t1012) == (unsigned char)0 || (t1015 = (int)FUN_0087d9a0((unsigned int)((int)g_01650408), (unsigned int)((int)g_015490e4)), (unsigned char)(t1015) != (unsigned char)0)) {
            int v_l112[2];
            *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)0);
            t1022 = (int)FUN_0087da90((unsigned int)(((int)((int)&v_l112))), (unsigned int)((int)(a8)));
            if ((unsigned char)(t1022) != (unsigned char)0) {
                int v_l104[13];
                t1025 = (int)((int)&v_l104[5]);
                t1026 = (int)(t1025);
                t1027 = (int)(t1025);
                (*(int*)&v_l104[4]) = (int)(t1025);
                (*(int*)&v_l104[0]) = (int)(t1026);
                t1028 = (int)((int)(*(int*)g_015490e8));
                (*(int*)&v_l104[2]) = (int)(((int)((char*)&v_l104 + 52)));
                t1030 = (int)((int)(*(int*)g_015490e4));
                (*(int*)&v_l104[1]) = (int)(t1027);
                t1031 = (int)((int)0);
                t1032 = (int)((int)&v_l104);
                *(unsigned short*)&v_l104[5] = (unsigned short)((unsigned short)(t1031));
                ((C_0068cc10*)(t1032))->FUN_0068cc10((unsigned int)(t1030), (unsigned int)(t1028));
                t1036 = (int)((int)&v_l104);
                t1038 = (int)FUN_0087e130((unsigned int)(((int)((int)&v_l112))), (unsigned int)(t1036));
                if ((unsigned char)(t1038) != (unsigned char)0) {
                    int v_l52[13];
                    t1043 = (int)FUN_0087ed70((unsigned int)(((int)((int)&v_l52))), (unsigned int)(((int)((int)&v_l104))));
                    ((C_00696320*)(((int)((int)(a4) + (int)3240))))->FUN_00696320((unsigned int)(t1043));
                    t1051 = (int)((*(int*)&v_l52[0]));
                    t1052 = (int)(((int)((*(int*)&v_l52[2]))) - t1051);
                    t1053 = (int)(t1052 & (int)(-2));
                    if (t1053 > (int)2) {
                        if (t1051 != (int)0) {
                            if (t1051 != (*(int*)&v_l52[4])) {
                                FUN_00f47380((unsigned int)(t1051));
                            }
                        }
                    }
                    t1059 = (int)FUN_0087edd0((unsigned int)(((int)((int)&v_l52))), (unsigned int)(((int)((int)&v_l104))));
                    ((C_00696320*)(((int)((int)(a4) + (int)3292))))->FUN_00696320((unsigned int)(t1059));
                    t1067 = (int)((*(int*)&v_l52[0]));
                    t1068 = (int)(((int)((*(int*)&v_l52[2]))) - t1067);
                    t1069 = (int)(t1068 & (int)(-2));
                    if (t1069 > (int)2) {
                        if (t1067 != (int)0) {
                            if (t1067 != (*(int*)&v_l52[4])) {
                                FUN_00f47380((unsigned int)(t1067));
                            }
                        }
                    }
                    t1074 = (int)FUN_0087f700((unsigned int)(((int)((int)&v_l104))));
                    t1077 = (int)(t1074);
                    if (t1077 != (int)0) {
                        FUN_0087de40((unsigned int)((int)0), (unsigned int)(t1077), (unsigned int)(((int)((int)&v_l104))), (unsigned int)((int)94));
                        t1085 = (int)((int)(a4) + (int)3188);
                        t1086 = (int)FUN_0087edd0((unsigned int)(((int)((int)&v_l52))), (unsigned int)(((int)((int)&v_l104))));
                        t1089 = (int)(t1085);
                        ((C_00696320*)(t1089))->FUN_00696320((unsigned int)(t1086));
                        t1093 = (int)((int)&v_l52);
                        ((C_0057cb80*)(t1093))->FUN_0057cb80();
                        t1099 = (int)((int)(a4) + (int)3136);
                        t1100 = (int)FUN_0087ed70((unsigned int)(((int)((int)&v_l52))), (unsigned int)(((int)((int)&v_l104))));
                        t1103 = (int)(t1099);
                        ((C_00696320*)(t1103))->FUN_00696320((unsigned int)(t1100));
                        t1107 = (int)((int)&v_l52);
                        ((C_0057cb80*)(t1107))->FUN_0057cb80();
                        t1111 = (int)((int)g_0154919c);
                        t1112 = (int)((C_00880610*)(t1111))->FUN_00880610((unsigned int)(t1085));
                        ((C_0087f550*)(((int)((int)(a4) + (int)1048))))->FUN_0087f550((unsigned int)(t1112));
                        t1119 = (int)((int)g_01549180);
                        t1120 = (int)((C_00880610*)(t1119))->FUN_00880610((unsigned int)(t1099));
                        ((C_0087f550*)(((int)((int)(a4) + (int)4))))->FUN_0087f550((unsigned int)(t1120));
                        ((C_006863e0*)(((int)((int)(a4) + (int)2092))))->FUN_006863e0((unsigned int)(t1077));
                        t1131 = (int)((int)&v_l104);
                        ((C_0057cb80*)(t1131))->FUN_0057cb80();
                        t1138 = true;
                        return (bool)(t1138);
                    }
                }
                t1141 = (int)((*(int*)&v_l104[0]));
                t1142 = (int)(((int)((*(int*)&v_l104[2]))) - t1141);
                t1143 = (int)(t1142 & (int)(-2));
                if (t1143 > (int)2) {
                    if (t1141 != (int)0) {
                        if (t1141 != (*(int*)&v_l104[4])) {
                            FUN_00f47380((unsigned int)(t1141));
                        }
                    }
                }
            }
            t1149 = false;
            return (bool)(t1149);
        }
    }
    *(unsigned char*)((char*)((int)(a4))) = (unsigned char)((int)1);
    t1152 = true;
    return (bool)(t1152);
}
