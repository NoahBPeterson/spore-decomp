// 0x00ecf0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eceab0/s00eceab0.cpp.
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
    virtual void s14();
    virtual void s15(int, int);
};

struct C_00ecf000 { void FUN_00ecf000(); };

extern "C" bool __fastcall FUN_00ecf0f0(char* self, int edx_unused, int a4, int a8)
{
    bool t1000;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1014;
    int t1019;
    int t1021;
    bool t1026;
    bool t1028;
    if ((int)(a4) != (int)119735504) {
        t1000 = false;
        return (bool)(t1000);
    }
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 32));
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 16));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1004)) != (int)0) {
            if (t1003 == (int)*(int*)((char*)((int)(self)) + 4)) {
                t1008 = (int)((int)(self) + (int)(-68));
                t1010 = (int)(t1008);
                ((il2c_vc0*)(t1010))->s12((int)(t1004));
                t1014 = (int)(t1008);
                ((C_00ecf000*)(t1014))->FUN_00ecf000();
                t1019 = (int)(*(int*)((char*)((int)(a8)) + 24));
                t1021 = (int)(t1008);
                ((il2c_vc1*)(t1021))->s15((int)(t1019), (int)((int)0));
                t1026 = true;
                return (bool)(t1026);
            }
        }
    }
    t1028 = false;
    return (bool)(t1028);
}

