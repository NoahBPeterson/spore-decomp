// 0x00c8e4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8db30/s00c8db30.cpp, src/game/SPGonzago/SPTribe.cpp.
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
    virtual int s19();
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int);
};
struct il2c_vc2 {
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
    virtual int s19();
};

struct C_00b20790 { int FUN_00b20790(unsigned int); };
struct C_00b23560 { int FUN_00b23560(unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00ba6630 { int FUN_00ba6630(unsigned int); };

extern "C" void __fastcall FUN_00c8e4f0(char* self, int edx_unused)
{
    int t1004;
    int t1011;
    int t1020;
    int t1032;
    int t1036;
    t1004 = (int)FUN_00b3d300();
    if ((int)((il2c_vc0*)(int)self)->s19() == -1) {
        ((il2c_vc1*)(int)self)->s18((int)((C_00ba6630*)(int)FUN_00b3d2a0())->FUN_00ba6630((unsigned int)0));
    }
    t1036 = (int)((C_00b20790*)t1004)->FUN_00b20790((unsigned int)((il2c_vc2*)(int)self)->s19());
    if (t1036 <= 2) {
        t1036 = (int)((C_00b23560*)t1004)->FUN_00b23560((unsigned int)(int)self);
    }
    return;
}
