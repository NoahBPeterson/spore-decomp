// 0x00a62050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct FXTableBase;
void fx_array_set_range(FXTableBase *, int, int, void const *);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl atom_getint_at(...);

// @ 0x00a62050
extern "C" void __cdecl FUN_00a62050(int a4, int a8, int a12, int a16, int a20)
{
    int t1005;
    int t1008;
    int t1009;
    if ((int)(a16) >= (int)2) {
        t1005 = (int)atom_getint_at((unsigned int)((int)0), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
        t1008 = (int)((int)(a20) + (int)12);
        t1009 = (int)((int)(a16) - (int)1);
        ::fx_array_set_range((FXTableBase *)(a4), (int)(t1005), (int)(t1009), (void const *)(t1008));
        _ReadWriteBarrier();
    }
    return;
}
