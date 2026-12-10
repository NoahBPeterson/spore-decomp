// 0x00b18760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b181d0/s00b181d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00c0c0e0 { int FUN_00c0c0e0(); };

extern "C" unsigned char __cdecl FUN_00b18760(int a4)
{
    int t1003;
    bool t1006;
    int t1007;
    int t6;
    int il2c_f1;
    il2c_f1 = 0;
    if ((int)(a4) != (int)0) {
        t1003 = (int)((il2c_vc0*)((int)(a4)))->s3((int)((int)(-805081592)));
        if (t1003 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1006 = false;
        return (unsigned char)(t1006);
    }
    t1007 = (int)(t1003);
    t6 = (int)((C_00c0c0e0*)(t1007))->FUN_00c0c0e0();
    return (unsigned char)(t6);
}

