// 0x011c8540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0117af10(...);
extern "C" void __cdecl FUN_01187b00(...);
extern "C" void __cdecl FUN_01187b50(...);
extern "C" int __cdecl FUN_01187b90(...);
extern "C" int __cdecl FUN_011ad110(...);

extern "C" int __cdecl FUN_011c8540(int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1009;
    int t1012;
    int t1015;
    int t1020;
    int t1029;
    t1004 = (int)((int)(-1));
    FUN_01187b00((unsigned int)((int)(a16)));
    t1009 = (int)FUN_01187b90((unsigned int)((int)(a16)));
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        t1015 = (int)FUN_0117af10((unsigned int)(t1012), (unsigned int)((int)(a12)));
        if (t1015 != (int)0) {
            t1020 = (int)FUN_011ad110((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)((int)(a16)));
            if (t1020 != (int)0) {
                t1004 = (int)((int)(a12));
            }
        }
    }
    FUN_01187b50((unsigned int)((int)(a16)));
    t1029 = (int)(t1004);
    return (int)(t1029);
}

