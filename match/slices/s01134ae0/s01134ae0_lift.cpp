// 0x01134ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01133a80/s01133a80.cpp, match/slices/s01134ae0/s01134ae0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};


extern "C" void __cdecl FUN_01134ae0(int a4)
{
    ((il2c_vc0*)((int)(a4)))->s1((int)((int)0));
    return;
}
