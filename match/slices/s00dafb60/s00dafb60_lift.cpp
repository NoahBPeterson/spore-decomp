// 0x00dafb60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dafb60/s00dafb60.cpp.
extern "C" void __cdecl FUN_0116d858(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11();
};


extern "C" bool __cdecl FUN_00dafb60(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1003;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1025;
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    bool t1043;
    bool t1045;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24))) = (int)((int)0);
    }
    t1003 = (int)(*(int*)((char*)((int)(a28)) + 8));
    if (t1003 != (int)0) {
        t1008 = (int)((il2c_vc0*)(t1003))->s3((int)((int)&FUN_0116d858));
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a24))));
    if (t1011 != t1012) {
        if (t1011 != (int)0) {
            t1015 = (int)(t1011);
            ((il2c_vc1*)(t1015))->s0();
        }
        *(int*)((char*)((int)(a24))) = (int)(t1011);
        if (t1012 != (int)0) {
            t1021 = (int)(t1012);
            ((il2c_vc2*)(t1021))->s1();
        }
    }
    t1025 = (int)(*(int*)((char*)((int)(a24))));
    *(int*)((char*)((int)(a24)) + 24) = (int)((int)(-1));
    if (t1025 != (int)0) {
        *(int*)((char*)((int)(a24)) + 20) = (int)((int)0);
        *(int*)((char*)((int)(a24)) + 28) = (int)((int)0);
        t1030 = (int)((il2c_vc3*)(t1025))->s22();
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1030);
        t1033 = (int)(*(int*)((char*)((int)(a24))));
        t1037 = (int)((il2c_vc4*)((t1033 + (int)(52))))->s11();
        t1040 = (int)(*(int*)((char*)(t1037)));
        *(int*)((char*)((int)(a24)) + 4) = (int)(t1040);
        t1041 = (int)(*(int*)((char*)(t1037) + 4));
        *(int*)((char*)((int)(a24)) + 8) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)(t1037) + 8));
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1042);
        t1043 = true;
        return (bool)(t1043);
    }
    t1045 = false;
    return (bool)(t1045);
}
