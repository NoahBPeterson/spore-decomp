// 0x010c3bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c3860/s010c3860.cpp, src/game/Havok/_at_010c0000.cpp.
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
    virtual int s11(int);
};

struct C_010c3b80 { void FUN_010c3b80(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_010c3bf0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1007;
    int t1012;
    int t1013;
    int t1017;
    t1003 = (int)((int)(self));
    t1007 = (int)((il2c_vc0*)((int)(a12)))->s11((int)((int)(a16)));
    t1012 = (int)(*(int*)((char*)((int)(a8)) + 32));
    t1013 = (int)(t1003 + (int)(-16));
    ((C_010c3b80*)(t1013))->FUN_010c3b80((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)(t1007));
    t1017 = (int)((int)(a4));
    return (int)(t1017);
}
