// 0x0069ec20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0069e3a0/s0069e3a0.cpp, src/game/SPEngine/SPObjectDatabase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s9(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s12(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s10(int, int);
};

struct C_004c0410 { void FUN_004c0410(unsigned int); };
extern "C" int __cdecl FUN_00932da0(...);

extern "C" bool __fastcall FUN_0069ec20(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x8;
    int t1002;
    bool t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1023;
    int t1029;
    int t1030;
    int t1033;
    int t1035;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1055;
    bool t1062;
    t1002 = (int)((int)(a8));
    t1003 = false;
    t1006 = (int)((int)(self));
    if ((unsigned int)(t1002) <= (unsigned int)1000000) {
        t1008 = (int)((int)(a4));
        t1011 = (int)(t1008);
        t1012 = (int)((il2c_vc0*)(t1011))->s6();
        t1016 = (int)(t1012);
        t1018 = (int)((il2c_vc1*)(t1016))->s9((int)((int)0));
        t1023 = (int)(((int)(t1006 + (int)84)));
        *(int*)&(x8) = (int)(t1018);
        ((C_004c0410*)(t1023))->FUN_004c0410((unsigned int)(((int)(t1002 + (int)1))));
        t1029 = (int)(t1008);
        t1030 = (int)((il2c_vc2*)(t1029))->s6();
        t1033 = (int)(*(int*)((char*)(((int)(t1006 + (int)84)))));
        t1035 = (int)(t1030);
        t1037 = (int)((il2c_vc3*)(t1035))->s12((int)(t1033), (int)(t1002));
        if (t1037 != (int)0) {
            t1040 = (int)(*(int*)((char*)(((int)(t1006 + (int)84)))));
            *(unsigned char*)((char*)(t1040) + t1002) = (unsigned char)(t1003);
            t1041 = (int)(*(int*)((char*)(((int)(t1006 + (int)84)))));
            t1042 = (int)FUN_00932da0((unsigned int)(t1041), (unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)1));
            t1045 = (int)((int)(a12));
            *(int*)((char*)(t1045)) = (int)(t1042);
            t1003 = true;
        }
        t1048 = (int)(t1008);
        t1049 = (int)((il2c_vc4*)(t1048))->s6();
        t1052 = (int)((int)(x8));
        t1055 = (int)(t1049);
        ((il2c_vc5*)(t1055))->s10((int)(t1052), (int)((int)0));
    }
    t1062 = t1003;
    return t1062;
}

