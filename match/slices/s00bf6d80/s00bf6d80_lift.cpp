// 0x00bf6d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6d80/s00bf6d80.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00bf6d80(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1007;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1030;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1004 = (int)((il2c_vc0*)(t1000))->s3((int)((int)64341111));
        t1007 = (int)(t1004);
    } else {
        t1007 = (int)((int)0);
    }
    *(int*)&(a8) = (int)(t1007);
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        ((il2c_vc1*)(t1010))->s0();
    }
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1016 = (int)((int)(a4) + (int)4);
    if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)(t1016) + 8)) {
        t1017 = (int)(t1015 + (int)4);
        *(int*)((char*)(t1016) + 4) = (int)(t1017);
        if (t1015 != (int)0) {
            *(int*)((char*)(t1015)) = (int)(t1007);
            if (t1007 == (int)0) {
                return;
            }
            t1020 = (int)(t1007);
            ((il2c_vc2*)(t1020))->s0();
        }
    } else {
        t1024 = (int)((int)&a8);
        ((C_00aea5d0*)(t1016))->FUN_00aea5d0((unsigned int)(t1015), (unsigned int)(t1024));
        t1007 = (int)((int)(a8));
    }
    if (t1007 != (int)0) {
        t1030 = (int)(t1007);
        ((il2c_vc3*)(t1030))->s1();
        return;
    }
    return;
}
