// 0x00d16620: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s12(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual int s10(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01479b30[];
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00932f30(...);
extern "C" int __cdecl FUN_0093c570(...);
extern "C" int __cdecl FUN_00d14600(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00d16620
extern "C" bool __cdecl FUN_00d16620(int a4, int a8)
{
    int t1003;
    int v_l20;
    int t1005;
    int t1008;
    int t1009;
    int t1015;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1029;
    int t1032;
    int t1035;
    unsigned short t1038;
    unsigned short t1039;
    int t1040;
    int t1041;
    unsigned char t1043;
    int t1044;
    int t1047;
    int t1050;
    int t1051;
    int v_l16[4];
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    unsigned int t1064;
    int t1063;
    int t1065;
    int t1066;
    int t1071;
    bool t1079;
    int t1081;
    bool t1089;
    t1003 = (int)((int)0);
    v_l20 = (int)(t1003);
    t1005 = (int)FUN_0067de30();
    t1008 = (int)(v_l20);
    t1009 = (int)(t1005);
    if (t1008 != t1003) {
        v_l20 = (int)(t1003);
        ((il2c_vc0*)(t1008))->s1();
    }
    t1015 = (int)FUN_00932f30((unsigned int)((int)g_01479b30), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1020 = (int)((int)&v_l20);
    t1021 = (int)(t1009);
    t1022 = (int)((il2c_vc1*)(t1021))->s12((int)(t1015), (int)(t1020));
    if ((unsigned char)(t1022) != (unsigned char)0) {
        t1025 = (int)(v_l20);
        t1029 = (int)((il2c_vc2*)(t1025))->s7((int)((int)(a4)));
        if ((unsigned char)(t1029) != (unsigned char)0) {
            t1032 = (int)(v_l20);
            t1035 = (int)((il2c_vc3*)(t1032))->s10((int)((int)(a4)));
            t1038 = (unsigned short)(*(unsigned short*)((char*)(t1035) + 16));
            t1039 = (unsigned short)(t1038 & (unsigned short)48);
            do {
                if (t1039 == (unsigned short)0) {
                    t1043 = (unsigned char)((int)(*(unsigned short*)((char*)(t1035) + 18)) != (int)((unsigned short)(t1003)));
                    t1040 = (int)((int)(t1043));
                } else {
                    t1040 = (int)(*(int*)((char*)(t1035) + 8));
                    if ((unsigned int)(t1040) > (unsigned int)96) {
                        break;
                    }
                }
                if (t1039 != (unsigned short)(t1003)) {
                    t1041 = (int)(*(int*)((char*)(t1035)));
                } else {
                    t1044 = (int)(*(unsigned short*)((char*)(t1035) + 18));
                    t1041 = (int)(((int)(t1044) != (int)((int)0)) ? (int)(t1035) : (int)((int)0));
                }
                t1047 = (int)((int)0);
                if ((unsigned int)(t1040) > (unsigned int)(t1003)) {
                    t1050 = (int)(t1041 + (int)16);
                    do {
                        t1051 = (int)((int)&v_l16);
                        t1052 = (int)FUN_0093c570((unsigned int)(t1051), (unsigned int)(t1050));
                        t1055 = (int)(*(int*)((char*)(t1052)));
                        t1056 = (int)FUN_00d14600((unsigned int)(t1055));
                        t1059 = (int)(t1056);
                        t1064 = (unsigned int)((unsigned int)(t1047) / (unsigned int)3);
                        t1063 = (int)((*(int*)&v_l16[0]));
                        *(int*)((char*)((int)(a8)) + ((int)(t1064))*4) = (int)(t1059);
                        t1065 = (int)((*(int*)&v_l16[2]));
                        t1066 = (int)(t1065 - t1063);
                        if (t1066 > (int)1) {
                            if (t1063 != (int)0) {
                                FUN_00f47380((unsigned int)(t1063));
                            }
                        }
                        t1047 = (int)(t1047 + (int)3);
                        t1050 = (int)(t1050 + (int)48);
                    } while ((unsigned int)(t1047) < (unsigned int)(t1040));
                }
                t1071 = (int)(v_l20);
                if (t1071 != (int)0) {
                    ((il2c_vc4*)(t1071))->s1();
                }
                t1079 = true;
                return (bool)(t1079);
            } while (0);
        }
    }
    t1081 = (int)(v_l20);
    if (t1081 != t1003) {
        ((il2c_vc5*)(t1081))->s1();
    }
    t1089 = false;
    return (bool)(t1089);
}
