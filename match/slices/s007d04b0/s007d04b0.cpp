// 0x007d04b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d03f0/s007d03f0.cpp, src/game/SPEngine/_at_007d0000.cpp.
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
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual void s14(int, int);
};

extern "C" void __cdecl FUN_007d03f0(...);
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093a9d0(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" int __cdecl FUN_007d04b0(int a4, int a8)
{
    int x4;
    int t1002;
    int t1003;
    int t1004;
    int t1015;
    int t1009;
    int t1013;
    int t1020;
    int t1021;
    unsigned char t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    float t1038;
    int t1039;
    int v_l4;
    int t1045;
    int t1046;
    int t1052;
    int t1053;
    int t1057;
    int t1063;
    int t1064;
    int t1069;
    t1002 = (int)((int)(a8));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1015 = (int)(t1004 / (int)104);
    t1009 = (int)((int)(a4));
    t1013 = (int)((int)&a8);
    *(int*)&(a8) = (int)(t1015);
    FUN_0093aa70((unsigned int)(t1009), (unsigned int)(t1013), (unsigned int)((int)1), (unsigned int)((int)0));
    if ((unsigned int)(t1015) > (unsigned int)0) {
        t1020 = (int)((int)0);
        *(int*)&(x4) = (int)(t1015);
        do {
            t1021 = (int)(*(int*)((char*)(t1002)));
            t1024 = (int)(t1021 + t1020);
            t1022 = (unsigned char)(*(unsigned char*)((char*)(t1024)));
            t1023 = (int)((int)&a8);
            *(unsigned char*)&(a8) = (unsigned char)(t1022);
            FUN_0093a9a0((unsigned int)(t1009), (unsigned int)(t1023), (unsigned int)((int)1));
            t1028 = (int)(*(int*)((char*)(t1024) + 4));
            t1029 = (int)((int)&a8);
            *(int*)&(a8) = (int)(t1028);
            FUN_0093aa70((unsigned int)(t1009), (unsigned int)(t1029), (unsigned int)((int)1), (unsigned int)((int)0));
            t1033 = (int)(*(unsigned short*)((char*)(t1024) + 8));
            t1034 = (int)((int)&a8);
            *(int*)&(a8) = (int)(t1033);
            FUN_0093a9d0((unsigned int)(t1009), (unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
            t1038 = (float)(*(float*)((char*)(t1024) + 24));
            t1039 = (int)((int)&v_l4);
            *(float*)&(v_l4) = (float)(t1038);
            FUN_0093aa70((unsigned int)(t1009), (unsigned int)(t1039), (unsigned int)((int)1), (unsigned int)((int)0));
            t1045 = (int)(t1024 + (int)28);
            t1046 = (int)(t1009);
            ((il2c_vc0*)(t1046))->s14((int)(t1045), (int)((int)36));
            t1052 = (int)(t1024 + (int)12);
            t1053 = (int)(t1009);
            ((il2c_vc1*)(t1053))->s14((int)(t1052), (int)((int)12));
            t1057 = (int)(t1024 + (int)76);
            FUN_007d03f0((unsigned int)(t1009), (unsigned int)(t1057));
            t1063 = (int)(t1024 + (int)64);
            t1064 = (int)(t1009);
            ((il2c_vc2*)(t1064))->s14((int)(t1063), (int)((int)12));
            t1020 = (int)(t1020 + (int)104);
            *(int*)&(x4) = (int)((int)(x4) - (int)1);
        } while ((int)(x4) != (int)0);
    }
    t1069 = (int)(t1009);
    return (int)(t1069);
}

