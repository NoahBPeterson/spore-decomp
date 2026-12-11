// 0x00f2ae60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f2a490/s00f2a490.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00f257f0 { void FUN_00f257f0(unsigned int); };
struct C_00f28280 { void FUN_00f28280(unsigned int); };
struct C_00f28dd0 { void FUN_00f28dd0(unsigned int, unsigned int); };
struct C_00f29030 { void FUN_00f29030(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00f2ae60(int a4, int a8)
{
    int x8;
    int t1002;
    int t1006;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    int t1029;
    int t1051;
    int t1034;
    int t1035;
    int t1039;
    int t1042;
    int t1046;
    int t1047;
    int t1056;
    t1002 = (int)((int)(a8));
    t1006 = (int)(t1002);
    ((C_00f28dd0*)(t1006))->FUN_00f28dd0((unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))));
    t1013 = (int)((int)0);
    t1014 = (int)((int)(a4));
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1014);
    *(int*)&(x8) = (int)(t1013);
    t1015 = (int)rq1->s8();
    t1019 = (int)(t1015);
    t1021 = (int)((il2c_vc1*)(t1019))->s6();
    FUN_0093a780((unsigned int)(t1021), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)(t1013));
    t1029 = (int)(t1002);
    ((C_00f28280*)(t1029))->FUN_00f28280((unsigned int)(((int)((int)(x8)))));
    t1051 = (int)(t1013);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1013)) {
        do {
            int v_l56[14];
            t1034 = (int)((int)(-1));
            t1035 = (int)((int)&v_l56);
            (*(int*)&v_l56[0]) = (int)(t1013);
            (*(int*)&v_l56[1]) = (int)(t1013);
            (*(int*)&v_l56[2]) = (int)(t1013);
            (*(int*)&v_l56[3]) = (int)(t1013);
            (*(int*)&v_l56[4]) = (int)(t1034);
            (*(int*)&v_l56[5]) = (int)(t1034);
            (*(int*)&v_l56[6]) = (int)(t1034);
            (*(unsigned char*)&v_l56[7]) = (unsigned char)((unsigned char)(t1013));
            (*(unsigned char*)&v_l56[8]) = (unsigned char)((unsigned char)(t1013));
            (*(int*)&v_l56[9]) = (int)(t1013);
            (*(int*)&v_l56[10]) = (int)(t1013);
            (*(int*)&v_l56[11]) = (int)(t1013);
            (*(int*)&v_l56[12]) = (int)(t1034);
            (*(int*)&v_l56[13]) = (int)(t1034);
            ((C_00f257f0*)(t1035))->FUN_00f257f0((unsigned int)((int)(a4)));
            t1039 = (int)(*(int*)((char*)(t1002) + 4));
            if ((unsigned int)(t1039) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                *(int*)((char*)(t1002) + 4) = (int)(((int)(t1039 + (int)56)));
                if (t1039 != t1013) {
                    t1042 = (int)((int)&v_l56);
                    memcpy((void*)(t1039), (const void*)(t1042), (unsigned int)((int)56));
                }
            } else {
                t1046 = (int)((int)&v_l56);
                t1047 = (int)(t1002);
                ((C_00f29030*)(t1047))->FUN_00f29030((unsigned int)(t1039), (unsigned int)(t1046));
            }
            t1051 = (int)(t1051 + (int)1);
        } while ((unsigned int)(t1051) < (unsigned int)((int)(x8)));
    }
    t1056 = (int)((int)(a4));
    ((il2c_vc2*)(t1056))->s7();
    return;
}
