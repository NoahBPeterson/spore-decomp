// 0x00c962b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c95980/s00c95980.cpp, src/game/SPGonzago/SPTribe.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    int v_l52[3];
    int v_l40[3];
    int v_l28[3];
    int v_l16[4];
};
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
    virtual void s21(int);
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
    virtual void s14(int);
};
struct il2c_vc5 {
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
struct il2c_vc6 {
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
    virtual void s15(int);
};

struct C_00b183f0 { bool FUN_00b183f0(unsigned int); };
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250 { void FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct C_00c91250 { void FUN_00c91250(); };
struct C_00c95af0 { void FUN_00c95af0(); };

extern "C" bool __fastcall FUN_00c962b0(char* self, int edx_unused, int a4)
{
    int t1004;
    bool t1008;
    float t1019;
    float t1020;
    float t1021;
    int t1022;
    int t1026;
    int t1035;
    int t1036;
    int t1063;
    int t1068;
    float t1071;
    float t1072;
    float t1073;
    int t1075;
    int t1076;
    int t1077;
    float t1078;
    float t1079;
    float t1080;
    bool t1099;
    il2c_fr0 fr0;
    t1004 = (int)((int)(self));
    t1008 = ((C_00b183f0*)((int)(self)))->FUN_00b183f0((unsigned int)((int)(a4)));
    if (t1008 != (unsigned char)0) {
        ((C_00c95af0*)(((int)(t1004))))->FUN_00c95af0();
    }
    if ((int)*(int*)((char*)(t1004) + 608) == (int)0) {
        ((C_00c91250*)(((int)(t1004))))->FUN_00c91250();
        t1019 = *(float*)((char*)(t1004) + 744);
        (*(float*)&fr0.v_l52[0]) = t1019;
        t1020 = *(float*)((char*)(t1004) + 748);
        (*(float*)&fr0.v_l52[1]) = t1020;
        t1021 = *(float*)((char*)(t1004) + 752);
        (*(float*)&fr0.v_l52[2]) = t1021;
        t1022 = (int)FUN_00b3d300();
        t1026 = (int)((C_00b20c60*)(((int)(t1022))))->FUN_00b20c60((unsigned int)((int)103398142));
        if (t1026 != (int)0) {
            t1035 = (int)(((int)((il2c_vc0*)(((int)(t1026))))->s3((int)((int)103398124))));
        } else {
            t1035 = (int)((int)0);
        }
        t1036 = (int)(*(int*)((char*)(t1004) + 608));
        if (t1035 != t1036) {
            if (t1035 != (int)0) {
                ((il2c_vc1*)(((int)(t1035))))->s0();
            }
            *(int*)((char*)(t1004) + 608) = (int)(t1035);
            if (t1036 != (int)0) {
                ((il2c_vc2*)(((int)(t1036))))->s1();
            }
        }
        ((il2c_vc3*)(((int)(*(int*)((char*)(t1004) + 608)))))->s21((int)(t1004));
        ((il2c_vc4*)((((int)(*(int*)((char*)(t1004) + 608))) + (int)(52))))->s14((int)(((int)((int)&fr0.v_l52))));
        t1063 = (int)(*(int*)((char*)(t1004) + 872));
        t1068 = (int)((il2c_vc5*)(((int)(t1063 + (int)52))))->s23((int)(((int)((int)&fr0.v_l28))));
        t1071 = *(float*)((char*)(t1068));
        t1072 = *(float*)((char*)(t1068) + 4);
        t1073 = *(float*)((char*)(t1068) + 8);
        t1075 = (int)((int)&fr0.v_l40);
        t1076 = (int)((int)&fr0.v_l52);
        t1077 = (int)((int)&fr0.v_l16);
        _ReadWriteBarrier();
        t1078 = -t1071;
        t1079 = -t1072;
        t1080 = -t1073;
        _ReadWriteBarrier();
        *(float*)&fr0.v_l40[0] = t1078;
        (*(float*)&fr0.v_l40[1]) = t1079;
        (*(float*)&fr0.v_l40[2]) = t1080;
        ((C_00b7f250*)((int)FUN_00b3d350()))->FUN_00b7f250((unsigned int)(t1077), (unsigned int)(t1076), (unsigned int)(t1075));
        ((il2c_vc6*)((((int)(*(int*)((char*)(t1004) + 608))) + (int)(52))))->s15((int)(((int)((int)&fr0.v_l16))));
    }
    t1099 = t1008;
    return t1099;
}
