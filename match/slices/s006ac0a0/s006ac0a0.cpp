// 0x006ac0a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ab3d0/s006ab3d0.cpp, src/game/SPEngine/SPResource.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" int __cdecl FUN_006ac040(...);

extern "C" unsigned char __cdecl FUN_006ac0a0(int a4, int a8)
{
    int t8;
    bool t1006;
    int t7;
    int il2c_f1;
    il2c_f1 = 0;
    if ((int)(a8) != (int)0) {
        t8 = (int)((il2c_vc0*)((int)(a8)))->s3((int)((int)55957237));
        if (t8 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1006 = false;
        return (unsigned char)(t1006);
    }
    t7 = (int)FUN_006ac040((unsigned int)((int)(a4)), (unsigned int)(t8));
    return (unsigned char)(t7);
}
