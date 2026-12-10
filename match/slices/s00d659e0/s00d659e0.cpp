// 0x00d659e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d65250/s00d65250.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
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
    virtual int s11();
};
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();
struct il2c_gm4 { int m(); };
typedef int (il2c_gm4::*il2c_gp4)();
struct il2c_gm5 { int m(); };
typedef int (il2c_gm5::*il2c_gp5)();
struct il2c_gm6 { int m(unsigned int, float, float); };
typedef int (il2c_gm6::*il2c_gp6)(unsigned int, float, float);
struct il2c_gm7 { int m(); };
typedef int (il2c_gm7::*il2c_gp7)();
struct il2c_gm8 { int m(); };
typedef int (il2c_gm8::*il2c_gp8)();

struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c0b780 { int FUN_00c0b780(); };
struct C_00c0b860 { int FUN_00c0b860(unsigned int); };
struct C_00c0b8a0 { int FUN_00c0b8a0(unsigned int); };
struct C_00c0c130 { int FUN_00c0c130(); };
struct C_00c0d560 { int FUN_00c0d560(unsigned int, float, float); };
struct C_00c12400 { int FUN_00c12400(unsigned int); };
struct C_00d65850 { int FUN_00d65850(); };
extern "C" int __cdecl FUN_00d65870(...);
extern "C" int __cdecl FUN_00d7d160(...);
extern "C" int __cdecl FUN_00d99980(...);
extern "C" int __cdecl FUN_00d999d0(...);

extern "C" bool __cdecl FUN_00d659e0(int a4, int a8, int a12, int a16, int a20)
{
    int t1005;
    int t1011;
    int t1026;
    int t1048;
    bool t1081;
    int t1083;
    int t1108;
    int t1116;
    int t1122;
    int t1145;
    int t1146;
    bool t1152;
    bool t1156;
    if ((int)(a16) != (int)0) {
        t1005 = (int)(((il2c_gm0*)(((int)((int)(a16)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a16)))))) + 8))))();
        if ((unsigned char)*(unsigned char*)((char*)(t1005) + 117) != (unsigned char)0) {
            t1011 = (int)(((il2c_gm1*)(((int)((int)(a16)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a16)))))) + 12))))();
            if ((unsigned char)(((int)((il2c_vc2*)(((int)(t1011))))->s11())) == (unsigned char)0) {
                if (((int)((C_008e7f80*)(((int)((int)(a16)))))->FUN_008e7f80()) == (int)2) {
                    t1026 = (int)((int)(a8));
                    if ((unsigned char)(((int)((C_00c0b780*)(t1026))->FUN_00c0b780())) != (unsigned char)0) {
                        if ((int)(a20) != (int)0) {
                            ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a8)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)262144), (unsigned int)((int)0), (float)((float)(5.0f)), (unsigned int)((int)(a20)));
                        }
                    }
                    return (bool)((true));
                }
                t1026 = (int)((int)(a8));
                if (((int)(((il2c_gm3*)(t1026))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 76))))()) != (int)(-1)) {
                    t1048 = (int)(((il2c_gm4*)(((int)((int)(a8)))))->*(*(il2c_gp4*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 76))))();
                    if (((int)(t1048)) == ((int)(((il2c_gm5*)(((int)((int)(a16)))))->*(*(il2c_gp5*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a16)))))) + 16))))())) {
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
                if ((int)(a20) != (int)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 2904)))) >> (int)8))) & (unsigned char)1)) == (unsigned char)0) {
                        if ((unsigned char)(((int)((C_00c0b8a0*)(((int)((int)(a8)))))->FUN_00c0b8a0((unsigned int)((int)(a20))))) != (unsigned char)0) {
                            if ((unsigned char)(((int)((C_00d65850*)(((int)((int)(a4)))))->FUN_00d65850())) == (unsigned char)0) {
                                t1081 = true;
                                return (bool)(t1081);
                            }
                        }
                    }
                    if ((unsigned char)(((int)((C_00c0c130*)(((int)((int)(a20)))))->FUN_00c0c130())) != (unsigned char)0) {
                        ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a8)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)16777216), (unsigned int)((int)0), (float)((float)(10.0f)), (unsigned int)((int)(a20)));
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
                t1083 = (int)(*(int*)((char*)((int)(a4)) + 52));
                if (t1083 != (int)0) {
                    if ((unsigned char)(((int)((C_00c12400*)(((int)((int)(a8)))))->FUN_00c12400((unsigned int)(t1083)))) != (unsigned char)0) {
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
                if (((unsigned char)((unsigned char)(a12) & (unsigned char)2)) != (unsigned char)0) {
                    if ((unsigned char)(((int)FUN_00d65870((unsigned int)((int)(a4)), (unsigned int)((int)(a8))))) != (unsigned char)0) {
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 2904)))) >> (int)8))) & (unsigned char)1)) != (unsigned char)0) {
                    if ((unsigned char)(((int)FUN_00d7d160((unsigned int)((int)(a8))))) == (unsigned char)0) {
                        t1081 = true;
                        return (bool)(t1081);
                    }
                }
                if ((int)(a20) != (int)0) {
                    if ((unsigned char)(((int)(((il2c_gm6*)(((int)((int)(a8)))))->*(*(il2c_gp6*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 192))))((unsigned int)((int)(a20)), (float)(*(float*)((char*)((int)(a4)) + 84)), (float)((float)0)))) == (unsigned char)0) {
                        if ((unsigned char)(((int)((C_00c0d560*)(((int)((int)(a8)))))->FUN_00c0d560((unsigned int)((int)(a20)), (float)(*(float*)((char*)((int)(a4)) + 80)), (float)((float)0)))) == (unsigned char)0) {
                            t1108 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a8)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)1024), (unsigned int)((int)0));
                            if (t1108 == (int)0) {
                                t1081 = true;
                                return (bool)(t1081);
                            }
                            if (((int)FUN_00d999d0((unsigned int)(t1108))) != (int)(a20)) {
                                t1081 = true;
                                return (bool)(t1081);
                            }
                        }
                    }
                }
                t1116 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a8)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)65536));
                if (t1116 != (int)0) {
                    t1122 = (int)(((int)FUN_00d99980((unsigned int)(t1116))));
                    if (t1122 != (int)0) {
                        if ((unsigned char)(((int)(((il2c_gm7*)(((int)((int)(a8)))))->*(*(il2c_gp7*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 208))))())) != (unsigned char)0) {
                            if (((int)(*(int*)((char*)(t1122) + 2848))) == (int)*(int*)((char*)((int)(a20)) + 2848)) {
                                if ((unsigned char)(((int)((C_00c0b860*)(((int)((int)(a20)))))->FUN_00c0b860((unsigned int)((int)(a8))))) == (unsigned char)0) {
                                    t1145 = (int)(*(int*)((char*)((int)(a8)) + 2892));
                                    t1146 = (int)(t1145 + (int)8);
                                    ((C_00bc98f0*)(t1146))->FUN_00bc98f0((unsigned int)((int)0), (unsigned int)((int)65536));
                                    t1152 = true;
                                    return (bool)(t1152);
                                }
                            }
                        }
                        if ((unsigned char)(((int)(((il2c_gm8*)(((int)((int)(a20)))))->*(*(il2c_gp8*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a20)))))) + 208))))())) == (unsigned char)0) {
                            t1156 = false;
                            return (bool)(t1156);
                        }
                        if (((int)(*(int*)((char*)(t1122) + 2848))) != (int)*(int*)((char*)((int)(a8)) + 2848)) {
                            t1156 = false;
                            return (bool)(t1156);
                        }
                        if ((unsigned char)(((int)((C_00c0b860*)(((int)((int)(a8)))))->FUN_00c0b860((unsigned int)((int)(a20))))) != (unsigned char)0) {
                            t1156 = false;
                            return (bool)(t1156);
                        }
                    }
                    t1145 = (int)(*(int*)((char*)((int)(a8)) + 2892));
                    t1146 = (int)(t1145 + (int)8);
                    ((C_00bc98f0*)(t1146))->FUN_00bc98f0((unsigned int)((int)0), (unsigned int)((int)65536));
                    t1152 = true;
                    return (bool)(t1152);
                }
                t1156 = false;
                return (bool)(t1156);
            }
        }
    }
    return (bool)((true));
}

