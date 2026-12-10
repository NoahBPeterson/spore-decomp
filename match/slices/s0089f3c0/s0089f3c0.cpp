// 0x0089f3c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_00928dc0 { void FUN_00928dc0(); };

extern "C" void __fastcall FUN_0089f3c0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 308));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s2();
        *(int*)((char*)(t1002) + 308) = (int)((int)0);
    }
    t1009 = (int)(t1002 + (int)312);
    t1010 = (int)(t1009);
    ((C_00928dc0*)(t1010))->FUN_00928dc0();
    t1014 = (int)(t1009);
    ((C_00928dc0*)(t1014))->FUN_00928dc0();
    return;
}
