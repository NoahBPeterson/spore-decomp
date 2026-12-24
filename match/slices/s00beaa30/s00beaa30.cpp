// 0x00beaa30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bea930/s00bea930.cpp, src/game/SPGonzago/SPCity.cpp.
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
    virtual int s19();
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
    virtual int s11();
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
    virtual int s11();
};

extern "C" unsigned char g_01654c04[];
struct C_00643a40 { int FUN_00643a40(unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bd9a00 { void FUN_00bd9a00(unsigned int); };
struct C_00be92e0 { int FUN_00be92e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00cf74c0(...);
struct C_00cf9040 { void FUN_00cf9040(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00beaa30(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int v_l4;
    int t1005;
    int t1008;
    float t1011;
    int t1014;
    int t1025;
    int t1043;
    int t1059;
    int t1063;
    int t1064;
    int t1065;
    int t1070;
    int t1071;
    int t1072;
    int t1077;
    int t1078;
    int t1079;
    int t1084;
    int t1085;
    int t1087;
    int t1090;
    int t1091;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 1876));
    v_l4 = (int)(t1004);
    if (t1004 == (int)(-1)) {
        return;
    }
    t1005 = (int)(*(int*)((char*)(t1002) + 1424));
    t1008 = (int)((il2c_vc0*)(t1005))->s19();
    if (t1004 == t1008) {
        return;
    }
    t1011 = *(float*)((char*)(t1002) + 1872);
    if (!(t1011 >= 100.0f)) {
        return;
    }
    t1014 = (int)FUN_00b5b800();
    if (t1014 == (int)g_01654c04) {
        t1025 = (int)(((int)((C_00b25fb0*)(((int)(((int)FUN_00b3d300())))))->FUN_00b25fb0()));
        if (t1025 == (int)*(int*)((char*)(t1002) + 1424)) {
            ((C_00cf9040*)((int)FUN_00cf74c0()))->FUN_00cf9040((unsigned int)(t1002), (unsigned int)((int)2018132053), (unsigned int)((int)45841151), (unsigned int)(((il2c_vc1*)((t1002 + (int)(288))))->s11()), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
        } else {
            t1043 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1004));
            if (t1043 == t1025) {
                ((C_00cf9040*)((int)FUN_00cf74c0()))->FUN_00cf9040((unsigned int)(t1002), (unsigned int)((int)1228628912), (unsigned int)((int)45841151), (unsigned int)(((il2c_vc2*)((t1002 + (int)(288))))->s11()), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
            } else if ((unsigned char)*(unsigned char*)((char*)(t1043) + 138) == (unsigned char)((int)0)) {
                t1059 = (int)(t1002);
                ((C_00bd9a00*)(t1059))->FUN_00bd9a00((unsigned int)(t1043));
            }
        }
    }
    t1064 = (int)(t1002 + (int)1440);
    t1063 = (int)(*(int*)((char*)(t1064) + 12));
    t1065 = (int)(t1064);
    ((C_009a9600*)(t1065))->FUN_009a9600((unsigned int)(t1063));
    t1070 = (int)(t1002 + (int)1468);
    *(int*)((char*)(((int)(t1064 + (int)4)))) = (int)(((int)(t1064 + (int)4)));
    *(int*)((char*)(t1064) + 8) = (int)(((int)(t1064 + (int)4)));
    *(int*)((char*)(t1064) + 12) = (int)((int)0);
    *(unsigned char*)((char*)(t1064) + 16) = (unsigned char)((unsigned char)((int)0));
    *(int*)((char*)(t1064) + 20) = (int)((int)0);
    t1071 = (int)(*(int*)((char*)(t1070) + 12));
    t1072 = (int)(t1070);
    ((C_009a9600*)(t1072))->FUN_009a9600((unsigned int)(t1071));
    *(int*)((char*)(t1070) + 8) = (int)(((int)(t1070 + (int)4)));
    *(int*)((char*)(t1070) + 12) = (int)((int)0);
    *(unsigned char*)((char*)(t1070) + 16) = (unsigned char)((unsigned char)((int)0));
    *(int*)((char*)(t1070) + 20) = (int)((int)0);
    t1077 = (int)(t1002 + (int)1496);
    *(int*)((char*)(((int)(t1070 + (int)4)))) = (int)(((int)(t1070 + (int)4)));
    t1078 = (int)(*(int*)((char*)(t1077) + 12));
    t1079 = (int)(t1077);
    ((C_009a9600*)(t1079))->FUN_009a9600((unsigned int)(t1078));
    *(int*)((char*)(((int)(t1077 + (int)4)))) = (int)(((int)(t1077 + (int)4)));
    *(int*)((char*)(t1077) + 8) = (int)(((int)(t1077 + (int)4)));
    t1084 = (int)((int)&v_l4);
    *(int*)((char*)(t1077) + 12) = (int)((int)0);
    *(unsigned char*)((char*)(t1077) + 16) = (unsigned char)((unsigned char)((int)0));
    *(int*)((char*)(t1077) + 20) = (int)((int)0);
    t1085 = (int)(*(int*)((char*)(t1002) + 1612));
    t1087 = (int)((C_00643a40*)(((int)(t1064))))->FUN_00643a40((unsigned int)(t1084));
    t1090 = (int)(v_l4);
    t1091 = (int)(t1002);
    *(int*)((char*)(t1087)) = (int)(t1085);
    t1008 = (int)((C_00be92e0*)(t1091))->FUN_00be92e0((unsigned int)(t1090), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    return;
}
