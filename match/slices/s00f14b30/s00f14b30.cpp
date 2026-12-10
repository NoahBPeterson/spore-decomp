// 0x00f14b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f145a0/s00f145a0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual void s11();
    virtual void s12();
    virtual void s13(int, int);
};

extern "C" int __cdecl FUN_0067de40(...);
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00881ae0(__int64, unsigned int, unsigned int);
struct C_00f149d0 { int FUN_00f149d0(unsigned int, unsigned char, unsigned int); };

extern "C" void __fastcall FUN_00f14b30(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int v_l64[16];
    int t1004;
    int t1007;
    int t1011;
    int t1015;
    int t1017;
    int t1022;
    int t1023;
    unsigned char t1028;
    t1003 = (int)((int)&v_l64);
    t1004 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    FUN_00881ae0((__int64)(t1004), (unsigned int)(t1003), (unsigned int)((int)32));
    t1011 = (int)FUN_0067de40();
    t1015 = (int)(t1011);
    t1017 = (int)((il2c_vc0*)(t1015))->s8();
    t1022 = (int)((int)&v_l64);
    t1023 = (int)(t1017);
    ((il2c_vc1*)(t1023))->s13((int)(t1022), (int)((int)0));
    t1028 = (unsigned char)((int)((int)(a4)) != (int)((int)0));
    ((C_00f149d0*)((int)(t1007)))->FUN_00f149d0((unsigned int)((int)((C_006b55c0*)((int)(a8)))->FUN_006b55c0()), (unsigned char)(t1028), (unsigned int)((int)(a12)));
    return;
}

