// 0x00944e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00943f60/s00943f60.cpp.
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
    virtual signed char s10(int, int);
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
    virtual signed char s10(int, int);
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
    virtual signed char s8(int);
};

extern "C" unsigned char g_0143f214[];
struct C_0061e200 { void FUN_0061e200(unsigned int, unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_009421b0 { void FUN_009421b0(unsigned int); };
struct C_009435b0 { void FUN_009435b0(unsigned int); };
struct C_00944bd0 { void FUN_00944bd0(); };

extern "C" bool __fastcall FUN_00944e10(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t90000;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    signed char t1013;
    int t1016;
    int t1017;
    int t1018;
    signed char t1021;
    int t1024;
    int t1025;
    int t1026;
    signed char t1029;
    int t1032;
    int t1033;
    int t1038;
    int t1044;
    int t1053;
    if ((int)(a4) != (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 44));
        if (t1005 != (int)0) {
            if ((unsigned int)*(int*)((char*)(t1005) + 16) <= (unsigned int)2) {
                if ((int)*(int*)((char*)(t1005) + 4) == (int)5) {
                    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 40) != (unsigned char)0) {
                        t90000 = (int)&*(int*)((char*)(t1005) + 16);
                        *(int*)((char*)(t90000)) += (int)1;
                        t1006 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        *(int*)((char*)(t1006) + 20) = (int)((int)0);
                        t1007 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        *(int*)((char*)(t1007) + 4) = (int)((int)1);
                        t1008 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1009 = (int)(*(int*)((char*)(t1008) + 28));
                        t1010 = (int)(*(int*)((char*)(t1009) + 3468));
                        if (t1010 != (int)0) {
                            t1013 = (signed char)((il2c_vc0*)(t1010))->s10((int)((int)0), (int)((int)0));
                            if ((unsigned char)(t1013) == (unsigned char)0) {
                                return false;
                            }
                        }
                        t1016 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1017 = (int)(*(int*)((char*)(t1016) + 28));
                        t1018 = (int)(*(int*)((char*)(t1017) + 3472));
                        if (t1018 != (int)0) {
                            t1021 = (signed char)((il2c_vc1*)(t1018))->s10((int)((int)0), (int)((int)0));
                            if ((unsigned char)(t1021) == (unsigned char)0) {
                                return false;
                            }
                            t1024 = (int)(*(int*)((char*)((int)(a4)) + 44));
                            t1025 = (int)(*(int*)((char*)(t1024) + 28));
                            t1026 = (int)(*(int*)((char*)(t1025) + 3472));
                            t1029 = (signed char)((il2c_vc2*)(t1026))->s8((int)((int)0));
                            if ((unsigned char)(t1029) == (unsigned char)0) {
                                return false;
                            }
                        }
                        t1032 = (int)(*(int*)((char*)((int)(a4)) + 44));
                        t1033 = (int)(*(int*)((char*)(t1032) + 36));
                        if (t1033 != (int)0) {
                            ((C_00944bd0*)(t1033))->FUN_00944bd0();
                        }
                        t1038 = (int)&*(int*)((char*)((int)(self)) + 96);
                        ((C_009221b0*)(t1038))->FUN_009221b0((unsigned int)((int)g_0143f214));
                        t1044 = (int)&*(int*)((char*)((int)(self)) + 148);
                        ((C_009435b0*)(t1044))->FUN_009435b0((unsigned int)(*(int*)((char*)((int)(a4)) + 44)));
                        ((C_00922270*)(t1038))->FUN_00922270();
                        if ((unsigned char)(a8) != (unsigned char)0) {
                            t1053 = (int)&*(int*)((char*)((int)(a4)) + 12);
                            ((C_0061e200*)(t1053))->FUN_0061e200((unsigned int)((int)0), (unsigned int)((int)(-1)));
                            *(unsigned short*)((char*)((int)(a4)) + 28) = (unsigned short)((unsigned short)0);
                            ((C_009421b0*)((int)(self)))->FUN_009421b0((unsigned int)(*(int*)((char*)((int)(a4)) + 32)));
                        }
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
