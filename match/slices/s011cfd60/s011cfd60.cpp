// 0x011cfd60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011cfbc0(...);
extern "C" void __cdecl FUN_011cfbf0(...);
extern "C" int __cdecl FUN_01194090(...);

extern "C" int __cdecl FUN_011cfd60(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    if ((int)(a4) == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 8) == (int)0) {
        t1005 = (int)FUN_01194090((unsigned int)((int)&FUN_011cfbc0), (unsigned int)((int)&FUN_011cfbf0));
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1005);
        if (t1005 == (int)0) {
            t1002 = (int)((int)0);
            return (int)(t1002);
        }
    }
    t1008 = (int)((int)1);
    return (int)(t1008);
}

