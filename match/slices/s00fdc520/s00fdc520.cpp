// 0x00fdc520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdbd60/s00fdbd60.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
    virtual bool s21(int, float, float, int);
};

extern "C" int __cdecl FUN_0067cab0(...);
struct C_00697ab0 { void FUN_00697ab0(unsigned int, float, float, unsigned int); };
struct C_008013d0 { void FUN_008013d0(unsigned int); };
struct C_00801950 { void FUN_00801950(unsigned int); };
struct C_00801980 { void FUN_00801980(unsigned int); };
struct C_00a98020 { int FUN_00a98020(); };
struct C_00ae9c10 { int FUN_00ae9c10(unsigned int, unsigned int); };
struct C_00aecf90 { void FUN_00aecf90(unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b3d4a0 { int FUN_00b3d4a0(); };
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00bb9ae0 { int FUN_00bb9ae0(); };
struct C_00d09660 { int FUN_00d09660(); };
struct C_00fdb330 { bool FUN_00fdb330(unsigned int, float, float); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc8d0 { int FUN_00ffc8d0(unsigned int); };
struct C_00fff8e0 { int FUN_00fff8e0(); };
struct C_010021a0 { void FUN_010021a0(unsigned int); };
extern "C" int __cdecl FUN_01015df0(...);
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021240(...);

extern "C" bool __fastcall FUN_00fdc520(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    bool t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1080;
    bool t1087;
    int t1089;
    int t1095;
    int t1096;
    int t1102;
    bool t1109;
    float t1111;
    float t1112;
    int t1116;
    int t1123;
    int t1130;
    bool t1137;
    int t1139;
    bool t1140;
    bool t1150;
    t1007 = (int)((int)(self));
    t1008 = (int)(t1007 + (int)200);
    ((C_00697ab0*)(t1008))->FUN_00697ab0((unsigned int)((int)(a4)), (float)((float)(a8)), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)FUN_00b3d250();
    t1016 = (int)(t1012);
    t1021 = ((il2c_vc0*)(t1016))->s21((int)((int)(a4)), (float)((float)(a8)), (float)((float)(a12)), (int)((int)(a16)));
    t1022 = (int)FUN_01015df0();
    t1025 = (int)(t1022);
    t1026 = (int)((C_00a98020*)(t1025))->FUN_00a98020();
    if ((unsigned char)(t1026) == (unsigned char)0) {
        t1029 = (int)(*(int*)((char*)(t1007) + 348));
        if (t1029 != (int)0) {
            t1030 = (int)(*(int*)((char*)(t1029) + 32));
            if (t1030 != (int)0) {
                t1031 = (int)(t1030);
                t1032 = (int)((C_00d09660*)(t1031))->FUN_00d09660();
                if ((unsigned char)(t1032) != (unsigned char)0) {
                    t1150 = t1021;
                    return t1150;
                }
            }
        }
        t1035 = (int)FUN_01021080();
        if (t1035 != (int)0) {
            t1038 = (int)(t1035 - (int)1);
            do {
                if ((unsigned int)(t1038) <= (unsigned int)1) {
                    if ((int)(a4) == (int)1000) {
                        t1039 = (int)FUN_01021080();
                        if (t1039 != (int)2) {
                            t1137 = true;
                            return (bool)(t1137);
                        }
                        t1042 = (int)FUN_00ffbe50();
                        t1045 = (int)(t1042);
                        t1046 = (int)((C_00fff8e0*)(t1045))->FUN_00fff8e0();
                        t1049 = (int)(t1046);
                        if (t1049 == (int)0 || (t1050 = (int)(t1049), t1051 = (int)((C_00bb9ae0*)(t1050))->FUN_00bb9ae0(), t1051 != (int)5)) {
                            break;
                        }
                        t1054 = (int)(t1049);
                        t1055 = (int)((C_00b1fdb0*)(t1054))->FUN_00b1fdb0();
                        t1062 = (int)((C_00ba9370*)(((int)FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)(t1055));
                        t1065 = (int)(t1062);
                        t1066 = (int)(*(int*)((char*)(t1049) + 112));
                        t1067 = (int)(*(int*)((char*)(t1065) + 132));
                        t1072 = (int)((C_00ae9c10*)(((int)((C_00b3d4a0*)(t1067))->FUN_00b3d4a0())))->FUN_00ae9c10((unsigned int)(t1067), (unsigned int)(t1066));
                        if ((unsigned char)(t1072) == (unsigned char)0) {
                            break;
                        }
                        t1075 = (int)(*(int*)((char*)(t1049) + 112));
                        t1076 = (int)(*(int*)((char*)(t1065) + 132));
                        ((C_00aecf90*)(((int)FUN_00b3d4a0())))->FUN_00aecf90((unsigned int)(t1076), (unsigned int)(t1075));
                    } else {
                        if ((int)(a4) != (int)1001) {
                            if ((int)(a4) != (int)1002) {
                                t1137 = true;
                                return (bool)(t1137);
                            }
                        }
                        t1111 = (float)((float)(a8));
                        *(float*)((char*)(t1007) + 296) = (float)(t1111);
                        t1112 = (float)((float)(a12));
                        *(float*)((char*)(t1007) + 300) = (float)(t1112);
                        ((C_008013d0*)(((int)FUN_0067cab0())))->FUN_008013d0((unsigned int)((int)0));
                        ((C_00801950*)(((int)FUN_0067cab0())))->FUN_00801950((unsigned int)((int)109009972));
                        ((C_00801980*)(((int)FUN_0067cab0())))->FUN_00801980((unsigned int)((int)1));
                        t1137 = true;
                        return (bool)(t1137);
                    }
                }
                t1087 = false;
                return (bool)(t1087);
            } while (0);
            t1089 = (int)FUN_01021240();
            if (t1049 == (int)0) {
                t1137 = true;
                return (bool)(t1137);
            }
            if (t1089 == t1049) {
                t1137 = true;
                return (bool)(t1137);
            }
            t1096 = (int)((C_00ffc8d0*)(((int)FUN_00ffbe50())))->FUN_00ffc8d0((unsigned int)(t1049));
            if ((unsigned char)(t1096) == (unsigned char)0) {
                t1137 = true;
                return (bool)(t1137);
            }
            ((C_010021a0*)(((int)FUN_00ffbe50())))->FUN_010021a0((unsigned int)(t1049));
            t1109 = true;
            return (bool)(t1109);
        }
        t1139 = (int)(t1007);
        t1140 = (bool)((C_00fdb330*)(t1139))->FUN_00fdb330((unsigned int)((int)(a4)), (float)((float)(a8)), (float)((float)(a12)));
        return (bool)((unsigned char)(t1140));
    }
    t1150 = t1021;
    return t1150;
}

