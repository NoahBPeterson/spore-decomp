// 0x00c275b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c267e0/s00c267e0.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_gm1 { int m(unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int);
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

struct C_00542b80 { void FUN_00542b80(unsigned int); };
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bca120 { void FUN_00bca120(); };
struct C_00bca180 { int FUN_00bca180(unsigned int); };
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00bca470 { void FUN_00bca470(); };
struct C_00bcaf70 { int FUN_00bcaf70(unsigned int, unsigned int, unsigned int); };
struct C_00c26450 { void FUN_00c26450(); };
struct C_00c26730 { void FUN_00c26730(unsigned int); };

extern "C" int __fastcall FUN_00c275b0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1007;
    int t32;
    int v_l144[36];
    int t1022;
    int t1025;
    int t1039;
    int t1043;
    int t1046;
    int t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1063;
    t1004 = (int)((int)(self));
    t1007 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)(t1004) + 2892)))))->FUN_00bca2c0();
    t32 = (int)(t1007);
    ((C_00bca470*)(((int)((int)&v_l144))))->FUN_00bca470();
    if (t32 != (int)0) {
        ((C_00c26730*)(((int)((int)&v_l144))))->FUN_00c26730((unsigned int)(t32));
    }
    t1022 = (int)((C_00bcaf70*)(((int)(*(int*)((char*)(t1004) + 2892)))))->FUN_00bcaf70((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)1));
    t1025 = (int)(t1022);
    if ((int)(a12) != (int)0) {
        ((C_00542b80*)(((int)(t1025 + (int)57))))->FUN_00542b80((unsigned int)((int)(a12)));
    }
    *(unsigned char*)((char*)(t1025) + 56) = (unsigned char)(((unsigned char)((int)((int)(a8)) != (int)((int)0))));
    ((C_00bc3130*)(((int)(t1025 + (int)8))))->FUN_00bc3130();
    if ((int)(a8) != (int)0) {
        t1039 = (int)(((il2c_gm0*)(((int)((int)(a8)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 12))))((unsigned int)((int)&FUN_01186577));
        t1043 = (int)(t1039);
        t1046 = (int)(((il2c_gm1*)(((int)((int)(a8)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 12))))((unsigned int)((int)92345471));
        if (t1043 != (int)0) {
            t1052 = (int)((il2c_vc2*)(((int)(t1043))))->s11();
            t1055 = (int)(*(int*)((char*)(t1052)));
            t1056 = (int)(*(int*)((char*)(t1052) + 4));
            t1057 = (int)(*(int*)((char*)(t1052) + 8));
        } else {
            t1055 = (int)(*(int*)((char*)(t1046) + 16));
            t1056 = (int)(*(int*)((char*)(t1046) + 20));
            t1057 = (int)(*(int*)((char*)(t1046) + 24));
        }
        *(int*)((char*)(t1025) + 44) = (int)(t1055);
        *(int*)((char*)(t1025) + 48) = (int)(t1056);
        *(int*)((char*)(t1025) + 52) = (int)(t1057);
    }
    ((C_00c26450*)(((int)(t1004))))->FUN_00c26450();
    if (t32 != (int)0) {
        t1063 = (int)((C_00bca180*)(((int)((int)&v_l144))))->FUN_00bca180((unsigned int)(t1025));
        if ((unsigned char)(t1063) == (unsigned char)0) {
            ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(t1004) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)16384), (unsigned int)((int)0), (float)((float)(3.402823466e38f)), (unsigned int)((int)0));
        }
    }
    ((C_00bca120*)(((int)((int)&v_l144))))->FUN_00bca120();
    return (int)(((int)(t1025)));
}

