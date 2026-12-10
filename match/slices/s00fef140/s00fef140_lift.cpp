// 0x00fef140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fef140/s00fef140.cpp, src/game/SPGonzago/SPMissionManager.cpp.
extern "C" void __cdecl FUN_00b1e520(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_00fed010(...);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int s24();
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual int s41();
};
struct il2c_vc2 {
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual int s41();
};

extern "C" unsigned char g_016dac64[];
struct C_00ae9390 { int FUN_00ae9390(); };
struct C_00ae93f0 { int FUN_00ae93f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00aea720 { void FUN_00aea720(unsigned int, unsigned int, unsigned int); };
struct C_00aeb7a0 { int FUN_00aeb7a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00c31730 { int FUN_00c31730(); };
struct C_00c45ce0 { int FUN_00c45ce0(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00dd8640 { int FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00fee930 { int FUN_00fee930(unsigned int); };
struct C_00feea60 { int FUN_00feea60(); };
struct C_00feed30 { int FUN_00feed30(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" int __cdecl FUN_01021370(...);
struct C_01030e10 { int FUN_01030e10(); };
struct C_01075500 { int FUN_01075500(); };

extern "C" void __fastcall FUN_00fef140(char* self, int edx_unused, int a4)
{
    int t91;
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1026;
    int t1025;
    int t92;
    int t1028;
    int t1029;
    int t1030;
    unsigned char t12;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1074;
    int t1075;
    int t1076;
    int t1085;
    int t1088;
    int t1089;
    int t1093;
    int t1094;
    int t1096;
    int t1099;
    int t1100;
    int t1113;
    int t1116;
    int t1117;
    int t1120;
    int t1124;
    int t1123;
    int t1125;
    int t1128;
    int t1131;
    int t1132;
    int t1135;
    int t1136;
    int t1139;
    int t1140;
    int t1144;
    int t1145;
    int t1147;
    int t1150;
    int t1151;
    int t1161;
    int t1164;
    t91 = (int)((int)(self));
    t1004 = (int)FUN_01021300();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007);
        t1004 = (int)((C_00c31730*)(t1008))->FUN_00c31730();
        if (t1004 != (int)0) {
            t1013 = (int)(t1007);
            t1014 = (int)((C_00c31730*)(t1013))->FUN_00c31730();
            t1017 = (int)(t1014);
            t1018 = (int)FUN_00b3d300();
            t1021 = (int)(t1018);
            t1022 = (int)((C_00b21340*)(t1021))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00fed010), (unsigned int)((int)&FUN_00b1e520), (unsigned int)((int)44718810));
            t1026 = (int)(t1022 + (int)4);
            t1025 = (int)(*(int*)((char*)(t1026)));
            t92 = (int)(*(int*)((char*)(t1026) + 4));
            if (t1025 != t92) {
                do {
                    t1028 = (int)(*(int*)((char*)(t1025)));
                    t1029 = (int)(*(int*)((char*)(t1028) + 304));
                    t1030 = (int)((unsigned int)(t1029) >> (int)3);
                    t12 = (unsigned char)((unsigned char)(t1030) & (unsigned char)1);
                    if (t12 != (unsigned char)0) {
                        t1033 = (int)(t1028);
                        t1034 = (int)((il2c_vc0*)(t1033))->s24();
                        if (t1034 == (int)3) {
                            t1037 = (int)(t1028);
                            t1004 = (int)((C_00c45ce0*)(t1037))->FUN_00c45ce0();
                            if ((int)*(int*)((char*)(t1004) + 316) == t1017) {
                                return;
                            }
                        }
                    }
                    t1025 = (int)(t1025 + (int)4);
                } while (t1025 != t92);
            }
            t1040 = (int)(*(int*)((char*)(t1007) + 132));
            t1041 = (int)(t1017);
            t1049 = (int)((C_00ae93f0*)((int)FUN_00b3d4a0()))->FUN_00ae93f0((unsigned int)(t1040), (unsigned int)(((C_00ce6950*)(t1041))->FUN_00ce6950()), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)(-1955238069)));
            t1052 = (int)(t1049);
            if (t1052 != (int)0) {
                t1053 = (int)(*(int*)((char*)(t1052) + 64));
                if (t1053 != (int)0) {
                    t1054 = (int)((C_01030e10*)(t1053))->FUN_01030e10();
                    t1057 = (int)(t91);
                    t1058 = (int)((C_00fee930*)(t1057))->FUN_00fee930((unsigned int)(t1054));
                    if ((unsigned char)(t1058) != (unsigned char)0) {
                        t1061 = (int)(*(int*)((char*)(t1052) + 64));
                        t1062 = (int)(*(int*)((char*)(t1007) + 132));
                        t1063 = (int)(t1017);
                        ((C_00aea720*)((int)FUN_00b3d4a0()))->FUN_00aea720((unsigned int)(t1062), (unsigned int)(((C_00ce6950*)(t1063))->FUN_00ce6950()), (unsigned int)(t1061));
                    }
                }
            }
            t1074 = (int)(*(int*)((char*)(t1007) + 132));
            t1075 = (int)(t1017);
            t1004 = (int)((C_00ae93f0*)((int)FUN_00b3d4a0()))->FUN_00ae93f0((unsigned int)(t1074), (unsigned int)(((C_00ce6950*)(t1075))->FUN_00ce6950()), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)(-1955238069)));
            if (t1004 == (int)0) {
                t1085 = (int)(t91);
                t1004 = (int)((C_00feea60*)(t1085))->FUN_00feea60();
                if (t1004 != (int)(-1)) {
                    if ((unsigned char)*(unsigned char*)((char*)(t91) + 22) != (unsigned char)0) {
                        t1088 = (int)((int)(*(int*)g_016dac64));
                        t1089 = (int)((C_00feed30*)(t1088))->FUN_00feed30((unsigned int)(t1007), (unsigned int)(t1017));
                        if (t1089 != (int)0) {
                            t1093 = (int)(*(int*)((char*)(t1007) + 132));
                            t1094 = (int)(t1089);
                            t1099 = (int)(t1017);
                            t1089 = (int)((C_00aeb7a0*)((int)FUN_00b3d4a0()))->FUN_00aeb7a0((unsigned int)(t1093), (unsigned int)(((C_00ce6950*)(t1099))->FUN_00ce6950()), (unsigned int)(((il2c_vc1*)(t1094))->s41()), (unsigned int)((int)(-1955238069)), (unsigned int)(t1089), (unsigned int)((int)0), (unsigned int)((int)0));
                        }
                        *(unsigned char*)((char*)(t91) + 22) = (unsigned char)((int)0);
                        return;
                    }
                    t1113 = (int)FUN_00b3d4a0();
                    t1116 = (int)(t1113);
                    t1117 = (int)((C_00ae9390*)(t1116))->FUN_00ae9390();
                    do {
                        if ((unsigned char)(t1117) == (unsigned char)0) {
                            t1120 = (int)FUN_01002bd0();
                            t1124 = (int)(t1120 + (int)24);
                            t1123 = (int)(*(int*)((char*)(t1124)));
                            t1125 = (int)((C_01075500*)(t1123))->FUN_01075500();
                            if ((unsigned char)(t1125) == (unsigned char)0) {
                                break;
                            }
                        }
                        t1128 = (int)FUN_01021260();
                        t1131 = (int)(*(int*)((char*)(t1128) + 316));
                        t1132 = (int)((C_00ce6950*)(t1131))->FUN_00ce6950();
                        t1135 = (int)(t1017);
                        t1136 = (int)(t1132);
                        t1004 = (int)((C_00ce6950*)(t1135))->FUN_00ce6950();
                        if (t1004 == t1136) {
                            return;
                        }
                    } while (0);
                    t1139 = (int)((int)(*(int*)g_016dac64));
                    t1140 = (int)((C_00feed30*)(t1139))->FUN_00feed30((unsigned int)(t1007), (unsigned int)(t1017));
                    if (t1140 != (int)0) {
                        t1144 = (int)(*(int*)((char*)(t1007) + 132));
                        t1145 = (int)(t1140);
                        t1150 = (int)(t1017);
                        ((C_00aeb7a0*)((int)FUN_00b3d4a0()))->FUN_00aeb7a0((unsigned int)(t1144), (unsigned int)(((C_00ce6950*)(t1150))->FUN_00ce6950()), (unsigned int)(((il2c_vc2*)(t1145))->s41()), (unsigned int)((int)(-1955238069)), (unsigned int)(t1140), (unsigned int)((int)0), (unsigned int)((int)0));
                    }
                    t1161 = (int)FUN_010212a0();
                    t1164 = (int)(t1161);
                    t1004 = (int)FUN_01021370();
                    if (t1164 != t1004) {
                        t1004 = (int)((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(-415821734)), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                    }
                }
            }
        }
    }
    return;
}
