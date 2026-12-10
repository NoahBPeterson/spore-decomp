// 0x01082910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01082350/s01082350.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);


static void FUN_01082910(int t1001, int t1004, int a4)
{
    int v_l4;
    int t1005;
    int t1006;
    int t1010;
    int t1013;
    int t1012;
    int t1014;
    int t1015;
    unsigned char t1018;
    int t1020;
    int t1025;
    int t1026;
    int t1033;
    int t1038;
    int t1039;
    t1005 = (int)((int)&v_l4);
    t1006 = (int)(t1001);
    ((il2c_vc0*)(t1006))->s7((int)(t1005), (int)(t1004));
    t1010 = (int)((int)(a4));
    t1013 = (int)(t1010 + (int)8);
    t1012 = (int)(t1001 + (int)28);
    t1014 = (int)((int)&a4);
    t1015 = (int)((il2c_vc1*)(t1013))->s1((int)(t1014), (int)(t1012), (int)(t1004));
    t1018 = (unsigned char)((unsigned char)(v_l4));
    if ((unsigned char)*(unsigned char*)((char*)(t1015)) != (unsigned char)0) {
        if (t1018 != (unsigned char)0) {
            return;
        }
        t1020 = (int)(t1001);
        ((il2c_vc2*)(t1020))->s6((int)(t1004));
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 24) != (unsigned char)2) {
            return;
        }
        t1025 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 16)))) + t1004));
        t1026 = (int)(((int)(*(int*)((char*)(t1004) + 16))) + t1004);
        (((il2c_gm3*)(t1026))->*(*(il2c_gp3*)&(*(int*)((char*)(t1025) + 24))))((unsigned int)(t1012));
        return;
    }
    if (t1018 != (unsigned char)0) {
        t1033 = (int)(t1001);
        ((il2c_vc4*)(t1033))->s8((int)(t1004));
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 24) == (unsigned char)2) {
            t1038 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 16)))) + t1004));
            t1039 = (int)(((int)(*(int*)((char*)(t1004) + 16))) + t1004);
            (((il2c_gm5*)(t1039))->*(*(il2c_gp5*)&(*(int*)((char*)(t1038) + 32))))((unsigned int)(t1012));
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_01082910(int t1001, int t1004, int a4)
{
    FUN_01082910(t1001, t1004, a4);
}
