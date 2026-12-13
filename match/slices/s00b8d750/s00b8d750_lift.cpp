// 0x00b8d750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8d750/s00b8d750.cpp.
struct il2c_S3 { int m[3]; };
extern "C" void __cdecl FUN_011989b7(...);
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
    virtual int s5(int, int, int, int, float);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38(int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067dd50(...);
struct C_00b7e1a0 { void FUN_00b7e1a0(); };
struct C_00b84270 { bool FUN_00b84270(); };
struct C_00b87bb0 { void FUN_00b87bb0(); };
struct C_00b8c0f0 { void FUN_00b8c0f0(); };
extern "C" int __cdecl FUN_00f48a80(...);

extern "C" bool __fastcall FUN_00b8d750(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int v_l12[3];
    int v_l16;
    int t1014;
    int t1017;
    int t1018;
    int t1026;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1042;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    bool t1076;
    bool t1085;
    int t1087;
    bool t1096;
    bool t1106;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)(t1004) + 36) != t1005) {
        ((C_00b8c0f0*)((int)(self)))->FUN_00b8c0f0();
    }
    *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)((int)(a4)));
    (*(int*)&v_l12[1]) = (int)((int)&FUN_011989b7);
    v_l16 = (int)(t1005);
    t1014 = (int)FUN_00f48a80();
    t1017 = (int)(v_l16);
    t1018 = (int)(t1014);
    if (t1017 != t1005) {
        int r1017 = (int)(v_l16);
        v_l16 = (int)(t1005);
        if (r1017 != 0) {
            ((il2c_vc0*)(r1017))->s1();
        }
    }
    t1026 = (int)((int)&v_l16);
    t1028 = (int)(t1018);
    t1029 = (int)((il2c_vc1*)(t1028))->s5((int)(((int)((int)&v_l12))), (int)(t1026), (int)((int)(a8)), (int)(t1005), 10.0f);
    t1032 = (int)(v_l16);
    if ((unsigned char)(t1029) != (unsigned char)0) {
        t1033 = (int)(*(int*)((char*)(t1004) + 32));
        t1034 = (int)(t1032);
        if (t1032 != t1033) {
            if (t1032 != (int)0) {
                ((il2c_vc2*)(t1032))->s0();
                t1032 = (int)(v_l16);
            }
            *(int*)((char*)(t1004) + 32) = (int)(t1034);
            if (t1033 != (int)0) {
                t1042 = (int)(t1033);
                ((il2c_vc3*)(t1042))->s1();
                t1032 = (int)(v_l16);
            }
        }
        *(int*)((char*)(t1004) + 36) = (int)(t1032);
        ((il2c_vc4*)(((int)(*(int*)((char*)(t1004) + 32)))))->s38((int)((int)0));
        t1052 = (int)(*(int*)((char*)(t1004) + 32));
        t1053 = (int)(*(int*)((char*)(t1052)));
        t1054 = (int)(t1053 + (int)140);
        t1059 = (int)(t1052);
        (((il2c_gm5*)(t1059))->*(*(il2c_gp5*)&(*(int*)((char*)(t1054)))))((unsigned int)(((int)FUN_0067dd50())));
        t1063 = (int)(t1004);
        *(unsigned char*)((char*)(t1004) + 120) = (unsigned char)((int)1);
        ((C_00b7e1a0*)(t1063))->FUN_00b7e1a0();
        t1067 = (int)(t1004);
        ((C_00b87bb0*)(t1067))->FUN_00b87bb0();
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1071 = (int)(t1004);
            t1076 = ((C_00b84270*)(t1071))->FUN_00b84270();
            if ((int)(v_l16) != (int)0) {
                t1075 = (int)(v_l16);
                ((il2c_vc6*)(t1075))->s1();
            }
            t1085 = t1076;
            return t1085;
        }
        if ((int)(v_l16) != (int)0) {
            t1087 = (int)(v_l16);
            ((il2c_vc7*)(t1087))->s1();
        }
        t1096 = true;
        return (bool)(t1096);
    }
    if (t1032 != t1005) {
        ((il2c_vc8*)(t1032))->s1();
    }
    t1106 = false;
    return (bool)(t1106);
}
