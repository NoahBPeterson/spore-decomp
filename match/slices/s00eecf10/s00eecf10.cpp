// 0x00eecf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eec5c0/s00eec5c0.cpp.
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
};

extern "C" void __cdecl FUN_00407190(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_00eeca60(...);

extern "C" int __cdecl FUN_00eecf10(int a4)
{
    int t1002;
    int v_l12[3];
    int t1003;
    int t1007;
    int v_l16;
    int t1009;
    int t1012;
    int t1013;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    char v_l17;
    int t1034;
    int t1038;
    int t1044;
    int t1046;
    int t1048;
    int t1050;
    t1002 = (int)((int)&v_l12);
    t1003 = (int)((int)(-346284658));
    FUN_00eeca60((unsigned int)(t1002), (unsigned int)((int)(a4)));
    t1007 = (int)((*(int*)&v_l12[1]));
    if ((unsigned int)(t1007) <= (unsigned int)122552425) {
        if (t1007 != (int)122552425) {
            if (t1007 != (int)44628799) {
                if (t1007 == (int)60969246) {
                    v_l16 = (int)((int)0);
                    t1009 = (int)FUN_0067de30();
                    t1012 = (int)(v_l16);
                    t1013 = (int)(t1009);
                    if (t1012 != (int)0) {
                        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1012);
                        v_l16 = (int)((int)0);
                        _ReadWriteBarrier();
                        rq1->s1();
                    }
                    t1019 = (int)((*(int*)&v_l12[2]));
                    t1022 = (int)((int)&v_l16);
                    t1023 = (int)((*(int*)&v_l12[0]));
                    t1024 = (int)(t1013);
                    t1025 = (int)((il2c_vc1*)(t1024))->s11((int)(t1023), (int)(t1019), (int)(t1022));
                    if ((unsigned char)(t1025) != (unsigned char)0) {
                        t1029 = (int)(v_l16);
                        t1030 = (int)((int)&v_l17);
                        *(unsigned char*)&(v_l17) = (unsigned char)((int)0);
                        FUN_00407190((unsigned int)(t1029), (unsigned int)((int)(-1665623853)), (unsigned int)(t1030));
                        t1034 = (int)((unsigned char)(v_l17));
                        t1003 = (int)(((int)(t1034) != (int)((int)0)) ? (int)((int)192825210) : (int)((int)377167700));
                    }
                    t1038 = (int)(v_l16);
                    if (t1038 != (int)0) {
                        ((il2c_vc2*)(t1038))->s1();
                        t1044 = (int)(t1003);
                        return (int)(t1044);
                    }
                }
            } else {
                t1046 = (int)((int)(-1988134739));
                return (int)(t1046);
            }
        } else {
            t1048 = (int)((int)(-1954195752));
            return (int)(t1048);
        }
    } else {
        t1050 = (int)((int)(-1965034152));
        if (t1007 == (int)129207207) {
            return (int)(t1050);
        }
    }
    t1050 = (int)(t1003);
    return (int)(t1050);
}
