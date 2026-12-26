// 0x0058b650: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, float, float, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, float, float, int);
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
    virtual int s13();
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_00438a40 { void FUN_00438a40(unsigned int); };
struct C_0044e980 { void FUN_0044e980(unsigned int); };
struct C_0044efb0 { void FUN_0044efb0(); };
struct C_0047e6c0 { int FUN_0047e6c0(); };
extern "C" void __cdecl FUN_0048fde0(...);
extern "C" void __cdecl FUN_004a1020(...);
extern "C" int __cdecl FUN_004a5e10(...);
extern "C" int __cdecl FUN_004a6120(...);
extern "C" void __cdecl FUN_004a6310(...);
extern "C" void __cdecl FUN_004a6640(...);
extern "C" void __cdecl FUN_004a7f30(...);
extern "C" void __cdecl FUN_004a88d0(...);
extern "C" int __cdecl FUN_004aa030(...);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };
struct C_00573c00 { void FUN_00573c00(unsigned int, unsigned int); };
struct C_00573d70 { void FUN_00573d70(unsigned int, unsigned int); };
struct C_005772b0 { void FUN_005772b0(); };
struct C_00577520 { void FUN_00577520(); };
struct C_0057af00 { void FUN_0057af00(unsigned int, float, float, unsigned int); };
struct C_0057e160 { void FUN_0057e160(unsigned int); };
struct C_0057e790 { void FUN_0057e790(unsigned int, unsigned int); };
struct C_00586410 { void FUN_00586410(unsigned int, unsigned int); };
struct C_0058a5a0 { void FUN_0058a5a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cab0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_008013d0 { void FUN_008013d0(unsigned int); };

// @ 0x0058b650
extern "C" unsigned char __fastcall FUN_0058b650(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    int t1004;
    bool t1006;
    int t1008;
    int t1010;
    int t1011;
    bool t1022;
    int t1062;
    int t1084;
    int t1085;
    int t1086;
    unsigned char t48;
    unsigned char t50;
    unsigned char t1093;
    unsigned char t57;
    unsigned char t63;
    int v_l28[7];
    int t1144;
    unsigned char t109;
    unsigned char t1208;
    bool t1229;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)*(int*)((char*)(t1004) + 52)) {
        t1006 = false;
        return (unsigned char)(t1006);
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 796));
    t1010 = (int)((int)0);
    t1011 = (int)(t1008 - t1010);
    *(int*)((char*)(t1004) + 52) = (int)(t1010);
    switch ((unsigned int)(t1011)) {
      case 2:
        t1008 = (int)(*(int*)((char*)(t1004) + 124));
        ((il2c_vc0*)(t1008))->s5((int)((int)(a4)), a8, a12, (int)(a16));
        t1022 = false;
        return (unsigned char)(t1022);
      case 0:
        t1011 = (int)FUN_0067dcc0();
        t1008 = (int)(t1011);
        ((il2c_vc1*)(t1008))->s5((int)((int)76437778), (int)(t1010), (int)(t1010));
        if ((int)(a4) != (int)1001) {
            if ((int)(a4) != (int)1000 || (int)*(int*)((char*)(t1004) + 328) != t1010) {
                t1011 = (int)((int)(a4));
                switch ((unsigned int)(t1011)) {
                  default:
                    t1229 = false;
                    return (unsigned char)(t1229);
                  case 1000:
                  case 1002:
                    if ((int)*(int*)((char*)(t1004) + 328) == t1010) {
                        t1229 = false;
                        return (unsigned char)(t1229);
                    }
                    t1008 = (int)(*(int*)((char*)(t1004) + 208));
                    if (t1008 != t1010) {
                        if ((int)*(int*)((char*)(t1008) + 1004) != t1010) {
                            FUN_004a5e10((unsigned int)(t1008));
                        }
                    }
                    t1011 = (int)(*(int*)((char*)(t1004) + 152));
                    t1008 = (int)((C_004accf0*)(t1011))->FUN_004accf0();
                    t1011 = (int)(t1008);
                    if (t1011 > (int)0) {
                        do {
                            ((C_0044e980*)((int)((C_004accb0*)((int)(*(int*)((char*)(t1004) + 152))))->FUN_004accb0((unsigned int)(t1010))))->FUN_0044e980((unsigned int)((int)(-2)));
                            t1010 = (int)(t1010 + (int)1);
                        } while (t1010 < t1011);
                    }
                    t1008 = (int)(*(int*)((char*)(t1004) + 208));
                    if (t1008 != (int)0) {
                        FUN_004a7f30((unsigned int)(t1008), (unsigned int)((int)0), (unsigned int)((int)0));
                    }
                    t1011 = (int)((int)(a16));
                    t1008 = (int)(*(int*)((char*)(t1004) + 328));
                    t1062 = (int)((il2c_vc2*)(t1008))->s4((int)((int)(a4)), a8, a12, (int)(t1011));
                    t1011 = (int)(*(int*)((char*)(t1004) + 328));
                    *(unsigned char*)&(a16) = (unsigned char)((unsigned char)(t1062));
                    t1008 = (int)((il2c_vc3*)(t1011))->s13();
                    if ((unsigned char)(t1008) != (unsigned char)0) {
                        if ((int)*(int*)((char*)(t1004) + 208) != (int)0) {
                            FUN_004a88d0((unsigned int)((int)1002294474));
                        }
                    }
                    t1062 = (int)(*(int*)((char*)(t1004) + 152));
                    FUN_004a1020((unsigned int)(t1062));
                    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 224) != (unsigned char)0) {
                        t1011 = (int)(t1004);
                        ((C_0057e160*)(t1011))->FUN_0057e160((unsigned int)((int)1));
                    } else {
                        t1008 = (int)(*(int*)((char*)(t1004) + 220));
                        t1062 = (int)(*(int*)((char*)(t1004) + 208));
                        if (t1062 == t1008) {
                            do {
                                if (t1062 != (int)0) {
                                    t1084 = (int)(*(int*)((char*)(t1062) + 3528));
                                    t1085 = (int)(t1084);
                                    t1086 = (int)((unsigned int)(t1085) >> (int)2);
                                    t48 = (unsigned char)((unsigned char)(t1086) & (unsigned char)1);
                                    if (t48 == (unsigned char)0) {
                                        t1085 = (int)((unsigned int)(t1084) >> (int)1);
                                        t50 = (unsigned char)((unsigned char)(t1085) & (unsigned char)1);
                                        if (t50 == (unsigned char)0) {
                                            t1011 = (int)(t1062);
                                            t1084 = (int)(t1004);
                                            ((C_0057e790*)(t1084))->FUN_0057e790((unsigned int)(t1011), (unsigned int)((int)1));
                                            break;
                                        }
                                    }
                                }
                                t1011 = (int)((int)0);
                                t1086 = (int)(t1004);
                                ((C_0057e790*)(t1086))->FUN_0057e790((unsigned int)(t1011), (unsigned int)((int)1));
                            } while (0);
                        } else {
                            t1011 = (int)(t1008);
                            t1008 = (int)(t1004);
                            ((C_0057e790*)(t1008))->FUN_0057e790((unsigned int)(t1011), (unsigned int)((int)1));
                        }
                    }
                    t1062 = (int)(*(int*)((char*)(t1004) + 208));
                    t1093 = (unsigned char)((int)0);
                    if (t1062 != (int)0) {
                        t1011 = (int)(*(int*)((char*)(t1062) + 3528));
                        t1085 = (int)((unsigned int)(t1011) >> (int)2);
                        t57 = (unsigned char)((unsigned char)(t1085) & (unsigned char)1);
                        if (t57 != (unsigned char)0) {
                            t1084 = (int)(*(int*)((char*)(t1062) + 828));
                            if (t1084 != (int)0) {
                                ((C_00438a40*)(t1084))->FUN_00438a40((unsigned int)(t1062));
                            }
                            t1093 = (unsigned char)((int)1);
                        } else if (t1062 != (int)0) {
                            t1086 = (int)(*(volatile int*)((char*)(t1062) + 3528));
                            t1008 = (int)((unsigned int)(t1086) >> (int)1);
                            t63 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
                            if (t63 == (unsigned char)0) {
                                t1011 = (int)(t1062);
                                ((C_0044efb0*)(t1011))->FUN_0044efb0();
                                t1062 = (int)(*(int*)((char*)(t1004) + 208));
                                do {
                                    if (t1062 != (int)0) {
                                        t1085 = (int)FUN_004a6120((unsigned int)(t1062));
                                        if ((unsigned char)(t1085) != (unsigned char)0) {
                                            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 689) == (unsigned char)0) {
                                                FUN_004a5e10((unsigned int)(t1062));
                                                break;
                                            }
                                        }
                                    }
                                    FUN_004a6310((unsigned int)(t1062));
                                } while (0);
                                t1084 = (int)(*(int*)((char*)(t1004) + 208));
                                if ((int)*(int*)((char*)(t1084) + 1004) != (int)0) {
                                    t1084 = (int)FUN_004a5e10((unsigned int)(t1084));
                                }
                                FUN_0048fde0((unsigned int)(t1084));
                            }
                        }
                    }
                    t1086 = (int)(*(int*)((char*)(t1004) + 328));
                    ((il2c_vc4*)(t1086))->s12();
                    t1008 = (int)(*(int*)((char*)(t1004) + 328));
                    if (t1008 != (int)0) {
                        *(int*)((char*)(t1004) + 328) = (int)((int)0);
                        ((il2c_vc5*)(t1008))->s1();
                    }
                    t1011 = (int)(t1004);
                    ((C_00577520*)(t1011))->FUN_00577520();
                    t1062 = (int)((int)&v_l28);
                    t1085 = (int)(t1004);
                    ((C_0057af00*)(t1085))->FUN_0057af00((unsigned int)(t1062), a8, a12, (unsigned int)((int)0));
                    t1084 = (int)((*(int*)&v_l28[1]));
                    do {
                        if (t1084 != (int)0 && (t1144 = (int)(t1084 + (int)100), (int)*(int*)((char*)(t1144)) != (int)0)) {
                            t1086 = (int)FUN_004aa030((unsigned int)(t1144));
                            t1008 = (int)(t1086);
                            t1011 = (int)(t1008);
                            t1062 = (int)((C_0047e6c0*)(t1011))->FUN_0047e6c0();
                            t1085 = (int)(t1062);
                            if (t1008 != (int)0) {
                                t1086 = (int)(t1008);
                                t1011 = (int)((il2c_vc6*)(t1086))->s4();
                                if (t1011 == (int)84839971) {
                                    t1062 = (int)(*(int*)((char*)(t1004) + 336));
                                    t1086 = (int)(t1008);
                                    FUN_004a6640((unsigned int)((int)((C_0047e6c0*)(t1086))->FUN_0047e6c0()), (unsigned int)(t1062));
                                }
                                t1011 = (int)(t1008);
                                t1062 = (int)((il2c_vc7*)(t1011))->s4();
                                if (t1062 == (int)84580668) {
                                    *(unsigned char*)((char*)(t1004) + 320) = (unsigned char)((int)0);
                                }
                                t1086 = (int)(t1004);
                                ((C_00573d70*)(t1086))->FUN_00573d70((unsigned int)(t1008), (unsigned int)((int)1));
                                break;
                            }
                        } else {
                            t1085 = (int)((*(int*)&v_l28[0]));
                        }
                        if (t1085 != (int)0) {
                            t1008 = (int)FUN_004a6120((unsigned int)(t1085));
                            if ((unsigned char)(t1008) != (unsigned char)0) {
                                t1011 = (int)(*(int*)((char*)(t1004) + 336));
                                FUN_004a6640((unsigned int)(t1085), (unsigned int)(t1011));
                            }
                        }
                        t1062 = (int)(t1004);
                        ((C_00573c00*)(t1062))->FUN_00573c00((unsigned int)(t1085), (unsigned int)((int)(-1)));
                    } while (0);
                    t1085 = (int)(*(int*)((char*)(t1004) + 152));
                    if ((unsigned char)*(unsigned char*)((char*)(t1085) + 81) != (unsigned char)0) {
                        do {
                            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 689) != (unsigned char)0) {
                                t1086 = (int)(*(int*)((char*)(t1004) + 208));
                                t1008 = (int)(*(int*)((char*)(t1086) + 3528));
                                t1011 = (int)((unsigned int)(t1008) >> (int)1);
                                t109 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
                                if (t109 != (unsigned char)0) {
                                    break;
                                }
                            }
                            t1062 = (int)(t1004);
                            ((C_00586410*)(t1062))->FUN_00586410((unsigned int)((int)1), (unsigned int)((int)0));
                        } while (0);
                    }
                    t1085 = (int)(*(int*)((char*)(t1004) + 208));
                    if (t1085 != (int)0) {
                        *(int*)((char*)(t1004) + 208) = (int)((int)0);
                        ((il2c_vc8*)(t1085))->s2();
                    }
                    if (t1093 != (unsigned char)0) {
                        t1086 = (int)(t1004);
                        ((C_0058a5a0*)(t1086))->FUN_0058a5a0((unsigned int)((int)0), (unsigned int)((int)0));
                    }
                    t1208 = (unsigned char)((unsigned char)(a16));
                    return (unsigned char)(t1208);
                }
            }
        }
        ((C_008013d0*)((int)FUN_0067cab0()))->FUN_008013d0((unsigned int)((int)1));
        *(unsigned char*)((char*)(t1004) + 691) = (unsigned char)((int)1);
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 692) != (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 233) != (unsigned char)0) {
                t1084 = (int)(t1004);
                ((C_005772b0*)(t1084))->FUN_005772b0();
                *(unsigned char*)((char*)(t1004) + 233) = (unsigned char)((int)0);
            }
            t1008 = (int)(t1004);
            ((C_0057e790*)(t1008))->FUN_0057e790((unsigned int)(t1010), (unsigned int)((int)1));
        }
    }
    t1229 = false;
    return (unsigned char)(t1229);
}
