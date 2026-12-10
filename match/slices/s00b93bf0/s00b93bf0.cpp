// 0x00b93bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" int __cdecl FUN_00b93bf0(int a4, int a8, int a12)
{
    int t1006;
    int t1009;
    int v_l12[3];
    int t1011;
    int t1018;
    int t1021;
    int t1022;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4)));
            t1009 = (int)((int)&v_l12);
            t1018 = (int)((C_00b8bb70*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc0*)((t1006 + (int)(52))))->s11()), (float)((float)(70.0f)), (unsigned int)(t1009));
            if ((unsigned char)(t1018) != (unsigned char)0) {
                t1021 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1021);
                a12 = (int)(a12 + (int)4);
            }
            a4 = (int)(a4 + (int)4);
        } while (a4 != (int)(a8));
        t1022 = (int)(a12);
        return (int)(t1022);
    }
    return (int)(a12);
}
