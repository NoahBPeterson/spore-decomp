// 0x005c1870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s11(int, int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
};

extern "C" unsigned char g_01510d07[];
extern "C" unsigned char g_015fd918[];
struct C_005c0cd0 { void FUN_005c0cd0(); };
struct C_005c1570 { void FUN_005c1570(unsigned int); };
struct C_005eefd0 { bool FUN_005eefd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dd30(...);

extern "C" bool __fastcall FUN_005c1870(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int v_l12[3];
    int t1009;
    int t1010;
    bool t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1026;
    int t1031;
    int t1035;
    int t1040;
    bool t1043;
    int t1046;
    bool t1047;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t1000 == (int)91900873) {
        t1004 = (int)((int)(a8));
        t1005 = (int)(*(int*)((char*)(t1004) + 32));
        if (t1005 == (int)*(int*)((char*)(t1003) + 144)) {
            t1006 = (int)(*(int*)((char*)(t1004)));
            t1007 = (int)(*(int*)((char*)(t1004) + 8));
            (*(int*)&v_l12[2]) = (int)(t1006);
            t1008 = (int)(*(int*)((char*)(t1004) + 16));
            t1004 = (int)(*(int*)((char*)(t1004) + 24));
            (*(int*)&v_l12[0]) = (int)(t1007);
            (*(int*)&v_l12[1]) = (int)(t1008);
            if (t1004 != (int)*(int*)((char*)(t1003) + 12)) {
                if (t1004 != (int)(-1)) {
                    t1013 = false;
                    return (bool)(t1013);
                }
            }
            t1009 = (int)((int)&v_l12);
            t1010 = (int)(t1003 + (int)(-32));
            ((C_005c1570*)(t1010))->FUN_005c1570((unsigned int)(t1009));
        }
        t1013 = false;
        return (bool)(t1013);
    }
    t1015 = (int)((int)(*(int*)g_015fd918));
    t1016 = (int)(*(int*)((char*)(t1015) + 60));
    if ((int)*(int*)((char*)(t1016) + 280) != (int)0) {
        if (t1000 == (int)100986785) {
            t1017 = (int)((int)(a8));
            t1004 = (int)(*(int*)((char*)(t1017) + 8));
            if (t1004 == (int)g_01510d07) {
                t1013 = false;
                return (bool)(t1013);
            }
            t1018 = (int)(*(int*)((char*)(t1003) + 172));
            t1019 = (int)(t1018 - (int)1);
            if (t1019 == (int)0) {
                switch ((unsigned int)(t1004)) {
                  case 84966170:
                    *(int*)((char*)(t1003) + 172) = (int)((int)0);
                    break;
                  case 84966167:
                    t1022 = (int)FUN_0067dd30();
                    t1026 = (int)(t1022);
                    ((il2c_vc0*)(t1026))->s11((int)((int)100967777), (int)((int)0));
                    t1031 = (int)FUN_0067dd30();
                    t1035 = (int)(t1031);
                    ((il2c_vc1*)(t1035))->s15();
                    *(int*)((char*)(t1003) + 172) = (int)((int)0);
                }
                t1040 = (int)(t1003 + (int)(-32));
                ((C_005c0cd0*)(t1040))->FUN_005c0cd0();
            }
            t1043 = false;
            return (bool)(t1043);
        }
    }
    t1046 = (int)(t1003);
    t1047 = (bool)((C_005eefd0*)(t1046))->FUN_005eefd0((unsigned int)(t1000), (unsigned int)(a8));
    return (bool)((unsigned char)(t1047));
    t1013 = false;
    return (bool)(t1013);
}
