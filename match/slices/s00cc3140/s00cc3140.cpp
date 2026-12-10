// 0x00cc3140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc22c0/s00cc22c0.cpp, src/game/SPGonzago/SPWeaponsView.cpp.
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
    virtual void s9(int);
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
    virtual int s19();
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
    virtual void s17(int, int, int);
};

extern "C" unsigned char g_01460774[];
extern "C" unsigned char g_01460b50[];
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c888e0 { int FUN_00c888e0(unsigned int); };
struct C_00c88a00 { void FUN_00c88a00(unsigned int, float); };
struct C_00c8b130 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
struct C_00e92af0 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00cc3140(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1034;
    int t1035;
    int t1042;
    float t1045;
    int v_l12[3];
    float t1046;
    float t1047;
    int t1050;
    int t1051;
    int t1056;
    t1004 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_01460b50), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007);
        ((C_00e92af0*)(t1008))->FUN_00e92af0();
        *(int*)((char*)(t1007)) = (int)((int)g_01460774);
    } else {
        t1007 = (int)((int)0);
    }
    t1015 = (int)(t1007);
    ((il2c_vc0*)(t1015))->s9((int)((int)(a4)));
    t1019 = (int)(*(int*)((char*)(t1007) + 12));
    *(unsigned char*)((char*)(t1007) + 52) = (unsigned char)((int)0);
    ((C_00c8b130*)(t1019))->FUN_00c8b130((unsigned int)((int)1288283177), (unsigned int)((int)0), (unsigned int)((int)0));
    t1023 = (int)(*(int*)((char*)(t1007) + 12));
    ((C_00c88a00*)(t1023))->FUN_00c88a00((unsigned int)((int)0), (float)((float)(1024.0f)));
    t1027 = (int)(*(int*)((char*)(t1007) + 12));
    t1028 = (int)((C_00c888e0*)(t1027))->FUN_00c888e0((unsigned int)((int)0));
    t1031 = (int)(t1028);
    if (t1031 != (int)0) {
        t1034 = (int)((int)(a4));
        t1042 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc1*)(t1034))->s19()));
        if (t1042 != (int)0) {
            t1045 = (float)(*(float*)((char*)(t1042) + 196));
            (*(float*)&v_l12[0]) = (float)(t1045);
            t1046 = (float)(*(float*)((char*)(t1042) + 200));
            il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1031);
            (*(float*)&v_l12[1]) = (float)(t1046);
            t1047 = (float)(*(float*)((char*)(t1042) + 204));
            t1050 = (int)((int)&v_l12);
            t1051 = (int)(t1031);
            (*(float*)&v_l12[2]) = (float)(t1047);
            rq1->s17((int)((int)5), (int)(t1050), (int)((int)3));
        }
    }
    t1056 = (int)(t1007);
    return (int)(t1056);
}
