// 0x00875b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00875b10(int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    unsigned short t1004;
    char* __restrict rp_a8 = (char*)(a8);
    char* __restrict rp_a12 = (char*)(a12);
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t1002 = (int)(*(int*)(rp_a12));
            *(int*)(rp_a8 + 90) = (int)(t1002);
            _ReadWriteBarrier();
            t1003 = (int)(*(int*)(rp_a12 + 4));
            *(int*)(rp_a8 + 94) = (int)(t1003);
            _ReadWriteBarrier();
            t1004 = (unsigned short)(*(unsigned short*)(rp_a12 + 8));
            *(int*)(rp_a8 + 8) |= (int)32;
            *(unsigned short*)(rp_a8 + 98) = (unsigned short)(t1004);
        }
    }
    return;
}
