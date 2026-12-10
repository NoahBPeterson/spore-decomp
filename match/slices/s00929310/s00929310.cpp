// 0x00929310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00928b00/s00928b00.cpp.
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0143e2fc[];
struct C_00928f00 { void FUN_00928f00(unsigned int, unsigned int, unsigned int); };
struct C_00931e10 { int FUN_00931e10(unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00929310(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    bool t1006;
    bool t1008;
    unsigned char t3;
    bool t1010;
    int v_l520[130];
    int t1016;
    int t1020;
    int t1021;
    int t1024;
    int v_l524;
    int t1025;
    int t1027;
    int t1031;
    int t1032;
    int t1039;
    int t1040;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1055;
    int t1056;
    bool t1062;
    bool t1064;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1005 = (int)(t1004 >> (int)2);
    if (t1005 == (int)0) {
        *(int*)((char*)(t1002) + 1092) = (int)((int)(-2));
        t1006 = false;
        return (bool)(t1006);
    }
    if ((unsigned int)(t1005) >= (unsigned int)999) {
        *(int*)((char*)(t1002) + 1092) = (int)((int)(-807534583));
        t1008 = false;
        return (bool)(t1008);
    }
    t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 1076) & (unsigned char)2);
    if (t3 == (unsigned char)0) {
        *(int*)((char*)(t1002) + 1092) = (int)((int)(-807534586));
        t1010 = false;
        return (bool)(t1010);
    }
    ((C_00928f00*)((int)(self)))->FUN_00928f00((unsigned int)((int)((int)&v_l520)), (unsigned int)((int)260), (unsigned int)(t1005));
    t1016 = (int)FUN_00f473a0((unsigned int)((int)556), (unsigned int)((int)g_0143e2fc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1016 != (int)0) {
        t1020 = (int)(t1016);
        t1021 = (int)((C_00931e10*)(t1020))->FUN_00931e10((unsigned int)((int)((int)&v_l520)));
    } else {
        t1021 = (int)((int)0);
    }
    t1024 = (int)(*(int*)((char*)(t1002) + 4));
    v_l524 = (int)(t1021);
    if ((unsigned int)(t1024) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
        t1025 = (int)(t1024 + (int)4);
        *(int*)((char*)(t1002) + 4) = (int)(t1025);
        if (t1024 != (int)0) {
            *(int*)((char*)(t1024)) = (int)(t1021);
        }
    } else {
        t1027 = (int)(t1002);
        ((C_00a80dd0*)(t1027))->FUN_00a80dd0((unsigned int)(t1024), (unsigned int)((int)((int)&v_l524)));
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 4));
    t1032 = (int)(*(int*)((char*)(t1031) - 4));
    ((il2c_vc0*)(t1032))->s1();
    t1039 = (int)(*(int*)((char*)(t1002) + 4));
    t1040 = (int)(*(int*)((char*)(t1039) - 4));
    t1045 = (int)((il2c_vc1*)(t1040))->s19((int)((int)(*(int*)((char*)(t1002) + 1076))), (int)((int)2), (int)((int)(*(int*)((char*)(t1002) + 1084))), (int)((int)(*(int*)((char*)(t1002) + 1088))));
    if ((unsigned char)(t1045) == (unsigned char)0) {
        t1048 = (int)(*(int*)((char*)(t1002) + 4));
        t1049 = (int)(*(int*)((char*)(t1048) - 4));
        t1052 = (int)((il2c_vc2*)(t1049))->s5();
        t1055 = (int)(*(int*)((char*)(t1002) + 4));
        *(int*)((char*)(t1002) + 1092) = (int)(t1052);
        t1056 = (int)(*(int*)((char*)(t1055) - 4));
        ((il2c_vc3*)(t1056))->s2();
        *(int*)((char*)(t1002) + 4) += (int)(-4);
        t1062 = false;
        return (bool)(t1062);
    }
    t1064 = true;
    return (bool)(t1064);
}

