// 0x0088f860: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s12(int);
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
    virtual void s14(int, int, int, int, int);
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
    virtual void s13(int, int);
};


// @ 0x0088f860
extern "C" int __fastcall FUN_0088f860(char* self, int edx_unused, int a4, int a8, float a12, float a16, int a20, int a24)
{
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1024;
    int t12;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    float t1043;
    float t1044;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1054;
    int t1064;
    t1006 = (int)((int)(self));
    if (a20 == (int)0) {
        if ((int)*(int*)((char*)(t1006) + 40) != a20) {
            t1007 = (int)(*(int*)((char*)(t1006) + 28));
            a20 = (int)(*(int*)((char*)(t1007) + 16));
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1006) + 881) != (unsigned char)0) {
        int v_l68[17];
        t1010 = (int)((int)&v_l68);
        t1011 = (int)(a20);
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1011);
        (*(int*)&v_l68[0]) = (int)((int)0);
        rq1->s12((int)(t1010));
        *(float*)&a16 = ((float)(*(float*)((char*)(t1006) + 884) * (*(float*)&v_l68[7])) + a16);
    }
    t1024 = (int)(a20);
    ((il2c_vc1*)(t1024))->s14((int)((int)(a4)), (int)((int)(a8)), (int)(((int)(a24 + (int)36))), (int)((int)1), (int)((int)40));
    t12 = (int)((int)(a8) * (int)2);
    t1029 = (int)((int)(a4) + t12);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1029)) {
        t1030 = (int)(t1029 - (int)(a4));
        t1031 = (int)(t1030 - (int)1);
        t1032 = (int)((unsigned int)(t1031) >> (int)1);
        t1033 = (int)(t1032 + (int)1);
        t1034 = (int)(t1033);
        do {
            int v_l88[5];
            t1035 = (int)(*(unsigned short*)((char*)(a24) + 36));
            *(int*)((char*)(a24)) = (int)(a20);
            t1039 = (int)(a20);
            ((il2c_vc2*)(t1039))->s13((int)(t1035), (int)(((int)((int)&v_l88))));
            t1043 = a12;
            t1044 = a16;
            t1046 = (float)((*(float*)&v_l88[3]));
            t1047 = (float)((*(float*)&v_l88[2])) + t1043;
            *(float*)((char*)(a24) + 12) = t1047;
            t1048 = (float)(t1047 + (*(float*)&v_l88));
            *(float*)((char*)(a24) + 8) = t1044;
            *(float*)((char*)(a24) + 4) = t1043;
            t1049 = (float)(t1046 * (float)*(float*)((char*)(t1006) + 884));
            *(float*)((char*)(a24) + 20) = t1048;
            t1050 = (float)((*(float*)&v_l88[1]));
            t1051 = t1044 - t1049;
            *(float*)((char*)(a24) + 16) = t1051;
            *(float*)((char*)(a24) + 24) = ((float)(t1050 * (float)*(float*)((char*)(t1006) + 884)) + t1051);
            t1054 = (float)((*(float*)&v_l88[4]));
            *(float*)((char*)(a24) + 28) = t1054;
            *(int*)((char*)(a24) + 32) = (int)((int)0);
            a24 = (int)(a24 + (int)40);
            t1034 = (int)(t1034 - (int)1);
            *(float*)&a12 = t1054 + t1043;
        } while (t1034 != (int)0);
    }
    t1064 = (int)((int)(a8));
    return (int)(t1064);
}
