// 0x00a13840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a12f90/s00a12f90.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int);
};

struct C_00594410 { void FUN_00594410(unsigned int); };
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a13840(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int v_l8[2];
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1050;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&a4);
    t1005 = (int)((int)&v_l8);
    t1006 = (int)(t1003 + (int)5180);
    t1007 = (int)(t1006);
    ((C_00645ed0*)(t1007))->FUN_00645ed0((unsigned int)(t1005), (unsigned int)(t1004));
    t1011 = (int)(*(int*)((char*)(t1006) + 8));
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    t1013 = (int)((*(int*)&v_l8[0]));
    if (t1013 != (int)*(int*)((char*)(t1012) + (t1011)*4)) {
        t1015 = (int)(*(int*)((char*)(t1013) + 4));
        t1017 = (int)((int)(a8));
        t1019 = (int)(t1015 + (int)4);
        t1020 = (int)(t1019);
        ((il2c_vc0*)(t1020))->s5((int)(t1017));
        t1026 = (int)(t1019);
        t1027 = (int)((il2c_vc1*)(t1026))->s6();
        if (t1027 == (int)0) {
            t1033 = (int)(t1015);
            ((il2c_vc2*)(t1033))->s11((int)((int)0));
            t1037 = (int)((int)&v_l8);
            t1038 = (int)(t1003 + (int)20);
            t1039 = (int)(t1038);
            ((C_00594410*)(t1039))->FUN_00594410((unsigned int)(t1037));
            t1043 = (int)(*(int*)((char*)(t1038) + 8));
            t1044 = (int)(*(int*)((char*)(t1038) + 4));
            t1045 = (int)(*(int*)((char*)(t1044) + (t1043)*4));
            t1046 = (int)((*(int*)&v_l8[0]));
            if (t1046 != t1045) {
                t1047 = (int)((*(int*)&v_l8[1]));
                do {
                    t1048 = (int)(*(int*)((char*)(t1046) + 4));
                    t1050 = (int)((int)(a4));
                    ((il2c_vc3*)(t1048))->s7((int)(t1050), (int)(t1015));
                    t1046 = (int)(*(int*)((char*)(t1046) + 8));
                    if (t1046 == (int)0) {
                        do {
                            t1046 = (int)(*(int*)((char*)(t1047) + 4));
                            t1047 = (int)(t1047 + (int)4);
                        } while (t1046 == (int)0);
                    }
                } while (t1046 != t1045);
            }
        }
    }
    return;
}
