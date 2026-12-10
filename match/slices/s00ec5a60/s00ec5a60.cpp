// 0x00ec5a60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec51a0/s00ec51a0.cpp.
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
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00ec4f70 { void FUN_00ec4f70(unsigned int, unsigned int); };
struct C_00ec5990 { bool FUN_00ec5990(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00ec5a60(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int v_l4;
    int t1007;
    int t1010;
    int t1011;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1034;
    int t1038;
    bool t1039;
    bool t1045;
    int t1050;
    bool t1057;
    t1003 = (int)((int)(self));
    ((C_00ec4f70*)((int)(self)))->FUN_00ec4f70((unsigned int)((int)1), (unsigned int)((int)0));
    v_l4 = (int)((int)0);
    t1007 = (int)FUN_0067dcd0();
    t1010 = (int)(v_l4);
    t1011 = (int)(t1007);
    if (t1010 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1010);
        v_l4 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1020 = (int)((int)&v_l4);
    t1021 = (int)(t1011);
    t1022 = (int)((il2c_vc1*)(t1021))->s3((int)((int)(a4)), (int)(t1020), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    if ((unsigned char)(t1022) != (unsigned char)0) {
        t1025 = (int)(v_l4);
        if (t1025 == (int)0) {
            t1057 = false;
            return (bool)(t1057);
        }
        t1028 = (int)((il2c_vc2*)(t1025))->s3((int)((int)(-415082678)));
        if (t1028 != (int)0) {
            t1034 = (int)(t1003);
            t1039 = ((C_00ec5990*)(t1034))->FUN_00ec5990((unsigned int)(t1028), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            t1038 = (int)(v_l4);
            if (t1038 != (int)0) {
                ((il2c_vc3*)(t1038))->s1();
            }
            t1045 = t1039;
            return t1045;
        }
    }
    t1050 = (int)(v_l4);
    if (t1050 != (int)0) {
        ((il2c_vc4*)(t1050))->s1();
    }
    t1057 = false;
    return (bool)(t1057);
}
