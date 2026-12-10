// 0x00bda3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015d9c68[];
extern "C" int __cdecl FUN_0067de30(...);

extern "C" int __cdecl FUN_00bda3b0(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int t1002;
    int t1005;
    int t1006;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int v_l4;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    unsigned char t14;
    int t1032;
    int t1035;
    int t1036;
    int t1042;
    int t1044;
    v_l8 = (int)((int)0);
    t1002 = (int)FUN_0067de30();
    t1005 = (int)(v_l8);
    t1006 = (int)(t1002);
    if (t1005 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1005);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1014 = (int)((int)&v_l8);
    t1017 = (int)(t1006);
    t1018 = (int)((il2c_vc1*)(t1017))->s11((int)((int)(a4)), (int)((int)(a8)), (int)(t1014));
    if ((unsigned char)(t1018) != (unsigned char)0) {
        t1021 = (int)(v_l8);
        t1024 = (int)((int)&v_l4);
        t1026 = (int)((il2c_vc2*)(t1021))->s9((int)((int)(a12)), (int)(t1024));
        if ((unsigned char)(t1026) != (unsigned char)0) {
            t1029 = (int)(v_l4);
            t1030 = (int)(*(unsigned short*)((char*)(t1029) + 18));
            do {
                if ((unsigned short)(t1030) != (unsigned short)9) {
                    if ((unsigned short)(t1030) != (unsigned short)16) {
                        t1031 = (int)((int)g_015d9c68);
                        break;
                    }
                }
                t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1029) + 16) & (unsigned char)48);
                if (t14 != (unsigned char)0) {
                    t1031 = (int)(*(int*)((char*)(t1029)));
                } else {
                    t1032 = (int)((unsigned short)(t1030));
                    t1031 = (int)(((int)(t1032) != (int)((int)0)) ? (int)(t1029) : (int)((int)0));
                }
            } while (0);
            t1035 = (int)(v_l8);
            t1036 = (int)(*(int*)((char*)(t1031)));
            if (t1035 != (int)0) {
                ((il2c_vc3*)(t1035))->s1();
            }
            t1042 = (int)(t1036);
            return (int)(t1042);
        }
    }
    t1044 = (int)(v_l8);
    if (t1044 != (int)0) {
        ((il2c_vc4*)(t1044))->s1();
    }
    return (int)((int)(a16));
}
