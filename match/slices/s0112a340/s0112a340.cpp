// 0x0112a340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01129d50/s01129d50.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int, int, int);
};


struct il2c_R { unsigned char m0; il2c_R(unsigned char a0) : m0(a0) {} };
struct D_0112a340 { il2c_R FUN_0112a340(int a8, int a12); };
il2c_R D_0112a340::FUN_0112a340(int a8, int a12)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    unsigned char t1011;
    unsigned char t1013;
    t1001 = (int)(*(int*)((char*)((int)(this)) + 4));
    if (t1001 != (int)0 && (t1002 = (int)((int)(a12)), t1004 = (int)(t1001 + (int)20), t1006 = (int)((int)&a12), t1007 = (int)((il2c_vc0*)(t1004))->s1((int)(t1006), (int)((int)(a8)), (int)(t1002)), (unsigned char)*(unsigned char*)((char*)(t1007)) == (unsigned char)0)) {
        t1011 = (unsigned char)((int)0);
    } else {
        t1011 = (int)((int)1);
    }
    return il2c_R((t1011));
}
