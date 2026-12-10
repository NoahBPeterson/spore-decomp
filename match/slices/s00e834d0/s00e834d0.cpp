// 0x00e834d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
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
    virtual int s15(int, int, int, int, int, int, int, int);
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
    virtual int s15(int, int, int, int, int, int, int, int);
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
    virtual int s15(int, int, int, int, int, int, int, int);
};

extern "C" unsigned char g_016b44f4[];
extern "C" unsigned char g_016b44f8[];
struct C_00576650 { int FUN_00576650(unsigned int); };
extern "C" int __cdecl FUN_0067dd60(...);

extern "C" void __cdecl FUN_00e834d0(int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1014;
    int t1015;
    int t1019;
    int t1027;
    int t1028;
    int t1031;
    int t1039;
    int t1040;
    int t1043;
    t1003 = (int)((int)(a8) + (int)(-2));
    t1004 = (int)((int)(a12) + (int)(-2));
    *(int*)g_016b44f4 = (int)(t1003);
    *(int*)g_016b44f8 = (int)(t1004);
    t1006 = (int)FUN_0067dd60();
    t1010 = (int)(t1006);
    t1014 = (int)(t1010);
    t1015 = (int)((il2c_vc0*)(t1014))->s15((int)((int)(-1374639118)), (int)((int)0), (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), (int)((int)1), (int)((int)8), (int)((int)50), (int)((int)0));
    t1019 = (int)((int)(a4));
    ((C_00576650*)(t1019))->FUN_00576650((unsigned int)(t1015));
    t1027 = (int)(t1010);
    t1028 = (int)((il2c_vc1*)(t1027))->s15((int)((int)219913896), (int)((int)0), (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), (int)((int)1), (int)((int)8), (int)((int)21), (int)((int)0));
    t1031 = (int)((int)(a4) + (int)4);
    ((C_00576650*)(t1031))->FUN_00576650((unsigned int)(t1028));
    t1039 = (int)(t1010);
    t1040 = (int)((il2c_vc2*)(t1039))->s15((int)((int)1632218987), (int)((int)0), (int)((int)((int)(*(int*)g_016b44f4))), (int)((int)((int)(*(int*)g_016b44f8))), (int)((int)1), (int)((int)8), (int)((int)21), (int)((int)0));
    t1043 = (int)((int)(a4) + (int)8);
    ((C_00576650*)(t1043))->FUN_00576650((unsigned int)(t1040));
    return;
}
