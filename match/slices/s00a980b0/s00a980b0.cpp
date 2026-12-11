// 0x00a980b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a978d0/s00a978d0.cpp, src/game/Swarm/GameEffect.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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

extern "C" void __fastcall FUN_00a980b0(char* self, int edx_unused, int a4)
{
    int t1002;
    float t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    unsigned char t3;
    int t1015;
    int t1016;
    unsigned char t5;
    int t1017;
    int v_l64[16];
    int t1018;
    int t1019;
    unsigned char t7;
    int t1020;
    int t1021;
    int t1022;
    unsigned char t9;
    int t1023;
    int t1024;
    int t1025;
    unsigned char t11;
    int t1026;
    int t1027;
    int t1028;
    unsigned char t13;
    int t1029;
    int t1030;
    int t1031;
    int t1033;
    int t1035;
    int t1036;
    int t1040;
    unsigned char t19;
    int t1043;
    int v_l80[4];
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    unsigned char t25;
    int t1053;
    int t1054;
    int t1058;
    int t1059;
    int t1060;
    unsigned char t31;
    int t1063;
    int t1064;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16) == (unsigned char)0) {
        t1004 = (float)((float)0);
        *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)((int)1);
        *(float*)((char*)(t1002) + 20) = (float)(t1004);
        t1007 = (int)FUN_00883860();
        t1010 = (int)(t1007);
        t1011 = (int)((int)0);
        if (t1010 != t1011) {
            t1012 = (int)(*(int*)((char*)(t1002) + 12));
            t1013 = (int)(*(int*)((char*)(t1012) + 8));
            t1014 = (int)((unsigned int)(t1013) >> (int)3);
            t3 = (unsigned char)((unsigned char)(t1014) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                (*(int*)&v_l64[14]) = (int)(t1011);
                t1015 = (int)(*(volatile int*)((char*)(t1012) + 8));
                t1016 = (int)((unsigned int)(t1015) >> (int)5);
                t5 = (unsigned char)((unsigned char)(t1016) & (unsigned char)1);
                if (t5 != (unsigned char)0) {
                    t1017 = (int)(*(int*)((char*)(t1012) + 16));
                    (*(int*)&v_l64[0]) = (int)(t1017);
                }
                t1018 = (int)(*(volatile int*)((char*)(t1012) + 8));
                t1019 = (int)((unsigned int)(t1018) >> (int)6);
                t7 = (unsigned char)((unsigned char)(t1019) & (unsigned char)1);
                if (t7 != (unsigned char)0) {
                    t1020 = (int)(*(int*)((char*)(t1012) + 20));
                    (*(int*)&v_l64[2]) = (int)(t1020);
                }
                t1021 = (int)(*(volatile int*)((char*)(t1012) + 8));
                t1022 = (int)((unsigned int)(t1021) >> (int)7);
                t9 = (unsigned char)((unsigned char)(t1022) & (unsigned char)1);
                if (t9 != (unsigned char)0) {
                    t1023 = (int)(*(int*)((char*)(t1012) + 24));
                    (*(int*)&v_l64[4]) = (int)(t1023);
                }
                t1024 = (int)(*(volatile int*)((char*)(t1012) + 8));
                t1025 = (int)((unsigned int)(t1024) >> (int)8);
                t11 = (unsigned char)((unsigned char)(t1025) & (unsigned char)1);
                if (t11 != (unsigned char)0) {
                    t1026 = (int)(*(int*)((char*)(t1012) + 28));
                    (*(int*)&v_l64[6]) = (int)(t1026);
                }
                t1027 = (int)(*(volatile int*)((char*)(t1012) + 8));
                t1028 = (int)((unsigned int)(t1027) >> (int)9);
                t13 = (unsigned char)((unsigned char)(t1028) & (unsigned char)1);
                if (t13 != (unsigned char)0) {
                    t1029 = (int)(*(int*)((char*)(t1012) + 32));
                    (*(int*)&v_l64[8]) = (int)(t1029);
                }
                t1030 = (int)(*(int*)((char*)(t1002) + 80));
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1010);
                _ReadWriteBarrier();
                (*(int*)&v_l64[12]) = (int)(t1030);
                t1031 = (int)(t1002 + (int)24);
                (*(int*)&v_l64[10]) = (int)(t1031);
                t1033 = (int)(*(int*)((char*)(t1012) + 12));
                t1035 = (int)((int)&v_l64);
                t1036 = (int)(t1010);
                rq1->s5((int)(t1033), (int)(t1035), (int)(t1011));
            }
            t1040 = (int)(*(int*)((char*)(t1002) + 12));
            t19 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1040) + 8) & (unsigned char)1);
            if (t19 != (unsigned char)0) {
                t1043 = (int)((int)&v_l80);
                t1044 = (int)(t1010);
                il2c_vc1* __restrict rq2 = (il2c_vc1*)(t1010);
                (*(int*)&v_l80[2]) = (int)(t1011);
                (*(int*)&v_l80[0]) = (int)(t1011);
                rq2->s5((int)((int)242910321), (int)(t1043), (int)(t1011));
            }
            t1048 = (int)(*(int*)((char*)(t1002) + 12));
            t1049 = (int)(*(int*)((char*)(t1048) + 8));
            t1050 = (int)((unsigned int)(t1049) >> (int)1);
            t25 = (unsigned char)((unsigned char)(t1050) & (unsigned char)1);
            if (t25 != (unsigned char)0) {
                t1053 = (int)((int)&v_l80);
                t1054 = (int)(t1010);
                il2c_vc2* __restrict rq3 = (il2c_vc2*)(t1010);
                (*(int*)&v_l80[2]) = (int)(t1011);
                (*(int*)&v_l80[0]) = (int)((int)1);
                rq3->s5((int)((int)242910321), (int)(t1053), (int)(t1011));
            }
            t1058 = (int)(*(int*)((char*)(t1002) + 12));
            t1059 = (int)(*(int*)((char*)(t1058) + 8));
            t1060 = (int)((unsigned int)(t1059) >> (int)2);
            t31 = (unsigned char)((unsigned char)(t1060) & (unsigned char)1);
            if (t31 != (unsigned char)0) {
                t1063 = (int)((int)&v_l80);
                t1064 = (int)(t1010);
                il2c_vc3* __restrict rq4 = (il2c_vc3*)(t1010);
                (*(int*)&v_l80[2]) = (int)(t1011);
                (*(int*)&v_l80[0]) = (int)((int)2);
                rq4->s5((int)((int)242910323), (int)(t1063), (int)(t1011));
            }
        }
    }
    return;
}
