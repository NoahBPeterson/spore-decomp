// 0x00de70a0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
struct il2c_vc0 {
    virtual void s0(int);
};
struct il2c_vc1 {
    virtual void s0(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1(int);
};

extern "C" unsigned char g_01401158[];
extern "C" unsigned char g_014011d0[];
struct C_0056e2d0 { void FUN_0056e2d0(unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
extern "C" int __cdecl FUN_00675990(...);
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_0093c5a0(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00de70a0
extern "C" unsigned char __cdecl FUN_00de70a0(int a4, int a8, int a12)
{
    int t1003;
    unsigned char t1004;
    int v_l52;
    unsigned char v_l53;
    int t1008;
    int t1010;
    int t1013;
    int t1017;
    unsigned char t10;
    int t1022;
    int t1023;
    int t1024;
    unsigned char t15;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1040;
    int t21;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1055;
    int t34;
    int t1060;
    int t1061;
    t1003 = (int)((int)0);
    t1004 = (unsigned char)((int)1);
    v_l52 = (int)(t1003);
    v_l53 = (unsigned char)(t1004);
    if ((int)*(int*)((char*)((int)(a12)) + 20) != t1003) {
        int v_l32[4];
        int v_l48[4];
        int v_l16[4];
        if ((int)(a8) != t1003) {
            t1008 = (int)(t1003 + (int)1);
            t1010 = (int)FUN_0093c5a0((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)(a8)), (unsigned int)((int)(-1)));
        } else {
            t1013 = (int)((int)&v_l48);
            t1008 = (int)((int)2);
            (*(int*)&v_l48[0]) = (int)(t1003);
            (*(int*)&v_l48[1]) = (int)(t1003);
            (*(int*)&v_l48[2]) = (int)(t1003);
            ((C_00579a90*)(t1013))->FUN_00579a90((unsigned int)(t1003));
            t1010 = (int)((int)&v_l48);
        }
        t1017 = (int)((int)&v_l32);
        ((C_0056e2d0*)(t1017))->FUN_0056e2d0((unsigned int)(t1010));
        t10 = (unsigned char)((unsigned char)(t1008) & (unsigned char)2);
        if (t10 != (unsigned char)0) {
            t1022 = (int)((*(int*)&v_l48[0]));
            t1023 = (int)(((int)((*(int*)&v_l48[2]))) - t1022);
            t1024 = (int)(t1023 & (int)(-2));
            t1008 = (int)(t1008 & (int)(-3));
            if (t1024 > (int)2) {
                if (t1022 != t1003) {
                    FUN_00f47380((unsigned int)(t1022));
                }
            }
        }
        t15 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
        if (t15 != (unsigned char)0) {
            t1029 = (int)((*(int*)&v_l16[0]));
            t1030 = (int)(((int)((*(int*)&v_l16[2]))) - t1029);
            t1031 = (int)(t1030 & (int)(-2));
            if (t1031 > (int)2) {
                if (t1029 != t1003) {
                    FUN_00f47380((unsigned int)(t1029));
                }
            }
        }
        t1035 = (int)((*(int*)&v_l32[0]));
        t1040 = (int)((int)(a4));
        if (t1035 != (*(int*)&v_l32[1])) {
            t21 = (int)(t1035);
            ((il2c_vc0*)(t1040))->s0((int)(t21));
        } else {
            t21 = (int)((int)g_014011d0);
            ((il2c_vc1*)(t1040))->s0((int)(t21));
        }
        t1044 = (int)(*(int*)((char*)((int)(a12)) + 8));
        t1045 = (int)((int)(a12) + (int)4);
        if (t1044 != t1045) {
            do {
                if (v_l53 == (unsigned char)0 || (t1046 = (int)(t1044 + (int)16), t1047 = (int)FUN_00675990((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1046), (unsigned int)((int)g_01401158)), v_l53 = (unsigned char)((int)1), (unsigned char)(t1047) == (unsigned char)0)) {
                    v_l53 = (unsigned char)((int)0);
                }
                t1050 = (int)FUN_00921580((unsigned int)(t1044));
                t1044 = (int)(t1050);
            } while (t1044 != t1045);
        }
        t1055 = (int)((int)(a4));
        if (t1035 != (*(int*)&v_l32[1])) {
            t34 = (int)(t1035);
            ((il2c_vc2*)(t1055))->s1((int)(t34));
        } else {
            t34 = (int)((int)g_014011d0);
            ((il2c_vc3*)(t1055))->s1((int)(t34));
        }
        t1060 = (int)(((int)((*(int*)&v_l32[2]))) - t1035);
        t1061 = (int)(t1060 & (int)(-2));
        if (t1061 > (int)2) {
            if (t1035 != (int)0) {
                FUN_00f47380((unsigned int)(t1035));
            }
        }
        t1004 = (unsigned char)(v_l53);
    }
    return (unsigned char)(t1004);
}
