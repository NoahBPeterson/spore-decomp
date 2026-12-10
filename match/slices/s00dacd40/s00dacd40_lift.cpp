// 0x00dacd40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dacd40/s00dacd40.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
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
    virtual void s21();
    virtual float s22();
};
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();

extern "C" int __cdecl FUN_00b3d310(...);
struct C_00b453a0 { void FUN_00b453a0(unsigned int); };
struct C_00bc97b0 { void FUN_00bc97b0(); };
struct C_00bfc460 { void FUN_00bfc460(unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00c24f40 { int FUN_00c24f40(unsigned int, unsigned int); };
struct C_00c95cc0 { void FUN_00c95cc0(unsigned int); };
struct C_00f924e0 { void FUN_00f924e0(float); };

extern "C" void __cdecl FUN_00dacd40(int a4)
{
    int t1003;
    int t1004;
    int t1007;
    float t1008;
    float t1010;
    int t1012;
    int t1015;
    float t5;
    int t1019;
    int t1023;
    int t1027;
    int t1029;
    int t1033;
    int t1037;
    int t1038;
    int t1042;
    float t1043;
    int t1044;
    int t1048;
    int t1052;
    int t1056;
    t1003 = (int)((int)(a4));
    t1004 = (int)((C_00c22f50*)(t1003))->FUN_00c22f50();
    t1007 = (int)(t1004);
    if ((unsigned char)*(unsigned char*)((char*)(t1007) + 1366) == (unsigned char)0) {
        t1008 = (float)(*(float*)((char*)(t1007) + 712));
        t1010 = (float)((float)0);
        if (t1008 > t1010) {
            t1012 = (int)((int)(a4) + (int)1448);
            *(float*)((char*)(t1007) + 712) = (float)(t1010);
            t1015 = (int)(t1012);
            t5 = (float)((il2c_vc0*)(t1015))->s22();
            t1019 = (int)(t1012);
            ((C_00f924e0*)(t1019))->FUN_00f924e0((float)(t5));
            t1023 = (int)(t1012);
            ((C_00bfc460*)(t1023))->FUN_00bfc460((unsigned int)((int)0));
            t1027 = (int)(*(int*)((char*)((int)(a4))));
            t1029 = (int)((int)(a4));
            (((il2c_gm1*)(t1029))->*(*(il2c_gp1*)&(*(int*)((char*)(t1027) + 144))))();
            t1033 = (int)(t1007);
            ((C_00c95cc0*)(t1033))->FUN_00c95cc0((unsigned int)((int)(a4)));
        }
        t1037 = (int)(*(int*)((char*)((int)(a4)) + 2892));
        t1038 = (int)(t1037 + (int)8);
        ((C_00bc97b0*)(t1038))->FUN_00bc97b0();
        t1042 = (int)(*(int*)((char*)((int)(a4)) + 2900));
        *(int*)((char*)((int)(a4)) + 2904) &= (int)(-2049);
        t1043 = (float)((float)(1.0f));
        t1044 = (int)((int)(a4));
        *(float*)((char*)(t1042) + 128) = (float)(t1043);
        ((C_00c14750*)(t1044))->FUN_00c14750((unsigned int)((int)1));
        t1048 = (int)((int)(a4) + (int)192);
        *(unsigned char*)((char*)((int)(a4)) + 303) = (unsigned char)((int)1);
        ((C_00b453a0*)(((int)FUN_00b3d310())))->FUN_00b453a0((unsigned int)(t1048));
        *(int*)((char*)(t1048) + 80) &= (int)(-129);
        t1056 = (int)((int)(a4));
        t1004 = (int)((C_00c24f40*)(t1056))->FUN_00c24f40((unsigned int)((int)17), (unsigned int)((int)(-1)));
    }
    return;
}

