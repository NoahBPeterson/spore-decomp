// 0x01021b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01020e80/s01020e80.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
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
    virtual void s10(int, int, int);
};


extern "C" bool __cdecl FUN_01021b70(int a4, int a8)
{
    int t1002;
    int t1003;
    bool t1015;
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    if (t1002 != (int)0) {
        t1003 = (int)(t1002 + (int)8);
        *(int*)((char*)((int)(a8))) = (int)((int)0);
        ((il2c_vc0*)(t1003))->s3();
    }
    ((il2c_vc1*)((int)(a4)))->s10((int)((int)807099807), (int)((int)(a8)), (int)((int)0));
    t1015 = true;
    return (bool)(t1015);
}
