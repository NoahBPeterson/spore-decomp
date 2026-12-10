// 0x010c4dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c44d0/s010c44d0.cpp, src/game/Havok/_at_010c0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
};


extern "C" void __fastcall FUN_010c4dc0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1002 = (int)(*(int*)((char*)(t1001) + 16));
    ((il2c_vc0*)(t1002))->s6();
    return;
}
