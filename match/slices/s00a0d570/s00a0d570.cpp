// 0x00a0d570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0d2d0/s00a0d2d0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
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
    virtual int s22(int);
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
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_0166c058[];
struct C_00630540 { int FUN_00630540(unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00690120 { int FUN_00690120(); };
extern "C" void __cdecl FUN_00a09740(...);
struct C_00a0d2d0 { int FUN_00a0d2d0(unsigned int); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a0d570(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int v_l12[3];
    int t1021;
    int t1026;
    int t1027;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int v_l20[2];
    int t1042;
    int t1043;
    int t1044;
    int t1051;
    int t1054;
    t1002 = (int)((int)(*(int*)g_0166c058));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)&a4);
    t1006 = (int)((int)((char*)&v_l20 + 4));
    t1007 = (int)(t1002);
    t1008 = (int)((C_00e5c780*)(t1007))->FUN_00e5c780((unsigned int)(t1006), (unsigned int)(t1005));
    t1011 = (int)(t1002 + (int)4);
    if ((*(int*)((char*)&v_l20 + 4)) == t1011) {
        t1012 = (int)((int)&a4);
        t1013 = (int)((int)((char*)&v_l20 + 4));
        t1014 = (int)(t1004 + (int)52);
        t1015 = (int)(t1014);
        t1008 = (int)((C_00e5c780*)(t1015))->FUN_00e5c780((unsigned int)(t1013), (unsigned int)(t1012));
        t1018 = (int)(t1004 + (int)56);
        if ((*(int*)((char*)&v_l20 + 4)) == t1018) {
            t1019 = (int)((int)(a4));
            t1020 = (int)((int)0);
            (*(int*)&v_l12[0]) = (int)(t1019);
            (*(int*)&v_l12[1]) = (int)((int)(-300431699));
            (*(int*)&v_l12[2]) = (int)(t1020);
            t1021 = (int)FUN_0067dcd0();
            t1026 = (int)((int)&v_l12);
            t1027 = (int)(t1021);
            t1008 = (int)((il2c_vc0*)(t1027))->s22((int)(t1026));
            if (t1008 != t1020) {
                t1032 = (int)((int)((char*)&v_l20 + 4));
                t1033 = (int)((int)&v_l12);
                t1034 = (int)(t1008);
                il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1008);
                (*(int*)((char*)&v_l20 + 4)) = (int)(t1020);
                t1008 = (int)rq1->s13((int)(t1033), (int)(t1032), (int)((int)1), (int)((int)6), (int)((int)1), (int)(t1020));
                if ((unsigned char)(t1008) != (unsigned char)0) {
                    t1037 = (int)((*(int*)((char*)&v_l20 + 4)));
                    t1038 = (int)((int)&v_l20);
                    (*(int*)&v_l20) = (int)(t1020);
                    FUN_00a09740((unsigned int)(t1037), (unsigned int)(t1038));
                    t1042 = (int)((int)&v_l20);
                    t1043 = (int)((int)&a4);
                    t1044 = (int)(t1014);
                    t1008 = (int)((C_00630540*)((int)((C_00a0d2d0*)(t1044))->FUN_00a0d2d0((unsigned int)(t1043))))->FUN_00630540((unsigned int)(t1042));
                    t1051 = (int)((*(int*)&v_l20));
                    if (t1051 != t1020) {
                        t1008 = (int)((C_00690120*)(t1051))->FUN_00690120();
                    }
                }
                t1054 = (int)((*(int*)((char*)&v_l20 + 4)));
                if (t1054 != t1020) {
                    t1008 = (int)((il2c_vc2*)(t1054))->s2();
                }
            }
        }
    }
    return;
}
