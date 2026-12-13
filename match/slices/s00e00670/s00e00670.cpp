// 0x00e00670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dff790/s00dff790.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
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
    virtual int s17();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_016a1344[];
extern "C" int __cdecl FUN_00401030(...);
extern "C" int __cdecl FUN_00401040(...);
extern "C" int __cdecl FUN_0067cb10(...);
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_00e00670(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1010;
    int t7;
    int t29;
    int t1018;
    int t1016;
    int t1021;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    int t1034;
    int t1038;
    int t1048;
    int t1051;
    int t1055;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    t1006 = (int)((int)(self));
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    if ((int)(a8) == (int)0) {
        if ((int)(a4) == (int)72) {
            il2c_f2 = 1;
        }
        if (il2c_f2 == 0) {
            if ((int)(a4) == (int)191) {
                il2c_f3 = 1;
            }
            if (il2c_f3 == 0) {
                il2c_f4 = 1;
            }
        }
    }
    il2c_f5 = 0;
    il2c_f6 = 0;
    if (il2c_f4 == 0) {
        if (il2c_f3 == 0) {
            if (il2c_f2 == 0) {
                if ((int)(a8) != (int)1) {
                    il2c_f5 = 1;
                }
                if (il2c_f5 == 0) {
                    if ((int)(a4) != (int)191) {
                        il2c_f6 = 1;
                    }
                }
            }
        }
        if (il2c_f6 == 0) {
            if (il2c_f5 == 0) {
                t1007 = (int)FUN_00401040();
                il2c_f1 = 0;
                if ((unsigned char)*(unsigned char*)((char*)(t1007) + 28) != (unsigned char)0) {
                    t1010 = (int)FUN_0067dcc0();
                    t7 = (int)((int)96057964);
                    t29 = (int)(t1010);
                    t1018 = (int)((il2c_vc0*)(t29))->s5((int)(t7), (int)((int)0), (int)((int)0));
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    t1010 = (int)FUN_0067dcc0();
                    t7 = (int)((int)85066339);
                    t1016 = (int)(t1010);
                    t1018 = (int)((il2c_vc1*)(t1016))->s5((int)(t7), (int)((int)0), (int)((int)0));
                }
            }
        }
    }
    if ((int)(a4) == (int)66) {
        if ((int)(a8) == (int)0) {
            t1021 = (int)((int)(*(int*)g_016a1344));
            if ((unsigned char)*(unsigned char*)((char*)(t1021) + 239) == (unsigned char)0) {
                t1022 = (int)FUN_0067cb10();
                t1026 = (int)(t1022);
                t1018 = (int)((il2c_vc2*)(t1026))->s5();
                if ((unsigned char)(t1018) == (unsigned char)0) {
                    t1030 = (int)((int)(*(int*)g_016a1344));
                    if ((int)*(int*)((char*)(t1030) + 492) != (int)1) {
                        t1031 = (int)FUN_00401030();
                        if ((unsigned char)*(unsigned char*)((char*)(t1031) + 28) != (unsigned char)0) {
                            t1034 = (int)FUN_0067dcc0();
                            t1038 = (int)(t1034);
                            ((il2c_vc3*)(t1038))->s5((int)((int)91549862), (int)((int)(a8)), (int)((int)(a8)));
                            return;
                        }
                        t1048 = (int)(t1006);
                        t1018 = (int)((il2c_vc4*)(t1048))->s17();
                        if ((unsigned char)(t1018) != (unsigned char)0) {
                            t1051 = (int)FUN_0067dcc0();
                            t1055 = (int)(t1051);
                            t1018 = (int)((il2c_vc5*)(t1055))->s5((int)((int)85066340), (int)((int)0), (int)((int)0));
                        }
                    }
                }
            }
        }
    }
    return;
}
