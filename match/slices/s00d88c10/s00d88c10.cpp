// 0x00d88c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d885a0/s00d885a0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s10();
    virtual int s11();
};

struct C_00c6ac90 { void FUN_00c6ac90(unsigned int); };

extern "C" bool __cdecl FUN_00d88c10(int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    bool t1022;
    bool t1025;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 432));
    if ((int)*(int*)((char*)((int)(a4)) + 416) != (int)0) {
        t1004 = (int)(*(volatile int*)((char*)((int)(a4)) + 416));
        if (t1004 != (int)0) {
            t1007 = (int)((il2c_vc0*)(t1004))->s3((int)((int)1386897687));
            t1010 = (int)(t1007);
            if (t1010 != (int)0) {
                if (t1003 != (int)(-1)) {
                    t1013 = (int)(t1010);
                    t1014 = (int)((il2c_vc1*)(t1013))->s11();
                    if ((unsigned char)(t1014) == (unsigned char)0) {
                        t1017 = (int)(t1010);
                        ((C_00c6ac90*)(t1017))->FUN_00c6ac90((unsigned int)(t1003));
                        t1022 = true;
                        return (bool)(t1022);
                    }
                }
            }
        }
    }
    t1025 = false;
    return (bool)(t1025);
}

