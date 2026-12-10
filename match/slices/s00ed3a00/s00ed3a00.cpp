// 0x00ed3a00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ed37c0/s00ed37c0.cpp, src/game/SPEditors/_at_00ed0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};

extern "C" unsigned char g_016c7aa4[];
struct C_007f54d0 { int FUN_007f54d0(); };
struct C_00ecdb80 { int FUN_00ecdb80(); };
struct C_00ed1ec0 { void FUN_00ed1ec0(); };
struct C_00ed3120 { void FUN_00ed3120(unsigned int, unsigned int); };
struct C_00ed38a0 { void FUN_00ed38a0(unsigned int); };

extern "C" void __fastcall FUN_00ed3a00(char* self, int edx_unused)
{
    int t1048;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t27;
    int t1025;
    int t1027;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1047;
    int t1052;
    int t1053;
    int t1054;
    unsigned char t22;
    int t1055;
    int t1056;
    unsigned char t24;
    int il2c_f1;
    t1048 = (int)((int)(self));
    ((C_00ed1ec0*)((int)(self)))->FUN_00ed1ec0();
    t1008 = (int)((int)(*(int*)g_016c7aa4));
    t1009 = (int)(*(int*)((char*)(t1008) + 116));
    t1010 = (int)(*(int*)((char*)(t1009) + 16));
    t1011 = (int)(*(int*)((char*)(t1010) + 11252));
    t1012 = (int)(*(int*)((char*)(t1010) + 11256));
    if (t1011 != t1012) {
        do {
            t1013 = (int)(*(int*)((char*)(t1011)));
            t1014 = (int)(t1048);
            ((C_00ed38a0*)(t1014))->FUN_00ed38a0((unsigned int)(t1013));
            t1011 = (int)(t1011 + (int)10216);
        } while (t1011 != t1012);
    }
    t1018 = (int)((int)(*(int*)g_016c7aa4));
    t1019 = (int)(*(int*)((char*)(t1018) + 116));
    t1020 = (int)(*(int*)((char*)(t1019) + 16));
    t1021 = (int)(*(int*)((char*)(t1020) + 11300));
    if ((unsigned int)(t1021) < (unsigned int)1073741823) {
        t1022 = (int)(t1021 * (int)568);
        t1023 = (int)(t1022 + (int)*(int*)((char*)(t1020) + 11280));
    } else {
        t1023 = (int)(*(int*)((char*)(t1020) + 11284));
    }
    t1025 = (int)(t1023);
    t27 = (int)(*(int*)((char*)(t1020) + 11284));
    if (t27 != t1023) {
        do {
            t1027 = (int)(*(int*)((char*)(t1025) + 4));
            il2c_f1 = 0;
            if (t1027 != (int)(-2)) {
                t1029 = (int)(*(int*)((char*)(t1048) + 112));
                t1030 = (int)(*(int*)((char*)(t1048) + 116));
                if ((unsigned int)(t1029) < (unsigned int)(t1030)) {
                    do {
                        t1031 = (int)(*(int*)((char*)(t1029)));
                        t1032 = (int)((C_007f54d0*)(t1031))->FUN_007f54d0();
                        if (t1032 == t1027) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1029 = (int)(t1029 + (int)20);
                    } while ((unsigned int)(t1029) < (unsigned int)(t1030));
                }
                if (il2c_f1 == 0) {
                    t1035 = (int)(*(int*)((char*)(t1048) + 112));
                    t1036 = (int)(*(int*)((char*)(t1048) + 116));
                    if ((unsigned int)(t1035) < (unsigned int)(t1036)) {
                        for (;;) {
                            t1037 = (int)(*(int*)((char*)(t1035)));
                            t1038 = (int)((C_00ecdb80*)(t1037))->FUN_00ecdb80();
                            if ((unsigned char)(t1038) == (unsigned char)0) {
                                t1035 = (int)(t1035 + (int)20);
                                if ((unsigned int)(t1035) < (unsigned int)(t1036)) {
                                    continue;
                                }
                            } else {
                                t1041 = (int)(*(int*)((char*)(t1035)));
                                ((il2c_vc0*)(t1041))->s7((int)(t1027));
                                t1047 = (int)(*(int*)((char*)(t1035) + 4));
                                ((C_00ed3120*)(t1048))->FUN_00ed3120((unsigned int)(t1047), (unsigned int)((int)1));
                            }
                            break;
                        }
                    }
                }
            }
            do {
                t1052 = (int)(t1025);
                t1025 = (int)(t1025 + (int)568);
                t1053 = (int)(*(int*)((char*)(t1052)));
                t1054 = (int)((unsigned int)(t1053) >> (int)30);
                t22 = (unsigned char)((unsigned char)(t1054) & (unsigned char)1);
            } while (t22 == (unsigned char)0 && (t1055 = (int)(*(int*)((char*)(t1025))), t1056 = (int)((unsigned int)(t1055) >> (int)31), t24 = (unsigned char)((unsigned char)(t1056) & (unsigned char)1), t24 != (unsigned char)0));
        } while (t27 != t1025);
    }
    return;
}
