// 0x00aff870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" void __cdecl FUN_0093ab10(...);

extern "C" bool __cdecl FUN_00aff870(int a4, int a8)
{
    int t1003;
    int t1007;
    int t1008;
    int v_l8[2];
    int t1010;
    int t1012;
    int t1015;
    bool t1019;
    t1003 = (int)((il2c_vc0*)((int)(a4)))->s8();
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 4));
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1003);
    (*(int*)&v_l8[0]) = (int)(t1007);
    (*(int*)&v_l8[1]) = (int)(t1008);
    t1010 = (int)(t1003);
    t1012 = (int)rq1->s6();
    t1015 = (int)((int)&v_l8);
    FUN_0093ab10((unsigned int)(t1012), (unsigned int)(t1015), (unsigned int)((int)1), (unsigned int)((int)0));
    t1019 = true;
    return (bool)(t1019);
}
