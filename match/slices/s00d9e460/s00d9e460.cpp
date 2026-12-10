// 0x00d9e460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9dce0/s00d9dce0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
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
    virtual int s22();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c12310 { int FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c22dc0 { int FUN_00c22dc0(); };
struct C_00c232d0 { int FUN_00c232d0(); };

extern "C" bool __cdecl FUN_00d9e460(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    bool t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1032;
    int t1034;
    int t1037;
    int t1039;
    int t1042;
    int t1048;
    bool t1054;
    int t1056;
    int t1062;
    bool t1066;
    int t1068;
    bool t1072;
    int t1074;
    bool t1078;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a24 = (char*)(a24);
    if ((int)(a24) != (int)0) {
        *(int*)(rp_a24) = (int)((int)0);
    }
    t1004 = (int)((int)(a4) + (int)192);
    *(unsigned char*)(rp_a24 + 8) = (unsigned char)((int)0);
    _ReadWriteBarrier();
    t1007 = (int)((il2c_vc0*)(t1004))->s22();
    t1010 = (int)((int)(a4));
    if ((unsigned char)(t1007) == (unsigned char)0) {
        t1011 = (int)((C_00c12310*)(t1010))->FUN_00c12310((unsigned int)((int)106398225), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1011);
        t1015 = true;
        return (bool)(t1015);
    }
    t1017 = (int)((C_00c232d0*)(t1010))->FUN_00c232d0();
    t1020 = (int)((int)(a4));
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1021 = (int)((C_00c12310*)(t1020))->FUN_00c12310((unsigned int)((int)106398215), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1021);
        _ReadWriteBarrier();
        t1024 = (int)(*(int*)(rp_a4 + 2892));
        t1025 = (int)(t1024 + (int)8);
        t1026 = (int)((C_00bc96a0*)(t1025))->FUN_00bc96a0((unsigned int)((int)8388608), (unsigned int)((int)0));
        t1029 = (int)(t1026 + (int)44);
        t1030 = (int)(*(int*)((char*)(t1029)));
        if (t1030 != (int)0) {
            t1032 = (int)(t1030);
            t1034 = (int)((il2c_vc1*)(t1032))->s3((int)((int)1329162854));
            t1037 = (int)(t1034);
        } else {
            t1037 = (int)((int)0);
        }
        t1039 = (int)(*(int*)(rp_a24));
        if (t1037 != t1039) {
            if (t1037 != (int)0) {
                t1042 = (int)(t1037);
                ((il2c_vc2*)(t1042))->s0();
            }
            *(int*)(rp_a24) = (int)(t1037);
            if (t1039 != (int)0) {
                t1048 = (int)(t1039);
                ((il2c_vc3*)(t1048))->s1();
            }
        }
        t1054 = true;
        return (bool)(t1054);
    }
    t1056 = (int)((C_00c22dc0*)(t1020))->FUN_00c22dc0();
    t1010 = (int)((int)(a4));
    switch ((unsigned int)(t1056)) {
      default:
        t1011 = (int)((C_00c12310*)(t1010))->FUN_00c12310((unsigned int)((int)106398225), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1011);
        t1015 = true;
        return (bool)(t1015);
      case 6:
        t1062 = (int)((C_00c12310*)(t1010))->FUN_00c12310((unsigned int)((int)106398216), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1062);
        t1066 = true;
        return (bool)(t1066);
      case 5:
        t1068 = (int)((C_00c12310*)(t1010))->FUN_00c12310((unsigned int)((int)106398222), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1068);
        t1072 = true;
        return (bool)(t1072);
      case 4:
        t1074 = (int)((C_00c12310*)(t1010))->FUN_00c12310((unsigned int)((int)106398219), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        *(int*)(rp_a24 + 4) = (int)(t1074);
        t1078 = true;
        return (bool)(t1078);
    }
}
