// 0x00b01470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b00520/s00b00520.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00b01470(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1014;
    int t1020;
    int t1026;
    int t1033;
    if (a4 != (int)(a8)) {
        t1007 = (int)((int)0);
        do {
            *(int*)((char*)(a4)) = (int)(t1007);
            *(int*)((char*)(a4) + 8) = (int)(t1007);
            *(int*)((char*)(a4) + 12) = (int)(t1007);
            int* lq1 = (int*)((char*)(a4) + 16);
            t1008 = (int)(*lq1);
            if (t1008 != t1007) {
                *(int*)((char*)(a4) + 16) = (int)(t1007);
                ((il2c_vc0*)(t1008))->s1();
            }
            t1014 = (int)(*(int*)((char*)(a4) + 20));
            if (t1014 != t1007) {
                *(int*)((char*)(a4) + 20) = (int)(t1007);
                ((il2c_vc1*)(t1014))->s14();
            }
            *(int*)((char*)(a4) + 24) = (int)(t1007);
            int* lq2 = (int*)((char*)(a4) + 20);
            t1020 = (int)(*lq2);
            if (t1020 != t1007) {
                ((il2c_vc2*)(t1020))->s14();
            }
            t1026 = (int)(*(int*)((char*)(a4) + 16));
            if (t1026 != t1007) {
                ((il2c_vc3*)(t1026))->s1();
            }
            a4 = (int)(a4 + (int)32);
            a12 = (int)(a12 + (int)32);
        } while (a4 != (int)(a8));
        t1033 = (int)(a12);
        return (int)(t1033);
    }
    return (int)(a12);
}
