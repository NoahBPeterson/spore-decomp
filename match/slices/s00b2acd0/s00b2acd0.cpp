// 0x00b2acd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2a8d0/s00b2a8d0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00b2acd0(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1014;
    int t1021;
    if (a4 != (int)(a8)) {
        t1007 = (int)((int)0);
        do {
            *(int*)((char*)(a4)) = (int)((int)(-1));
            *(int*)((char*)(a4) + 8) = (int)(t1007);
            *(int*)((char*)(a4) + 12) = (int)(t1007);
            _ReadWriteBarrier();
            t1008 = (int)(*(int*)((char*)(a4) + 16));
            if (t1008 != t1007) {
                *(int*)((char*)(a4) + 16) = (int)(t1007);
                ((il2c_vc0*)(t1008))->s1();
            }
            t1014 = (int)(*(int*)((char*)(a4) + 16));
            if (t1014 != t1007) {
                ((il2c_vc1*)(t1014))->s1();
            }
            a4 = (int)(a4 + (int)24);
            a12 = (int)(a12 + (int)24);
        } while (a4 != (int)(a8));
        t1021 = (int)(a12);
        return (int)(t1021);
    }
    return (int)(a12);
}
