// 0x005e6b40: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_013bd680(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
};
struct il2c_vc3 {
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
    virtual int s14();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_bi_ff { float m0; float m1; __forceinline il2c_bi_ff(float p0, float p1) { m0 = p0; m1 = p1; } il2c_bi_ff(const il2c_bi_ff&); };
struct il2c_vc6 {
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
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48(int, il2c_bi_ff);
};
struct il2c_vc7 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8 {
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
    virtual int s13();
};

extern "C" unsigned char g_015ee298[];
extern "C" unsigned char g_015f03ec[];
extern "C" unsigned char g_015f03f0[];
extern "C" unsigned char g_015f03f4[];
extern "C" unsigned char g_015f03fc[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_005e6a60 { int FUN_005e6a60(unsigned int, unsigned int); };
struct C_005e6ae0 { int FUN_005e6ae0(unsigned int); };
struct C_006052c0 { void FUN_006052c0(unsigned int, unsigned int); };
struct C_006052f0 { void FUN_006052f0(); };
struct C_006053a0 { void FUN_006053a0(); };
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" void __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_008283a0 { void FUN_008283a0(float, float, float, float); };
struct C_00828c30 { void FUN_00828c30(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
struct C_0093dd80 { void FUN_0093dd80(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" void __cdecl FUN_011e07ef(...);

// @ 0x005e6b40
extern "C" void __fastcall FUN_005e6b40(char* self, int edx_unused, int a4)
{
    int v_l48[12];
    int nn1;
    int nn2;
    int nn3;
    int nn4;
    int v_l64[3];
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1015;
    unsigned char t15;
    int t1019;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1052;
    int t31;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1063;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1075;
    unsigned char t51;
    int t1079;
    int t1084;
    int t1085;
    int t1086;
    unsigned char t58;
    int t1090;
    int t1094;
    int t1095;
    int t1096;
    unsigned char t72;
    int t1105;
    int t1116;
    int t1117;
    int t1120;
    int t1121;
    int t1122;
    unsigned char t92;
    int t1131;
    int t1136;
    int t1137;
    int t1138;
    int t1159;
    int t1164;
    int t1166;
    float t1169;
    float t1170;
    float t1173;
    int t1180;
    int t1184;
    int t1188;
    int t1190;
    int t1194;
    int t1196;
    float t1199;
    int t1200;
    float t1201;
    float t1202;
    float t1203;
    float v_l52;
    float t1207;
    float t1209;
    float t1211;
    int t1217;
    t1004 = (int)((int)(self));
    t1005 = (int)((C_005e6a60*)((int)(self)))->FUN_005e6a60((unsigned int)(((int)((int)&v_l64))), (unsigned int)((int)0));
    t1008 = (int)((int)0);
    (*(unsigned short*)&v_l48[6]) = (unsigned short)((unsigned short)(t1008));
    t1009 = (int)((int)0);
    t1010 = (int)((int)&v_l48[2]);
    (*(unsigned short*)((char*)&v_l48[2] + 18)) = (unsigned short)((unsigned short)(t1009));
    ((C_0093dd80*)(t1010))->FUN_0093dd80((unsigned int)((int)19), (unsigned int)((int)9), (unsigned int)(t1005), (unsigned int)((int)16), (unsigned int)((int)1));
    t1015 = (int)((int)&v_l48[2]);
    nn1 = (int)(((int)(*(int*)((char*)(t1004) + 272))));
    ((C_00828c30*)(nn1))->FUN_00828c30((unsigned int)((int)53595150), (unsigned int)(t1015), (unsigned int)((int)1), (unsigned int)((int)0));
    t15 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l48[6])) & (unsigned char)4);
    if (t15 != (unsigned char)0) {
        t1019 = (int)((int)&v_l48[2]);
        ((C_0093db80*)(t1019))->FUN_0093db80((unsigned int)((int)0));
    }
    t1024 = (int)((*(int*)&v_l64[0]));
    t1025 = (int)(((int)((*(int*)&v_l64[2]))) - t1024);
    t1026 = (int)(t1025 & (int)(-2));
    if (t1026 > (int)2) {
        if (t1024 != (int)0) {
            FUN_00f47380((unsigned int)(t1024));
        }
    }
    t1030 = (int)((int)&v_l48[7]);
    ((C_006b5060*)(t1030))->FUN_006b5060();
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 145) != (unsigned char)0) {
        do {
            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 147) != (unsigned char)0 && (t1034 = (int)(*(int*)((char*)(t1004) + 32)), t1034 != (int)0)) {
                *(__int64*)&v_l64[0] = (__int64)(*(float*)((char*)(t1034) + 32));
            } else {
                if ((unsigned char)*(unsigned char*)((char*)(t1004) + 146) != (unsigned char)0) {
                    t1038 = (int)(*(int*)((char*)(t1004) + 32));
                    if (t1038 != (int)0) {
                        t1039 = (int)((int)(*(int*)g_015ee298));
                        *(__int64*)&v_l64[0] = (__int64)(*(float*)((char*)(t1038) + 24));
                        t1042 = (int)((*(int*)&v_l64[0]));
                        *(int*)((char*)(t1039) + 88) = (int)(t1042);
                        break;
                    }
                }
                *(__int64*)&v_l64[0] = (__int64)(*(float*)((char*)(t1004) + 136));
            }
            t1037 = (int)((*(int*)&v_l64[0]));
            *(int*)((char*)(((int)((int)(*(int*)g_015ee298)))) + 88) = (int)(t1037);
        } while (0);
        if ((unsigned char)((int)((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 64)))))->s7((int)((int)103612648))) != (unsigned char)0) {
            t1052 = (int)(*(int*)((char*)(t1004) + 64));
            t31 = (int)(((int)((int)&v_l48[7])));
            FUN_006a1360((unsigned int)(t1052), (unsigned int)((int)103612648), (unsigned int)(t31));
        } else {
            t1054 = (int)(*(int*)((char*)(t1004) + 32));
            if (t1054 != (int)0) {
                if ((int)*(int*)((char*)(t1054) + 192) != (int)0) {
                    t1052 = (int)(*(volatile int*)((char*)(t1054) + 192));
                    t1055 = (int)((int)&v_l48[7]);
                    t31 = (int)(t1055);
                    FUN_006a1360((unsigned int)(t1052), (unsigned int)((int)103612648), (unsigned int)(t31));
                }
            }
        }
        t1059 = (int)((int)&v_l48[7]);
        t1060 = (int)((C_006b55c0*)(t1059))->FUN_006b55c0();
        t1063 = (int)((int)&v_l64);
        (*(int*)&v_l64[0]) = (int)((int)0);
        (*(int*)&v_l64[1]) = (int)((int)0);
        (*(int*)&v_l64[2]) = (int)((int)0);
        ((C_00579a90*)(t1063))->FUN_00579a90((unsigned int)(t1060));
        t1067 = (int)((int)&v_l64);
        t1068 = (int)((int)0);
        t1069 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l48[2] + 18)) = (unsigned short)((unsigned short)(t1068));
        t1070 = (int)((int)&v_l48[2]);
        (*(unsigned short*)&v_l48[6]) = (unsigned short)((unsigned short)(t1069));
        ((C_0093dd80*)(t1070))->FUN_0093dd80((unsigned int)((int)19), (unsigned int)((int)9), (unsigned int)(t1067), (unsigned int)((int)16), (unsigned int)((int)1));
        t1075 = (int)((int)&v_l48[2]);
        nn2 = (int)(((int)(*(int*)((char*)(t1004) + 272))));
        ((C_00828c30*)(nn2))->FUN_00828c30((unsigned int)((int)81360648), (unsigned int)(t1075), (unsigned int)((int)1), (unsigned int)((int)0));
        t51 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l48[6])) & (unsigned char)4);
        if (t51 != (unsigned char)0) {
            t1079 = (int)((int)&v_l48[2]);
            ((C_0093db80*)(t1079))->FUN_0093db80((unsigned int)((int)0));
        }
        t1084 = (int)((*(int*)&v_l64[0]));
        t1085 = (int)(((int)((*(int*)&v_l64[2]))) - t1084);
        t1086 = (int)(t1085 & (int)(-2));
        if (t1086 > (int)2) {
            if (t1084 != (int)0) {
                FUN_00f47380((unsigned int)(t1084));
            }
        }
    } else {
        t58 = (unsigned char)((unsigned char)(*(unsigned char*)g_015f03fc) & (unsigned char)1);
        if (t58 == (unsigned char)0) {
            *(int*)g_015f03fc = (int)((int)(*(int*)g_015f03fc) | (int)1);
            t1090 = (int)((int)g_01667bac);
            *(int*)g_015f03ec = (int)(t1090);
            *(int*)g_015f03f0 = (int)(t1090);
            *(int*)g_015f03f4 = (int)((int)g_01667bae);
            FUN_011e07ef((unsigned int)((int)&FUN_013bd680));
        }
        t1094 = (int)((int)0);
        t1095 = (int)((int)0);
        t1096 = (int)((int)&v_l48[2]);
        (*(unsigned short*)&v_l48[6]) = (unsigned short)((unsigned short)(t1094));
        (*(unsigned short*)((char*)&v_l48[2] + 18)) = (unsigned short)((unsigned short)(t1095));
        ((C_0093dd80*)(t1096))->FUN_0093dd80((unsigned int)((int)19), (unsigned int)((int)9), (unsigned int)((int)g_015f03ec), (unsigned int)((int)16), (unsigned int)((int)1));
        nn3 = (int)(((int)(*(int*)((char*)(t1004) + 272))));
        ((C_00828c30*)(nn3))->FUN_00828c30((unsigned int)((int)81360648), (unsigned int)(((int)((int)&v_l48[2]))), (unsigned int)((int)1), (unsigned int)((int)0));
        t72 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l48[6])) & (unsigned char)4);
        if (t72 != (unsigned char)0) {
            t1105 = (int)((int)&v_l48[2]);
            ((C_0093db80*)(t1105))->FUN_0093db80((unsigned int)((int)0));
        }
    }
    if ((unsigned char)((int)((il2c_vc1*)(((int)(*(int*)((char*)(t1004) + 64)))))->s7((int)((int)78441977))) != (unsigned char)0) {
        t1117 = (int)((C_005e6ae0*)(t1004))->FUN_005e6ae0((unsigned int)(((int)((int)&v_l64))));
        t1120 = (int)((int)0);
        (*(unsigned short*)&v_l48[6]) = (unsigned short)((unsigned short)(t1120));
        t1121 = (int)((int)0);
        t1122 = (int)((int)&v_l48[2]);
        (*(unsigned short*)((char*)&v_l48[2] + 18)) = (unsigned short)((unsigned short)(t1121));
        ((C_0093dd80*)(t1122))->FUN_0093dd80((unsigned int)((int)19), (unsigned int)((int)9), (unsigned int)(t1117), (unsigned int)((int)16), (unsigned int)((int)1));
        nn4 = (int)(((int)(*(int*)((char*)(t1004) + 272))));
        ((C_00828c30*)(nn4))->FUN_00828c30((unsigned int)((int)53595151), (unsigned int)(((int)((int)&v_l48[2]))), (unsigned int)((int)1), (unsigned int)((int)0));
        t92 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l48[6])) & (unsigned char)4);
        if (t92 != (unsigned char)0) {
            t1131 = (int)((int)&v_l48[2]);
            ((C_0093db80*)(t1131))->FUN_0093db80((unsigned int)((int)0));
        }
        t1136 = (int)((*(int*)&v_l64[0]));
        t1137 = (int)(((int)((*(int*)&v_l64[2]))) - t1136);
        t1138 = (int)(t1137 & (int)(-2));
        if (t1138 > (int)2) {
            if (t1136 != (int)0) {
                FUN_00f47380((unsigned int)(t1136));
            }
        }
    }
    ((C_006052c0*)(((int)(*(int*)((char*)(t1004) + 272)))))->FUN_006052c0((unsigned int)((int)81360656), (unsigned int)((int)0));
    ((il2c_vc2*)(((int)(*(int*)((char*)(t1004) + 272)))))->s8();
    ((C_006053a0*)(((int)(*(int*)((char*)(t1004) + 272)))))->FUN_006053a0();
    t1164 = (int)((int)((il2c_vc3*)(((int)(*(int*)((char*)(t1004) + 56)))))->s14());
    t1166 = (int)((il2c_vc4*)(((int)(*(int*)((char*)(t1004) + 56)))))->s4();
    t1169 = *(float*)((char*)(t1164) + 12);
    t1170 = *(float*)((char*)(t1164) + 8);
    t1173 = 0.5f;
    ((il2c_vc6*)(t1166))->s48((int)(((int)((int)&v_l48))), il2c_bi_ff((((float)(t1170 + (float)*(float*)((char*)(t1164)))) * t1173), (((float)(t1169 + (float)*(float*)((char*)(t1164) + 4))) * t1173)));
    t1188 = (int)((int)FUN_0067caa0());
    t1194 = (int)((int)((il2c_vc7*)(t1188))->s1());
    t1196 = (int)((il2c_vc8*)(t1194))->s13();
    t1199 = *(float*)((char*)(t1196));
    t1200 = (int)(*(int*)((char*)(t1004) + 272));
    *(float*)&v_l64[0] = t1199;
    t1201 = *(float*)((char*)(t1196) + 4);
    *(float*)&v_l64[1] = t1201;
    t1202 = *(float*)((char*)(t1196) + 8);
    *(float*)&v_l64[2] = t1202;
    t1203 = *(float*)((char*)(t1196) + 12);
    v_l52 = t1203;
    ((C_006052f0*)(t1200))->FUN_006052f0();
    t1207 = v_l52;
    t1209 = ((float)(t1207 - (*(float*)&v_l64[1]))) * 0.033333335f;
    t1211 = (float)((*(float*)&v_l64[2]));
    ((C_008283a0*)(((int)(*(int*)((char*)(t1004) + 272)))))->FUN_008283a0((float)((*(float*)&v_l48)), (float)((*(float*)&v_l48[1])), (((float)(t1211 - (*(float*)&v_l64))) * 0.025f), t1209);
    t1217 = (int)((int)&v_l48[7]);
    ((C_006b5240*)(t1217))->FUN_006b5240();
    return;
}
