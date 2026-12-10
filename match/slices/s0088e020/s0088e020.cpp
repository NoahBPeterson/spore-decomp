// 0x0088e020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0088d2a0/s0088d2a0.cpp.
struct il2c_fr0 {
    int v_l144[2];
    int v_l136[2];
    int v_l128[32];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

struct C_0088d120 { void FUN_0088d120(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0088e020(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t22;
    int t1009;
    int t21;
    int t1014;
    int t10;
    int t1018;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1034;
    int t18;
    int t1038;
    il2c_fr0 fr0;
    t22 = (int)((int)(a12));
    if ((unsigned int)(t22) >= (unsigned int)32) {
        t22 = (int)((int)32);
    }
    t1009 = (int)((int)&fr0.v_l128);
    t21 = (int)((il2c_vc0*)((int)(self)))->s7((int)((int)(a4)), (int)(t1009), (int)(t22), (int)((int)(a16)), (int)((int)(a20)), (int)((int)(a24)));
    t1014 = (int)((int)0);
    if ((unsigned int)(t22) > (unsigned int)0) {
        for (;;) {
            t10 = (int)((int)&fr0.v_l128);
            t1018 = (int)(*(int*)((char*)(t10) + (t1014)*4));
            if (t1018 != (int)0) {
                t1021 = (int)(t1018);
                il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1018);
                (*(int*)&fr0.v_l144[0]) = (int)(t1018);
                rq1->s2();
                *(unsigned char*)&fr0.v_l144[1] = (unsigned char)((int)0);
                t1025 = (int)((*(int*)&fr0.v_l144[1]));
                t1026 = (int)((int)&fr0.v_l144);
                t1027 = (int)((int)&fr0.v_l136);
                t1028 = (int)((int)(a8));
                ((C_0088d120*)(t1028))->FUN_0088d120((unsigned int)(t1027), (unsigned int)(t1026), (unsigned int)(t1025));
                t1034 = (int)(t1018);
                ((il2c_vc2*)(t1034))->s3();
                t18 = (int)((int)&fr0.v_l128);
                t1038 = (int)(*(int*)((char*)(t18) + (t1014)*4));
                ((il2c_vc3*)(t1038))->s3();
                t1014 = (int)(t1014 + (int)1);
                if ((unsigned int)(t1014) < (unsigned int)(t22)) {
                    continue;
                }
            }
            break;
        }
    }
    return (int)(t21);
}
