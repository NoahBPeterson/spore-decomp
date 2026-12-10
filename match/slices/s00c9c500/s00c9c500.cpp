// 0x00c9c500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9c1b0/s00c9c1b0.cpp, src/game/SPGonzago/SPTribeHut.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual float s28();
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
    virtual int s11();
};

extern "C" unsigned char g_01654c04[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c3f160 { int FUN_00c3f160(unsigned int, float); };
struct C_00c3f2d0 { void FUN_00c3f2d0(unsigned int); };
struct C_00c88670 { void FUN_00c88670(unsigned int); };
struct C_00c987b0 { void FUN_00c987b0(unsigned int); };

extern "C" void __fastcall FUN_00c9c500(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1022;
    int t1025;
    int t1031;
    int t1035;
    int t1037;
    int t1042;
    int t1046;
    int t1051;
    int t1052;
    float t20;
    int t1058;
    int t1065;
    int t29;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00b5b800();
    if (t1004 == (int)g_01654c04) {
        if ((int)*(int*)((char*)(t1003) + 512) == (int)0) {
            t1007 = (int)FUN_00b3d300();
            t1010 = (int)(t1007);
            t1011 = (int)((C_00b20c60*)(t1010))->FUN_00b20c60((unsigned int)((int)48704686));
            if (t1011 != (int)0) {
                t1015 = (int)(t1011);
                t1017 = (int)((il2c_vc0*)(t1015))->s3((int)((int)48699994));
                t1020 = (int)(t1017);
            } else {
                t1020 = (int)((int)0);
            }
            t1022 = (int)(*(int*)((char*)(t1003) + 512));
            if (t1020 != t1022) {
                if (t1020 != (int)0) {
                    t1025 = (int)(t1020);
                    ((il2c_vc1*)(t1025))->s0();
                }
                *(int*)((char*)(t1003) + 512) = (int)(t1020);
                if (t1022 != (int)0) {
                    t1031 = (int)(t1022);
                    ((il2c_vc2*)(t1031))->s1();
                }
            }
            t1035 = (int)(*(int*)((char*)(t1003) + 512));
            if (t1035 != (int)0) {
                t1037 = (int)(t1003 + (int)(-52));
                ((C_00c3f2d0*)(t1035))->FUN_00c3f2d0((unsigned int)(t1037));
            }
        }
    }
    t1042 = (int)(t1003);
    ((C_00c88670*)(t1042))->FUN_00c88670((unsigned int)((int)(a4)));
    t1046 = (int)FUN_00b5b800();
    if (t1046 == (int)g_01654c04) {
        t1051 = (int)(*(int*)((char*)(t1003) + 512));
        t1052 = (int)(t1003);
        t20 = (float)((il2c_vc3*)(t1052))->s28();
        t1058 = (int)(t1003);
        t1046 = (int)((C_00c3f160*)((int)(t1051)))->FUN_00c3f160((unsigned int)((int)((il2c_vc4*)(t1058))->s11()), (float)((t20 + t20)));
    }
    t1065 = (int)(*(int*)((char*)(t1003) + 508));
    if (t1065 != (int)0) {
        t29 = (int)((int)12);
        ((C_00c987b0*)(t1065))->FUN_00c987b0((unsigned int)(t29));
        return;
    }
    return;
}
