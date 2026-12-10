// 0x00c950f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c947d0/s00c947d0.cpp, src/game/SPGonzago/SPTribe.cpp.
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
    virtual int s48();
};

extern "C" int __cdecl FUN_00c83c90(...);
extern "C" int __cdecl FUN_00c93640(...);

extern "C" void __fastcall FUN_00c950f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 856));
    t1004 = (int)(*(int*)((char*)(t1002) + 852));
    t1005 = (int)((int)&a4);
    t1006 = (int)FUN_00c93640((unsigned int)(t1004), (unsigned int)(t1003), (unsigned int)(t1005));
    if (t1006 != (int)*(int*)((char*)(t1002) + 856)) {
        t1010 = (int)(t1006 + (int)4);
        t1009 = (int)(*(volatile int*)((char*)(t1002) + 856));
        if ((unsigned int)(t1010) < (unsigned int)(t1009)) {
            t1006 = (int)FUN_00c83c90((unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1006));
        }
        *(int*)((char*)(t1002) + 856) += (int)(-4);
        t1013 = (int)(*(volatile int*)((char*)(t1002) + 856));
        t1014 = (int)(*(int*)((char*)(t1013)));
        if (t1014 != (int)0) {
            t1006 = (int)((il2c_vc0*)(t1014))->s48();
        }
    }
    return;
}

