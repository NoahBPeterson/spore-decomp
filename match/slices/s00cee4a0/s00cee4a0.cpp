// 0x00cee4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cedff0/s00cedff0.cpp.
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
    virtual int s11();
};


extern "C" int __fastcall FUN_00cee4a0(char* self, int edx_unused, int a4)
{
    float t1000;
    int t1003;
    int t1005;
    int v_l4;
    float v_l8;
    int t1009;
    int t1013;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1030;
    int t1033;
    t1000 = (float)((float)(3.402823466e38f));
    t1003 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1005 = (int)((int)0);
    v_l4 = (int)((int)(self));
    v_l8 = (float)(t1000);
    if (t1003 != (int)*(int*)((char*)((int)(self)) + 8)) {
        do {
            t1009 = (int)(*(int*)((char*)(t1003)));
            t1013 = (int)((il2c_vc0*)((t1009 + (int)(52))))->s11();
            t1016 = (float)(*(float*)((char*)((int)(a4)) + 4));
            t1017 = (float)(t1016 - (float)*(float*)((char*)(t1013) + 4));
            t1018 = (float)(*(float*)((char*)((int)(a4))));
            t1019 = (float)(t1018 - (float)*(float*)((char*)(t1013)));
            t1020 = (float)(*(float*)((char*)((int)(a4)) + 8));
            t1021 = (float)(t1020 - (float)*(float*)((char*)(t1013) + 8));
            t1022 = (float)(t1017);
            t1023 = (float)(t1022 * t1017);
            t1024 = (float)(t1019 * t1019);
            t1025 = (float)(t1021);
            t1026 = (float)(t1024 + t1023);
            t1027 = (float)(t1025 * t1021);
            t1028 = (float)(t1026 + t1027);
            if (t1005 == (int)0 || (t1029 = (float)(v_l8), t1029 > t1028)) {
                t1005 = (int)(t1009);
                v_l8 = (float)(t1028);
            }
            t1030 = (int)(v_l4);
            t1003 = (int)(t1003 + (int)4);
        } while (t1003 != (int)*(int*)((char*)(t1030) + 8));
    }
    t1033 = (int)(t1005);
    return (int)(t1033);
}

