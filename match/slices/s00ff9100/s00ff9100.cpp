// 0x00ff9100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff8460/s00ff8460.cpp, src/game/SPGonzago/SPSimulatorPlanet.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s18(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_01465604[];
extern "C" unsigned char g_01465ae0[];
extern "C" unsigned char g_018c43e8[];
extern "C" unsigned char g_018c816a[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b1f9d0 { int FUN_00b1f9d0(); };
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00bb9b90 { void FUN_00bb9b90(unsigned int); };
struct C_00bd81e0 { void FUN_00bd81e0(unsigned int); };
struct C_00bd9bf0 { int FUN_00bd9bf0(); };
extern "C" int __cdecl FUN_00bd9d70(...);
struct C_00be8680 { void FUN_00be8680(unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bebdd0 { void FUN_00bebdd0(unsigned int); };
struct C_00bf4370 { void FUN_00bf4370(unsigned int); };
struct C_00bf8170 { void FUN_00bf8170(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c01e20 { void FUN_00c01e20(unsigned int); };
struct C_00c34e70 { void FUN_00c34e70(unsigned int); };
struct C_00c6ffa0 { void FUN_00c6ffa0(); };
struct C_00c70de0 { void FUN_00c70de0(unsigned int); };
struct C_00c71030 { int FUN_00c71030(unsigned int); };
struct C_00c710b0 { void FUN_00c710b0(unsigned int); };
struct C_00c710c0 { int FUN_00c710c0(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00ff0420 { int FUN_00ff0420(); };
struct C_00ff23b0 { int FUN_00ff23b0(unsigned int); };
struct C_00ff2c70 { void FUN_00ff2c70(unsigned int); };
struct C_00ff3360 { int FUN_00ff3360(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_01021300(...);

extern "C" int __stdcall FUN_00ff9100(int a4, int a8)
{
    int t1001;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1021;
    unsigned char v_l5;
    int t1022;
    int t1025;
    int t1030;
    int t1034;
    int t1037;
    int t1038;
    int t1042;
    int t1048;
    int t1054;
    int t99;
    int t1084;
    int t1087;
    int t1089;
    int t1092;
    int v_l4;
    int t1102;
    int t1103;
    int t1106;
    int t1140;
    int t1112;
    int t1116;
    int t1119;
    int t1120;
    int t1124;
    int t1127;
    int t1128;
    int t1132;
    int t1135;
    int t1159;
    int t1162;
    int t1163;
    int t1171;
    int t1180;
    int t1193;
    int il2c_f1;
    t1001 = (int)FUN_00401090();
    if (t1001 != (int)0) {
        t1008 = (int)((C_004df420*)(((int)(t1001))))->FUN_004df420();
        t1011 = (int)(t1008);
        t1012 = (int)FUN_00b3d300();
        t1016 = (int)((C_00b21340*)(((int)(t1012))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1021 = (int)(t1016 + (int)4);
        v_l5 = (unsigned char)(((unsigned char)((int)(((int)(*(int*)((char*)(t1021))))) == (int)(*(int*)((char*)(t1021) + 4)))));
        t1022 = (int)FUN_00bd9d70((unsigned int)((int)(a4)), (unsigned int)((int)0));
        t1025 = (int)(t1022);
        if (t1025 == (int)0) {
            return (int)(t1022);
        }
        t1030 = (int)FUN_00b3d300();
        t1034 = (int)((C_00b25fb0*)(((int)(t1030))))->FUN_00b25fb0();
        t1037 = (int)(t1034);
        if (t1037 == (int)0) {
            t1038 = (int)FUN_00b3d300();
            t1042 = (int)((C_00b20c60*)(((int)(t1038))))->FUN_00b20c60((unsigned int)((int)g_018c816a));
            if (t1042 != (int)0) {
                t1048 = (int)((il2c_vc0*)(((int)(t1042))))->s3((int)((int)(-1877011614)));
                t1037 = (int)(t1048);
            } else {
                t1037 = (int)((int)0);
            }
            ((C_00bf8170*)((int)(t1037)))->FUN_00bf8170((unsigned int)((int)((C_00b1f9d0*)(((int)FUN_00b3d300())))->FUN_00b1f9d0()), (unsigned int)((int)1), (unsigned int)((int)87932146), (unsigned int)((int)0));
        }
        ((C_00bf4370*)(((int)(t1037))))->FUN_00bf4370((unsigned int)(t1025));
        ((C_00be8680*)(((int)(t1025))))->FUN_00be8680((unsigned int)((int)(a4)), (float)((float)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)(-42983569)), (unsigned int)((int)0), (unsigned int)((int)(a8)), (unsigned int)((int)0));
        t99 = (int)FUN_01021090();
        ((il2c_vc1*)(((int)(t1025))))->s18((int)(t99));
        ((C_00c01e20*)(((int)(t1025))))->FUN_00c01e20((unsigned int)((int)0));
        t1084 = (int)FUN_01021260();
        t1087 = (int)(t1084);
        il2c_f1 = 0;
        if (t1087 != (int)0) {
            t1089 = (int)((C_00b8de30*)(((int)(*(int*)((char*)(t1087) + 316)))))->FUN_00b8de30();
            t1092 = (int)(t1011 + (int)1284);
            v_l4 = (int)(t1092);
            ((C_00bb9b90*)(((int)(t1089))))->FUN_00bb9b90((unsigned int)(t1092));
            ((C_00c70de0*)(((int)(t1087))))->FUN_00c70de0((unsigned int)((int)5));
            t1102 = (int)((int)0);
            t1103 = (int)((C_00c710c0*)(((int)(t1087))))->FUN_00c710c0();
            t1106 = (int)(t1103);
            if (t1106 > (int)0) {
                do {
                    t1140 = (int)((C_00c71030*)(((int)(t1087))))->FUN_00c71030((unsigned int)(t1102));
                    t1112 = (int)((C_00ff0420*)(((int)(t1140))))->FUN_00ff0420();
                    if (t1112 == t99) {
                        t1128 = (int)FUN_00f473a0((unsigned int)((int)196), (unsigned int)((int)g_01465ae0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                        if (t1128 != (int)0) {
                            t1132 = (int)((C_00ff23b0*)(((int)(t1128))))->FUN_00ff23b0((unsigned int)(t1025));
                            t1135 = (int)(t1132);
                        } else {
                            t1135 = (int)((int)0);
                        }
                        ((C_00bd81e0*)(((int)(t1025))))->FUN_00bd81e0((unsigned int)(t1135));
                        ((C_00ff2c70*)(t1140))->FUN_00ff2c70((unsigned int)(t1135));
                        il2c_f1 = 1;
                        break;
                    }
                    t1102 = (int)(t1102 + (int)1);
                } while (t1102 < t1106);
            }
            if (il2c_f1 == 0) {
                t1116 = (int)((C_00bd9bf0*)(((int)(t1025))))->FUN_00bd9bf0();
                t1119 = (int)(t1116);
                if (t1119 != (int)0) {
                    t1120 = (int)FUN_00f473a0((unsigned int)((int)80), (unsigned int)((int)g_01465604), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    if (t1120 != (int)0) {
                        t1124 = (int)((C_00ff3360*)(((int)(t1120))))->FUN_00ff3360((unsigned int)(t1119));
                        t1127 = (int)(t1124);
                    } else {
                        t1127 = (int)((int)0);
                    }
                    ((C_00c710b0*)(((int)(t1087))))->FUN_00c710b0((unsigned int)(t1127));
                    ((C_00bebdd0*)(((int)(t1119))))->FUN_00bebdd0((unsigned int)(((int)(v_l4))));
                    ((C_00bd81e0*)(((int)(t1025))))->FUN_00bd81e0((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1127) + 60)))))))));
                }
            }
        }
        t1159 = (int)FUN_01021300();
        t1162 = (int)(t1159);
        if (t1162 != (int)0) {
            t1163 = (int)FUN_01021260();
            ((C_00c34e70*)(((int)(t1162))))->FUN_00c34e70((unsigned int)(((int)(*(int*)((char*)(t1163) + 316)))));
        }
        if (v_l5 != (unsigned char)0) {
            t1171 = (int)FUN_0067dcc0();
            ((il2c_vc2*)(((int)(t1171))))->s5((int)((int)71591219), (int)((int)0), (int)((int)0));
        }
        t1180 = (int)FUN_0067dcc0();
        ((il2c_vc3*)(((int)(t1180))))->s5((int)((int)71247235), (int)((int)0), (int)((int)0));
        ((C_00c6ffa0*)(((int)(t1087))))->FUN_00c6ffa0();
        t1193 = (int)FUN_00ffbe50();
        *(unsigned char*)((char*)(t1193) + 24) = (unsigned char)((int)0);
        return (int)(((int)(t1025)));
    }
    return (int)(((int)((int)0)));
}

