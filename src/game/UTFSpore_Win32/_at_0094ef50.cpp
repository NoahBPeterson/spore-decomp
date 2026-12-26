// 0x0094ef50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s11();
    virtual int s12(int, int);
};


// @ 0x0094ef50
static int FUN_0094ef50(int t1004, int t1009, int a4)
{
    int x4;
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1023;
    t1001 = (int)((int)(a4));
    t1005 = (int)(t1004);
    t1006 = (int)(t1005 - (int)1);
    t1007 = (int)((int)(-1));
    t1008 = (int)(t1001);
    if (t1006 > (int)0) {
        for (;;) {
            t1012 = (int)((int)&x4);
            t1013 = (int)(t1009);
            t1014 = (int)((il2c_vc0*)(t1013))->s12((int)(t1012), (int)((int)1));
            if (t1014 == (int)1) {
                t1007 = (int)((signed char)(x4));
                if (t1007 >= (int)0 && (*(unsigned char*)((char*)(t1008)) = (unsigned char)((unsigned char)(t1007)), t1008 = (int)(t1008 + (int)1), (t1007 != (int)10 && (t1006 = (int)(t1006 - (int)1), t1006 > (int)0)))) {
                    continue;
                }
            } else {
                t1007 = (int)((int)(-1));
            }
            break;
        }
    }
    *(unsigned char*)((char*)(t1008)) = (unsigned char)((int)0);
    if (t1007 < (int)0) {
        if (t1008 == t1001) {
            t1019 = (int)((int)0);
            return (int)(t1019);
        }
    }
    t1023 = (int)(t1001);
    return (int)(t1023);
}

extern "C" int __cdecl il2c_caller_0094ef50(int t1004, int t1009, int a4)
{
    return FUN_0094ef50(t1004, t1009, a4);
}
