// 0x0093a8b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00939a60/s00939a60.cpp, src/game/UTFSpore_Win32/EAStreamAdapter.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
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
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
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
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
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
    virtual void s10(int, int);
};


extern "C" int __cdecl FUN_0093a8b0(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1005;
    int t1008;
    int t1014;
    int t1015;
    int v_l4;
    int t1018;
    int t1019;
    int t1024;
    int t1025;
    int t1026;
    unsigned char t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1039;
    unsigned char v_l5;
    int t1045;
    int t1046;
    int t1051;
    int t1055;
    int t1058;
    int t1063;
    int il2c_f1;
    int il2c_f2;
    _ReadWriteBarrier();
    t1001 = (int)((int)(a4));
    _ReadWriteBarrier();
    t1004 = (int)(t1001);
    t1005 = (int)((il2c_vc0*)(t1004))->s5();
    if (t1005 != (int)0) {
        t1008 = (int)((int)0);
        return (int)(t1008);
    }
    t1015 = (int)((int)0);
    t1014 = (int)((int)0);
    v_l4 = (int)(t1014);
    if (a8 == t1014) {
        t1018 = (int)(t1001);
        t1019 = (int)((il2c_vc1*)(t1018))->s9((int)(t1014));
        v_l4 = (int)(t1019);
    }
    t1024 = (int)((int)&a4);
    t1025 = (int)(t1001);
    t1026 = (int)((il2c_vc2*)(t1025))->s12((int)(t1024), (int)((int)1));
    il2c_f1 = 0;
    il2c_f2 = 0;
    do {
        if (t1026 == (int)1) {
            do {
                t1029 = (unsigned char)((unsigned char)(a4));
                t1014 = (int)(t1014 + (int)1);
                if (!(t1029 == (unsigned char)13 || t1029 == (unsigned char)10)) {
                    if (a8 != (int)0) {
                        t1030 = (int)((int)(a12));
                        t1031 = (int)(t1030 - (int)1);
                        if ((unsigned int)(t1015) < (unsigned int)(t1031)) {
                            *(unsigned char*)((char*)(a8)) = (unsigned char)(t1029);
                            a8 = (int)(a8 + (int)1);
                        }
                    }
                    t1034 = (int)((int)&a4);
                    t1035 = (int)(t1001);
                    t1015 = (int)(t1015 + (int)1);
                    t1026 = (int)((il2c_vc3*)(t1035))->s12((int)(t1034), (int)((int)1));
                } else {
                    v_l5 = (unsigned char)(t1029);
                    if (t1029 == (unsigned char)13) {
                        t1045 = (int)((int)&v_l5);
                        t1046 = (int)(t1001);
                        t1026 = (int)((il2c_vc4*)(t1046))->s12((int)(t1045), (int)((int)1));
                    }
                    if (t1026 != (int)1 || v_l5 == (unsigned char)10) {
                        il2c_f1 = 1;
                        break;
                    }
                    t1051 = (int)(t1001);
                    ((il2c_vc5*)(t1051))->s10((int)((int)(-1)), (int)((int)1));
                    il2c_f2 = 1;
                    break;
                }
            } while (t1026 == (int)1);
            if (il2c_f2 != 0) {
                break;
            }
            if (il2c_f1 != 0) {
                break;
            }
            if (t1014 != (int)0) {
                break;
            }
        }
        t1015 = (int)((int)(-2));
    } while (0);
    if (a8 != (int)0) {
        *(unsigned char*)((char*)(a8)) = (unsigned char)((int)0);
        t1039 = (int)(t1015);
        return (int)(t1039);
    }
    t1055 = (int)(v_l4);
    t1058 = (int)(t1001);
    ((il2c_vc6*)(t1058))->s10((int)(t1055), (int)((int)0));
    t1063 = (int)(t1015);
    return (int)(t1063);
}
