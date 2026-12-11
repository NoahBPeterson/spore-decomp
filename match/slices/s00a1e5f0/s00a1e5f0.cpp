// 0x00a1e5f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioSound.cpp.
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53(int);
};
struct il2c_vc1 {
    virtual int s0();
};
struct il2c_vc2 {
    virtual int s0();
};

struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a1e5f0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1028;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1001 != (int)0) {
        t1007 = (int)(t1001);
        ((il2c_vc0*)(t1007))->s53((int)(t1004));
        t1011 = (int)(*(int*)((char*)(t1004) + 3200));
        t1012 = (int)(t1004 + (int)3196);
        if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)(t1012) + 8)) {
            *(int*)((char*)(t1012) + 4) = (int)(((int)(t1011 + (int)4)));
            if (t1011 != (int)0) {
                *(int*)((char*)(t1011)) = (int)(t1001);
                t1016 = (int)(t1001);
                ((il2c_vc1*)(t1016))->s0();
                return;
            }
        } else {
            int x4;
            ((C_00a80dd0*)(t1012))->FUN_00a80dd0((unsigned int)(t1011), (unsigned int)(((int)((int)&x4))));
            t1001 = (int)((int)(x4));
        }
        t1028 = (int)(t1001);
        ((il2c_vc2*)(t1028))->s0();
    }
    return;
}
