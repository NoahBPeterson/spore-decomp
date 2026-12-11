// 0x00c5ac60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5a580/s00c5a580.cpp, src/game/SPGonzago/SPMissionMultiStep.cpp.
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int s24();
};
struct il2c_bv16 { int d[4]; };

extern "C" unsigned char g_0146f5d4[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_004e0850(unsigned int, unsigned int, il2c_bv16);
struct C_00c44c80 { int FUN_00c44c80(); };
struct C_00c5a3b0 { void FUN_00c5a3b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c5ac60(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int v_l16[4];
    int t1023;
    int t11;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00c44c80*)((int)(self)))->FUN_00c44c80();
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1010 = (int)(*(int*)((char*)((int)(a4))));
        if (t1010 != (int)*(int*)((char*)((int)(a4)) + 4)) {
            t1011 = (int)((int)0);
            *(unsigned short*)((char*)(t1010)) = (unsigned short)((unsigned short)(t1011));
            t1012 = (int)(*(int*)((char*)((int)(a4))));
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1012);
        }
        t1013 = (int)((int)0);
        if ((int)*(int*)((char*)(t1005) + 516) >= t1013) {
            t1014 = (int)((int)g_01667bac);
            do {
                t1015 = (int)(*(int*)((char*)(t1005) + 496));
                t1016 = (int)(*(int*)((char*)(t1015) + (t1013)*4));
                t1019 = (int)((il2c_vc0*)(t1016))->s24();
                if (t1019 == (int)3 || t1019 == (int)9) {
                    t1022 = (int)((int)&v_l16);
                    t1023 = (int)(t1005);
                    (*(int*)&v_l16[0]) = (int)(t1014);
                    (*(int*)&v_l16[1]) = (int)(t1014);
                    (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
                    ((C_00c5a3b0*)(t1023))->FUN_00c5a3b0((unsigned int)(t1013), (unsigned int)(t1022));
                    t11 = (int)((int)&v_l16);
                    FUN_004e0850((unsigned int)((int)(a4)), (unsigned int)((int)g_0146f5d4), (*(il2c_bv16*)(t11)));
                    t1035 = (int)((*(int*)&v_l16[2]));
                    t1036 = (int)((*(int*)&v_l16[0]));
                    t1037 = (int)(t1035 - t1036);
                    t1038 = (int)(t1037 & (int)(-2));
                    if (t1038 > (int)2) {
                        if (t1036 != (int)0) {
                            FUN_00f47380((unsigned int)(t1036));
                        }
                    }
                }
                t1013 = (int)(t1013 + (int)1);
            } while (t1013 <= (int)*(int*)((char*)(t1005) + 516));
        }
    }
    return;
}
