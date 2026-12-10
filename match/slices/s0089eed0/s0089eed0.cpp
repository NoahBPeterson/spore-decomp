// 0x0089eed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
    virtual void s10(int, int);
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
    virtual void s12(int, int);
};

extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)

extern "C" bool __fastcall FUN_0089eed0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    bool t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 308));
    t1005 = (int)(*(int*)((char*)(t1002) + 20));
    ((il2c_vc0*)(t1003))->s10((int)(t1005), (int)((int)0));
    t1010 = (int)(*(int*)((char*)(t1002) + 308));
    t1013 = (int)(t1002 + (int)96);
    ((il2c_vc1*)(t1010))->s12((int)(t1013), (int)((int)64));
    t1017 = (int)(*(int*)((char*)(t1002) + 108));
    t1018 = (int)_byteswap_ulong((unsigned long)(t1017));
    *(int*)((char*)(t1002) + 108) = (int)(t1018);
    t1019 = ((int)(t1018) == (int)((int)1594834165));
    return t1019;
}

