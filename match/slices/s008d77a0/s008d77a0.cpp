// 0x008d77a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s32(int, int);
};

extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_01436624[];
extern "C" unsigned char g_01436640[];
extern "C" unsigned char g_01436668[];
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
struct C_008d5e10 { int FUN_008d5e10(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008d7610 { void FUN_008d7610(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
extern "C" void __cdecl FUN_0092fe60(...);
struct C_00930c10 { int FUN_00930c10(); };
struct C_00930c30 { void FUN_00930c30(unsigned int, unsigned int); };
struct C_00930f60 { void FUN_00930f60(unsigned int); };
extern "C" __int64 __cdecl FUN_00932130(...);
struct C_00a21dc0 { void FUN_00a21dc0(unsigned int, unsigned int); };

struct il2c_m1_008d77a0 {
    __forceinline void f(int (&v_l2100)[4]) {
        (*(int*)&v_l2100[3]) = (int)((int)this);
        ((C_009221b0*)((int)this))->FUN_009221b0((unsigned int)((int)g_01436624));
    }
};

// @ 0x008d77a0
extern "C" int __fastcall FUN_008d77a0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1007;
    int v_l1040[260];
    int t1008;
    int t1012;
    int t1013;
    int t1016;
    int v_l2080[130];
    int t1018;
    int v_l2100[4];
    int t1023;
    int t1027;
    int t1032;
    int t1051;
    int t1055;
    int t1056;
    __int64 t31;
    __int64 t32;
    int t1059;
    int t1060;
    int t1064;
    int t1067;
    int t1068;
    int t44;
    int t1074;
    int t1075;
    __int64 t48;
    __int64 t49;
    int t1077;
    int t1078;
    int t1089;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)&v_l1040);
    t1008 = (int)((int)0);
    ((C_00930f60*)(t1007))->FUN_00930f60((unsigned int)((int)(a4)));
    t1012 = (int)((int)&v_l1040);
    t1013 = (int)((C_00930c10*)(t1012))->FUN_00930c10();
    t1016 = (int)(t1013);
    t1018 = (int)((int)&v_l1040);
    (*(int*)&v_l2100[0]) = (int)(t1008);
    (*(int*)&v_l2100[1]) = (int)(t1008);
    (*(int*)&v_l2100[2]) = (int)(t1008);
    ((C_00930c30*)(t1018))->FUN_00930c30((unsigned int)(((int)((int)&v_l2080))), (unsigned int)((int)256));
    t1023 = (int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(((int)((int)&v_l2080)), (int)g_01436640);
    if (t1023 != (int)0) {
        t1027 = (int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(((int)((int)&v_l2080)), (int)g_01436668);
        if (t1027 != (int)0) {
            t1032 = (int)(t1006);
            if ((unsigned char)((int)((C_008d5e10*)(t1032))->FUN_008d5e10((unsigned int)(((int)((int)&v_l2080))), (unsigned int)(t1016), (unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l2100))))) != (unsigned char)0) {
                int v_l1560[130];
                int v_l2084;
                ((il2c_m1_008d77a0*)((int)(t1006 + (int)312)))->f(v_l2100);
                ((C_00a21dc0*)(((int)(t1006 + (int)140))))->FUN_00a21dc0((unsigned int)(((int)((int)&v_l2084))), (unsigned int)(((int)((int)&v_l2100))));
                FUN_0092fe60((unsigned int)(((int)((int)&v_l1560))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 28)))), (unsigned int)((int)(a4)));
                t1051 = (int)(v_l2084);
                t1055 = (int)(a8);
                if (t1051 == ((int)(t1006 + (int)144))) {
                    t1056 = (int)(t1055 | a12);
                    if (t1056 == (int)0) {
                        t31 = (__int64)FUN_00932130((unsigned int)(((int)((int)&v_l1560))), (unsigned int)((int)2));
                        a8 = (int)(t31);
                        t32 = (__int64)((unsigned __int64)t31 >> (int)32);
                        a12 = (int)(t32);
                    }
                    t1059 = (int)((int)&v_l2100);
                    t1060 = (int)(t1006);
                    ((C_008d7610*)(t1060))->FUN_008d7610((unsigned int)(t1059), (unsigned int)((int)(a4)), (unsigned int)(a8), (unsigned int)(a12), (unsigned int)((int)0));
                    if ((int)*(int*)((char*)(t1006) + 176) != t1008) {
                        t1064 = (int)(*(volatile int*)((char*)(t1006) + 176));
                        t1067 = (int)((int)&v_l2100);
                        t1068 = (int)(t1064);
                        ((il2c_vc0*)(t1068))->s32((int)(t1067), (int)((int)(a4)));
                    }
                    t1008 = (int)((int)1);
                    if ((int)(a16) != (int)0) {
                        t44 = (int)(((int)((int)&v_l2100)));
                        ((C_004e19a0*)((int)(a16)))->FUN_004e19a0((unsigned int)(t44));
                    }
                } else {
                    t1074 = (int)(t1055 | a12);
                    if (t1074 == (int)0) {
                        t1075 = (int)((int)&v_l1560);
                        t48 = (__int64)FUN_00932130((unsigned int)(t1075), (unsigned int)((int)2));
                        a8 = (int)(t48);
                        t49 = (__int64)((unsigned __int64)t48 >> (int)32);
                        a12 = (int)(t49);
                    }
                    t1077 = (int)(*(int*)((char*)(t1051) + 48));
                    if (t1077 != a8 || (t1078 = (int)(*(int*)((char*)(t1051) + 52)), t1078 != a12)) {
                        *(int*)((char*)(t1051) + 48) = (int)(a8);
                        *(int*)((char*)(t1051) + 52) = (int)(a12);
                        t1008 = (int)((int)1);
                        if ((int)(a16) != (int)0) {
                            t44 = (int)(((int)((int)&v_l2100)));
                            ((C_004e19a0*)((int)(a16)))->FUN_004e19a0((unsigned int)(t44));
                        }
                    }
                }
                ((C_00922270*)(((int)((*(int*)&v_l2100[3])))))->FUN_00922270();
            }
        }
    }
    t1089 = (int)(t1008);
    return (int)(t1089);
}
