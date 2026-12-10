// 0x006b13b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_fr0 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16[2];
    int v_l8[2];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual int s10(int, int);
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
    virtual int s11();
};

struct C_006b0da0 { void FUN_006b0da0(unsigned int, unsigned int, unsigned int); };
struct C_006b1200 { int FUN_006b1200(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0093a780(...);
extern "C" int __cdecl FUN_0093a800(...);

extern "C" bool __fastcall FUN_006b13b0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    bool t1061;
    bool t1064;
    il2c_fr0 fr0;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l28);
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)0));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        if (fr0.v_l28 == (int)1280464177) {
            t1009 = (int)((int)&fr0.v_l24);
            t1010 = (int)FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1009), (unsigned int)((int)1), (unsigned int)((int)0));
            if ((unsigned char)(t1010) != (unsigned char)0) {
                t1015 = (int)(t1001);
                t1016 = (int)((il2c_vc0*)(t1015))->s7();
                t1019 = (int)(fr0.v_l24);
                t1020 = (int)(t1019 + (int)4);
                if ((unsigned int)(t1016) >= (unsigned int)(t1020)) {
                    t1023 = (int)(t1001);
                    t1024 = (int)((il2c_vc1*)(t1023))->s10((int)(t1019), (int)((int)0));
                    if ((unsigned char)(t1024) != (unsigned char)0) {
                        t1027 = (int)((int)&a4);
                        t1028 = (int)FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)0));
                        if ((unsigned char)(t1028) != (unsigned char)0) {
                            t1033 = (int)(t1001);
                            t1034 = (int)((il2c_vc2*)(t1033))->s11();
                            t1037 = (int)((int)(a4));
                            if ((unsigned int)(t1034) >= (unsigned int)(t1037)) {
                                if (t1037 != (int)0) {
                                    do {
                                        if ((unsigned int)(t1037) < (unsigned int)8) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        t1038 = (int)(t1037 - (int)8);
                                        *(int*)&(a4) = (int)(t1038);
                                        t1039 = (int)((int)&fr0.v_l16);
                                        t1040 = (int)FUN_0093a800((unsigned int)(t1001), (unsigned int)(t1039), (unsigned int)((int)1), (unsigned int)((int)0));
                                        if ((unsigned char)(t1040) == (unsigned char)0) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        t1043 = (int)((*(int*)&fr0.v_l16[1]));
                                        t1044 = (int)((*(int*)&fr0.v_l16[0]));
                                        t1045 = (int)((int)&fr0.v_l20);
                                        t1046 = (int)(t1005);
                                        ((C_006b0da0*)(t1046))->FUN_006b0da0((unsigned int)(t1045), (unsigned int)(t1044), (unsigned int)(t1043));
                                        t1050 = (int)(fr0.v_l20);
                                        t1051 = (int)(t1005 + (int)52);
                                        if (t1050 != t1051) {
                                            t1052 = (int)(*(int*)((char*)(t1050) + 8));
                                        } else {
                                            t1052 = (int)((int)0);
                                        }
                                        t1053 = (int)((int)&fr0.v_l8);
                                        t1054 = (int)((int)&a4);
                                        t1055 = (int)((C_006b1200*)(t1052))->FUN_006b1200((unsigned int)(t1001), (unsigned int)(t1054), (unsigned int)(t1053));
                                        if ((unsigned char)(t1055) == (unsigned char)0) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        *(__int64*)((char*)(t1005) + 64) += (*(__int64*)&fr0.v_l8);
                                        t1037 = (int)((int)(a4));
                                    } while (t1037 != (int)0);
                                }
                                t1061 = true;
                                return (bool)(t1061);
                            }
                        }
                    }
                }
            }
        }
    }
    t1064 = false;
    return (bool)(t1064);
}

