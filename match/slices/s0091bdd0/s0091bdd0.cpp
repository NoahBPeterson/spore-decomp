// 0x0091bdd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091b5d0/s0091b5d0.cpp, src/game/UTFSpore_Win32/_at_00910000.cpp.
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
    virtual int s10(int, int);
};

struct C_0091bce0 { int FUN_0091bce0(unsigned int); };
struct C_0091bd70 { int FUN_0091bd70(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0091bdd0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int v_l64[16];
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1033;
    int t1037;
    int t1038;
    bool t1044;
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1004)) != (unsigned char)0) {
        t1006 = (int)(*(unsigned short*)((char*)(t1004) + 78));
        if ((unsigned short)(t1006) < (unsigned short)(((int)((int)65280)))) {
            t1009 = (int)((unsigned short)(t1006));
        } else {
            if ((unsigned short)(t1006) != (unsigned short)(((int)((int)65535)))) {
                t1044 = false;
                return (bool)(t1044);
            }
            if ((unsigned char)(((int)((C_0091bd70*)(((int)(t1004))))->FUN_0091bd70((unsigned int)((int)0), (unsigned int)((int)(a8))))) == (unsigned char)0) {
                t1044 = false;
                return (bool)(t1044);
            }
            t1009 = (int)(*(int*)((char*)((int)(a8)) + 40));
        }
        if ((unsigned char)(((int)((C_0091bd70*)(((int)(t1004))))->FUN_0091bd70((unsigned int)(t1009), (unsigned int)(((int)((int)&v_l64)))))) != (unsigned char)0) {
            if ((*(int*)&v_l64[1]) != (int)8) {
                do {
                    if ((unsigned char)*(unsigned char*)((char*)(t1004)) != (unsigned char)0) {
                        if (*(__int64*)((char*)(t1004) + 56) != 0) {
                            if ((unsigned short)*(unsigned short*)((char*)(t1004) + 74) != (unsigned short)0) {
                                t1022 = (int)(*(unsigned short*)((char*)(t1004) + 76));
                                break;
                            }
                        }
                    }
                    t1022 = (int)((int)0);
                } while (0);
                t1023 = (int)((int)0);
                if (t1022 > (int)0) {
                    do {
                        if ((unsigned char)(((int)((C_0091bd70*)(((int)(t1004))))->FUN_0091bd70((unsigned int)(t1023), (unsigned int)((int)(a8))))) != (unsigned char)0) {
                            t1033 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 8)))))->s10((int)(((int)(((int)(*(int*)((char*)((int)(a8))))) + (*(int*)&v_l64[6])))), (int)((int)0));
                            if ((unsigned char)(t1033) != (unsigned char)0 && (t1037 = (int)(t1004), t1038 = (int)((C_0091bce0*)(t1037))->FUN_0091bce0((unsigned int)((int)(a4))), (unsigned char)(t1038) != (unsigned char)0)) {
                                return (bool)((true));
                            }
                        }
                        t1023 = (int)(t1023 + (int)1);
                    } while (t1023 < t1022);
                }
            }
        }
    }
    t1044 = false;
    return (bool)(t1044);
}

