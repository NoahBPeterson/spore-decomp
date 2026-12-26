// 0x00c5e8b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_008414c0 { int FUN_008414c0(); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00c471c0 { void FUN_00c471c0(); };
struct C_00c472e0 { void FUN_00c472e0(); };
struct C_00c478b0 { int FUN_00c478b0(unsigned int); };
struct C_00c47d80 { void FUN_00c47d80(); };
struct C_00c55ca0 { void FUN_00c55ca0(); };
struct C_00c73ea0 { int FUN_00c73ea0(unsigned int); };

// @ 0x00c5e8b0
extern "C" int __fastcall FUN_00c5e8b0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int v_l12;
    int t1010;
    int t1011;
    int t1012;
    unsigned char v_l13;
    int t1026;
    int v_l8;
    int t1035;
    int t1041;
    int t1061;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)((C_00c478b0*)((int)(self)))->FUN_00c478b0((unsigned int)(t1000));
    t1000 = (int)(t1005);
    v_l12 = (int)(t1000);
    if (t1000 == (int)3) {
        if ((int)*(int*)((char*)(t1004) + 496) == (int)0) {
            t1011 = (int)(t1004);
            t1012 = (int)((C_00970b30*)(t1011))->FUN_00970b30();
            t1011 = (int)(t1012);
            t1012 = (int)((C_008414c0*)(t1011))->FUN_008414c0();
            if (t1012 != (int)0) {
                t1011 = (int)(t1004);
                *(unsigned char*)&(a4) = (unsigned char)((int)1);
                v_l13 = (unsigned char)((int)1);
                t1012 = (int)((C_00970b30*)(t1011))->FUN_00970b30();
                t1011 = (int)(*(int*)((char*)(t1012) + 316));
                t1012 = (int)(*(int*)((char*)(t1011) + 212));
                t1026 = (int)(t1012 - (int)*(int*)((char*)(t1011) + 208));
                t1012 = (int)(t1026 / (int)12);
                t1010 = (int)((int)0);
                if (t1012 > t1010) {
                    v_l8 = (int)(t1010);
                    for (;;) {
                        t1026 = (int)(*(int*)((char*)(t1011) + 208));
                        t1035 = (int)(t1026 + v_l8);
                        t1026 = (int)(t1004);
                        t1041 = (int)((C_00c73ea0*)((int)((C_00970b30*)(t1026))->FUN_00970b30()))->FUN_00c73ea0((unsigned int)(t1035));
                        if ((unsigned char)(t1041) != (unsigned char)0) {
                            v_l8 = (int)(v_l8 + (int)12);
                            t1010 = (int)(t1010 + (int)1);
                            if (t1010 < t1012) {
                                continue;
                            }
                        } else {
                            *(unsigned char*)&(a4) = (unsigned char)((int)0);
                        }
                        break;
                    }
                }
                t1010 = (int)(*(int*)((char*)(t1011) + 192));
                t1035 = (int)(t1010 - (int)*(int*)((char*)(t1011) + 188));
                t1026 = (int)(t1035 / (int)12);
                if ((unsigned char)(a4) != (unsigned char)0) {
                    t1041 = (int)((int)0);
                    if (t1026 > t1041) {
                        v_l8 = (int)(t1041);
                        for (;;) {
                            t1010 = (int)(*(int*)((char*)(t1011) + 188));
                            t1035 = (int)(t1010 + v_l8);
                            t1010 = (int)(t1004);
                            t1061 = (int)((C_00c73ea0*)((int)((C_00970b30*)(t1010))->FUN_00970b30()))->FUN_00c73ea0((unsigned int)(t1035));
                            if ((unsigned char)(t1061) != (unsigned char)0) {
                                v_l8 = (int)(v_l8 + (int)12);
                                t1041 = (int)(t1041 + (int)1);
                                if (t1041 < t1026) {
                                    continue;
                                }
                            } else {
                                v_l13 = (unsigned char)((int)0);
                            }
                            break;
                        }
                    }
                }
                if (t1012 != (int)0 || t1026 != (int)0) {
                    if ((unsigned char)(a4) != (unsigned char)0) {
                        if (v_l13 != (unsigned char)0) {
                            t1011 = (int)((int)1);
                            if ((int)*(int*)((char*)(t1004) + 496) != t1011) {
                                t1012 = (int)(t1004);
                                ((il2c_vc0*)(t1012))->s27();
                                if ((int)*(int*)((char*)(t1004) + 496) != t1011) {
                                    t1026 = (int)(t1004);
                                    *(int*)((char*)(t1004) + 496) = (int)(t1011);
                                    ((C_00c47d80*)(t1026))->FUN_00c47d80();
                                }
                                t1041 = (int)(t1004);
                                ((C_00c472e0*)(t1041))->FUN_00c472e0();
                                t1035 = (int)(t1004);
                                ((C_00c471c0*)(t1035))->FUN_00c471c0();
                            }
                        }
                    }
                }
                if ((int)*(int*)((char*)(t1004) + 120) == (int)(-1994161143)) {
                    t1010 = (int)(*(int*)((char*)(t1004) + 380));
                    if (t1010 != (int)0) {
                        t1004 = (int)(t1010);
                        t1061 = (int)((il2c_vc1*)(t1004))->s3((int)((int)69345917));
                        if (t1061 != (int)0) {
                            t1011 = (int)(t1061);
                            ((C_00c55ca0*)(t1011))->FUN_00c55ca0();
                        }
                    }
                }
                t1005 = (int)(v_l12);
            } else {
                t1012 = (int)(t1000);
                return (int)(t1012);
            }
        }
    }
    return (int)(t1005);
}
