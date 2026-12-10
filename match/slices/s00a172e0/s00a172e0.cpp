// 0x00a172e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a168c0/s00a168c0.cpp.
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
    virtual void s10(float, int);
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
    virtual int s8(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual float s7();
};

struct C_00a1a110 { float FUN_00a1a110(float); };

extern "C" void __fastcall FUN_00a172e0(char* self, int edx_unused, float a4, int a8)
{
    int t1004;
    int t1010;
    int t1013;
    int t1016;
    float t11;
    int t1022;
    float t14;
    if (a8 != 0) {
        if (*(int*)((char*)(int)self + 888) == a8) {
            return;
        }
    }
    t1004 = *(int*)((char*)(int)self + 880);
    *(int*)((char*)(int)self + 888) = a8;
    if (t1004 != 0) {
        ((il2c_vc0*)t1004)->s10(a4, a8);
        if ((unsigned char)(int)((il2c_vc1*)*(int*)((char*)(int)self + 880))->s8(0) != (unsigned char)0) {
            *(float*)((char*)(int)self + 892) = (float)((C_00a1a110*)((int)self + 12))->FUN_00a1a110((float)((il2c_vc2*)*(int*)((char*)(int)self + 880))->s7());
            *(int*)((char*)(int)self + 888) -= 1;
            *(unsigned char*)((char*)(int)self + 884) = (unsigned char)1;
        }
    }
    return;
}
