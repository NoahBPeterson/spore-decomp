// 0x005f3930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSwatchStrategies.cpp.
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
    virtual int s12(int, int, int, int, int);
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
    virtual void s16(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0151c5f8[];
extern "C" unsigned char g_015f1ce4[];
extern "C" int __cdecl FUN_00401020(...);
struct C_005f0330 { int FUN_005f0330(unsigned int, unsigned int); };
struct C_00641770 { int FUN_00641770(); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_0080d7c0 { void FUN_0080d7c0(unsigned int); };
struct C_0080fc50 { void FUN_0080fc50(unsigned int); };
struct C_008eb830 { void FUN_008eb830(unsigned int); };
struct C_00a02c30 { void FUN_00a02c30(); };
struct C_00a04c80 { void FUN_00a04c80(unsigned int); };
struct C_00a05270 { void FUN_00a05270(); };
struct C_00bb9ae0 { int FUN_00bb9ae0(); };

extern "C" int __fastcall FUN_005f3930(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1005;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1031;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1060;
    int t1063;
    int t1064;
    int t1065;
    int t1069;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1086;
    int t1087;
    int t1097;
    int t1098;
    int t1101;
    int t1107;
    int t1116;
    int t1125;
    t1001 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1005) + 4) != (int)0) {
        t1012 = (int)((C_005f0330*)((int)FUN_00401020()))->FUN_005f0330((unsigned int)((int)(a4)), (unsigned int)(t1001));
        t1015 = (int)(*(int*)((char*)(t1005) + 28));
        t1016 = (int)(t1012);
        if (t1016 != t1015) {
            if (t1016 != (int)0) {
                t1017 = (int)(t1016);
                ((C_00a02c30*)(t1017))->FUN_00a02c30();
            }
            *(int*)((char*)(t1005) + 28) = (int)(t1016);
            if (t1015 != (int)0) {
                t1021 = (int)(t1015);
                ((C_00a05270*)(t1021))->FUN_00a05270();
            }
        }
        ((C_0080fc50*)(((int)(*(int*)((char*)(t1005) + 4)))))->FUN_0080fc50((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 28)))) + 384)))));
        t1031 = (int)(*(unsigned char*)((char*)(t1005)));
        ((C_0080d7c0*)(((int)(*(int*)((char*)(t1005) + 4)))))->FUN_0080d7c0((unsigned int)(t1031));
        t1037 = (int)((C_00641770*)(((int)(*(int*)((char*)(t1005) + 4)))))->FUN_00641770();
        if (t1037 == (int)0) {
            t1040 = (int)(*(int*)((char*)(t1005) + 4));
            t1041 = (int)FUN_00401020();
            t1044 = (int)(t1041);
            t1045 = (int)((C_00bb9ae0*)(t1044))->FUN_00bb9ae0();
            t1048 = (int)(t1040);
            ((C_008eb830*)(t1048))->FUN_008eb830((unsigned int)(t1045));
        }
        t1052 = (int)(*(int*)((char*)(t1005) + 28));
        t1053 = (int)((int)(-3));
        *(int*)((char*)(t1052) + 104) &= t1053;
        t1054 = (int)(*(int*)((char*)(t1005) + 28));
        *(int*)((char*)(t1054) + 108) &= t1053;
        t1055 = (int)(*(int*)((char*)(t1005) + 28));
        *(int*)((char*)(t1055) + 112) &= t1053;
    }
    if ((int)(*(int*)((char*)(t1005) + 32)) != (int)0) {
        t1056 = (int)(*(int*)((char*)(t1005) + 32));
        t1060 = (int)((il2c_vc0*)(t1056))->s12((int)((int)(a4)), (int)(t1001), (int)((int)g_015f1ce4), (int)((int)g_0151c5f8), (int)((int)1));
        t1063 = (int)(*(int*)((char*)(t1005) + 28));
        t1064 = (int)(t1060);
        if (t1064 != t1063) {
            if (t1064 != (int)0) {
                t1065 = (int)(t1064);
                ((C_00a02c30*)(t1065))->FUN_00a02c30();
            }
            *(int*)((char*)(t1005) + 28) = (int)(t1064);
            if (t1063 != (int)0) {
                t1069 = (int)(t1063);
                ((C_00a05270*)(t1069))->FUN_00a05270();
            }
        }
        ((il2c_vc1*)(((int)(*(int*)((char*)(t1005) + 32)))))->s16((int)(((int)(*(int*)((char*)(t1005) + 28)))), (int)(t1001), (int)((int)1));
    }
    t1080 = (int)(*(int*)((char*)(t1005) + 28));
    if (t1080 != (int)0) {
        *(unsigned char*)((char*)(t1080) + 100) = (unsigned char)((int)0);
        t1081 = (int)((int)(a12));
        t1082 = (int)(t1081);
        if (t1081 == (int)(-1)) {
            int x8;
            *(int*)&(x8) = (int)((int)0);
            t1083 = (int)FUN_0067dcd0();
            t1087 = (int)(t1083);
            if ((int)((int)(x8)) != (int)0) {
                t1086 = (int)((int)(x8));
                *(int*)&(x8) = (int)((int)0);
                ((il2c_vc2*)(t1086))->s1();
            }
            t1097 = (int)(t1087);
            t1098 = (int)((il2c_vc3*)(t1097))->s3((int)((int)(a4)), (int)(((int)((int)&x8))), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
            t1101 = (int)((int)(x8));
            if ((unsigned char)(t1098) != (unsigned char)0) {
                t1082 = (int)(*(int*)((char*)(t1101) + 24));
            }
            if (t1101 != (int)0) {
                ((il2c_vc4*)(t1101))->s1();
            }
        }
        if (t1082 <= (int)925772804) {
            if (t1082 != (int)925772804) {
                if (t1082 != (int)(-1633484006)) {
                    if (t1082 != (int)(-859612090)) {
                        t1107 = (int)(*(int*)((char*)(t1005) + 28));
                        return (int)(t1107);
                    }
                } else {
                    ((C_00a04c80*)(((int)(*(int*)((char*)(t1005) + 28)))))->FUN_00a04c80((unsigned int)((int)0));
                    t1116 = (int)(*(int*)((char*)(t1005) + 28));
                    return (int)(t1116);
                }
            } else {
                ((C_00a04c80*)(((int)(*(int*)((char*)(t1005) + 28)))))->FUN_00a04c80((unsigned int)((int)5));
                t1125 = (int)(*(int*)((char*)(t1005) + 28));
                return (int)(t1125);
            }
        } else if (t1082 != (int)1098430696 && t1082 != (int)1701259998) {
            t1080 = (int)(*(int*)((char*)(t1005) + 28));
            return (int)(t1080);
        }
        ((C_00a04c80*)(((int)(*(int*)((char*)(t1005) + 28)))))->FUN_00a04c80((unsigned int)((int)6));
        t1080 = (int)(*(int*)((char*)(t1005) + 28));
    }
    return (int)(t1080);
}
