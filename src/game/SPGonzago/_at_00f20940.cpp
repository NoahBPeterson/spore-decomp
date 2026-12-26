// 0x00f20940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(float, int, int, int, int);
};

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_016c8328[];

// @ 0x00f20940
extern "C" void __cdecl FUN_00f20940(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1005 = (int)((il2c_vc0*)(t1002))->s11();
    if ((unsigned char)(t1005) == (unsigned char)0) {
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
        if (t1008 != (int)0) {
            t1011 = (int)((il2c_vc1*)(t1008))->s3((int)((int)g_013f94d4));
        } else {
            t1011 = (int)((int)0);
        }
        t1014 = (int)(t1011);
        t1005 = (int)((il2c_vc2*)(t1014))->s6((float)(*(float*)((char*)(t1011) + 56)), (int)((int)0), (int)((int)19), (int)((int)g_016c8328), (int)((int)0));
    }
    return;
}
