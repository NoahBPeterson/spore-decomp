// 0x00a10a00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/_at_00a10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};


extern "C" int __fastcall FUN_00a10a00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1011;
    int t1014;
    int t1018;
    int t1021;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    if (!(t1003 == (int)0 || (t1008 = (int)((il2c_vc0*)(t1003))->s6((int)((int)(a4))), (unsigned char)(t1008) == (unsigned char)0)) || (t1011 = (int)(*(int*)((char*)(t1002) + 16)), !(t1011 == (int)0 || (t1014 = (int)((il2c_vc1*)(t1011))->s6((int)((int)(a4))), (unsigned char)(t1014) == (unsigned char)0)))) {
        t1018 = (int)((int)1);
        return (int)(t1018);
    }
    t1021 = (int)((int)0);
    return (int)(t1021);
}
