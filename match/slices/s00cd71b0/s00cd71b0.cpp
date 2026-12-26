// 0x00cd71b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual int s8();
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
    virtual int s8();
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
    virtual void s10(int);
};
struct il2c_vc3 {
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
    virtual void s23(int);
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
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
};

extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00b30d70(...);
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c24560 { int FUN_00c24560(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00cd71b0 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            ((il2c_vc5*)(t1068))->s48();
        }
    }
};

// @ 0x00cd71b0
extern "C" void __fastcall FUN_00cd71b0(char* self, int edx_unused, int a4, int a8)
{
    int pa4;
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1014;
    int t6;
    int t7;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1030;
    int t1031;
    int t1037;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t1057;
    int t1058;
    int t1064;
    int t1067;
    pa4 = a4;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a8) != (unsigned char)0) {
        t1005 = (int)((int)(pa4));
        switch ((unsigned int)(t1005)) {
          case 1:
            t1008 = (int)FUN_00a206f0();
            if (t1008 != (int)0) {
                t1012 = (int)(t1008);
                t1014 = (int)((il2c_vc0*)(t1012))->s8();
                t6 = (int)(t1014);
                t7 = (int)((int)(-1717194481));
                FUN_00435ed0((unsigned int)(t7), (unsigned int)(t6));
                break;
            }
            t1017 = (int)((int)0);
            t6 = (int)(t1017);
            t7 = (int)((int)(-1717194481));
            FUN_00435ed0((unsigned int)(t7), (unsigned int)(t6));
            break;
          case 0:
            t1018 = (int)FUN_00a206f0();
            if (t1018 != (int)0) {
                t1022 = (int)(t1018);
                t1024 = (int)((il2c_vc1*)(t1022))->s8();
            } else {
                t1024 = (int)((int)0);
            }
            t6 = (int)(t1024);
            t7 = (int)((int)941446406);
            FUN_00435ed0((unsigned int)(t7), (unsigned int)(t6));
        }
    }
    t1030 = (int)(*(int*)((char*)(t1004) + 916));
    *(int*)((char*)(t1004) + 912) = (int)((int)(pa4));
    t1031 = (int)((int)0);
    if (t1030 != t1031) {
        ((il2c_vc2*)(t1030))->s10((int)(t1031));
    }
    t1037 = (int)FUN_00b30d70();
    if (t1037 != t1031) {
        int v_l20[5];
        t1044 = (int)(t1037);
        (*(int*)&v_l20[0]) = (int)(t1031);
        (*(int*)&v_l20[1]) = (int)(t1031);
        (*(int*)&v_l20[2]) = (int)(t1031);
        ((il2c_vc3*)(t1044))->s23((int)(((int)((int)&v_l20))));
        t1048 = (int)((*(int*)&v_l20[0]));
        t1049 = (int)((*(int*)&v_l20[1]));
        if (t1048 != t1049) {
            t1050 = (int)(t1048);
            do {
                t1051 = (int)(*(int*)((char*)(t1050)));
                if (t1051 != (int)0) {
                    t1054 = (int)((il2c_vc4*)(t1051))->s46((int)((int)1326933570));
                    t1057 = (int)(t1054);
                    if (t1057 != (int)0) {
                        t1058 = (int)(t1057);
                        if ((unsigned char)((int)((C_00c24560*)(t1058))->FUN_00c24560()) != (unsigned char)0) {
                            t1064 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(t1057) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)8), 5.0f, (unsigned int)((int)0));
                            if ((int)(pa4) == (int)0) {
                                *(int*)((char*)(t1064) + 12) = (int)((int)89895750);
                                *(int*)((char*)(t1064) + 16) = (int)((int)89895755);
                            } else if ((int)(pa4) == (int)1) {
                                *(int*)((char*)(t1064) + 12) = (int)((int)89895735);
                                *(int*)((char*)(t1064) + 16) = (int)((int)89895745);
                            }
                        }
                    }
                }
                t1049 = (int)((*(int*)&v_l20[1]));
                t1050 = (int)(t1050 + (int)4);
            } while (t1050 != t1049);
            t1048 = (int)((*(int*)&v_l20[0]));
        }
        t1067 = (int)(t1049);
        if ((unsigned int)(t1048) < (unsigned int)(t1049)) {
            do {
                ((il2c_m1_00cd71b0*)(t1048))->f();
                t1048 = (int)(t1048 + (int)4);
            } while ((unsigned int)(t1048) < (unsigned int)(t1067));
            t1048 = (int)((*(int*)&v_l20[0]));
        }
        if (t1048 != (int)0) {
            if ((int)*(int*)((char*)(t1048) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1048));
            }
        }
    }
    return;
}
