// 0x00a98200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a978d0/s00a978d0.cpp, src/game/Swarm/GameEffect.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_00a98200(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t3;
    int t1013;
    int v_l80[4];
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t9;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    unsigned char t15;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    unsigned char t21;
    int t1041;
    int t1042;
    unsigned char t23;
    int t1043;
    int v_l64[16];
    int t1044;
    int t1045;
    unsigned char t25;
    int t1046;
    int t1047;
    int t1048;
    unsigned char t27;
    int t1049;
    int t1050;
    int t1051;
    unsigned char t29;
    int t1052;
    int t1053;
    int t1054;
    unsigned char t31;
    int t1055;
    int t1056;
    int t1057;
    int t1059;
    int t1061;
    int t1062;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)((int)0);
        t1005 = (int)FUN_00883860();
        t1008 = (int)(t1005);
        t1009 = (int)((int)0);
        if (t1008 != t1009) {
            t1010 = (int)(*(int*)((char*)(t1002) + 12));
            t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1010) + 8) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                t1013 = (int)((int)&v_l80);
                t1014 = (int)(t1008);
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1008);
                (*(int*)&v_l80[2]) = (int)(t1009);
                (*(int*)&v_l80[0]) = (int)(t1009);
                rq1->s5((int)((int)242910322), (int)(t1013), (int)(t1009));
            }
            t1018 = (int)(*(int*)((char*)(t1002) + 12));
            t1019 = (int)(*(int*)((char*)(t1018) + 8));
            t1020 = (int)((unsigned int)(t1019) >> (int)1);
            t9 = (unsigned char)((unsigned char)(t1020) & (unsigned char)1);
            if (t9 != (unsigned char)0) {
                t1023 = (int)((int)&v_l80);
                t1024 = (int)(t1008);
                il2c_vc1* __restrict rq2 = (il2c_vc1*)(t1008);
                (*(int*)&v_l80[2]) = (int)(t1009);
                (*(int*)&v_l80[0]) = (int)((int)1);
                rq2->s5((int)((int)242910322), (int)(t1023), (int)(t1009));
            }
            t1028 = (int)(*(int*)((char*)(t1002) + 12));
            t1029 = (int)(*(int*)((char*)(t1028) + 8));
            t1030 = (int)((unsigned int)(t1029) >> (int)2);
            t15 = (unsigned char)((unsigned char)(t1030) & (unsigned char)1);
            if (t15 != (unsigned char)0) {
                t1033 = (int)((int)&v_l80);
                t1034 = (int)(t1008);
                il2c_vc2* __restrict rq3 = (il2c_vc2*)(t1008);
                (*(int*)&v_l80[2]) = (int)(t1009);
                (*(int*)&v_l80[0]) = (int)(t1009);
                rq3->s5((int)((int)242910324), (int)(t1033), (int)(t1009));
            }
            t1038 = (int)(*(int*)((char*)(t1002) + 12));
            t1039 = (int)(*(int*)((char*)(t1038) + 8));
            t1040 = (int)((unsigned int)(t1039) >> (int)4);
            t21 = (unsigned char)((unsigned char)(t1040) & (unsigned char)1);
            if (t21 != (unsigned char)0) {
                (*(int*)&v_l64[14]) = (int)(t1009);
                t1041 = (int)(*(volatile int*)((char*)(t1038) + 8));
                t1042 = (int)((unsigned int)(t1041) >> (int)5);
                t23 = (unsigned char)((unsigned char)(t1042) & (unsigned char)1);
                if (t23 != (unsigned char)0) {
                    t1043 = (int)(*(int*)((char*)(t1038) + 16));
                    (*(int*)&v_l64[0]) = (int)(t1043);
                }
                t1044 = (int)(*(volatile int*)((char*)(t1038) + 8));
                t1045 = (int)((unsigned int)(t1044) >> (int)6);
                t25 = (unsigned char)((unsigned char)(t1045) & (unsigned char)1);
                if (t25 != (unsigned char)0) {
                    t1046 = (int)(*(int*)((char*)(t1038) + 20));
                    (*(int*)&v_l64[2]) = (int)(t1046);
                }
                t1047 = (int)(*(volatile int*)((char*)(t1038) + 8));
                t1048 = (int)((unsigned int)(t1047) >> (int)7);
                t27 = (unsigned char)((unsigned char)(t1048) & (unsigned char)1);
                if (t27 != (unsigned char)0) {
                    t1049 = (int)(*(int*)((char*)(t1038) + 24));
                    (*(int*)&v_l64[4]) = (int)(t1049);
                }
                t1050 = (int)(*(volatile int*)((char*)(t1038) + 8));
                t1051 = (int)((unsigned int)(t1050) >> (int)8);
                t29 = (unsigned char)((unsigned char)(t1051) & (unsigned char)1);
                if (t29 != (unsigned char)0) {
                    t1052 = (int)(*(int*)((char*)(t1038) + 28));
                    (*(int*)&v_l64[6]) = (int)(t1052);
                }
                t1053 = (int)(*(volatile int*)((char*)(t1038) + 8));
                t1054 = (int)((unsigned int)(t1053) >> (int)9);
                t31 = (unsigned char)((unsigned char)(t1054) & (unsigned char)1);
                if (t31 != (unsigned char)0) {
                    t1055 = (int)(*(int*)((char*)(t1038) + 32));
                    (*(int*)&v_l64[8]) = (int)(t1055);
                }
                t1056 = (int)(*(int*)((char*)(t1002) + 80));
                il2c_vc3* __restrict rq4 = (il2c_vc3*)(t1008);
                t1057 = (int)(t1002 + (int)24);
                (*(int*)&v_l64[10]) = (int)(t1057);
                (*(int*)&v_l64[12]) = (int)(t1056);
                t1059 = (int)(*(int*)((char*)(t1038) + 12));
                t1061 = (int)((int)&v_l64);
                t1062 = (int)(t1008);
                rq4->s5((int)(t1059), (int)(t1061), (int)(t1009));
            }
        }
    }
    return;
}
