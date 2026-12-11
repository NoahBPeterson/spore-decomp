// 0x0064c280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0064bc50/s0064bc50.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
struct il2c_S3 { int m[3]; };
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc1 {
    virtual void s0(int);
};
struct il2c_vc2 {
    virtual void s0(int);
};
struct il2c_vc3 {
    virtual void s0(int);
};

struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };
struct C_0064a400 { void FUN_0064a400(unsigned int, unsigned int, unsigned int); };
struct C_0064c0d0 { void FUN_0064c0d0(); };
struct C_00656740 { int FUN_00656740(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0064c280(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t37;
    int t1014;
    int t1071;
    int t1017;
    int t1026;
    int t1025;
    int t1027;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1046;
    int t1053;
    int t1054;
    int t1059;
    int t1061;
    int t1078;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 428) != (unsigned char)(t1004)) {
        t1005 = (int)(*(int*)((char*)(t1003) + 200));
        if (t1005 != t1004) {
            t1006 = (int)((C_00656740*)(t1005))->FUN_00656740((unsigned int)((int)2));
            if ((unsigned char)(t1006) != (unsigned char)0) {
                t1009 = (int)(t1003);
                ((C_0064c0d0*)(t1009))->FUN_0064c0d0();
                return;
            }
        }
    }
    t37 = (int)(*(int*)((char*)(t1003) + 416));
    if (t37 == t1004) {
        if ((int)*(int*)((char*)(t1003) + 420) == t1004) {
            return;
        }
    }
    t1014 = (int)(*(int*)((char*)(t1003) + 204));
    if (t1014 != (int)*(int*)((char*)(t1003) + 208)) {
        int v_l20[5];
        t1071 = (int)(*(int*)((char*)(t1003) + 420));
        t1017 = (int)(((int)(*(volatile int*)((char*)(t1003) + 208))) - t1014);
        t1026 = (int)(t1017 / (int)20);
        t1025 = (int)((int)0);
        (*(int*)&v_l20[0]) = (int)(t1004);
        (*(int*)&v_l20[1]) = (int)(t1004);
        (*(int*)&v_l20[2]) = (int)(t1004);
        if (t1026 != (int)0) {
            t1027 = (int)((int)0);
            do {
                t1029 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 204)))) + t1027 + 16));
                if (t1029 != t1004) {
                    t1032 = (int)((il2c_vc0*)(t1029))->s16();
                    if ((int)*(int*)((char*)(t1032)) != t1004) {
                        t1035 = (int)((*(int*)&v_l20[1]));
                        if ((unsigned int)(t1035) < (unsigned int)((*(int*)&v_l20[2]))) {
                            t1036 = (int)(t1035);
                            t1037 = (int)(t1035 + (int)12);
                            (*(int*)&v_l20[1]) = (int)(t1037);
                            if (t1036 != t1004) {
                                *(il2c_S3*)((char*)(t1036)) = *(il2c_S3*)((char*)(t1032));
                            }
                        } else {
                            t1041 = (int)((int)&v_l20);
                            ((C_004e3e10*)(t1041))->FUN_004e3e10((unsigned int)(t1035), (unsigned int)(t1032));
                        }
                    }
                }
                t1046 = (int)(((int)(*(int*)((char*)(t1003) + 208))) - (int)*(int*)((char*)(t1003) + 204));
                t1053 = (int)(t1046 / (int)20);
                t1025 = (int)(t1025 + (int)1);
                t1027 = (int)(t1027 + (int)20);
            } while ((unsigned int)(t1025) < (unsigned int)(t1053));
        }
        t1054 = (int)(t1003);
        ((C_0064a400*)(t1054))->FUN_0064a400((unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
        if (t37 != t1004) {
            t1059 = (int)((*(int*)&v_l20[0]));
            t1061 = (int)(t37);
            if (t1059 != (*(int*)&v_l20[1])) {
                ((il2c_vc1*)(t1061))->s0((int)(t1059));
            } else {
                int v_l32[3];
                (*(int*)&v_l32[0]) = (int)(t1004);
                (*(int*)&v_l32[1]) = (int)(t1004);
                (*(int*)&v_l32[2]) = (int)(t1004);
                ((il2c_vc2*)(t1061))->s0((int)(((int)((int)&v_l32))));
            }
        }
        if (t1071 != t1004) {
            ((il2c_vc3*)(t1071))->s0((int)(((int)((int)&v_l20))));
        }
        t1078 = (int)((*(int*)&v_l20[0]));
        if (t1078 != t1004) {
            if ((int)*(int*)((char*)(t1078) - 4) != t1004) {
                FUN_00f47380((unsigned int)(t1078));
            }
        }
    }
    return;
}
