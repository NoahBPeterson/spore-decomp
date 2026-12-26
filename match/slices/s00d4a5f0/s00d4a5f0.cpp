// 0x00d4a5f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l300[2];
    int v_l292[2];
    int v_l284[3];
    int v_l272;
    int v_l268[5];
    int v_l248[5];
    int v_l228;
    int v_l224[5];
    int v_l204[5];
    int v_l184[5];
    int v_l164[4];
    int v_l148[5];
    int v_l128[32];
};
extern "C" void __cdecl FUN_006886e0(...);
extern "C" void __cdecl FUN_00b6a700(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual void s12(int, int, int);
};

extern "C" unsigned char g_013ec468[];
extern "C" unsigned char g_013f95a0[];
extern "C" unsigned char g_013f95c8[];
extern "C" unsigned char g_0164f328[];
extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0169e3ec[];
extern "C" unsigned char g_0169e438[];
extern "C" void __stdcall FUN_00401930(unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void __stdcall FUN_00401960(unsigned int, unsigned int, unsigned int, unsigned int);
struct C_004d47d0 { int FUN_004d47d0(unsigned int); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
extern "C" int __cdecl FUN_0067de40(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b54b0 { int FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { int FUN_006b5770(unsigned int, unsigned int, unsigned int); };
struct C_008356e0 { void FUN_008356e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00881ae0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00d1e610(...);
extern "C" int __cdecl FUN_00d1e830(...);
extern "C" int __cdecl FUN_00d48b50(...);
extern "C" int __cdecl FUN_00d48bc0(...);
extern "C" int __cdecl FUN_00d49f20(...);

// @ 0x00d4a5f0
extern "C" void __cdecl FUN_00d4a5f0(int a4)
{
    int t1000;
    int t1177;
    int t1006;
    float t1010;
    int t1011;
    int t1014;
    int t1020;
    int t1023;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1042;
    int t1049;
    int t1050;
    int t1054;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1074;
    int t1077;
    int t1080;
    int t1083;
    int t1084;
    int t1085;
    int t1086;
    int t1090;
    int t1105;
    int t1106;
    int t1115;
    int t1118;
    int t1124;
    int t1136;
    int t1160;
    int t1173;
    int t1174;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)g_0164f328));
    if (t1000 != (int)0) {
        t1177 = (int)(t1000 + (int)(-8));
    } else {
        t1177 = (int)((int)0);
    }
    t1006 = (int)FUN_00d48bc0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&fr0.v_l300))), (unsigned int)(((int)((int)&fr0.v_l272))));
    t1010 = (float)0;
    *(unsigned char*)&fr0.v_l300[1] = (unsigned char)((unsigned char)(t1006));
    (*(int*)&fr0.v_l284[0]) = (int)((int)(-1072354707));
    (*(int*)&fr0.v_l284[1]) = (int)((int)84978011);
    (*(int*)&fr0.v_l284[2]) = (int)((int)1078345984);
    (*(float*)&fr0.v_l292[0]) = t1010;
    (*(float*)&fr0.v_l292[1]) = t1010;
    if ((int)(a4) != (int)0) {
        if ((unsigned char)(t1006) != (unsigned char)0) {
            t1011 = (int)(fr0.v_l272);
            t1014 = (int)((*(int*)&fr0.v_l300[0]));
            t1020 = (int)FUN_00d1e830((unsigned int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_0169e3ec)))) + (((int)(((int)(t1014 + ((int)(t1011 << (int)2)))) + t1011)))*8)))));
            t1023 = (int)(t1020);
            if (t1023 != (int)0) {
                t1025 = (int)FUN_00d48b50((unsigned int)((int)(a4)));
                t1028 = (int)(t1025);
                (*(int*)&fr0.v_l300[0]) = (int)(t1028);
                t1029 = (int)FUN_00d49f20((unsigned int)(t1023), (unsigned int)(t1014));
                t1032 = (int)(t1029);
                if (t1032 > (int)0) {
                    ((C_006b5770*)(((int)((int)&fr0.v_l148))))->FUN_006b5770((unsigned int)((int)(-2078984491)), (unsigned int)(t1032), (unsigned int)((int)g_013f95a0));
                    FUN_00401930((unsigned int)(((int)((int)&fr0.v_l228))), (unsigned int)((int)20), (unsigned int)((int)4), (unsigned int)((int)&FUN_00b6a700));
                    fr0.v_l228 = (int)((int)913908353);
                    ((C_005c3d90*)(((int)((int)&fr0.v_l224))))->FUN_005c3d90((unsigned int)(((C_006b55c0*)(((int)(t1023 + (int)20))))->FUN_006b55c0()));
                    t1049 = (int)((int)&fr0.v_l248);
                    (*(int*)&fr0.v_l224[4]) = (int)((int)1386916523);
                    t1050 = (int)((C_006b5770*)(t1049))->FUN_006b5770((unsigned int)((int)(-2078984491)), (unsigned int)(t1032), (unsigned int)((int)g_013f95a0));
                    ((C_005c3d90*)(((int)((int)&fr0.v_l204))))->FUN_005c3d90((unsigned int)(((C_006b55c0*)(((int)(t1050))))->FUN_006b55c0()));
                    ((C_006b5240*)(((int)((int)&fr0.v_l248))))->FUN_006b5240();
                    t1065 = (int)((int)109171202);
                    t1066 = (int)((int)2);
                    t1067 = (int)FUN_00d1e610();
                    t1070 = (int)(t1067);
                    if (t1070 != (int)0) {
                        t1071 = (int)FUN_00b5b800();
                        if (t1071 == (int)g_01654c01 || (t1074 = (int)FUN_00b5b800(), t1074 == (int)g_01654c10)) {
                            t1077 = (int)(*(int*)((char*)(t1023) + 12));
                            if (t1077 == (int)0 || t1077 == (int)1) {
                                t1080 = (int)((C_004d47d0*)(((int)(*(int*)((char*)(t1070) + 2848)))))->FUN_004d47d0((unsigned int)(((int)(*(int*)((char*)(t1023) + 8)))));
                                t1083 = (int)((int)0);
                                t1084 = (int)(t1080);
                                if (t1083 >= (int)0) {
                                    if (t1083 > (int)0 || (unsigned int)(t1084) > (unsigned int)0) {
                                        t1085 = (int)((int)&fr0.v_l248);
                                        t1065 = (int)((int)109171203);
                                        t1066 = (int)((int)4);
                                        (*(int*)&fr0.v_l204[4]) = (int)((int)768370647);
                                        t1086 = (int)((C_006b5770*)(t1085))->FUN_006b5770((unsigned int)((int)(-781031280)), (unsigned int)((int)78440112), (unsigned int)((int)g_013f95c8));
                                        ((C_005c3d90*)(((int)((int)&fr0.v_l184))))->FUN_005c3d90((unsigned int)(((C_006b55c0*)(((int)(t1086))))->FUN_006b55c0()));
                                        ((C_006b5240*)(((int)((int)&fr0.v_l248))))->FUN_006b5240();
                                        FUN_00881ae0((unsigned int)(t1084), (unsigned int)(t1083), (unsigned int)(((int)((int)&fr0.v_l128))), (unsigned int)((int)64));
                                        t1105 = (int)((int)&fr0.v_l128);
                                        t1106 = (int)((int)&fr0.v_l164);
                                        (*(int*)&fr0.v_l184[4]) = (int)((int)1767425554);
                                        ((C_005c3d90*)(t1106))->FUN_005c3d90((unsigned int)(t1105));
                                    }
                                }
                            }
                        }
                    }
                    ((C_006b5060*)(((int)((int)&fr0.v_l268))))->FUN_006b5060();
                    t1115 = (int)((C_006b54b0*)(((int)((int)&fr0.v_l268))))->FUN_006b54b0((unsigned int)((int)(-1072354707)), (unsigned int)(t1065), (unsigned int)((int)g_013ec468));
                    if ((unsigned char)(t1115) != (unsigned char)0) {
                        t1118 = (int)FUN_0067de40();
                        t1124 = (int)((il2c_vc0*)(((int)(t1118))))->s8();
                        ((il2c_vc1*)(((int)(t1124))))->s12((int)(((int)((int)&fr0.v_l268))), (int)(((int)((int)&fr0.v_l228))), (int)(t1066));
                        ((C_008356e0*)(t1177))->FUN_008356e0((unsigned int)(((int)((*(int*)&fr0.v_l300[1])))), (unsigned int)(((int)((*(int*)&fr0.v_l300[0])))), (unsigned int)(((int)((int)&fr0.v_l284))), (unsigned int)((int)58019436), (unsigned int)(((int)((int)&fr0.v_l292))), (unsigned int)(((C_006b55c0*)(((int)((int)&fr0.v_l268))))->FUN_006b55c0()), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0));
                    }
                    ((C_006b5240*)(((int)((int)&fr0.v_l268))))->FUN_006b5240();
                    FUN_00401960((unsigned int)(((int)((int)&fr0.v_l228))), (unsigned int)((int)20), (unsigned int)((int)4), (unsigned int)((int)&FUN_006886e0));
                    ((C_006b5240*)(((int)((int)&fr0.v_l148))))->FUN_006b5240();
                } else {
                    ((C_008356e0*)(t1177))->FUN_008356e0((unsigned int)(((int)((*(int*)&fr0.v_l300[1])))), (unsigned int)(t1028), (unsigned int)(((int)((int)&fr0.v_l284))), (unsigned int)((int)58019436), (unsigned int)(((int)((int)&fr0.v_l292))), (unsigned int)(((C_006b55c0*)(((int)(t1023 + (int)20))))->FUN_006b55c0()), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0));
                }
            }
        }
    }
    t1173 = (int)((int)(*(int*)g_0169e438));
    if ((int)(a4) != t1173) {
        if (t1173 != (int)0) {
            t1174 = (int)FUN_00d48b50((unsigned int)(t1173));
            if (t1174 != (int)0) {
                ((C_008356e0*)(t1177))->FUN_008356e0((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(((int)((int)&fr0.v_l284))), (unsigned int)((int)58019436), (unsigned int)(((int)((int)&fr0.v_l292))), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0));
            }
        }
    }
    *(int*)g_0169e438 = (int)((int)(a4));
    return;
}
