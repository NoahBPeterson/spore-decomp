// 0x011cca00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_01187b00(...);
extern "C" void __cdecl FUN_01187b50(...);
extern "C" int __cdecl FUN_01187b90(...);
extern "C" int __cdecl FUN_011cc7b0(...);
extern "C" int __cdecl FUN_011cc860(...);

extern "C" int __cdecl FUN_011cca00(int a4, int a8, int a12, int a16, int a20)
{
    int t1004;
    int t1009;
    int t1012;
    int t1016;
    int t1021;
    int t1030;
    t1004 = (int)((int)0);
    FUN_01187b00((unsigned int)((int)(a20)));
    t1009 = (int)FUN_01187b90((unsigned int)((int)(a20)));
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        t1016 = (int)FUN_011cc860((unsigned int)(t1012), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
        if (t1016 != (int)0) {
            t1021 = (int)FUN_011cc7b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1012), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
            if (t1021 != (int)0) {
                t1004 = (int)((int)1);
            }
        }
    }
    FUN_01187b50((unsigned int)((int)(a20)));
    t1030 = (int)(t1004);
    return (int)(t1030);
}

