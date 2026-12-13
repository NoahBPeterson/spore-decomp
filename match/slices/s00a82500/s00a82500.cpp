// 0x00a82500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a820e0/s00a820e0.cpp, src/game/Swarm/VisualEffect.cpp.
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
    virtual int s12();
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
    virtual void s12(int);
};


extern "C" void __fastcall FUN_00a82500(char* self, int edx_unused, int a4)
{
    int t1003;
    int t14;
    int t1005;
    int t1008;
    int t1009;
    unsigned char t3;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    int t9;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    t1003 = (int)((int)(self));
    t14 = (int)(*(int*)((char*)(t1003) + 328));
    t1005 = (int)(*(int*)((char*)(t1003) + 324));
    if (t1005 != t14) {
        do {
            if ((int)*(int*)((char*)(t1005) + 56) != (int)0) {
                t1008 = (int)(*(int*)((char*)(t1005) + 68));
                t1009 = (int)((unsigned int)(t1008) >> (int)3);
                t3 = (unsigned char)((unsigned char)(t1009) & (unsigned char)1);
                if (t3 != (unsigned char)0) {
                    if ((int)(a4) >= (int)0) {
                        t1011 = (int)(*(int*)((char*)(t1005) + 76));
                        t1012 = (int)(t1011 - (int)*(int*)((char*)(t1005) + 72));
                        t1013 = (int)(t1012 >> (int)2);
                        if ((int)(a4) < t1013) {
                            if ((int)(a4) > (int)0) {
                                *(int*)((char*)(t1003) + 44) |= (int)8;
                            }
                            t1014 = (int)(*(int*)((char*)(t1005) + 72));
                            t1015 = (int)(*(int*)((char*)(t1014) + ((int)(a4))*4));
                            t1016 = (int)(*(int*)((char*)(t1003) + 372));
                            t1019 = (int)(*(int*)((char*)(t1003) + 32));
                            t1020 = (int)((il2c_vc0*)(t1016))->s12();
                            t1023 = (int)(t1015 * (int)132);
                            t1025 = (int)(t1019);
                            t1026 = (int)(t1019 & (int)16777215);
                            t1027 = (int)(t1026 * (int)88);
                            t1028 = (int)(t1025 >> (int)24);
                            t1030 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1020) + 44)))) + (t1028)*4)))) + 52));
                            t1031 = (int)(t1023 + (int)*(int*)((char*)(t1027) + t1030 + 68));
                            t1032 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1020) + 44)))) + (t1028)*4)))) + 12));
                            t1034 = (int)(*(int*)((char*)(t1031) + 128));
                            t9 = (int)(((int)(*(int*)((char*)(t1031)))) * (int)4);
                            t1035 = (int)(((int)(*(int*)((char*)(t1031)))) + t9);
                            t1036 = (int)(*(int*)((char*)(t1032) + (t1035)*4));
                            t1037 = (int)(*(int*)((char*)(t1036) + (t1034)*4));
                            if (t1037 != (int)0) {
                                t1038 = (int)(*(int*)((char*)(t1005) + 56));
                                ((il2c_vc1*)(t1038))->s12((int)(t1037));
                            }
                        }
                    }
                }
            }
            t1005 = (int)(t1005 + (int)92);
        } while (t1005 != t14);
    }
    return;
}
