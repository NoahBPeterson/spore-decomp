// 0x0061dfe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061d240/s0061d240.cpp, src/game/SPEditors/_at_00610000.cpp.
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
    virtual int s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_0061dfe0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1014;
    int t1019;
    t1002 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1004 = (int)(t1002 + (int)56);
    } else {
        t1004 = (int)((int)0);
    }
    t1005 = (int)FUN_0067dcc0();
    t1009 = (int)(t1005);
    ((il2c_vc0*)(t1009))->s11((int)(t1004), (int)((int)101427012), (int)((int)(-9999)));
    t1014 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1014 != (int)0) {
        *(int*)((char*)(t1002) + 60) = (int)((int)0);
        ((il2c_vc1*)(t1014))->s2();
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1019 != (int)0) {
        *(int*)((char*)(t1002) + 64) = (int)((int)0);
        ((il2c_vc2*)(t1019))->s2();
        return;
    }
    return;
}
