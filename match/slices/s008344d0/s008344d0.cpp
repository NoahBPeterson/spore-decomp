// 0x008344d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008337d0/s008337d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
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
    virtual void s12();
    virtual void s13();
    virtual int s14();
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29(float, float);
};

struct C_00834220 { void FUN_00834220(); };

extern "C" void __cdecl FUN_008344d0(int a4, float a8, int a12, int a16, float a20)
{
    int t1000;
    unsigned char t1;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    float t1020;
    float t1021;
    float t1024;
    float t1025;
    float t1026;
    int t1027;
    int t1028;
    float t1031;
    float t1033;
    int t1035;
    int t1040;
    t1000 = (int)((int)(*(int*)&a8));
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1000) + 16) & (unsigned char)48);
    if (t1 != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1000)));
    } else {
        t1004 = (int)(*(unsigned short*)((char*)(t1000) + 18));
        t1003 = (int)(((int)(t1004) != (int)((int)0)) ? (int)(t1000) : (int)((int)0));
    }
    t1007 = (int)(*(int*)((char*)(t1003) + 100));
    t1010 = (int)((il2c_vc0*)(t1007))->s4();
    t1013 = (int)(*(int*)((char*)(t1003) + 104));
    t1014 = (int)(t1010);
    ((il2c_vc1*)(t1013))->s4();
    t1020 = (float)(*(float*)((char*)(t1003) + 92));
    t1021 = (float)(*(float*)((char*)(t1003) + 88));
    t1024 = (float)(t1021 - t1020);
    t1025 = (float)(t1024 * (float)(a20));
    t1026 = (float)(t1025 + t1020);
    t1027 = (int)(t1014);
    *(float*)&(a8) = (float)(t1026);
    t1028 = (int)((il2c_vc2*)(t1027))->s14();
    t1031 = (float)(*(float*)((char*)(t1028) + 12));
    t1033 = (float)(t1031 - (float)*(float*)((char*)(t1028) + 4));
    t1035 = (int)(t1014);
    ((il2c_vc3*)(t1035))->s29((float)((float)(a8)), (float)(t1033));
    t1040 = (int)(t1003);
    ((C_00834220*)(t1040))->FUN_00834220();
    return;
}
