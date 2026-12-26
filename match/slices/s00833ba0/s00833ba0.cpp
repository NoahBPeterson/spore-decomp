// 0x00833ba0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual int s8(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ffd40[];
extern "C" unsigned char g_01547f54[];
extern "C" unsigned char g_01547f78[];
struct C_00576620 { void FUN_00576620(); };
extern "C" int __cdecl FUN_0067dd60(...);
extern "C" int __cdecl FUN_0080a460(...);
struct C_008332a0 { int FUN_008332a0(); };
struct C_008332d0 { int FUN_008332d0(); };
struct C_008333b0 { int FUN_008333b0(unsigned int); };
struct C_008339a0 { void FUN_008339a0(unsigned int, unsigned int); };
struct C_00833af0 { int FUN_00833af0(unsigned int); };
struct C_00957980 { int FUN_00957980(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_009579f0 { int FUN_009579f0(unsigned int, unsigned int, unsigned int, float, float, float, float, unsigned int); };
struct C_00ac9480 { void FUN_00ac9480(unsigned int); };
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00833ba0
extern "C" bool __stdcall FUN_00833ba0(int a4, int a8, int a12, float a16, float a20)
{
    int x12;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int v_l16[4];
    int t1014;
    int v_l36[2];
    int t1027;
    int t1059;
    int t1060;
    int v_l28[3];
    bool t1089;
    float t1107;
    float t1112;
    bool t1161;
    int t1187;
    bool t1237;
    bool t1255;
    t1003 = (int)((int)(a12));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)(*(int*)((char*)(t1003) + 4));
    t1006 = (int)(*(int*)((char*)(t1003) + 8));
    (*(int*)&v_l16[0]) = (int)(t1004);
    (*(int*)&v_l16[1]) = (int)(t1005);
    (*(int*)&v_l16[2]) = (int)(t1006);
    t1004 = (int)((int)0);
    t1005 = (int)FUN_0080a460();
    t1006 = (int)(t1005);
    t1005 = (int)((int)&v_l28[1]);
    t1014 = (int)(t1006);
    ((C_008339a0*)(t1014))->FUN_008339a0((unsigned int)(t1005), (unsigned int)(t1003));
    t1005 = (int)(*(int*)((char*)(t1006) + 8));
    t1014 = (int)(*(int*)((char*)(t1006) + 4));
    t1006 = (int)((*(int*)&v_l28[1]));
    if (t1006 != (int)*(int*)((char*)(t1014) + (t1005)*4)) {
        t1005 = (int)(*(int*)((char*)(t1006) + 16));
        t1014 = (int)(*(int*)((char*)(t1006) + 20));
        t1004 = ((int)(t1006) ? (int)(t1006) + (int)12 : 0);
        t1006 = (int)(*(int*)((char*)(t1004)));
        (*(int*)&v_l16[0]) = (int)(t1006);
        (*(int*)&v_l16[1]) = (int)(t1005);
        (*(int*)&v_l16[2]) = (int)(t1014);
    }
    t1005 = (int)((int)0);
    t1014 = (int)((int)0);
    t1006 = (int)((int)g_01547f54);
    (*(int*)&v_l36[0]) = (int)(t1005);
    *(int*)&(x12) = (int)(t1014);
    t1027 = (int)((C_00833af0*)(t1006))->FUN_00833af0((unsigned int)(t1003));
    (*(int*)&v_l36[1]) = (int)(t1027);
    t1003 = (int)((int)&v_l16);
    t1006 = (int)((int)g_01547f78);
    t1027 = (int)((C_00833af0*)(t1006))->FUN_00833af0((unsigned int)(t1003));
    t1003 = (int)(*(int*)((char*)(t1027)));
    (*(int*)&v_l28[1]) = (int)(t1027);
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        ((il2c_vc0*)(t1006))->s0();
        t1005 = (int)(t1003);
        (*(int*)&v_l36[0]) = (int)(t1005);
    }
    t1027 = (int)((*(int*)&v_l36[1]));
    t1003 = (int)(*(int*)((char*)(t1027)));
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        ((il2c_vc1*)(t1006))->s0();
        t1014 = (int)(t1003);
        *(int*)&(x12) = (int)(t1014);
    }
    t1027 = (int)((int)(a8));
    do {
        if (t1027 == (int)1021) {
            t1003 = (int)((int)(a4));
            t1006 = (int)(*(int*)((char*)(t1003)));
            if ((unsigned short)*(unsigned short*)((char*)(t1006)) != (unsigned short)19) {
                break;
            }
            t1003 = (int)FUN_0067dd60();
            t1006 = (int)((*(int*)&v_l16[2]));
            t1059 = (int)((*(int*)&v_l16[0]));
            t1060 = (int)(t1003);
            t1003 = (int)((il2c_vc2*)(t1060))->s8((int)(t1059), (int)(t1006), (int)((int)0));
            t1006 = (int)(t1003);
            (*(int*)&v_l28[0]) = (int)(t1006);
            if (t1006 != (int)0) {
                t1059 = ((int)(t1006) ? (int)(t1006) + (int)8 : 0);
                t1060 = (int)((int)1);
                _InterlockedExchangeAdd((long volatile*)(t1059), (long)(t1060));
                if (t1014 != (int)0) {
                    if (t1005 != (int)0) {
                        t1003 = (int)((int)(a4));
                        t1059 = (int)(*(int*)((char*)(t1003) + 4));
                        t1060 = (int)((int)&v_l28);
                        *(int*)((char*)(t1059)) = (int)(t1014);
                        ((C_00576620*)(t1060))->FUN_00576620();
                        t1003 = (int)(t1014);
                        ((il2c_vc3*)(t1003))->s1();
                        t1059 = (int)(t1005);
                        ((il2c_vc4*)(t1059))->s1();
                        t1089 = true;
                        return (bool)(t1089);
                    }
                }
                if (t1005 == (int)0) {
                    t1060 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013ffd40), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    if (t1060 != (int)0) {
                        t1003 = (int)(t1060);
                        t1059 = (int)((C_008333b0*)(t1003))->FUN_008333b0((unsigned int)(t1006));
                    } else {
                        t1059 = (int)((int)0);
                    }
                    t1006 = (int)((int)&v_l36);
                    ((C_00b5f950*)(t1006))->FUN_00b5f950((unsigned int)(t1059));
                    t1060 = (int)((int)&v_l36);
                    t1003 = (int)((*(int*)&v_l28[1]));
                    ((C_00ac9480*)(t1003))->FUN_00ac9480((unsigned int)(t1060));
                    t1005 = (int)((*(int*)&v_l36[0]));
                }
                if (t1004 != (int)0) {
                    t1107 = *(float*)((char*)(t1004) + 12);
                    t1059 = (int)(*(int*)((char*)(t1004) + 28));
                    t1006 = (int)(*(int*)((char*)(t1004) + 32));
                    *(float*)&v_l28[1] = t1107;
                    t1107 = *(float*)((char*)(t1004) + 16);
                    *(float*)&v_l36[0] = t1107;
                    t1107 = *(float*)((char*)(t1004) + 20);
                    t1112 = (float)(t1107 - (float)*(float*)((char*)(t1004) + 12));
                    *(float*)&a20 = t1112;
                    t1107 = *(float*)((char*)(t1004) + 24);
                    t1112 = (float)(t1107 - (float)*(float*)((char*)(t1004) + 16));
                    *(int*)&(a8) = (int)(t1059);
                } else {
                    t1004 = (int)((int)(*(int*)&a16));
                    if (t1004 <= (int)0) {
                        t1060 = (int)(t1005);
                        t1004 = (int)((C_008332a0*)(t1060))->FUN_008332a0();
                    }
                    t1006 = (int)((int)(*(int*)&a20));
                    *(int*)&(a8) = (int)(t1004);
                    if (t1006 <= (int)0) {
                        t1003 = (int)(t1005);
                        t1059 = (int)((C_008332d0*)(t1003))->FUN_008332d0();
                        t1006 = (int)(t1059);
                    }
                    t1107 = (float)0;
                    *(float*)&v_l36[0] = t1107;
                    *(float*)&v_l28[1] = t1107;
                    t1112 = 1.0f;
                    *(float*)&a20 = t1112;
                }
                *(float*)&a16 = t1112;
                if (t1014 == (int)0) {
                    t1004 = (int)FUN_00f473a0((unsigned int)((int)44), (unsigned int)((int)g_013ffd40), (unsigned int)(t1014), (unsigned int)(t1014), (unsigned int)(t1014), (unsigned int)(t1014));
                    if (t1004 != (int)0) {
                        t1060 = (int)((int)(a8));
                        t1003 = (int)(t1004);
                        t1059 = (int)((C_009579f0*)(t1003))->FUN_009579f0((unsigned int)(t1005), (unsigned int)(t1060), (unsigned int)(t1006), (float)((*(float*)&v_l28[1])), (float)((*(float*)&v_l36)), a20, a16, (unsigned int)(t1014));
                    } else {
                        t1059 = (int)((int)0);
                    }
                    t1006 = (int)((int)&x12);
                    ((C_00b5f950*)(t1006))->FUN_00b5f950((unsigned int)(t1059));
                    t1004 = (int)((*(int*)&v_l36[1]));
                    t1060 = (int)((int)&x12);
                    ((C_00ac9480*)(t1004))->FUN_00ac9480((unsigned int)(t1060));
                    t1014 = (int)((int)(x12));
                }
                t1003 = (int)((int)(a4));
                t1059 = (int)(*(int*)((char*)(t1003) + 4));
                *(int*)((char*)(t1059)) = (int)(t1014);
                t1006 = (int)((int)&v_l28);
                ((C_00576620*)(t1006))->FUN_00576620();
                if (t1014 != (int)0) {
                    t1004 = (int)(t1014);
                    ((il2c_vc5*)(t1004))->s1();
                }
                if (t1005 != (int)0) {
                    t1060 = (int)(t1005);
                    ((il2c_vc6*)(t1060))->s1();
                }
                t1161 = true;
                return (bool)(t1161);
            }
            if (t1014 == (int)0) {
                t1003 = (int)FUN_00f473a0((unsigned int)((int)44), (unsigned int)((int)g_013ffd40), (unsigned int)(t1014), (unsigned int)(t1014), (unsigned int)(t1014), (unsigned int)(t1014));
                if (t1003 != (int)0) {
                    t1112 = (float)0;
                    t1059 = (int)((int)1);
                    (*(int*)&v_l28[1]) = (int)(t1059);
                    (*(int*)&v_l28[2]) = (int)(t1059);
                    t1006 = (int)((int)&v_l16);
                    t1004 = (int)((int)&v_l28[1]);
                    *(float*)&v_l16[0] = t1112;
                    *(float*)&v_l16[1] = t1112;
                    t1107 = 1.0f;
                    t1060 = (int)(t1003);
                    *(float*)&v_l16[2] = t1107;
                    (*(float*)&v_l16[3]) = t1107;
                    t1003 = (int)((C_00957980*)(t1060))->FUN_00957980((unsigned int)(t1014), (unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1014));
                } else {
                    t1003 = (int)((int)0);
                }
                t1059 = (int)((int)&x12);
                ((C_00b5f950*)(t1059))->FUN_00b5f950((unsigned int)(t1003));
                t1006 = (int)((*(int*)&v_l36[1]));
                t1004 = (int)((int)&x12);
                ((C_00ac9480*)(t1006))->FUN_00ac9480((unsigned int)(t1004));
                t1014 = (int)((int)(x12));
            }
            t1060 = (int)((int)(a4));
            t1003 = (int)(*(int*)((char*)(t1060) + 4));
            *(int*)((char*)(t1003)) = (int)(t1014);
            t1059 = (int)((int)&v_l28);
        } else {
            if (t1027 != (int)1022 || (t1187 = (int)((int)(a4)), t1027 = (int)(*(int*)((char*)(t1187))), (unsigned short)*(unsigned short*)((char*)(t1027)) != (unsigned short)19)) {
                break;
            }
            t1027 = (int)FUN_0067dd60();
            t1006 = (int)((*(int*)&v_l16[2]));
            t1004 = (int)((*(int*)&v_l16[0]));
            t1060 = (int)(t1027);
            t1003 = (int)((il2c_vc7*)(t1060))->s8((int)(t1004), (int)(t1006), (int)((int)0));
            t1027 = (int)(t1003);
            *(int*)&(a4) = (int)(t1027);
            if (t1027 != (int)0) {
                t1006 = ((int)(t1027) ? (int)(t1027) + (int)8 : 0);
                t1004 = (int)((int)1);
                _InterlockedExchangeAdd((long volatile*)(t1006), (long)(t1004));
                if (t1005 == (int)0 || t1027 != (int)*(int*)((char*)(t1005) + 16)) {
                    t1060 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013ffd40), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    if (t1060 != (int)0) {
                        t1003 = (int)(t1060);
                        t1006 = (int)((C_008333b0*)(t1003))->FUN_008333b0((unsigned int)(t1027));
                    } else {
                        t1006 = (int)((int)0);
                    }
                    t1027 = (int)((int)&v_l36);
                    ((C_00b5f950*)(t1027))->FUN_00b5f950((unsigned int)(t1006));
                    t1004 = (int)((*(int*)&v_l28[1]));
                    t1060 = (int)((int)&v_l36);
                    ((C_00ac9480*)(t1004))->FUN_00ac9480((unsigned int)(t1060));
                    t1005 = (int)((*(int*)&v_l36[0]));
                }
                t1003 = (int)(*(int*)((char*)(t1187) + 4));
                t1006 = (int)((int)&a4);
                *(int*)((char*)(t1003)) = (int)(t1005);
                ((C_00576620*)(t1006))->FUN_00576620();
                if (t1014 != (int)0) {
                    t1027 = (int)(t1014);
                    ((il2c_vc8*)(t1027))->s1();
                }
                if (t1005 == (int)0) {
                    t1161 = true;
                    return (bool)(t1161);
                }
                t1004 = (int)(t1005);
                ((il2c_vc9*)(t1004))->s1();
                t1237 = true;
                return (bool)(t1237);
            }
            t1060 = (int)(*(int*)((char*)(t1187) + 4));
            *(int*)((char*)(t1060)) = (int)((int)0);
            t1059 = (int)((int)&a4);
        }
        ((C_00576620*)(t1059))->FUN_00576620();
    } while (0);
    if (t1014 != (int)0) {
        t1059 = (int)(t1014);
        ((il2c_vc10*)(t1059))->s1();
    }
    if (t1005 != (int)0) {
        t1014 = (int)(t1005);
        ((il2c_vc11*)(t1014))->s1();
    }
    t1255 = false;
    return (bool)(t1255);
}
