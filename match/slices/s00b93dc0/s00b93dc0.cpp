// 0x00b93dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b930c0/s00b930c0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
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
    virtual int s11(int, int, int);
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
    virtual int s11(int, int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1250(...);

extern "C" float __cdecl FUN_00b93dc0(int a4, int a8)
{
    int x8;
    int t1001;
    int t1003;
    float t1005;
    float v_l20;
    int t1007;
    int t1010;
    int t1011;
    int t1021;
    int t1022;
    int t41;
    int t40;
    int t1026;
    int t44;
    int t48;
    int t43;
    int t1028;
    int t47;
    int t46;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    int t1050;
    int t1053;
    int t1059;
    float t1062;
    int t1063;
    int t1068;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)0);
    if (t1001 != t1003 && t1001 != (int)2) {
        t1005 = (float)((float)(65.573f));
    } else {
        t1005 = (float)((float)(48.5f));
    }
    v_l20 = (float)(t1005);
    *(int*)&(x8) = (int)(t1003);
    t1007 = (int)FUN_0067de30();
    t1010 = (int)((int)(x8));
    t1011 = (int)(t1007);
    if (t1010 != t1003) {
        int r1010 = (int)((int)(x8));
        *(int*)&(x8) = (int)(t1003);
        if (r1010 != 0) {
            ((il2c_vc0*)(r1010))->s1();
        }
    }
    t1021 = (int)(t1011);
    t1022 = (int)((il2c_vc1*)(t1021))->s11((int)((int)(a4)), (int)((int)48542924), (int)(((int)((int)&x8))));
    if ((unsigned char)(t1022) != (unsigned char)0) {
        int v_l24;
        int v_l12[3];
        (*(int*)&v_l12[0]) = (int)(t1003);
        (*(int*)&v_l12[1]) = (int)(t1003);
        (*(int*)&v_l12[2]) = (int)(t1003);
        switch ((unsigned int)(t1001)) {
          case 0:
            t41 = (int)(((int)((int)&v_l12)));
            t40 = (int)((int)71584186);
            t1031 = (int)((int)(x8));
            t48 = (int)(t1031);
            FUN_006a1250((unsigned int)(t48), (unsigned int)(t40), (unsigned int)(t41));
            break;
          case 1:
            t1026 = (int)((int)(x8));
            t44 = (int)((int)&v_l12);
            t48 = (int)(t1026);
            t43 = (int)((int)71584187);
            FUN_006a1250((unsigned int)(t48), (unsigned int)(t43), (unsigned int)(t44));
            break;
          case 2:
            t1028 = (int)((int)(x8));
            t47 = (int)((int)&v_l12);
            t48 = (int)(t1028);
            t46 = (int)((int)71584188);
            FUN_006a1250((unsigned int)(t48), (unsigned int)(t46), (unsigned int)(t47));
            break;
          case 3:
            t41 = (int)(((int)((int)&v_l12)));
            t40 = (int)((int)71584189);
            t1031 = (int)((int)(x8));
            t48 = (int)(t1031);
            FUN_006a1250((unsigned int)(t48), (unsigned int)(t40), (unsigned int)(t41));
            break;
        }
        (*(int*)&v_l12[2]) = (int)((int)1082294528);
        v_l24 = (int)(t1003);
        t1035 = (int)FUN_0067de30();
        t1038 = (int)(v_l24);
        t1039 = (int)(t1035);
        if (t1038 != t1003) {
            int r1038 = (int)(v_l24);
            v_l24 = (int)(t1003);
            if (r1038 != 0) {
                ((il2c_vc2*)(r1038))->s1();
            }
        }
        t1050 = (int)(t1039);
        t1022 = (int)((il2c_vc3*)(t1050))->s11((int)(((int)((*(int*)&v_l12[0])))), (int)(((int)((*(int*)&v_l12[2])))), (int)(((int)((int)&v_l24))));
        do {
            if ((unsigned char)(t1022) != (unsigned char)0) {
                int v_l16;
                t1053 = (int)(v_l24);
                if (t1053 == t1003) {
                    break;
                }
                t1022 = (int)((il2c_vc4*)(t1053))->s9((int)((int)71339735), (int)(((int)((int)&v_l16))));
                if ((unsigned char)(t1022) != (unsigned char)0) {
                    t1059 = (int)(v_l16);
                    if ((unsigned short)*(unsigned short*)((char*)(t1059) + 18) == (unsigned short)13) {
                        t1022 = (int)((C_0041ea70*)(t1059))->FUN_0041ea70();
                        t1062 = (float)(*(float*)((char*)(t1022)));
                        v_l20 = (float)(t1062);
                    }
                }
            }
            t1063 = (int)(v_l24);
            if (t1063 != t1003) {
                t1022 = (int)((il2c_vc5*)(t1063))->s1();
            }
        } while (0);
    }
    t1068 = (int)((int)(x8));
    if (t1068 != t1003) {
        t1022 = (int)((il2c_vc6*)(t1068))->s1();
    }
    return (float)(v_l20);
}
