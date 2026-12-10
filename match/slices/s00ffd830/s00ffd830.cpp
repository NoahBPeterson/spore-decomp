// 0x00ffd830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ffd220/s00ffd220.cpp, src/game/SPGonzago/SPSimulatorPlayerUFO.cpp.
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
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
    virtual int s23(int);
};

struct C_00bce5c0 { int FUN_00bce5c0(); };
struct C_00ffd710 { int FUN_00ffd710(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ffd830(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    float t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1022;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    t1005 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 64));
        t1009 = (int)(*(int*)((char*)((int)(a4)) + 1868));
        t1010 = (int)((il2c_vc0*)(t1006))->s19();
        if (t1009 == t1010) {
            t1013 = (float)((float)(100.0f));
            if (!(t1013 > (float)*(float*)((char*)((int)(a4)) + 1864))) {
                return;
            }
        }
    }
    t1014 = (int)(*(int*)((char*)(t1005) + 220));
    if ((int)(a4) != t1014) {
        if ((int)(a4) != (int)0) {
            t1015 = (int)(*(int*)((char*)((int)(a4))));
            t1017 = (int)((int)(a4));
            t1010 = (int)(((il2c_gm1*)(t1017))->*(*(il2c_gp1*)&(*(int*)((char*)(t1015)))))();
        }
        *(int*)((char*)(t1005) + 220) = (int)((int)(a4));
        if (t1014 != (int)0) {
            t1022 = (int)(t1014);
            t1010 = (int)((il2c_vc2*)(t1022))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1005) + 212) != (int)0) {
        if ((int)*(int*)((char*)(t1005) + 220) != (int)0) {
            t1025 = (int)(*(volatile int*)((char*)(t1005) + 212));
            if (t1025 != (int)0) {
                t1028 = (int)((il2c_vc3*)(t1025))->s23((int)((int)70710037));
                if (t1028 != (int)0) {
                    t1031 = (int)(*(int*)((char*)(t1005) + 220));
                    t1032 = (int)(t1028);
                    t1010 = (int)((C_00bce5c0*)(t1032))->FUN_00bce5c0();
                    if (t1010 == t1031) {
                        return;
                    }
                }
            }
            t1035 = (int)(t1005);
            t1010 = (int)((C_00ffd710*)(t1035))->FUN_00ffd710((unsigned int)((int)0), (unsigned int)((int)0));
        }
    }
    return;
}

