// 0x00950080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0094fb80/s0094fb80.cpp, src/game/UTFSpore_Win32/SSLSocket.cpp.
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
    virtual void s12(int);
};


extern "C" int __cdecl FUN_00950080(int a4)
{
    if ((int)(a4) != (int)0) {
        if ((int)*(int*)((char*)((int)(a4)) + 16) != (int)0) {
            if ((int)*(int*)((char*)((int)(a4)) + 12) != (int)0) {
                ((il2c_vc0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 32))) + (int)8))))->s12((int)((int)2));
            }
            *(int*)((char*)((int)(a4)) + 12) = (int)((int)0);
            *(int*)((char*)((int)(a4)) + 20) = (int)((int)0);
        }
        return (int)(((int)((int)1)));
    }
    return (int)(((int)((int)0)));
}
