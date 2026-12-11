// 0x00b93ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b930c0/s00b930c0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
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

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b8bb70 { int FUN_00b8bb70(unsigned int, float, unsigned int); };

extern "C" int __cdecl FUN_00b93ba0(int a4, int a8)
{
    int t9;
    int t1004;
    int t1007;
    int v_l12[3];
    int t1009;
    int t1016;
    int t1020;
    t9 = (int)((int)(a4));
    if (t9 != (int)(a8)) {
        do {
            t1004 = (int)(*(int*)((char*)(t9)));
            t1007 = (int)((int)&v_l12);
            t1016 = (int)((C_00b8bb70*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc0*)((t1004 + (int)(52))))->s11()), (float)((float)(70.0f)), (unsigned int)(t1007));
        } while ((unsigned char)(t1016) != (unsigned char)0 && (t9 = (int)(t9 + (int)4), t9 != (int)(a8)));
    }
    t1020 = (int)(t9);
    return (int)(t1020);
}
