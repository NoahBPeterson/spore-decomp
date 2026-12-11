// 0x00b00150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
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
    virtual int s14();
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
    virtual int s14();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};


extern "C" void __fastcall FUN_00b00150(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1011;
    int t1016;
    int t1021;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)(t1004);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    int* lq1 = (int*)((char*)(t1002) + 16);
    t1005 = (int)(*lq1);
    if (t1005 != t1004) {
        *(int*)((char*)(t1002) + 16) = (int)(t1004);
        ((il2c_vc0*)(t1005))->s1();
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1011 != t1004) {
        *(int*)((char*)(t1002) + 20) = (int)(t1004);
        ((il2c_vc1*)(t1011))->s14();
    }
    *(int*)((char*)(t1002) + 24) = (int)(t1004);
    int* lq2 = (int*)((char*)(t1002) + 20);
    t1016 = (int)(*lq2);
    if (t1016 != t1004) {
        ((il2c_vc2*)(t1016))->s14();
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1021 != t1004) {
        ((il2c_vc3*)(t1021))->s1();
        return;
    }
    return;
}
