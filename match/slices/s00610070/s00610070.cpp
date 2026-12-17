// 0x00610070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPollinator.cpp.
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
    virtual int s10(int, int);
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
    virtual int s10(int, int);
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
    virtual int s8(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

struct C_0060d9f0 { int FUN_0060d9f0(unsigned int, unsigned int); };
struct C_0060e5b0 { void FUN_0060e5b0(); };
struct C_0060f260 { void FUN_0060f260(unsigned int, unsigned int, unsigned int); };
struct C_00946680 { int FUN_00946680(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00610070(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    bool t1013;
    int t1016;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1033;
    int t1035;
    int t1039;
    int t1040;
    int t1046;
    int v_l16[4];
    int t1047;
    int t1050;
    int v_l24[2];
    int t1056;
    bool t1061;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 3468));
    if (!(t1006 == (int)0 || (t1009 = (int)((il2c_vc0*)(t1006))->s10((int)((int)0), (int)((int)0)), (unsigned char)(t1009) != (unsigned char)0))) {
        t1013 = false;
        return (bool)(t1013);
    }
    t1016 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 3472));
    if (t1016 != (int)0 && (t1019 = (int)((il2c_vc1*)(t1016))->s10((int)((int)0), (int)((int)0)), ((unsigned char)(t1019) == (unsigned char)0 || (t1022 = (int)(*(int*)((char*)(t1002) + 4)), t1023 = (int)(*(int*)((char*)(t1022) + 3472)), t1026 = (int)((il2c_vc2*)(t1023))->s8((int)((int)0)), (unsigned char)(t1026) == (unsigned char)0)))) {
        t1013 = false;
        return (bool)(t1013);
    }
    t1033 = (int)(*(int*)((char*)(t1005) + 4));
    t1035 = (int)(*(int*)((char*)(t1002) + 4));
    t1039 = (int)(t1033);
    t1040 = (int)((C_00946680*)(t1039))->FUN_00946680((unsigned int)(t1035), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(((int)((il2c_vc3*)(((int)(*(int*)((char*)(t1002))))))->s7())));
    *(int*)&(x4) = (int)(t1040);
    if (t1040 == (int)0) {
        t1013 = false;
        return (bool)(t1013);
    }
    *(unsigned short*)((char*)(t1002) + 8) += (unsigned short)1;
    t1046 = (int)((int)&v_l16);
    t1047 = (int)((C_0060d9f0*)(t1046))->FUN_0060d9f0((unsigned int)(((int)((int)&x4))), (unsigned int)(t1002));
    *(unsigned char*)&(x4) = (unsigned char)((int)0);
    t1050 = (int)((int)(x4));
    ((C_0060f260*)(((int)(t1005 + (int)52))))->FUN_0060f260((unsigned int)(((int)((int)&v_l24))), (unsigned int)(t1047), (unsigned int)(t1050));
    t1056 = (int)((int)&v_l16);
    ((C_0060e5b0*)(t1056))->FUN_0060e5b0();
    t1061 = true;
    return (bool)(t1061);
}
