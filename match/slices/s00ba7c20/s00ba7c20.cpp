// 0x00ba7c20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba7720/s00ba7720.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00b1b104(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};
struct il2c_vc4 {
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
    virtual void s13(int, int, int);
};
struct il2c_vc5 {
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
    virtual void s11(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0156c5f4[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_0067de60(...);
struct C_006a1710 { void FUN_006a1710(unsigned int); };
struct C_006a1c40 { int FUN_006a1c40(); };
struct C_006a3dd0 { void FUN_006a3dd0(unsigned int); };
struct C_00b8dde0 { int FUN_00b8dde0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_00ba7c20(int a4, int a8)
{
    int t1001;
    int t1003;
    int v_l28;
    int v_l12[3];
    int t1005;
    int t1008;
    int t1009;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int v_l24[3];
    int t1039;
    int t1044;
    int t1045;
    int t1049;
    int t1052;
    int t1055;
    int t1056;
    int t1060;
    int t1070;
    int t1074;
    int t1075;
    int t1079;
    int t1084;
    t1001 = (int)((int)(*(int*)g_0156c5f4));
    t1003 = (int)((int)0);
    v_l28 = (int)(t1003);
    (*(int*)&v_l12[0]) = (int)((int)(a8));
    (*(int*)&v_l12[1]) = (int)((int)912954125);
    (*(int*)&v_l12[2]) = (int)(t1001);
    t1005 = (int)FUN_0067dcd0();
    t1008 = (int)(v_l28);
    t1009 = (int)(t1005);
    if (t1008 != t1003) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1008);
        v_l28 = (int)(t1003);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1017 = (int)((int)&v_l28);
    t1018 = (int)((int)&v_l12);
    t1019 = (int)(t1009);
    t1020 = (int)((il2c_vc1*)(t1019))->s3((int)(t1018), (int)(t1017), (int)(t1003), (int)(t1003), (int)(t1003), (int)(t1003));
    t1023 = (int)(v_l28);
    if (t1023 != t1003) {
        t1020 = (int)((il2c_vc2*)(t1023))->s3((int)((int)(-415082678)));
        t1029 = (int)(t1020);
        if (t1029 != t1003) {
            t1030 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_013f09b4), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003));
            if (t1030 != t1003) {
                t1033 = (int)(t1030);
                t1034 = (int)((C_006a1c40*)(t1033))->FUN_006a1c40();
                t1037 = (int)(t1034);
            } else {
                t1037 = (int)((int)0);
            }
            (*(int*)&v_l24[0]) = (int)(t1003);
            (*(int*)&v_l24[1]) = (int)(t1003);
            (*(int*)&v_l24[2]) = (int)(t1003);
            t1039 = (int)FUN_0067de60();
            t1044 = (int)((int)&v_l24);
            t1045 = (int)(t1039);
            ((il2c_vc3*)(t1045))->s1((int)(t1044), (int)((int)&FUN_00b1b104), (int)((int)132), (int)(t1003), (int)((int)160), (int)(t1003));
            t1049 = (int)FUN_0067de30();
            t1052 = (int)((*(int*)&v_l24[2]));
            t1055 = (int)((*(int*)&v_l24[0]));
            t1056 = (int)(t1049);
            ((il2c_vc4*)(t1056))->s13((int)(t1037), (int)(t1055), (int)(t1052));
            t1060 = (int)(t1029 + (int)24);
            ((C_006a3dd0*)((int)FUN_0067de30()))->FUN_006a3dd0((unsigned int)(t1060));
            t1070 = (int)(t1037);
            ((il2c_vc5*)(t1070))->s11((int)(t1060));
            t1074 = (int)(*(int*)((char*)(t1029) + 72));
            t1075 = (int)(t1037);
            ((C_006a1710*)(t1075))->FUN_006a1710((unsigned int)(t1074));
            t1079 = (int)((int)&v_l24);
            t1020 = (int)((C_00b8dde0*)((int)(a4)))->FUN_00b8dde0((unsigned int)(t1079), (unsigned int)(t1003));
        }
        t1084 = (int)(v_l28);
        if (t1084 != t1003) {
            t1020 = (int)((il2c_vc6*)(t1084))->s1();
        }
    }
    return;
}
