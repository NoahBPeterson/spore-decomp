// 0x00c68980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c68280/s00c68280.cpp, src/game/SPGonzago/_at_00c60000.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

struct C_00c63f90 { void FUN_00c63f90(); };
struct C_00c68280 { void FUN_00c68280(); };

extern "C" void __fastcall FUN_00c68980(char* self, int edx_unused, int a4)
{
    il2c_fs3 v_g12;
    int t1002;
    int t1003;
    int t1007;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1015;
    float t1017;
    int t1022;
    int t1026;
    int t1030;
    int t1033;
    int t1036;
    int t20;
    int t1040;
    int t1043;
    int t1046;
    int t21;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 208));
    il2c_f1 = 0;
    do {
        if (t1003 != (int)0) {
            if ((int)(a4) == (int)0) {
                break;
            }
            *(int*)((char*)(t1003) + 4) |= (int)1;
        }
        if ((int)(a4) == (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1007 = (int)((il2c_vc0*)((int)(a4)))->s11();
        t1010 = (float)(*(float*)((char*)(t1007)));
        t1011 = (float)(*(float*)((char*)(t1007) + 4));
        t1012 = (float)(*(float*)((char*)(t1007) + 8));
        t1013 = (float)(*(float*)((char*)(t1002) + 280));
        v_g12.f0 = (float)(t1010);
        v_g12.f1 = (float)(t1011);
        v_g12.f2 = (float)(t1012);
        if (t1013 != t1010 || (t1015 = (float)(*(float*)((char*)(t1002) + 284)), !(!(t1015 != t1011) && (t1017 = (float)(*(float*)((char*)(t1002) + 288)), t1017 == t1012)))) {
            *(il2c_fs3*)((char*)(t1002) + 280) = v_g12;
            t1022 = (int)(t1002);
            ((C_00c63f90*)(t1022))->FUN_00c63f90();
            t1026 = (int)(t1002);
            ((C_00c68280*)(t1026))->FUN_00c68280();
        }
        t1030 = (int)(*(int*)((char*)(t1002) + 308));
        if (t1030 == (int)0) {
            return;
        }
        t1033 = (int)((il2c_vc1*)(t1030))->s4();
        if ((unsigned char)(t1033) != (unsigned char)0) {
            return;
        }
        t1036 = (int)(*(int*)((char*)(t1002) + 308));
        t20 = (int)((int)0);
        ((il2c_vc2*)(t1036))->s2((int)(t20));
        return;
    } while (0);
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1003) + 4) &= (int)(-2);
    }
    t1040 = (int)(*(int*)((char*)(t1002) + 308));
    if (t1040 != (int)0) {
        t1043 = (int)((il2c_vc3*)(t1040))->s4();
        if ((unsigned char)(t1043) != (unsigned char)0) {
            t1046 = (int)(*(int*)((char*)(t1002) + 308));
            t21 = (int)((int)0);
            ((il2c_vc4*)(t1046))->s3((int)(t21));
            return;
        }
    }
    return;
}
