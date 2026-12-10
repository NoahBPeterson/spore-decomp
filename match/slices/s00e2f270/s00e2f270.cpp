// 0x00e2f270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2e6e0/s00e2e6e0.cpp, src/game/SPGonzago/SPUIShared.cpp.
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
    virtual void s10(unsigned char);
};


extern "C" void __fastcall FUN_00e2f270(char* self, int edx_unused, int a4)
{
    unsigned char t1001;
    int t1004;
    int t1005;
    int t1006;
    unsigned char t1010;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 80));
    if (t1005 != (int)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 16));
        t1010 = (unsigned char)((int)(t1001) == (int)((int)0));
        ((il2c_vc0*)(t1006))->s10((unsigned char)(t1010));
    }
    if (t1001 != (unsigned char)0) {
        *(int*)((char*)(t1004) + 84) += (int)1;
        return;
    }
    *(int*)((char*)(t1004) + 84) -= (int)1;
    return;
}

