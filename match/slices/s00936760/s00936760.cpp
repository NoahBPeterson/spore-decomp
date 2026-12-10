// 0x00936760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00936090/s00936090.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0143e98c[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" bool __fastcall FUN_00936760(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    bool t1011;
    int t1059;
    int t1020;
    int t1021;
    int t1022;
    bool t1030;
    int t1037;
    int t1038;
    int t1039;
    int t1052;
    int t1053;
    bool t1066;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1007 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + 36))))();
        if ((int)(a4) == t1007) {
            t1011 = false;
            return (bool)(t1011);
        }
    }
    t1059 = (int)(t1004 + (int)32);
    ((C_009221b0*)(((int)(t1059))))->FUN_009221b0((unsigned int)((int)g_0143e98c));
    t1020 = (int)(*(int*)((char*)(t1004) + 8));
    t1021 = (int)(*(int*)((char*)(t1004) + 12));
    if ((unsigned int)(t1020) < (unsigned int)(t1021)) {
        do {
            t1022 = (int)(*(int*)((char*)(t1020)));
            if (t1022 == (int)(a4)) {
                if ((unsigned char)(a8) != (unsigned char)0) {
                    ((il2c_vc1*)(t1022))->s6((int)((int)1));
                }
                t1037 = (int)(*(int*)((char*)(t1004) + 12));
                t1038 = (int)(*(int*)((char*)(t1037) - 4));
                t1039 = (int)(*(int*)((char*)(t1020)));
                if (t1038 != t1039) {
                    if (t1038 != (int)0) {
                        ((il2c_vc2*)(((int)(t1038))))->s1();
                    }
                    *(int*)((char*)(t1020)) = (int)(t1038);
                    if (t1039 != (int)0) {
                        ((il2c_vc3*)(((int)(t1039))))->s2();
                    }
                }
                *(int*)((char*)(t1004) + 12) += (int)(-4);
                t1052 = (int)(*(volatile int*)((char*)(t1004) + 12));
                t1053 = (int)(*(int*)((char*)(t1052)));
                if (t1053 != (int)0) {
                    ((il2c_vc4*)(t1053))->s2();
                }
                ((C_00922270*)(t1059))->FUN_00922270();
                t1066 = true;
                return (bool)(t1066);
            }
            t1020 = (int)(t1020 + (int)4);
        } while ((unsigned int)(t1020) < (unsigned int)(t1021));
    }
    ((C_00922270*)(((int)(t1059))))->FUN_00922270();
    t1030 = false;
    return (bool)(t1030);
}

