// 0x008323d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008323d0/s008323d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};


extern "C" void __fastcall FUN_008323d0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1016;
    int t1021;
    int t1022;
    int t1028;
    int t1039;
    int t1044;
    int t1045;
    int t1046;
    int t1052;
    int t1057;
    int t1063;
    int t1073;
    int t1074;
    int t1078;
    int t1084;
    int t1087;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 124));
    if (t1003 != (int)0) {
        t1009 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 132))) - t1003)) >> (int)2);
        t1010 = (int)(t1009 + t1009);
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 136)))))->s3((int)(t1003), (int)(((int)(t1010 + t1010))));
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 104));
    if (t1016 != (int)0) {
        t1021 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 112))) - t1016)) >> (int)2);
        t1022 = (int)(t1021 + t1021);
        ((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 116)))))->s3((int)(t1016), (int)(((int)(t1022 + t1022))));
    }
    t1028 = (int)(*(int*)((char*)(t1002) + 84));
    if (t1028 != (int)0) {
        ((il2c_vc2*)(((int)(*(int*)((char*)(t1002) + 96)))))->s3((int)(t1028), (int)(((int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 92))) - t1028)) >> (int)5)) * (int)32))));
    }
    t1039 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1039 != (int)0) {
        t1044 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 72))) - t1039)) >> (int)3);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)(t1045 + t1045);
        ((il2c_vc3*)(((int)(*(int*)((char*)(t1002) + 76)))))->s3((int)(t1039), (int)(((int)(t1046 + t1046))));
    }
    t1052 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1052 != (int)0) {
        t1057 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 52))) - t1052)) >> (int)1);
        ((il2c_vc4*)(((int)(*(int*)((char*)(t1002) + 56)))))->s3((int)(t1052), (int)(((int)(t1057 + t1057))));
    }
    t1063 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1063 != (int)0) {
        t1073 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 32))) - t1063)) / (int)12);
        t1074 = (int)(t1073 + ((int)(t1073 * (int)2)));
        t1078 = (int)(t1074 + t1074);
        ((il2c_vc5*)(((int)(*(int*)((char*)(t1002) + 36)))))->s3((int)(t1063), (int)(((int)(t1078 + t1078))));
    }
    t1084 = (int)(*(int*)((char*)(t1002) + 4));
    t1087 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 12))) - t1084)) >> (int)1);
    if (t1087 > (int)1) {
        if (t1084 != (int)0) {
            ((il2c_vc6*)(((int)(*(int*)((char*)(t1002) + 16)))))->s3((int)(t1084), (int)(((int)(t1087 + t1087))));
        }
    }
    return;
}

