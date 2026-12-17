// 0x007fdd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fd840/s007fd840.cpp, src/game/Spui/SPUIBehaviorWinAction.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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
    virtual void s16();
    virtual int s17();
};
struct il2c_gm2 { void m(unsigned char); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned char);
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};

struct C_007fb3b0 { bool FUN_007fb3b0(unsigned int); };
struct C_0093a3a0 { __int64 FUN_0093a3a0(); };

struct il2c_m1_007fdd10 {
    __forceinline void f(int t1003) {
        int t1015;
        int t1017;
        int t1019;
        int t1021;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            if ((int)(*(int*)((char*)(t1003) + 56)) != (int)0) {
                t1017 = (int)(*(int*)((char*)(t1003) + 56));
                t1019 = (int)(*(int*)((char*)(t1015)));
                t1021 = (int)((il2c_vc1*)(t1017))->s17();
                (((il2c_gm2*)(((int)(*(int*)((char*)this)))))->*(*(il2c_gp2*)&(*(int*)((char*)(t1019) + 48))))((unsigned char)(((unsigned char)((int)(t1021) == (int)((int)0)))));
            }
        }
    }
};
struct il2c_m2_007fdd10 {
    __forceinline void f() {
        int t1037;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            ((il2c_vc4*)(t1037))->s9();
        }
    }
};

extern "C" bool __fastcall FUN_007fdd10(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    unsigned char v_l9;
    int t1010;
    bool t1014;
    int t1033;
    int t1034;
    int t1043;
    __int64 t16;
    bool t1053;
    t1003 = (int)((int)(self));
    t1006 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1003))))) + 24))))();
    v_l9 = (unsigned char)((unsigned char)(t1006));
    t1010 = (int)(t1003);
    t1014 = ((C_007fb3b0*)(t1010))->FUN_007fb3b0((unsigned int)((int)(a4)));
    if (t1014 != (unsigned char)0) {
        ((il2c_m1_007fdd10*)((int)(t1003 + (int)60)))->f(t1003);
        if (v_l9 == (unsigned char)0) {
            t1033 = (int)(t1003);
            t1034 = (int)((il2c_vc3*)(t1033))->s6();
            if ((unsigned char)(t1034) != (unsigned char)0) {
                int v_l8[2];
                ((il2c_m2_007fdd10*)((int)(t1003 + (int)60)))->f();
                t1043 = (int)(t1003 + (int)72);
                t16 = (__int64)((C_0093a3a0*)(t1043))->FUN_0093a3a0();
                *(__int64*)&v_l8[0] = t16;

                *(float*)((char*)(t1003) + 68) = (float)((((*(__int64*)&v_l8)) * (float)*(float*)((char*)(t1043) + 20)));
            }
        }
    }
    t1053 = t1014;
    return t1053;
}
