// 0x0061f530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061ecf0/s0061ecf0.cpp, src/game/SPEditors/_at_00610000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19(int, int, int, int);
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
    virtual int s10(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s14(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0152072c[];
extern "C" unsigned char g_015f5888[];
struct C_0061e5b0 { void FUN_0061e5b0(); };
struct C_0061ecf0 { int FUN_0061ecf0(unsigned int); };

extern "C" bool __fastcall FUN_0061f530(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1024;
    int t1030;
    unsigned char t17;
    int t1032;
    int t1035;
    int t20;
    int t1038;
    int t1040;
    int t1041;
    int t1044;
    int t1048;
    int t1054;
    int t1063;
    int t1069;
    int t1075;
    int t1076;
    int t1080;
    bool t1088;
    int t1095;
    bool t1103;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1007 = (int)((int)0);
    if (t1006 != t1007) {
        t1010 = (int)((il2c_vc0*)(t1006))->s3((int)((int)100203820));
        t1013 = (int)(t1010);
        if (t1013 != t1007) {
            t1014 = (int)(*(int*)((char*)(t1005) + 60));
            if (t1014 == t1007) {
                t1015 = (int)(t1005);
                ((C_0061e5b0*)(t1015))->FUN_0061e5b0();
            } else {
                if ((unsigned char)(((int)((il2c_vc1*)(t1014))->s19((int)((int)2), (int)((int)3), (int)((int)1), (int)(t1007)))) != (unsigned char)0) {
                    t1024 = (int)(*(int*)((char*)(t1005) + 60));
                    if ((unsigned char)(((int)((il2c_vc2*)(t1024))->s10((int)(t1007), (int)((int)2)))) != (unsigned char)0) {
                        t1030 = (int)(*(int*)((char*)(t1005) + 60));
                        t17 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1013) + 48) & (unsigned char)48);
                        if (t17 != (unsigned char)0) {
                            t1032 = (int)(*(int*)((char*)(t1013) + 36));
                        } else {
                            t1032 = (int)((int)16);
                        }
                        t1035 = (int)((il2c_vc3*)(t1030))->s7();
                        _ReadWriteBarrier();
                        t20 = (int)(t1035 + t1032);
                        t1038 = (int)(t20 + (int)96);
                        if ((unsigned int)(t1038) > (unsigned int)*(int*)((char*)(t1005) + 108)) {
                            t1040 = (int)((unsigned short)(*(unsigned short*)g_015f5888));
                            t1041 = (int)(*(int*)((char*)(t1005) + 64));
                            t1044 = (int)((int)(*(int*)g_0152072c));
                            ((il2c_vc4*)(t1041))->s14((int)(t1044), (int)(t1040));
                            t1048 = (int)(*(int*)((char*)(t1005) + 60));
                            ((il2c_vc5*)(t1048))->s6();
                            t1054 = (int)(t1005);
                            ((C_0061e5b0*)(t1054))->FUN_0061e5b0();
                        }
                    } else {
                        t1030 = (int)(*(int*)((char*)(t1005) + 60));
                        if (t1030 != t1007) {
                            *(int*)((char*)(t1005) + 60) = (int)(t1007);
                            ((il2c_vc6*)(t1030))->s2();
                        }
                        t1063 = (int)(*(int*)((char*)(t1005) + 64));
                        if (t1063 != t1007) {
                            *(int*)((char*)(t1005) + 64) = (int)(t1007);
                            ((il2c_vc7*)(t1063))->s2();
                        }
                    }
                }
            }
            if ((int)*(int*)((char*)(t1005) + 60) != t1007) {
                t1069 = (int)(*(int*)((char*)(t1005) + 64));
                if (t1069 != t1007) {
                    if (((int)((il2c_vc8*)(t1069))->s5()) == (int)0) {
                        t1075 = (int)(*(int*)((char*)(t1005) + 64));
                        t1076 = (int)(t1013);
                        if ((unsigned char)(((int)((C_0061ecf0*)(t1076))->FUN_0061ecf0((unsigned int)(t1075)))) != (unsigned char)0) {
                            t1080 = (int)(*(int*)((char*)(t1005) + 60));
                            ((il2c_vc9*)(t1080))->s6();
                            t1088 = true;
                            return (bool)(t1088);
                        }
                        t1080 = (int)(*(int*)((char*)(t1005) + 60));
                        if (t1080 != t1007) {
                            *(int*)((char*)(t1005) + 60) = (int)(t1007);
                            ((il2c_vc10*)(t1080))->s2();
                        }
                        t1095 = (int)(*(int*)((char*)(t1005) + 64));
                        if (t1095 != t1007) {
                            *(int*)((char*)(t1005) + 64) = (int)(t1007);
                            ((il2c_vc11*)(t1095))->s2();
                        }
                    }
                }
            }
        }
    }
    t1103 = false;
    return (bool)(t1103);
}
