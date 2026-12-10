// 0x00fdabf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPAppModeSpace.cpp.
extern "C" unsigned char g_01493f14[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00ad79d0 { void FUN_00ad79d0(unsigned int, unsigned int); };
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00ba6490 { int FUN_00ba6490(); };
struct C_00c772c0 { int FUN_00c772c0(unsigned int); };
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00feba90 { int FUN_00feba90(); };
struct C_00fedd50 { int FUN_00fedd50(); };
struct C_01030e10 { int FUN_01030e10(); };
struct C_01037f60 { int FUN_01037f60(); };
extern "C" void __cdecl FUN_01041c50(...);
extern "C" int __cdecl FUN_01046fc0(...);
struct C_01048b40 { void FUN_01048b40(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_010666a0(...);
struct C_010666b0 { void FUN_010666b0(); };
struct C_0106dcd0 { int FUN_0106dcd0(unsigned int); };

extern "C" void __cdecl FUN_00fdabf0(void)
{
    int t1002;
    int t1005;
    int t1006;
    int t64;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1072;
    int t1075;
    int t1079;
    int t1085;
    int t1088;
    int t1089;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1107;
    int t1108;
    int t1111;
    int v_l64[4];
    int t1112;
    int t1113;
    int t1116;
    int v_l48[12];
    int t1120;
    int t1131;
    int t1138;
    int t1141;
    int t1142;
    int t1145;
    int t1148;
    int t1151;
    t1002 = (int)FUN_00b3d300();
    t1005 = (int)(t1002);
    t1006 = (int)((C_00f67d90*)(t1005))->FUN_00f67d90();
    t64 = (int)(t1006);
    if (t64 != (int)0) {
        t1010 = (int)FUN_00feb9f0();
        t1013 = (int)(t1010);
        t1014 = (int)((C_00feba90*)(t1013))->FUN_00feba90();
        t1017 = (int)(t64);
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1018 = (int)((C_00c772c0*)(t1017))->FUN_00c772c0((unsigned int)((int)107262726));
            if ((unsigned char)(t1018) == (unsigned char)0) {
                t1021 = (int)(t64);
                ((C_00c77bf0*)(t1021))->FUN_00c77bf0((unsigned int)((int)107262726));
                ((C_0106dcd0*)((int)FUN_010666a0()))->FUN_0106dcd0((unsigned int)((int)733479994));
                ((C_0106dcd0*)((int)FUN_010666a0()))->FUN_0106dcd0((unsigned int)((int)733479993));
            }
            t1039 = (int)(t64);
            t1040 = (int)((C_00c772c0*)(t1039))->FUN_00c772c0((unsigned int)((int)99741884));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                t1043 = (int)(t64);
                t1044 = (int)((C_00c772c0*)(t1043))->FUN_00c772c0((unsigned int)((int)108468941));
                if ((unsigned char)(t1044) == (unsigned char)0) {
                    t1047 = (int)(t64);
                    ((C_00c77bf0*)(t1047))->FUN_00c77bf0((unsigned int)((int)108468941));
                    ((C_0106dcd0*)((int)FUN_010666a0()))->FUN_0106dcd0((unsigned int)((int)733479992));
                    ((C_01048b40*)((int)FUN_01046fc0()))->FUN_01048b40((unsigned int)((int)1), (unsigned int)((int)1));
                    ((C_01048b40*)((int)FUN_01046fc0()))->FUN_01048b40((unsigned int)((int)2), (unsigned int)((int)1));
                    t1072 = (int)FUN_010666a0();
                    t1075 = (int)(t1072);
                    ((C_010666b0*)(t1075))->FUN_010666b0();
                }
            }
        } else {
            t1079 = (int)((C_00c772c0*)(t1017))->FUN_00c772c0((unsigned int)((int)893836385));
            if ((unsigned char)(t1079) == (unsigned char)0) {
                t1085 = (int)FUN_00feb9f0();
                t1088 = (int)(t1085);
                t1089 = (int)((C_00fedd50*)(t1088))->FUN_00fedd50();
                t1092 = (int)(t1089);
                t1093 = (int)(*(int*)((char*)(t1092) + 4));
                t1094 = (int)(t1093 - (int)*(int*)((char*)(t1092)));
                t1095 = (int)((int)0);
                t1096 = (int)(t1094 >> (int)2);
                if (t1096 > (int)0) {
                    do {
                        t1097 = (int)(*(int*)((char*)(t1092)));
                        t1098 = (int)(*(int*)((char*)(t1097) + (t1095)*4));
                        t1099 = (int)(t1098);
                        t1100 = (int)((C_01030e10*)(t1099))->FUN_01030e10();
                        if (t1100 == (int)2077997437) {
                            t1103 = (int)(t1098);
                            t1104 = (int)((C_00970b30*)(t1103))->FUN_00970b30();
                            t1107 = (int)(*(int*)((char*)(t1104) + 316));
                            t1108 = (int)((C_00b8de30*)(t1107))->FUN_00b8de30();
                            if (t1108 != (int)0) {
                                t1111 = (int)((int)&v_l64);
                                t1112 = (int)(t1108);
                                t1116 = (int)((int)&v_l48);
                                ((C_00ad79d0*)(t1116))->FUN_00ad79d0((unsigned int)(((C_005c65e0*)(t1112))->FUN_005c65e0()), (unsigned int)(t1111));
                                t1120 = (int)((int)&v_l48);
                                ((C_00ae09b0*)((int)FUN_00b3d4d0()))->FUN_00ae09b0((unsigned int)((int)(-1981537172)), (unsigned int)(t1120), (unsigned int)((int)0));
                                FUN_01041c50((unsigned int)((int)g_01493f14), (unsigned int)((int)893836385), (unsigned int)((int)1));
                                t1131 = (int)((int)&v_l48);
                                ((C_00ad7ad0*)(t1131))->FUN_00ad7ad0();
                                break;
                            }
                        }
                        t1095 = (int)(t1095 + (int)1);
                    } while (t1095 < t1096);
                }
            }
        }
        t1138 = (int)FUN_00b3d2a0();
        t1141 = (int)(t1138);
        t1142 = (int)((C_00ba6490*)(t1141))->FUN_00ba6490();
        t1145 = (int)(t1142);
        t1006 = (int)((C_01037f60*)(t1145))->FUN_01037f60();
        if (t1006 != (int)0) {
            t1148 = (int)(t64);
            t1006 = (int)((C_00c772c0*)(t1148))->FUN_00c772c0((unsigned int)((int)107114720));
            if ((unsigned char)(t1006) == (unsigned char)0) {
                t1151 = (int)(t64);
                ((C_00c77bf0*)(t1151))->FUN_00c77bf0((unsigned int)((int)107114720));
                t1006 = (int)((C_0106dcd0*)((int)FUN_010666a0()))->FUN_0106dcd0((unsigned int)((int)1188330405));
            }
        }
    }
    return;
}
