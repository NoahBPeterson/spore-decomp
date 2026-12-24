// 0x01048f00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual void s12(int);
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
    virtual void s12(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6dc0 { int FUN_00ba6dc0(unsigned int); };
extern "C" int __cdecl FUN_00fe3b30(...);
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021080(...);
struct C_01044b00 { int FUN_01044b00(unsigned int, unsigned int); };
struct C_01044b70 { void FUN_01044b70(); };
struct C_01045200 { void FUN_01045200(unsigned int, unsigned int); };
struct C_01045590 { int FUN_01045590(unsigned int, il2c_bi_i); };
struct C_01048d10 { void FUN_01048d10(); };

extern "C" void __fastcall FUN_01048f00(char* self, int edx_unused)
{
    int t1005;
    int t40;
    int t1020;
    unsigned char t1022;
    int t1023;
    int t1024;
    int t1029;
    int t1035;
    int t1041;
    int v_l4;
    int t1064;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    t1005 = (int)((int)(self));
    if (((int)FUN_01002bd0()) == (int)0) {
        return;
    }
    ((C_01044b70*)(((int)(t1005))))->FUN_01044b70();
    ((C_01048d10*)(((int)(t1005))))->FUN_01048d10();
    t40 = (int)FUN_01021080();
    if (((int)(*(int*)((char*)(t1005) + 96))) == ((int)(t1005 + (int)92))) {
        return;
    }
    t1020 = (int)(*(int*)((char*)(t1005) + 96));
    do {
        t1022 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 36));
        t1023 = (int)(*(int*)((char*)(t1020) + 16));
        t1024 = (int)(t1020 + (int)20);
        il2c_f1 = 0;
        il2c_f2 = 0;
        il2c_f3 = 0;
        if (((unsigned char)(t1022 & (unsigned char)12)) == (unsigned char)0) {
            if (((unsigned char)(t1022 & (unsigned char)2)) != (unsigned char)0) {
                if (t40 == (int)2) {
                    il2c_f1 = 1;
                }
            }
            if (il2c_f1 == 0) {
                if (((unsigned char)(t1022 & (unsigned char)1)) != (unsigned char)0) {
                    t1029 = (int)((C_00ba6dc0*)((int)FUN_00b3d2a0()))->FUN_00ba6dc0((unsigned int)(t1023));
                    if (t40 != (int)1) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        if ((unsigned char)(((int)FUN_00fe3b30((unsigned int)(t1029)))) != (unsigned char)0) {
                            il2c_f3 = 1;
                        }
                    }
                }
            }
        }
        il2c_f4 = 0;
        il2c_f5 = 0;
        if (il2c_f3 == 0) {
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    t1035 = (int)(*(int*)((char*)(t1024)));
                    if (t1035 == (int)0) {
                        il2c_f4 = 1;
                    }
                    if (il2c_f4 == 0) {
                        ((il2c_vc0*)(t1035))->s12((int)((int)1));
                        il2c_f5 = 1;
                    }
                }
            }
        }
        if (il2c_f5 == 0) {
            if (il2c_f4 == 0) {
                if (((int)(*(int*)((char*)(t1024)))) != (int)0) {
                    t1041 = (int)(*(int*)((char*)(t1024)));
                    ((il2c_vc1*)(t1041))->s12((int)((int)0));
                }
                if ((int)*(int*)((char*)(t1024) + 8) != (int)375726501) {
                    ((C_01045200*)(((int)(t1005))))->FUN_01045200((unsigned int)(t1024), (unsigned int)(t1023));
                }
                if ((int)*(int*)((char*)(t1024) + 8) == (int)(-1344976840)) {
                    if ((unsigned char)(((int)((C_01044b00*)(((int)(t1005))))->FUN_01044b00((unsigned int)(t1024), (unsigned int)(t1023)))) != (unsigned char)0) {
                        ((il2c_vc2*)(((int)(*(int*)((char*)(t1024))))))->s3((int)((int)1));
                        t1064 = (int)((C_01045590*)(((int)(t1005 + (int)88))))->FUN_01045590((unsigned int)(((int)((int)&v_l4))), (il2c_bi_i((int)(t1020))));
                        t1020 = (int)(*(int*)((char*)(t1064)));
                    }
                }
            }
        }
        t1020 = (int)(((int)FUN_00921580((unsigned int)(t1020))));
    } while (t1020 != ((int)(t1005 + (int)92)));
    return;
}
