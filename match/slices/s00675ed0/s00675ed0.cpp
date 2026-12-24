// 0x00675ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01529498[];
struct C_00675d70 { int FUN_00675d70(); };
struct C_0069d400 { void FUN_0069d400(); };
struct C_0069d480 { void FUN_0069d480(); };
struct C_0069e040 { void FUN_0069e040(); };
struct C_0069e090 { int FUN_0069e090(unsigned int, unsigned int); };
struct C_0069fa60 { int FUN_0069fa60(unsigned int); };
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_00926020(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" unsigned char __fastcall FUN_00675ed0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int v_l20[5];
    bool t1043;
    unsigned char v_l29;
    int t1064;
    unsigned char t1089;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_006b1f90((unsigned int)((int)&FUN_011ac19c));
    t1008 = (int)(t1005);
    t1005 = (int)FUN_00926020((unsigned int)((int)36), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1005 != (int)0) {
        t1012 = (int)(t1005);
        t1005 = (int)((C_0069fa60*)(t1012))->FUN_0069fa60((unsigned int)(t1008));
        t1008 = (int)(t1005);
    } else {
        t1008 = (int)((int)0);
    }
    if (t1008 != (int)0) {
        t1012 = (int)(t1008);
        ((il2c_vc0*)(t1012))->s0();
    }
    {
        int v_l28[2];
        t1005 = (int)((int)&v_l28);
        ((C_0069e040*)(t1005))->FUN_0069e040();
        t1012 = (int)((int)&v_l20);
        t1005 = (int)((C_0069e090*)(t1012))->FUN_0069e090((unsigned int)(t1008), (unsigned int)((int)g_01529498));
        if ((unsigned char)(t1005) == (unsigned char)0) {
            t1012 = (int)((int)&v_l28);
            ((C_0069d400*)(t1012))->FUN_0069d400();
            if (t1008 != (int)0) {
                t1005 = (int)(t1008);
                ((il2c_vc1*)(t1005))->s1();
            }
            t1043 = false;
            return (unsigned char)(t1043);
        }
    }
    t1012 = (int)((il2c_vc2*)(((int)(*(int*)((char*)(t1004) + 8)))))->s5((int)(((int)((int)&v_l20))));
    v_l29 = (unsigned char)((unsigned char)(t1012));
    if ((unsigned char)(t1012) == (unsigned char)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)((int)188), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1005 != (int)0) {
            t1012 = (int)(t1005);
            t1005 = (int)((C_00675d70*)(t1012))->FUN_00675d70();
            t1012 = (int)(t1005);
        } else {
            t1012 = (int)((int)0);
        }
        t1005 = (int)(*(int*)((char*)(t1004) + 8));
        if (t1012 != t1005) {
            if (t1012 != (int)0) {
                t1064 = (int)(t1012);
                ((il2c_vc3*)(t1064))->s0();
            }
            *(int*)((char*)(t1004) + 8) = (int)(t1012);
            if (t1005 != (int)0) {
                t1004 = (int)(t1005);
                ((il2c_vc4*)(t1004))->s1();
            }
        }
    }
    t1012 = (int)((int)&v_l20);
    ((C_0069d480*)(t1012))->FUN_0069d480();
    {
        int v_l28[2];
        t1005 = (int)((int)&v_l28);
    }
    ((C_0069d400*)(t1005))->FUN_0069d400();
    if (t1008 == (int)0) {
        t1089 = (unsigned char)(v_l29);
        return (unsigned char)(t1089);
    }
    t1064 = (int)(t1008);
    ((il2c_vc5*)(t1064))->s1();
    t1089 = (unsigned char)(v_l29);
    return (unsigned char)(t1089);
}
