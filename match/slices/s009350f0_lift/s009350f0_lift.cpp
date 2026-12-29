// 0x009350f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s18(int);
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
    virtual void s10(int, int);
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
    virtual int s9(int);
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
    virtual int s23(int);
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
    virtual int s9(int);
};
struct il2c_vc6 {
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
    virtual int s23(int);
};

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005497e0(...);
struct C_005e8e80 { void FUN_005e8e80(); };
struct C_00614f20 { void FUN_00614f20(unsigned int, unsigned int, unsigned int); };
struct C_0088c0d0 { void FUN_0088c0d0(unsigned int, unsigned int); };
struct C_008d6580 { void FUN_008d6580(unsigned int, unsigned int); };
struct C_00934260 { void FUN_00934260(unsigned int, unsigned int, unsigned int); };
struct C_00934460 { void FUN_00934460(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x009350f0
extern "C" bool __fastcall FUN_009350f0(char* self, int edx_unused, int a4)
{
    int v_l144[2];
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1021;
    int t1022;
    int v_l132[4];
    int t1031;
    int v_l116[4];
    int v_l100[4];
    int t1040;
    int v_l136;
    int t1047;
    int t1056;
    int t1057;
    int t19;
    int v_l84[3];
    int v_l72;
    int v_l68[5];
    int v_l16[2];
    int v_l48[8];
    int v_l8[2];
    bool t1183;
    bool t1186;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 1104));
    t1005 = (int)(t1002 + (int)1092);
    t1006 = (int)(t1005);
    ((C_00934460*)(t1006))->FUN_00934460((unsigned int)(t1003));
    t1003 = (int)(t1005 + (int)4);
    *(int*)((char*)(t1003)) = (int)(t1003);
    *(int*)((char*)(t1005) + 8) = (int)(t1003);
    t1006 = (int)((int)0);
    *(int*)((char*)(t1005) + 12) = (int)(t1006);
    *(unsigned char*)((char*)(t1005) + 16) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1005) + 20) = (int)(t1006);
    t1005 = (int)(*(int*)((char*)(t1002) + 1080));
    *(unsigned char*)((char*)(t1002) + 1090) = (unsigned char)((unsigned char)(t1006));
    if (t1005 != t1006) {
        t1003 = (int)((il2c_vc0*)(t1005))->s4();
        if (t1003 == (int)(a4) || (t1021 = (int)(t1002), t1022 = (int)((il2c_vc1*)(t1021))->s18((int)((int)(a4))), (unsigned char)(t1022) != (unsigned char)0)) {
            t1006 = (int)(*(int*)((char*)(t1002) + 1080));
            t1005 = (int)((int)g_01667bac);
            t1003 = (int)((int)g_01667bae);
            (*(int*)&v_l132[0]) = (int)(t1005);
            (*(int*)&v_l132[1]) = (int)(t1005);
            (*(int*)&v_l132[2]) = (int)(t1003);
            t1031 = (int)(t1005);
            (*(int*)&v_l116[0]) = (int)(t1005);
            (*(int*)&v_l116[1]) = (int)(t1005);
            (*(int*)&v_l100[1]) = (int)(t1005);
            t1005 = (int)(t1003);
            (*(int*)&v_l116[2]) = (int)(t1003);
            (*(int*)&v_l100[0]) = (int)(t1031);
            (*(int*)&v_l100[2]) = (int)(t1005);
            ((il2c_vc2*)(t1006))->s10((int)((int)0), (int)((int)0));
            t1006 = (int)(*(int*)((char*)(t1002) + 1080));
            t1040 = (int)((il2c_vc3*)(t1006))->s9((int)((int)0));
            v_l136 = (int)(t1040);
            t1006 = (int)((int)&v_l132);
            t1040 = (int)(t1002);
            t1047 = (int)((il2c_vc4*)(t1040))->s23((int)(t1006));
            if ((unsigned char)(t1047) != (unsigned char)0) {
                t1006 = (int)((int)32);
                t1040 = (int)((int)9);
                t1047 = (int)((int)0);
                *(unsigned short*)&v_l144[0] = (unsigned short)((unsigned short)(t1006));
                *(unsigned short*)((char*)&v_l144 + 2) = (unsigned short)((unsigned short)(t1040));
                (*(unsigned short*)&v_l144[1]) = (unsigned short)((unsigned short)(t1047));
                do {
                    t1006 = (int)((int)&v_l144);
                    do {
                        t1006 = (int)(t1006 + (int)2);
                    } while ((unsigned short)*(unsigned short*)((char*)(t1006)) != (unsigned short)0);
                    t1040 = (int)((*(int*)&v_l132[1]));
                    t1047 = (int)((*(int*)&v_l132[0]));
                    t1056 = (int)((int)&v_l144);
                    t1057 = (int)(t1006 - t1056);
                    t1006 = (int)(t1057 >> (int)1);
                    t1057 = (int)((int)&v_l144);
                    t19 = (int)(t1006 * (int)2);
                    t1006 = (int)(t1057 + t19);
                    t1057 = (int)(t1056);
                    t1056 = (int)FUN_005497e0((unsigned int)(t1047), (unsigned int)(t1040), (unsigned int)(t1057), (unsigned int)(t1006));
                    if (t1056 != t1040) {
                        t19 = (int)(t1056 - t1047);
                        t1006 = (int)(t19 >> (int)1);
                        t1057 = (int)(t1006);
                    } else {
                        t1057 = (int)((int)(-1));
                    }
                    t1056 = (int)(t1040);
                    t19 = (int)(t1056 - t1047);
                    t1006 = (int)(t19 >> (int)1);
                    (*(int*)&v_l84[0]) = (int)(t1006);
                    v_l72 = (int)(t1057);
                    t1056 = (int)((int)&v_l84);
                    if ((unsigned int)(t1006) >= (unsigned int)(t1057)) {
                        t1056 = (int)((int)&v_l72);
                    }
                    t1057 = (int)(*(int*)((char*)(t1056)));
                    t19 = (int)(t1057 * (int)2);
                    t1006 = (int)(t1047 + t19);
                    if (t1047 != t1006) {
                        t1056 = (int)(t1040 - t1006);
                        t1057 = (int)(t1056 >> (int)1);
                        t19 = (int)(t1057 + t1057);
                        t1056 = (int)(t19 + (int)2);
                        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1047, t1006, t1056);
                        t1057 = (int)((*(int*)&v_l132[1]));
                        t19 = (int)(t1006 - t1047);
                        t1047 = (int)((*(int*)&v_l132[0]));
                        t1006 = (int)(t19 >> (int)1);
                        t1056 = (int)(-t1006);
                        t19 = (int)(t1056 * (int)2);
                        t1040 = (int)(t1057 + t19);
                        (*(int*)&v_l132[1]) = (int)(t1040);
                    }
                    il2c_f1 = 0;
                    if (t1047 != t1040) {
                        if ((unsigned short)*(unsigned short*)((char*)(t1047)) == (unsigned short)91) {
                            t1057 = (int)(t1040 - t1047);
                            t1040 = (int)((int)1);
                            t1006 = (int)(t1057 >> (int)1);
                            if ((unsigned int)(t1006) > (unsigned int)(t1040)) {
                                while ((unsigned short)*(unsigned short*)((char*)(t1047) + (t1040)*2) != (unsigned short)93) {
                                    t1040 = (int)(t1040 + (int)1);
                                    if ((unsigned int)(t1040) >= (unsigned int)(t1006)) {
                                        il2c_f1 = 1;
                                        break;
                                    }
                                }
                                if (il2c_f1 == 0) {
                                    if ((unsigned int)(t1040) >= (unsigned int)2) {
                                        t1056 = (int)(t1047 + (int)2);
                                        t1047 = (int)(t1040 * (int)2);
                                        t19 = (int)(t1056 + t1047);
                                        t1057 = (int)(t19 + (int)(-2));
                                        t1040 = (int)((int)&v_l116);
                                        ((C_00423650*)(t1040))->FUN_00423650((unsigned int)(t1056), (unsigned int)(t1057));
                                        t1006 = (int)((*(int*)&v_l116[1]));
                                        t1056 = (int)((*(int*)&v_l116[0]));
                                        t1047 = (int)((int)&v_l100);
                                        ((C_00423650*)(t1047))->FUN_00423650((unsigned int)(t1056), (unsigned int)(t1006));
                                        t19 = (int)((int)&v_l100);
                                        ((C_005e8e80*)(t19))->FUN_005e8e80();
                                        t1057 = (int)((int)&v_l136);
                                        t1040 = (int)((int)&v_l100);
                                        t1006 = (int)((int)&v_l68);
                                        ((C_008d6580*)(t1006))->FUN_008d6580((unsigned int)(t1040), (unsigned int)(t1057));
                                        *(unsigned char*)&v_l84[1] = (unsigned char)((int)0);
                                        t1056 = (int)((*(int*)&v_l84[1]));
                                        t1047 = (int)((int)&v_l68);
                                        t19 = (int)((int)&v_l16);
                                        t1057 = (int)(t1002 + (int)1092);
                                        ((C_00934260*)(t1057))->FUN_00934260((unsigned int)(t19), (unsigned int)(t1047), (unsigned int)(t1056));
                                        t1040 = (int)((int)&v_l116);
                                        t1006 = (int)((int)&v_l100);
                                        t1056 = (int)((int)&v_l48);
                                        ((C_0088c0d0*)(t1056))->FUN_0088c0d0((unsigned int)(t1006), (unsigned int)(t1040));
                                        *(unsigned char*)&v_l84[2] = (unsigned char)((int)0);
                                        t1047 = (int)((*(int*)&v_l84[2]));
                                        t19 = (int)((int)&v_l48);
                                        t1057 = (int)((int)&v_l8);
                                        t1040 = (int)(t1002 + (int)1120);
                                        ((C_00614f20*)(t1040))->FUN_00614f20((unsigned int)(t1057), (unsigned int)(t19), (unsigned int)(t1047));
                                        t1006 = (int)((*(int*)&v_l48[6]));
                                        t1056 = (int)((*(int*)&v_l48[4]));
                                        t1047 = (int)(t1006 - t1056);
                                        t19 = (int)(t1047 & (int)(-2));
                                        if (t19 > (int)2) {
                                            if (t1056 != (int)0) {
                                                FUN_00f47380((unsigned int)(t1056));
                                            }
                                        }
                                        t1057 = (int)((*(int*)&v_l48[2]));
                                        t1040 = (int)((*(int*)&v_l48[0]));
                                        t1006 = (int)(t1057 - t1040);
                                        t1056 = (int)(t1006 & (int)(-2));
                                        if (t1056 > (int)2) {
                                            if (t1040 != (int)0) {
                                                FUN_00f47380((unsigned int)(t1040));
                                            }
                                        }
                                        t1047 = (int)((*(int*)&v_l68[2]));
                                        t19 = (int)((*(int*)&v_l68[0]));
                                        t1057 = (int)(t1047 - t19);
                                        t1040 = (int)(t1057 & (int)(-2));
                                        if (t1040 > (int)2) {
                                            if (t19 != (int)0) {
                                                FUN_00f47380((unsigned int)(t19));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    t1006 = (int)(*(int*)((char*)(t1002) + 1080));
                    t1056 = (int)((il2c_vc5*)(t1006))->s9((int)((int)0));
                    v_l136 = (int)(t1056);
                    t1047 = (int)((int)&v_l132);
                    t19 = (int)(t1002);
                    t1057 = (int)((il2c_vc6*)(t19))->s23((int)(t1047));
                } while ((unsigned char)(t1057) != (unsigned char)0);
                t1003 = (int)((*(int*)&v_l116[2]));
                t1005 = (int)((*(int*)&v_l100[2]));
                t1031 = (int)((*(int*)&v_l100[0]));
            }
            t1040 = (int)(t1005 - t1031);
            t1005 = (int)(t1040 & (int)(-2));
            *(unsigned char*)((char*)(t1002) + 1090) = (unsigned char)((int)1);
            if (t1005 > (int)2) {
                if (t1031 != (int)0) {
                    FUN_00f47380((unsigned int)(t1031));
                }
            }
            t1002 = (int)((*(int*)&v_l116[0]));
            t1031 = (int)(t1003 - t1002);
            t1003 = (int)(t1031 & (int)(-2));
            if (t1003 > (int)2) {
                if (t1002 != (int)0) {
                    FUN_00f47380((unsigned int)(t1002));
                }
            }
            t1006 = (int)((*(int*)&v_l132[2]));
            t1056 = (int)((*(int*)&v_l132[0]));
            t1047 = (int)(t1006 - t1056);
            t19 = (int)(t1047 & (int)(-2));
            if (t19 > (int)2) {
                if (t1056 != (int)0) {
                    FUN_00f47380((unsigned int)(t1056));
                }
            }
            t1183 = true;
            return (bool)(t1183);
        }
    }
    t1186 = false;
    return (bool)(t1186);
}
