// 0x00e05ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e052d0/s00e052d0.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual int s36();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00806de0(...);
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00e05ab0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1007;
    int t1008;
    int v_l36[4];
    int t1010;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t11;
    int t12;
    int t36;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t20;
    int t1034;
    int t1038;
    int t1042;
    int t1048;
    int t1053;
    int t1054;
    t1004 = (int)((C_00e012b0*)((int)(self)))->FUN_00e012b0((unsigned int)((int)(a4)));
    t1007 = (int)(t1004);
    t1008 = (int)((int)g_01667bac);
    (*(int*)&v_l36[0]) = (int)(t1008);
    (*(int*)&v_l36[1]) = (int)(t1008);
    (*(int*)&v_l36[2]) = (int)((int)g_01667bae);
    if ((int)(a16) > (int)0) {
        t1010 = (int)((int)&v_l20);
        ((C_006b5770*)(t1010))->FUN_006b5770((unsigned int)((int)(-1072354707)), (unsigned int)((int)(a8)), (unsigned int)((int)0));
        t1014 = (int)((int)&v_l20);
        t1015 = (int)((C_006b55c0*)(t1014))->FUN_006b55c0();
        t1018 = (int)(t1015);
        if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
            do {
                t1018 = (int)(t1018 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1018)) != (unsigned short)0);
        }
        t1019 = (int)(t1018 - t1015);
        t1020 = (int)(t1019 >> (int)1);
        t11 = (int)(t1020 * (int)2);
        t12 = (int)(((int)(t1015 + t11)));
        t36 = (int)((int)&v_l36);
        ((C_00423650*)(t36))->FUN_00423650((unsigned int)(t1015), (unsigned int)(t12));
    } else {
        t1023 = (int)((int)&v_l20);
        ((C_006b5770*)(t1023))->FUN_006b5770((unsigned int)((int)(-1072354707)), (unsigned int)((int)(a12)), (unsigned int)((int)0));
        t1027 = (int)((int)&v_l20);
        t1015 = (int)((C_006b55c0*)(t1027))->FUN_006b55c0();
        t1030 = (int)(t1015);
        if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
            do {
                t1030 = (int)(t1030 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1030)) != (unsigned short)0);
        }
        t1031 = (int)(t1030 - t1015);
        t1032 = (int)(t1031 >> (int)1);
        t20 = (int)(t1032 * (int)2);
        t12 = (int)(((int)(t1015 + t20)));
        t1034 = (int)((int)&v_l36);
        ((C_00423650*)(t1034))->FUN_00423650((unsigned int)(t1015), (unsigned int)(t12));
    }
    t1038 = (int)((int)&v_l20);
    ((C_006b5240*)(t1038))->FUN_006b5240();
    t1042 = (int)((*(int*)&v_l36[0]));
    FUN_00806de0((unsigned int)(t1007), (unsigned int)(t1042), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    t1048 = (int)(t1007);
    ((il2c_vc0*)(t1048))->s36();
    t1053 = (int)(((int)((*(int*)&v_l36[2]))) - t1042);
    t1054 = (int)(t1053 & (int)(-2));
    if (t1054 > (int)2) {
        if (t1042 != (int)0) {
            FUN_00f47380((unsigned int)(t1042));
        }
    }
    return;
}
