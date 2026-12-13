// 0x00ac7de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac7ab0/s00ac7ab0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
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
    virtual void s14();
    virtual void s15();
    virtual float s16();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

struct C_00c35b40 { void FUN_00c35b40(float); };
struct C_00cee370 { int FUN_00cee370(); };
struct C_00cee380 { float FUN_00cee380(); };
struct C_00cee650 { void FUN_00cee650(unsigned int); };
struct C_00cee820 { void FUN_00cee820(unsigned int); };

extern "C" bool __stdcall FUN_00ac7de0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1013;
    int t1019;
    int t1023;
    float t1027;
    int t1028;
    float t23;
    float t11;
    float t24;
    int t1034;
    float t13;
    float v_l4;
    float t1038;
    float t1039;
    float t1040;
    int t1043;
    int t1047;
    int t1053;
    int t1059;
    bool t1065;
    bool t1068;
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    if (t1002 != (int)0) {
        t1003 = (int)(t1002);
        t1004 = (int)((C_00cee370*)(t1003))->FUN_00cee370();
        if ((int)*(int*)(rp_a8 + 28) > t1004) {
            t1008 = (int)((int)(a4));
            t1010 = (int)(*(int*)((char*)(t1008) + 296));
            if (t1010 != (int)0) {
                t1013 = (int)(t1010);
                ((il2c_vc0*)(t1013))->s6();
                t1019 = (int)(t1010);
                ((il2c_vc1*)(t1019))->s3((int)(t1008));
                t1023 = (int)(t1010);
                ((C_00cee650*)(t1023))->FUN_00cee650((unsigned int)(t1008));
            }
            t1027 = *(float*)((char*)(t1008) + 308);
            t1028 = (int)(t1002);
            t23 = t1027;
            t11 = (float)((C_00cee380*)(t1028))->FUN_00cee380();
            t24 = t11;
            t1034 = (int)(t1002);
            t13 = (float)((il2c_vc2*)(t1034))->s16();
            v_l4 = t13;
            t1038 = t24;
            t1039 = v_l4;
            t1040 = t1038;
            if ((t1040 + t23) > t1039) {
                t1043 = (int)(t1008);
                ((C_00c35b40*)(t1043))->FUN_00c35b40((t1039 - t1038));
            }
            t1047 = (int)(t1002);
            ((C_00cee820*)(t1047))->FUN_00cee820((unsigned int)(t1008));
            t1053 = (int)(t1002);
            ((il2c_vc3*)(t1053))->s2((int)(t1008));
            if (t1010 != (int)0) {
                t1059 = (int)(t1010);
                ((il2c_vc4*)(t1059))->s7();
            }
            t1065 = true;
            return (bool)(t1065);
        }
    }
    t1068 = false;
    return (bool)(t1068);
}
