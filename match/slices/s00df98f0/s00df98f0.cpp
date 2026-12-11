// 0x00df98f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df9650/s00df9650.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_S3 { int m[3]; };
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
    virtual void s31(int, int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00de3f00(...);

extern "C" void __fastcall FUN_00df98f0(char* self, int edx_unused)
{
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1022;
    int t1023;
    if ((int)*(int*)((char*)((int)(self)) + 164) != (int)0) {
        int v_l12[3];
        *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)((int)(self)) + 164);
        t1006 = (int)((int)(self) + (int)72);
        t1007 = (int)(t1006);
        (*(int*)&v_l12[1]) = (int)((int)796721156);
        t1008 = (int)((C_008105b0*)(t1007))->FUN_008105b0((unsigned int)((int)130696897), (unsigned int)((int)1));
        t1011 = (int)(t1008);
        if (t1011 != (int)0) {
            t1014 = (int)(t1011);
            ((il2c_vc0*)(t1014))->s31((int)((int)1), (int)((int)1));
            FUN_00de3f00((unsigned int)(t1011), (unsigned int)(((int)((int)&v_l12))), (unsigned int)((int)0));
        }
        t1022 = (int)(t1006);
        t1023 = (int)((C_008105b0*)(t1022))->FUN_008105b0((unsigned int)((int)106938272), (unsigned int)((int)1));
        if (t1023 != (int)0) {
            t1023 = (int)FUN_00de3f00((unsigned int)(t1023), (unsigned int)(((int)((int)&v_l12))), (unsigned int)((int)0));
        }
    }
    return;
}
