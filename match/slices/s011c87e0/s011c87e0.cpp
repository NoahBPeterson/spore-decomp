// 0x011c87e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_01187b00(...);
extern "C" void __cdecl FUN_01187b50(...);
extern "C" int __cdecl FUN_01187b90(...);
extern "C" int __cdecl FUN_01188f90(...);
extern "C" int __cdecl FUN_011c82d0(...);
extern "C" int __cdecl FUN_011c85a0(...);

extern "C" int __cdecl FUN_011c87e0(int a4, int a8, int a12, int a16, int a20)
{
    int t1004;
    int t1009;
    int t1012;
    int t1015;
    int t1022;
    int t1030;
    t1004 = (int)((int)0);
    FUN_01187b00((unsigned int)((int)(a20)));
    t1009 = (int)FUN_01187b90((unsigned int)((int)(a20)));
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        do {
            if ((int)(a12) != (int)0) {
                if ((int)(a8) == (int)(a12)) {
                    t1015 = (int)FUN_011c82d0((unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)((int)(a20)));
                } else {
                    t1015 = (int)FUN_01188f90((unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a20)));
                }
                if (t1015 == (int)0) {
                    break;
                }
            } else {
                t1012 = (int)((int)(a8));
            }
            t1022 = (int)FUN_011c85a0((unsigned int)((int)0), (unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
            t1004 = (int)(t1022);
        } while (0);
    }
    FUN_01187b50((unsigned int)((int)(a20)));
    t1030 = (int)(t1004);
    return (int)(t1030);
}

