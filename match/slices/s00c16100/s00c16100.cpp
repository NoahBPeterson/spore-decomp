// 0x00c16100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c15310/s00c15310.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_009cab60 { int FUN_009cab60(unsigned int); };
struct C_00c15150 { void FUN_00c15150(unsigned int, unsigned int); };

extern "C" unsigned char __cdecl FUN_00c16100(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    unsigned char t1020;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1034;
    int t1037;
    unsigned char t1042;
    bool t1047;
    bool t1049;
    t1001 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1001) + 60) != (int)0) {
        t1002 = (int)(*(volatile int*)((char*)(t1001) + 60));
        if (t1002 != (int)0) {
            t1006 = (int)((il2c_vc0*)(t1002))->s3((int)((int)(-828414407)));
            t1009 = (int)(t1006);
            if (t1009 != (int)0) {
                t1012 = (int)(t1009);
                t1013 = (int)((il2c_vc1*)(t1012))->s11();
                if ((unsigned char)(t1013) == (unsigned char)0) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1009) + 309) != (unsigned char)(t1013)) {
                        t1017 = (int)(*(int*)((char*)(t1001)));
                        t1018 = (int)(*(int*)((char*)(t1001) + 4));
                        t1019 = (int)(t1018 + t1017);
                        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1013));
                        if (t1017 < t1019) {
                            do {
                                t1021 = (int)(*(int*)((char*)(t1009) + 2900));
                                if (t1021 != (int)0) {
                                    t1022 = (int)(*(int*)((char*)(t1021) + 380));
                                    t1023 = (int)(t1022);
                                    t1024 = (int)((C_009cab60*)(t1023))->FUN_009cab60((unsigned int)(t1017));
                                    if (t1024 != (int)0) {
                                        t1027 = (int)(*(int*)((char*)(t1024) + 144));
                                        t1020 = (unsigned char)((int)0);
                                        if (t1027 != (int)0) {
                                            t1028 = (int)(*(int*)((char*)(t1027) + 4));
                                            t1029 = (int)((unsigned int)(t1028) >> (int)15);
                                            t1020 = (unsigned char)((unsigned char)(t1029) & (unsigned char)1);
                                        }
                                        if ((int)*(int*)((char*)(t1024) + 164) != (int)0) {
                                            t1030 = (int)(*(volatile int*)((char*)(t1024) + 164));
                                            if (t1030 != (int)0) {
                                                t1032 = (int)(t1030);
                                                t1034 = (int)((il2c_vc2*)(t1032))->s3((int)((int)&FUN_01186577));
                                                if (t1034 != (int)0) {
                                                    t1020 = (unsigned char)(t1020 | (unsigned char)*(unsigned char*)((char*)(t1034) + 117));
                                                }
                                            }
                                        }
                                        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(a4) | t1020);
                                        if (t1020 == (unsigned char)0) {
                                            t1037 = (int)(t1009);
                                            ((C_00c15150*)(t1037))->FUN_00c15150((unsigned int)(t1017), (unsigned int)((int)1));
                                        }
                                    }
                                }
                                t1017 = (int)(t1017 + (int)1);
                            } while (t1017 < t1019);
                        }
                        t1042 = (unsigned char)((unsigned char)(a4));
                        return (unsigned char)(t1042);
                    }
                }
            }
        }
        t1047 = false;
        return (unsigned char)(t1047);
    }
    t1049 = false;
    return (unsigned char)(t1049);
}

