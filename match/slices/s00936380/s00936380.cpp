// 0x00936380: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EASharedLibrary.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual bool s4();
};


extern "C" bool __fastcall FUN_00936380(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1012;
    bool t1013;
    bool t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)(t1002);
    t1007 = (int)((il2c_vc0*)(t1006))->s6((int)(t1003));
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1012 = (int)(t1002);
        t1013 = (bool)((il2c_vc1*)(t1012))->s4();
        return (bool)((unsigned char)(t1013));
    }
    t1017 = false;
    return (bool)(t1017);
}

