// 0x0082e890: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l40;
    int v_l36;
    int v_l32[2];
    int v_l24[6];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13(int);
};

extern "C" unsigned char g_0141a520[];
extern "C" unsigned char g_0164e8f8[];
extern "C" int __cdecl FUN_0067dd60(...);
extern "C" int __cdecl FUN_00777ae0(...);
struct C_00962e80 { int FUN_00962e80(unsigned int, unsigned int); };
struct C_00962f00 { void FUN_00962f00(); };
struct C_011edab0 { void FUN_011edab0(unsigned int, unsigned int); };
struct C_011ee580 { void FUN_011ee580(); };
struct C_011ee6b0 { void FUN_011ee6b0(unsigned int, unsigned int); };
struct C_011eea30 { void FUN_011eea30(unsigned int, unsigned int, unsigned int); };

// @ 0x0082e890
extern "C" void __fastcall FUN_0082e890(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    unsigned char t4;
    int t1015;
    int t1019;
    int t1024;
    int t1025;
    int t1026;
    unsigned char t9;
    int t1027;
    int t1031;
    int t1036;
    int t1037;
    int t1041;
    unsigned char t21;
    int t1045;
    int t1049;
    int t1053;
    int v_l60;
    int t88;
    int t1060;
    int t1064;
    int t1068;
    unsigned char t51;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1088;
    int t1089;
    int t1090;
    int t1094;
    int t1095;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1117;
    int t1118;
    int t1119;
    float t78;
    int t1120;
    int t1121;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)0);
    if ((int)*(int*)((char*)(t1002) + 4) != t1003) {
        t1005 = (int)(*(int*)((char*)(t1002) + 3116));
        if ((int)*(int*)((char*)(t1005) + 24) == t1003) {
            *(int*)((char*)(t1002) + 4) = (int)(t1003);
            *(int*)((char*)(t1002) + 8) = (int)(t1003);
            *(int*)((char*)(t1002) + 12) = (int)(t1003);
            *(int*)((char*)(t1002) + 16) = (int)(t1003);
            return;
        }
        t1009 = (int)(*(int*)((char*)(t1002) + 276));
        (*(int*)&fr0.v_l24[1]) = (int)(t1009);
        t1010 = (int)(*(int*)((char*)((t1009)*8) + (int)g_0141a520 + 4));
        *(int*)((char*)(t1005) + 4) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)(t1002) + 3176));
        t1014 = (int)(*(int*)((char*)(t1011) + 384));
        if (t1014 != t1003) {
            t4 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1014) + 4) & (unsigned char)1);
            if (t4 == (unsigned char)0) {
                t1015 = (int)FUN_0067dd60();
                t1019 = (int)(t1015);
                ((il2c_vc0*)(t1019))->s13((int)(t1014));
                t1003 = (int)((int)0);
            }
            t1024 = (int)(*(int*)((char*)(t1014)));
        } else {
            t1024 = (int)(*(int*)((char*)(t1002) + 16));
        }
        t1025 = (int)(*(int*)((char*)(t1002) + 3176));
        t1026 = (int)(*(int*)((char*)(t1025) + 388));
        if (t1026 != t1003) {
            t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1026) + 4) & (unsigned char)1);
            if (t9 == (unsigned char)0) {
                t1027 = (int)FUN_0067dd60();
                t1031 = (int)(t1027);
                ((il2c_vc1*)(t1031))->s13((int)(t1026));
            }
            t1036 = (int)(*(int*)((char*)(t1026)));
        } else {
            t1036 = (int)(*(int*)((char*)(t1002) + 16));
        }
        t1037 = (int)(t1005);
        ((C_011ee6b0*)(t1037))->FUN_011ee6b0((unsigned int)((int)0), (unsigned int)(t1024));
        t1041 = (int)(t1005);
        ((C_011ee6b0*)(t1041))->FUN_011ee6b0((unsigned int)((int)1), (unsigned int)(t1036));
        if (t1024 != (int)0 || t1036 != (int)0) {
            t21 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 12) & (unsigned char)1);
            t1045 = (int)(t1005);
            if (t21 != (unsigned char)0) {
                ((C_011eea30*)(t1045))->FUN_011eea30((unsigned int)((int)0), (unsigned int)((int)5), (unsigned int)((int)2));
                t1049 = (int)(t1005);
                ((C_011eea30*)(t1049))->FUN_011eea30((unsigned int)((int)0), (unsigned int)((int)6), (unsigned int)((int)2));
                t1053 = (int)(t1005);
                ((C_011eea30*)(t1053))->FUN_011eea30((unsigned int)((int)1), (unsigned int)((int)5), (unsigned int)((int)2));
                v_l60 = (int)((int)2);
                t88 = (int)(t1005);
                ((C_011eea30*)(t88))->FUN_011eea30((unsigned int)((int)1), (unsigned int)((int)6), (unsigned int)(v_l60));
            } else {
                ((C_011eea30*)(t1045))->FUN_011eea30((unsigned int)((int)0), (unsigned int)((int)5), (unsigned int)((int)1));
                t1060 = (int)(t1005);
                ((C_011eea30*)(t1060))->FUN_011eea30((unsigned int)((int)0), (unsigned int)((int)6), (unsigned int)((int)1));
                t1064 = (int)(t1005);
                ((C_011eea30*)(t1064))->FUN_011eea30((unsigned int)((int)1), (unsigned int)((int)5), (unsigned int)((int)1));
                v_l60 = (int)((int)1);
                t1068 = (int)(t1005);
                ((C_011eea30*)(t1068))->FUN_011eea30((unsigned int)((int)1), (unsigned int)((int)6), (unsigned int)(v_l60));
            }
        }
        t51 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 12) & (unsigned char)2);
        t1072 = (int)(t1005);
        if (t51 != (unsigned char)0) {
            v_l60 = (int)((int)2);
            ((C_011edab0*)(t1072))->FUN_011edab0((unsigned int)((int)19), (unsigned int)(v_l60));
        } else {
            v_l60 = (int)((int)5);
            ((C_011edab0*)(t1072))->FUN_011edab0((unsigned int)((int)19), (unsigned int)(v_l60));
        }
        t1076 = (int)(t1005);
        ((C_011edab0*)(t1076))->FUN_011edab0((unsigned int)((int)20), (unsigned int)((int)6));
        t1080 = (int)(t1005);
        ((C_011ee580*)(t1080))->FUN_011ee580();
        t1084 = (int)(t1002 + (int)1556);
        (*(int*)&fr0.v_l24[5]) = (int)(t1084);
        FUN_00777ae0((unsigned int)((int)564), (unsigned int)(t1084), (unsigned int)((int)1));
        t1088 = (int)(*(int*)((char*)(t1002) + 3172));
        t1089 = (int)((int)0);
        if (t1088 != t1089) {
            t1090 = (int)(*(int*)((char*)(t1088) + 4));
            ((C_011ee580*)(t1090))->FUN_011ee580();
            t1094 = (int)(*(int*)((char*)(t1002) + 3176));
            t1095 = (int)(t1094 + (int)392);
            FUN_00777ae0((unsigned int)((int)518), (unsigned int)(t1095), (unsigned int)((int)1));
        }
        t1099 = (int)((*(int*)&fr0.v_l24[1]));
        t1100 = (int)(*(int*)((char*)((t1099)*8) + (int)g_0141a520));
        t1101 = (int)((int)(*(int*)g_0164e8f8));
        (*(int*)&fr0.v_l24[0]) = (int)(t1100);
        t1102 = (int)(*(int*)((char*)(t1002) + 8));
        t1103 = (int)((int)0);
        fr0.v_l36 = (int)(t1102);
        (*(int*)&fr0.v_l32[0]) = (int)(t1103);
        if (t1101 != t1089) {
            *(int*)((char*)(t1101) + 32) += t1102;
        }
        (*(int*)&fr0.v_l24[2]) = (int)(t1089);
        if ((unsigned int)*(int*)((char*)(t1002) + 4) > (unsigned int)(t1089)) {
            t1104 = (int)(t1002 + (int)288);
            t1105 = (int)(t1002 + (int)20);
            (*(int*)&fr0.v_l24[3]) = (int)(t1104);
            (*(int*)&fr0.v_l32[1]) = (int)(t1105);
            do {
                t1106 = (int)(*(int*)((char*)(t1104) - 8));
                t1107 = (int)((*(int*)&fr0.v_l32[1]));
                t1108 = (int)(*(int*)((char*)(t1107)));
                t1109 = (int)(*(int*)((char*)(t1104)));
                fr0.v_l40 = (int)(t1106);
                (*(int*)&fr0.v_l24[4]) = (int)(t1108);
                if ((unsigned int)(t1106) > (unsigned int)0) {
                    do {
                        if (t1089 == (int)0) {
                            t1110 = (int)((*(int*)&fr0.v_l24[0]));
                            t1111 = (int)((int)&fr0.v_l24);
                            if ((unsigned int)(t1110) >= (unsigned int)(fr0.v_l36)) {
                                t1111 = (int)((int)&fr0.v_l36);
                            }
                            t1103 = (int)(*(int*)((char*)(t1111)));
                            t1112 = (int)((*(int*)&fr0.v_l24[1]));
                            fr0.v_l36 = (int)(fr0.v_l36 - t1103);
                            t1113 = (int)(t1002 + (int)3112);
                            (*(int*)&fr0.v_l32[0]) = (int)(t1103);
                            t1114 = (int)((C_00962e80*)(t1113))->FUN_00962e80((unsigned int)(t1112), (unsigned int)(t1103));
                            t1089 = (int)(t1114);
                        }
                        if (t1089 == (int)0) {
                            break;
                        }
                        t1117 = (int)((int)&fr0.v_l32);
                        if ((unsigned int)(t1103) >= (unsigned int)(fr0.v_l40)) {
                            t1117 = (int)((int)&fr0.v_l40);
                        }
                        t1118 = (int)(*(int*)((char*)(t1117)));
                        t1119 = (int)((*(int*)&fr0.v_l24[4]));
                        t1103 = (int)(t1103 - t1118);
                        fr0.v_l40 = (int)(fr0.v_l40 - t1118);
                        (*(int*)&fr0.v_l32[0]) = (int)(t1103);
                        do {
                            t78 = (float)(*(float*)((char*)(t1109)));
                            t1109 = (int)(t1109 + (int)20);
                            *(float*)((char*)(t1089)) = (float)(t78);
                            t1089 = (int)(t1089 + (int)24);
                            t1118 = (int)(t1118 - (int)1);
                            *(float*)((char*)(t1089) - 20) = (float)(*(float*)((char*)(t1109) - 16));
                            t1120 = (int)(*(int*)((char*)(t1109) - 12));
                            *(int*)((char*)(t1089) - 16) = (int)(t1120);
                            *(int*)((char*)(t1089) - 12) = (int)(t1119);
                            *(float*)((char*)(t1089) - 8) = (float)(*(float*)((char*)(t1109) - 8));
                            *(float*)((char*)(t1089) - 4) = (float)(*(float*)((char*)(t1109) - 4));
                        } while (t1118 != (int)0);
                        if (t1103 == (int)0) {
                            t1121 = (int)(t1002 + (int)3112);
                            t1089 = (int)((int)0);
                            ((C_00962f00*)(t1121))->FUN_00962f00();
                            t1125 = (int)((int)(*(int*)g_0164e8f8));
                            if (t1125 != (int)0) {
                                *(int*)((char*)(t1125) + 40) += (int)1;
                            }
                        }
                    } while ((unsigned int)(fr0.v_l40) > (unsigned int)0);
                }
                t1126 = (int)((*(int*)&fr0.v_l24[2]));
                t1127 = (int)((*(int*)&fr0.v_l24[3]));
                (*(int*)&fr0.v_l32[1]) = (int)((*(int*)&fr0.v_l32[1]) + (int)4);
                t1128 = (int)(t1126 + (int)1);
                t1104 = (int)(t1127 + (int)20);
                (*(int*)&fr0.v_l24[2]) = (int)(t1128);
                (*(int*)&fr0.v_l24[3]) = (int)(t1104);
            } while ((unsigned int)(t1128) < (unsigned int)*(int*)((char*)(t1002) + 4));
            t1084 = (int)((*(int*)&fr0.v_l24[5]));
            t1089 = (int)((int)0);
        }
        *(int*)((char*)(t1002) + 4) = (int)(t1089);
        *(int*)((char*)(t1002) + 8) = (int)(t1089);
        *(int*)((char*)(t1002) + 12) = (int)(t1089);
        *(int*)((char*)(t1002) + 16) = (int)(t1089);
        *(int*)((char*)(t1084)) = (int)(t1089);
        FUN_00777ae0((unsigned int)((int)564), (unsigned int)(t1089), (unsigned int)(t1089));
    }
    return;
}
